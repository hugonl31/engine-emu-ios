#include "game.hpp"
// round2 11368
Value f84(Value P15_9281, Value s2_9282, Value k_9283) { Globals& G = *now_; if (missing(k_9283)) k_9283 = Value(1.0); 
Value d_9284 = ({ const Value t928[] = {s2_9282}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9285 = element(element(s2_9282, (num(lengthOf(s2_9282, SITE(438))) - 1.0)), 1.0); Value y_9286 = element(element(s2_9282, 0.0), 1.0); double w_9287 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9282; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9281; ({ const Value t934[] = {d_9284, y_9286, h4_9285, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9281; ({ const Value t936[] = {d_9284, y_9286, h4_9285, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9283))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9288 = (0.15 + (0.2 * num(k_9283)));
(void)({ const Value t937 = P15_9281; ({ const Value t938[] = {d_9284, Value((-w_9287)), Value(w_9287), listed({listed({Value(0.0), G.SH_453, Value(a2_9288)}), listed({Value(0.05), G.SH_453, Value((a2_9288 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9283)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9283)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9288 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9288)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// function 11369
Value w85(const Call& c) { (void)c;     Value p_9289 = c[0]; 
return element(p_9289, 0.0);
}
// lam 11381
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9295 = c[0]; const Value t943 = listOf(c[1]); Value a2_9296 = element(t943, 0.0); Value b_9297 = element(t943, 1.0); Value c2_9298 = element(t943, 2.0); Value d_9299 = element(t943, 3.0); Value parts5_9300 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9301 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9302 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9303 = t946; 
(void)({ const Value t947 = P15_9295; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9296, b_9297, c2_9298, d_9299}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9302}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9303}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9295; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9296, b_9297, c2_9298, d_9299}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9302}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9303, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9304 = ({ const Value t959 = ({ const Value t957 = parts5_9300; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9305 = ({ const Value t961 = l_9304; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9307 = 0.0;
for (Walk t963(l_9304); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9315 = element(t964, 0.0); Value n3_9316 = element(t964, 1.0);
{
double t0_9317 = ({ double t965 = t_9307; (t965 + (truthy(t_9307) ? 0.012 : 0.0)); }); double t1_9318 = (t_9307 = ({ double t966 = t_9307; (t966 + (num(n3_9316) / num(all6_9305))); })); Value q2_9319 = (truthy(up6_9301) ? listed({f92(0.0, t0_9317, a2_9296, b_9297, d_9299, c2_9298), f92(1.0, t0_9317, a2_9296, b_9297, d_9299, c2_9298), f92(1.0, t1_9318, a2_9296, b_9297, d_9299, c2_9298), f92(0.0, t1_9318, a2_9296, b_9297, d_9299, c2_9298)}) : listed({f92(t0_9317, 0.0, a2_9296, b_9297, d_9299, c2_9298), f92(t1_9318, 0.0, a2_9296, b_9297, d_9299, c2_9298), f92(t1_9318, 1.0, a2_9296, b_9297, d_9299, c2_9298), f92(t0_9317, 1.0, a2_9296, b_9297, d_9299, c2_9298)})); Value e_9320 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9319; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9302}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9315, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9295; ({ const Value t971[] = {k_9315, e_9320}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9295}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9322 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9319; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9323 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9319; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9295; ({ const Value t982[] = {e_9320, Value(y02_9322), Value(y12_9323), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 11387
Value w93(const Call& c) { (void)c;   const Value r4_9302 = c.fn->held_()[0];  Value p_9321 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9321); t993->push(r4_9302); Value{t993}; });
}
// function 18551
Value w157(const Call& c) { (void)c;     Value a2_9648 = c[0]; Value b_9649 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9648, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9649, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// function 19893
Value w205(const Call& c) { (void)c;   const Value z_10114 = c.fn->held_()[0];  Value q2_10119 = c[0]; 
return Value((num(q2_10119) * num(z_10114)));
}
// hatOf 24102
Value f312(Value P15_10774, Value tone3_10775, Value d_10764) { Globals& G = *now_; 
return (truthy(P15_10774) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10764, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10775, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10764, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// hut2 45358
Value f575(Value K2_12852, Value x_12853, Value y_12854, Value m3_12855, Value o_12856) { Globals& G = *now_; 
if (truthy(({ const Value t8904 = ({ const Value t8899 = get(({ Value t8897 = get(K2_12852, NM(619), SITE(5428)); element(t8897, get(K2_12852, NM(620), SITE(5429))); }), NM(621), SITE(5430)); truthy(t8899) ? t8899 : get(({ Value t8898 = get(K2_12852, NM(619), SITE(5431)); element(t8898, get(K2_12852, NM(622), SITE(5432))); }), NM(621), SITE(5433)); }); !truthy(t8904) ? t8904 : Value((({ Value t8903 = ({ const Value t8900[] = {get(get(K2_12852, NM(515), SITE(5434)), NM(516), SITE(5435)), get(o_12856, NM(481), SITE(5436))}; call(G.pit_1330, undefined, t8900, uint32_t(2)); }); (num(t8903) * num(({ const Value t8901 = get(K2_12852, NM(515), SITE(5437)); ({ const Value t8902[] = {get(o_12856, NM(481), SITE(5438)), Value(function(w576, "", 1, {}, 2))}; invoke(t8901, NM(267), SITE(5439), t8902, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t8905 = K2_12852; needObject(t8905); Value c2_12857 = get(t8905, NM(186), SITE(5440)); Value css12_12858 = get(t8905, NM(479), SITE(5441)); Value mixc18_12859 = get(t8905, NM(480), SITE(5442)); Value L5_12860 = get(t8905, NM(207), SITE(5443)); Value sd_12861 = get(get(K2_12852, NM(515), SITE(5444)), NM(516), SITE(5445)); Value type_12863 = get(({ const Value t8906 = get(K2_12852, NM(515), SITE(5446)); ({ const Value t8907[] = {get(o_12856, NM(481), SITE(5447)), Value(12.0)}; invoke(t8906, NM(81), SITE(5448), t8907, uint32_t(2)); }); }), NM(623), SITE(5449));
if ((equal(type_12863, TX(571)) && (less(({ const Value t8908 = get(K2_12852, NM(104), SITE(5450)); ({ const Value t8909[] = {get(o_12856, NM(481), SITE(5451)), get(o_12856, NM(522), SITE(5452))}; invoke(t8908, NM(81), SITE(5453), t8909, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_12856, NM(522), SITE(5454)), Value(150.0), 1) && less(({ const Value t8910 = get(K2_12852, NM(104), SITE(5455)); ({ const Value t8911[] = {get(o_12856, NM(481), SITE(5456))}; invoke(t8910, NM(90), SITE(5457), t8911, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_12864 = ({ const Value t8912 = element(G.FARM_1348, type_12863); !t8912.none() ? t8912 : Value(0.0); });
if (less(f577(1.0, sd_12861, o_12856), Value(0.14), 0)) {
(void)(k_12864 = ({ Value t8913 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t8913, k_12864); }));
}
Value dim15_12865 = Value(function(w578, "dim15", 1, {css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860}, 2)); Value X_12867 = Value(function(w580, "X", 1, {x_12853, m3_12855}, 2)); Value Yb_12868 = Value(function(w581, "Yb", 1, {y_12854, m3_12855}, 2)); Value ink2_12869 = ({ const Value t8914[] = {({ const Value t8915[] = {get(K2_12852, NM(49), SITE(5458)), get(L5_12860, NM(506), SITE(5459)), ({ const Value t8916 = K2_12852; ({ const Value t8917[] = {get(o_12856, NM(522), SITE(5460))}; invoke(t8916, NM(519), SITE(5461), t8917, uint32_t(1)); }); })}; call(mixc18_12859, undefined, t8915, uint32_t(3)); }), Value((less(get(o_12856, NM(522), SITE(5462)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_12858, undefined, t8914, uint32_t(2)); });
(void)({ const Value t8918 = ink2_12869; set(c2_12857, NM(289), t8918, SITE(5463)); t8918; });
(void)({ const double t8919 = 0.7; set(c2_12857, NM(290), Value(t8919), SITE(5464)); t8919; });
Value walls2_12871 = Value(array()); double w_12874 = (9.0 + (5.0 * num(f577(2.0, sd_12861, o_12856)))); Value TI_12875 = ({ Value t8920 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t8920, double(i32((num(f577(3.0, sd_12861, o_12856)) * 3.0)) | i32(0.0))); });
double W9_12876 = w_12874;
if (equal(k_12864, Value(0.0))) {
{
if (less(f577(4.0, sd_12861, o_12856), Value(0.5), 0)) {
(void)({ double t8922 = (W9_12876 = (w_12874 + 4.0)); Value t8923 = ({ Value t8921 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t8921, double(i32((num(f577(5.0, sd_12861, o_12856)) * 3.0)) | i32(0.0))); }); f583(0.0, t8922, 5.0, 4.6, t8923, TI_12875, (less(f577(6.0, sd_12861, o_12856), Value(0.5), 0) ? 2.4 : 0.0), walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
} else {
(void)f584(0.0, w_12874, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_12875, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854);
}
if (truthy(get(o_12856, NM(34), SITE(5465)))) {
(void)({ double t8924 = (W9_12876 + 3.0); f583(t8924, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_12875, MISSING, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
}
}
} else {
if (equal(k_12864, Value(1.0))) {
{
(void)f584(0.0, w_12874, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_12875, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854);
if (less(m3_12855, Value(0.9), 1)) {
{
(void)({ const Value t8925 = c2_12857; invoke(t8925, NM(119), SITE(5466), nullptr, uint32_t(0)); });
for (Walk t8926(listed({Value(2.8), Value(5.4)})); t8926.next();) { Value b_12899 = t8926.now();
{
(void)({ const Value t8927 = c2_12857; ({ const Value t8928[] = {f580(Value(0.0), x_12853, m3_12855), Value(f581(b_12899, y_12854, m3_12855))}; invoke(t8927, NM(326), SITE(5467), t8928, uint32_t(2)); }); });
(void)({ const Value t8929 = c2_12857; ({ const Value t8930[] = {f580(Value(w_12874), x_12853, m3_12855), Value(f581(b_12899, y_12854, m3_12855))}; invoke(t8929, NM(276), SITE(5468), t8930, uint32_t(2)); }); });
}
}
{ double e_12900 = 0.0;
for (; (e_12900 <= 4.0); (e_12900 = (e_12900 + 1.0))) {
{
(void)({ const Value t8932 = c2_12857; ({ const Value t8933[] = {f580(Value(((w_12874 * e_12900) / 4.0)), x_12853, m3_12855), Value(f581(Value(2.8), y_12854, m3_12855))}; invoke(t8932, NM(326), SITE(5469), t8933, uint32_t(2)); }); });
(void)({ const Value t8934 = c2_12857; ({ const Value t8935[] = {f580(Value(((w_12874 * e_12900) / 4.0)), x_12853, m3_12855), Value(f581(Value(5.4), y_12854, m3_12855))}; invoke(t8934, NM(276), SITE(5470), t8935, uint32_t(2)); }); });
}
} }
(void)({ const Value t8936 = f578(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860); set(c2_12857, NM(289), t8936, SITE(5471)); t8936; });
(void)({ const double t8937 = 0.8; set(c2_12857, NM(290), Value(t8937), SITE(5472)); t8937; });
(void)({ const Value t8938 = c2_12857; invoke(t8938, NM(291), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8939 = ink2_12869; set(c2_12857, NM(289), t8939, SITE(5474)); t8939; });
}
}
if (truthy(get(o_12856, NM(34), SITE(5475)))) {
(void)f583((w_12874 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_12875, 1.0, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854);
}
}
} else {
if (equal(k_12864, Value(2.0))) {
{
(void)({ Value t8940 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_12876 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f582(t8940, f578(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t8941 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f582(t8941, f578(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t8942 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f582(t8942, f579(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_12852, dim15_12865, css12_12858, mixc18_12859, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
}
} else {
if (equal(k_12864, Value(3.0))) {
{
(void)({ double t8943 = (W9_12876 = (w_12874 + 7.0)); Value t8944 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t8945 = (less(f577(4.0, sd_12861, o_12856), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_12875); f583(0.0, t8943, 2.9, 6.2, t8944, t8945, (less(f577(5.0, sd_12861, o_12856), Value(0.6), 0) ? 3.0 : 0.0), walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
if (truthy(get(o_12856, NM(34), SITE(5476)))) {
(void)({ double t8946 = (W9_12876 + 4.0); Value t8947 = listed({Value(140.0), Value(80.0), Value(64.0)}); f583(t8946, 17.0, 3.4, 6.6, t8947, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
}
}
} else {
if (equal(k_12864, Value(4.0))) {
{
(void)({ Value t8948 = listed({Value(218.0), Value(210.0), Value(192.0)}); f584(0.0, (w_12874 * 0.9), 6.4, 5.0, t8948, G.SLATE_1034, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
if (truthy(get(o_12856, NM(34), SITE(5477)))) {
(void)({ Value t8949 = listed({Value(200.0), Value(188.0), Value(166.0)}); f583(w_12874, 10.0, 5.0, 4.0, t8949, G.SLATE_1034, 1.0, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
}
}
} else {
if (equal(k_12864, Value(5.0))) {
{
(void)({ double t8950 = (W9_12876 = (w_12874 + 3.0)); Value t8951 = listed({Value(226.0), Value(220.0), Value(204.0)}); f584(0.0, t8950, 5.8, 3.0, t8951, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t8952 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_12876 / 2.0)), Value(8.4)}), listed({Value(W9_12876), Value(5.8)}), listed({Value(W9_12876), Value(3.2)})}); f582(t8952, f578(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
if (truthy(get(o_12856, NM(34), SITE(5478)))) {
{
(void)({ double t8953 = W9_12876; Value t8954 = listed({Value(112.0), Value(82.0), Value(60.0)}); f583(t8953, 15.0, 5.0, 3.4, t8954, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
}
}
}
} else {
if (equal(k_12864, Value(6.0))) {
{
double n3_12901 = (truthy(get(o_12856, NM(34), SITE(5479))) ? 4.0 : 2.0);
{ double e_12902 = 0.0;
for (; (e_12902 < n3_12901); (e_12902 = (e_12902 + 1.0))) {
(void)({ double t8958 = (e_12902 * 9.4); f583(t8958, 8.6, 5.4, 3.6, ({ Value t8957 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t8957, Jmod(double(i32(({ double t8956 = (num(f577(4.0, sd_12861, o_12856)) * 3.0); (t8956 + e_12902); })) | i32(0.0)), 3.0)); }), TI_12875, 0.6, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
} }
(void)(W9_12876 = (n3_12901 * 9.4));
}
} else {
if (equal(k_12864, Value(7.0))) {
{
(void)f584(0.0, w_12874, 5.4, 5.4, ({ Value t8959 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t8959, double(i32((num(f577(5.0, sd_12861, o_12856)) * 3.0)) | i32(0.0))); }), TI_12875, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854);
if (truthy(get(o_12856, NM(34), SITE(5480)))) {
(void)f583((w_12874 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_12875, MISSING, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854);
}
}
} else {
if (equal(k_12864, Value(8.0))) {
{
(void)({ double t8960 = (W9_12876 = (w_12874 + 3.0)); Value t8961 = listed({Value(150.0), Value(132.0), Value(112.0)}); f583(0.0, t8960, 5.4, 5.0, t8961, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t8962 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_12876), Value(2.6)}), listed({Value(W9_12876), Value(0.0)})}); f582(t8962, f578(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
}
} else {
{
(void)({ double t8963 = (W9_12876 = (w_12874 + 3.0)); Value t8964 = listed({Value(228.0), Value(226.0), Value(218.0)}); f583(0.0, t8963, 6.4, 3.6, t8964, (less(f577(4.0, sd_12861, o_12856), Value(0.5), 0) ? TI_12875 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_12871, dim15_12865, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860, c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t8965 = listed({listed({Value((W9_12876 * 0.34)), Value(0.0)}), listed({Value((W9_12876 * 0.34)), Value(7.4)}), listed({Value((W9_12876 * 0.5)), Value(9.6)}), listed({Value((W9_12876 * 0.66)), Value(7.4)}), listed({Value((W9_12876 * 0.66)), Value(0.0)})}); f582(t8965, f578(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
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
if (equal(k_12864, Value(2.0))) {
(void)({ const Value t8966 = walls2_12871; ({ const Value t8967[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t8966, NM(2), SITE(5481), t8967, uint32_t(1)); }); });
}
if (less(m3_12855, Value(0.6), 1)) {
(void)({ const Value t8968[] = {c2_12857, walls2_12871, X_12867, Yb_12868, m3_12855, dim15_12865, Value(!equal(k_12864, Value(6.0)))}; call(G.panes2_1349, undefined, t8968, uint32_t(7)); });
}
if (less(get(o_12856, NM(66), SITE(5482)), Value(0.01), 1)) {
{
Value s2_12903 = ({ const Value t8969[] = {Value((1.5 * num(m3_12855))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t8969, uint32_t(3)); });
(void)({ const Value t8971 = ({ const Value t8970[] = {G.WARM3_1031, get(o_12856, NM(66), SITE(5483))}; call(css12_12858, undefined, t8970, uint32_t(2)); }); set(c2_12857, NM(27), t8971, SITE(5484)); t8971; });
(void)({ const Value t8972 = c2_12857; ({ const Value t8973[] = {f580(Value((W9_12876 * 0.2)), x_12853, m3_12855), Value(f581(Value(2.6), y_12854, m3_12855)), s2_12903, Value((num(s2_12903) * 1.1))}; invoke(t8972, NM(46), SITE(5485), t8973, uint32_t(4)); }); });
if (less(f577(8.0, sd_12861, o_12856), Value(0.6), 0)) {
(void)({ const Value t8974 = c2_12857; ({ const Value t8975[] = {f580(Value((W9_12876 * 0.62)), x_12853, m3_12855), Value(f581(Value(2.6), y_12854, m3_12855)), s2_12903, Value((num(s2_12903) * 1.1))}; invoke(t8974, NM(46), SITE(5486), t8975, uint32_t(4)); }); });
}
if (less(f577(9.0, sd_12861, o_12856), Value(0.3), 0)) {
(void)({ const Value t8976 = c2_12857; ({ const Value t8977[] = {f580(Value((W9_12876 * 0.4)), x_12853, m3_12855), Value(f581(Value(5.0), y_12854, m3_12855)), s2_12903, s2_12903}; invoke(t8976, NM(46), SITE(5487), t8977, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w575(const Call& c) { (void)c;  return Value(f575(c[0], c[1], c[2], c[3], c[4])); }
// place9 47823
bool f640(Value x2_13374, Value len3_13375, double gap3_13376, Value L5_13205, Value taken2_13245) { 
double a2_13377 = ((num(x2_13374) - (num(len3_13375) / 2.0)) - gap3_13376); Value b_13378 = add(add(x2_13374, Value((num(len3_13375) / 2.0))), Value(gap3_13376));
if (truthy(({ const bool t10082 = ((a2_13377 < 150.0) || less(b_13378, Value((num(L5_13205) - 150.0)), 1)); t10082 ? Value(t10082) : ({ const Value t10080 = taken2_13245; ({ const Value t10081[] = {Value(function(w641, "", 1, {Value(a2_13377), b_13378}, 2))}; invoke(t10080, NM(73), SITE(6145), t10081, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10083 = taken2_13245; ({ const Value t10084[] = {listed({Value(a2_13377), b_13378})}; invoke(t10083, NM(2), SITE(6146), t10084, uint32_t(1)); }); });
return true;
}
// joints 47630
Value f715(Value j_13611, Box* levels_13143, Box* wished_13156, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
return f694(levels_13143->v, j_13611, Value(function(w716, "", 0, {j_13611, Value(reinterpret_cast<uint64_t>(wished_13156), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0)}, 2)), 8.0);
}
// function 48583
Value w807(const Call& c) { (void)c;   const Value ro_13981 = c.fn->held_()[0];  Value p2_14006 = c[0]; 
return add(f802(p2_14006), Value(0.4));
}
// at19 57621
Value f973(double q2_15441, double d_15442, Value hx7_15335, Value ls_15337, Value lc_15338, Value h4_15334) { 
return listed({({ Value t13745 = add(hx7_15335, Value((num(ls_15337) * q2_15441))); add(t13745, Value((num(lc_15338) * d_15442))); }), Value(({ Value t13746 = add(h4_15334, Value((num(lc_15338) * q2_15441))); (num(t13746) - (num(ls_15337) * d_15442)); }))});
}
// broom 58050
Value w1012(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ Value t14193 = listed({listed({Value((num(x_15496) - 0.06)), add(y_15497, Value(0.5))}), listed({add(x_15496, Value(0.16)), Value(0.06)})}); f984(t14193, 0.03, ({ const Value t14192[] = {TX(829)}; call(tint4_15488, undefined, t14192, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14194[] = {listed({listed({add(x_15496, Value(0.1)), Value(0.12)}), listed({add(x_15496, Value(0.2)), Value(0.12)}), listed({add(x_15496, Value(0.3)), Value(0.0)}), listed({add(x_15496, Value(0.06)), Value(0.0)})}), ({ const Value t14195[] = {TX(830)}; call(tint4_15488, undefined, t14195, uint32_t(1)); })}; call(area6_15491, undefined, t14194, uint32_t(2)); });
return undefined;
}
// rod 58137
Value w1036(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14288 = listed({listed({Value((num(x_15496) - 0.3)), Value((num(y_15497) - 0.3))}), listed({add(x_15496, Value(0.5)), add(y_15497, Value(1.2))})}); f984(t14288, 0.018, ({ const Value t14287[] = {TX(852)}; call(tint4_15488, undefined, t14287, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// handfan 58140
Value w1037(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value it_15498 = c.fn->held_()[3];   
(void)({ const Value t14289[] = {listed({listed({x_15496, y_15497}), listed({add(x_15496, Value(0.2)), add(y_15497, Value(0.14))}), listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.24))}), listed({Value((num(x_15496) - 0.06)), add(y_15497, Value(0.2))})}), it_15498}; call(area6_15491, undefined, t14289, uint32_t(2)); });
return undefined;
}
// leg3 59779
Value f1127(bool far8_16033, Value lx2_15995, Value bx4_15969, Value b_15972, Value H7_15946, Value legs_15981, Value q2_15943, Value a2_15971, Value heel_15996, double by3_15976, double hipY_15999, bool step5_15957, Value o_15942, double crouch_15974, Value LEG2_16000, Value c2_15937, Value lt_15997, Value chick_15945, double m3_15944, bool fine2_15950, Value ct_15978, Value st6_15979) { Globals& G = *now_; 
Value hip_16034 = ({ double t16506 = (num(lx2_15995) - num(bx4_15969)); f1124(Value(t16506), Value(((-num(b_15972)) * 0.55)), bx4_15969, ct_15978, st6_15979, by3_15976); });
Value ft_16035 = undefined; Value k_16036 = undefined;
double e_16037 = (far8_16033 ? (0.035 * num(H7_15946)) : 0.0);
if (less(legs_15981, Value(0.5), 1)) {
{
if (!truthy(get(q2_15943, NM(282), SITE(10565)))) {
return undefined;
}
(void)(ft_16035 = listed({Value(({ double t16507 = (num(bx4_15969) - num(a2_15971)); (t16507 - (num(heel_15996) * 1.4)); })), Value(((by3_15976 - (num(b_15972) * 0.1)) - (far8_16033 ? 0.02 : 0.0)))}));
(void)(k_16036 = listed({Value((num(bx4_15969) - (num(a2_15971) * 0.7))), Value((by3_15976 - (num(b_15972) * 0.5)))}));
}
} else {
if (less(legs_15981, Value((-0.05)), 0)) {
{
double n3_16038 = (-num(legs_15981));
(void)(ft_16035 = listed({add(({ Value t16509 = element(hip_16034, 0.0); add(t16509, ({ const Value t16508[] = {Value(0.0), Value((hipY_15999 * 0.62)), Value(n3_16038)}; call(G.mix3_265, undefined, t16508, uint32_t(3)); })); }), Value(e_16037)), Value(({ Value t16511 = element(hip_16034, 1.0); (num(t16511) - num(({ const Value t16510[] = {Value(hipY_15999), Value((hipY_15999 * 0.72)), Value(n3_16038)}; call(G.mix3_265, undefined, t16510, uint32_t(3)); }))); }))}));
(void)(k_16036 = listed({Value(({ Value t16513 = ({ const Value t16512[] = {element(hip_16034, 0.0), element(ft_16035, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16512, uint32_t(3)); }); (num(t16513) - (num(heel_15996) * 0.22)); })), ({ const Value t16514[] = {element(hip_16034, 1.0), element(ft_16035, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16514, uint32_t(3)); })}));
}
} else {
{
Value sx_16039 = Value(0.0); Value up6_16040 = Value(0.0);
if (step5_15957) {
(void)({ const Value t16515 = ({ const Value t16517[] = {Value((({ Value t16518 = get(o_15942, NM(784), SITE(10566)); (num(t16518) / G.TAU17_1908); }) + (far8_16033 ? 0.5 : 0.0))), Value((num(get(q2_15943, NM(655), SITE(10567))) * 0.5)), Value(0.6), Value((num(heel_15996) * 0.7))}; call(G.foot__1947, undefined, t16517, uint32_t(4)); }); const Value t16516 = listOf(t16515); sx_16039 = element(t16516, 0.0); up6_16040 = element(t16516, 1.0); t16515; });
}
(void)(ft_16035 = listed({({ Value t16519 = add(lx2_15995, Value(e_16037)); add(t16519, sx_16039); }), up6_16040}));
(void)(k_16036 = listed({Value(({ double t16523 = ({ Value t16522 = ({ Value t16520 = add(lx2_15995, Value((e_16037 * 0.6))); add(t16520, Value((num(sx_16039) * 0.45))); }); (num(t16522) - (num(heel_15996) * (0.22 + (num(({ const Value t16521 = get(o_15942, NM(888), SITE(10568)); truthy(t16521) ? t16521 : Value(0.0); })) * 0.8)))); }); (t16523 - (num(up6_16040) * 0.4)); })), Value(({ double t16524 = (num(heel_15996) - (crouch_15974 * 0.6)); (t16524 + (num(up6_16040) * 0.75)); }))}));
}
}
}
(void)({ const Value t16526 = (far8_16033 ? ({ const Value t16525[] = {LEG2_16000, TX(914), Value(0.3)}; call(G.blend3_1923, undefined, t16525, uint32_t(3)); }) : LEG2_16000); set(c2_15937, NM(289), t16526, SITE(10569)); t16526; });
(void)({ const Value t16528 = ({ const Value t16527[] = {Value((num(lt_15997) * (truthy(chick_15945) ? 1.4 : 1.0))), Value((0.8 / m3_15944))}; call(G.max4_1912, undefined, t16527, uint32_t(2)); }); set(c2_15937, NM(290), t16528, SITE(10570)); t16528; });
(void)({ const Value t16529 = c2_15937; invoke(t16529, NM(119), SITE(10571), nullptr, uint32_t(0)); });
(void)({ const Value t16530 = c2_15937; ({ const Value t16531[] = {element(hip_16034, 0.0), element(hip_16034, 1.0)}; invoke(t16530, NM(326), SITE(10572), t16531, uint32_t(2)); }); });
(void)({ const Value t16532 = c2_15937; ({ const Value t16533[] = {element(k_16036, 0.0), element(k_16036, 1.0)}; invoke(t16532, NM(276), SITE(10573), t16533, uint32_t(2)); }); });
(void)({ const Value t16534 = c2_15937; ({ const Value t16535[] = {element(ft_16035, 0.0), ({ Value t16536 = element(ft_16035, 1.0); add(t16536, Value((num(lt_15997) * 0.3))); })}; invoke(t16534, NM(276), SITE(10574), t16535, uint32_t(2)); }); });
(void)({ const Value t16537 = c2_15937; invoke(t16537, NM(291), SITE(10575), nullptr, uint32_t(0)); });
if (fine2_15950) {
{
Value t_16041 = add(Value((num(heel_15996) * 0.5)), lt_15997);
(void)({ const Value t16538 = c2_15937; invoke(t16538, NM(119), SITE(10576), nullptr, uint32_t(0)); });
if (less(legs_15981, Value(0.5), 1)) {
{
(void)({ const Value t16539 = c2_15937; ({ const Value t16540[] = {element(ft_16035, 0.0), element(ft_16035, 1.0)}; invoke(t16539, NM(326), SITE(10577), t16540, uint32_t(2)); }); });
(void)({ const Value t16541 = c2_15937; ({ const Value t16542[] = {Value((num(element(ft_16035, 0.0)) - num(t_16041))), add(element(ft_16035, 1.0), Value(0.01))}; invoke(t16541, NM(276), SITE(10578), t16542, uint32_t(2)); }); });
}
} else {
if (less(legs_15981, Value((-0.05)), 0)) {
{
for (Walk t16543(listed({Value(0.5), Value(1.0), Value(1.4)})); t16543.next();) { Value d_16042 = t16543.now();
{
(void)({ const Value t16544 = c2_15937; ({ const Value t16545[] = {element(ft_16035, 0.0), element(ft_16035, 1.0)}; invoke(t16544, NM(326), SITE(10579), t16545, uint32_t(2)); }); });
(void)({ const Value t16546 = c2_15937; ({ const Value t16547[] = {({ Value t16549 = element(ft_16035, 0.0); add(t16549, Value(((num(({ const Value t16548[] = {d_16042}; call(G.cos3_1910, undefined, t16548, uint32_t(1)); })) * num(t_16041)) * 0.8))); }), ({ Value t16551 = element(ft_16035, 1.0); add(t16551, Value(((num(({ const Value t16550[] = {d_16042}; call(G.sin4_1909, undefined, t16550, uint32_t(1)); })) * num(t_16041)) * 0.8))); })}; invoke(t16546, NM(276), SITE(10580), t16547, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_16043 = (less(element(ft_16035, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16552(listed({Value(f4_16043), Value((f4_16043 - 0.25))})); t16552.next();) { Value d_16044 = t16552.now();
{
(void)({ const Value t16553 = c2_15937; ({ const Value t16554[] = {element(ft_16035, 0.0), ({ Value t16555 = element(ft_16035, 1.0); add(t16555, Value((num(lt_15997) * 0.3))); })}; invoke(t16553, NM(326), SITE(10581), t16554, uint32_t(2)); }); });
(void)({ const Value t16556 = c2_15937; ({ const Value t16557[] = {({ Value t16559 = element(ft_16035, 0.0); add(t16559, Value((num(({ const Value t16558[] = {d_16044}; call(G.cos3_1910, undefined, t16558, uint32_t(1)); })) * num(t_16041)))); }), ({ const Value t16560[] = {Value(0.0), ({ Value t16563 = ({ Value t16561 = element(ft_16035, 1.0); add(t16561, Value((num(lt_15997) * 0.3))); }); add(t16563, Value(((num(({ const Value t16562[] = {d_16044}; call(G.sin4_1909, undefined, t16562, uint32_t(1)); })) * num(t_16041)) * 0.5))); })}; call(G.max4_1912, undefined, t16560, uint32_t(2)); })}; invoke(t16556, NM(276), SITE(10582), t16557, uint32_t(2)); }); });
}
}
(void)({ const Value t16564 = c2_15937; ({ const Value t16565[] = {element(ft_16035, 0.0), ({ Value t16566 = element(ft_16035, 1.0); add(t16566, Value((num(lt_15997) * 0.3))); })}; invoke(t16564, NM(326), SITE(10583), t16565, uint32_t(2)); }); });
(void)({ const Value t16567 = c2_15937; ({ const Value t16568[] = {Value(({ Value t16569 = element(ft_16035, 0.0); (num(t16569) - (num(t_16041) * 0.4)); })), element(ft_16035, 1.0)}; invoke(t16567, NM(276), SITE(10584), t16568, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16571 = ({ const Value t16570[] = {Value((num(lt_15997) * 0.75)), Value((0.7 / m3_15944))}; call(G.max4_1912, undefined, t16570, uint32_t(2)); }); set(c2_15937, NM(290), t16571, SITE(10585)); t16571; });
(void)({ const Value t16572 = c2_15937; invoke(t16572, NM(291), SITE(10586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16573 = element(get(q2_15943, NM(407), SITE(10587)), 4.0); !truthy(t16573) ? t16573 : Value(less(legs_15981, Value(0.5), 2)); }))) {
{
(void)({ const Value t16574 = c2_15937; invoke(t16574, NM(119), SITE(10588), nullptr, uint32_t(0)); });
(void)({ const Value t16575 = c2_15937; ({ const Value t16576[] = {Value((num(element(ft_16035, 0.0)) - num(lt_15997))), ({ Value t16577 = element(ft_16035, 1.0); add(t16577, Value((num(lt_15997) * 0.8))); })}; invoke(t16575, NM(326), SITE(10589), t16576, uint32_t(2)); }); });
(void)({ const Value t16578 = c2_15937; ({ const Value t16579[] = {add(element(ft_16035, 0.0), t_16041), ({ Value t16580 = element(ft_16035, 1.0); add(t16580, Value((less(legs_15981, Value(0.0), 0) ? (num(t_16041) * 0.7) : 0.0))); })}; invoke(t16578, NM(276), SITE(10590), t16579, uint32_t(2)); }); });
(void)({ const Value t16581 = c2_15937; ({ const Value t16582[] = {({ Value t16583 = element(ft_16035, 0.0); add(t16583, Value((num(t_16041) * 0.2))); }), Value(({ Value t16584 = element(ft_16035, 1.0); (num(t16584) - (less(legs_15981, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16581, NM(276), SITE(10591), t16582, uint32_t(2)); }); });
(void)({ const Value t16585 = c2_15937; invoke(t16585, NM(277), SITE(10592), nullptr, uint32_t(0)); });
(void)({ const Value t16586 = get(c2_15937, NM(289), SITE(10593)); set(c2_15937, NM(27), t16586, SITE(10594)); t16586; });
(void)({ const Value t16587 = c2_15937; invoke(t16587, NM(204), SITE(10595), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 60831
Value w1159(const Call& c) { (void)c;   const double air_16342 = num(c.fn->held_()[0]);  Value p_16355 = c[0]; 
return listed({element(p_16355, 0.0), add(element(p_16355, 1.0), Value(air_16342))});
}
// function 61711
Value w1191(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16605 = c.fn->held_()[0];  Value q2_16631 = c[0]; Value u_16632 = c[1]; 
return ((!truthy(q2_16631) || (({ Value t18375 = ({ const Value t18373[] = {Value((num(get(u_16632, NM(7), SITE(11662))) - num(D11_16605)))}; call(G.abs6_2071, undefined, t18373, uint32_t(1)); }); less(t18375, ({ const Value t18374[] = {Value((num(get(q2_16631, NM(7), SITE(11663))) - num(D11_16605)))}; call(G.abs6_2071, undefined, t18374, uint32_t(1)); }), 1); }) && less(({ const Value t18376[] = {Value((num(({ Value t18377 = get(u_16632, NM(7), SITE(11664)); add(t18377, Value((num(get(u_16632, NM(4), SITE(11665))) / 2.0))); })) - num(D11_16605)))}; call(G.abs6_2071, undefined, t18376, uint32_t(1)); }), Value(6.5), 0))) ? u_16632 : q2_16631);
}
// function 65416
Value w1558(const Call& c) { (void)c;   const Value S44_17917 = c.fn->held_()[0];  Value b_17920 = c[0]; Value i_17921 = c[1]; 
return ({ const Value t23323 = b_17920; ({ const Value t23324[] = {({ Value t23325 = add(get(S44_17917, NM(7), SITE(14809)), Value(1.5)); add(t23325, Value((num(i_17921) * 0.7))); }), get(S44_17917, NM(522), SITE(14810))}; invoke(t23323, NM(1136), SITE(14811), t23324, uint32_t(2)); }); });
}
// function 65881
Value w1618(const Call& c) { (void)c;   Box* busy3_18025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_18025->v, NM(1082), SITE(15484));
}
// function 66220
Value w1640(const Call& c) { (void)c;     Value b_18123 = c[0]; 
return ({ const Value t25011 = TX(1605); set(b_18123, NM(1161), t25011, SITE(16001)); t25011; });
}
// function 66940
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18343 = c[0]; 
Value a2_18344 = ({ const Value t26433 = S44_18343; ({ const Value t26434[] = {TX(1345), TX(13)}; invoke(t26433, NM(1138), SITE(16917), t26434, uint32_t(2)); }); }); Value b_18345 = ({ const Value t26435 = S44_18343; ({ const Value t26436[] = {TX(1122), TX(13)}; invoke(t26435, NM(1138), SITE(16918), t26436, uint32_t(2)); }); });
(void)({ const Value t26437 = b_18345; const Value t26439 = get(t26437, NM(7), SITE(16919)); const double t26440 = (num(t26439) - 0.9); set(t26437, NM(7), Value(t26440), SITE(16920)); t26440; });
Value p_18346 = ({ const Value t26441 = S44_18343; ({ const Value t26442[] = {TX(1676), add(get(a2_18344, NM(7), SITE(16921)), Value(0.8)), Value((num(get(S44_18343, NM(522), SITE(16922))) - 0.03))}; invoke(t26441, NM(411), SITE(16923), t26442, uint32_t(3)); }); });
(void)({ const Value t26443 = S44_18343; ({ const Value t26444[] = {TX(1677), Value((-21.0)), p_18346}; invoke(t26443, NM(1122), SITE(16924), t26444, uint32_t(3)); }); });
(void)({ const Value t26445 = S44_18343; ({ const Value t26446[] = {({ const Value t26447 = Value(function(w1733, "", 0, {a2_18344, p_18346}, 0)); call(t26447, undefined, nullptr, uint32_t(0)); })}; invoke(t26445, NM(453), SITE(16925), t26446, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26448 = S44_18343; ({ const Value t26449[] = {({ const Value t26450 = a2_18344; ({ const Value t26451[] = {get(S44_18343, NM(7), SITE(16926)), get(S44_18343, NM(522), SITE(16927)), made(SHAPE(271), {Value(0.9)})}; invoke(t26450, NM(1136), SITE(16928), t26451, uint32_t(3)); }); }), ({ const Value t26452 = b_18345; ({ const Value t26453[] = {Value((num(get(S44_18343, NM(7), SITE(16929))) - 1.0)), get(S44_18343, NM(522), SITE(16930)), made(SHAPE(271), {Value(0.9)})}; invoke(t26452, NM(1136), SITE(16931), t26453, uint32_t(3)); }); })}; invoke(t26448, NM(292), SITE(16932), t26449, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26454 = S44_18343; ({ const Value t26455[] = {({ const Value t26456 = a2_18344; ({ const Value t26457[] = {TX(117), Value(5.0)}; invoke(t26456, NM(1140), SITE(16933), t26457, uint32_t(2)); }); }), ({ const Value t26458 = b_18345; ({ const Value t26459[] = {TX(1678), Value(5.0)}; invoke(t26458, NM(1140), SITE(16934), t26459, uint32_t(2)); }); })}; invoke(t26454, NM(292), SITE(16935), t26455, uint32_t(2)); }); })});
(void)({ const Value t26460 = S44_18343; ({ const Value t26461[] = {TX(1677), Value((-24.0)), p_18346}; invoke(t26460, NM(1122), SITE(16936), t26461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26462 = b_18345; ({ const Value t26463[] = {TX(1678), Value(9.0)}; invoke(t26462, NM(1140), SITE(16937), t26463, uint32_t(2)); }); })});
if (truthy(({ const Value t26464 = S44_18343; ({ const Value t26465[] = {Value(0.5)}; invoke(t26464, NM(124), SITE(16938), t26465, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26466 = b_18345; ({ const Value t26467[] = {TX(1430), Value(5.0)}; invoke(t26466, NM(1140), SITE(16939), t26467, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26468 = S44_18343; ({ const Value t26469[] = {({ const Value t26470 = a2_18344; ({ const Value t26471[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26470, NM(143), SITE(16940), t26471, uint32_t(2)); }); }), ({ const Value t26472 = b_18345; ({ const Value t26473[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26472, NM(143), SITE(16941), t26473, uint32_t(2)); }); })}; invoke(t26468, NM(292), SITE(16942), t26469, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67446
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18515 = c[0]; 
Value r4_18516 = ({ const Value t27501 = S44_18515; ({ const Value t27502[] = {TX(1729), Value((num(element(get(S44_18515, NM(545), SITE(17626)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(355), {Value(1.0), TX(1730)})}; invoke(t27501, NM(411), SITE(17627), t27502, uint32_t(4)); }); });
for (Walk t27503(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27503.next();) { Value x_18517 = t27503.now();
{
if ((less(x_18517, element(get(S44_18515, NM(545), SITE(17628)), 0.0), 0) || less(x_18517, element(get(S44_18515, NM(545), SITE(17629)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27504 = S44_18515; ({ const Value t27505[] = {r4_18516, Value((num(x_18517) - 0.3)), Value(0.9)}; invoke(t27504, NM(1184), SITE(17630), t27505, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27506 = S44_18515; ({ const Value t27507[] = {Value(1.4)}; invoke(t27506, NM(1079), SITE(17631), t27507, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27508 = S44_18515; ({ const Value t27509[] = {r4_18516, add(x_18517, Value(0.3)), Value(0.4)}; invoke(t27508, NM(1184), SITE(17632), t27509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27510 = S44_18515; ({ const Value t27511[] = {Value(2.2)}; invoke(t27510, NM(1079), SITE(17633), t27511, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27512 = S44_18515; ({ const Value t27513[] = {r4_18516, Value((G.BIN_2131 + 0.2)), Value(0.9)}; invoke(t27512, NM(1184), SITE(17634), t27513, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27514 = S44_18515; ({ const Value t27515[] = {Value(2.6)}; invoke(t27514, NM(1079), SITE(17635), t27515, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27516 = S44_18515; ({ const Value t27517[] = {r4_18516, add(element(get(S44_18515, NM(545), SITE(17636)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27516, NM(1184), SITE(17637), t27517, uint32_t(3)); }); })});
(void)({ const bool t27518 = true; set(r4_18516, NM(1144), Value(t27518), SITE(17638)); t27518; });
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69173
Value w1853(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18759 = c[0]; 
return ({ const Value t28975 = a2_18759; ({ const Value t28976[] = {Value(1.0), G.slow3_2185}; invoke(t28975, NM(143), SITE(18567), t28976, uint32_t(2)); }); });
}
// function 69468
Value w1904(const Call& c) { (void)c;     Value a2_18872 = c[0]; 
return ({ const Value t29695 = a2_18872; ({ const Value t29696[] = {TX(1263), Value(2.2)}; invoke(t29695, NM(1140), SITE(19054), t29696, uint32_t(2)); }); });
}
// function 69472
Value w1907(const Call& c) { (void)c;   const Value S44_18868 = c.fn->held_()[0];  Value a2_18876 = c[0]; 
return ({ const Value t29701 = a2_18876; ({ const Value t29702[] = {({ const Value t29703 = S44_18868; ({ const Value t29704[] = {TX(1240), TX(635), TX(634)}; invoke(t29703, NM(1137), SITE(19057), t29704, uint32_t(3)); }); }), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t29701, NM(1140), SITE(19058), t29702, uint32_t(3)); }); });
}
// hit3 69629
Value f1924(Value X_18968, Value Z7_18969, Value L5_18956, Value a2_18957, Value sit2_18960, Value w_18961, Value d_18962) { Globals& G = *now_; 
Value h4_18970 = ({ const Value t29853[] = {L5_18956, a2_18957, X_18968, Z7_18969, made(SHAPE(367), {Value(true)})}; call(G.touch_7555, undefined, t29853, uint32_t(5)); });
return (truthy(h4_18970) ? (truthy(({ const Value t29854 = sit2_18960; !truthy(t29854) ? t29854 : Value((equal(get(h4_18970, NM(91), SITE(19175)), TX(1781)) || equal(get(h4_18970, NM(91), SITE(19176)), TX(1112)))); })) ? null : h4_18970) : (truthy(({ const Value t29855[] = {L5_18956, X_18968, Z7_18969, Value((num(w_18961) * 0.8)), Value((num(d_18962) * 0.5))}; call(G.deepIn_2206, undefined, t29855, uint32_t(5)); })) ? made(SHAPE(93), {TX(1787)}) : null));
}
// limb4 72223
Value f1956(Value i_19205, Value l_19206, bool far8_19207, Value q2_19123, Value C7_19126, Value c2_19117, bool big4_19128) { 
Value f3_19208 = (truthy(get(q2_19123, NM(294), SITE(19738))) ? (far8_19207 ? get(C7_19126, NM(1220), SITE(19734)) : get(C7_19126, NM(294), SITE(19735))) : (far8_19207 ? get(C7_19126, NM(239), SITE(19736)) : get(C7_19126, NM(116), SITE(19737))));
(void)f1945(l_19206, c2_19117);
(void)({ const Value t30465 = f3_19208; set(c2_19117, NM(27), t30465, SITE(19739)); t30465; });
(void)({ const Value t30466 = c2_19117; invoke(t30466, NM(204), SITE(19740), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30468 = ({ const Value t30467 = get(q2_19123, NM(1221), SITE(19741)); truthy(t30467) ? t30467 : get(q2_19123, NM(1222), SITE(19742)); }); truthy(t30468) ? t30468 : get(q2_19123, NM(1064), SITE(19743)); }))) {
{
(void)({ const Value t30469 = c2_19117; invoke(t30469, NM(35), SITE(19744), nullptr, uint32_t(0)); });
(void)({ const Value t30470 = c2_19117; invoke(t30470, NM(121), SITE(19745), nullptr, uint32_t(0)); });
Value H7_19209 = element(element(get(q2_19123, NM(258), SITE(19746)), i_19205), 1.0);
if (truthy(get(q2_19123, NM(1221), SITE(19747)))) {
{
(void)({ const Value t30471 = (far8_19207 ? get(C7_19126, NM(1223), SITE(19748)) : element(C7_19126, element(get(q2_19123, NM(1221), SITE(19749)), 0.0))); set(c2_19117, NM(27), t30471, SITE(19750)); t30471; });
(void)({ const Value t30472 = c2_19117; ({ const Value t30473[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19209) * num(element(get(q2_19123, NM(1221), SITE(19751)), 1.0))) + 0.1))}; invoke(t30472, NM(46), SITE(19752), t30473, uint32_t(4)); }); });
}
}
if (truthy(get(q2_19123, NM(1222), SITE(19753)))) {
{
(void)({ const Value t30474 = get(C7_19126, NM(473), SITE(19754)); set(c2_19117, NM(27), t30474, SITE(19755)); t30474; });
(void)({ const Value t30475 = c2_19117; ({ const Value t30476[] = {Value((-3.0)), Value((num(H7_19209) * 0.42)), Value(6.0), Value((num(H7_19209) * 0.16))}; invoke(t30475, NM(46), SITE(19756), t30476, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30477 = get(q2_19123, NM(1064), SITE(19757)); !truthy(t30477) ? t30477 : Value(big4_19128); }))) {
{
(void)({ const Value t30478 = get(C7_19126, NM(473), SITE(19758)); set(c2_19117, NM(289), t30478, SITE(19759)); t30478; });
(void)({ const double t30479 = (num(get(q2_19123, NM(1064), SITE(19760))) * 0.5); set(c2_19117, NM(290), Value(t30479), SITE(19761)); t30479; });
(void)({ const Value t30480 = c2_19117; invoke(t30480, NM(119), SITE(19762), nullptr, uint32_t(0)); });
{ Value h4_19210 = Value(0.08);
for (; ({ Value t30483 = h4_19210; less(t30483, Value((num(H7_19209) * 0.95)), 0); }); (void)(h4_19210 = ({ Value t30481 = h4_19210; add(t30481, get(q2_19123, NM(1064), SITE(19763))); }))) {
{
(void)({ const Value t30484 = c2_19117; ({ const Value t30485[] = {Value((-3.0)), h4_19210}; invoke(t30484, NM(326), SITE(19764), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_19117; ({ const Value t30487[] = {Value(3.0), h4_19210}; invoke(t30486, NM(276), SITE(19765), t30487, uint32_t(2)); }); });
}
} }
(void)({ const Value t30488 = c2_19117; invoke(t30488, NM(291), SITE(19766), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30489 = c2_19117; invoke(t30489, NM(40), SITE(19767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// groundwork 79515
Value f2113(Value K2_20904, double n3_20905, Value z_20906, Value z2_20907, Value o_20908) { Globals& G = *now_; 
const Value t33795 = K2_20904; needObject(t33795); Value c2_20909 = get(t33795, NM(186), SITE(21680)); Value css12_20910 = get(t33795, NM(479), SITE(21681)); Value mixc18_20911 = get(t33795, NM(480), SITE(21682)); Value L5_20912 = get(t33795, NM(207), SITE(21683)); Value PX_20913 = get(t33795, NM(523), SITE(21684)); Value PY_20914 = get(t33795, NM(524), SITE(21685)); Value world_20915 = get(t33795, NM(515), SITE(21686)); Value land2_20916 = get(t33795, NM(104), SITE(21687)); Value white2_20917 = get(t33795, NM(559), SITE(21688)); Value f3_20918 = get(t33795, NM(116), SITE(21689)); Value dz_20919 = get(t33795, NM(517), SITE(21690)); Value s2_20920 = get(t33795, NM(103), SITE(21691)); Value box11_20921 = get(t33795, NM(488), SITE(21692)); Value right2_20922 = get(t33795, NM(526), SITE(21693)); Value RG_20923 = get(t33795, NM(619), SITE(21694)); Value frost_20924 = get(t33795, NM(512), SITE(21695)); Value dry6_20925 = get(t33795, NM(575), SITE(21696)); Value smear_20926 = get(t33795, NM(618), SITE(21697)); Value tone3_20927 = get(t33795, NM(372), SITE(21698)); Value airy2_20928 = get(t33795, NM(519), SITE(21699)); Value BLACK23_20929 = get(t33795, NM(1235), SITE(21700)); Value seaNow_20930 = get(t33795, NM(1408), SITE(21701)); Value rill_20931 = get(o_20908, NM(1409), SITE(21702)); Value G23_20932 = element(G.CELL11_2541, n3_20905); Value sd_20933 = get(world_20915, NM(516), SITE(21703));
if ((!truthy(G23_20932) || !truthy(z2_20907))) {
return undefined;
}
double m3_20934 = (num(f3_20918) / num(add(z_20906, dz_20919))); double blur3_20935 = (num(smear_20926) * m3_20934); double crisp_20936 = (1.0 - num(({ const Value t33796[] = {Value(((blur3_20935 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33796, uint32_t(1)); })));
if (((crisp_20936 < 0.04) || less(white2_20917, Value(0.55), 1))) {
return undefined;
}
double clear2_20937 = ({ double t33799 = ((1.0 - num(({ const Value t33797[] = {white2_20917, Value(0.15), Value(0.55)}; call(G.ease1_2543, undefined, t33797, uint32_t(3)); }))) * crisp_20936); (t33799 * (1.0 - num(({ const Value t33798[] = {z_20906}; call(airy2_20928, undefined, t33798, uint32_t(1)); })))); }); double a2_20938 = (std::floor(((num(s2_20920) - (({ Value t33800 = get(o_20908, NM(1292), SITE(21704)); (num(t33800) - num(get(box11_20921, NM(7), SITE(21705)))); }) / m3_20934)) / num(G23_20932))) - 2.0); double b_20939 = (std::ceil((num(add(s2_20920, Value(((num(right2_20922) - num(get(o_20908, NM(1292), SITE(21706)))) / m3_20934)))) / num(G23_20932))) + 1.0); Value at19_20940 = ({ const Value t33802 = ({ const Value t33805 = land2_20916; Value t33804 = get(t33805, NM(1410), SITE(21707)); if (!truthy(t33804)) { t33804 = Value(array()); set(t33805, NM(1410), t33804, SITE(21708)); } t33804; }); const Value t33803 = Value(n3_20905); Value t33801 = element(t33802, t33803); if (!truthy(t33801)) { t33801 = made(SHAPE(411), {({ const Value t33807 = ({ const Value t33806[] = {Value(512.0)}; construct(global(NM(1411), SITE(21709)), t33806, uint32_t(1)); }); ({ const Value t33808[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33807, NM(204), SITE(21710), t33808, uint32_t(1)); }); }), Value(array())}); put(t33802, t33803, t33801); } t33801; });

Value l_20942 = Value(array());
{ double i_20970 = a2_20938;
for (; (i_20970 <= b_20939); (i_20970 = (i_20970 + 1.0))) {
{
double q2_20971 = double(i32(i_20970) & i32(511.0));
if (({ Value t33810 = element(get(at19_20940, NM(532), SITE(21711)), q2_20971); !equal(t33810, Value(i_20970)); })) {
{
(void)({ Value t33812 = get(at19_20940, NM(532), SITE(21712)); ({ const double t33811 = i_20970; put(t33812, Value(q2_20971), Value(t33811)); t33811; }); });
(void)({ Value t33814 = get(at19_20940, NM(296), SITE(21713)); ({ const Value t33813 = f2114(i_20970, sd_20933, n3_20905, G23_20932, world_20915, RG_20923, z_20906, z2_20907, land2_20916, seaNow_20930, rill_20931); put(t33814, Value(q2_20971), t33813); t33813; }); });
}
}
Value p_20972 = element(get(at19_20940, NM(296), SITE(21714)), q2_20971);
if (!truthy(p_20972)) {
continue;
}
Value y_20973 = ({ const Value t33815[] = {({ const Value t33816[] = {element(get(p_20972, NM(552), SITE(21715)), 0.0), z_20906}; call(PY_20914, undefined, t33816, uint32_t(2)); }), ({ const Value t33817[] = {element(get(p_20972, NM(552), SITE(21716)), 1.0), z2_20907}; call(PY_20914, undefined, t33817, uint32_t(2)); }), get(p_20972, NM(125), SITE(21717))}; call(G.mix3_265, undefined, t33815, uint32_t(3)); }); Value x_20974 = ({ const Value t33818[] = {get(p_20972, NM(481), SITE(21718)), get(p_20972, NM(1412), SITE(21719))}; call(PX_20913, undefined, t33818, uint32_t(2)); });
double open11_20975 = (({ Value t33821 = ({ const Value t33819[] = {element(get(p_20972, NM(552), SITE(21720)), 1.0), z2_20907}; call(PY_20914, undefined, t33819, uint32_t(2)); }); (num(t33821) - num(({ const Value t33820[] = {element(get(p_20972, NM(552), SITE(21721)), 0.0), z_20906}; call(PY_20914, undefined, t33820, uint32_t(2)); }))); }) - 1.0); double k_20976 = (num(f3_20918) / num(add(get(p_20972, NM(1412), SITE(21722)), dz_20919)));
if ((less(y_20973, add(get(K2_20904, NM(521), SITE(21723)), Value(4.0)), 1) || (open11_20975 < 0.0))) {
continue;
}
(void)({ const Value t33822 = l_20942; ({ const Value t33823[] = {listed({p_20972, x_20974, y_20973, Value((k_20976 * Jmin(1.0, (open11_20975 / (1.2 * k_20976))))), Value(k_20976)})}; invoke(t33822, NM(2), SITE(21724), t33823, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20942, SITE(21725)))) {
return undefined;
}
Value ground8_20943 = get(o_20908, NM(611), SITE(21726)); double day17_20944 = (0.35 + (0.65 * num(get(L5_20912, NM(502), SITE(21727))))); Value dark5_20945 = ({ const Value t33824[] = {ground8_20943, BLACK23_20929, Value(0.5)}; call(mixc18_20911, undefined, t33824, uint32_t(3)); }); Value pale2_20946 = ({ const Value t33825[] = {ground8_20943, ({ const Value t33826 = L5_20912; ({ const Value t33827[] = {get(o_20908, NM(36), SITE(21728))}; invoke(t33826, NM(66), SITE(21729), t33827, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20911, undefined, t33825, uint32_t(3)); });
for (Walk t33828(listed({Value(0.0), Value(1.0)})); t33828.next();) { Value side8_20981 = t33828.now();
(void)({ Value t33829 = (truthy(side8_20981) ? pale2_20946 : dark5_20945); double t33830 = (((truthy(side8_20981) ? 0.2 : 0.17) * clear2_20937) * day17_20944); f2116(t33829, t33830, Value(function(w2117, "", 5, {side8_20981, PY_20914, z_20906, z2_20907, box11_20921, right2_20922, c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });
}
Value soil_20948 = ({ const Value t33831[] = {get(o_20908, NM(1413), SITE(21730)), ground8_20943, Value(0.3)}; call(mixc18_20911, undefined, t33831, uint32_t(3)); });
(void)({ Value t33833 = ({ const Value t33832[] = {soil_20948, BLACK23_20929, Value(0.4)}; call(mixc18_20911, undefined, t33832, uint32_t(3)); }); f2116(t33833, ((0.5 * clear2_20937) * day17_20944), Value(function(w2120, "", 4, {c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });
(void)f2116(soil_20948, (0.75 * clear2_20937), Value(function(w2121, "", 4, {c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906);

(void)({ Value t33835 = ({ const Value t33834[] = {get(o_20908, NM(566), SITE(21731)), BLACK23_20929, Value(0.28)}; call(mixc18_20911, undefined, t33834, uint32_t(3)); }); f2116(t33835, (0.85 * clear2_20937), Value(function(w2123, "", 4, {c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });
(void)({ Value t33839 = ({ const Value t33836[] = {get(o_20908, NM(566), SITE(21732)), ({ const Value t33837 = L5_20912; ({ const Value t33838[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33837, NM(66), SITE(21733), t33838, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20911, undefined, t33836, uint32_t(3)); }); f2116(t33839, ((0.7 * clear2_20937) * day17_20944), Value(function(w2124, "", 4, {c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });

if (less(z_20906, Value(300.0), 0)) {
{
(void)({ Value t33841 = ({ const Value t33840[] = {get(o_20908, NM(1077), SITE(21734)), BLACK23_20929, Value(0.34)}; call(mixc18_20911, undefined, t33840, uint32_t(3)); }); f2116(t33841, (0.7 * clear2_20937), Value(function(w2126, "", 4, {o_20908, c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });
(void)({ Value t33845 = ({ const Value t33842[] = {get(o_20908, NM(1077), SITE(21735)), ({ const Value t33843 = L5_20912; ({ const Value t33844[] = {get(o_20908, NM(36), SITE(21736))}; invoke(t33843, NM(66), SITE(21737), t33844, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20911, undefined, t33842, uint32_t(3)); }); f2116(t33845, ((0.75 * clear2_20937) * day17_20944), Value(function(w2127, "", 4, {o_20908, c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });
}
}
if (truthy(({ const Value t33847 = ({ const bool t33846 = less(z_20906, Value(160.0), 0); !t33846 ? Value(t33846) : get(o_20908, NM(1414), SITE(21738)); }); !truthy(t33847) ? t33847 : Value(less(get(L5_20912, NM(502), SITE(21739)), Value(0.1), 1)); }))) {
{ Box* q2_21050 = box(Value(0.0));
for (bool t33848 = false;; t33848 = true) { if (t33848) { q2_21050 = box(q2_21050->v); (q2_21050->v = Value((num(q2_21050->v) + 1.0)));
 } if (!({ Value t33849 = q2_21050->v; less(t33849, lengthOf(get(o_20908, NM(1414), SITE(21740)), SITE(21741)), 0); })) break;
(void)({ Value t33853 = ({ const Value t33850 = L5_20912; ({ const Value t33851[] = {({ Value t33852 = get(o_20908, NM(1414), SITE(21742)); element(t33852, q2_21050->v); })}; invoke(t33850, NM(193), SITE(21743), t33851, uint32_t(1)); }); }); double t33854 = ((0.85 * clear2_20937) * num(get(L5_20912, NM(502), SITE(21744)))); f2116(t33853, t33854, Value(function(w2128, "", 4, {o_20908, Value(reinterpret_cast<uint64_t>(q2_21050), 0), c2_20909}, 2)), c2_20909, l_20942, css12_20910, tone3_20927, z_20906); });
} }
}
return undefined;
}
// function 79553
Value w2117(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_20981 = c.fn->held_()[0]; const Value PY_20914 = c.fn->held_()[1]; const Value z_20906 = c.fn->held_()[2]; const Value z2_20907 = c.fn->held_()[3]; const Value box11_20921 = c.fn->held_()[4]; const Value right2_20922 = c.fn->held_()[5]; const Value c2_20909 = c.fn->held_()[6];  Value p_20982 = c[0]; Value x_20983 = c[1]; Value y_20984 = c[2]; Value __20985 = c[3]; Value k_20986 = c[4]; 
if ((!equal(get(p_20982, NM(271), SITE(21758)), side8_20981) || less(get(p_20982, NM(580), SITE(21759)), Value(0.62), 1))) {
return undefined;
}
Value y2_20987 = ({ const Value t33898[] = {({ const Value t33899[] = {element(get(p_20982, NM(679), SITE(21760)), 0.0), z_20906}; call(PY_20914, undefined, t33899, uint32_t(2)); }), ({ const Value t33900[] = {element(get(p_20982, NM(679), SITE(21761)), 1.0), z2_20907}; call(PY_20914, undefined, t33900, uint32_t(2)); }), get(p_20982, NM(125), SITE(21762))}; call(G.mix3_265, undefined, t33898, uint32_t(3)); }); double w_20988 = (num(get(p_20982, NM(1008), SITE(21763))) * num(k_20986)); double h4_20989 = ({ double t33904 = ((({ double t33901 = (0.9 + (2.2 * num(get(p_20982, NM(580), SITE(21764))))); Jmin(t33901, (num(get(p_20982, NM(1008), SITE(21765))) * 0.16)); }) * num(k_20986)) * 0.62); double t33905 = ((num(y_20984) - num(({ const Value t33902[] = {element(get(p_20982, NM(552), SITE(21766)), 0.0), z_20906}; call(PY_20914, undefined, t33902, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33904, t33905), ((num(y2_20987) - num(({ const Value t33903[] = {element(get(p_20982, NM(679), SITE(21767)), 0.0), z_20906}; call(PY_20914, undefined, t33903, uint32_t(2)); }))) / 1.35)); });
if (((((h4_20989 < 0.35) || ({ Value t33906 = add(x_20983, Value(w_20988)); less(t33906, get(box11_20921, NM(7), SITE(21768)), 0); })) || less(x_20983, right2_20922, 1)) || (std::fabs((num(y2_20987) - num(y_20984))) > (w_20988 * 0.6)))) {
return undefined;
}

(void)({ const Value t33907 = c2_20909; ({ const Value t33908[] = {x_20983, y_20984}; invoke(t33907, NM(326), SITE(21769), t33908, uint32_t(2)); }); });
for (Walk t33909(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_20982, NM(580), SITE(21770))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33909.next();) { const Value t33910 = listOf(t33909.now()); Value u_20992 = element(t33910, 0.0); Value v_20993 = element(t33910, 1.0);
(void)({ const Value t33911 = c2_20909; ({ const Value t33912[] = {add(x_20983, Value((num(u_20992) * w_20988))), Value(({ Value t33913 = f2118(u_20992, y_20984, y2_20987); (num(t33913) - (num(v_20993) * h4_20989)); }))}; invoke(t33911, NM(276), SITE(21771), t33912, uint32_t(2)); }); });
}
(void)({ const Value t33914 = c2_20909; ({ const Value t33915[] = {add(x_20983, Value(w_20988)), y2_20987}; invoke(t33914, NM(276), SITE(21772), t33915, uint32_t(2)); }); });
for (Walk t33916(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_20982, NM(580), SITE(21773))))))}), listed({Value(0.24), Value(0.5)})})); t33916.next();) { const Value t33917 = listOf(t33916.now()); Value u_20994 = element(t33917, 0.0); Value v_20995 = element(t33917, 1.0);
(void)({ const Value t33918 = c2_20909; ({ const Value t33919[] = {add(x_20983, Value((num(u_20994) * w_20988))), ({ Value t33920 = f2118(u_20994, y_20984, y2_20987); add(t33920, Value((num(v_20995) * h4_20989))); })}; invoke(t33918, NM(276), SITE(21774), t33919, uint32_t(2)); }); });
}
(void)({ const Value t33921 = c2_20909; invoke(t33921, NM(277), SITE(21775), nullptr, uint32_t(0)); });
return undefined;
}
// ink2 80241
Value f2168(Value k_21329, Value mixc18_21290, Value WHITE36_21292, Value L5_21291, Value BLACK23_21293, Value white2_21308) { Globals& G = *now_; 
return (equal(k_21329, TX(58)) ? ({ const Value t34524[] = {f2167(G.YELLOW2_2555, mixc18_21290, L5_21291), WHITE36_21292, Value((0.12 * num(get(L5_21291, NM(502), SITE(22243)))))}; call(mixc18_21290, undefined, t34524, uint32_t(3)); }) : (equal(k_21329, TX(1961)) ? f2167(G.ORANGE3_2556, mixc18_21290, L5_21291) : (equal(k_21329, TX(70)) ? ({ const Value t34525[] = {f2167(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21290, L5_21291), BLACK23_21293, Value(0.3)}; call(mixc18_21290, undefined, t34525, uint32_t(3)); }) : white2_21308)));
}
// solid3 80250
Value f2172(Value z_21338, Value k_21339, double a2_21340, double W9_21341, Value on14_21342, double w_21343, Value parts5_21313, Value c2_21285, Value M7_21298, Value bare6_21311, Value Q6_21297, Value PX_21286, Value PY_21287, Value H7_21303, Value X0_21299, Value dX_21301, Value css12_21289, Value smear_21294, Value A_3_21312, Value mixc18_21290, Value WHITE36_21292, Value L5_21291, Value BLACK23_21293, Value white2_21308) { Globals& G = *now_; if (missing(w_21343)) w_21343 = 1.0; 
for (Walk t34535(parts5_21313); t34535.next();) { Value q2_21344 = t34535.now();
{
if (equal(get(get(q2_21344, NM(152), SITE(22246)), NM(83), SITE(22247)), TX(42))) {
continue;
}
Value l_21345 = ({ Value t34536 = get(q2_21344, NM(60), SITE(22248)); f2171(w_21343, t34536, get(q2_21344, NM(129), SITE(22249)), smear_21294, A_3_21312); });
Value from4_21346 = get(q2_21344, NM(60), SITE(22250)); Box* any2_21347 = box(Value(false));
(void)({ const Value t34537 = c2_21285; invoke(t34537, NM(119), SITE(22251), nullptr, uint32_t(0)); });
for (Walk t34538(({ Arr* t34540 = array(2); spread(t34540, l_21345); t34540->push(listed({get(q2_21344, NM(129), SITE(22252)), get(q2_21344, NM(129), SITE(22253))})); Value{t34540}; })); t34538.next();) { const Value t34539 = listOf(t34538.now()); Value g0_21348 = element(t34539, 0.0); Value g1_21349 = element(t34539, 1.0);
{
if (less(g0_21348, add(from4_21346, Value(0.05)), 1)) {
{
Box* pen7_21350 = box(Value(false));
double i0_21352 = (std::floor(((num(from4_21346) - num(X0_21299)) / num(dX_21301))) + 1.0); double i1_21353 = (std::ceil(((num(g0_21348) - num(X0_21299)) / num(dX_21301))) - 1.0);
(void)({ Value t34542 = from4_21346; f2173(t34542, ({ const Value t34541[] = {Value((i0_21352 - 1.0)), Value(0.0), M7_21298}; call(G.clamp12_2557, undefined, t34541, uint32_t(3)); }), M7_21298, bare6_21311, on14_21342, Q6_21297, pen7_21350, z_21338, PX_21286, PY_21287, H7_21303, c2_21285, any2_21347); });
{ double i_21359 = i0_21352;
for (; (i_21359 <= i1_21353); (i_21359 = (i_21359 + 1.0))) {
(void)({ Value t34544 = add(X0_21299, Value((i_21359 * num(dX_21301)))); f2173(t34544, Value(i_21359), M7_21298, bare6_21311, on14_21342, Q6_21297, pen7_21350, z_21338, PX_21286, PY_21287, H7_21303, c2_21285, any2_21347); });
} }
(void)f2173(g0_21348, ({ const Value t34545[] = {Value((i1_21353 + 1.0)), Value(0.0), M7_21298}; call(G.clamp12_2557, undefined, t34545, uint32_t(3)); }), M7_21298, bare6_21311, on14_21342, Q6_21297, pen7_21350, z_21338, PX_21286, PY_21287, H7_21303, c2_21285, any2_21347);
}
}
(void)(from4_21346 = Value(Jmax(num(from4_21346), num(g1_21349))));
}
}
if (!truthy(any2_21347->v)) {
continue;
}
(void)({ const Value t34547 = ({ const Value t34546[] = {f2168(k_21339, mixc18_21290, WHITE36_21292, L5_21291, BLACK23_21293, white2_21308), Value((a2_21340 * f2170(get(get(q2_21344, NM(152), SITE(22254)), NM(193), SITE(22255)))))}; call(css12_21289, undefined, t34546, uint32_t(2)); }); set(c2_21285, NM(289), t34547, SITE(22256)); t34547; });
(void)({ const double t34548 = W9_21341; set(c2_21285, NM(290), Value(t34548), SITE(22257)); t34548; });
(void)({ const Value t34549 = c2_21285; invoke(t34549, NM(291), SITE(22258), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80373
Value w2208(const Call& c) { (void)c;     Value q2_21443 = c[0]; 
return Value(less(get(q2_21443, NM(740), SITE(22316)), Value(0.02), 1));
}
// sunLines 81363
Value f2267(Value K2_22019) { Globals& G = *now_; 
double d_22020 = ({ Value t35728 = get(get(get(K2_22019, NM(544), SITE(22745)), NM(501), SITE(22746)), NM(550), SITE(22747)); (num(t35728) - num(get(K2_22019, NM(545), SITE(22748)))); });
(void)(d_22020 = ({ double t35731 = d_22020; (t35731 - ({ double t35730 = G.TAU34_2636; (t35730 * Jround(({ double t35729 = d_22020; (t35729 / G.TAU34_2636); }))); })); }));
Value el2_22021 = get(get(get(K2_22019, NM(544), SITE(22749)), NM(501), SITE(22750)), NM(547), SITE(22751)); double co_22022 = std::cos(d_22020); double near14_22023 = (Jsign(({ const double t35732 = co_22022; truthy(t35732) ? t35732 : 1.0; })) * Jmax(0.04, std::fabs(co_22022)));
return made(SHAPE(421), {({ Value t35736 = ({ Value t35734 = get(get(K2_22019, NM(488), SITE(22752)), NM(7), SITE(22753)); add(t35734, Value((({ Value t35733 = get(K2_22019, NM(526), SITE(22754)); (num(t35733) - num(get(get(K2_22019, NM(488), SITE(22755)), NM(7), SITE(22756)))); }) / 2.0))); }); add(t35736, Value((({ Value t35735 = get(K2_22019, NM(116), SITE(22757)); (num(t35735) * std::sin(d_22020)); }) / near14_22023))); }), Value(({ Value t35739 = get(K2_22019, NM(867), SITE(22758)); (num(t35739) - (({ Value t35738 = get(K2_22019, NM(116), SITE(22759)); (num(t35738) * std::tan(num(({ const Value t35737[] = {el2_22021, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35737, uint32_t(3)); })))); }) / near14_22023)); })), Value((near14_22023 * std::cos(num(el2_22021)))), el2_22021});
}
// function 85827
Value w2510(const Call& c) { (void)c;     Value t_24196 = c[0]; 
return Value(!truthy(get(t_24196, NM(102), SITE(26424))));
}
// lift6 85858
Value f2515(Value X_24233, Value world_22160) { 
return ({ const Value t41944 = world_22160; ({ const Value t41945[] = {X_24233}; invoke(t41944, NM(42), SITE(26547), t41945, uint32_t(1)); }); });
}
// big4 82278
Value f2612(Value v2_24823, Value m3_24824, Value real3_24825, Value st6_22161, Box* f3_22179) { 
return ({ const Value t43282 = ({ const Value t43281 = get(st6_22161, NM(1463), SITE(27346)); !truthy(t43281) ? t43281 : real3_24825; }); truthy(t43282) ? t43282 : Value(Jmax(1.0, (num(v2_24823) / num((truthy(get(st6_22161, NM(1463), SITE(27347))) ? Value(((900.0 * num(m3_24824)) / num(f3_22179->v))) : m3_24824))))); });
}
Value w2612(const Call& c) { (void)c; const Value st6_22161 = c.fn->held_()[0]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2612(c[0], c[1], c[2], st6_22161, f3_22179)); }
// nearAt 82749
Value f2635(Value X_24946, Value world_22160) { Globals& G = *now_; 
return ({ const Value t43495[] = {({ const Value t43496 = world_22160; ({ const Value t43497[] = {X_24946}; invoke(t43496, NM(661), SITE(27462), t43497, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43495, uint32_t(1)); });
}
// function 82840
Value w2643(const Call& c) { (void)c;   Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24971 = c[0]; 
return Value(((equal(get(i_24971, NM(83), SITE(27490)), TX(61)) && less(Value((num(get(i_24971, NM(103), SITE(27491))) - 260.0)), X1_22295->v, 0)) && less(add(get(i_24971, NM(101), SITE(27492)), Value(260.0)), X0_22294->v, 1)));
}
// laneSign 82919
Value w2664(const Call& c) { (void)c;   Box* board10_22416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22417 = c.fn->held_()[1]; const Value st6_22161 = c.fn->held_()[2]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22159 = c.fn->held_()[11]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22160 = c.fn->held_()[13]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_25025 = c[0]; 
return ({ Value t43603 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2237(t43603, e_25025, board10_22416->v, laneTxt_22417, f2636(get(e_25025, NM(103), SITE(27548)), world_22160, land2_22176)); });
}
// function 86438
Value w2708(const Call& c) { (void)c;   Box* mine7_22442 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25252 = c[0]; 
return ({ const Value t43746 = mine7_22442->v; ({ const Value t43747[] = {q2_25252}; invoke(t43746, NM(372), SITE(27620), t43747, uint32_t(1)); }); });
}
// function 95193
Value w2949(const Call& c) { (void)c;   const Value x_26866 = c.fn->held_()[0]; const double d_26868 = num(c.fn->held_()[1]); const double y_26867 = num(c.fn->held_()[2]);  const Value t47137 = listOf(c[0]); Value a2_26873 = element(t47137, 0.0); Value b_26874 = element(t47137, 1.0); 
return listed({add(x_26866, Value((num(a2_26873) * d_26868))), add(Value(y_26867), b_26874)});
}
// function 97162
Value w2957(const Call& c) { (void)c;     Value a2_26933 = c[0]; Value b_26934 = c[1]; 
return Value(({ Value t47365 = lengthOf(b_26934, SITE(29900)); (num(t47365) - num(lengthOf(a2_26933, SITE(29901)))); }));
}
// function 97312
Value w2971(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_27014 = c.fn->held_()[0]; const double H7_27018 = num(c.fn->held_()[1]); const double W9_27016 = num(c.fn->held_()[2]); const Value L5_26995 = c.fn->held_()[3]; Box* g_27013 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_27002 = num(c.fn->held_()[5]); const Value sd_26994 = c.fn->held_()[6]; const Value zr_26991 = c.fn->held_()[7];  Value K3_27026 = c[0]; Value P15_27027 = c[1]; 
Value q2_27028 = ({ Value t47534 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47534, double(i32((num(f2968(Value(5.0), sd_26994, zr_26991, g_27013)) * 5.0)) | i32(0.0))); }); double k_27029 = double(i32((num(f2968(Value(4.0), sd_26994, zr_26991, g_27013)) * 5.0)) | i32(0.0));
(void)({ const Value t47535 = P15_27027; ({ const Value t47536[] = {((k_27029 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27018 * 0.9))}), listed({Value((W9_27016 * 0.3)), Value(H7_27018)}), listed({Value((W9_27016 * 0.7)), Value(H7_27018)}), listed({Value(W9_27016), Value((H7_27018 * 0.9))}), listed({Value(W9_27016), Value((-9.0))})}) : ((k_27029 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27018 * 0.7))}), listed({Value((W9_27016 * 0.4)), Value((H7_27018 * 0.7))}), listed({Value((W9_27016 * 0.4)), Value(H7_27018)}), listed({Value((W9_27016 * 0.8)), Value(H7_27018)}), listed({Value((W9_27016 * 0.8)), Value((H7_27018 * 0.82))}), listed({Value(W9_27016), Value((H7_27018 * 0.82))}), listed({Value(W9_27016), Value((-9.0))})}) : ((k_27029 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27018 * 0.8))}), listed({Value((W9_27016 * 0.5)), Value(H7_27018)}), listed({Value(W9_27016), Value((H7_27018 * 0.86))}), listed({Value(W9_27016), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_27018)}), listed({Value(W9_27016), Value(H7_27018)}), listed({Value(W9_27016), Value((-9.0))})})))), q2_27028}; invoke(t47535, NM(487), SITE(30049), t47536, uint32_t(2)); }); });
if (less(get(L5_26995, NM(65), SITE(30050)), Value(0.02), 0)) {
return undefined;
}
Value l_27030 = get(get(K3_27026, NM(207), SITE(30051)), NM(65), SITE(30052));
if (less(f2968(Value(6.0), sd_26994, zr_26991, g_27013), Value(0.5), 0)) {
(void)f2972(K3_27026, P15_27027, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_27018, W9_27016);
} else {
(void)({ const Value t47537[] = {K3_27026, P15_27027, Value(function(w2973, "", 2, {Value(reinterpret_cast<uint64_t>(g_27013), 0), Value(H7_27018), Value(W9_27016)}, 2))}; call(G.alive_2630, undefined, t47537, uint32_t(3)); });
}
{ double e_27037 = 0.0;
for (; (e_27037 < 7.0); (e_27037 = (e_27037 + 1.0))) {
(void)({ const Value t47539 = P15_27027; ({ const Value t47540[] = {Value((W9_27016 * (0.1 + (0.8 * num(({ const Value t47541[] = {g_27013->v, Value(e_27037), Value(1.0)}; call(G.hash_268, undefined, t47541, uint32_t(3)); })))))), Value(((H7_27018 * 0.72) * num(({ const Value t47542[] = {g_27013->v, Value(e_27037), Value(2.0)}; call(G.hash_268, undefined, t47542, uint32_t(3)); })))), ({ const Value t47543[] = {Value(((2.4 * m3_27002) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47543, uint32_t(3)); }), G.WARM3_1031, Value(0.75), ({ const Value t47544[] = {g_27013->v, Value(e_27037), Value(3.0)}; call(G.hash_268, undefined, t47544, uint32_t(3)); })}; invoke(t47539, NM(133), SITE(30053), t47540, uint32_t(6)); }); });
} }
(void)({ const Value t47545[] = {K3_27026, P15_27027, Value(function(w2974, "", 2, {Value(H7_27018), Value(W9_27016), Value(reinterpret_cast<uint64_t>(g_27013), 0), l_27030}, 2))}; call(G.alive_2630, undefined, t47545, uint32_t(3)); });
(void)({ const Value t47546 = P15_27027; ({ const Value t47547[] = {Value((W9_27016 / 2.0)), Value(H7_27018), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47546, NM(133), SITE(30054), t47547, uint32_t(5)); }); });
return undefined;
}
// g 97338
double f2982(Value X_27068, Value K2_27044) { 
return ({ Value t47635 = ({ const Value t47631 = get(K2_27044, NM(515), SITE(30128)); ({ const Value t47632[] = {X_27068}; invoke(t47631, NM(42), SITE(30129), t47632, uint32_t(1)); }); }); (num(t47635) - num(({ const Value t47633 = get(K2_27044, NM(515), SITE(30130)); ({ const Value t47634[] = {get(K2_27044, NM(103), SITE(30131))}; invoke(t47633, NM(42), SITE(30132), t47634, uint32_t(1)); }); }))); });
}
// r4 99733
Value f3029(Value n3_27377, Value world_27355, Box* i_27372) { Globals& G = *now_; 
return ({ const Value t48311[] = {get(world_27355, NM(516), SITE(30496)), add(Value(2200.0), n3_27377), i_27372->v}; call(G.hash_268, undefined, t48311, uint32_t(3)); });
}
Value w3029(const Call& c) { (void)c; const Value world_27355 = c.fn->held_()[0]; Box* i_27372 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3029(c[0], world_27355, i_27372)); }
// road2 99953
Value w3051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27562 = c[0]; const Value t48732 = c[1]; needObject(t48732); Value A3_27563 = get(t48732, NM(1510), SITE(30765)); Value N8_27564 = get(t48732, NM(556), SITE(30766)); Value M7_27565 = get(t48732, NM(1424), SITE(30767)); Value X0_27566 = get(t48732, NM(613), SITE(30768)); Value dX_27567 = get(t48732, NM(1422), SITE(30769)); Value P15_27568 = get(t48732, NM(887), SITE(30770)); 
const Value t48733 = K2_27562; needObject(t48733); Value c2_27569 = get(t48733, NM(186), SITE(30771)); Value css12_27570 = get(t48733, NM(479), SITE(30772)); Value mixc18_27571 = get(t48733, NM(480), SITE(30773)); Value L5_27572 = get(t48733, NM(207), SITE(30774)); Value PX_27573 = get(t48733, NM(523), SITE(30775)); Value PY_27574 = get(t48733, NM(524), SITE(30776)); Value world_27575 = get(t48733, NM(515), SITE(30777)); Value sandy2_27576 = get(K2_27562, NM(611), SITE(30778)); Value wet7_27577 = get(get(K2_27562, NM(504), SITE(30779)), NM(729), SITE(30780)); Value base11_27578 = ({ const Value t48734[] = {sandy2_27576, get(L5_27572, NM(104), SITE(30781)), Value((0.25 * num(get(L5_27572, NM(65), SITE(30782)))))}; call(mixc18_27571, undefined, t48734, uint32_t(3)); }); Value X1_27579 = add(X0_27566, Value((num(M7_27565) * num(dX_27567)))); Value sd_27580 = get(world_27575, NM(516), SITE(30783));
(void)({ N8_27564; undefined; });
Value has10_27582 = ({ const Value t48737 = get(({ Value t48735 = get(K2_27562, NM(619), SITE(30784)); element(t48735, get(K2_27562, NM(620), SITE(30785))); }), NM(706), SITE(30786)); truthy(t48737) ? t48737 : get(({ Value t48736 = get(K2_27562, NM(619), SITE(30787)); element(t48736, get(K2_27562, NM(622), SITE(30788))); }), NM(706), SITE(30789)); });
if (truthy(has10_27582)) {
{
Value a2_27589 = null;

{ double i_27605 = 0.0;
for (; less(Value(i_27605), M7_27565, 2); (void)(i_27605 = (i_27605 + 2.0))) {
{
Value X_27606 = add(X0_27566, Value((i_27605 * num(dX_27567)))); bool g_27607 = f3052(X_27606, world_27575, K2_27562);
if ((g_27607 && equal(a2_27589, null))) {
(void)(a2_27589 = X_27606);
}
if ((!g_27607 && !equal(a2_27589, null))) {
{
(void)f3054(a2_27589, X_27606, dX_27567, c2_27569, X0_27566, M7_27565, PX_27573, A3_27563, K2_27562, css12_27570, mixc18_27571, base11_27578, L5_27572, sd_27580, PY_27574, world_27575);
(void)(a2_27589 = null);
}
}
}
} }
if (!equal(a2_27589, null)) {
(void)f3054(a2_27589, X1_27579, dX_27567, c2_27569, X0_27566, M7_27565, PX_27573, A3_27563, K2_27562, css12_27570, mixc18_27571, base11_27578, L5_27572, sd_27580, PY_27574, world_27575);
}
}
}
double dryness_27584 = ({ double t48742 = (truthy(({ const Value t48741 = get(({ Value t48739 = get(K2_27562, NM(619), SITE(30790)); element(t48739, get(K2_27562, NM(620), SITE(30791))); }), NM(719), SITE(30792)); truthy(t48741) ? t48741 : get(({ Value t48740 = get(K2_27562, NM(619), SITE(30793)); element(t48740, get(K2_27562, NM(622), SITE(30794))); }), NM(719), SITE(30795)); })) ? 1.0 : 0.55); (t48742 * (1.0 - (0.7 * num(wet7_27577)))); });
for (Walk t48743(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48743.next();) { const Value t48744 = listOf(t48743.now()); Value side8_27608 = element(t48744, 0.0); Value off3_27609 = element(t48744, 1.0); Value w0_27610 = element(t48744, 2.0);
{
(void)({ const Value t48745 = c2_27569; invoke(t48745, NM(119), SITE(30796), nullptr, uint32_t(0)); });
Value l_27611 = Value(array());
{ double X_27612 = (std::floor((num(X0_27566) / 3.0)) * 3.0);
for (; ({ double t48747 = X_27612; less(Value(t48747), add(X1_27579, Value(3.0)), 2); }); (void)(X_27612 = (X_27612 + 3.0))) {
{
double k_27613 = double(i32(num(({ const Value t48748[] = {Value(((X_27612 - num(X0_27566)) / num(dX_27567))), Value(0.0), M7_27565}; call(G.clamp4_264, undefined, t48748, uint32_t(3)); }))) | i32(0.0)); double q2_27614 = (Jmax(0.0, ({ double t48751 = (0.35 + (0.9 * num(({ const Value t48749[] = {sd_27580, Value((less(side8_27608, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27612 / 26.0))}; call(G.noise_269, undefined, t48749, uint32_t(3)); })))); (t48751 + (0.8 * Jmax(0.0, num(({ const Value t48750[] = {sd_27580, Value(1835.0), Value((X_27612 / 210.0))}; call(G.noise_269, undefined, t48750, uint32_t(3)); }))))); })) * dryness_27584); Value z_27615 = (less(side8_27608, Value(0.0), 1) ? add(element(A3_27563, k_27613), w0_27610) : off3_27609);
(void)({ const Value t48752 = l_27611; ({ const Value t48753[] = {listed({Value(X_27612), z_27615, Value(q2_27614)})}; invoke(t48752, NM(2), SITE(30797), t48753, uint32_t(1)); }); });
}
} }
(void)({ const Value t48754 = l_27611; ({ const Value t48755[] = {Value(function(w3055, "", 2, {c2_27569, PX_27573, PY_27574, world_27575}, 2))}; invoke(t48754, NM(21), SITE(30798), t48755, uint32_t(1)); }); });
{ double i_27619 = (num(lengthOf(l_27611, SITE(30799))) - 1.0);
for (; (i_27619 >= 0.0); (i_27619 = (i_27619 - 1.0))) {
{
const Value t48757 = listOf(element(l_27611, i_27619)); Value X_27620 = element(t48757, 0.0); Value z_27621 = element(t48757, 1.0); Value q2_27622 = element(t48757, 2.0);
(void)({ const Value t48758 = c2_27569; ({ const Value t48759[] = {({ const Value t48760[] = {X_27620, Value((num(z_27621) - (num(side8_27608) * num(add(Value((num(q2_27622) * 1.3)), w0_27610)))))}; call(PX_27573, undefined, t48760, uint32_t(2)); }), f3053(X_27620, Value((num(z_27621) - (num(side8_27608) * num(add(Value((num(q2_27622) * 1.3)), w0_27610))))), PY_27574, world_27575)}; invoke(t48758, NM(276), SITE(30800), t48759, uint32_t(2)); }); });
}
} }
(void)({ const Value t48761 = c2_27569; invoke(t48761, NM(277), SITE(30801), nullptr, uint32_t(0)); });
(void)({ const Value t48763 = ({ const Value t48762[] = {base11_27578, Value(0.82)}; call(css12_27570, undefined, t48762, uint32_t(2)); }); set(c2_27569, NM(27), t48763, SITE(30802)); t48763; });
(void)({ const Value t48764 = c2_27569; invoke(t48764, NM(204), SITE(30803), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48767 = ({ const Value t48766 = get(({ Value t48765 = get(K2_27562, NM(619), SITE(30804)); element(t48765, get(K2_27562, NM(620), SITE(30805))); }), NM(719), SITE(30806)); !truthy(t48766) ? t48766 : Value(less(get(get(K2_27562, NM(504), SITE(30807)), NM(541), SITE(30808)), Value(4.4), 1)); }); !truthy(t48767) ? t48767 : Value(less(wet7_27577, Value(0.2), 0)); }))) {
{
(void)({ const Value t48771 = ({ const Value t48768[] = {({ const Value t48769[] = {base11_27578, G.WHITE12_3107, Value(0.2)}; call(mixc18_27571, undefined, t48769, uint32_t(3)); }), Value((0.16 * num(({ const Value t48770[] = {Value(((num(get(get(K2_27562, NM(504), SITE(30809)), NM(541), SITE(30810))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48770, uint32_t(1)); }))))}; call(css12_27570, undefined, t48768, uint32_t(2)); }); set(c2_27569, NM(289), t48771, SITE(30811)); t48771; });
(void)({ const double t48772 = 1.6; set(c2_27569, NM(290), Value(t48772), SITE(30812)); t48772; });
(void)({ const Value t48773 = c2_27569; invoke(t48773, NM(119), SITE(30813), nullptr, uint32_t(0)); });
{ double e_27623 = 0.0;
for (; (e_27623 < 14.0); (e_27623 = (e_27623 + 1.0))) {
{
double v_27624 = (({ double t48776 = Jsign(({ const double t48775 = (-num(get(get(K2_27562, NM(504), SITE(30814)), NM(505), SITE(30815)))); truthy(t48775) ? t48775 : (-1.0); })); (t48776 * num(get(get(K2_27562, NM(504), SITE(30816)), NM(541), SITE(30817)))); }) * 1.6); double L__27625 = (num(X1_27579) - num(X0_27566)); Value X_27626 = add(X0_27566, Value(Jmod((Jmod(({ double t48777 = ((e_27623 * 7.77) * 13.0); (t48777 + (num(get(K2_27562, NM(507), SITE(30818))) * v_27624)); }), L__27625) + L__27625), L__27625))); double z_27627 = (25.5 + (9.0 * num(({ const Value t48778[] = {Value(e_27623), Value(5.0)}; call(G.hash_268, undefined, t48778, uint32_t(2)); }))));
{ double q2_27628 = 0.0;
for (; (q2_27628 <= 6.0); (q2_27628 = (q2_27628 + 1.0))) {
(void)({ const Value t48780 = c2_27569; const Value t48781 = element(t48780, (truthy(q2_27628) ? TX(257) : TX(258))); ({ const Value t48782[] = {({ const Value t48783[] = {add(X_27626, Value((q2_27628 * 1.2))), Value((z_27627 + (0.5 * std::sin(({ double t48785 = ({ double t48784 = q2_27628; (t48784 + e_27623); }); (t48785 + (num(get(K2_27562, NM(507), SITE(30819))) * 2.0)); })))))}; call(PX_27573, undefined, t48783, uint32_t(2)); }), Value((num(f3053(X_27626, Value(z_27627), PY_27574, world_27575)) - 1.0))}; call(t48781, t48780, t48782, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48786 = c2_27569; invoke(t48786, NM(291), SITE(30820), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tarp 100258
Value w3064(const Call& c) { (void)c;     Value S44_27668 = c[0]; Value x_27669 = c[1]; Value w_27670 = c[2]; Value h4_27671 = c[3]; Value col_27672 = c[4]; Value t48910 = c[5]; if (t48910.undef()) t48910 = Value(object()); const Value t48911 = t48910; needObject(t48911); Value stripe_27673 = get(t48911, NM(348), SITE(30892)); Value t48912 = get(t48911, NM(675), SITE(30893)); if (t48912.undef()) t48912 = Value(0.25); Value slope2_27674 = t48912; 
const Value t48913 = S44_27668; needObject(t48913); Value P15_27675 = get(t48913, NM(887), SITE(30894)); Value mat5_27676 = get(t48913, NM(484), SITE(30895)); Value r4_27677 = get(t48913, NM(61), SITE(30896));
(void)({ const Value t48914 = P15_27675; ({ const Value t48915[] = {listed({listed({listed({Value(((num(x_27669) - (num(w_27670) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27669) - (num(w_27670) / 2.0)) + 0.1)), h4_27671})}), listed({listed({Value((num(add(x_27669, Value((num(w_27670) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27669, Value((num(w_27670) / 2.0)))) - 0.1)), add(h4_27671, slope2_27674)})})}), get(S44_27668, NM(53), SITE(30897)), get(S44_27668, NM(407), SITE(30898))}; invoke(t48914, NM(210), SITE(30899), t48915, uint32_t(3)); }); });
Value top3_27678 = listed({listed({Value(((num(x_27669) - (num(w_27670) / 2.0)) - 0.3)), Value((num(h4_27671) - 0.16))}), listed({Value((num(x_27669) - (num(w_27670) / 2.0))), add(h4_27671, Value(0.12))}), listed({add(x_27669, Value((num(w_27670) * 0.1))), Value((num(add(h4_27671, Value((num(slope2_27674) * 0.6)))) - 0.05))}), listed({add(add(x_27669, Value((num(w_27670) / 2.0))), Value(0.1)), add(add(h4_27671, slope2_27674), Value(0.12))}), listed({add(add(x_27669, Value((num(w_27670) / 2.0))), Value(0.35)), Value((num(add(h4_27671, slope2_27674)) - 0.2))})}); Value low9_27679 = Value(array());
{ double e_27680 = 6.0;
for (; (e_27680 >= 0.0); (e_27680 = (e_27680 - 1.0))) {
(void)({ const Value t48917 = low9_27679; ({ const Value t48918[] = {listed({Value(({ double t48920 = ((num(x_27669) - (num(w_27670) / 2.0)) - 0.3); (t48920 + (({ Value t48919 = add(w_27670, Value(0.65)); (num(t48919) * e_27680); }) / 6.0)); })), Value(({ double t48924 = ({ double t48922 = ({ double t48921 = (num(h4_27671) - 0.18); (t48921 + (((num(slope2_27674) * e_27680) / 6.0) * 0.9)); }); (t48922 - (truthy(double(i32(e_27680) & i32(1.0))) ? 0.0 : 0.13)); }); (t48924 - (0.04 * num(({ const Value t48923[] = {Value((40.0 + e_27680))}; call(r4_27677, undefined, t48923, uint32_t(1)); })))); }))})}; invoke(t48917, NM(2), SITE(30900), t48918, uint32_t(1)); }); });
} }
(void)({ const Value t48925 = P15_27675; ({ const Value t48926[] = {({ Arr* t48927 = array(2); spread(t48927, top3_27678); spread(t48927, low9_27679); Value{t48927}; }), ({ const Value t48928[] = {col_27672}; call(mat5_27676, undefined, t48928, uint32_t(1)); })}; invoke(t48925, NM(487), SITE(30901), t48926, uint32_t(2)); }); });
if (truthy(stripe_27673)) {
{ double e_27681 = 0.0;
for (; (e_27681 < 3.0); (e_27681 = (e_27681 + 1.0))) {
{
double a2_27682 = ({ double t48930 = (num(x_27669) - (num(w_27670) / 2.0)); (t48930 + (num(w_27670) * (0.08 + (e_27681 * 0.33)))); }); double b_27683 = (num(w_27670) * 0.15); Value y_27684 = add(h4_27671, Value((num(slope2_27674) * (0.08 + (e_27681 * 0.33)))));
(void)({ const Value t48931 = P15_27675; ({ const Value t48932[] = {listed({listed({Value(a2_27682), add(y_27684, Value(0.08))}), listed({Value((a2_27682 + b_27683)), add(y_27684, Value(0.1))}), listed({Value(((a2_27682 + b_27683) + 0.06)), Value((num(y_27684) - 0.24))}), listed({Value((a2_27682 - 0.04)), Value((num(y_27684) - 0.24))})}), ({ const Value t48933[] = {stripe_27673}; call(mat5_27676, undefined, t48933, uint32_t(1)); }), Value(false)}; invoke(t48931, NM(487), SITE(30902), t48932, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 103764
Value w3185(const Call& c) { (void)c;   const double X_28676 = num(c.fn->held_()[0]); const Value z_28650 = c.fn->held_()[1];  Value q2_28685 = c[0]; 
return Value(({ double t51045 = std::fabs((num(get(q2_28685, NM(103), SITE(32144))) - X_28676)); (t51045 < (45.0 + (num(z_28650) * 0.1))); }));
}
// h4 103772
Value f3187(double X_28707, Value dx_28691, Value i0_28688, Value N8_28689, Value Y_28693) { Globals& G = *now_; 
Value u_28708 = ({ const Value t51197[] = {Value(((X_28707 / num(dx_28691)) - num(i0_28688))), Value(0.0), Value((num(N8_28689) - 1.001))}; call(G.clamp4_264, undefined, t51197, uint32_t(3)); }); double j_28709 = double(i32(num(u_28708)) | i32(0.0));
return ({ const Value t51198[] = {element(Y_28693, j_28709), element(Y_28693, (j_28709 + 1.0)), Value((num(u_28708) - j_28709))}; call(G.mix3_265, undefined, t51198, uint32_t(3)); });
}
// function 104188
Value w3217(const Call& c) { (void)c;   const double fl_28997 = num(c.fn->held_()[0]);  Value __29000 = c[0]; Value e_29001 = c[1]; 
return listed({listed({Value((2.0 + (num(e_29001) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_29001) * 3.6))), Value(((fl_28997 * 3.3) + 1.5))})});
}
// barerows 105606
Value f3244(Value c2_29239, Value rows6_29240, double m3_29241, double mb_29242, Value col_29243) { 
(void)({ const Value t52210 = col_29243; set(c2_29239, NM(289), t52210, SITE(32775)); t52210; });
(void)({ const Value t52211 = c2_29239; invoke(t52211, NM(119), SITE(32776), nullptr, uint32_t(0)); });
for (Walk t52212(rows6_29240); t52212.next();) { const Value t52213 = listOf(t52212.now()); Value x_29244 = element(t52213, 0.0); Value y_29245 = element(t52213, 1.0); Value xb_29246 = element(t52213, 2.0); Value yb_29247 = element(t52213, 3.0);
{
(void)({ const Value t52214 = c2_29239; ({ const Value t52215[] = {x_29244, y_29245}; invoke(t52214, NM(326), SITE(32777), t52215, uint32_t(2)); }); });
(void)({ const Value t52216 = c2_29239; ({ const Value t52217[] = {x_29244, Value((num(y_29245) - (1.5 * m3_29241)))}; invoke(t52216, NM(276), SITE(32778), t52217, uint32_t(2)); }); });
(void)({ const Value t52218 = c2_29239; ({ const Value t52219[] = {xb_29246, yb_29247}; invoke(t52218, NM(326), SITE(32779), t52219, uint32_t(2)); }); });
(void)({ const Value t52220 = c2_29239; ({ const Value t52221[] = {xb_29246, Value((num(yb_29247) - (1.5 * mb_29242)))}; invoke(t52220, NM(276), SITE(32780), t52221, uint32_t(2)); }); });
}
}
(void)({ const double t52222 = Jmax(0.7, (0.11 * m3_29241)); set(c2_29239, NM(290), Value(t52222), SITE(32781)); t52222; });
(void)({ const Value t52223 = c2_29239; invoke(t52223, NM(291), SITE(32782), nullptr, uint32_t(0)); });
(void)({ const Value t52224 = c2_29239; invoke(t52224, NM(119), SITE(32783), nullptr, uint32_t(0)); });
for (Walk t52225(rows6_29240); t52225.next();) { const Value t52226 = listOf(t52225.now()); Value x_29248 = element(t52226, 0.0); Value y_29249 = element(t52226, 1.0); Value xb_29250 = element(t52226, 2.0); Value yb_29251 = element(t52226, 3.0);
for (Walk t52227(((m3_29241 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52227.next();) { Value h4_29252 = t52227.now();
{
(void)({ const Value t52228 = c2_29239; ({ const Value t52229[] = {x_29248, Value((num(y_29249) - (num(h4_29252) * m3_29241)))}; invoke(t52228, NM(326), SITE(32784), t52229, uint32_t(2)); }); });
(void)({ const Value t52230 = c2_29239; ({ const Value t52231[] = {xb_29250, Value((num(yb_29251) - (num(h4_29252) * mb_29242)))}; invoke(t52230, NM(276), SITE(32785), t52231, uint32_t(2)); }); });
}
}
}
(void)({ const double t52232 = Jmax(0.4, (0.025 * m3_29241)); set(c2_29239, NM(290), Value(t52232), SITE(32786)); t52232; });
(void)({ const Value t52233 = c2_29239; invoke(t52233, NM(291), SITE(32787), nullptr, uint32_t(0)); });
(void)({ const Value t52234 = c2_29239; invoke(t52234, NM(119), SITE(32788), nullptr, uint32_t(0)); });
for (Walk t52235(rows6_29240); t52235.next();) { const Value t52236 = listOf(t52235.now()); Value x_29253 = element(t52236, 0.0); Value y_29254 = element(t52236, 1.0); Value xb_29255 = element(t52236, 2.0); Value yb_29256 = element(t52236, 3.0);
{ double e_29257 = 1.0;
for (; (e_29257 < 9.0); (e_29257 = (e_29257 + 1.0))) {
{
double u_29258 = (e_29257 / 9.0); double w_29259 = ((u_29258 * mb_29242) / ((m3_29241 * (1.0 - u_29258)) + (u_29258 * mb_29242))); double s2_29260 = ((m3_29241 * (1.0 - w_29259)) + (mb_29242 * w_29259)); Value X_29261 = add(x_29253, Value(((num(xb_29255) - num(x_29253)) * w_29259))); Value Y_29262 = add(y_29254, Value(((num(yb_29256) - num(y_29254)) * w_29259))); double d_29263 = ((truthy(double(i32(e_29257) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29260);
(void)({ const Value t52238 = c2_29239; ({ const Value t52239[] = {X_29261, Y_29262}; invoke(t52238, NM(326), SITE(32789), t52239, uint32_t(2)); }); });
(void)({ const Value t52240 = c2_29239; ({ const Value t52241[] = {Value((num(X_29261) - (d_29263 * 0.4))), Value((num(Y_29262) - (0.45 * s2_29260)))}; invoke(t52240, NM(276), SITE(32790), t52241, uint32_t(2)); }); });
(void)({ const Value t52242 = c2_29239; ({ const Value t52243[] = {add(X_29261, Value(d_29263)), Value((num(Y_29262) - (0.8 * s2_29260)))}; invoke(t52242, NM(276), SITE(32791), t52243, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52244 = Jmax(0.5, (0.08 * m3_29241)); set(c2_29239, NM(290), Value(t52244), SITE(32792)); t52244; });
(void)({ const Value t52245 = c2_29239; invoke(t52245, NM(291), SITE(32793), nullptr, uint32_t(0)); });
return undefined;
}
// street3 105838
Value f3264(Value K2_29432, double G23_29433, Value draw5_29434, double free4_29435, Value rooms2_29436) { Globals& G = *now_; 
const Value t52690 = K2_29432; needObject(t52690); Value world_29437 = get(t52690, NM(515), SITE(32979)); Value right2_29438 = get(t52690, NM(526), SITE(32980)); Value box11_29439 = get(t52690, NM(488), SITE(32981)); Value PX_29440 = get(t52690, NM(523), SITE(32982)); Value PY_29441 = get(t52690, NM(524), SITE(32983)); Value f3_29442 = get(t52690, NM(116), SITE(32984)); Value dz_29443 = get(t52690, NM(517), SITE(32985)); Value s2_29444 = get(t52690, NM(103), SITE(32986)); Value around2_29445 = get(t52690, NM(450), SITE(32987)); Value clearOf_29446 = get(t52690, NM(530), SITE(32988)); Value c2_29447 = get(t52690, NM(186), SITE(32989)); double z_29448 = 60.0; double m3_29449 = (num(f3_29442) / num(add(Value(z_29448), dz_29443))); double a2_29450 = (std::floor(((num(s2_29444) - ((({ Value t52692 = ({ const Value t52691[] = {s2_29444, Value(z_29448)}; call(PX_29440, undefined, t52691, uint32_t(2)); }); (num(t52692) - num(get(box11_29439, NM(7), SITE(32990)))); }) + 60.0) / m3_29449)) / G23_29433)) - 1.0); double b_29451 = std::ceil((num(add(s2_29444, Value((((num(right2_29438) - num(({ const Value t52693[] = {s2_29444, Value(z_29448)}; call(PX_29440, undefined, t52693, uint32_t(2)); }))) + 40.0) / m3_29449)))) / G23_29433)); Value mat5_29452 = ({ const Value t52694[] = {K2_29432}; call(G.near6_3193, undefined, t52694, uint32_t(1)); }); Value ink2_29453 = ({ const Value t52695 = K2_29432; ({ const Value t52696[] = {get(K2_29432, NM(49), SITE(32991)), Value(0.7)}; invoke(t52695, NM(479), SITE(32992), t52696, uint32_t(2)); }); });
(void)({ const double t52697 = 0.9; set(c2_29447, NM(290), Value(t52697), SITE(32993)); t52697; });
(void)({ const Value t52698 = ink2_29453; set(c2_29447, NM(289), t52698, SITE(32994)); t52698; });
{ Box* i_29454 = box(Value(a2_29450));
for (bool t52699 = false;; t52699 = true) { if (t52699) { i_29454 = box(i_29454->v); (i_29454->v = Value((num(i_29454->v) + 1.0)));
 } if (!less(i_29454->v, Value(b_29451), 2)) break;
{
double X_29455 = (num(i_29454->v) * G23_29433); Value r4_29456 = Value(function(w3265, "r4", 1, {world_29437, Value(reinterpret_cast<uint64_t>(i_29454), 0)}, 2)); Value t_29457 = ({ const Value t52700[] = {K2_29432, Value(X_29455), Value((X_29455 + G23_29433))}; call(G.homeAt_996, undefined, t52700, uint32_t(3)); });
if (truthy(({ const bool t52704 = ((!truthy(t_29457) || less(f3265(Value(0.0), world_29437, i_29454), Value(free4_29435), 1)) || !truthy(({ const Value t52701[] = {Value((X_29455 + (G23_29433 / 2.0))), Value(((G23_29433 / 2.0) + 18.0))}; call(clearOf_29446, undefined, t52701, uint32_t(2)); }))); t52704 ? Value(t52704) : ({ const Value t52702 = around2_29445; ({ const Value t52703[] = {Value(function(w3266, "", 1, {Value(X_29455), Value(G23_29433), rooms2_29436}, 2))}; invoke(t52702, NM(73), SITE(32995), t52703, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29458 = ({ const Value t52705[] = {Value(X_29455), Value(z_29448)}; call(PX_29440, undefined, t52705, uint32_t(2)); }); Value y_29459 = add(({ const Value t52706[] = {({ const Value t52707 = world_29437; ({ const Value t52708[] = {Value((X_29455 + (G23_29433 / 2.0)))}; invoke(t52707, NM(42), SITE(32996), t52708, uint32_t(1)); }); }), Value(z_29448)}; call(PY_29441, undefined, t52706, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52709[] = {K2_29432, ({ Value t52710 = get(draw5_29434, NM(91), SITE(32997)); add(t52710, i_29454->v); }), x_29458, y_29459, Value(m3_29449), listed({Value((-6.0)), Value(130.0), Value((G23_29433 + 8.0)), Value(2.0)}), Value(function(w3267, "", 2, {ink2_29453, draw5_29434, r4_29456, Value(reinterpret_cast<uint64_t>(i_29454), 0), Value(G23_29433), Value(X_29455)}, 2)), Value(function(w3268, "", 1, {x_29458, y_29459, Value(m3_29449), ink2_29453}, 2))}; call(G.kept8_2632, undefined, t52709, uint32_t(8)); });
}
} }
return undefined;
}
// soon2 115473
bool f3403(Value k_30740, Value q2_30678, Value me_30670, Box* A3_30672, bool idle5_30693, Box* tail4_30690, double u_30691) { 
double x_30741 = ({ double t55763 = ({ Value t55762 = element(get(q2_30678, NM(1718), SITE(34760)), k_30740); (num(t55762) - num(get(me_30670, NM(103), SITE(34761)))); }); (t55763 * num(get(A3_30672->v, NM(370), SITE(34762)))); });
return ((idle5_30693 && (std::fabs(x_30741) < 60.0)) || ((x_30741 > ((-8.0) - num(get(me_30670, NM(85), SITE(34763))))) && less(Value(x_30741), add(add(tail4_30690->v, Value((u_30691 * 7.0))), Value(16.0)), 0)));
}
// columns 117170
Value f3446(Value K2_31027, Value Q6_31028, double z_31029, Value o_31030) { Globals& G = *now_; 
const Value t56194 = listOf(({ const Value t56193[] = {K2_31027, Value(z_31029), Value(50.0)}; call(G.span3_3703, undefined, t56193, uint32_t(3)); })); Value x02_31031 = element(t56194, 0.0); Value x12_31032 = element(t56194, 1.0); double h4_31033 = Jround(num(({ const Value t56195 = Q6_31028; ({ const Value t56196[] = {Value(z_31029)}; invoke(t56195, NM(13), SITE(35077), t56196, uint32_t(1)); }); })));
{ double i_31034 = std::floor((num(x02_31031) / num(get(o_31030, NM(1734), SITE(35078)))));
for (; ({ double t56198 = i_31034; (t56198 <= std::ceil((num(x12_31032) / num(get(o_31030, NM(1734), SITE(35079)))))); }); (i_31034 = (i_31034 + 1.0))) {
{
double X_31035 = ({ double t56201 = ({ double t56200 = (i_31034 + 0.5); (t56200 + (0.3 * (num(({ const Value t56199[] = {get(Q6_31028, NM(516), SITE(35080)), Value(7150.0), Value(double(i32(z_31029) | i32(0.0))), Value(i_31034)}; call(G.hash_268, undefined, t56199, uint32_t(4)); })) - 0.5))); }); (t56201 * num(get(o_31030, NM(1734), SITE(35081)))); });
if ((({ Value t56204 = ({ const Value t56202[] = {get(Q6_31028, NM(516), SITE(35082)), Value(7151.0), Value(double(i32(z_31029) | i32(0.0))), Value(i_31034)}; call(G.hash_268, undefined, t56202, uint32_t(4)); }); less(t56204, ({ const Value t56203 = get(o_31030, NM(87), SITE(35083)); !t56203.none() ? t56203 : Value(0.6); }), 1); }) || less(({ const Value t56205 = Q6_31028; ({ const Value t56206[] = {Value(X_31035), Value(z_31029)}; invoke(t56205, NM(1314), SITE(35084), t56206, uint32_t(2)); }); }), Value((h4_31033 * 0.8)), 0))) {
continue;
}
Value D11_31036 = ({ double t56208 = double(i32((num(({ const Value t56207[] = {get(Q6_31028, NM(516), SITE(35085)), Value(7152.0), Value(i_31034)}; call(G.hash_268, undefined, t56207, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3434(Q6_31028, Value((z_31029 + 2.0)), t56208, made(SHAPE(553), {TX(2301), listed({Value(h4_31033), Value(h4_31033)})})); });
(void)f3436(K2_31027, Q6_31028, D11_31036, Value(X_31035), Value(z_31029), ({ const Value t56209 = Q6_31028; ({ const Value t56210[] = {Value(X_31035)}; invoke(t56209, NM(611), SITE(35086), t56210, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// floor6 117179
Value f3447(Value K2_31037, Value Q6_31038, Value z_31039, Value col_31040, double drop4_31041) { Globals& G = *now_; if (missing(drop4_31041)) drop4_31041 = 0.0; 
if (truthy(get(K2_31037, NM(1728), SITE(35087)))) {
return undefined;
}
const Value t56212 = listOf(({ const Value t56211[] = {K2_31037, z_31039, Value(4.0)}; call(G.span3_3703, undefined, t56211, uint32_t(3)); })); Value x02_31042 = element(t56212, 0.0); Value x12_31043 = element(t56212, 1.0); double a2_31044 = Jmax(num(x02_31042), (num(({ const Value t56213 = Q6_31038; ({ const Value t56214[] = {z_31039}; invoke(t56213, NM(60), SITE(35088), t56214, uint32_t(1)); }); })) - 9.0)); double b_31045 = Jmin(num(x12_31043), num(add(({ const Value t56215 = Q6_31038; ({ const Value t56216[] = {z_31039}; invoke(t56215, NM(129), SITE(35089), t56216, uint32_t(1)); }); }), Value(9.0))));
if ((b_31045 <= a2_31044)) {
return undefined;
}
const Value t56217 = K2_31037; needObject(t56217); Value c2_31046 = get(t56217, NM(186), SITE(35090)); double G23_31047 = Jmax(6.0, (num(z_31039) * 0.06));
(void)({ const Value t56218 = c2_31046; invoke(t56218, NM(119), SITE(35091), nullptr, uint32_t(0)); });

(void)({ const Value t56219 = c2_31046; ({ const Value t56220[] = {({ const Value t56221 = K2_31037; ({ const Value t56222[] = {Value(a2_31044), z_31039}; invoke(t56221, NM(523), SITE(35092), t56222, uint32_t(2)); }); }), f3448(a2_31044, K2_31037, Q6_31038, drop4_31041, z_31039)}; invoke(t56219, NM(326), SITE(35093), t56220, uint32_t(2)); }); });
{ double X_31051 = (std::ceil((a2_31044 / G23_31047)) * G23_31047);
for (; (X_31051 < b_31045); (void)(X_31051 = (X_31051 + G23_31047))) {
(void)({ const Value t56224 = c2_31046; ({ const Value t56225[] = {({ const Value t56226 = K2_31037; ({ const Value t56227[] = {Value(X_31051), z_31039}; invoke(t56226, NM(523), SITE(35094), t56227, uint32_t(2)); }); }), f3448(X_31051, K2_31037, Q6_31038, drop4_31041, z_31039)}; invoke(t56224, NM(276), SITE(35095), t56225, uint32_t(2)); }); });
} }
(void)({ const Value t56228 = c2_31046; ({ const Value t56229[] = {({ const Value t56230 = K2_31037; ({ const Value t56231[] = {Value(b_31045), z_31039}; invoke(t56230, NM(523), SITE(35096), t56231, uint32_t(2)); }); }), f3448(b_31045, K2_31037, Q6_31038, drop4_31041, z_31039)}; invoke(t56228, NM(276), SITE(35097), t56229, uint32_t(2)); }); });
double zb_31049 = Jmax(37.0, (num(z_31039) * 0.45));
(void)({ const Value t56232 = c2_31046; ({ const Value t56233[] = {({ Value t56238 = ({ const Value t56234 = K2_31037; ({ const Value t56235[] = {Value(Jmin(b_31045, num(({ const Value t56236 = Q6_31038; ({ const Value t56237[] = {Value(zb_31049)}; invoke(t56236, NM(129), SITE(35098), t56237, uint32_t(1)); }); })))), Value(zb_31049)}; invoke(t56234, NM(523), SITE(35099), t56235, uint32_t(2)); }); }); add(t56238, Value((less(Value(b_31045), x12_31043, 0) ? 0.0 : 60.0))); }), add(get(K2_31037, NM(521), SITE(35100)), Value(2.0))}; invoke(t56232, NM(276), SITE(35101), t56233, uint32_t(2)); }); });
(void)({ const Value t56239 = c2_31046; ({ const Value t56240[] = {Value(({ Value t56245 = ({ const Value t56241 = K2_31037; ({ const Value t56242[] = {Value(Jmax(a2_31044, num(({ const Value t56243 = Q6_31038; ({ const Value t56244[] = {Value(zb_31049)}; invoke(t56243, NM(60), SITE(35102), t56244, uint32_t(1)); }); })))), Value(zb_31049)}; invoke(t56241, NM(523), SITE(35103), t56242, uint32_t(2)); }); }); (num(t56245) - (less(Value(a2_31044), x02_31042, 1) ? 0.0 : 60.0)); })), add(get(K2_31037, NM(521), SITE(35104)), Value(2.0))}; invoke(t56239, NM(276), SITE(35105), t56240, uint32_t(2)); }); });
(void)({ const Value t56246 = c2_31046; invoke(t56246, NM(277), SITE(35106), nullptr, uint32_t(0)); });
(void)({ const Value t56249 = (equal(Value(kindOf(col_31040)), TX(495)) ? col_31040 : ({ const Value t56247 = K2_31037; ({ const Value t56248[] = {col_31040}; invoke(t56247, NM(479), SITE(35107), t56248, uint32_t(1)); }); })); set(c2_31046, NM(27), t56249, SITE(35108)); t56249; });
(void)({ const Value t56250[] = {Value(function(w3449, "", 0, {c2_31046}, 2))}; call(G.plain2_1077, undefined, t56250, uint32_t(1)); });
return undefined;
}
// function 117686
Value w3497(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31299 = c.fn->held_()[0]; const double X_31375 = num(c.fn->held_()[1]); const double z_31377 = num(c.fn->held_()[2]); const Value busy3_31294 = c.fn->held_()[3]; const Value time_31292 = c.fn->held_()[4]; const Value r4_31374 = c.fn->held_()[5]; const Value K2_31287 = c.fn->held_()[6]; const Value seen4_31297 = c.fn->held_()[7]; const Value Q6_31288 = c.fn->held_()[8];   
(void)f3481(TX(2317), Value(X_31375), Value(z_31377), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3731, seen4_31297, K2_31287, Q6_31288);
if (less(busy3_31294, Value(0.4), 1)) {
{ double e_31387 = 0.0;
for (; (e_31387 < 3.0); (e_31387 = (e_31387 + 1.0))) {
{
double u_31388 = (std::sin(({ double t57045 = (num(time_31292) * (0.5 + (0.2 * num(({ const Value t57044[] = {Value((6.0 + e_31387))}; call(r4_31374, undefined, t57044, uint32_t(1)); }))))); (t57045 + (e_31387 * 2.0)); })) * 2.6);
(void)f3463(K2_31287, Value((X_31375 + u_31388)), Value((z_31377 - 0.3)), ({ Obj* t57046 = object(7); copyInto(t57046, f3460(Value(std::floor((num(({ const Value t57047[] = {Value((9.0 + e_31387))}; call(r4_31374, undefined, t57047, uint32_t(1)); })) * 1000000.0))))); t57046->put(NM(152), Value(0.62)); t57046->put(NM(563), Value((e_31387 == 1.0))); t57046->put(NM(784), Value(Jmod(({ double t57048 = (num(time_31292) * 6.0); (t57048 + e_31387); }), 10000.0))); t57046->put(NM(370), Value(((std::cos(({ double t57050 = (num(time_31292) * (0.5 + (0.2 * num(({ const Value t57049[] = {Value((6.0 + e_31387))}; call(r4_31374, undefined, t57049, uint32_t(1)); }))))); (t57050 + (e_31387 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t57046->put(NM(788), Value(0.0)); t57046->put(NM(80), Value(e_31387)); Value{t57046}; }), MISSING);
}
} }
}
return undefined;
}
// function 117721
Value w3506(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; Box* e_31398 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31294 = c.fn->held_()[3];   
return ({ double t57082 = (40.0 + (num(e_31398->v) * 0.7)); double t57083 = (3.0 + (num(e_31398->v) * 0.35)); double t57084 = (0.7 * num(busy3_31294)); Value t57085 = add(Value(10.0), e_31398->v); f3469(K2_31287, Q6_31288, t57082, t57083, 34.0, t57084, num(t57085), made(SHAPE(562), {Value(true), Value(0.4), Value(0.0), Value(function(w3507, "look", 1, {}, 2))})); });
}
// function 117821
Value w3523(const Call& c) { (void)c;   const Value U2_31468 = c.fn->held_()[0]; const Value out10_31470 = c.fn->held_()[1]; const Value K2_31466 = c.fn->held_()[2]; const Value Q6_31467 = c.fn->held_()[3];  Value i_31471 = c[0]; Value r4_31472 = c[1]; 
double X_31473 = (num(add(i_31471, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57258 = U2_31468; ({ const Value t57259[] = {Value(X_31473), Value(56.0), Value(16.0)}; invoke(t57258, NM(446), SITE(35738), t57259, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57260[] = {Value(0.0)}; call(r4_31472, undefined, t57260, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57261 = out10_31470; ({ const Value t57262[] = {listed({Value(56.0), Value(function(w3524, "", 0, {U2_31468, Value(X_31473), r4_31472}, 2))})}; invoke(t57261, NM(2), SITE(35739), t57262, uint32_t(1)); }); });
} else {
if (less(({ const Value t57263[] = {Value(0.0)}; call(r4_31472, undefined, t57263, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57264 = out10_31470; ({ const Value t57265[] = {listed({Value(55.0), Value(function(w3525, "", 0, {r4_31472, K2_31466, Q6_31467, U2_31468, Value(X_31473), i_31471}, 2))})}; invoke(t57264, NM(2), SITE(35740), t57265, uint32_t(1)); }); });
} else {
(void)({ const Value t57266 = out10_31470; ({ const Value t57267[] = {listed({Value(55.0), Value(function(w3526, "", 0, {K2_31466, Q6_31467, U2_31468, Value(X_31473), i_31471}, 2))})}; invoke(t57266, NM(2), SITE(35741), t57267, uint32_t(1)); }); });
}
}
return undefined;
}
// function 117832
Value w3531(const Call& c) { (void)c;   const Value K2_31466 = c.fn->held_()[0]; const Value Q6_31467 = c.fn->held_()[1];   
return f3541(K2_31466, Q6_31467, 51.4, (-1.0), 3.6, 96.0);
}
// want 118593
bool f3599(Value p_32011, Value pass2_31972, Value K2_31970, double Zc_31981, Value G23_31980) { 
return (equal(pass2_31972, TX(272)) ? (!f3594(p_32011, K2_31970, Zc_31981, G23_31980) && less(element(p_32011, 1.0), Value(36.0), 1)) : (equal(pass2_31972, TX(132)) ? (f3594(p_32011, K2_31970, Zc_31981, G23_31980) && less(element(p_32011, 1.0), Value(36.0), 1)) : less(element(p_32011, 1.0), Value(36.0), 2)));
}
// function 118791
Value w3632(const Call& c) { Globals& G = *now_; (void)c;     Value x_32166 = c[0]; Value e_32167 = c[1]; 
return ({ const Value t58969[] = {Value(std::tan(({ Value t58971 = ({ const Value t58970[] = {e_32167, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58970, uint32_t(3)); }); (num(t58971) * G.RAD9_3749); })))}; call(G.space_3753, undefined, t58969, uint32_t(1)); });
}
// function 121487
Value w3750(const Call& c) { (void)c;   const Value c2_33169 = c.fn->held_()[0];  Value p_33179 = c[0]; Value e_33180 = c[1]; 
return ({ const Value t61103 = c2_33169; const Value t61104 = element(t61103, (truthy(e_33180) ? TX(257) : TX(258))); ({ const Value t61105[] = {element(p_33179, 0.0), element(p_33179, 1.0)}; call(t61104, t61103, t61105, uint32_t(2)); }); });
}
// skip 124155
Value w3929(const Call& c) { (void)c;     Value X_34487 = c[0]; Value q2_34488 = c[1]; 
return Value((std::fabs((num(X_34487) - num(get(q2_34488, NM(58), SITE(39674))))) < 40.0));
}
// frontsCity 124167
Value f3931(Value K2_34490) { Globals& G = *now_; 
Value l_34491 = ({ const Value t64139 = listed({Value((num(get(K2_34490, NM(613), SITE(39675))) - 40.0)), get(K2_34490, NM(103), SITE(39676)), add(get(K2_34490, NM(614), SITE(39677)), Value(40.0))}); ({ const Value t64140[] = {Value(function(w3932, "", 1, {K2_34490}, 2))}; invoke(t64139, NM(16), SITE(39678), t64140, uint32_t(1)); }); });
if (truthy(({ const Value t64141 = l_34491; ({ const Value t64142[] = {TX(2393)}; invoke(t64141, NM(443), SITE(39679), t64142, uint32_t(1)); }); }))) {
(void)({ Value t64143 = listed({TX(2393)}); Value t64144 = get(G.cellOf_4009, NM(740), SITE(39680)); f3808(K2_34490, 62.0, 16.0, t64143, t64144, made(SHAPE(514), {Value(true)})); });
}
return undefined;
}
Value w3931(const Call& c) { (void)c;  return Value(f3931(c[0])); }
// function 129567
Value w4080(const Call& c) { (void)c;     Value v_35723 = c[0]; 
return Value((num(v_35723) * 0.93));
}
// function 130167
Value w4174(const Call& c) { (void)c;   Box* I2_36297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_36299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36257 = c.fn->held_()[2];  Value e_36325 = c[0]; 
return f4168(e_36325, (({ Value t68233 = get(get(e_36325, NM(1204), SITE(42014)), NM(116), SITE(42015)); equal(t68233, I2_36297->v); }) ? get(e_36325, NM(1204), SITE(42013)) : near14_36299->v), sc_36257);
}
// block5 130796
Value f4293(Value sc_37204, Value L5_37205, Value out10_37206, Value P15_37207, Value s2_37208, double end2_37209, Value side8_37210, Value c2_37211, Value F6_37212, Value cut3_37213, Value free4_37214, Value keep4_37215) { Globals& G = *now_; 
if (truthy(cut3_37213)) {
return undefined;
}
double H7_37216 = ({ Value t69609 = get(get(P15_37207, NM(1204), SITE(42968)), NM(227), SITE(42969)); (num(t69609) * num(get(F6_37212, NM(145), SITE(42970)))); }); Value T6_37217 = listed({get(get(P15_37207, NM(1204), SITE(42971)), NM(123), SITE(42972)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37207, NM(1204), SITE(42973)), NM(428), SITE(42974))}); double G23_37218 = 8.0;
Value last4_37219 = null;
{ Box* X_37220 = box(s2_37208);
for (bool t69610 = false;; t69610 = true) { if (t69610) { X_37220 = box(X_37220->v); (void)(X_37220->v = Value(Jmin(end2_37209, num(add(X_37220->v, Value(G23_37218))))));
 } 
{
Value l_37221 = (truthy(({ const Value t69615 = ({ const Value t69613[] = {X_37220->v, Value(6.0)}; call(free4_37214, undefined, t69613, uint32_t(2)); }); !truthy(t69615) ? t69615 : Value(!truthy(({ const Value t69614[] = {keep4_37215, X_37220->v, add(element(T6_37217, 0.0), Value(2.0)), side8_37210}; call(G.held3_4264, undefined, t69614, uint32_t(4)); }))); })) ? ({ const Value t69611 = T6_37217; ({ const Value t69612[] = {Value(function(w4294, "", 1, {sc_37204, out10_37206, Value(reinterpret_cast<uint64_t>(X_37220), 0), side8_37210}, 2))}; invoke(t69611, NM(16), SITE(42975), t69612, uint32_t(1)); }); }) : null); Value h4_37223 = ({ const Value t69616 = T6_37217; ({ const Value t69617[] = {Value(function(w4296, "", 2, {Value(H7_37216), sc_37204, Value(reinterpret_cast<uint64_t>(X_37220), 0)}, 2))}; invoke(t69616, NM(16), SITE(42976), t69617, uint32_t(1)); }); });
double n3_37224 = (truthy(l_37221) ? 1.0 : 0.0);
while (truthy(({ const Value t69621 = ({ const Value t69619 = l_37221; !truthy(t69619) ? t69619 : Value(({ double t69618 = n3_37224; less(Value(t69618), lengthOf(T6_37217, SITE(42977)), 0); })); }); !truthy(t69621) ? t69621 : ({ const Value t69620[] = {sc_37204, element(l_37221, (n3_37224 - 1.0)), element(l_37221, n3_37224), X_37220->v, side8_37210}; call(G.good_4275, undefined, t69620, uint32_t(5)); }); }))) {
(n3_37224 = (n3_37224 + 1.0));
}
Value now4_37225 = ((n3_37224 > 1.0) ? made(SHAPE(668), {l_37221, h4_37223, Value(n3_37224), X_37220->v}) : null);
Value low9_37227 = ({ const Value t69622[] = {c2_37211, Value(0.6)}; call(G.mul_4272, undefined, t69622, uint32_t(2)); });

if (truthy(({ const Value t69623 = now4_37225; !truthy(t69623) ? t69623 : last4_37219; }))) {
{
double m3_37244 = ({ Value t69624 = get(now4_37225, NM(126), SITE(42978)); Jmin(num(t69624), num(get(last4_37219, NM(126), SITE(42979)))); });
(void)({ Value t69625 = element(get(last4_37219, NM(117), SITE(42980)), 0.0); Value t69626 = element(get(last4_37219, NM(140), SITE(42981)), 0.0); Value t69627 = element(get(now4_37225, NM(117), SITE(42982)), 0.0); Value t69628 = element(get(now4_37225, NM(140), SITE(42983)), 0.0); f4298(t69625, t69626, t69627, t69628, listed({get(last4_37219, NM(481), SITE(42984)), X_37220->v}), 1.0, L5_37205, low9_37227, c2_37211); });
{ double j_37245 = 1.0;
for (; (j_37245 < m3_37244); (j_37245 = (j_37245 + 1.0))) {
(void)({ const Value t69630 = L5_37205; ({ const Value t69631[] = {({ const Value t69633 = ({ Value t69632 = get(last4_37219, NM(117), SITE(42985)); element(t69632, (j_37245 - 1.0)); }); ({ const Value t69634[] = {Value(0.0), ({ Value t69635 = get(last4_37219, NM(140), SITE(42986)); element(t69635, (j_37245 - 1.0)); })}; invoke(t69633, NM(81), SITE(42987), t69634, uint32_t(2)); }); }), ({ const Value t69637 = ({ Value t69636 = get(now4_37225, NM(117), SITE(42988)); element(t69636, (j_37245 - 1.0)); }); ({ const Value t69638[] = {Value(0.0), ({ Value t69639 = get(now4_37225, NM(140), SITE(42989)); element(t69639, (j_37245 - 1.0)); })}; invoke(t69637, NM(81), SITE(42990), t69638, uint32_t(2)); }); }), ({ const Value t69641 = ({ Value t69640 = get(now4_37225, NM(117), SITE(42991)); element(t69640, j_37245); }); ({ const Value t69642[] = {Value(0.0), ({ Value t69643 = get(now4_37225, NM(140), SITE(42992)); element(t69643, j_37245); })}; invoke(t69641, NM(81), SITE(42993), t69642, uint32_t(2)); }); }), ({ const Value t69645 = ({ Value t69644 = get(last4_37219, NM(117), SITE(42994)); element(t69644, j_37245); }); ({ const Value t69646[] = {Value(0.0), ({ Value t69647 = get(last4_37219, NM(140), SITE(42995)); element(t69647, j_37245); })}; invoke(t69645, NM(81), SITE(42996), t69646, uint32_t(2)); }); }), c2_37211, Value(4.0), ({ Value t69648 = get(last4_37219, NM(481), SITE(42997)); f4297(t69648, element(T6_37217, (j_37245 - 1.0))); }), ({ Value t69649 = X_37220->v; f4297(t69649, element(T6_37217, (j_37245 - 1.0))); }), ({ Value t69650 = X_37220->v; f4297(t69650, element(T6_37217, j_37245)); }), ({ Value t69651 = get(last4_37219, NM(481), SITE(42998)); f4297(t69651, element(T6_37217, j_37245)); })}; invoke(t69630, NM(767), SITE(42999), t69631, uint32_t(10)); }); });
} }
if ((less(X_37220->v, Value(end2_37209), 3) && (end2_37209 >= (num(get(P15_37207, NM(61), SITE(43000))) - 0.01)))) {
(void)f4299(now4_37225, T6_37217, L5_37205, low9_37227, c2_37211);
}
}
} else {
if (truthy(({ const Value t69653 = now4_37225; !truthy(t69653) ? t69653 : Value(({ Value t69652 = X_37220->v; less(t69652, add(get(P15_37207, NM(117), SITE(43001)), Value(0.01)), 2); })); }))) {
(void)f4299(now4_37225, T6_37217, L5_37205, low9_37227, c2_37211);
} else {
if (truthy(({ const Value t69655 = ({ const Value t69654 = now4_37225; !truthy(t69654) ? t69654 : Value(!truthy(last4_37219)); }); !truthy(t69655) ? t69655 : Value(less(X_37220->v, s2_37208, 1)); }))) {
(void)f4299(now4_37225, T6_37217, L5_37205, low9_37227, c2_37211);
} else {
if (truthy(({ const bool t69656 = !truthy(now4_37225); !t69656 ? Value(t69656) : last4_37219; }))) {
(void)f4299(last4_37219, T6_37217, L5_37205, low9_37227, c2_37211);
}
}
}
}
(void)(last4_37219 = now4_37225);
if (less(X_37220->v, Value(end2_37209), 3)) {
break;
}
}
} }
return undefined;
}
// face7 130805
Value f4298(Value a2_37236, Value ha_37237, Value b_37238, Value hb_37239, Value u_37240, double k_37241, Value L5_37205, Value low9_37227, Value c2_37211) { Globals& G = *now_; 
(void)({ const Value t69659 = L5_37205; ({ const Value t69660[] = {({ const Value t69661 = a2_37236; ({ const Value t69662[] = {Value(0.0), Value((-0.2))}; invoke(t69661, NM(81), SITE(43004), t69662, uint32_t(2)); }); }), ({ const Value t69663 = b_37238; ({ const Value t69664[] = {Value(0.0), Value((-0.2))}; invoke(t69663, NM(81), SITE(43005), t69664, uint32_t(2)); }); }), ({ const Value t69665 = b_37238; ({ const Value t69666[] = {Value(0.0), Value((num(hb_37239) * 0.55))}; invoke(t69665, NM(81), SITE(43006), t69666, uint32_t(2)); }); }), ({ const Value t69667 = a2_37236; ({ const Value t69668[] = {Value(0.0), Value((num(ha_37237) * 0.55))}; invoke(t69667, NM(81), SITE(43007), t69668, uint32_t(2)); }); }), low9_37227, Value(4.0), f4297(element(u_37240, 0.0), Value(0.0)), f4297(element(u_37240, 1.0), Value(0.0)), f4297(element(u_37240, 1.0), Value(2.0)), f4297(element(u_37240, 0.0), Value(2.0)), ({ const Value t69669[] = {c2_37211, Value((0.8 * k_37241))}; call(G.mul_4272, undefined, t69669, uint32_t(2)); })}; invoke(t69659, NM(767), SITE(43008), t69660, uint32_t(11)); }); });
(void)({ const Value t69670 = L5_37205; ({ const Value t69671[] = {({ const Value t69672 = a2_37236; ({ const Value t69673[] = {Value(0.0), Value((num(ha_37237) * 0.55))}; invoke(t69672, NM(81), SITE(43009), t69673, uint32_t(2)); }); }), ({ const Value t69674 = b_37238; ({ const Value t69675[] = {Value(0.0), Value((num(hb_37239) * 0.55))}; invoke(t69674, NM(81), SITE(43010), t69675, uint32_t(2)); }); }), ({ const Value t69676 = b_37238; ({ const Value t69677[] = {Value(0.0), hb_37239}; invoke(t69676, NM(81), SITE(43011), t69677, uint32_t(2)); }); }), ({ const Value t69678 = a2_37236; ({ const Value t69679[] = {Value(0.0), ha_37237}; invoke(t69678, NM(81), SITE(43012), t69679, uint32_t(2)); }); }), ({ const Value t69680[] = {c2_37211, Value((0.8 * k_37241))}; call(G.mul_4272, undefined, t69680, uint32_t(2)); }), Value(4.0), f4297(element(u_37240, 0.0), Value(2.0)), f4297(element(u_37240, 1.0), Value(2.0)), f4297(element(u_37240, 1.0), Value(4.0)), f4297(element(u_37240, 0.0), Value(4.0)), ({ const Value t69681[] = {c2_37211, Value((1.04 * k_37241))}; call(G.mul_4272, undefined, t69681, uint32_t(2)); })}; invoke(t69670, NM(767), SITE(43013), t69671, uint32_t(11)); }); });
return undefined;
}
// function 138516
Value w4732(const Call& c) { (void)c;   Box* phi_40346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40371 = truthy(c.fn->held_()[1]);  Value s2_40373 = c[0]; 
return Value(({ double t74889 = ({ double t74886 = ({ double t74885 = std::fabs(num(get(s2_40373, NM(321), SITE(46451)))); Jmax(t74885, std::fabs(num(get(s2_40373, NM(322), SITE(46452))))); }); (t74886 * std::sin(num(phi_40346->v))); }); (t74889 + ({ Value t74888 = (back6_40371 ? ({ Value t74887 = get(s2_40373, NM(129), SITE(46453)); add(t74887, get(s2_40373, NM(1084), SITE(46454))); }) : Value((-num(get(s2_40373, NM(129), SITE(46455)))))); (num(t74888) * std::cos(num(phi_40346->v))); })); }));
}
// w 140602
double f4929(double y_41642) { 
return (3.4 - ((2.7 * y_41642) / 30.0));
}
// F6 140697
double f4940(Value p_41732) { Globals& G = *now_; 
return ({ double t77323 = (-num(get(p_41732, NM(768), SITE(48109)))); (t77323 - G.ARCH_4668); });
}
Value w4940(const Call& c) { (void)c;  return Value(f4940(c[0])); }
// function 140895
Value w4975(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41882 = c.fn->held_()[0]; const Value l_41895 = c.fn->held_()[1]; const double i2_41943 = num(c.fn->held_()[2]); const double z_41891 = num(c.fn->held_()[3]);  Value v_41944 = c[0]; 
return Value((num(v_41944) * (1.0 + (0.1 * num(({ const Value t77554[] = {sd_41882, Value(1620.0), Value((num(get(element(l_41895, i2_41943), NM(103), SITE(48255))) / 33.0)), Value((z_41891 / 9.0))}; call(G.noise2_270, undefined, t77554, uint32_t(4)); }))))));
}
// a2 144421
double f5078(double q2_42501, double H7_42470, Value d_42471, double W9_42469, double i2_42498) { 
return (((q2_42501 >= 0.0) && (q2_42501 < H7_42470)) ? (num(element(d_42471, ((q2_42501 * W9_42469) + i2_42498))) / 255.0) : 0.0);
}
// up6 144595
double f5099(double m4_42636, Value Ol_42549, Value len3_42541) { 
return (({ Value t79282 = f5098(m4_42636, Ol_42549, len3_42541); (num(t79282) - num(f5098((m4_42636 - 12.0), Ol_42549, len3_42541))); }) / 12.0);
}
// function 144662
Value w5108(const Call& c) { (void)c;   const Value Ol_42549 = c.fn->held_()[0]; Box* z0_42677 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42695 = c[0]; Value i_42696 = c[1]; 
return ({ const Value t79331 = Ol_42549; ({ const Value t79332[] = {add(z0_42677->v, i_42696)}; invoke(t79331, NM(285), SITE(49282), t79332, uint32_t(1)); }); });
}
// function 144940
Value w5179(const Call& c) { (void)c;   const Value O2_42782 = c.fn->held_()[0]; Box* hem_42792 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_43019 = c[0]; 
return (less(z_43019, Value(1.0), 0) ? element(({ const Value t79679 = O2_42782; ({ const Value t79680[] = {Value(1.0)}; invoke(t79679, NM(81), SITE(49453), t79680, uint32_t(1)); }); }), 1.0) : (less(z_43019, add(element(hem_42792->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79681 = O2_42782; ({ const Value t79682[] = {z_43019}; invoke(t79681, NM(81), SITE(49454), t79682, uint32_t(1)); }); }), 1.0) : null));
}
// wide 144940
Value w5181(const Call& c) { (void)c;   const Value X__42809 = c.fn->held_()[0]; const Value skin4_42810 = c.fn->held_()[1]; const Value W9_42783 = c.fn->held_()[2]; const Value E2_42526 = c.fn->held_()[3]; const Value len3_42541 = c.fn->held_()[4];  Value y_43021 = c[0]; 
return f5152(y_43021, ({ const Value t79685 = skin4_42810; ({ const Value t79686[] = {y_43021}; invoke(t79685, NM(149), SITE(49456), t79686, uint32_t(1)); }); }), W9_42783, E2_42526, len3_42541);
}
// function 145247
Value w5242(const Call& c) { (void)c;   const Value M32_43485 = c.fn->held_()[0];  Value i_43490 = c[0]; 
return ({ Value t79881 = ({ Value t79880 = element(element(M32_43485, 0.0), i_43490); add(t79880, element(element(M32_43485, 1.0), i_43490)); }); add(t79881, element(element(M32_43485, 2.0), i_43490)); });
}
// function 145269
Value w5252(const Call& c) { (void)c;   const Value g_43518 = c.fn->held_()[0];  Value p_43522 = c[0]; 
return ({ const Value t79904 = p_43522; ({ const Value t79905[] = {Value(function(w5253, "", 2, {g_43518}, 2))}; invoke(t79904, NM(16), SITE(49531), t79905, uint32_t(1)); }); });
}
// feet 145274
Value w5254(const Call& c) { (void)c;   const Value feet4_42552 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1];  Value l_43531 = restArgs(c, 0); 
for (Walk t79906(l_43531); t79906.next();) { const Value t79907 = listOf(t79906.now()); Value x_43532 = element(t79907, 0.0); Value z_43533 = element(t79907, 1.0); Value b_43534 = element(t79907, 2.0);
(void)({ const Value t79908 = feet4_42552; ({ const Value t79909[] = {listed({Value(((num(x_43532) - (num(len3_42541) / 2.0)) / 100.0)), Value((num(z_43533) / 100.0)), Value((num(b_43534) / 100.0))})}; invoke(t79908, NM(2), SITE(49532), t79909, uint32_t(1)); }); });
}
return undefined;
}
// function 148529
Value w5325(const Call& c) { (void)c;     Value a2_44031 = c[0]; Value b2_44032 = c[1]; 
return Value(({ Value t80801 = get(b2_44032, NM(473), SITE(50167)); (num(t80801) - num(get(a2_44031, NM(473), SITE(50168)))); }));
}
// function 148533
Value w5327(const Call& c) { (void)c;   const Value k_44035 = c.fn->held_()[0];  Value n4_44038 = c[0]; Value i_44039 = c[1]; 
return Value((num(n4_44038) * num(element(k_44035, i_44039))));
}
// P15 154720
Value w5372(const Call& c) { (void)c;   const Value cx_44473 = c.fn->held_()[0]; const Value k_44472 = c.fn->held_()[1]; const Value cy_44474 = c.fn->held_()[2];  Value X_44488 = c[0]; Value Y_44489 = c[1]; 
return listed({add(cx_44473, Value((num(X_44488) * num(k_44472)))), Value((num(cy_44474) - (num(Y_44489) * num(k_44472))))});
}
// function 154832
Value w5389(const Call& c) { (void)c;     Value v_44587 = c[0]; 
return Value((num(v_44587) * 0.8));
}
// function 155992
Value w5399(const Call& c) { (void)c;   const Value fun_44620 = c.fn->held_()[0];  Value c2_44625 = c[0]; 
return Value(!f5398(c2_44625));
}
// function 165818
Value w5531(const Call& c) { (void)c;   const Value s2_45510 = c.fn->held_()[0];  Value h5_45515 = c[0]; 
return Value((less(s2_45510, get(h5_45515, NM(60), SITE(52398)), 3) && less(s2_45510, get(h5_45515, NM(129), SITE(52399)), 2)));
}
// function 170913
Value w5542(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45602 = c.fn->held_()[0]; const Value r4_45600 = c.fn->held_()[1];  Value i_45604 = c[0]; 
Value k_45605 = ({ const Value t83999[] = {i_45604}; call(G.bodyOf_127, undefined, t83999, uint32_t(1)); });
const Value t84001 = listOf(f5545(({ const Value t84000 = element(G.PAINTS_371, k_45605); truthy(t84000) ? t84000 : G.PLAIN2_376; }), r4_45600, has10_45602)); Value q2_45608 = element(t84001, 0.0); Value d_45609 = element(t84001, 1.0);
if (less(d_45609, Value(G.APART5_5676), 0)) {
{
const Value t84002 = listOf(f5545(G.PLAIN2_376, r4_45600, has10_45602)); Value p_45619 = element(t84002, 0.0); Value e_45620 = element(t84002, 1.0);
if (less(e_45620, d_45609, 1)) {
(void)(q2_45608 = ({ const Value t84003[] = {k_45605, get(p_45619, NM(186), SITE(52534))}; call(G.paintOf_378, undefined, t84003, uint32_t(2)); }));
}
}
}
(void)({ const Value t84004 = has10_45602; ({ const Value t84005[] = {get(q2_45608, NM(186), SITE(52535))}; invoke(t84004, NM(2), SITE(52536), t84005, uint32_t(1)); }); });
return q2_45608;
}
// function 171549
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45933 = c.fn->held_()[0]; const Value s2_45931 = c.fn->held_()[1];  Value k2_45935 = c[0]; 
return Value(((({ Value t84665 = get(element(G.KITS_130, k2_45935), NM(6), SITE(53303)); equal(t84665, get(c2_45933, NM(532), SITE(53304))); }) && !truthy(element(f5605(s2_45931), k2_45935))) && f5606(s2_45931, k2_45935)));
}
// willing 171756
Value f5657(Value s2_46017, Box* own9_45650, Box* stamp3_45649) { Globals& G = *now_; 
Value d_46018 = get(get(s2_46017, NM(2158), SITE(53535)), NM(2161), SITE(53536)); Value c2_46019 = ({ const Value t84950 = d_46018; !truthy(t84950) ? t84950 : ({ const Value t84949[] = {s2_46017, get(d_46018, NM(80), SITE(53537))}; call(own9_45650->v, undefined, t84949, uint32_t(2)); }); });
return ({ const Value t84961 = ({ const Value t84956 = ({ const Value t84955 = ({ const Value t84954 = ({ const bool t84951 = !!truthy(c2_46019); !t84951 ? Value(t84951) : f5602(s2_46017, c2_46019, stamp3_45649); }); !truthy(t84954) ? t84954 : Value(({ Value t84953 = get(c2_46019, NM(532), SITE(53538)); equal(t84953, get(({ Value t84952 = G.DOOMED_131; element(t84952, get(d_46018, NM(152), SITE(53539))); }), NM(6), SITE(53540))); })); }); !truthy(t84955) ? t84955 : Value(!truthy(get(c2_46019, NM(584), SITE(53541)))); }); !truthy(t84956) ? t84956 : Value(!truthy(get(c2_46019, NM(2189), SITE(53542)))); }); !truthy(t84961) ? t84961 : Value(({ Value t84960 = ({ Value t84958; t84958 = ({ const Value t84959 = get(s2_46017, NM(2190), SITE(53543)); if (t84959.none()) goto L84957; get(t84959, NM(220), SITE(53544)); }); L84957: t84958; }); !equal(t84960, get(c2_46019, NM(80), SITE(53545))); })); });
}
// stepOf 171910
Value w5671(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46043 = c[0]; 
return ({ const Value t85020 = get(c2_46043, NM(692), SITE(53609)); !truthy(t85020) ? t85020 : ({ const Value t85018 = get(({ Value t85017 = G.KITS_130; element(t85017, get(get(c2_46043, NM(692), SITE(53610)), NM(152), SITE(53611))); }), NM(880), SITE(53612)); ({ const Value t85019[] = {Value(function(w5672, "", 1, {c2_46043}, 2))}; invoke(t85018, NM(208), SITE(53613), t85019, uint32_t(1)); }); }); });
}
// function 173015
Value w5690(const Call& c) { (void)c;   const Value q2_46129 = c.fn->held_()[0];  Value k2_46138 = c[0]; 
return Value(!truthy(({ const Value t85200 = q2_46129; ({ const Value t85201[] = {k2_46138}; invoke(t85200, NM(443), SITE(53781), t85201, uint32_t(1)); }); })));
}
// function 173005
Value w5707(const Call& c) { (void)c;   const Value s2_46186 = c.fn->held_()[0];  Value t2_46188 = c[0]; 
return Value(({ Value t85289 = element(t2_46188, 0.0); equal(t85289, get(get(s2_46186, NM(2212), SITE(53891)), NM(1182), SITE(53892))); }));
}
// function 173562
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46415 = c.fn->held_()[0]; Box* n3_46412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46410 = c.fn->held_()[2]; const Value l_46411 = c.fn->held_()[3]; const Value s2_46409 = c.fn->held_()[4];  Value __46416 = c[0]; Value k_46417 = c[1]; 
Value w_46418 = get(element(G.CLASSES_5785, c2_46415), NM(425), SITE(54447)); double m3_46419 = ({ const double t85846 = num(n3_46412->v); n3_46412->v = Value((t85846 + 1.0)); t85846; });
return made(SHAPE(914), {glue({element(f3_46410, Jmod(m3_46419, 30.0)), TX(67), element(l_46411, Jmod((m3_46419 + (11.0 * std::floor((m3_46419 / 30.0)))), 30.0))}), ({ Value t85847 = element(G.LOCALCARS_5807, c2_46415); element(t85847, Jmod(num(k_46417), num(lengthOf(element(G.LOCALCARS_5807, c2_46415), SITE(54448))))); }), ({ const Value t85848[] = {Value(({ Value t85850 = get(w_46418, NM(1600), SITE(54449)); (num(t85850) * num(({ const Value t85849[] = {s2_46409, Value(0.6), Value(1.5)}; call(G.between5_5744, undefined, t85849, uint32_t(3)); }))); }))}; call(G.r3_5736, undefined, t85848, uint32_t(1)); }), ({ const Value t85851[] = {Value(({ Value t85853 = get(w_46418, NM(2301), SITE(54450)); (num(t85853) * num(({ const Value t85852[] = {s2_46409, Value(0.8), Value(1.3)}; call(G.between5_5744, undefined, t85852, uint32_t(3)); }))); }))}; call(G.r3_5736, undefined, t85851, uint32_t(1)); }), ({ const Value t85854[] = {Value(({ Value t85856 = get(w_46418, NM(801), SITE(54451)); (num(t85856) * num(({ const Value t85855[] = {s2_46409, Value(0.75), Value(1.4)}; call(G.between5_5744, undefined, t85855, uint32_t(3)); }))); }))}; call(G.r3_5736, undefined, t85854, uint32_t(1)); }), ({ const Value t85857[] = {({ const Value t85858[] = {s2_46409, Value(0.99), Value(1.04)}; call(G.between5_5744, undefined, t85858, uint32_t(3)); })}; call(G.r3_5736, undefined, t85857, uint32_t(1)); }), Value(0.01)});
}
// age 173851
Value f5795(Value s2_46522, Value car3_46523, Value k_46524) { Globals& G = *now_; 
if (truthy(({ const Value t86154 = get(car3_46523, NM(2182), SITE(54666)); truthy(t86154) ? t86154 : Value(!truthy(({ Value t86153 = G.CARS6_5749; element(t86153, get(car3_46523, NM(532), SITE(54667))); }))); }))) {
return undefined;
}
for (Walk t86155(get(car3_46523, NM(2147), SITE(54668))); t86155.next();) { Value x_46525 = t86155.now();
if (!looseEqual(get(x_46525, NM(127), SITE(54669)), null)) {
(void)({ const double t86158 = Jmin(1.0, num(({ const Value t86156[] = {({ Value t86157 = get(x_46525, NM(127), SITE(54670)); add(t86157, Value((0.035 * num(k_46524)))); })}; call(G.r3_5736, undefined, t86156, uint32_t(1)); }))); set(x_46525, NM(127), Value(t86158), SITE(54671)); t86158; });
}
}
if (truthy(({ const bool t86160 = less(lengthOf(get(car3_46523, NM(2147), SITE(54672)), SITE(54673)), Value(3.0), 0); !t86160 ? Value(t86160) : ({ const Value t86159[] = {s2_46522, Value((0.035 * num(k_46524)))}; call(G.hit_5745, undefined, t86159, uint32_t(2)); }); }))) {
{
Value f3_46526 = ({ const Value t86161[] = {s2_46522, ({ const Value t86163 = ({ const Value t86162[] = {get(car3_46523, NM(532), SITE(54674))}; call(G.canHave_5776, undefined, t86162, uint32_t(1)); }); ({ const Value t86164[] = {Value(function(w5796, "", 1, {car3_46523}, 2))}; invoke(t86163, NM(70), SITE(54675), t86164, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86161, uint32_t(2)); });
if (truthy(f3_46526)) {
(void)({ const Value t86165 = get(car3_46523, NM(2147), SITE(54676)); ({ const Value t86166[] = {made(SHAPE(920), {f3_46526, Value(false), Value(0.1)})}; invoke(t86165, NM(2), SITE(54677), t86166, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5795(const Call& c) { (void)c;  return Value(f5795(c[0], c[1], c[2])); }
// function 174065
Value w5823(const Call& c) { (void)c;     Value x_46612 = c[0]; 
return get(x_46612, NM(2322), SITE(55015));
}
// grudgeOffers 174171
Value f5845(Value s2_46673) { Globals& G = *now_; 
Value car3_46674 = element(({ const Value t86737 = ({ const Value t86735 = get(s2_46673, NM(1516), SITE(55174)); ({ const Value t86736[] = {Value(function(w5846, "", 1, {s2_46673}, 2))}; invoke(t86735, NM(70), SITE(55175), t86736, uint32_t(1)); }); }); ({ const Value t86738[] = {Value(function(w5847, "", 2, {}, 2))}; invoke(t86737, NM(78), SITE(55176), t86738, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46674)) {
return Value(array());
}
Value now4_46675 = ({ const Value t86739[] = {s2_46673}; call(G.stamp2_5852, undefined, t86739, uint32_t(1)); }); Value out10_46676 = Value(array());
for (Walk t86740(({ const Value t86741[] = {s2_46673, ({ const Value t86742 = global(NM(50), SITE(55177)); ({ const Value t86743[] = {G.RIVALS_5802}; invoke(t86742, NM(112), SITE(55178), t86743, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t86741, uint32_t(2)); })); t86740.next();) { Value id_46680 = t86740.now();
{
Value r4_46681 = element(G.RIVALS_5802, id_46680); Value m3_46682 = element(get(s2_46673, NM(2181), SITE(55179)), id_46680);
if ((((less(lengthOf(out10_46676, SITE(55180)), Value(2.0), 3) || less(get(m3_46682, NM(143), SITE(55181)), now4_46675, 1)) || less(get(m3_46682, NM(2248), SITE(55182)), Value(50.0), 0)) || less(get(m3_46682, NM(2299), SITE(55183)), now4_46675, 1))) {
continue;
}
double theirs2_46683 = ({ Value t86745 = element(get(({ Value t86744 = G.T5_5754; element(t86744, get(r4_46681, NM(532), SITE(55184))); }), NM(2022), SITE(55185)), 0.0); (num(t86745) * num(get(r4_46681, NM(442), SITE(55186)))); }); double mine7_46684 = f5779(car3_46674, Value(0.0), undefined); double gap3_46685 = (theirs2_46683 - mine7_46684);
if (((std::fabs(gap3_46685) > 1.6) && ({ Value t86746 = get(r4_46681, NM(532), SITE(55187)); !equal(t86746, get(car3_46674, NM(532), SITE(55188))); }))) {
continue;
}
if (!truthy(({ const Value t86747[] = {s2_46673, Value(({ double t86750 = ({ double t86748 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46682, NM(2297), SITE(55189)))))); (t86748 + (num(get(s2_46673, NM(91), SITE(55190))) / 500.0)); }); (t86750 + (((num(now4_46675) - num(({ const Value t86749 = get(get(s2_46673, NM(2158), SITE(55191)), NM(446), SITE(55192)); truthy(t86749) ? t86749 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5745, undefined, t86747, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86751 = out10_46676; ({ const Value t86752[] = {f5844(s2_46673, id_46680, car3_46674)}; invoke(t86751, NM(2), SITE(55193), t86752, uint32_t(1)); }); });
}
}
return out10_46676;
}
// function 176358
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47214 = c.fn->held_()[0];  Value c2_47219 = c[0]; 
return (truthy(get(c2_47219, NM(1140), SITE(57507))) ? ({ const Value t89028[] = {s2_47214, c2_47219}; call(G.guard_5997, undefined, t89028, uint32_t(2)); }) : c2_47219);
}
// function 178019
Value w6109(const Call& c) { (void)c;   const Value s2_47592 = c.fn->held_()[0];  Value p2_47611 = c[0]; 
return f6112(p2_47611, ({ const Value t89920 = get(s2_47592, NM(1952), SITE(58090)); !t89920.none() ? t89920 : Value(0.4); }));
}
// function 178407
Value w6150(const Call& c) { (void)c;     Value q2_47763 = c[0]; 
return Value((less(element(q2_47763, 0.0), Value(7.94), 0) || less(element(q2_47763, 0.0), Value(8.5), 1)));
}
// hang3 179599
Value f6239(Value id_48107, Value f3_48108, Value p_48072, Value X_48067, Value B14_48071, Value k_48066, Value P15_48064) { 
Value q2_48109 = f6238(id_48107, P15_48064);
if (truthy(q2_48109)) {
(void)({ const Value t91031 = p_48072; ({ const Value t91032[] = {({ const Value t91033[] = {get(q2_48109, NM(7), SITE(58697))}; call(X_48067, undefined, t91033, uint32_t(1)); }), Value((num(B14_48071) - (num(get(q2_48109, NM(8), SITE(58698))) * num(k_48066)))), f3_48108}; invoke(t91031, NM(81), SITE(58699), t91032, uint32_t(3)); }); });
}
return undefined;
}
// function 179806
Value w6268(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value D11_48074 = c.fn->held_()[1]; const Value s2_48065 = c.fn->held_()[2];  Value p2_48185 = c[0]; 
(void)({ const Value t91418 = p2_48185; ({ const Value t91419[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91418, NM(239), SITE(58860), t91419, uint32_t(3)); }); });
(void)({ const Value t91420 = p2_48185; ({ const Value t91421[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91422[] = {TX(4476)}; call(dim15_48076, undefined, t91422, uint32_t(1)); })}; invoke(t91420, NM(124), SITE(58861), t91421, uint32_t(2)); }); });
(void)({ const Value t91423 = p2_48185; ({ const Value t91424[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91425[] = {TX(4477)}; call(dim15_48076, undefined, t91425, uint32_t(1)); })}; invoke(t91423, NM(124), SITE(58862), t91424, uint32_t(2)); }); });
(void)({ const Value t91426 = p2_48185; ({ const Value t91427[] = {Value(0.1), Value(0.08), Value(0.08), TX(1915)}; invoke(t91426, NM(171), SITE(58863), t91427, uint32_t(4)); }); });
(void)({ const Value t91428 = p2_48185; ({ const Value t91429[] = {get(D11_48074, NM(1291), SITE(58864)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91430[] = {TX(4466)}; call(dim15_48076, undefined, t91430, uint32_t(1)); })}; invoke(t91428, NM(174), SITE(58865), t91429, uint32_t(5)); }); });
(void)({ const Value t91431 = p2_48185; ({ const Value t91432[] = {(truthy(get(s2_48065, NM(2452), SITE(58866))) ? TX(4478) : TX(4479)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91433[] = {TX(4466)}; call(dim15_48076, undefined, t91433, uint32_t(1)); })}; invoke(t91431, NM(174), SITE(58867), t91432, uint32_t(5)); }); });
return undefined;
}
// function 180497
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48311 = num(c.fn->held_()[0]);  Value p3_48313 = c[0]; 
return ({ const Value t91902[] = {p3_48313, Value(L5_48311)}; call(G.spanner_2461, undefined, t91902, uint32_t(2)); });
}
// function 180517
Value w6317(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48319 = c.fn->held_()[0];  Value p3_48320 = c[0]; 
return ({ const Value t91918[] = {p3_48320, L5_48319}; call(G.spanner_2461, undefined, t91918, uint32_t(2)); });
}
// stops 181798
Value f6418(Value c2_48611, Value d_48612) { 
const Value t92678 = c2_48611; needObject(t92678); Value P15_48613 = get(t92678, NM(887), SITE(59553)); Value G23_48614 = get(t92678, NM(678), SITE(59554)); bool v_48615 = equal(get(d_48612, NM(152), SITE(59555)), TX(4686)); double dead2_48617 = 1.6; Value X_48618 = (v_48615 ? add(get(G23_48614, NM(166), SITE(59556)), Value(0.35)) : add(get(G23_48614, NM(186), SITE(59557)), Value(0.1))); double len3_48619 = 11.5;
return made(SHAPE(1060), {Value(len3_48619), listed({Value(0.6)}), Value((v_48615 ? dead2_48617 : (len3_48619 - 0.2))), (v_48615 ? listed({Value(7.0)}) : Value(array())), Value(function(w6421, "view", 1, {Value(v_48615), G23_48614, P15_48613}, 2)), (v_48615 ? Value(array()) : listed({listed({Value(7.6), TX(4645), TX(4713)})})), ({ Arr* t92679 = array(3); t92679->push(listed({Value(dead2_48617), TX(268), Value(5.0), Value(0.3)})); spread(t92679, (v_48615 ? Value(array()) : listed({listed({Value((dead2_48617 - 0.05)), TX(4710), Value(6.0), Value(0.4), Value((dead2_48617 + 0.9))}), listed({Value((dead2_48617 + 0.9)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((dead2_48617 + 0.91)), TX(4247), Value(2.0), Value(0.5)})}))); t92679->push(listed({Value(4.5), TX(1583)})); Value{t92679}; }), Value(function(w6422, "at", 1, {G23_48614, Value(v_48615), X_48618, P15_48613, Value(dead2_48617), d_48612}, 0))});
}
Value w6418(const Call& c) { (void)c;  return Value(f6418(c[0], c[1])); }
// drop2 182498
Value f6597(Value c2_49248, Value what_49249) { Globals& G = *now_; 
const Value t93799 = c2_49248; needObject(t93799); Value G23_49250 = get(t93799, NM(678), SITE(60295)); bool lift6_49251 = equal(get(c2_49248, NM(425), SITE(60296)), TX(3161)); double up6_49252 = (lift6_49251 ? 1.62 : 0.0); double F6_49253 = (lift6_49251 ? 0.0 : (-G.DEEP5_6030)); bool engine3_49254 = equal(what_49249, TX(1566)); Value X_49255 = (engine3_49254 ? get(G23_49250, NM(2149), SITE(60297)) : ({ const Value t93800[] = {get(G23_49250, NM(488), SITE(60298)), Value((num(get(G23_49250, NM(186), SITE(60299))) - 1.3)), add(get(G23_49250, NM(186), SITE(60300)), Value(1.3))}; call(G.clamp53_6279, undefined, t93800, uint32_t(3)); })); double y02_49256 = (up6_49252 + (engine3_49254 ? 0.22 : (num(get(G23_49250, NM(813), SITE(60301))) - 0.03))); double y12_49257 = (F6_49253 + (engine3_49254 ? 0.98 : 1.0)); Value mx_49258 = add(X_49255, Value((({ Value t93801 = (engine3_49254 ? X_49255 : get(G23_49250, NM(488), SITE(60302))); less(t93801, get(G23_49250, NM(186), SITE(60303)), 1); }) ? (-0.62) : 0.62))); double dir_49259 = Jsign((num(X_49255) - num(mx_49258))); double k_49260 = (engine3_49254 ? 0.5 : 1.0);
return made(SHAPE(1005), {what_49249, listed({X_49255, Value((lift6_49251 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49249, TX(3007)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49248, NM(425), SITE(60304)), (equal(what_49249, TX(3007)) ? TX(3007) : (equal(what_49249, TX(1566)) ? (equal(get(c2_49248, NM(425), SITE(60305)), TX(3159)) ? TX(4815) : TX(1566)) : TX(3006)))})}), ({ Arr* t93802 = array(3); t93802->push(listed({Value(0.02), TX(4242)})); t93802->push(listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.85)})); spread(t93802, (engine3_49254 ? Value(array()) : listed({listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}))); Value{t93802}; }), Value(function(w6598, "at", 1, {Value(engine3_49254), Value(y02_49256), Value(y12_49257), what_49249, c2_49248, mx_49258, Value(dir_49259), Value(F6_49253), X_49255, Value(up6_49252), Value(lift6_49251), G23_49250}, 0))});
}
// function 182511
Value w6599(const Call& c) { (void)c;   const Value X_49255 = c.fn->held_()[0]; const double F6_49253 = num(c.fn->held_()[1]); const Value y_49263 = c.fn->held_()[2]; const bool engine3_49254 = truthy(c.fn->held_()[3]); const Value G23_49250 = c.fn->held_()[4]; const double down5_49262 = num(c.fn->held_()[5]); const Value show4_49264 = c.fn->held_()[6]; const Value mx_49258 = c.fn->held_()[7]; const double dir_49259 = num(c.fn->held_()[8]); const bool fresh5_49265 = truthy(c.fn->held_()[9]);  Value p_49268 = c[0]; 
(void)({ const Value t93817 = p_49268; ({ const Value t93818[] = {X_49255, Value(F6_49253), Value(function(w6600, "", 1, {y_49263, Value(F6_49253)}, 2))}; invoke(t93817, NM(638), SITE(60308), t93818, uint32_t(3)); }); });
(void)({ const Value t93819 = p_49268; ({ const Value t93820[] = {X_49255, y_49263, Value(function(w6601, "", 1, {Value(engine3_49254), G23_49250, Value(down5_49262)}, 2))}; invoke(t93819, NM(638), SITE(60309), t93820, uint32_t(3)); }); });
if (truthy(show4_49264)) {
(void)({ const Value t93821 = p_49268; ({ const Value t93822[] = {add(mx_49258, Value((dir_49259 * 0.36))), Value((F6_49253 + 1.46)), Value(function(w6603, "", 1, {Value(fresh5_49265)}, 2)), Value(0.0), Value(1.15)}; invoke(t93821, NM(638), SITE(60310), t93822, uint32_t(5)); }); });
}
return undefined;
}
// function 185300
Value w6721(const Call& c) { (void)c;      
return Value(0.3);
}
// byPlace 194134
Value f6814(Value list5_50156, Value more8_50157) { Globals& G = *now_; 
Value all6_50158 = Value(array()); Value l_50159 = ({ const Value t95519[] = {list5_50156}; call(G.inPlay_5140, undefined, t95519, uint32_t(1)); });
for (Walk t95520(({ Arr* t95521 = array(2); spread(t95521, list5_50156); spread(t95521, more8_50157); Value{t95521}; })); t95520.next();) { Value c2_50160 = t95520.now();
(void)({ const Value t95522 = c2_50160; put(all6_50158, get(c2_50160, NM(532), SITE(61544)), t95522); t95522; });
}
(void)({ Value t95524 = get(global(NM(2530), SITE(61545)), NM(2531), SITE(61546)); ({ const Value t95523 = Value(function(w6815, "", 0, {l_50159}, 2)); put(all6_50158, t95524, t95523); t95523; }); });
(void)({ const Value t95525 = Value(function(w6816, "", 1, {list5_50156}, 2)); set(all6_50158, NM(208), t95525, SITE(61547)); t95525; });
return all6_50158;
}
// Clocks 21
Value w6942(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// peaks 464
Value w6990(const Call& c) { (void)c;     Value d_50671 = c[0]; 
return ({ const Value t98370 = listed({Value(0.0), Value(1.0)}); ({ const Value t98371[] = {Value(function(w6991, "", 1, {d_50671}, 2))}; invoke(t98370, NM(16), SITE(64690), t98371, uint32_t(1)); }); });
}
// function 590
Value w7015(const Call& c) { (void)c;   const double rows6_50747 = num(c.fn->held_()[0]); Box* row9_50732 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50752 = c[0]; Value i_50753 = c[1]; 
return ({ Obj* t98524 = object(3); copyInto(t98524, it_50752); t98524->put(NM(178), Value(double(i32((num(i_50753) / rows6_50747)) | i32(0.0)))); t98524->put(NM(8), Value(({ double t98525 = Jmod(num(i_50753), rows6_50747); (t98525 * num(row9_50732->v)); }))); Value{t98524}; });
}
// cut3 2235
Value f7221(Value X_51799, double y_51800, double w_51801, double h4_51802, double c2_51803) { 
return listed({Value(((num(X_51799) - (w_51801 / 2.0)) + c2_51803)), Value((y_51800 - (h4_51802 / 2.0))), Value((num(add(X_51799, Value((w_51801 / 2.0)))) - c2_51803)), Value((y_51800 - (h4_51802 / 2.0))), add(X_51799, Value((w_51801 / 2.0))), Value(((y_51800 - (h4_51802 / 2.0)) + c2_51803)), add(X_51799, Value((w_51801 / 2.0))), Value(((y_51800 + (h4_51802 / 2.0)) - c2_51803)), Value((num(add(X_51799, Value((w_51801 / 2.0)))) - c2_51803)), Value((y_51800 + (h4_51802 / 2.0))), Value(((num(X_51799) - (w_51801 / 2.0)) + c2_51803)), Value((y_51800 + (h4_51802 / 2.0))), Value((num(X_51799) - (w_51801 / 2.0))), Value(((y_51800 + (h4_51802 / 2.0)) - c2_51803)), Value((num(X_51799) - (w_51801 / 2.0))), Value(((y_51800 - (h4_51802 / 2.0)) + c2_51803))});
}
// function 2731
Value w7262(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_52087 = c.fn->held_()[1]; const Value W9_52090 = c.fn->held_()[2];  const Value t101676 = listOf(c[0]); Value x_52096 = element(t101676, 0.0); Value y_52097 = element(t101676, 1.0); Value i_52098 = c[1]; 
double r4_52099 = (less(i_52098, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_52100 = 0.0;
for (; (k_52100 <= 4.0); (k_52100 = (k_52100 + 1.0))) {
{
Value a2_52101 = ({ const Value t101678[] = {Value(((-60.0) + (k_52100 * 30.0)))}; call(clk2_51378, undefined, t101678, uint32_t(1)); }); double c2_52102 = std::cos(num(a2_52101)); double s2_52103 = std::sin(num(a2_52101));
(void)({ const Value t101679 = p_52087; ({ const Value t101680[] = {((equal(i_52098, Value(3.0)) ? (k_52100 == 0.0) : (!equal(i_52098, Value(1.0)) && (k_52100 == 4.0))) ? TX(5929) : W9_52090), Value((truthy(Jmod(k_52100, 2.0)) ? 0.9 : 1.6)), add(x_52096, Value((c2_52102 * r4_52099))), add(add(y_52097, Value(6.0)), Value((s2_52103 * r4_52099))), add(x_52096, Value((c2_52102 * (r4_52099 - 4.4)))), add(add(y_52097, Value(6.0)), Value((s2_52103 * (r4_52099 - 4.4))))}; invoke(t101679, NM(49), SITE(67094), t101680, uint32_t(6)); }); });
}
} }
(void)({ const Value t101681 = p_52087; ({ const Value t101682[] = {element(listed({TX(5487), TX(5489), TX(5494), TX(5491)}), i_52098), x_52096, add(y_52097, Value((less(i_52098, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1311), {Value(4.6), Value(26.0)})}; invoke(t101681, NM(440), SITE(67095), t101682, uint32_t(6)); }); });
return undefined;
}
// live 2923
Value w7277(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2];  Value p_52228 = c[0]; Value S44_52229 = c[1]; Value D11_52230 = c[2]; Value v_52231 = c[3]; 
Value t_52232 = get(v_52231, NM(174), SITE(67255)); Value N8_52233 = TX(5980); Value R03_52234 = TX(5981); Value off3_52235 = TX(5982); Value on14_52236 = listed({Value(!!truthy(get(t_52232, NM(2712), SITE(67256)))), ({ const Value t101966 = get(v_52231, NM(220), SITE(67257)); !truthy(t101966) ? t101966 : Value(less(({ const Value t101965 = get(t_52232, NM(2710), SITE(67258)); !t101965.none() ? t101965 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101968 = get(v_52231, NM(220), SITE(67259)); !truthy(t101968) ? t101968 : Value(less(({ const Value t101967 = get(t_52232, NM(2711), SITE(67260)); truthy(t101967) ? t101967 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101969 = get(self, NM(207), SITE(67261)); ({ const Value t101970[] = {Value(function(w7278, "", 2, {p_52228, v_52231, on14_52236}, 2))}; invoke(t101969, NM(21), SITE(67262), t101970, uint32_t(1)); }); });
(void)({ const Value t101971 = p_52228; ({ const Value t101972[] = {get(v_52231, NM(1119), SITE(67263)), Value(110.0), Value(39.0), Value(21.0), R03_52234, off3_52235, made(SHAPE(1333), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101971, NM(2754), SITE(67264), t101972, uint32_t(7)); }); });
(void)({ const Value t101973 = p_52228; ({ const Value t101974[] = {(truthy(get(v_52231, NM(220), SITE(67266))) ? Value(Jround(num(({ const Value t101975 = get(t_52232, NM(2596), SITE(67265)); !t101975.none() ? t101975 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52234, off3_52235, made(SHAPE(1333), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101973, NM(2754), SITE(67267), t101974, uint32_t(7)); }); });
(void)({ const Value t101976 = p_52228; ({ const Value t101977[] = {get(v_52231, NM(38), SITE(67268)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t101978 = v_52231; ({ const Value t101979[] = {R03_52234, TX(5983)}; invoke(t101978, NM(190), SITE(67269), t101979, uint32_t(2)); }); }), off3_52235, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t101976, NM(2754), SITE(67270), t101977, uint32_t(7)); }); });
(void)({ const Value t101980 = p_52228; ({ const Value t101981[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101982[] = {t_52232}; call(water5_51383, undefined, t101982, uint32_t(1)); }), TX(5984)}; invoke(t101980, NM(2753), SITE(67271), t101981, uint32_t(7)); }); });
(void)({ const Value t101983 = p_52228; ({ const Value t101984[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101985[] = {Value((num(({ const Value t101986 = get(t_52232, NM(2711), SITE(67272)); truthy(t101986) ? t101986 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp66_51380, undefined, t101985, uint32_t(3)); }), TX(5984)}; invoke(t101983, NM(2753), SITE(67273), t101984, uint32_t(7)); }); });
(void)({ const Value t101987 = p_52228; ({ const Value t101988[] = {Value((-120.0)), Value((-30.0)), ({ const Value t101989[] = {Value(((-60.0) + (240.0 * num(({ const Value t101990[] = {Value((num((truthy(get(v_52231, NM(220), SITE(67275))) ? ({ const Value t101991 = get(t_52232, NM(2070), SITE(67274)); truthy(t101991) ? t101991 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp66_51380, undefined, t101990, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101989, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52233, Value(9.0)}; invoke(t101987, NM(1520), SITE(67276), t101988, uint32_t(8)); }); });
(void)({ const Value t101992 = p_52228; ({ const Value t101993[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t101992, NM(349), SITE(67277), t101993, uint32_t(4)); }); });
(void)({ const Value t101994 = p_52228; ({ const Value t101995[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t101994, NM(48), SITE(67278), t101995, uint32_t(5)); }); });
(void)({ const Value t101996 = p_52228; ({ const Value t101997[] = {Value(76.0), Value(2.0), ({ const Value t101998 = p_52228; ({ const Value t101999[] = {S44_52229, get(v_52231, NM(0), SITE(67279))}; invoke(t101998, NM(1510), SITE(67280), t101999, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52233, Value(15.0)}; invoke(t101996, NM(1520), SITE(67281), t101997, uint32_t(8)); }); });
(void)({ const Value t102000 = p_52228; ({ const Value t102001[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t102000, NM(349), SITE(67282), t102001, uint32_t(4)); }); });
(void)({ const Value t102002 = p_52228; ({ const Value t102003[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t102002, NM(48), SITE(67283), t102003, uint32_t(5)); }); });
return undefined;
}
// function 3080
Value w7292(const Call& c) { (void)c;     Value q2_52320 = c[0]; 
return listed({element(q2_52320, 0.0), element(q2_52320, 1.0), add(element(q2_52320, 5.0), Value(2.0))});
}
// function 3397
Value w7323(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52531 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52536 = c.fn->held_()[3]; const Value hub2_52537 = c.fn->held_()[4];  Value f3_52538 = c[0]; Value i_52539 = c[1]; 
const Value t102730 = listOf(element(get(self, NM(1262), SITE(67694)), i_52539)); Value X_52540 = element(t102730, 0.0); Value y_52541 = element(t102730, 1.0);
(void)({ const Value t102731 = p_52531; ({ const Value t102732[] = {X_52540, add(y_52541, Value(5.0)), ({ const Value t102733[] = {Value(((-52.0) + (104.0 * num(({ const Value t102734[] = {f3_52538, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102734, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102733, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52536, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102731, NM(1520), SITE(67695), t102732, uint32_t(9)); }); });
(void)({ const Value t102735 = p_52531; ({ const Value t102736[] = {X_52540, add(y_52541, Value(5.0)), Value(4.0), hub2_52537}; invoke(t102735, NM(349), SITE(67696), t102736, uint32_t(4)); }); });
return undefined;
}
// back 3527
Value w7337(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51378 = c.fn->held_()[0]; const Value figured_51408 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2];  Value p_52628 = c[0]; Value S44_52629 = c[1]; Value D11_52630 = c[2]; 
Value W9_52631 = TX(6102); Value st6_52632 = made(SHAPE(1271), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102902 = p_52628; ({ const Value t102903[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102904 = p_52628; ({ const Value t102905[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(684)}; invoke(t102904, NM(335), SITE(67794), t102905, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102902, NM(509), SITE(67795), t102903, uint32_t(5)); }); });
(void)({ const Value t102906 = p_52628; ({ const Value t102907[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102906, NM(509), SITE(67796), t102907, uint32_t(5)); }); });
Value top3_52633 = f7164(Value(240.0), U2_51389); double every2_52634 = (less(top3_52633, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52635 = 0.0;
for (; ({ double t102909 = k_52635; (t102909 <= (num(top3_52633) / 2.0)); }); (k_52635 = (k_52635 + 1.0))) {
if (truthy(Jmod(k_52635, 5.0))) {
{
Value a2_52636 = ({ const Value t102910[] = {Value(((-110.0) + ((440.0 * k_52635) / num(top3_52633))))}; call(clk2_51378, undefined, t102910, uint32_t(1)); }); double c2_52637 = std::cos(num(a2_52636)); double s2_52638 = std::sin(num(a2_52636));
(void)({ const Value t102911 = p_52628; ({ const Value t102912[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52637 * 57.0))), Value((14.0 + (s2_52638 * 57.0))), Value(((-62.0) + (c2_52637 * 53.0))), Value((14.0 + (s2_52638 * 53.0)))}; invoke(t102911, NM(49), SITE(67797), t102912, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102913[] = {p_52628, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1336), {Value((-110.0)), Value(110.0), Value(6.4), st6_52632, Value(every2_52634), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51408, undefined, t102913, uint32_t(6)); });
(void)({ const Value t102914 = p_52628; ({ const Value t102915[] = {get(U2_51389, NM(126), SITE(67798)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52631}; invoke(t102914, NM(440), SITE(67799), t102915, uint32_t(5)); }); });
{ double r4_52639 = 0.0;
for (; ({ double t102917 = r4_52639; less(Value(t102917), get(S44_52629, NM(130), SITE(67800)), 2); }); (void)(r4_52639 = (r4_52639 + 100.0))) {
if (truthy(Jmod(r4_52639, 500.0))) {
{
Value a2_52640 = ({ const Value t102918 = p_52628; ({ const Value t102919[] = {S44_52629, Value(r4_52639)}; invoke(t102918, NM(1510), SITE(67801), t102919, uint32_t(2)); }); }); double c2_52641 = std::cos(num(a2_52640)); double s2_52642 = std::sin(num(a2_52640));
(void)({ const Value t102920 = p_52628; ({ const Value t102921[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52641 * 57.0))), Value((14.0 + (s2_52642 * 57.0))), Value((62.0 + (c2_52641 * 53.0))), Value((14.0 + (s2_52642 * 53.0)))}; invoke(t102920, NM(49), SITE(67802), t102921, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102922 = p_52628; ({ const Value t102923[] = {S44_52629, Value(57.0), made(SHAPE(1300), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52631, W9_52631, W9_52631})})}; invoke(t102922, NM(2748), SITE(67803), t102923, uint32_t(3)); }); });
(void)({ const Value t102924 = p_52628; ({ const Value t102925[] = {S44_52629, get(S44_52629, NM(24), SITE(67804)), get(S44_52629, NM(130), SITE(67805)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102924, NM(1121), SITE(67806), t102925, uint32_t(6)); }); });
(void)({ const Value t102926 = p_52628; ({ const Value t102927[] = {S44_52629, Value(40.0), Value(8.4), W9_52631, made(SHAPE(1313), {st6_52632})}; invoke(t102926, NM(2749), SITE(67807), t102927, uint32_t(5)); }); });
(void)({ const Value t102928 = p_52628; ({ const Value t102929[] = {add(add(TX(5534), get(S44_52629, NM(2750), SITE(67808))), TX(2829)), Value(62.0), Value((-7.0)), Value(6.0), W9_52631, made(SHAPE(1301), {Value(46.0)})}; invoke(t102928, NM(440), SITE(67809), t102929, uint32_t(6)); }); });
(void)({ const Value t102930 = get(self, NM(1262), SITE(67810)); ({ const Value t102931[] = {Value(function(w7338, "", 2, {clk2_51378, p_52628, W9_52631, st6_52632}, 2))}; invoke(t102930, NM(21), SITE(67811), t102931, uint32_t(1)); }); });
return undefined;
}
// max 3636
Value w7344(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 6356
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53843 = c[0]; Value S44_53844 = c[1]; Value D11_53845 = c[2]; 
(void)({ const Value t106118 = p_53843; ({ const Value t106119[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1915), TX(5883), Value(1.2)}; invoke(t106118, NM(488), SITE(69856), t106119, uint32_t(8)); }); });
for (Walk t106120(listed({Value((-1.0)), Value(1.0)})); t106120.next();) { Value m3_53849 = t106120.now();
{
(void)({ const Value t106121 = p_53843; ({ const Value t106122[] = {Value((num(m3_53849) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t106121, NM(349), SITE(69857), t106122, uint32_t(4)); }); });
(void)({ const Value t106123 = p_53843; ({ const Value t106124[] = {Value((num(m3_53849) * 78.0)), Value(0.0), Value(79.6), ({ const Value t106125 = p_53843; ({ const Value t106126[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t106125, NM(335), SITE(69858), t106126, uint32_t(7)); }); })}; invoke(t106123, NM(349), SITE(69859), t106124, uint32_t(4)); }); });
(void)({ const Value t106127 = p_53843; ({ const Value t106128[] = {Value((num(m3_53849) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t106127, NM(48), SITE(69860), t106128, uint32_t(5)); }); });
(void)({ const Value t106129 = p_53843; ({ const Value t106130[] = {Value((num(m3_53849) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t106129, NM(349), SITE(69861), t106130, uint32_t(4)); }); });
(void)({ const Value t106131 = p_53843; ({ const Value t106132[] = {Value((num(m3_53849) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t106131, NM(925), SITE(69862), t106132, uint32_t(5)); }); });
}
}
(void)({ const Value t106133 = p_53843; ({ const Value t106134[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t106133, NM(488), SITE(69863), t106134, uint32_t(8)); }); });
(void)({ const Value t106135 = p_53843; ({ const Value t106136[] = {S44_53844, Value(65.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t106135, NM(2748), SITE(69864), t106136, uint32_t(3)); }); });
(void)({ const Value t106137 = p_53843; ({ const Value t106138[] = {S44_53844, get(S44_53844, NM(24), SITE(69865)), get(S44_53844, NM(130), SITE(69866)), Value(64.0), Value(5.0), TX(6550)}; invoke(t106137, NM(1121), SITE(69867), t106138, uint32_t(6)); }); });
(void)({ const Value t106139 = p_53843; ({ const Value t106140[] = {S44_53844, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1298), {G.TALL_164, TX(6557)})}; invoke(t106139, NM(2749), SITE(69868), t106140, uint32_t(5)); }); });
(void)({ const Value t106141 = p_53843; ({ const Value t106142[] = {add(TX(5650), get(S44_53844, NM(2750), SITE(69869))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t106141, NM(440), SITE(69870), t106142, uint32_t(5)); }); });
double top3_53846 = ({ Value t106143 = get(get(D11_53845, NM(1146), SITE(69871)), NM(2536), SITE(69872)); (num(t106143) * num(get(G.U_21, NM(152), SITE(69873)))); }); Value st6_53847 = ({ const Value t106146 = ({ const Value t106144 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t106145[] = {Value(function(w7557, "", 1, {Value(top3_53846)}, 2))}; invoke(t106144, NM(208), SITE(69874), t106145, uint32_t(1)); }); }); truthy(t106146) ? t106146 : Value(200.0); }); Value V5_53848 = made(SHAPE(1368), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53846 / num(st6_53847))) * num(st6_53847))), st6_53847, Value(1.0), Value(1000000000.0)});
(void)({ const Value t106147 = V5_53848; set(self, NM(806), t106147, SITE(69875)); t106147; });
(void)({ const Value t106148 = p_53843; ({ const Value t106149[] = {V5_53848, Value(65.0), made(SHAPE(1357), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t106148, NM(2748), SITE(69876), t106149, uint32_t(3)); }); });
(void)({ const Value t106150 = p_53843; ({ const Value t106151[] = {V5_53848, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1313), {G.TALL_164})}; invoke(t106150, NM(2749), SITE(69877), t106151, uint32_t(5)); }); });
(void)({ const Value t106152 = p_53843; ({ const Value t106153[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t106152, NM(488), SITE(69878), t106153, uint32_t(7)); }); });
return undefined;
}
// cell 6723
Value w7604(const Call& c) { (void)c; Value self = c.self;    Value p_54023 = c[0]; Value f3_54024 = c[1]; Value c2_54025 = c[2]; 
(void)({ const Value t106671 = p_54023; ({ const Value t106672[] = {Value((num(({ const Value t106673 = self; ({ const Value t106674[] = {f3_54024}; invoke(t106673, NM(481), SITE(70227), t106674, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_54025}; invoke(t106671, NM(120), SITE(70228), t106672, uint32_t(5)); }); });
return undefined;
}
// norm 7989
Value w7724(const Call& c) { Globals& G = *now_; (void)c;     Value i_54643 = c[0]; 
Value P15_54644 = element(G.PANELS_224, i_54643);
if (!truthy(P15_54644)) {
return Value(array());
}
const Value t108064 = P15_54644; needObject(t108064); Value list5_54645 = get(t108064, NM(100), SITE(71565)); Value look7_54646 = restOf(t108064, {NM(100)});
return ({ const Value t108065 = list5_54645; ({ const Value t108066[] = {Value(function(w7725, "", 1, {look7_54646}, 2))}; invoke(t108065, NM(16), SITE(71566), t108066, uint32_t(1)); }); });
}
// function 8043
Value w7750(const Call& c) { (void)c;     Value c3_54711 = c[0]; 
return Value((equal(get(c3_54711, NM(152), SITE(71706)), TX(5463)) && less(get(c3_54711, NM(61), SITE(71707)), Value(7.4), 3)));
}
// angle 8127
Value w7762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54752 = c[0]; Value v_54753 = c[1]; 
double e_54754 = (({ Value t108274 = get(c2_54752, NM(320), SITE(71803)); (num(t108274) - num(get(c2_54752, NM(319), SITE(71804)))); }) * 0.014);
(void)(v_54753 = ({ const Value t108275[] = {v_54753, Value((num(get(c2_54752, NM(319), SITE(71805))) - e_54754)), add(get(c2_54752, NM(320), SITE(71806)), Value(e_54754))}; call(G.clamp3_188, undefined, t108275, uint32_t(3)); }));
if (truthy(get(c2_54752, NM(562), SITE(71807)))) {
{
Value b_54755 = get(c2_54752, NM(562), SITE(71808));
{ double i_54756 = 1.0;
for (; ({ double t108277 = i_54756; less(Value(t108277), lengthOf(b_54755, SITE(71809)), 0); }); (i_54756 = (i_54756 + 1.0))) {
if ((({ Value t108278 = v_54753; less(t108278, element(element(b_54755, i_54756), 0.0), 2); }) || ({ double t108279 = i_54756; (t108279 == (num(lengthOf(b_54755, SITE(71810))) - 1.0)); }))) {
return ({ const Value t108280[] = {({ const Value t108281[] = {element(element(b_54755, (i_54756 - 1.0)), 1.0), element(element(b_54755, i_54756), 1.0), Value(({ double t108284 = ({ Value t108282 = v_54753; (num(t108282) - num(element(element(b_54755, (i_54756 - 1.0)), 0.0))); }); (t108284 / ({ Value t108283 = element(element(b_54755, i_54756), 0.0); (num(t108283) - num(element(element(b_54755, (i_54756 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t108281, uint32_t(3)); })}; call(G.rad_190, undefined, t108280, uint32_t(1)); });
}
} }
}
}
return ({ const Value t108285[] = {({ const Value t108286[] = {element(get(c2_54752, NM(60), SITE(71811)), 0.0), element(get(c2_54752, NM(60), SITE(71812)), 1.0), Value(({ double t108289 = ({ Value t108287 = v_54753; (num(t108287) - num(get(c2_54752, NM(319), SITE(71813)))); }); (t108289 / ({ Value t108288 = get(c2_54752, NM(320), SITE(71814)); (num(t108288) - num(get(c2_54752, NM(319), SITE(71815)))); })); }))}; call(G.mix2_189, undefined, t108286, uint32_t(3)); })}; call(G.rad_190, undefined, t108285, uint32_t(1)); });
}
// patch6 8997
Value f7873(Value cx_55227, Value cy_55228, double rx_55229, double ry_55230, Value c2_55231, double s2_55232, Value x_55204, double a2_55212) { Globals& G = *now_; 
(void)({ const Value t109658 = x_55204; invoke(t109658, NM(35), SITE(73104), nullptr, uint32_t(0)); });
(void)({ const Value t109659 = x_55204; ({ const Value t109660[] = {cx_55227, cy_55228}; invoke(t109659, NM(187), SITE(73105), t109660, uint32_t(2)); }); });
(void)({ const Value t109661 = x_55204; ({ const Value t109662[] = {Value(1.0), Value((ry_55230 / rx_55229))}; invoke(t109661, NM(188), SITE(73106), t109662, uint32_t(2)); }); });
Value w_55233 = ({ const Value t109663 = x_55204; ({ const Value t109664[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55229)}; invoke(t109663, NM(44), SITE(73107), t109664, uint32_t(6)); }); });
(void)({ const Value t109665 = w_55233; ({ const Value t109666[] = {Value(0.0), ({ const Value t109667[] = {c2_55231, Value((s2_55232 * a2_55212))}; call(G.rgb2_261, undefined, t109667, uint32_t(2)); })}; invoke(t109665, NM(45), SITE(73108), t109666, uint32_t(2)); }); });
(void)({ const Value t109668 = w_55233; ({ const Value t109669[] = {Value(0.45), ({ const Value t109670[] = {c2_55231, Value(((s2_55232 * a2_55212) * 0.62))}; call(G.rgb2_261, undefined, t109670, uint32_t(2)); })}; invoke(t109668, NM(45), SITE(73109), t109669, uint32_t(2)); }); });
(void)({ const Value t109671 = w_55233; ({ const Value t109672[] = {Value(1.0), ({ const Value t109673[] = {c2_55231, Value(0.0)}; call(G.rgb2_261, undefined, t109673, uint32_t(2)); })}; invoke(t109671, NM(45), SITE(73110), t109672, uint32_t(2)); }); });
(void)({ const Value t109674 = w_55233; set(x_55204, NM(27), t109674, SITE(73111)); t109674; });
(void)({ const Value t109675 = x_55204; ({ const Value t109676[] = {Value((-rx_55229)), Value((-rx_55229)), Value((rx_55229 * 2.0)), Value((rx_55229 * 2.0))}; invoke(t109675, NM(46), SITE(73112), t109676, uint32_t(4)); }); });
(void)({ const Value t109677 = x_55204; invoke(t109677, NM(40), SITE(73113), nullptr, uint32_t(0)); });
return undefined;
}
// S2 9029
Value w7876(const Call& c) { (void)c;     Value t_55243 = c[0]; 
return Value(({ double t109680 = (num(t_55243) * num(t_55243)); (t109680 * (3.0 - (2.0 * num(t_55243)))); }));
}
// round 9074
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value l_55274 = c[0]; 
double p_55275 = 0.0;
{ double i_55276 = 0.0; double j_55277 = (num(lengthOf(l_55274, SITE(73117))) - 1.0);
for (; ({ double t109722 = i_55276; less(Value(t109722), lengthOf(l_55274, SITE(73118)), 0); }); (void)(j_55277 = ({ const double t109720 = i_55276; i_55276 = (t109720 + 1.0); t109720; }))) {
(void)(p_55275 = ({ double t109726 = p_55275; (t109726 + ({ double t109725 = ({ Value t109723 = element(element(l_55274, i_55276), 0.0); (num(t109723) - num(element(element(l_55274, j_55277), 0.0))); }); Jhypot(t109725, ({ Value t109724 = element(element(l_55274, i_55276), 1.0); (num(t109724) - num(element(element(l_55274, j_55277), 1.0))); })); })); }));
} }
return Value(({ Value t109730 = ({ const Value t109727[] = {l_55274}; call(G.area_275, undefined, t109727, uint32_t(1)); }); (num(t109730) / ({ const double t109729 = ({ double t109728 = p_55275; (t109728 * p_55275); }); truthy(t109729) ? t109729 : 1.0; })); }));
}
// function 9387
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55308 = c[0]; Value i_55309 = c[1]; 
Value way4_55310 = (less(({ const Value t109767[] = {q2_55308}; call(G.turnOf_282, undefined, t109767, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109766 = ({ const Value t109765 = q2_55308; invoke(t109765, NM(74), SITE(73128), nullptr, uint32_t(0)); }); invoke(t109766, NM(59), SITE(73129), nullptr, uint32_t(0)); }) : q2_55308);
return (truthy(i_55309) ? ({ Arr* t109768 = array(2); t109768->push(G.GAP_281); spread(t109768, way4_55310); Value{t109768}; }) : way4_55310);
}
// rod 10744
Value w8015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56033 = c[0]; Value w_56034 = c[1]; Value h4_56035 = c[2]; 
(void)({ const Value t111125 = P15_56033; ({ const Value t111126[] = {({ const Value t111127[] = {Value((-9.0)), Value((-9.0)), add(w_56034, Value(9.0)), add(h4_56035, Value(9.0))}; call(G.bx_400, undefined, t111127, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t111125, NM(116), SITE(74065), t111126, uint32_t(2)); }); });
return undefined;
}
// nose 13010
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56631 = c[0]; 
(void)({ const Value t113285 = P15_56631; ({ const Value t113286[] = {({ const Value t113287[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113287, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113285, NM(116), SITE(74688), t113286, uint32_t(2)); }); });
(void)({ const Value t113288 = P15_56631; ({ const Value t113289[] = {({ const Value t113290[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113290, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113288, NM(127), SITE(74689), t113289, uint32_t(4)); }); });
for (Walk t113291(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113291.next();) { const Value t113292 = listOf(t113291.now()); Value k_56634 = element(t113292, 0.0); Value x_56635 = element(t113292, 1.0);
{
(void)({ const Value t113293 = P15_56631; ({ const Value t113294[] = {({ const Value t113295[] = {x_56635, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t113295, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113293, NM(129), SITE(74690), t113294, uint32_t(2)); }); });
(void)({ const Value t113296 = P15_56631; ({ const Value t113297[] = {({ const Value t113298[] = {x_56635, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113298, uint32_t(3)); }), (equal(k_56634, TX(279)) ? TX(59) : TX(149))}; invoke(t113296, NM(129), SITE(74691), t113297, uint32_t(2)); }); });
(void)({ const Value t113299 = P15_56631; ({ const Value t113300[] = {({ const Value t113301[] = {x_56635, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113301, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113299, NM(135), SITE(74692), t113300, uint32_t(4)); }); });
}
}
(void)({ const Value t113302 = P15_56631; ({ const Value t113303[] = {({ const Value t113304[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113304, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t113302, NM(116), SITE(74693), t113303, uint32_t(3)); }); });
(void)f115(P15_56631, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t113305 = P15_56631; ({ const Value t113306[] = {TX(7051), Value(3.0), TX(70), Value(1.0)}; invoke(t113305, NM(117), SITE(74694), t113306, uint32_t(4)); }); });
Value m3_56632 = ({ const Value t113307[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t113307, uint32_t(10)); });
(void)({ const Value t113308 = P15_56631; ({ const Value t113309[] = {m3_56632}; invoke(t113308, NM(116), SITE(74695), t113309, uint32_t(1)); }); });
(void)({ const Value t113310 = P15_56631; ({ const Value t113311[] = {m3_56632, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t113310, NM(127), SITE(74696), t113311, uint32_t(4)); }); });
(void)({ const Value t113312 = P15_56631; ({ const Value t113313[] = {m3_56632, Value(0.7), TX(123), Value(0.7)}; invoke(t113312, NM(117), SITE(74697), t113313, uint32_t(4)); }); });
(void)({ const Value t113314 = P15_56631; ({ const Value t113315[] = {TX(7052), Value(0.5), TX(123), Value(0.6)}; invoke(t113314, NM(128), SITE(74698), t113315, uint32_t(4)); }); });
Value g_56633 = ({ const Value t113316[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113316, uint32_t(5)); });
(void)({ const Value t113317[] = {P15_56631, g_56633, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t113317, uint32_t(4)); });
(void)({ const Value t113318[] = {P15_56631, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113318, uint32_t(9)); });
(void)({ const Value t113319 = P15_56631; ({ const Value t113320[] = {g_56633, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t113319, NM(117), SITE(74699), t113320, uint32_t(4)); }); });
(void)f96(P15_56631, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t113321 = P15_56631; ({ const Value t113322[] = {TX(143), ({ const Value t113323[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t113323, uint32_t(5)); })}; invoke(t113321, NM(133), SITE(74700), t113322, uint32_t(2)); }); });
(void)({ const Value t113324 = P15_56631; ({ const Value t113325[] = {({ const Value t113326[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113326, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113324, NM(116), SITE(74701), t113325, uint32_t(2)); }); });
(void)({ const Value t113327 = P15_56631; ({ const Value t113328[] = {({ const Value t113329[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113329, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113327, NM(127), SITE(74702), t113328, uint32_t(4)); }); });
(void)({ const Value t113330 = P15_56631; ({ const Value t113331[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113330, NM(136), SITE(74703), t113331, uint32_t(4)); }); });
(void)({ const Value t113332 = P15_56631; ({ const Value t113333[] = {TX(7053), Value(2.0), TX(119), Value(1.0)}; invoke(t113332, NM(128), SITE(74704), t113333, uint32_t(4)); }); });
(void)({ const Value t113334 = P15_56631; ({ const Value t113335[] = {({ const Value t113336[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113336, uint32_t(4)); }), TX(119)}; invoke(t113334, NM(129), SITE(74705), t113335, uint32_t(2)); }); });
return undefined;
}
// round5 20257
Value w8634(const Call& c) { (void)c;     Value g_58087 = c[0]; Value M7_58088 = c[1]; Value tone3_58089 = c[2]; 
for (Walk t121767(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121767.next();) { const Value t121768 = listOf(t121767.now()); Value t_58090 = element(t121768, 0.0); Value n3_58091 = element(t121768, 1.0);
(void)({ const Value t121769 = g_58087; ({ const Value t121770[] = {t_58090, ({ const Value t121771[] = {element(M7_58088, n3_58091)}; call(tone3_58089, undefined, t121771, uint32_t(1)); })}; invoke(t121769, NM(45), SITE(77691), t121770, uint32_t(2)); }); });
}
return g_58087;
}
// function 24018
Value w8680(const Call& c) { (void)c;     Value a2_58235 = c[0]; Value b2_58236 = c[1]; 
return add(a2_58235, element(b2_58236, 0.0));
}
// bonnet 26556
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58598 = c[0]; 
Value b_58599 = ({ const Value t124633[] = {TX(8634)}; call(G.shut_739, undefined, t124633, uint32_t(1)); });
(void)({ const Value t124634 = P15_58598; ({ const Value t124635[] = {b_58599, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124634, NM(127), SITE(78727), t124635, uint32_t(4)); }); });
(void)({ const Value t124636 = P15_58598; ({ const Value t124637[] = {({ const Value t124638[] = {TX(8635)}; call(G.run2_740, undefined, t124638, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124636, NM(117), SITE(78728), t124637, uint32_t(4)); }); });
(void)({ const Value t124639 = P15_58598; ({ const Value t124640[] = {({ const Value t124641[] = {TX(8636)}; call(G.run2_740, undefined, t124641, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124639, NM(117), SITE(78729), t124640, uint32_t(4)); }); });
(void)({ const Value t124642 = P15_58598; ({ const Value t124643[] = {({ const Value t124644[] = {TX(8637)}; call(G.run2_740, undefined, t124644, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124642, NM(117), SITE(78730), t124643, uint32_t(4)); }); });
(void)({ const Value t124645 = P15_58598; ({ const Value t124646[] = {({ const Value t124647[] = {TX(8638)}; call(G.run2_740, undefined, t124647, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124645, NM(117), SITE(78731), t124646, uint32_t(4)); }); });
return undefined;
}
// side22 27446
Value w8815(const Call& c) { (void)c;     Value P15_58809 = c[0]; Value d_58810 = c[1]; Value x02_58811 = c[2]; Value x12_58812 = c[3]; Value stops2_58813 = c[4]; 
(void)({ const Value t126304 = P15_58809; ({ const Value t126305[] = {d_58810, x02_58811, x12_58812, stops2_58813}; invoke(t126304, NM(131), SITE(79318), t126305, uint32_t(4)); }); });
(void)({ const Value t126306 = get(P15_58809, NM(186), SITE(79319)); invoke(t126306, NM(35), SITE(79320), nullptr, uint32_t(0)); });
(void)({ const Value t126307 = get(P15_58809, NM(186), SITE(79321)); ({ const Value t126308[] = {Value((-1.0)), Value(1.0)}; invoke(t126307, NM(188), SITE(79322), t126308, uint32_t(2)); }); });
(void)({ const Value t126309 = P15_58809; ({ const Value t126310[] = {d_58810, x02_58811, x12_58812, stops2_58813}; invoke(t126309, NM(131), SITE(79323), t126310, uint32_t(4)); }); });
(void)({ const Value t126311 = get(P15_58809, NM(186), SITE(79324)); invoke(t126311, NM(40), SITE(79325), nullptr, uint32_t(0)); });
return undefined;
}
// front 27869
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58890 = c[0]; 
(void)({ const Value t126539[] = {P15_58890, glue({TX(8931)})}; call(G.draw_786, undefined, t126539, uint32_t(2)); });
{ double y_58891 = 38.0;
for (; (y_58891 < 62.0); (void)(y_58891 = (y_58891 + 2.0))) {
(void)({ const Value t126541 = P15_58890; ({ const Value t126542[] = {glue({TX(8932), Value(y_58891), TX(8933)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126541, NM(117), SITE(79416), t126542, uint32_t(4)); }); });
} }
(void)({ const Value t126543[] = {P15_58890, glue({TX(8934)})}; call(G.draw_786, undefined, t126543, uint32_t(2)); });
(void)({ const Value t126544[] = {P15_58890, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126544, uint32_t(3)); });
(void)({ const Value t126545[] = {P15_58890, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126545, uint32_t(4)); });
(void)({ const Value t126546[] = {P15_58890, glue({TX(8935)})}; call(G.draw_786, undefined, t126546, uint32_t(2)); });
(void)({ const Value t126547 = P15_58890; ({ const Value t126548[] = {({ const Value t126549[] = {TX(8936)}; call(G.half_737, undefined, t126549, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126547, NM(117), SITE(79417), t126548, uint32_t(4)); }); });
(void)({ const Value t126550 = P15_58890; ({ const Value t126551[] = {({ const Value t126552[] = {TX(8937)}; call(G.run2_740, undefined, t126552, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126550, NM(128), SITE(79418), t126551, uint32_t(4)); }); });
return undefined;
}
// under2 28252
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58980 = c[0]; Value w_58981 = c[1]; Value y02_58982 = c[2]; Value y12_58983 = c[3]; 
return ({ const Value t126938 = P15_58980; ({ const Value t126939[] = {({ const Value t126940[] = {Value(0.0), Value((num(add(y02_58982, y12_58983)) / 2.0)), w_58981, Value((num(y12_58983) - num(y02_58982))), Value(2.0)}; call(G.box5_806, undefined, t126940, uint32_t(5)); }), y02_58982, y12_58983, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126938, NM(127), SITE(79542), t126939, uint32_t(4)); }); });
}
// bonnet 28404
Value w8867(const Call& c) { (void)c;     Value P15_59034 = c[0]; 
(void)({ const Value t127157 = P15_59034; ({ const Value t127158[] = {TX(9028), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127157, NM(127), SITE(79625), t127158, uint32_t(4)); }); });
return undefined;
}
// rear 30464
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59543 = c[0]; 
(void)({ const Value t130685 = P15_59543; ({ const Value t130686[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130685, NM(150), SITE(81018), t130686, uint32_t(3)); }); });
(void)({ const Value t130687 = P15_59543; ({ const Value t130688[] = {TX(9759), TX(70)}; invoke(t130687, NM(116), SITE(81019), t130688, uint32_t(2)); }); });
(void)({ const Value t130689[] = {P15_59543, ({ const Value t130690[] = {G.S28_857}; call(G.hull2_835, undefined, t130690, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130689, uint32_t(5)); });
(void)({ const Value t130691 = P15_59543; ({ const Value t130692[] = {({ const Value t130693[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130693, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130691, NM(127), SITE(81020), t130692, uint32_t(4)); }); });
(void)({ const Value t130694 = P15_59543; ({ const Value t130695[] = {({ const Value t130696[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130696, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130694, NM(117), SITE(81021), t130695, uint32_t(4)); }); });
(void)({ const Value t130697[] = {P15_59543, ({ const Value t130698[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130698, uint32_t(1)); }), ({ const Value t130699[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130699, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130697, uint32_t(5)); });
(void)({ const Value t130700 = P15_59543; ({ const Value t130701[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130700, NM(128), SITE(81022), t130701, uint32_t(4)); }); });
(void)({ const Value t130702 = P15_59543; ({ const Value t130703[] = {TX(9761), TX(70)}; invoke(t130702, NM(129), SITE(81023), t130703, uint32_t(2)); }); });
(void)({ const Value t130704 = P15_59543; ({ const Value t130705[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130704, NM(128), SITE(81024), t130705, uint32_t(4)); }); });
(void)({ const Value t130706 = P15_59543; ({ const Value t130707[] = {({ const Value t130708[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130708, uint32_t(3)); }), TX(70)}; invoke(t130706, NM(116), SITE(81025), t130707, uint32_t(2)); }); });
(void)({ const Value t130709 = P15_59543; ({ const Value t130710[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130709, NM(117), SITE(81026), t130710, uint32_t(4)); }); });
(void)({ const Value t130711 = P15_59543; ({ const Value t130712[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130711, NM(117), SITE(81027), t130712, uint32_t(4)); }); });
(void)({ const Value t130713 = P15_59543; ({ const Value t130714[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130713, NM(117), SITE(81028), t130714, uint32_t(4)); }); });
(void)({ const Value t130715 = P15_59543; ({ const Value t130716[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130715, NM(117), SITE(81029), t130716, uint32_t(4)); }); });
Value v_59544 = TX(9767);
(void)({ const Value t130717 = P15_59543; ({ const Value t130718[] = {v_59544, TX(70)}; invoke(t130717, NM(129), SITE(81030), t130718, uint32_t(2)); }); });
{ double y_59545 = 63.4;
for (; (y_59545 < 79.0); (void)(y_59545 = (y_59545 + 2.0))) {
(void)({ const Value t130720 = P15_59543; ({ const Value t130721[] = {glue({TX(9768), Value(y_59545), TX(69), Value(((y_59545 > 76.0) ? 78.4 : ((y_59545 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59545)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130720, NM(128), SITE(81031), t130721, uint32_t(4)); }); });
} }
(void)({ const Value t130722 = P15_59543; ({ const Value t130723[] = {v_59544, Value(0.6), TX(123), Value(0.8)}; invoke(t130722, NM(128), SITE(81032), t130723, uint32_t(4)); }); });
(void)({ const Value t130724 = P15_59543; ({ const Value t130725[] = {TX(9769), TX(70)}; invoke(t130724, NM(129), SITE(81033), t130725, uint32_t(2)); }); });
(void)({ const Value t130726 = P15_59543; ({ const Value t130727[] = {TX(143), TX(9770)}; invoke(t130726, NM(133), SITE(81034), t130727, uint32_t(2)); }); });
(void)({ const Value t130728 = P15_59543; ({ const Value t130729[] = {TX(60), TX(9771)}; invoke(t130728, NM(133), SITE(81035), t130729, uint32_t(2)); }); });
{ double y_59546 = 62.4;
for (; (y_59546 < 81.0); (void)(y_59546 = (y_59546 + 1.8))) {
(void)({ const Value t130731 = P15_59543; ({ const Value t130732[] = {glue({TX(9772), Value(y_59546), TX(69), Value(((y_59546 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59546)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130731, NM(128), SITE(81036), t130732, uint32_t(4)); }); });
} }
(void)({ const Value t130733 = P15_59543; ({ const Value t130734[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130733, NM(135), SITE(81037), t130734, uint32_t(4)); }); });
(void)({ const Value t130735 = P15_59543; ({ const Value t130736[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130735, NM(116), SITE(81038), t130736, uint32_t(3)); }); });
(void)({ const Value t130737 = P15_59543; ({ const Value t130738[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t130737, NM(127), SITE(81039), t130738, uint32_t(4)); }); });
(void)({ const Value t130739 = P15_59543; ({ const Value t130740[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130739, NM(136), SITE(81040), t130740, uint32_t(4)); }); });
(void)({ const Value t130741 = P15_59543; ({ const Value t130742[] = {({ const Value t130743[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130743, uint32_t(5)); }), TX(1973)}; invoke(t130741, NM(129), SITE(81041), t130742, uint32_t(2)); }); });
(void)({ const Value t130744 = P15_59543; ({ const Value t130745[] = {({ const Value t130746[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130746, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130744, NM(135), SITE(81042), t130745, uint32_t(4)); }); });
(void)({ const Value t130747 = P15_59543; ({ const Value t130748[] = {({ const Value t130749[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130749, uint32_t(5)); }), TX(70)}; invoke(t130747, NM(129), SITE(81043), t130748, uint32_t(2)); }); });
(void)({ const Value t130750 = P15_59543; ({ const Value t130751[] = {TX(144), ({ const Value t130752[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130752, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130750, NM(133), SITE(81044), t130751, uint32_t(3)); }); });
(void)({ const Value t130753 = P15_59543; ({ const Value t130754[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130753, NM(128), SITE(81045), t130754, uint32_t(4)); }); });
(void)({ const Value t130755 = P15_59543; ({ const Value t130756[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130755, NM(117), SITE(81046), t130756, uint32_t(4)); }); });
(void)({ const Value t130757 = P15_59543; ({ const Value t130758[] = {({ const Value t130759[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130759, uint32_t(3)); }), TX(70)}; invoke(t130757, NM(116), SITE(81047), t130758, uint32_t(2)); }); });
(void)({ const Value t130760 = P15_59543; ({ const Value t130761[] = {({ const Value t130762[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130762, uint32_t(3)); }), TX(152)}; invoke(t130760, NM(116), SITE(81048), t130761, uint32_t(2)); }); });
(void)({ const Value t130763 = P15_59543; ({ const Value t130764[] = {TX(9777), TX(1973), Value(0.8)}; invoke(t130763, NM(116), SITE(81049), t130764, uint32_t(3)); }); });
(void)({ const Value t130765 = P15_59543; ({ const Value t130766[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130765, NM(117), SITE(81050), t130766, uint32_t(4)); }); });
(void)({ const Value t130767 = P15_59543; ({ const Value t130768[] = {({ const Value t130769[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130769, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130767, NM(127), SITE(81051), t130768, uint32_t(4)); }); });
(void)({ const Value t130770 = P15_59543; ({ const Value t130771[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130770, NM(117), SITE(81052), t130771, uint32_t(4)); }); });
(void)({ const Value t130772 = P15_59543; ({ const Value t130773[] = {({ const Value t130774[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130774, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1973), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t130772, NM(127), SITE(81053), t130773, uint32_t(4)); }); });
(void)({ const Value t130775 = P15_59543; ({ const Value t130776[] = {({ const Value t130777[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130777, uint32_t(5)); }), TX(1973)}; invoke(t130775, NM(129), SITE(81054), t130776, uint32_t(2)); }); });
(void)({ const Value t130778 = P15_59543; ({ const Value t130779[] = {({ const Value t130780[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130780, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130778, NM(129), SITE(81055), t130779, uint32_t(2)); }); });
(void)({ const Value t130781 = P15_59543; ({ const Value t130782[] = {TX(9780), TX(70)}; invoke(t130781, NM(116), SITE(81056), t130782, uint32_t(2)); }); });
(void)({ const Value t130783 = P15_59543; ({ const Value t130784[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130783, NM(117), SITE(81057), t130784, uint32_t(4)); }); });
(void)({ const Value t130785 = P15_59543; ({ const Value t130786[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130785, NM(116), SITE(81058), t130786, uint32_t(2)); }); });
{ double x_59547 = (-20.0);
for (; (x_59547 < 46.0); (void)(x_59547 = (x_59547 + 11.0))) {
for (Walk t130788(listed({Value(20.0), Value(22.0), Value(24.0)})); t130788.next();) { Value y_59548 = t130788.now();
(void)({ const Value t130789 = P15_59543; ({ const Value t130790[] = {glue({TX(89), Value(x_59547), TX(1), y_59548, TX(9783)}), TX(70)}; invoke(t130789, NM(116), SITE(81059), t130790, uint32_t(2)); }); });
}
} }
(void)({ const Value t130791 = P15_59543; ({ const Value t130792[] = {({ const Value t130793[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130793, uint32_t(5)); }), TX(70)}; invoke(t130791, NM(116), SITE(81060), t130792, uint32_t(2)); }); });
(void)({ const Value t130794 = P15_59543; ({ const Value t130795[] = {({ const Value t130796[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130796, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130794, NM(116), SITE(81061), t130795, uint32_t(2)); }); });
(void)({ const Value t130797 = P15_59543; ({ const Value t130798[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130797, NM(153), SITE(81062), t130798, uint32_t(5)); }); });
(void)({ const Value t130799 = P15_59543; ({ const Value t130800[] = {({ const Value t130801[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130801, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130799, NM(117), SITE(81063), t130800, uint32_t(4)); }); });
return undefined;
}
// hole3 35079
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60758 = c[0]; Value pts3_60759 = c[1]; Value t138948 = c[2]; if (t138948.undef()) t138948 = Value(object()); Value o_60760 = t138948; 
Value d_60761 = glue({TX(89), ({ const Value t138951 = ({ const Value t138949 = pts3_60759; ({ const Value t138950[] = {Value(function(w9142, "", 1, {}, 2))}; invoke(t138949, NM(16), SITE(84117), t138950, uint32_t(1)); }); }); ({ const Value t138952[] = {TX(69)}; invoke(t138951, NM(17), SITE(84118), t138952, uint32_t(1)); }); }), TX(91)}); Value ys_60762 = ({ const Value t138953 = pts3_60759; ({ const Value t138954[] = {Value(function(w9143, "", 1, {}, 2))}; invoke(t138953, NM(16), SITE(84119), t138954, uint32_t(1)); }); }); double y02_60763 = num(({ const Value t138955 = global(NM(14), SITE(84120)); ({ Arr* t138956 = array(1); spread(t138956, ys_60762); const Value t138956r = invoke(t138955, NM(134), SITE(84121), t138956->a, uint32_t(t138956->n)); keep(t138956); t138956r; }); })); double y12_60764 = num(({ const Value t138957 = global(NM(14), SITE(84122)); ({ Arr* t138958 = array(1); spread(t138958, ys_60762); const Value t138958r = invoke(t138957, NM(130), SITE(84123), t138958->a, uint32_t(t138958->n)); keep(t138958); t138958r; }); })); bool both2_60765 = !truthy(get(o_60760, NM(764), SITE(84124))); Value rim4_60766 = (truthy(({ const Value t138959[] = {P15_60758}; call(G.pale_927, undefined, t138959, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60767 = (both2_60765 ? TX(7381) : TX(2563));
(void)({ const Value t138960 = P15_60758; const Value t138961 = element(t138960, L5_60767); ({ Arr* t138962 = array(3); t138962->push(d_60761); t138962->push(({ const Value t138963 = get(o_60760, NM(2897), SITE(84125)); !t138963.none() ? t138963 : Value(1.7); })); spread(t138962, rim4_60766); const Value t138962r = call(t138961, t138960, t138962->a, uint32_t(t138962->n)); keep(t138962); t138962r; }); });
(void)({ const Value t138964 = P15_60758; const Value t138965 = element(t138964, (both2_60765 ? TX(8891) : TX(199))); ({ const Value t138966[] = {d_60761, Value(y02_60763), Value(y12_60764), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138967 = get(o_60760, NM(568), SITE(84126)); !t138967.none() ? t138967 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1973), Value(1.0)})})}; call(t138965, t138964, t138966, uint32_t(4)); }); });
(void)({ const Value t138968 = P15_60758; const Value t138969 = element(t138968, L5_60767); ({ const Value t138970[] = {d_60761, Value(0.3), TX(123), Value(0.7)}; call(t138969, t138968, t138970, uint32_t(4)); }); });


if (truthy(get(o_60760, NM(1065), SITE(84127)))) {
{
double w_60785 = (((y12_60764 - y02_60763) / num(get(o_60760, NM(1065), SITE(84128)))) * 0.46);
(void)f9145(get(o_60760, NM(1065), SITE(84129)), w_60785, TX(281), 1.0, 0.0, y02_60763, y12_60764, P15_60758, L5_60767, pts3_60759);
(void)f9145(get(o_60760, NM(1065), SITE(84130)), (w_60785 * 0.34), TX(113), 0.8, (w_60785 * 0.3), y02_60763, y12_60764, P15_60758, L5_60767, pts3_60759);
}
}
if (truthy(get(o_60760, NM(1400), SITE(84131)))) {
{
(void)f9145(Value(Jround(((y12_60764 - y02_60763) / num(get(o_60760, NM(1400), SITE(84132)))))), 0.3, TX(128), 0.34, 0.0, y02_60763, y12_60764, P15_60758, L5_60767, pts3_60759);
Value xs_60786 = ({ const Value t138971 = pts3_60759; ({ const Value t138972[] = {Value(function(w9146, "", 1, {}, 2))}; invoke(t138971, NM(16), SITE(84133), t138972, uint32_t(1)); }); }); double x02_60787 = num(({ const Value t138973 = global(NM(14), SITE(84134)); ({ Arr* t138974 = array(1); spread(t138974, xs_60786); const Value t138974r = invoke(t138973, NM(134), SITE(84135), t138974->a, uint32_t(t138974->n)); keep(t138974); t138974r; }); })); double n3_60788 = Jround(({ double t138977 = (num(({ const Value t138975 = global(NM(14), SITE(84136)); ({ Arr* t138976 = array(1); spread(t138976, xs_60786); const Value t138976r = invoke(t138975, NM(130), SITE(84137), t138976->a, uint32_t(t138976->n)); keep(t138976); t138976r; }); })) - x02_60787); (t138977 / num(get(o_60760, NM(1400), SITE(84138)))); }));
{ double i_60790 = 1.0;
for (; (i_60790 < n3_60788); (i_60790 = (i_60790 + 1.0))) {
{
double x_60791 = (x02_60787 + ({ double t138979 = i_60790; (t138979 * num(get(o_60760, NM(1400), SITE(84139)))); }));
Value a2_60792 = null; Value b_60793 = null;
{ double y_60794 = (y02_60763 + 0.3);
for (; (y_60794 < y12_60764); (void)(y_60794 = (y_60794 + 0.6))) {
{
Value c2_60795 = f9144(y_60794, pts3_60759);
if (truthy(({ const Value t138982 = ({ const Value t138981 = c2_60795; !truthy(t138981) ? t138981 : Value(less(element(c2_60795, 0.0), Value(x_60791), 0)); }); !truthy(t138982) ? t138982 : Value(less(element(c2_60795, 1.0), Value(x_60791), 1)); }))) {
{
(void)({ Value t138983 = a2_60792; if (t138983.none()) { t138983 = Value(y_60794); a2_60792 = t138983; } t138983; });
(void)(b_60793 = Value(y_60794));
}
}
}
} }
if ((!equal(a2_60792, null) && ({ Value t138984 = b_60793; less(t138984, a2_60792, 1); }))) {
(void)({ const Value t138985 = P15_60758; const Value t138986 = element(t138985, L5_60767); ({ const Value t138987[] = {glue({TX(89), ({ const Value t138988[] = {Value(x_60791)}; call(G.N3_922, undefined, t138988, uint32_t(1)); }), TX(1), ({ const Value t138989[] = {a2_60792}; call(G.N3_922, undefined, t138989, uint32_t(1)); }), TX(69), ({ const Value t138990[] = {Value(x_60791)}; call(G.N3_922, undefined, t138990, uint32_t(1)); }), TX(1), ({ const Value t138991[] = {b_60793}; call(G.N3_922, undefined, t138991, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t138986, t138985, t138987, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 35428
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61027 = c[0]; Value L5_61028 = c[1]; Value X_61029 = c[2]; 
const Value t139548 = listOf(({ const Value t139547[] = {P15_61027, L5_61028, X_61029, made(SHAPE(1479), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139547, uint32_t(4)); })); Value x_61030 = element(t139548, 0.0); Value y_61031 = element(t139548, 1.0);
(void)({ const Value t139549[] = {P15_61027, ({ const Value t139550[] = {Value((num(x_61030) * 0.92)), Value(0.0), Value((num(x_61030) * 0.52)), Value((num(y_61031) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139550, uint32_t(5)); }), Value(0.0), y_61031, Value(0.08)}; call(G.raise_929, undefined, t139549, uint32_t(5)); });
(void)({ const Value t139551[] = {P15_61027, ({ const Value t139552[] = {Value((num(x_61030) * 0.92)), Value(0.0), Value((num(x_61030) * 0.52)), Value((num(y_61031) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139552, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139551, uint32_t(4)); });
(void)({ const Value t139553[] = {P15_61027, Value((num(x_61030) * 1.18)), Value((num(x_61030) * 1.3)), Value(0.0), add(L5_61028, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139553, uint32_t(8)); });
for (Walk t139554(listed({Value((-1.0)), Value(1.0)})); t139554.next();) { Value s2_61032 = t139554.now();
{
Value w_61033 = ({ const Value t139555[] = {Value((num(L5_61028) * 0.3))}; call(X_61029, undefined, t139555, uint32_t(1)); });
(void)({ const Value t139556[] = {P15_61027, listed({listed({Value(((num(s2_61032) * num(w_61033)) * 0.33)), Value((num(L5_61028) * 0.25))}), listed({Value(((num(s2_61032) * num(w_61033)) * 0.45)), Value((num(L5_61028) * 0.24))}), listed({Value(((num(s2_61032) * num(w_61033)) * 0.44)), Value((num(L5_61028) * 0.35))}), listed({Value(((num(s2_61032) * num(w_61033)) * 0.37)), Value((num(L5_61028) * 0.43))}), listed({Value(((num(s2_61032) * num(w_61033)) * 0.29)), Value((num(L5_61028) * 0.44))})}), made(SHAPE(1484), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139556, uint32_t(3)); });
}
}
return undefined;
}
// function 35823
Value w9270(const Call& c) { (void)c;     Value n3_61426 = c[0]; 
return Value(Jround((num(n3_61426) * 0.92)));
}
// crank3 36617
Value w9319(const Call& c) { (void)c;     Value D11_61584 = c[0]; Value b_61585 = c[1]; Value h4_61586 = c[2]; Value x_61587 = c[3]; Value y_61588 = c[4]; Value t141308 = c[5]; if (t141308.undef()) t141308 = TX(152); Value col_61589 = t141308; Value t141309 = c[6]; if (t141309.undef()) t141309 = TX(70); Value tip2_61590 = t141309; 
(void)({ const Value t141310 = D11_61584; ({ const Value t141311[] = {({ const Value t141312 = D11_61584; ({ const Value t141313[] = {b_61585, h4_61586, Value(2.4)}; invoke(t141312, NM(15), SITE(84985), t141313, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141310, NM(116), SITE(84986), t141311, uint32_t(4)); }); });
(void)({ const Value t141314 = D11_61584; ({ const Value t141315[] = {({ const Value t141316 = D11_61584; ({ const Value t141317[] = {b_61585, h4_61586, Value(2.4)}; invoke(t141316, NM(15), SITE(84987), t141317, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141314, NM(48), SITE(84988), t141315, uint32_t(5)); }); });
(void)({ const Value t141318 = D11_61584; ({ const Value t141319[] = {listed({listed({b_61585, h4_61586}), listed({add(b_61585, x_61587), add(h4_61586, y_61588)})}), Value(1.8), col_61589, Value(1.0), Value(3.0)}; invoke(t141318, NM(117), SITE(84989), t141319, uint32_t(5)); }); });
(void)({ const Value t141320 = D11_61584; ({ const Value t141321[] = {listed({listed({Value((num(b_61585) - 0.3)), h4_61586}), listed({Value((num(add(b_61585, x_61587)) - 0.3)), add(h4_61586, y_61588)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141320, NM(117), SITE(84990), t141321, uint32_t(5)); }); });
(void)({ const Value t141322 = D11_61584; ({ const Value t141323[] = {({ const Value t141324 = D11_61584; ({ const Value t141325[] = {add(b_61585, x_61587), add(h4_61586, y_61588), Value(2.0)}; invoke(t141324, NM(15), SITE(84991), t141325, uint32_t(3)); }); }), tip2_61590, Value(1.0), Value(6.0)}; invoke(t141322, NM(116), SITE(84992), t141323, uint32_t(4)); }); });
(void)({ const Value t141326 = D11_61584; ({ const Value t141327[] = {({ const Value t141328 = D11_61584; ({ const Value t141329[] = {add(b_61585, x_61587), add(h4_61586, y_61588), Value(2.0)}; invoke(t141328, NM(15), SITE(84993), t141329, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141326, NM(48), SITE(84994), t141327, uint32_t(5)); }); });
return undefined;
}
// door 36661
Value w9322(const Call& c) { (void)c;     Value D11_61596 = c[0]; 
(void)({ const Value t141357 = D11_61596; ({ const Value t141358[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141357, NM(117), SITE(85007), t141358, uint32_t(4)); }); });
for (Walk t141359(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141359.next();) { Value h4_61597 = t141359.now();
{
(void)({ const Value t141360 = D11_61596; ({ const Value t141361[] = {listed({listed({Value(8.0), h4_61597}), listed({Value(60.0), h4_61597})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141360, NM(117), SITE(85008), t141361, uint32_t(4)); }); });
(void)({ const Value t141362 = D11_61596; ({ const Value t141363[] = {listed({listed({Value(8.0), add(h4_61597, Value(0.5))}), listed({Value(60.0), add(h4_61597, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141362, NM(117), SITE(85009), t141363, uint32_t(4)); }); });
}
}
(void)({ const Value t141364 = D11_61596; ({ const Value t141365[] = {({ const Value t141366 = D11_61596; ({ const Value t141367[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141366, NM(488), SITE(85010), t141367, uint32_t(5)); }); }), TX(70)}; invoke(t141364, NM(116), SITE(85011), t141365, uint32_t(2)); }); });
(void)({ const Value t141368 = D11_61596; ({ const Value t141369[] = {({ const Value t141370 = D11_61596; ({ const Value t141371[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141370, NM(488), SITE(85012), t141371, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141368, NM(116), SITE(85013), t141369, uint32_t(4)); }); });
(void)({ const Value t141372 = D11_61596; ({ const Value t141373[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141372, NM(116), SITE(85014), t141373, uint32_t(4)); }); });
(void)({ const Value t141374 = D11_61596; ({ const Value t141375[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141374, NM(117), SITE(85015), t141375, uint32_t(5)); }); });
(void)({ const Value t141376 = D11_61596; ({ const Value t141377[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141376, NM(116), SITE(85016), t141377, uint32_t(4)); }); });
(void)({ const Value t141378 = D11_61596; ({ const Value t141379[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141378, NM(117), SITE(85017), t141379, uint32_t(5)); }); });
return undefined;
}
// r4 38904
Value f9447(double n3_62059, Value sd_62056, Value i_62053) { Globals& G = *now_; 
return ({ const Value t142705[] = {sd_62056, Value((2600.0 + n3_62059)), i_62053}; call(G.hash_268, undefined, t142705, uint32_t(3)); });
}
// X 39299
Value f9473(Value a2_62189, Value x_62181, Value m3_62183, Value dir_62185) { 
return add(x_62181, Value(((num(a2_62189) * num(m3_62183)) * num(dir_62185))));
}
Value w9473(const Call& c) { (void)c; const Value x_62181 = c.fn->held_()[0]; const Value m3_62183 = c.fn->held_()[1]; const Value dir_62185 = c.fn->held_()[2]; return Value(f9473(c[0], x_62181, m3_62183, dir_62185)); }
// matAt 40212
Value w9555(const Call& c) { (void)c;     Value K2_62718 = c[0]; Value z_62719 = c[1]; 
const Value t144324 = K2_62718; needObject(t144324); Value css12_62720 = get(t144324, NM(479), SITE(86890)); Value mixc18_62721 = get(t144324, NM(480), SITE(86891)); Value L5_62722 = get(t144324, NM(207), SITE(86892)); double dark5_62723 = (0.5 * (1.0 - num(get(L5_62722, NM(502), SITE(86893))))); Value mat5_62724 = Value(function(w9556, "mat5", 1, {css12_62720, mixc18_62721, K2_62718, z_62719, L5_62722, Value(dark5_62723)}, 2));
(void)({ const Value t144325 = Value(function(w9557, "", 1, {K2_62718, mat5_62724, css12_62720, mixc18_62721, z_62719, L5_62722, Value(dark5_62723)}, 2)); set(mat5_62724, NM(501), t144325, SITE(86894)); t144325; });
return mat5_62724;
}
// ch 40953
Value w9634(const Call& c) { (void)c;     Value p_63104 = c[0]; 
return ({ const Value t145285 = Value((num(p_63104) * 1.1)); ({ const Value t145286[] = {Value(2.0)}; invoke(t145285, NM(437), SITE(87530), t145286, uint32_t(1)); }); });
}
// wood5 42171
Value f9795(Value lo_63751, Value hi_63752, Value k_63753, Value green5_63722, Value i_63710, Value K2_63709, Value P15_63712, double h4_63713, double peak3_63715, double W9_63714) { 
return Value(function(w9796, "", 1, {green5_63722, lo_63751, hi_63752, i_63710, k_63753, K2_63709, P15_63712, Value(h4_63713), Value(peak3_63715), Value(W9_63714)}, 2));
}
// kid 42606
Value w9829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63955 = c[0]; Value i_63956 = c[1]; Value t147444 = c[2]; if (t147444.undef()) t147444 = Value(object()); Value o_63957 = t147444; 
return ({ Obj* t147445 = object(5); copyInto(t147445, ({ const Value t147446 = K2_63955; ({ const Value t147447[] = {i_63956}; invoke(t147446, NM(578), SITE(88922), t147447, uint32_t(1)); }); })); t147445->put(NM(152), Value(0.64)); t147445->put(NM(297), Value((less(get(K2_63955, NM(559), SITE(88923)), Value(0.4), 1) ? 3.0 : 0.0))); t147445->put(NM(597), element(G.HATS_1298, Jmod(std::fabs(num(i_63956)), 5.0))); copyInto(t147445, o_63957); Value{t147445}; });
}
// function 44343
Value w9922(const Call& c) { (void)c;     const Value t150094 = listOf(c[0]); Value a2_64759 = element(t150094, 0.0); Value b_64760 = element(t150094, 1.0); 
return listed({a2_64759, Value((num(b_64760) - 7.0))});
}
// function 46308
Value w10083(const Call& c) { (void)c;   const Value a2_65627 = c.fn->held_()[0]; const Value w_65628 = c.fn->held_()[1]; const Value b_65631 = c.fn->held_()[2]; const Value h4_65632 = c.fn->held_()[3];  Value __65633 = c[0]; Value e_65634 = c[1]; 
return listed({add(a2_65627, Value(((num(w_65628) * num(add(e_65634, Value(0.5)))) / 9.0))), add(b_65631, Value(({ double t152227 = (num(h4_65632) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65634, Value(0.5)))) / 9.0))))); (t152227 * (truthy(double(i32(num(e_65634)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// canoes 46621
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65806 = c[0]; Value q2_65807 = c[1]; Value T6_65808 = c[2]; 
Value P15_65809 = f419(K2_65806, T6_65808, undefined);
{ double e_65810 = 0.0;
for (; (e_65810 < 4.0); (e_65810 = (e_65810 + 1.0))) {
{
double b_65811 = (0.5 + (e_65810 * 0.55));
(void)({ const Value t152706 = P15_65809; ({ const Value t152707[] = {listed({listed({Value((-3.6)), Value((b_65811 + 0.15))}), listed({Value((-3.0)), Value(b_65811)}), listed({Value(2.8), Value(b_65811)}), listed({Value(3.4), Value((b_65811 + 0.15))}), listed({Value(2.8), Value((b_65811 + 0.34))}), listed({Value((-3.0)), Value((b_65811 + 0.34))})}), ({ Value t152708 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t152708, e_65810); })}; invoke(t152706, NM(487), SITE(92372), t152707, uint32_t(2)); }); });
}
} }
(void)({ const Value t152709 = P15_65809; ({ const Value t152710[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_65809, NM(190), SITE(92373)), Value(1.3)}; invoke(t152709, NM(210), SITE(92374), t152710, uint32_t(3)); }); });
if (truthy(({ const Value t152713 = ({ const Value t152711[] = {K2_65806}; call(G.out_1386, undefined, t152711, uint32_t(1)); }); !truthy(t152713) ? t152713 : ({ const Value t152712[] = {K2_65806}; call(G.warm3_1387, undefined, t152712, uint32_t(1)); }); }))) {
{ double e_65812 = 0.0;
for (; (e_65812 < 3.0); (e_65812 = (e_65812 + 1.0))) {
(void)({ const Value t152715 = K2_65806; ({ const Value t152716[] = {({ Value t152717 = add(get(q2_65807, NM(103), SITE(92375)), Value(4.6)); add(t152717, Value((e_65812 * 1.3))); }), get(q2_65807, NM(522), SITE(92376)), ({ Obj* t152718 = object(5); copyInto(t152718, ({ const Value t152719 = K2_65806; ({ const Value t152720[] = {({ Value t152721 = get(q2_65807, NM(532), SITE(92377)); add(t152721, Value(e_65812)); })}; invoke(t152719, NM(578), SITE(92378), t152720, uint32_t(1)); }); })); t152718->put(NM(588), TX(11762)); t152718->put(NM(84), TX(1392)); t152718->put(NM(370), Value((truthy(double(i32(e_65812) & i32(1.0))) ? (-1.0) : 1.0))); t152718->put(NM(152), Value(((e_65812 == 2.0) ? 0.7 : 1.0))); Value{t152718}; })}; invoke(t152715, NM(579), SITE(92379), t152716, uint32_t(3)); }); });
} }
}
return undefined;
}
// cranes 46631
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65813 = c[0]; Value q2_65814 = c[1]; Value T6_65815 = c[2]; 
Value doy_65816 = ({ const Value t152722[] = {K2_65813}; call(G.doyOf_1039, undefined, t152722, uint32_t(1)); });
double n3_65817 = (((less(doy_65816, Value(250.0), 1) && less(doy_65816, Value(320.0), 0)) || (less(doy_65816, Value(60.0), 1) && less(doy_65816, Value(95.0), 0))) ? 12.0 : 3.0); const Value t152723 = K2_65813; needObject(t152723); Value c2_65818 = get(t152723, NM(186), SITE(92380));
{ double e_65819 = 0.0;
for (; (e_65819 < n3_65817); (e_65819 = (e_65819 + 1.0))) {
{
Value X_65820 = ({ Value t152728 = ({ Value t152725 = get(q2_65814, NM(103), SITE(92381)); add(t152725, Value(((e_65819 - (n3_65817 / 2.0)) * 3.0))); }); add(t152728, Value((2.0 * num(({ const Value t152726 = T6_65815; ({ const Value t152727[] = {Value(e_65819)}; invoke(t152726, NM(61), SITE(92382), t152727, uint32_t(1)); }); }))))); }); const Value t152731 = listOf(({ const Value t152729 = T6_65815; ({ const Value t152730[] = {X_65820}; invoke(t152729, NM(81), SITE(92383), t152730, uint32_t(1)); }); })); Value x_65821 = element(t152731, 0.0); Value y_65822 = element(t152731, 1.0); Value P15_65823 = ({ Value t152735 = ({ Obj* t152732 = object(3); copyInto(t152732, T6_65815); t152732->put(NM(7), x_65821); t152732->put(NM(8), y_65822); Value{t152732}; }); f419(K2_65813, t152735, made(SHAPE(273), {Value((less(({ const Value t152733 = T6_65815; ({ const Value t152734[] = {Value((e_65819 + 20.0))}; invoke(t152733, NM(61), SITE(92384), t152734, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65824 = ((std::sin(({ double t152736 = (num(get(K2_65813, NM(507), SITE(92385))) * 0.3); (t152736 + (e_65819 * 2.2)); })) > 0.2) && !(e_65819 == 1.0));
(void)({ const Value t152737 = P15_65823; ({ const Value t152738[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t152737, NM(210), SITE(92386), t152738, uint32_t(3)); }); });
(void)({ const Value t152739 = P15_65823; ({ const Value t152740[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t152739, NM(490), SITE(92387), t152740, uint32_t(5)); }); });
(void)({ const Value t152741 = P15_65823; ({ const Value t152742[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t152741, NM(487), SITE(92388), t152742, uint32_t(3)); }); });
(void)({ const Value t152743 = P15_65823; ({ const Value t152744[] = {listed({(eat_65824 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t152743, NM(210), SITE(92389), t152744, uint32_t(3)); }); });
(void)({ const Value t152745 = P15_65823; ({ const Value t152746[] = {Value((eat_65824 ? 0.62 : 0.43)), Value((eat_65824 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t152745, NM(349), SITE(92390), t152746, uint32_t(5)); }); });
}
} }
(void)({ c2_65818; undefined; });
return undefined;
}
// function 47134
Value w10157(const Call& c) { (void)c;   const Value h4_66111 = c.fn->held_()[0];  Value s2_66112 = c[0]; 
Value m3_66113 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66114 = (4.0 + double(i32((num(({ const Value t153585[] = {s2_66112, Value(1.0)}; call(h4_66111, undefined, t153585, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66115 = 0.0;
for (; (i_66115 < n3_66114); (i_66115 = (i_66115 + 1.0))) {
{
double y_66116 = (0.56 + ((0.38 * i_66115) / (n3_66114 - 1.0))); double w_66117 = ({ double t153588 = (0.25 - ((0.15 * i_66115) / n3_66114)); (t153588 * (0.75 + (0.5 * num(({ const Value t153587[] = {s2_66112, Value(i_66115), Value(2.0)}; call(h4_66111, undefined, t153587, uint32_t(3)); }))))); }); double x_66118 = ({ double t153590 = ((num(({ const Value t153589[] = {s2_66112, Value(i_66115), Value(3.0)}; call(h4_66111, undefined, t153589, uint32_t(3)); })) - 0.5) * 0.2); (t153590 * (1.0 - (i_66115 / n3_66114))); }); Value l_66119 = Value(array());
{ double e_66120 = 0.0;
for (; (e_66120 < 14.0); (e_66120 = (e_66120 + 1.0))) {
{
double a2_66121 = (((e_66120 / 14.0) * M_PI) * 2.0); double r4_66122 = (0.82 + (0.3 * num(({ const Value t153592[] = {s2_66112, Value(({ double t153593 = (i_66115 * 20.0); (t153593 + e_66120); }))}; call(h4_66111, undefined, t153592, uint32_t(2)); }))));
(void)({ const Value t153594 = l_66119; ({ const Value t153595[] = {listed({Value((x_66118 + ((std::cos(a2_66121) * w_66117) * r4_66122))), Value((y_66116 + (((std::sin(a2_66121) * 0.09) * r4_66122) * ((std::sin(a2_66121) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153594, NM(2), SITE(92904), t153595, uint32_t(1)); }); });
}
} }
(void)({ const Value t153596 = m3_66113; ({ const Value t153597[] = {l_66119}; invoke(t153596, NM(2), SITE(92905), t153597, uint32_t(1)); }); });
}
} }
return ({ const Value t153598 = global(NM(50), SITE(92906)); ({ const Value t153599[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66113})}; invoke(t153598, NM(55), SITE(92907), t153599, uint32_t(2)); }); });
}
// deckOn 48508
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value w_66195 = c[0]; Value X_66196 = c[1]; Value list5_66197 = c[2]; Value t153677 = c[3]; if (t153677.undef()) t153677 = Value(1.0); Value side8_66198 = t153677; 
return ({ const Value t153695 = ({ const Value t153692 = ({ const Value t153686 = ({ const Value t153679 = ({ const Value t153678[] = {get(w_66195, NM(104), SITE(92969))}; call(G.decks_1468, undefined, t153678, uint32_t(1)); }); !truthy(t153679) ? t153679 : Value(!truthy(get(w_66195, NM(457), SITE(92970)))); }); !truthy(t153686) ? t153686 : Value(!!truthy(({ Value t153681; t153681 = ({ const Value t153685 = ({ Value t153684 = get(get(w_66195, NM(104), SITE(92971)), NM(649), SITE(92972)); element(t153684, get(({ const Value t153682 = w_66195; ({ const Value t153683[] = {X_66196}; invoke(t153682, NM(81), SITE(92973), t153683, uint32_t(1)); }); }), NM(623), SITE(92974))); }); if (t153685.none()) goto L153680; get(t153685, NM(1253), SITE(92975)); }); L153680: t153681; }))); }); !truthy(t153692) ? t153692 : Value(!truthy(({ const Value t153690 = ({ const Value t153689 = list5_66197; truthy(t153689) ? t153689 : ({ const Value t153687 = w_66195; ({ const Value t153688[] = {Value((num(X_66196) - 240.0)), add(X_66196, Value(240.0))}; invoke(t153687, NM(100), SITE(92976), t153688, uint32_t(2)); }); }); }); ({ const Value t153691[] = {Value(function(w10193, "", 1, {side8_66198, X_66196}, 2))}; invoke(t153690, NM(73), SITE(92977), t153691, uint32_t(1)); }); }))); }); !truthy(t153695) ? t153695 : Value(!less(({ const Value t153693 = w_66195; ({ const Value t153694[] = {X_66196}; invoke(t153693, NM(659), SITE(92978), t153694, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// constructor 48774
Value w10216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66260 = c[0]; Value land2_66261 = c[1]; 
(void)({ const Value t153761 = w_66260; set(self, NM(4), t153761, SITE(93025)); t153761; });
(void)({ const Value t153762 = land2_66261; set(self, NM(104), t153762, SITE(93026)); t153762; });
(void)({ const bool t153763 = (equal(get(get(w_66260, NM(104), SITE(93027)), NM(80), SITE(93028)), TX(191)) && !truthy(get(w_66260, NM(457), SITE(93029)))); set(self, NM(548), Value(t153763), SITE(93030)); t153763; });
(void)({ const Value t153764 = listed({construct(global(NM(653), SITE(93031)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93032)), nullptr, uint32_t(0))}); set(self, NM(329), t153764, SITE(93033)); t153764; });
(void)({ const Value t153765 = listed({construct(global(NM(653), SITE(93034)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93035)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93036)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93037)), nullptr, uint32_t(0))}); set(self, NM(365), t153765, SITE(93038)); t153765; });
(void)({ const Value t153766 = (truthy(get(self, NM(548), SITE(93040))) ? construct(global(NM(306), SITE(93039)), nullptr, uint32_t(0)) : G.WHEELS_1516); set(self, NM(1564), t153766, SITE(93041)); t153766; });
return self;
}
// lift 49133
Value w10274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66532 = c[0]; Value X_66533 = c[1]; Value side8_66534 = c[2]; Value d_66535 = c[3]; 
if (less(d_66535, Value(0.0), 2)) {
return Value(0.0);
}
Value q2_66536 = ({ const Value t154376 = self; ({ const Value t154377[] = {M7_66532, X_66533}; invoke(t154376, NM(1734), SITE(93467), t154377, uint32_t(2)); }); });
if (!truthy(q2_66536)) {
return Value(0.0);
}
Value O2_66537 = get(q2_66536, NM(137), SITE(93468)); Value u_66538 = ({ const Value t154378[] = {Value(((num(X_66533) - (std::floor((num(X_66533) / 100.0)) * 100.0)) / 10.0)), Value(0.0), Value((G.ROWS2_1525 - 1.001))}; call(G.clamp6_1530, undefined, t154378, uint32_t(3)); }); double i_66539 = std::floor(num(u_66538)); double f3_66540 = (num(u_66538) - i_66539); Value v_66541 = ({ const Value t154379[] = {Value((num(d_66535) / G.STEP2_1527)), Value(0.0), Value((G.COLS_1526 - 1.001))}; call(G.clamp6_1530, undefined, t154379, uint32_t(3)); }); double j_66542 = std::floor(num(v_66541)); double g_66543 = (num(v_66541) - j_66542); double n3_66544 = (less(side8_66534, Value(0.0), 0) ? 0.0 : G.COLS_1526);
return Value(({ double t154382 = (({ double t154380 = (num(f10275(i_66539, j_66542, O2_66537, n3_66544)) * (1.0 - g_66543)); (t154380 + (num(f10275(i_66539, (j_66542 + 1.0), O2_66537, n3_66544)) * g_66543)); }) * (1.0 - f3_66540)); (t154382 + (({ double t154381 = (num(f10275((i_66539 + 1.0), j_66542, O2_66537, n3_66544)) * (1.0 - g_66543)); (t154381 + (num(f10275((i_66539 + 1.0), (j_66542 + 1.0), O2_66537, n3_66544)) * g_66543)); }) * f3_66540)); }));
}
// formsOf2 49548
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_66652 = c[0]; Value round14_66653 = c[1]; 
return ({ const Value t154558 = G.FORMS2_1573; const Value t154559 = add(kind3_66652, Value(!!truthy(round14_66653))); Value t154557 = element(t154558, t154559); if (!truthy(t154557)) { t154557 = ({ const Value t154560 = global(NM(122), SITE(93564)); ({ const Value t154561[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w10292, "", 2, {kind3_66652, round14_66653}, 2))}; invoke(t154560, NM(123), SITE(93565), t154561, uint32_t(2)); }); }); put(t154558, t154559, t154557); } t154557; });
}
// edge8 49712
Value w10324(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66831 = c[0]; 
return ({ const Value t154937 = self; ({ const Value t154938[] = {X_66831}; invoke(t154937, NM(452), SITE(93820), t154938, uint32_t(1)); }); });
}
// now4 51536
bool f10459(Value l_67330, Value was_67327, double ttc_67326) { 
return (less(was_67327, l_67330, 1) && less(Value(ttc_67326), l_67330, 2));
}
// bell 51818
Value w10476(const Call& c) { (void)c;     Value r4_67385 = c[0]; 
Value q2_67386 = Value(0.0);
{ double i_67387 = 0.0;
for (; (i_67387 < 4.0); (i_67387 = (i_67387 + 1.0))) {
(void)(q2_67386 = ({ Value t155919 = q2_67386; add(t155919, call(r4_67385, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_67386) - 2.0) * 1.732));
}
// drive 51840
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value o_67388 = c[0]; 
return Value(({ double t155924 = ({ double t155922 = ({ double t155920 = (num(get(o_67388, NM(851), SITE(94562))) / 5.0); Jmax(t155920, G.CRAWL_1724); }); Jmin(t155922, ({ Value t155921 = get(o_67388, NM(851), SITE(94563)); (num(t155921) / Jmax(0.8, num(get(o_67388, NM(296), SITE(94564))))); })); }); (t155924 * (1.0 - Jpow(({ Value t155923 = get(o_67388, NM(296), SITE(94565)); (num(t155923) / num(get(o_67388, NM(13), SITE(94566)))); }), 3.0))); }));
}
// function 51976
Value w10496(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_67445 = c.fn->held_()[0]; const Value e_67444 = c.fn->held_()[1]; const Value S44_67443 = c.fn->held_()[2]; const Value name_67447 = c.fn->held_()[3]; Box* over25_67451 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_67452 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_67446 = num(c.fn->held_()[6]); const double wild3_67453 = num(c.fn->held_()[7]); const Value moto2_67450 = c.fn->held_()[8]; const bool law_67448 = truthy(c.fn->held_()[9]);  Value o2_67460 = c[0]; 
(void)({ const Value t156118 = self; ({ const Value t156119[] = {o2_67460, k0_67445, e_67444, S44_67443}; invoke(t156118, NM(1575), SITE(94762), t156119, uint32_t(4)); }); });
(void)({ const Value t156120 = name_67447; set(o2_67460, NM(765), t156120, SITE(94763)); t156120; });
(void)({ const Value t156121 = over25_67451->v; set(o2_67460, NM(159), t156121, SITE(94764)); t156121; });
(void)({ const Value t156122 = free4_67452->v; set(o2_67460, NM(710), t156122, SITE(94765)); t156122; });
(void)({ const double t156123 = cap5_67446; set(o2_67460, NM(440), Value(t156123), SITE(94766)); t156123; });
(void)({ const double t156124 = wild3_67453; set(o2_67460, NM(110), Value(t156124), SITE(94767)); t156124; });
(void)({ const bool t156125 = (!truthy(moto2_67450) && !law_67448); set(o2_67460, NM(2997), Value(t156125), SITE(94768)); t156125; });
return undefined;
}
// wrong 53508
Value w10649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(96819)), null) || ({ Value t158120 = get(get(self, NM(807), SITE(96820)), NM(143), SITE(96821)); less(t158120, Value((num(({ const Value t158119 = ({ Value t158117; t158117 = ({ const Value t158118 = get(self, NM(780), SITE(96822)); if (t158118.none()) goto L158116; get(t158118, NM(126), SITE(96823)); }); L158116: t158117; }); !t158119.none() ? t158119 : get(self, NM(126), SITE(96824)); })) - 0.5)), 1); })));
}
// past 53718
Value w10663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68360 = c[0]; Value v_68361 = c[1]; Value to2_68362 = c[2]; Value me_68363 = c[3]; 
Value T6_68364 = get(self, NM(807), SITE(97094));
for (Walk t158385(get(T6_68364, NM(117), SITE(97095))); t158385.next();) { Value o_68365 = t158385.now();
{
if (truthy(({ const bool t158386 = less(get(o_68365, NM(370), SITE(97096)), Value(0.0), 1); t158386 ? Value(t158386) : get(o_68365, NM(757), SITE(97097)); }))) {
continue;
}
double d_68366 = (num(get(o_68365, NM(103), SITE(97098))) - num(s2_68360)); double half6_68367 = (num(({ Value t158387 = get(o_68365, NM(85), SITE(97099)); add(t158387, get(T6_68364, NM(85), SITE(97100))); })) / 2.0); Value u_68368 = add(v_68361, get(o_68365, NM(296), SITE(97101)));
if ((((d_68366 < ((-half6_68367) - 0.3)) || (((d_68366 - half6_68367) / Jmax(1.0, num(u_68368))) > 2.6)) || (less(u_68368, Value(0.5), 0) && (d_68366 > (half6_68367 + 3.0))))) {
continue;
}
Value y_68369 = ({ const Value t158388 = self; ({ const Value t158389[] = {o_68365}; invoke(t158388, NM(1145), SITE(97102), t158389, uint32_t(1)); }); }); Value f3_68370 = (({ Value t158395 = get(o_68365, NM(3008), SITE(97109)); equal(t158395, ({ 0.0; undefined; })); }) ? y_68369 : Value(({ double t158394 = ({ Value t158393 = ({ const Value t158390 = get(T6_68364, NM(4), SITE(97103)); ({ const Value t158391[] = {get(o_68365, NM(103), SITE(97104)), Value(({ Value t158392 = get(o_68365, NM(3008), SITE(97105)); (num(t158392) - num(get(get(o_68365, NM(780), SITE(97106)), NM(302), SITE(97107)))); })), Value((-1.0))}; invoke(t158390, NM(522), SITE(97108), t158391, uint32_t(3)); }); }); (num(t158393) - G.OURS_289); }); (t158394 / G.LANE_288); }))); double lane3_68371 = ({ double t158399 = ({ Value t158398 = ({ const Value t158396 = get(T6_68364, NM(4), SITE(97110)); ({ const Value t158397[] = {get(o_68365, NM(103), SITE(97111)), Value((-1.0)), Value((-1.0))}; invoke(t158396, NM(522), SITE(97112), t158397, uint32_t(3)); }); }); (num(t158398) - G.OURS_289); }); (t158399 / G.LANE_288); }); Value n3_68372 = add(({ const Value t158400 = self; ({ const Value t158401[] = {o_68365}; invoke(t158400, NM(450), SITE(97113), t158401, uint32_t(1)); }); }), Value(0.04)); double x_68373 = Jmin(num(y_68369), num(((d_68366 < (half6_68367 + 2.0)) ? y_68369 : f3_68370)));
if (((((Jmax(num(y_68369), num(f3_68370)) < (lane3_68371 + 0.16)) && less(get(o_68365, NM(296), SITE(97114)), Value(5.0), 1)) || ({ Value t158402 = add(Value(x_68373), n3_68372); less(t158402, Value(Jmin(num(me_68363), num(to2_68362))), 0); })) || (less(me_68363, Value((num(add(Value(Jmax(num(y_68369), num(f3_68370))), n3_68372)) - 0.1)), 1) && ({ Value t158403 = to2_68362; less(t158403, Value((num(add(Value(Jmax(num(y_68369), num(f3_68370))), n3_68372)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_68362 = Value(({ Value t158404 = to2_68362; Jmin(num(t158404), (x_68373 - num(n3_68372))); })));
}
}
return to2_68362;
}
// function 57146
Value w10942(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_70008 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_70009 = ({ const Value t163148 = ({ const Value t163146 = ({ const Value t163144 = ({ const Value t163142 = self; ({ const Value t163143[] = {j_70008->v}; invoke(t163142, NM(1224), SITE(101852), t163143, uint32_t(1)); }); }); ({ const Value t163145[] = {Value(function(w10943, "", 1, {}, 2))}; invoke(t163144, NM(70), SITE(101853), t163145, uint32_t(1)); }); }); ({ const Value t163147[] = {Value(function(w10944, "", 1, {}, 2))}; invoke(t163146, NM(16), SITE(101854), t163147, uint32_t(1)); }); }); ({ const Value t163149[] = {Value(function(w10945, "", 2, {}, 2))}; invoke(t163148, NM(78), SITE(101855), t163149, uint32_t(1)); }); }); Value keep4_70010 = Value(array());
for (Walk t163150(l_70009); t163150.next();) { Value s3_70015 = t163150.now();
if ((!truthy(lengthOf(keep4_70010, SITE(101856))) || ((num(s3_70015) - num(({ const Value t163151 = keep4_70010; ({ const Value t163152[] = {Value((-1.0))}; invoke(t163151, NM(81), SITE(101857), t163152, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t163153 = keep4_70010; ({ const Value t163154[] = {s3_70015}; invoke(t163153, NM(2), SITE(101858), t163154, uint32_t(1)); }); });
}
}
return keep4_70010;
}
// function 58524
Value w11101(const Call& c) { (void)c;     Value x_70302 = c[0]; Value i_70303 = c[1]; 
return glue({TX(89), x_70302, TX(11870), add(x_70302, Value(0.06)), TX(11871), Value((num(x_70302) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_70303)) & i32(1.0))))), TX(393), add(x_70302, Value(0.14)), TX(11871), add(x_70302, Value(0.09)), TX(11872)});
}
// top2 62253
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70715 = c[0]; Value T6_70716 = c[1]; Value q2_70717 = c[2]; 
return (less(get(K2_70715, NM(559), SITE(102713)), Value(0.3), 1) ? ({ const Value t164637 = K2_70715; ({ const Value t164638[] = {({ const Value t164639 = T6_70716; ({ const Value t164640[] = {q2_70717}; invoke(t164639, NM(887), SITE(102708), t164640, uint32_t(1)); }); }), ({ const Value t164641 = T6_70716; ({ const Value t164642[] = {G.SNOW_2085}; invoke(t164641, NM(887), SITE(102709), t164642, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70715, NM(559), SITE(102710))) * 1.3)))}; invoke(t164637, NM(480), SITE(102711), t164638, uint32_t(3)); }); }) : ({ const Value t164643 = T6_70716; ({ const Value t164644[] = {q2_70717}; invoke(t164643, NM(887), SITE(102712), t164644, uint32_t(1)); }); }));
}
// tube 62438
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70837 = c[0]; Value i_70838 = c[1]; Value B14_70839 = c[2]; Value T6_70840 = c[3]; 
Value P15_70841 = get(T6_70840, NM(887), SITE(102876)); Value wall6_70842 = ({ Value t165006 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t165006, Jmod(num(get(i_70838, NM(516), SITE(102877))), 4.0)); }); Value white2_70843 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70844 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70845 = get(get(K2_70837, NM(207), SITE(102878)), NM(65), SITE(102879));
(void)({ const Value t165007 = B14_70839; ({ const Value t165008[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t165009[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70841, undefined, t165009, uint32_t(1)); })}; invoke(t165007, NM(120), SITE(102880), t165008, uint32_t(5)); }); });
(void)({ const Value t165010 = B14_70839; ({ const Value t165011[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t165012[] = {sheet10_70844}; call(P15_70841, undefined, t165012, uint32_t(1)); })}; invoke(t165010, NM(509), SITE(102881), t165011, uint32_t(2)); }); });
(void)({ const Value t165013 = B14_70839; ({ const Value t165014[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t165015[] = {wall6_70842}; call(P15_70841, undefined, t165015, uint32_t(1)); })}; invoke(t165013, NM(120), SITE(102882), t165014, uint32_t(5)); }); });
(void)({ const Value t165016 = T6_70840; ({ const Value t165017[] = {B14_70839}; invoke(t165016, NM(647), SITE(102883), t165017, uint32_t(1)); }); });
(void)({ const Value t165018 = B14_70839; ({ const Value t165019[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t165020 = K2_70837; ({ const Value t165021[] = {({ const Value t165022[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70841, undefined, t165022, uint32_t(1)); })}; invoke(t165020, NM(479), SITE(102884), t165021, uint32_t(1)); }); })}; invoke(t165018, NM(120), SITE(102885), t165019, uint32_t(5)); }); });
(void)({ const Value t165023[] = {K2_70837, B14_70839, T6_70840, TX(11903), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2088, undefined, t165023, uint32_t(8)); });
{ double f3_70846 = 0.0;
for (; (f3_70846 < 3.0); (f3_70846 = (f3_70846 + 1.0))) {
{
double y_70847 = (4.1 + (f3_70846 * 3.0));
(void)({ const Value t165025[] = {B14_70839, Value((-2.3)), Value((y_70847 + 0.1)), Value(1.5), Value(2.1), ({ const Value t165026[] = {K2_70837, T6_70840, ({ const Value t165027[] = {get(i_70838, NM(516), SITE(102886)), Value(f3_70846)}; call(G.hash_268, undefined, t165027, uint32_t(2)); })}; call(G.lit4_2087, undefined, t165026, uint32_t(3)); })}; call(G.lone2_2095, undefined, t165025, uint32_t(6)); });
(void)({ const Value t165028[] = {B14_70839, Value(0.2), Value((y_70847 + 0.1)), Value(1.7), Value(2.1), ({ const Value t165029[] = {K2_70837, T6_70840, ({ const Value t165030[] = {get(i_70838, NM(516), SITE(102887)), Value((f3_70846 + 5.0))}; call(G.hash_268, undefined, t165030, uint32_t(2)); })}; call(G.lit4_2087, undefined, t165029, uint32_t(3)); })}; call(G.lone2_2095, undefined, t165028, uint32_t(6)); });
(void)({ const Value t165031 = B14_70839; ({ const Value t165032[] = {listed({listed({listed({Value((-1.55)), Value((y_70847 + 0.1))}), listed({Value((-1.55)), Value((y_70847 + 2.2))})}), listed({listed({Value(1.05), Value((y_70847 + 0.1))}), listed({Value(1.05), Value((y_70847 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t165031, NM(210), SITE(102888), t165032, uint32_t(4)); }); });
(void)({ const Value t165033 = B14_70839; ({ const Value t165034[] = {Value((-3.1)), Value((y_70847 - 0.22)), Value(5.8), Value(0.24), ({ const Value t165035[] = {white2_70843}; call(P15_70841, undefined, t165035, uint32_t(1)); })}; invoke(t165033, NM(120), SITE(102889), t165034, uint32_t(5)); }); });
if (less(get(B14_70839, NM(302), SITE(102890)), Value(5.0), 1)) {
(void)({ const Value t165036 = B14_70839; ({ const Value t165037[] = {({ Arr* t165038 = array(2); spread(t165038, ({ const Value t165039[] = {Value(y_70847), Value((y_70847 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2090, undefined, t165039, uint32_t(5)); })); t165038->push(listed({listed({Value((-3.0)), Value((y_70847 + 0.85))}), listed({Value(2.6), Value((y_70847 + 0.85))})})); Value{t165038}; }), Value(0.9), Value(0.95), white2_70843}; invoke(t165036, NM(210), SITE(102891), t165037, uint32_t(4)); }); });
}
{ double e_70848 = 0.0;
for (; (e_70848 < 5.0); (e_70848 = (e_70848 + 1.0))) {
if (less(({ const Value t165041[] = {get(i_70838, NM(516), SITE(102892)), Value(f3_70846), Value((e_70848 + 9.0))}; call(G.hash_268, undefined, t165041, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t165042 = B14_70839; ({ const Value t165043[] = {Value(((-2.6) + (e_70848 * 1.15))), Value(((y_70847 + 0.95) + (0.1 * double(i32(e_70848) & i32(1.0))))), Value(0.26), ({ const Value t165044[] = {((Jmod(e_70848, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70841, undefined, t165044, uint32_t(1)); })}; invoke(t165042, NM(349), SITE(102893), t165043, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t165045 = B14_70839; ({ const Value t165046[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t165047[] = {white2_70843}; call(P15_70841, undefined, t165047, uint32_t(1)); })}; invoke(t165045, NM(509), SITE(102894), t165046, uint32_t(2)); }); });
(void)({ const Value t165048[] = {K2_70837, B14_70839, T6_70840, TX(11904), Value(6.2), Value(3.02), Value(0.44), white2_70843}; call(G.say2_2088, undefined, t165048, uint32_t(8)); });
{ double e_70849 = 0.0;
for (; (e_70849 < 4.0); (e_70849 = (e_70849 + 1.0))) {
(void)({ const Value t165050 = B14_70839; ({ const Value t165051[] = {Value(9.6), Value((e_70849 * 0.24)), Value(0.86), Value(0.24), ({ const Value t165052[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70841, undefined, t165052, uint32_t(1)); })}; invoke(t165050, NM(120), SITE(102895), t165051, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70840, NM(656), SITE(102896)))) {
{
(void)({ const Value t165053 = B14_70839; ({ const Value t165054[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t165055[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70841, undefined, t165055, uint32_t(1)); })}; invoke(t165053, NM(120), SITE(102897), t165054, uint32_t(5)); }); });
(void)({ const Value t165056 = B14_70839; ({ const Value t165057[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t165058[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70841, undefined, t165058, uint32_t(1)); })}; invoke(t165056, NM(120), SITE(102898), t165057, uint32_t(5)); }); });
(void)({ const Value t165059 = B14_70839; ({ const Value t165060[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t165061[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70841, undefined, t165061, uint32_t(1)); })}; invoke(t165059, NM(349), SITE(102899), t165060, uint32_t(4)); }); });
(void)({ const Value t165062 = B14_70839; ({ const Value t165063[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t165064[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70841, undefined, t165064, uint32_t(1)); })}; invoke(t165062, NM(349), SITE(102900), t165063, uint32_t(4)); }); });
{ double e_70850 = 0.0;
for (; (e_70850 < 4.0); (e_70850 = (e_70850 + 1.0))) {
{
double x_70851 = ((-4.4) - (e_70850 * 0.62)); Value q2_70852 = ({ const Value t165066[] = {(truthy(double(i32(e_70850) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70841, undefined, t165066, uint32_t(1)); });
(void)({ const Value t165067 = B14_70839; ({ const Value t165068[] = {listed({listed({Value(x_70851), Value(0.0)}), listed({Value((x_70851 + 0.06)), Value(0.42)}), listed({Value((x_70851 + 0.4)), Value(0.42)}), listed({Value((x_70851 + 0.46)), Value(0.0)})}), q2_70852}; invoke(t165067, NM(509), SITE(102901), t165068, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t165069 = B14_70839; ({ const Value t165070[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t165071[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70841, undefined, t165071, uint32_t(1)); })}; invoke(t165069, NM(509), SITE(102902), t165070, uint32_t(2)); }); });
(void)({ const Value t165072 = B14_70839; ({ const Value t165073[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t165074 = K2_70837; ({ const Value t165075[] = {({ const Value t165076 = K2_70837; ({ const Value t165077[] = {({ const Value t165078[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70841, undefined, t165078, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70845)))}; invoke(t165076, NM(480), SITE(102903), t165077, uint32_t(3)); }); })}; invoke(t165074, NM(479), SITE(102904), t165075, uint32_t(1)); }); }), Value(false)}; invoke(t165072, NM(120), SITE(102905), t165073, uint32_t(6)); }); });
(void)({ const Value t165079 = B14_70839; ({ const Value t165080[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t165079, NM(210), SITE(102906), t165080, uint32_t(4)); }); });
(void)({ const Value t165081[] = {B14_70839, T6_70840, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2093, undefined, t165081, uint32_t(6)); });
return undefined;
}
// at19 62535
Value f11247(double u_70894, double v_70895, Value x_70890, Value d_70891, double a2_70892) { 
return listed({add(x_70890, Value((num(d_70891) * (u_70894 + (a2_70892 * v_70895))))), Value((0.26 + v_70895))});
}
// roomOf 63067
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value world_71019 = c[0]; Value i_71020 = c[1]; 
Value R6_71021 = ({ const Value t165598 = G.made4_2109; ({ const Value t165599[] = {i_71020}; invoke(t165598, NM(75), SITE(103150), t165599, uint32_t(1)); }); });
if (({ Value t165600 = R6_71021; equal(t165600, ({ 0.0; undefined; })); })) {
{
Value s2_71022 = get(get(world_71019, NM(104), SITE(103151)), NM(756), SITE(103152)); Value rk_71023 = ({ const Value t165601[] = {get(get(world_71019, NM(104), SITE(103153)), NM(80), SITE(103154)), i_71020}; call(G.kindOf2_1242, undefined, t165601, uint32_t(2)); }); Value q2_71024 = (truthy(({ const Value t165616 = element(G.ROOMS_2086, rk_71023); truthy(t165616) ? t165616 : ({ Value t165614; t165614 = ({ const Value t165615 = s2_71022; if (t165615.none()) goto L165613; get(t165615, NM(606), SITE(103160)); }); L165613: t165614; }); })) ? ({ const Value t165607 = element(G.ROOMS_2086, rk_71023); truthy(t165607) ? t165607 : ({ Value t165603; t165603 = ({ const Value t165604 = s2_71022; const Value t165605 = get(t165604, NM(647), SITE(103155)); if (t165605.none()) goto L165602; ({ const Value t165606[] = {i_71020}; call(t165605, t165604, t165606, uint32_t(1)); }); }); L165602: t165603; }); }) : ({ const Value t165612 = ({ const Value t165611 = ({ Value t165609 = G.ROOMS2_2108; element(t165609, ({ const Value t165608[] = {get(get(world_71019, NM(104), SITE(103156)), NM(80), SITE(103157)), i_71020}; call(G.kindOf2_1242, undefined, t165608, uint32_t(2)); })); }); truthy(t165611) ? t165611 : ({ Value t165610 = G.ROOMS2_2108; element(t165610, get(i_71020, NM(256), SITE(103158))); }); }); truthy(t165612) ? t165612 : get(G.ROOMS2_2108, NM(756), SITE(103159)); }));
(void)({ const Value t165617 = G.made4_2109; ({ const Value t165618[] = {i_71020, (R6_71021 = (truthy(q2_71024) ? ({ Obj* t165619 = object(1); copyInto(t165619, q2_71024); Value{t165619}; }) : null))}; invoke(t165617, NM(76), SITE(103161), t165618, uint32_t(2)); }); });
}
}
return R6_71021;
}
// shop 63100
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71039 = c[0]; Value i_71040 = c[1]; Value B14_71041 = c[2]; Value T6_71042 = c[3]; 
(void)({ const Value t165641 = B14_71041; ({ const Value t165642[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t165643 = T6_71042; ({ const Value t165644[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t165643, NM(887), SITE(103172), t165644, uint32_t(1)); }); })}; invoke(t165641, NM(120), SITE(103173), t165642, uint32_t(5)); }); });
(void)({ const Value t165645 = B14_71041; ({ const Value t165646[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t165647 = T6_71042; ({ const Value t165648[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t165647, NM(887), SITE(103174), t165648, uint32_t(1)); }); })}; invoke(t165645, NM(120), SITE(103175), t165646, uint32_t(5)); }); });
(void)({ const Value t165649 = T6_71042; ({ const Value t165650[] = {B14_71041}; invoke(t165649, NM(647), SITE(103176), t165650, uint32_t(1)); }); });
(void)({ const Value t165651 = B14_71041; ({ const Value t165652[] = {TX(521), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t165653 = K2_71039; ({ const Value t165654[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t165653, NM(479), SITE(103177), t165654, uint32_t(2)); }); })}; invoke(t165651, NM(39), SITE(103178), t165652, uint32_t(5)); }); });
(void)({ const Value t165655[] = {B14_71041, T6_71042, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1093), Value(5.1)}), listed({TX(1736), Value(7.95)}), listed({TX(11909), Value(8.6)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2107, undefined, t165655, uint32_t(3)); });
return undefined;
}
// function 63914
static Sleeper g11344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71315 = c.fn->held_()[0]; const Value kind3_71314 = c.fn->held_()[1]; Value S44_71316 = c[0]; 
Value n3_71317 = (equal(Value(kindOf(get(o_71315, NM(126), SITE(104155)))), TX(505)) ? ({ const Value t166606 = o_71315; ({ const Value t166607[] = {S44_71316}; invoke(t166606, NM(126), SITE(104153), t166607, uint32_t(1)); }); }) : ({ const Value t166608 = get(o_71315, NM(126), SITE(104154)); truthy(t166608) ? t166608 : Value(1.0); })); Value s2_71318 = ({ const Value t166609 = S44_71316; ({ const Value t166610[] = {Value((-1.0)), Value(1.0)}; invoke(t166609, NM(1137), SITE(104156), t166610, uint32_t(2)); }); }); const Value t166611 = listOf(get(S44_71316, NM(545), SITE(104157))); Value a2_71319 = element(t166611, 0.0); Value b_71320 = element(t166611, 1.0); Value l_71321 = Value(array());
{ double i_71325 = 0.0;
for (; less(Value(i_71325), n3_71317, 0); (i_71325 = (i_71325 + 1.0))) {
{
Value c2_71326 = ({ const Value t166613 = S44_71316; ({ const Value t166614[] = {(truthy(({ const Value t166617 = global(NM(122), SITE(104159)); ({ const Value t166618[] = {kind3_71314}; invoke(t166617, NM(773), SITE(104160), t166618, uint32_t(1)); }); })) ? ({ const Value t166615 = S44_71316; ({ const Value t166616[] = {kind3_71314}; invoke(t166615, NM(1137), SITE(104158), t166616, uint32_t(1)); }); }) : kind3_71314), null, ({ Obj* t166619 = object(5); t166619->put(NM(7), (less(s2_71318, Value(0.0), 1) ? Value(({ double t166622 = (num(a2_71319) - 1.0); (t166622 - ({ double t166621 = i_71325; (t166621 * num(({ const Value t166620 = get(o_71315, NM(359), SITE(104161)); truthy(t166620) ? t166620 : Value(1.2); }))); })); })) : ({ Value t166625 = add(b_71320, Value(1.0)); add(t166625, Value(({ double t166624 = i_71325; (t166624 * num(({ const Value t166623 = get(o_71315, NM(359), SITE(104162)); truthy(t166623) ? t166623 : Value(1.2); }))); }))); }))); t166619->put(NM(522), ({ Value t166628 = get(S44_71316, NM(522), SITE(104163)); add(t166628, ({ const Value t166626 = S44_71316; ({ const Value t166627[] = {Value((-0.25)), Value(0.25)}; invoke(t166626, NM(126), SITE(104164), t166627, uint32_t(2)); }); })); })); t166619->put(NM(152), Value(({ Value t166632 = ({ const Value t166629 = S44_71316; ({ const Value t166630[] = {Value(0.9), Value(1.1)}; invoke(t166629, NM(126), SITE(104165), t166630, uint32_t(2)); }); }); (num(t166632) * (truthy(({ const double t166631 = i_71325; !truthy(t166631) ? Value(t166631) : get(o_71315, NM(1060), SITE(104166)); })) ? 0.6 : 1.0)); }))); copyInto(t166619, ({ const Value t166635 = get(o_71315, NM(178), SITE(104167)); !truthy(t166635) ? t166635 : made(SHAPE(579), {({ const Value t166633 = S44_71316; ({ const Value t166634[] = {get(o_71315, NM(178), SITE(104168))}; invoke(t166633, NM(1137), SITE(104169), t166634, uint32_t(1)); }); })}); })); copyInto(t166619, ({ const Value t166636 = get(o_71315, NM(997), SITE(104170)); !truthy(t166636) ? t166636 : made(SHAPE(1766), {get(o_71315, NM(997), SITE(104171))}); })); Value{t166619}; })}; invoke(t166613, NM(1139), SITE(104172), t166614, uint32_t(3)); }); });
(void)({ const Value t166637 = s2_71318; set(c2_71326, NM(370), t166637, SITE(104173)); t166637; });
(void)({ const Value t166638 = l_71321; ({ const Value t166639[] = {c2_71326}; invoke(t166638, NM(2), SITE(104174), t166639, uint32_t(1)); }); });
}
} }
Value v_71322 = ({ const Value t166640 = get(o_71315, NM(296), SITE(104175)); truthy(t166640) ? t166640 : Value(0.8); }); double gap3_71323 = ({ Value t166644 = ({ const Value t166641 = get(o_71315, NM(359), SITE(104176)); truthy(t166641) ? t166641 : Value(1.1); }); Jmax(num(t166644), ((2.0 * num(({ const Value t166642 = S44_71316; ({ const Value t166643[] = {element(l_71321, 0.0)}; invoke(t166642, NM(295), SITE(104177), t166643, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t166645 = l_71321; ({ const Value t166646[] = {Value(function(w11345, "", 2, {s2_71318, a2_71319, Value(gap3_71323), b_71320}, 2))}; invoke(t166645, NM(21), SITE(104178), t166646, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166647 = S44_71316; ({ Arr* t166648 = array(1); spread(t166648, ({ const Value t166649 = l_71321; ({ const Value t166650[] = {Value(function(w11346, "", 2, {S44_71316, s2_71318, Value(gap3_71323), v_71322}, 2))}; invoke(t166649, NM(16), SITE(104179), t166650, uint32_t(1)); }); })); const Value t166648r = invoke(t166647, NM(292), SITE(104180), t166648->a, uint32_t(t166648->n)); keep(t166648); t166648r; }); })});
if (truthy(get(o_71315, NM(1122), SITE(104181)))) {
(void)({ const Value t166651 = S44_71316; ({ const Value t166652[] = {({ const Value t166653 = S44_71316; ({ const Value t166654[] = {get(o_71315, NM(1122), SITE(104182))}; invoke(t166653, NM(1137), SITE(104183), t166654, uint32_t(1)); }); }), ({ const Value t166655 = get(o_71315, NM(1123), SITE(104184)); truthy(t166655) ? t166655 : Value((-20.0)); }), element(l_71321, 0.0)}; invoke(t166651, NM(1122), SITE(104185), t166652, uint32_t(3)); }); });
}
{ double r4_71331 = 0.0;
for (; ({ double t166658 = r4_71331; less(Value(t166658), ({ const Value t166657 = get(o_71315, NM(1132), SITE(104186)); truthy(t166657) ? t166657 : Value(3.0); }), 0); }); (r4_71331 = (r4_71331 + 1.0))) {
{
(void)(co_await Each{({ const Value t166659 = S44_71316; ({ Arr* t166660 = array(1); spread(t166660, ({ const Value t166661 = l_71321; ({ const Value t166662[] = {Value(function(w11347, "", 1, {S44_71316, v_71322}, 2))}; invoke(t166661, NM(16), SITE(104187), t166662, uint32_t(1)); }); })); const Value t166660r = invoke(t166659, NM(292), SITE(104188), t166660->a, uint32_t(t166660->n)); keep(t166660); t166660r; }); })});
if (truthy(({ const bool t166663 = less(get(get(S44_71316, NM(219), SITE(104189)), NM(1162), SITE(104190)), Value(0.5), 1); t166663 ? Value(t166663) : get(get(S44_71316, NM(219), SITE(104191)), NM(1023), SITE(104192)); }))) {
{
if (truthy(get(o_71315, NM(1122), SITE(104193)))) {
(void)({ const Value t166664 = S44_71316; ({ const Value t166665[] = {({ const Value t166666 = S44_71316; ({ const Value t166667[] = {get(o_71315, NM(1122), SITE(104194))}; invoke(t166666, NM(1137), SITE(104195), t166667, uint32_t(1)); }); }), ({ const Value t166668 = get(o_71315, NM(1123), SITE(104196)); truthy(t166668) ? t166668 : Value((-18.0)); }), element(l_71321, 0.0)}; invoke(t166664, NM(1122), SITE(104197), t166665, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_71324 = ({ const bool t166669 = less(get(get(S44_71316, NM(219), SITE(104198)), NM(1162), SITE(104199)), Value(0.5), 1); t166669 ? Value(t166669) : get(get(S44_71316, NM(219), SITE(104200)), NM(1023), SITE(104201)); });
(void)(co_await Each{({ const Value t166670 = S44_71316; ({ Arr* t166671 = array(1); spread(t166671, ({ const Value t166672 = l_71321; ({ const Value t166673[] = {Value(function(w11349, "", 2, {S44_71316, s2_71318, scared_71324, v_71322}, 2))}; invoke(t166672, NM(16), SITE(104202), t166673, uint32_t(1)); }); })); const Value t166671r = invoke(t166670, NM(292), SITE(104203), t166671->a, uint32_t(t166671->n)); keep(t166671); t166671r; }); })});
co_return undefined;
}
Value w11344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64111
Value w11373(const Call& c) { (void)c;   const Value S44_71379 = c.fn->held_()[0];  Value a2_71398 = c[0]; 
return ({ const Value t167105 = a2_71398; ({ const Value t167106[] = {({ const Value t167107 = S44_71379; ({ const Value t167108[] = {TX(1181), TX(1136), TX(636)}; invoke(t167107, NM(1137), SITE(104511), t167108, uint32_t(3)); }); }), Value(3.0)}; invoke(t167105, NM(1140), SITE(104512), t167106, uint32_t(2)); }); });
}
// snack 67804
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71475 = c[0]; 
Value L5_71476 = get(get(S44_71475, NM(219), SITE(104691)), NM(104), SITE(104692)); Value l_71477 = ({ Arr* t167336 = array(1); spread(t167336, G.FOOD_2180); Value{t167336}; });
if (less(get(get(S44_71475, NM(219), SITE(104693)), NM(608), SITE(104694)), Value(10.0), 0)) {
(void)({ const Value t167337 = l_71477; ({ const Value t167338[] = {Value(4.0), Value(1.0)}; invoke(t167337, NM(540), SITE(104695), t167338, uint32_t(2)); }); });
}
if ((equal(L5_71476, TX(49)) || equal(L5_71476, TX(56)))) {
(void)({ const Value t167339 = l_71477; ({ const Value t167340[] = {listed({TX(1133), TX(1125)}), listed({TX(1151), TX(1124)})}; invoke(t167339, NM(2), SITE(104696), t167340, uint32_t(2)); }); });
}
if (equal(L5_71476, TX(527))) {
(void)({ const Value t167341 = l_71477; ({ const Value t167342[] = {listed({TX(1282), TX(1125)}), listed({TX(1139), TX(1125)}), listed({TX(1289), TX(1125)})}; invoke(t167341, NM(2), SITE(104697), t167342, uint32_t(3)); }); });
}
if (equal(L5_71476, TX(531))) {
(void)({ const Value t167343 = l_71477; ({ const Value t167344[] = {listed({TX(1282), TX(1125)}), listed({TX(1001), TX(1412)}), listed({TX(1289), TX(1125)})}; invoke(t167343, NM(2), SITE(104698), t167344, uint32_t(3)); }); });
}
if (equal(L5_71476, TX(487))) {
(void)({ const Value t167345 = l_71477; ({ const Value t167346[] = {listed({TX(1139), TX(1125)}), listed({TX(1289), TX(1125)})}; invoke(t167345, NM(2), SITE(104699), t167346, uint32_t(2)); }); });
}
if (equal(L5_71476, TX(47))) {
(void)({ const Value t167347 = l_71477; ({ const Value t167348[] = {listed({TX(1001), TX(1412)}), listed({TX(1289), TX(1125)})}; invoke(t167347, NM(2), SITE(104700), t167348, uint32_t(2)); }); });
}
return ({ const Value t167349 = S44_71475; ({ const Value t167350[] = {l_71477}; invoke(t167349, NM(1137), SITE(104701), t167350, uint32_t(1)); }); });
}
// push 68144
static Sleeper g11414(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71499 = c.fn->held_()[0]; const Value S44_71498 = c.fn->held_()[1]; const Value c2_71500 = c.fn->held_()[2]; Value x_71502 = c[0]; 
(void)({ const Value t167505 = TX(1378); set(a2_71499, NM(361), t167505, SITE(104807)); t167505; });
double dir_71503 = (less(x_71502, get(a2_71499, NM(7), SITE(104808)), 0) ? (-1.0) : 1.0);
(void)({ const Value t167506 = S44_71498; ({ const Value t167507[] = {({ const Value t167508 = Value(function(w11415, "", 0, {a2_71499, c2_71500}, 0)); call(t167508, undefined, nullptr, uint32_t(0)); })}; invoke(t167506, NM(453), SITE(104809), t167507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167509 = a2_71499; ({ const Value t167510[] = {x_71502, get(S44_71498, NM(522), SITE(104810)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t167509, NM(1136), SITE(104811), t167510, uint32_t(3)); }); })});
co_return undefined;
}
Value w11414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69749
Value w11510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71787 = c[0]; Value o_71788 = c[1]; Value x_71789 = c[2]; Value z_71790 = c[3]; 
(void)({ const Value t169424 = global(NM(50), SITE(106172)); ({ const Value t169425[] = {self, made(SHAPE(1772), {S44_71787, x_71789, z_71790, Value(1.0), TX(509), Value(0.0), Value(({ const Value t169426 = get(S44_71787, NM(1093), SITE(106173)); const Value t169428 = get(t169426, NM(3150), SITE(106174)); const double t169429 = (num(t169428) + 1.0); set(t169426, NM(3150), Value(t169429), SITE(106175)); t169429; }))}), o_71788}; invoke(t169424, NM(55), SITE(106176), t169425, uint32_t(3)); }); });
return self;
}
// say 69952
Value w11525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71860 = c[0]; Value t169670 = c[1]; if (t169670.undef()) t169670 = Value((-14.0)); Value dB_71861 = t169670; 
(void)({ const Value t169671 = get(self, NM(857), SITE(106409)); ({ const Value t169672[] = {k_71860, dB_71861, self}; invoke(t169671, NM(1122), SITE(106410), t169672, uint32_t(3)); }); });
return self;
}
// flap 69967
Value w11527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71865 = c.fn->held_()[0];  Value dt_71878 = c[0]; 
(void)({ const Value t169749 = self; const Value t169751 = get(t169749, NM(1049), SITE(106465)); const Value t169752 = add(t169751, Value(({ double t169756 = ({ double t169755 = ({ double t169753 = (num(dt_71878) * G.TAU20_2215); (t169753 * num(get(q2_71865, NM(2706), SITE(106466)))); }); (t169755 / Jpow(num(({ const Value t169754 = get(self, NM(152), SITE(106467)); truthy(t169754) ? t169754 : Value(1.0); })), 0.5)); }); (t169756 * (less(get(self, NM(714), SITE(106468)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169749, NM(1049), t169752, SITE(106469)); t169752; });
return undefined;
}
// function 70196
Value w11556(const Call& c) { (void)c;   const Value g_71965 = c.fn->held_()[0];   
return Value(less(get(g_71965, NM(174), SITE(106682)), Value(0.0), 3));
}
// direct 70558
Value w11608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72107 = c[0]; 
Value N8_72108 = get(self, NM(113), SITE(107244)); Value R6_72109 = get(self, NM(1391), SITE(107245)); Value E2_72110 = get(self, NM(721), SITE(107246)); Value G23_72111 = get(self, NM(1524), SITE(107247)); double k_72113 = std::sqrt(num(E2_72110));
Value M7_72114 = get(self, NM(2297), SITE(107248));
if ((!truthy(M7_72114) || (({ const Value t170584 = M7_72114; const Value t170586 = get(t170584, NM(174), SITE(107249)); const double t170587 = (num(t170586) - num(dt_72107)); set(t170584, NM(174), Value(t170587), SITE(107250)); t170587; }) < 0.0))) {
(void)(M7_72114 = ({ const Value t170589 = (truthy(({ const Value t170588 = M7_72114; !truthy(t170588) ? t170588 : Value(!truthy(get(M7_72114, NM(1000), SITE(107251)))); })) ? made(SHAPE(1803), {Value(true), Value((f11609(35.0, 100.0, R6_72109) / k_72113))}) : made(SHAPE(1804), {Value(false), Value((f11609(60.0, 150.0, R6_72109) * k_72113)), Value((less(E2_72110, Value(0.3), 0) ? 1.0 : ((less(E2_72110, Value(0.8), 1) && less(call(R6_72109, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2297), t170589, SITE(107252)); t170589; }));
}
{ double i_72120 = 1.0;
for (; (i_72120 < 4.0); (i_72120 = (i_72120 + 1.0))) {
(void)({ const Value t170591 = N8_72108; const Value t170592 = Value(i_72120); const Value t170593 = element(t170591, t170592); const double t170594 = (num(t170593) - (num(dt_72107) * (0.4 + (0.6 * num(E2_72110))))); put(t170591, t170592, Value(t170594)); t170594; });
} }
Value on14_72115 = ({ const Value t170595 = self; invoke(t170595, NM(2496), SITE(107253), nullptr, uint32_t(0)); }); bool full_72116 = (less(on14_72115, get(self, NM(440), SITE(107254)), 3) || ({ Value t170597 = ({ const Value t170596 = self; invoke(t170596, NM(1402), SITE(107255), nullptr, uint32_t(0)); }); less(t170597, Value((2.0 + (5.0 * num(E2_72110)))), 1); }));
(void)({ const Value t170598 = self; const Value t170600 = get(t170598, NM(359), SITE(107256)); const double t170601 = (num(t170600) - (num(dt_72107) * (truthy(on14_72115) ? 1.0 : 1.7))); set(t170598, NM(359), Value(t170601), SITE(107257)); t170601; });
(void)({ const double t170602 = (3.1 / Jpow(num(E2_72110), 0.8)); set(G23_72111, NM(1163), Value(t170602), SITE(107258)); t170602; });
(void)({ const double t170603 = (less(E2_72110, Value(0.7), 1) ? 3.0 : 2.0); set(G23_72111, NM(3), Value(t170603), SITE(107259)); t170603; });
(void)({ const bool t170604 = (full_72116 || less(get(self, NM(359), SITE(107260)), Value(0.0), 1)); set(G23_72111, NM(2595), Value(t170604), SITE(107261)); t170604; });
if (truthy(({ const Value t170605 = get(G23_72111, NM(2595), SITE(107262)); truthy(t170605) ? t170605 : get(G23_72111, NM(2988), SITE(107263)); }))) {
return undefined;
}
Value odd3_72117 = ({ const Value t170606 = get(self, NM(3165), SITE(107264)); ({ const Value t170607[] = {Value(function(w11610, "", 1, {}, 2))}; invoke(t170606, NM(73), SITE(107265), t170607, uint32_t(1)); }); });
{ double r4_72122 = 3.0;
for (; (r4_72122 >= 0.0); (r4_72122 = (r4_72122 - 1.0))) {
{
if (truthy(({ const Value t170611 = ({ const double t170609 = r4_72122; !truthy(t170609) ? Value(t170609) : Value(less(element(N8_72108, r4_72122), Value(0.0), 1)); }); truthy(t170611) ? t170611 : ({ const bool t170610 = (r4_72122 > 1.0); !t170610 ? Value(t170610) : odd3_72117; }); }))) {
continue;
}
Value p_72123 = ({ const Value t170612 = self; ({ const Value t170613[] = {Value(r4_72122)}; invoke(t170612, NM(1137), SITE(107266), t170613, uint32_t(1)); }); });
if (!truthy(p_72123)) {
{
if (truthy(r4_72122)) {
(void)({ const double t170614 = 6.0; put(N8_72108, Value(r4_72122), Value(t170614)); t170614; });
}
continue;
}
}
if (truthy(r4_72122)) {
(void)({ double t170617 = r4_72122; ({ const Value t170616 = ({ Value t170615 = listed({Value(0.0), Value(f11609(110.0, 230.0, R6_72109)), Value(f11609(290.0, 560.0, R6_72109)), Value(f11609(760.0, 1300.0, R6_72109))}); element(t170615, r4_72122); }); put(N8_72108, Value(t170617), t170616); t170616; }); });
}
(void)({ const double t170618 = ((truthy(get(M7_72114, NM(1000), SITE(107267))) ? f11609(25.0, 65.0, R6_72109) : f11609(13.0, 40.0, R6_72109)) / k_72113); set(self, NM(359), Value(t170618), SITE(107268)); t170618; });
(void)({ const bool t170619 = true; set(G23_72111, NM(2595), Value(t170619), SITE(107269)); t170619; });
(void)({ const Value t170620 = self; ({ const Value t170621[] = {p_72123, get(p_72123, NM(1054), SITE(107270))}; invoke(t170620, NM(1112), SITE(107271), t170621, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t170622 = 5.0; set(self, NM(359), Value(t170622), SITE(107272)); t170622; });
return undefined;
}
// spot 70617
Value w11628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72160 = c[0]; 
if ((({ Value t170732 = get(p_72160, NM(1180), SITE(107383)); !equal(t170732, ({ 0.0; undefined; })); }) && !(({ Value t170733 = get(p_72160, NM(1180), SITE(107384)); less(t170733, add(element(get(self, NM(545), SITE(107385)), 0.0), Value(1.0)), 1); }) && ({ Value t170734 = get(p_72160, NM(1180), SITE(107386)); less(t170734, Value((num(element(get(self, NM(545), SITE(107387)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_72160, NM(1121), SITE(107388)), TX(1112))) {
{
Value F6_72175 = ({ const Value t170736 = ({ const Value t170735 = get(self, NM(1671), SITE(107389)); truthy(t170735) ? t170735 : Value(array()); }); ({ const Value t170737[] = {Value(function(w11629, "", 1, {self}, 2))}; invoke(t170736, NM(70), SITE(107390), t170737, uint32_t(1)); }); });
return (({ Value t170738 = lengthOf(F6_72175, SITE(107392)); less(t170738, Value((truthy(get(self, NM(1892), SITE(107393))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1806), {get(element(F6_72175, 0.0), NM(7), SITE(107391)), Value(25.2), Value(0.0), TX(1112)}) : null);
}
}
Box* zn_72161 = box((truthy(({ const Value t170743 = global(NM(122), SITE(107399)); ({ const Value t170744[] = {get(p_72160, NM(1121), SITE(107400))}; invoke(t170743, NM(773), SITE(107401), t170744, uint32_t(1)); }); })) ? ({ Value t170741 = get(p_72160, NM(1121), SITE(107394)); element(t170741, double(i32(({ Value t170740 = ({ const Value t170739 = self; invoke(t170739, NM(1391), SITE(107395), nullptr, uint32_t(0)); }); (num(t170740) * num(lengthOf(get(p_72160, NM(1121), SITE(107396)), SITE(107397)))); })) | i32(0.0))); }) : ({ const Value t170742 = get(p_72160, NM(1121), SITE(107398)); truthy(t170742) ? t170742 : TX(637); })));
Value w_72162 = ({ const Value t170745 = get(p_72160, NM(4), SITE(107402)); truthy(t170745) ? t170745 : Value(2.4); });
if ((((equal(zn_72161->v, TX(272)) && !equal(get(get(self, NM(1145), SITE(107403)), NM(83), SITE(107404)), TX(55))) && ({ Value t170746 = element(get(self, NM(545), SITE(107405)), 0.0); less(t170746, Value(((-12.0) - num(w_72162))), 1); })) && ({ Value t170747 = element(get(self, NM(545), SITE(107406)), 1.0); less(t170747, add(Value(18.0), w_72162), 0); }))) {
(void)(zn_72161->v = TX(1119));
}
if (equal(zn_72161->v, TX(1128))) {
(void)(zn_72161->v = TX(1119));
}
if (truthy(({ const Value t170751 = ({ const Value t170750 = ({ const Value t170749 = ({ const bool t170748 = equal(zn_72161->v, TX(1119)); !t170748 ? Value(t170748) : get(self, NM(287), SITE(107407)); }); !truthy(t170749) ? t170749 : Value(!equal(get(get(self, NM(1145), SITE(107408)), NM(83), SITE(107409)), TX(55))); }); !truthy(t170750) ? t170750 : get(self, NM(1072), SITE(107410)); }); !truthy(t170751) ? t170751 : Value(less(get(get(self, NM(1072), SITE(107411)), NM(522), SITE(107412)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170752 = global(NM(122), SITE(107413)); ({ const Value t170753[] = {get(p_72160, NM(1121), SITE(107414))}; invoke(t170752, NM(773), SITE(107415), t170753, uint32_t(1)); }); })) || !truthy(({ const Value t170754 = get(p_72160, NM(1121), SITE(107416)); ({ const Value t170755[] = {TX(637)}; invoke(t170754, NM(443), SITE(107417), t170755, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_72161->v = TX(637));
}
}
Value z_72163 = ((equal(zn_72161->v, TX(1148)) && equal(get(get(self, NM(1145), SITE(107419)), NM(83), SITE(107420)), TX(55))) ? Value(22.9) : ({ const Value t170757 = ({ Value t170756 = G.Z2_2218; element(t170756, zn_72161->v); }); !t170757.none() ? t170757 : get(G.Z2_2218, NM(784), SITE(107418)); })); Value E2_72164 = get(self, NM(287), SITE(107421)); double near14_72165 = (truthy(E2_72164) ? ({ Value t170758 = add(z_72163, get(E2_72164, NM(517), SITE(107422))); (num(t170758) / num(add(Value(21.5), get(E2_72164, NM(517), SITE(107423))))); }) : 1.0); const Value t170761 = listOf(({ const Value t170759 = get(self, NM(545), SITE(107424)); ({ const Value t170760[] = {Value(function(w11630, "", 1, {E2_72164, Value(near14_72165)}, 2))}; invoke(t170759, NM(16), SITE(107425), t170760, uint32_t(1)); }); })); Value a2_72166 = element(t170761, 0.0); Value b_72167 = element(t170761, 1.0); Value P15_72168 = get(self, NM(1145), SITE(107426)); Value R6_72169 = (equal(get(P15_72168, NM(83), SITE(107427)), TX(55)) ? made(SHAPE(1807), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1808), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170763 = listOf(({ const Value t170762 = element(R6_72169, zn_72161->v); truthy(t170762) ? t170762 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_72170 = element(t170763, 0.0); Value hi_72171 = element(t170763, 1.0); Value A3_72172 = ({ const Value t170764[] = {lo_72170, add(add(a2_72166, Value((num(w_72162) / 2.0))), Value(0.6))}; call(G.max9_2211, undefined, t170764, uint32_t(2)); }); Value B14_72173 = ({ const Value t170765[] = {hi_72171, Value(((num(b_72167) - (num(w_72162) / 2.0)) - 0.6))}; call(G.min9_2210, undefined, t170765, uint32_t(2)); });
if (less(B14_72173, A3_72172, 0)) {
return (truthy(get(p_72160, NM(1124), SITE(107428))) ? made(SHAPE(1806), {({ const Value t170766[] = {Value((num(add(a2_72166, b_72167)) / 2.0)), lo_72170, hi_72171}; call(G.clamp8_2216, undefined, t170766, uint32_t(3)); }), z_72163, Value(0.0), zn_72161->v}) : null);
}
Value best2_72174 = null;
{ double n3_72178 = 0.0;
for (; (n3_72178 < 48.0); (n3_72178 = (n3_72178 + 1.0))) {
{
Value x_72179 = add(A3_72172, Value(({ double t170769 = (num(B14_72173) - num(A3_72172)); (t170769 * num(({ const Value t170768 = self; invoke(t170768, NM(1391), SITE(107429), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_72161->v, TX(272)) && !equal(get(P15_72168, NM(83), SITE(107430)), TX(55))) && less(x_72179, Value((-11.0)), 1)) && less(x_72179, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170774 = ({ const bool t170770 = equal(zn_72161->v, TX(1128)); !t170770 ? Value(t170770) : get(self, NM(1072), SITE(107431)); }); !truthy(t170774) ? t170774 : Value(({ Value t170773 = ({ const Value t170771[] = {Value((num(x_72179) - num(get(get(self, NM(1072), SITE(107432)), NM(7), SITE(107433)))))}; call(G.abs8_2212, undefined, t170771, uint32_t(1)); }); less(t170773, Value(({ double t170772 = (num(get(get(self, NM(1072), SITE(107434)), NM(85), SITE(107435))) / 2.0); (t170772 + (num(w_72162) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_72161->v, TX(1534)) || equal(zn_72161->v, TX(637))) && ({ Value t170777 = ({ const Value t170775[] = {Value((num(x_72179) - num(({ const Value t170776 = get(P15_72168, NM(1083), SITE(107436)); !t170776.none() ? t170776 : Value(99.0); }))))}; call(G.abs8_2212, undefined, t170775, uint32_t(1)); }); less(t170777, Value(((num(w_72162) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170778 = get(self, NM(3165), SITE(107437)); ({ const Value t170779[] = {Value(function(w11631, "", 1, {Value(reinterpret_cast<uint64_t>(zn_72161), 0), x_72179, w_72162}, 2))}; invoke(t170778, NM(73), SITE(107438), t170779, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170780 = self; ({ const Value t170781[] = {x_72179, z_72163, w_72162, Value((n3_72178 > 43.0))}; invoke(t170780, NM(1858), SITE(107439), t170781, uint32_t(4)); }); }))) {
continue;
}
Value cover3_72180 = ({ const Value t170782 = self; ({ const Value t170783[] = {x_72179, z_72163, Value(((equal(get(p_72160, NM(61), SITE(107440)), Value(0.0)) && less(w_72162, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170782, NM(3170), SITE(107441), t170783, uint32_t(3)); }); });
if (less(cover3_72180, Value(0.05), 1)) {
{
if ((!truthy(best2_72174) || less(cover3_72180, get(best2_72174, NM(1073), SITE(107442)), 0))) {
(void)(best2_72174 = made(SHAPE(1809), {x_72179, z_72163, w_72162, zn_72161->v, cover3_72180}));
}
continue;
}
}
return made(SHAPE(1806), {x_72179, z_72163, w_72162, zn_72161->v});
}
} }
if (truthy(best2_72174)) {
return best2_72174;
}
return (truthy(get(p_72160, NM(1124), SITE(107444))) ? made(SHAPE(1806), {add(A3_72172, Value(({ double t170785 = (num(B14_72173) - num(A3_72172)); (t170785 * num(({ const Value t170784 = self; invoke(t170784, NM(1391), SITE(107443), nullptr, uint32_t(0)); }))); }))), z_72163, Value(0.0), zn_72161->v}) : null);
}
// function 70639
Value w11631(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_72161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_72179 = c.fn->held_()[1]; const Value w_72162 = c.fn->held_()[2];  Value S44_72181 = c[0]; 
return ({ const Value t170794 = ({ const Value t170791 = ({ const Value t170789 = get(S44_72181, NM(1054), SITE(107452)); !truthy(t170789) ? t170789 : get(get(S44_72181, NM(1054), SITE(107453)), NM(4), SITE(107454)); }); !truthy(t170791) ? t170791 : Value(({ Value t170790 = get(get(S44_72181, NM(1054), SITE(107455)), NM(1121), SITE(107456)); equal(t170790, zn_72161->v); })); }); !truthy(t170794) ? t170794 : Value(({ Value t170793 = ({ const Value t170792[] = {Value((num(get(get(S44_72181, NM(1054), SITE(107457)), NM(7), SITE(107458))) - num(x_72179)))}; call(G.abs8_2212, undefined, t170792, uint32_t(1)); }); less(t170793, Value((num(add(get(get(S44_72181, NM(1054), SITE(107459)), NM(4), SITE(107460)), w_72162)) / 2.0)), 0); })); });
}
// bottles 72902
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2458;
}
// dog 72914
Value w11838(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2477;
}
// drop 74509
Value w11982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_73995 = c[0]; Value q2_73996 = c[1]; 
(void)({ const Value t174205 = get(self, NM(637), SITE(109523)); ({ const Value t174206[] = {key7_73995}; invoke(t174205, NM(115), SITE(109524), t174206, uint32_t(1)); }); });
if (truthy(get(q2_73996, NM(113), SITE(109525)))) {
{
(void)({ const Value t174207 = get(self, NM(637), SITE(109526)); ({ const Value t174208[] = {get(get(q2_73996, NM(113), SITE(109527)), NM(221), SITE(109528))}; invoke(t174207, NM(115), SITE(109529), t174208, uint32_t(1)); }); });
(void)({ const Value t174209 = self; ({ const Value t174210[] = {get(q2_73996, NM(113), SITE(109530))}; invoke(t174209, NM(710), SITE(109531), t174210, uint32_t(1)); }); });
(void)({ const Value t174211 = null; set(q2_73996, NM(113), t174211, SITE(109532)); t174211; });
}
}
(void)({ const Value t174212 = self; ({ const Value t174213[] = {q2_73996}; invoke(t174212, NM(710), SITE(109533), t174213, uint32_t(1)); }); });
return undefined;
}
// function 75282
Value w12010(const Call& c) { (void)c;     Value e_74123 = c[0]; 
return Value(less(element(e_74123, 1.0), Value(0.0), 1));
}
// dry 75753
Value w12040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74338 = get(self, NM(1294), SITE(110754));
return Value((!truthy(o_74338) || !(((((less(get(o_74338, NM(542), SITE(110755)), Value(0.02), 1) || less(get(o_74338, NM(729), SITE(110756)), Value(0.05), 1)) || less(get(o_74338, NM(1393), SITE(110757)), Value(0.02), 1)) || less(get(o_74338, NM(3188), SITE(110758)), Value(0.02), 1)) || less(get(o_74338, NM(1376), SITE(110759)), Value(0.02), 1)) || less(get(o_74338, NM(1286), SITE(110760)), Value(0.1), 1))));
}
// state 75939
Value w12058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74365 = c[0]; 
const Value t175565 = o_74365; needObject(t175565); Value t175566 = get(t175565, NM(1286), SITE(110805)); if (t175566.undef()) t175566 = Value(0.0); Value storm_74366 = t175566; Value t175567 = get(t175565, NM(1466), SITE(110806)); if (t175567.undef()) t175567 = Value(0.0); Value twister_74367 = t175567; Value t175568 = get(t175565, NM(542), SITE(110807)); if (t175568.undef()) t175568 = Value(0.0); Value rain2_74368 = t175568; Value t175569 = get(t175565, NM(1111), SITE(110808)); if (t175569.undef()) t175569 = Value(0.0); Value snowy7_74369 = t175569;
return made(SHAPE(1859), {({ const Value t175570[] = {Value(Jmax(num(storm_74366), (0.95 * num(({ const Value t175571[] = {twister_74367, Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175571, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t175570, uint32_t(1)); }), Value((num(rain2_74368) * (1.0 - num(snowy7_74369)))), Value((num(rain2_74368) * num(snowy7_74369))), Value(less(get(o_74365, NM(608), SITE(110809)), Value(3.0), 0))});
}
// seat 76067
Value w12069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74438 = c[0]; Value col_74439 = c[1]; Value y_74440 = c[2]; 
(void)({ const Value t175787 = col_74439; set(c2_74438, NM(289), t175787, SITE(111012)); t175787; });
Value w_74441 = get(c2_74438, NM(290), SITE(111013));
(void)({ const double t175788 = Jmax(0.07, (num(w_74441) * 1.3)); set(c2_74438, NM(290), Value(t175788), SITE(111014)); t175788; });
(void)({ const Value t175789 = c2_74438; invoke(t175789, NM(119), SITE(111015), nullptr, uint32_t(0)); });
(void)({ const Value t175790 = c2_74438; ({ const Value t175791[] = {Value((-0.22)), y_74440}; invoke(t175790, NM(326), SITE(111016), t175791, uint32_t(2)); }); });
(void)({ const Value t175792 = c2_74438; ({ const Value t175793[] = {Value((-0.18)), add(y_74440, Value(0.45))}; invoke(t175792, NM(276), SITE(111017), t175793, uint32_t(2)); }); });
(void)({ const Value t175794 = c2_74438; ({ const Value t175795[] = {Value((-0.3)), add(y_74440, Value(0.95))}; invoke(t175794, NM(276), SITE(111018), t175795, uint32_t(2)); }); });
(void)({ const Value t175796 = c2_74438; ({ const Value t175797[] = {Value(0.24), y_74440}; invoke(t175796, NM(326), SITE(111019), t175797, uint32_t(2)); }); });
(void)({ const Value t175798 = c2_74438; ({ const Value t175799[] = {Value(0.2), add(y_74440, Value(0.45))}; invoke(t175798, NM(276), SITE(111020), t175799, uint32_t(2)); }); });
(void)({ const Value t175800 = c2_74438; ({ const Value t175801[] = {Value((-0.18)), add(y_74440, Value(0.45))}; invoke(t175800, NM(276), SITE(111021), t175801, uint32_t(2)); }); });
(void)({ const Value t175802 = c2_74438; ({ const Value t175803[] = {Value(0.2), add(y_74440, Value(0.45))}; invoke(t175802, NM(326), SITE(111022), t175803, uint32_t(2)); }); });
(void)({ const Value t175804 = c2_74438; ({ const Value t175805[] = {Value(0.2), add(y_74440, Value(0.66))}; invoke(t175804, NM(276), SITE(111023), t175805, uint32_t(2)); }); });
(void)({ const Value t175806 = c2_74438; ({ const Value t175807[] = {Value((-0.23)), add(y_74440, Value(0.66))}; invoke(t175806, NM(276), SITE(111024), t175807, uint32_t(2)); }); });
(void)({ const Value t175808 = c2_74438; invoke(t175808, NM(291), SITE(111025), nullptr, uint32_t(0)); });
(void)({ const Value t175809 = w_74441; set(c2_74438, NM(290), t175809, SITE(111026)); t175809; });
return undefined;
}
// funnel 76784
Value w12121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74716 = c[0]; 
Value q2_74717 = get(get(get(self, NM(4), SITE(111835)), NM(668), SITE(111836)), NM(3200), SITE(111837));
if ((!truthy(q2_74717) || less(get(q2_74717, NM(125), SITE(111838)), Value(0.01), 0))) {
return undefined;
}
const Value t176863 = K2_74716; needObject(t176863); Value c2_74718 = get(t176863, NM(186), SITE(111839)); Value css12_74719 = get(t176863, NM(479), SITE(111840)); Value mixc18_74720 = get(t176863, NM(480), SITE(111841)); Value L5_74721 = get(t176863, NM(207), SITE(111842)); Value box11_74722 = get(t176863, NM(488), SITE(111843)); Value time_74723 = get(t176863, NM(507), SITE(111844)); Value WHITE36_74724 = get(t176863, NM(1234), SITE(111845)); Value z_74725 = get(q2_74717, NM(522), SITE(111846)); double m3_74726 = ({ Value t176864 = get(K2_74716, NM(116), SITE(111847)); (num(t176864) / num(add(z_74725, get(K2_74716, NM(517), SITE(111848))))); }); Value G23_74727 = ({ const Value t176865 = self; ({ const Value t176866[] = {K2_74716, get(q2_74717, NM(481), SITE(111849)), z_74725}; invoke(t176865, NM(611), SITE(111850), t176866, uint32_t(3)); }); }); double H7_74728 = Jmax(430.0, ((({ Value t176869 = ({ const Value t176867 = K2_74716; ({ const Value t176868[] = {G23_74727, z_74725}; invoke(t176867, NM(524), SITE(111851), t176868, uint32_t(2)); }); }); (num(t176869) - num(get(box11_74722, NM(8), SITE(111852)))); }) + 30.0) / m3_74726)); double tip2_74731 = (H7_74728 * Jpow((1.0 - num(get(q2_74717, NM(125), SITE(111853)))), 1.4)); double slim4_74732 = (1.0 - (0.72 * num(get(q2_74717, NM(162), SITE(111854))))); Value x02_74734 = ({ const Value t176870 = K2_74716; ({ const Value t176871[] = {get(q2_74717, NM(481), SITE(111855)), z_74725}; invoke(t176870, NM(523), SITE(111856), t176871, uint32_t(2)); }); });
if ((less(x02_74734, Value((num(get(box11_74722, NM(7), SITE(111857))) - (260.0 * m3_74726))), 0) || less(x02_74734, add(get(K2_74716, NM(526), SITE(111858)), Value((260.0 * m3_74726))), 1))) {
return undefined;
}
Value air_74735 = ({ const Value t176872[] = {Value((num(({ const Value t176873 = K2_74716; ({ const Value t176874[] = {z_74725}; invoke(t176873, NM(519), SITE(111859), t176874, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176872, uint32_t(1)); }); Value cloud3_74736 = ({ const Value t176875[] = {({ const Value t176876[] = {({ const Value t176877[] = {get(L5_74721, NM(13), SITE(111860)), get(L5_74721, NM(104), SITE(111861)), Value(0.34)}; call(mixc18_74720, undefined, t176877, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74721, NM(502), SITE(111862)))))}; call(mixc18_74720, undefined, t176876, uint32_t(3)); }), get(L5_74721, NM(506), SITE(111863)), Value((num(air_74735) * 0.7))}; call(mixc18_74720, undefined, t176875, uint32_t(3)); }); Value soil_74737 = ({ const Value t176878[] = {({ const Value t176879[] = {get(K2_74716, NM(611), SITE(111864)), ({ const Value t176880 = L5_74721; ({ const Value t176881[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176880, NM(193), SITE(111865), t176881, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74720, undefined, t176879, uint32_t(3)); }), get(L5_74721, NM(506), SITE(111866)), air_74735}; call(mixc18_74720, undefined, t176878, uint32_t(3)); }); double N8_74738 = 44.0; Value hs_74739 = ({ const Value t176882 = global(NM(122), SITE(111867)); ({ const Value t176883[] = {made(SHAPE(6), {Value((N8_74738 + 1.0))}), Value(function(w12125, "", 2, {Value(tip2_74731), Value(H7_74728), Value(N8_74738)}, 2))}; invoke(t176882, NM(123), SITE(111868), t176883, uint32_t(2)); }); }); Value y12_74741 = f12123(Value(H7_74728), K2_74716, G23_74727, z_74725); Value y02_74742 = f12123(Value(tip2_74731), K2_74716, G23_74727, z_74725);
(void)({ const Value t176884 = c2_74718; invoke(t176884, NM(35), SITE(111869), nullptr, uint32_t(0)); });
(void)({ const Value t176885 = TX(225); set(c2_74718, NM(303), t176885, SITE(111870)); t176885; });
{
double R6_74756 = (420.0 * m3_74726);
(void)({ const Value t176886 = get(self, NM(296), SITE(111871)); ({ const Value t176887[] = {c2_74718, f12122(Value(H7_74728), K2_74716, q2_74717, time_74723, z_74725), add(y12_74741, Value(4.0)), Value((R6_74756 * 1.5)), Value(((62.0 * m3_74726) + 12.0)), ({ const Value t176888[] = {cloud3_74736, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74720, undefined, t176888, uint32_t(3)); }), Value(({ double t176890 = (0.9 * num(({ const Value t176889[] = {get(q2_74717, NM(174), SITE(111872)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176889, uint32_t(3)); }))); (t176890 * (1.0 - (0.6 * num(get(q2_74717, NM(162), SITE(111873)))))); }))}; invoke(t176886, NM(211), SITE(111874), t176887, uint32_t(7)); }); });
}
double dusty2_74743 = ({ Value t176892 = ({ const Value t176891[] = {get(q2_74717, NM(125), SITE(111875)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176891, uint32_t(3)); }); (num(t176892) * (1.0 - (0.5 * num(get(q2_74717, NM(162), SITE(111876)))))); }); Value swarm_74744 = Value(function(w12128, "swarm", 1, {Value(dusty2_74743), css12_74719, mixc18_74720, L5_74721, air_74735, c2_74718, time_74723, q2_74717, Value(slim4_74732), Value(m3_74726), K2_74716, z_74725, G23_74727, self}, 2));
Value foot8_74745 = Value(function(w12129, "foot8", 2, {q2_74717, Value(slim4_74732), time_74723, c2_74718, K2_74716, z_74725, Value(m3_74726), soil_74737, Value(dusty2_74743), G23_74727, self}, 2));
(void)({ const Value t176893[] = {Value(false), Value(0.8)}; call(foot8_74745, undefined, t176893, uint32_t(2)); });
(void)({ const Value t176894[] = {Value(false)}; call(swarm_74744, undefined, t176894, uint32_t(1)); });
Value g_74746 = ({ const Value t176895 = c2_74718; ({ const Value t176896[] = {Value(0.0), y12_74741, Value(0.0), add(y02_74742, Value(1.0))}; invoke(t176895, NM(301), SITE(111877), t176896, uint32_t(4)); }); });
(void)({ const Value t176897 = g_74746; ({ const Value t176898[] = {Value(0.0), ({ const Value t176899[] = {cloud3_74736, Value(0.0)}; call(css12_74719, undefined, t176899, uint32_t(2)); })}; invoke(t176897, NM(45), SITE(111878), t176898, uint32_t(2)); }); });
(void)({ const Value t176900 = g_74746; ({ const Value t176901[] = {Value(0.12), ({ const Value t176902[] = {cloud3_74736, Value(0.8)}; call(css12_74719, undefined, t176902, uint32_t(2)); })}; invoke(t176900, NM(45), SITE(111879), t176901, uint32_t(2)); }); });
(void)({ const Value t176903 = g_74746; ({ const Value t176904[] = {Value(0.4), ({ const Value t176905[] = {cloud3_74736, Value(0.97)}; call(css12_74719, undefined, t176905, uint32_t(2)); })}; invoke(t176903, NM(45), SITE(111880), t176904, uint32_t(2)); }); });
(void)({ const Value t176906 = g_74746; ({ const Value t176907[] = {Value(0.78), ({ const Value t176908[] = {({ const Value t176909[] = {cloud3_74736, soil_74737, Value(0.25)}; call(mixc18_74720, undefined, t176909, uint32_t(3)); }), Value(0.95)}; call(css12_74719, undefined, t176908, uint32_t(2)); })}; invoke(t176906, NM(45), SITE(111881), t176907, uint32_t(2)); }); });
(void)({ const Value t176910 = g_74746; ({ const Value t176911[] = {Value(1.0), ({ const Value t176912[] = {({ const Value t176913[] = {cloud3_74736, soil_74737, Value(0.6)}; call(mixc18_74720, undefined, t176913, uint32_t(3)); }), Value(0.9)}; call(css12_74719, undefined, t176912, uint32_t(2)); })}; invoke(t176910, NM(45), SITE(111882), t176911, uint32_t(2)); }); });
(void)f12130(1.2, 1.2, 0.14, g_74746, c2_74718, N8_74738, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727);
(void)f12130(1.1, 1.1, 0.3, g_74746, c2_74718, N8_74738, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727);
(void)f12130(1.0, 1.0, 1.0, g_74746, c2_74718, N8_74738, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727);
{ double i_74793 = 0.0;
for (; (i_74793 < 6.0); (i_74793 = (i_74793 + 1.0))) {
(void)({ double t176916 = (0.45 - (0.24 * i_74793)); f12130(t176916, 0.985, 0.055, ({ const Value t176915[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74719, undefined, t176915, uint32_t(1)); }), c2_74718, N8_74738, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727); });
} }
{ double i_74794 = 0.0;
for (; (i_74794 < 5.0); (i_74794 = (i_74794 + 1.0))) {
(void)({ double t176920 = (0.97 - (0.015 * i_74794)); double t176921 = ((-0.1) - (0.17 * i_74794)); f12130(t176920, t176921, 0.05, ({ const Value t176918[] = {({ const Value t176919[] = {get(L5_74721, NM(506), SITE(111883)), WHITE36_74724, Value(0.4)}; call(mixc18_74720, undefined, t176919, uint32_t(3)); })}; call(css12_74719, undefined, t176918, uint32_t(1)); }), c2_74718, N8_74738, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727); });
} }
(void)({ const double t176922 = 1.0; set(c2_74718, NM(30), Value(t176922), SITE(111884)); t176922; });
{ double i_74795 = 0.0;
for (; (i_74795 < 11.0); (i_74795 = (i_74795 + 1.0))) {
{
const Value t176924 = listOf(f380(time_74723, Value(0.13), Value(i_74795), Value(87.0))); Value u_74796 = element(t176924, 0.0); Value r4_74797 = element(t176924, 1.0); Value sh4_74798 = ({ const Value t176925[] = {Value(1.0)}; call(r4_74797, undefined, t176925, uint32_t(1)); });
(void)({ const Value t176932 = ({ const Value t176926[] = {(less(sh4_74798, Value(0.5), 0) ? ({ const Value t176927[] = {cloud3_74736, get(L5_74721, NM(506), SITE(111885)), Value(0.5)}; call(mixc18_74720, undefined, t176927, uint32_t(3)); }) : ({ const Value t176928[] = {cloud3_74736, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74720, undefined, t176928, uint32_t(3)); })), Value(({ double t176931 = (0.16 * num(({ const Value t176929[] = {u_74796, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176929, uint32_t(3)); }))); (t176931 * (1.0 - num(({ const Value t176930[] = {u_74796, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176930, uint32_t(3)); })))); }))}; call(css12_74719, undefined, t176926, uint32_t(2)); }); set(c2_74718, NM(289), t176932, SITE(111886)); t176932; });
(void)({ const double t176935 = Jmax(1.0, ({ double t176934 = ((2.5 + (5.0 * num(({ const Value t176933[] = {Value(2.0)}; call(r4_74797, undefined, t176933, uint32_t(1)); })))) * m3_74726); (t176934 * (1.0 + (2.0 * num(u_74796)))); })); set(c2_74718, NM(290), Value(t176935), SITE(111887)); t176935; });
(void)({ const Value t176936 = c2_74718; invoke(t176936, NM(119), SITE(111888), nullptr, uint32_t(0)); });
double h4_74799 = (tip2_74731 + (((H7_74728 * 0.86) - tip2_74731) * num(u_74796)));
if ((h4_74799 < (tip2_74731 + 4.0))) {
continue;
}
double w_74800 = (f12124(Value(h4_74799), q2_74717, slim4_74732, H7_74728, time_74723, tip2_74731) * m3_74726);
{ double e_74801 = 0.0;
for (; (e_74801 <= 6.0); (e_74801 = (e_74801 + 1.0))) {
{
double a2_74802 = (M_PI * (0.06 + ((0.88 * e_74801) / 6.0))); double X_74803 = (num(f12122(Value((h4_74799 + ((34.0 * e_74801) / 6.0))), K2_74716, q2_74717, time_74723, z_74725)) - ((std::cos(a2_74802) * w_74800) * 0.93)); Value Y_74804 = add(f12123(Value((h4_74799 + ((34.0 * e_74801) / 6.0))), K2_74716, G23_74727, z_74725), Value(((std::sin(a2_74802) * w_74800) * 0.16)));
(void)({ const Value t176938 = c2_74718; const Value t176939 = element(t176938, (truthy(e_74801) ? TX(257) : TX(258))); ({ const Value t176940[] = {Value(X_74803), Y_74804}; call(t176939, t176938, t176940, uint32_t(2)); }); });
}
} }
(void)({ const Value t176941 = c2_74718; invoke(t176941, NM(291), SITE(111889), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176942[] = {Value(true)}; call(swarm_74744, undefined, t176942, uint32_t(1)); });
(void)({ const Value t176943[] = {Value(true), Value(0.9)}; call(foot8_74745, undefined, t176943, uint32_t(2)); });
(void)({ const Value t176944 = get(self, NM(296), SITE(111890)); ({ const Value t176945[] = {c2_74718, ({ const Value t176946 = K2_74716; ({ const Value t176947[] = {get(q2_74717, NM(481), SITE(111891)), z_74725}; invoke(t176946, NM(523), SITE(111892), t176947, uint32_t(2)); }); }), Value((num(y02_74742) - (3.0 * m3_74726))), Value(((((num(get(q2_74717, NM(61), SITE(111893))) * 2.4) * slim4_74732) + 34.0) * m3_74726)), Value((((num(get(q2_74717, NM(61), SITE(111894))) * 0.8) + 12.0) * m3_74726)), soil_74737, Value((0.8 * dusty2_74743))}; invoke(t176944, NM(211), SITE(111895), t176945, uint32_t(7)); }); });
(void)({ const Value t176948 = c2_74718; invoke(t176948, NM(40), SITE(111896), nullptr, uint32_t(0)); });
return undefined;
}
// rgb7 80641
Value w12442(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76701 = c[0]; Value a2_76702 = c[1]; Value b_76703 = c[2]; 
double l_76704 = Jpow(num(({ Value t180757 = add(L5_76701, Value((0.3963377774 * num(a2_76702)))); add(t180757, Value((0.2158037573 * num(b_76703)))); })), 3.0); double m3_76705 = Jpow(({ double t180758 = (num(L5_76701) - (0.1055613458 * num(a2_76702))); (t180758 - (0.0638541728 * num(b_76703))); }), 3.0); double s2_76706 = Jpow(({ double t180759 = (num(L5_76701) - (0.0894841775 * num(a2_76702))); (t180759 - (1.291485548 * num(b_76703))); }), 3.0);
return listed({({ const Value t180760[] = {Value((((4.0767416621 * l_76704) - (3.3077115913 * m3_76705)) + (0.2309699292 * s2_76706)))}; call(G.s8_2586, undefined, t180760, uint32_t(1)); }), ({ const Value t180761[] = {Value(((((-1.2684380046) * l_76704) + (2.6097574011 * m3_76705)) - (0.3413193965 * s2_76706)))}; call(G.s8_2586, undefined, t180761, uint32_t(1)); }), ({ const Value t180762[] = {Value(((((-0.0041960863) * l_76704) - (0.7034186147 * m3_76705)) + (1.707614701 * s2_76706)))}; call(G.s8_2586, undefined, t180762, uint32_t(1)); })});
}
// leaf4 87178
Value f12571(double e_77427, double len3_77428, Value col_77429, Value X_77417, Value Y_77418, Value P15_77411) { 
double u_77430 = (M_PI * e_77427); Value up6_77431 = Value(array()); Value lo_77432 = Value(array());
{ double k_77433 = 0.0;
for (; (k_77433 <= 6.0); (k_77433 = (k_77433 + 1.0))) {
{
double v_77434 = (k_77433 / 6.0); Value x_77435 = add(X_77417, Value(((std::cos(u_77430) * len3_77428) * v_77434))); double y_77436 = (num(add(Y_77418, Value((((std::sin(u_77430) * len3_77428) * v_77434) * 0.92)))) - ((0.95 * v_77434) * v_77434)); double w_77437 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77434 * 0.9))))), 0.7));
(void)({ const Value t182257 = up6_77431; ({ const Value t182258[] = {listed({x_77435, Value((y_77436 + (w_77437 * 0.45)))})}; invoke(t182257, NM(2), SITE(115495), t182258, uint32_t(1)); }); });
(void)({ const Value t182259 = lo_77432; ({ const Value t182260[] = {listed({x_77435, Value((y_77436 - (w_77437 * 0.75)))})}; invoke(t182259, NM(1190), SITE(115496), t182260, uint32_t(1)); }); });
}
} }
(void)({ const Value t182261 = P15_77411; ({ const Value t182262[] = {({ Arr* t182263 = array(2); spread(t182263, up6_77431); spread(t182263, lo_77432); Value{t182263}; }), ({ const Value t182264 = get(P15_77411, NM(1204), SITE(115497)); ({ const Value t182265[] = {col_77429, Value(0.35)}; invoke(t182264, NM(512), SITE(115498), t182265, uint32_t(2)); }); }), Value(false)}; invoke(t182261, NM(487), SITE(115499), t182262, uint32_t(3)); }); });
return undefined;
}
// matAt2 87987
Value w12630(const Call& c) { (void)c;     Value K2_77938 = c[0]; Value z_77939 = c[1]; 
const Value t183727 = K2_77938; needObject(t183727); Value css12_77940 = get(t183727, NM(479), SITE(116377)); Value mixc18_77941 = get(t183727, NM(480), SITE(116378)); Value L5_77942 = get(t183727, NM(207), SITE(116379)); double dark5_77943 = (0.5 * (1.0 - num(get(L5_77942, NM(502), SITE(116380))))); Value mat5_77944 = Value(function(w12631, "mat5", 1, {css12_77940, mixc18_77941, K2_77938, z_77939, L5_77942, Value(dark5_77943)}, 2));
(void)({ const Value t183728 = Value(function(w12632, "", 1, {K2_77938, mat5_77944, css12_77940, mixc18_77941, z_77939, L5_77942, Value(dark5_77943)}, 2)); set(mat5_77944, NM(501), t183728, SITE(116381)); t183728; });
return mat5_77944;
}
// behind2 88324
Value w12677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78146 = c[0]; 
for (Walk t184298(get(K2_78146, NM(450), SITE(116742))); t184298.next();) { Value i_78147 = t184298.now();
if (equal(get(i_78147, NM(83), SITE(116743)), TX(587))) {
{
if (equal(get(i_78147, NM(603), SITE(116744)), TX(12339))) {
(void)({ const Value t184299[] = {K2_78146, i_78147, Value(7.0), Value(100.0)}; call(G.lift_2751, undefined, t184299, uint32_t(4)); });
}
}
}
}
return undefined;
}
// snowcat 89487
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78747 = c[0]; Value q2_78748 = c[1]; Value T6_78749 = c[2]; 
if (!truthy(({ const Value t185440[] = {K2_78747}; call(G.snowy3_2813, undefined, t185440, uint32_t(1)); }))) {
return undefined;
}
Value g_78750 = (less(get(get(K2_78747, NM(207), SITE(117466)), NM(577), SITE(117467)), Value((-1.0)), 0) ? ({ const Value t185441[] = {K2_78747, Value(50.0), Value(2.4), Value((num(({ const Value t185442 = T6_78749; ({ const Value t185443[] = {Value(1.0)}; invoke(t185442, NM(61), SITE(117465), t185443, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185441, uint32_t(4)); }) : made(SHAPE(1919), {Value(0.0), Value(1.0)})); const Value t185447 = listOf(({ const Value t185444 = T6_78749; ({ const Value t185445[] = {({ Value t185446 = get(q2_78748, NM(103), SITE(117468)); add(t185446, get(g_78750, NM(7), SITE(117469))); })}; invoke(t185444, NM(81), SITE(117470), t185445, uint32_t(1)); }); })); Value x_78751 = element(t185447, 0.0); Value y_78752 = element(t185447, 1.0); Value P15_78753 = ({ Value t185449 = ({ Obj* t185448 = object(3); copyInto(t185448, T6_78749); t185448->put(NM(7), x_78751); t185448->put(NM(8), y_78752); Value{t185448}; }); f419(K2_78747, t185449, made(SHAPE(273), {get(g_78750, NM(370), SITE(117471))})); });
(void)({ const Value t185450 = P15_78753; ({ const Value t185451[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t185450, NM(487), SITE(117472), t185451, uint32_t(2)); }); });
(void)({ const Value t185452 = P15_78753; ({ const Value t185453[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t185452, NM(488), SITE(117473), t185453, uint32_t(5)); }); });
(void)({ const Value t185454 = P15_78753; ({ const Value t185455[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t185456 = K2_78747; ({ const Value t185457[] = {({ const Value t185458 = K2_78747; ({ const Value t185459[] = {({ const Value t185460 = get(K2_78747, NM(207), SITE(117474)); ({ const Value t185461[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t185460, NM(193), SITE(117475), t185461, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(get(get(K2_78747, NM(207), SITE(117476)), NM(65), SITE(117477)))))}; invoke(t185458, NM(480), SITE(117478), t185459, uint32_t(3)); }); })}; invoke(t185456, NM(479), SITE(117479), t185457, uint32_t(1)); }); })}; invoke(t185454, NM(487), SITE(117480), t185455, uint32_t(2)); }); });
(void)({ const Value t185462 = P15_78753; ({ const Value t185463[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78753, NM(302), SITE(117481))))))}; invoke(t185462, NM(210), SITE(117482), t185463, uint32_t(3)); }); });
(void)({ const Value t185464 = P15_78753; ({ const Value t185465[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t185464, NM(487), SITE(117483), t185465, uint32_t(2)); }); });
(void)({ const Value t185466 = P15_78753; ({ const Value t185467[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t185466, NM(488), SITE(117484), t185467, uint32_t(5)); }); });
(void)({ const Value t185468 = P15_78753; ({ const Value t185469[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t185468, NM(133), SITE(117485), t185469, uint32_t(6)); }); });
(void)({ const Value t185470 = P15_78753; ({ const Value t185471[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t185470, NM(498), SITE(117486), t185471, uint32_t(6)); }); });
return undefined;
}
// function 89947
Value w12854(const Call& c) { (void)c;   const Value K2_78860 = c.fn->held_()[0];  Value q2_78861 = c[0]; 
return ({ const Value t185716 = K2_78860; ({ const Value t185717[] = {({ const Value t185718 = K2_78860; ({ const Value t185719[] = {({ const Value t185720 = get(K2_78860, NM(207), SITE(117622)); ({ const Value t185721[] = {q2_78861}; invoke(t185720, NM(193), SITE(117623), t185721, uint32_t(1)); }); }), get(get(K2_78860, NM(207), SITE(117624)), NM(104), SITE(117625)), Value(0.14)}; invoke(t185718, NM(480), SITE(117626), t185719, uint32_t(3)); }); })}; invoke(t185716, NM(479), SITE(117627), t185717, uint32_t(1)); }); });
}
// trunk2 90048
Value w12874(const Call& c) { (void)c;     Value x_78954 = c[0]; Value y02_78955 = c[1]; Value y12_78956 = c[2]; Value w_78957 = c[3]; 
Value l_78958 = listed({listed({Value((num(x_78954) - num(w_78957))), y02_78955})});
{ double i_78959 = 0.0;
for (; (i_78959 <= 5.0); (i_78959 = (i_78959 + 1.0))) {
{
double a2_78960 = (M_PI * (1.0 - (i_78959 / 5.0)));
(void)({ const Value t185877 = l_78958; ({ const Value t185878[] = {listed({add(x_78954, Value((std::cos(a2_78960) * num(w_78957)))), Value(({ double t185879 = (num(y12_78956) - num(w_78957)); (t185879 + (std::sin(a2_78960) * num(w_78957))); }))})}; invoke(t185877, NM(2), SITE(117727), t185878, uint32_t(1)); }); });
}
} }
(void)({ const Value t185880 = l_78958; ({ const Value t185881[] = {listed({add(x_78954, w_78957), y02_78955})}; invoke(t185880, NM(2), SITE(117728), t185881, uint32_t(1)); }); });
return l_78958;
}
// hitcher 91344
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79598 = c[0]; Value q2_79599 = c[1]; Value T6_79600 = c[2]; 
Value P15_79601 = ({ const Value t187806[] = {K2_79598, q2_79599, T6_79600}; call(G.straight2_2886, undefined, t187806, uint32_t(3)); }); Value o_79602 = ({ const Value t187807 = K2_79598; ({ const Value t187808[] = {get(q2_79599, NM(532), SITE(118909))}; invoke(t187807, NM(578), SITE(118910), t187808, uint32_t(1)); }); }); Value word5_79603 = ({ Value t187809 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187809, Jmod(num(get(q2_79599, NM(532), SITE(118911))), 5.0)); });
(void)({ const Value t187810 = K2_79598; ({ const Value t187811[] = {get(q2_79599, NM(103), SITE(118912)), get(q2_79599, NM(522), SITE(118913)), ({ Obj* t187812 = object(5); copyInto(t187812, o_79602); t187812->put(NM(297), Value((less(({ const Value t187813 = T6_79600; ({ const Value t187814[] = {Value(2.0)}; invoke(t187813, NM(61), SITE(118914), t187814, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187812->put(NM(597), ({ Value t187815 = G.HATS2_2887; element(t187815, Jmod(num(get(q2_79599, NM(532), SITE(118915))), 4.0)); })); t187812->put(NM(361), ((std::fabs(({ Value t187816 = get(q2_79599, NM(103), SITE(118916)); (num(t187816) - num(get(K2_79598, NM(103), SITE(118917)))); })) < 70.0) ? TX(1416) : TX(509))); t187812->put(NM(370), Value((-1.0))); Value{t187812}; })}; invoke(t187810, NM(579), SITE(118918), t187811, uint32_t(3)); }); });
(void)({ const Value t187817 = P15_79601; ({ const Value t187818[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187819 = T6_79600; ({ const Value t187820[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187819, NM(204), SITE(118919), t187820, uint32_t(1)); }); })}; invoke(t187817, NM(487), SITE(118920), t187818, uint32_t(2)); }); });
(void)({ const Value t187821 = P15_79601; ({ const Value t187822[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187823 = T6_79600; ({ const Value t187824[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187823, NM(204), SITE(118921), t187824, uint32_t(1)); }); })}; invoke(t187821, NM(487), SITE(118922), t187822, uint32_t(2)); }); });
(void)({ const Value t187825 = P15_79601; ({ const Value t187826[] = {word5_79603, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187827 = K2_79598; ({ const Value t187828[] = {G.BLACK9_2842, Value(0.85)}; invoke(t187827, NM(479), SITE(118923), t187828, uint32_t(2)); }); })}; invoke(t187825, NM(39), SITE(118924), t187826, uint32_t(5)); }); });
return undefined;
}
// function 91847
Value w13042(const Call& c) { (void)c;   const Value f3_79905 = c.fn->held_()[0];  Value __79906 = c[0]; Value i_79907 = c[1]; 
return ({ const Value t188525[] = {add(i_79907, Value(1.0))}; call(f3_79905, undefined, t188525, uint32_t(1)); });
}
// function 92717
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value e_80123 = c[0]; 
return ({ const Value t188877 = ({ const Value t188876[] = {e_80123}; call(G.dry_2961, undefined, t188876, uint32_t(1)); }); !truthy(t188877) ? t188877 : Value(less(get(get(e_80123, NM(504), SITE(119566)), NM(608), SITE(119567)), Value(17.0), 1)); });
}
// rockOf 95296
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_81287 = c[0]; Value a2_81288 = c[1]; Value b_81289 = c[2]; Value w_81290 = c[3]; Value h4_81291 = c[4]; Value s2_81292 = c[5]; Value t191822 = c[6]; if (t191822.undef()) t191822 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_81293 = t191822; 
Value l_81294 = Value(array());
{ double e_81295 = 0.0;
for (; (e_81295 < 26.0); (e_81295 = (e_81295 + 1.0))) {
{
double t_81296 = ({ double t191824 = (e_81295 / 26.0); (t191824 * G.TAU7_1029); }); double u_81297 = std::cos(t_81296); double v_81298 = std::sin(t_81296); double k_81299 = (({ double t191826 = ({ double t191825 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_81296)), s2_81292))))); (t191825 + (0.04 * std::sin(((3.0 * t_81296) + (num(s2_81292) * 1.7))))); }); (t191826 + (0.02 * std::sin(((5.0 * t_81296) + (num(s2_81292) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_81297), 1.4) + Jpow(std::fabs(v_81298), 1.4)), 0.55));
(void)({ const Value t191827 = l_81294; ({ const Value t191828[] = {listed({add(a2_81288, Value((((u_81297 * num(w_81290)) / 2.0) * k_81299))), Value(({ Value t191830 = add(b_81289, Value((num(h4_81291) * 0.08))); Jmax(num(t191830), num(({ Value t191829 = add(b_81289, Value((num(h4_81291) / 2.0))); add(t191829, Value((((v_81298 * num(h4_81291)) / 2.0) * k_81299))); }))); }))})}; invoke(t191827, NM(2), SITE(121323), t191828, uint32_t(1)); }); });
}
} }
(void)({ const Value t191831 = P15_81287; ({ const Value t191832[] = {l_81294, q2_81293}; invoke(t191831, NM(487), SITE(121324), t191832, uint32_t(2)); }); });
(void)({ const Value t191833 = get(P15_81287, NM(186), SITE(121325)); invoke(t191833, NM(35), SITE(121326), nullptr, uint32_t(0)); });
(void)({ const Value t191834 = P15_81287; ({ const Value t191835[] = {l_81294}; invoke(t191834, NM(314), SITE(121327), t191835, uint32_t(1)); }); });
(void)({ const Value t191836 = get(P15_81287, NM(186), SITE(121328)); invoke(t191836, NM(121), SITE(121329), nullptr, uint32_t(0)); });
(void)({ const Value t191837 = P15_81287; ({ const Value t191838[] = {listed({listed({add(a2_81288, Value((num(w_81290) * 0.06))), add(b_81289, Value((num(h4_81291) * 1.02)))}), listed({add(a2_81288, Value((num(w_81290) * 0.6))), add(b_81289, Value((num(h4_81291) * 1.02)))}), listed({add(a2_81288, Value((num(w_81290) * 0.6))), b_81289}), listed({add(a2_81288, Value((num(w_81290) * 0.1))), b_81289}), listed({add(a2_81288, Value((num(w_81290) * 0.26))), add(b_81289, Value((num(h4_81291) * 0.45)))})}), Value(0.16)}; invoke(t191837, NM(215), SITE(121330), t191838, uint32_t(2)); }); });
(void)({ const Value t191839 = get(P15_81287, NM(186), SITE(121331)); invoke(t191839, NM(40), SITE(121332), nullptr, uint32_t(0)); });
return undefined;
}
// function 95630
Value w13355(const Call& c) { (void)c;     Value a2_81500 = c[0]; 
return listed({listed({a2_81500, Value(1.02)}), listed({a2_81500, Value(1.36)})});
}
// day8 96467
Value w13449(const Call& c) { (void)c;     Value K2_82007 = c[0]; 
return Value((less(get(get(K2_82007, NM(207), SITE(122451)), NM(577), SITE(122452)), Value((-3.0)), 1) && less(get(get(K2_82007, NM(504), SITE(122453)), NM(542), SITE(122454)), Value(0.3), 0)));
}
// lobe 97784
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82511 = c[0]; Value x_82512 = c[1]; Value y_82513 = c[2]; Value rx_82514 = c[3]; Value ry_82515 = c[4]; Value t194887 = c[5]; if (t194887.undef()) t194887 = Value(14.0); Value n3_82516 = t194887; Value t194888 = c[6]; if (t194888.undef()) t194888 = Value(0.16); Value rough_82517 = t194888; 
Value l_82518 = Value(array());
{ double e_82519 = 0.0;
for (; less(Value(e_82519), n3_82516, 0); (e_82519 = (e_82519 + 1.0))) {
{
double a2_82520 = ({ double t194890 = (e_82519 / num(n3_82516)); (t194890 * G.TAU38_3074); }); double k_82521 = ({ double t194894 = (1.0 - num(rough_82517)); (t194894 + ({ double t194893 = ({ double t194892 = (2.0 * num(rough_82517)); (t194892 * num(({ const Value t194891[] = {s2_82511, Value(e_82519), n3_82516}; call(G.hash_268, undefined, t194891, uint32_t(3)); }))); }); (t194893 * (truthy(double(i32(e_82519) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194895 = l_82518; ({ const Value t194896[] = {listed({add(x_82512, Value(((std::cos(a2_82520) * num(rx_82514)) * k_82521))), Value(Jmax(0.01, num(add(y_82513, Value(((std::sin(a2_82520) * num(ry_82515)) * k_82521))))))})}; invoke(t194895, NM(2), SITE(123225), t194896, uint32_t(1)); }); });
}
} }
return l_82518;
}
// function 98541
Value w13672(const Call& c) { (void)c;     Value y_83111 = c[0]; 
return listed({listed({Value((-1.5)), y_83111}), listed({Value(0.1), add(y_83111, Value(0.03))})});
}
// pumpWheel 98936
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83365 = c[0]; Value P15_83366 = c[1]; Value mat5_83367 = c[2]; Value x_83368 = c[3]; Value t196609 = c[4]; if (t196609.undef()) t196609 = Value(8.4); Value h4_83369 = t196609; 
Value steel_83370 = ({ const Value t196610[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83367, undefined, t196610, uint32_t(1)); });
(void)({ const Value t196611 = P15_83366; ({ const Value t196612[] = {listed({listed({listed({Value((num(x_83368) - 1.2)), Value(0.0)}), listed({x_83368, h4_83369})}), listed({listed({add(x_83368, Value(1.2)), Value(0.0)}), listed({x_83368, h4_83369})}), listed({listed({Value((num(x_83368) - 0.85)), Value((num(h4_83369) * 0.3))}), listed({add(x_83368, Value(0.85)), Value((num(h4_83369) * 0.3))})}), listed({listed({Value((num(x_83368) - 0.55)), Value((num(h4_83369) * 0.56))}), listed({add(x_83368, Value(0.55)), Value((num(h4_83369) * 0.56))})}), listed({listed({Value((num(x_83368) - 1.15)), Value(0.1)}), listed({add(x_83368, Value(0.8)), Value((num(h4_83369) * 0.3))})}), listed({listed({add(x_83368, Value(0.85)), Value((num(h4_83369) * 0.3))}), listed({Value((num(x_83368) - 0.55)), Value((num(h4_83369) * 0.56))})})}), steel_83370, Value(Jmax(1.0, (0.11 * num(get(P15_83366, NM(302), SITE(124154))))))}; invoke(t196611, NM(210), SITE(124155), t196612, uint32_t(3)); }); });
(void)({ const Value t196613 = P15_83366; ({ const Value t196614[] = {listed({listed({Value((num(x_83368) - 1.2)), add(h4_83369, Value(0.1))}), listed({Value((num(x_83368) - 3.1)), add(h4_83369, Value(0.8))}), listed({Value((num(x_83368) - 3.1)), Value((num(h4_83369) - 0.5))})}), steel_83370}; invoke(t196613, NM(487), SITE(124156), t196614, uint32_t(2)); }); });
(void)({ const Value t196615[] = {K2_83365, P15_83366, x_83368, add(h4_83369, Value(0.1)), Value(1.7), Value(14.0), steel_83370}; call(G.wheel5_3141, undefined, t196615, uint32_t(7)); });
return undefined;
}
// petrol 102784
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85271 = c[0]; Value q2_85272 = c[1]; Value T6_85273 = c[2]; 
const Value t202013 = T6_85273; needObject(t202013); Value m3_85274 = get(t202013, NM(302), SITE(127522)); Value r4_85275 = get(t202013, NM(61), SITE(127523)); Value P15_85276 = ({ const Value t202014[] = {K2_85271, get(T6_85273, NM(7), SITE(127524)), get(T6_85273, NM(8), SITE(127525)), m3_85274, get(T6_85273, NM(190), SITE(127526))}; call(G.pen5_3196, undefined, t202014, uint32_t(5)); }); Value f3_85277 = get(T6_85273, NM(204), SITE(127527));
(void)({ const Value t202015 = T6_85273; ({ const Value t202016[] = {get(T6_85273, NM(7), SITE(127528)), get(T6_85273, NM(8), SITE(127529)), Value(1.0)}; invoke(t202015, NM(239), SITE(127530), t202016, uint32_t(3)); }); });
(void)({ const double t202017 = 0.9; set(get(K2_85271, NM(186), SITE(127531)), NM(290), Value(t202017), SITE(127532)); t202017; });
(void)({ const Value t202018 = P15_85276; ({ const Value t202019[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t202020[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_85277, undefined, t202020, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85274))))}; invoke(t202018, NM(210), SITE(127533), t202019, uint32_t(3)); }); });
{ double e_85279 = 0.0;
for (; (e_85279 < 8.0); (e_85279 = (e_85279 + 1.0))) {
{
double a2_85280 = ((-0.86) + (Jmod(e_85279, 4.0) * 0.4)); double b_85281 = ((e_85279 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t202022 = P15_85276; ({ const Value t202023[] = {Value(a2_85280), Value(b_85281), Value(0.22), Value(0.3), ({ const Value t202024[] = {(truthy(Jmod(e_85279, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_85277, undefined, t202024, uint32_t(1)); })}; invoke(t202022, NM(488), SITE(127534), t202023, uint32_t(5)); }); });
(void)({ const Value t202025 = P15_85276; ({ const Value t202026[] = {Value((a2_85280 + 0.07)), Value((b_85281 + 0.3)), Value(0.08), Value(0.12), ({ const Value t202027[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_85277, undefined, t202027, uint32_t(1)); }), Value(false)}; invoke(t202025, NM(488), SITE(127535), t202026, uint32_t(6)); }); });
}
} }
(void)({ const Value t202028 = P15_85276; ({ const Value t202029[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t202030[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_85277, undefined, t202030, uint32_t(1)); })}; invoke(t202028, NM(488), SITE(127536), t202029, uint32_t(5)); }); });
(void)({ const Value t202031 = P15_85276; ({ const Value t202032[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t202031, NM(210), SITE(127537), t202032, uint32_t(1)); }); });
Value oil3_85278 = ({ const Value t202034 = ({ const Value t202033[] = {get(K2_85271, NM(515), SITE(127538)), get(q2_85272, NM(103), SITE(127539)), TX(4113)}; call(G.wordAt_1196, undefined, t202033, uint32_t(3)); }); truthy(t202034) ? t202034 : TX(13128); });
(void)({ const Value t202035 = P15_85276; ({ const Value t202036[] = {oil3_85278, Value(1.75), Value(0.74), ({ const Value t202037[] = {oil3_85278, Value(1.2), Value(0.38)}; call(G.fitOf_1205, undefined, t202037, uint32_t(3)); }), ({ const Value t202038 = K2_85271; ({ const Value t202039[] = {({ const Value t202040 = get(K2_85271, NM(207), SITE(127540)); ({ const Value t202041[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t202040, NM(193), SITE(127541), t202041, uint32_t(1)); }); })}; invoke(t202038, NM(479), SITE(127542), t202039, uint32_t(1)); }); })}; invoke(t202035, NM(39), SITE(127543), t202036, uint32_t(5)); }); });
if (less(({ const Value t202042[] = {Value(1.0)}; call(r4_85275, undefined, t202042, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t202043[] = {P15_85276, Value((-2.0)), ({ const Value t202044[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_85277, undefined, t202044, uint32_t(1)); })}; call(G.stool_3261, undefined, t202043, uint32_t(3)); });
(void)({ const Value t202045 = K2_85271; ({ const Value t202046[] = {Value((num(get(q2_85272, NM(103), SITE(127544))) - 2.0)), get(q2_85272, NM(522), SITE(127545)), ({ Obj* t202047 = object(2); copyInto(t202047, ({ const Value t202048 = K2_85271; ({ const Value t202049[] = {get(q2_85272, NM(532), SITE(127546))}; invoke(t202048, NM(578), SITE(127547), t202049, uint32_t(1)); }); })); t202047->put(NM(361), TX(1323)); Value{t202047}; })}; invoke(t202045, NM(579), SITE(127548), t202046, uint32_t(3)); }); });
}
}
if (less(({ const Value t202050[] = {Value(2.0)}; call(r4_85275, undefined, t202050, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202051[] = {K2_85271, add(get(q2_85272, NM(103), SITE(127549)), Value(4.0)), get(q2_85272, NM(522), SITE(127550)), add(get(q2_85272, NM(532), SITE(127551)), Value(2.0))}; call(G.scoot_3263, undefined, t202051, uint32_t(4)); });
}
return undefined;
}
// buffaloking 102916
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85380 = c[0]; Value q2_85381 = c[1]; Value T6_85382 = c[2]; 
(void)({ const Value t202297 = K2_85380; ({ const Value t202298[] = {TX(1562), get(q2_85381, NM(103), SITE(127725)), get(q2_85381, NM(522), SITE(127726)), made(SHAPE(2083), {Value(1.0), Value(0.1), TX(13146), get(K2_85380, NM(507), SITE(127727)), TX(13147)})}; invoke(t202297, NM(1161), SITE(127728), t202298, uint32_t(4)); }); });
Value P15_85383 = ({ const Value t202299[] = {K2_85380, get(T6_85382, NM(7), SITE(127729)), get(T6_85382, NM(8), SITE(127730)), get(T6_85382, NM(302), SITE(127731)), get(T6_85382, NM(190), SITE(127732))}; call(G.pen5_3196, undefined, t202299, uint32_t(5)); });
(void)({ const Value t202300 = P15_85383; ({ const Value t202301[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t202302 = T6_85382; ({ const Value t202303[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t202302, NM(204), SITE(127733), t202303, uint32_t(1)); }); })}; invoke(t202300, NM(722), SITE(127734), t202301, uint32_t(2)); }); });
(void)({ const Value t202304 = P15_85383; ({ const Value t202305[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t202306 = T6_85382; ({ const Value t202307[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t202306, NM(204), SITE(127735), t202307, uint32_t(1)); }); })}; invoke(t202304, NM(722), SITE(127736), t202305, uint32_t(3)); }); });
{ double e_85384 = 0.0;
for (; (e_85384 < 5.0); (e_85384 = (e_85384 + 1.0))) {
(void)({ const Value t202309 = K2_85380; ({ const Value t202310[] = {({ Value t202312 = get(q2_85381, NM(103), SITE(127737)); add(t202312, ({ Value t202311 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t202311, e_85384); })); }), Value((num(get(q2_85381, NM(522), SITE(127738))) - 0.5)), ({ Obj* t202313 = object(5); copyInto(t202313, ({ const Value t202314 = K2_85380; ({ const Value t202315[] = {({ Value t202316 = get(q2_85381, NM(532), SITE(127739)); add(t202316, Value(e_85384)); })}; invoke(t202314, NM(578), SITE(127740), t202315, uint32_t(1)); }); })); t202313->put(NM(370), Value(((e_85384 < 2.0) ? 1.0 : (-1.0)))); t202313->put(NM(361), ((e_85384 == 3.0) ? TX(509) : TX(1416))); t202313->put(NM(84), ((e_85384 == 3.0) ? TX(1078) : ({ 0.0; undefined; }))); t202313->put(NM(152), Value(((e_85384 == 4.0) ? 0.66 : 1.0))); Value{t202313}; })}; invoke(t202309, NM(579), SITE(127741), t202310, uint32_t(3)); }); });
} }
return undefined;
}
// function 103664
Value w14128(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85719 = c.fn->held_()[0];  Value j_85722 = c[0]; 
return listed({Value((num(({ Value t203240 = add(j_85722, Value(0.5)); add(t203240, Value((0.3 * (num(({ const Value t203239[] = {sd_85719, Value(2300.0), j_85722}; call(G.hash_268, undefined, t203239, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t203241[] = {sd_85719, Value(2301.0), j_85722}; call(G.hash_268, undefined, t203241, uint32_t(3)); })))))});
}
// shadow2 105401
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86599 = c[0]; Value P15_86600 = c[1]; Value l_86601 = c[2]; Value t205802 = c[3]; if (t205802.undef()) t205802 = Value(0.13); Value a2_86602 = t205802; 
if (less(get(get(K2_86599, NM(207), SITE(129968)), NM(501), SITE(129969)), Value(0.05), 1)) {
(void)({ const Value t205803[] = {({ const Value t205804[] = {K2_86599}; call(G.sunSide_1027, undefined, t205804, uint32_t(1)); }), Value(function(w14235, "", 2, {P15_86600, l_86601, K2_86599, a2_86602}, 2))}; call(G.halves_1028, undefined, t205803, uint32_t(2)); });
}
return undefined;
}
// tentsouk 106215
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86956 = c[0]; Value i_86957 = c[1]; Value T6_86958 = c[2]; 
const Value t206720 = T6_86958; needObject(t206720); Value r4_86959 = get(t206720, NM(61), SITE(130437)); Value P15_86960 = ({ const Value t206721[] = {K2_86956, T6_86958}; call(G.P02_3312, undefined, t206721, uint32_t(2)); });
{ double y_86961 = 1.0;
for (; (y_86961 >= 0.0); (y_86961 = (y_86961 - 1.0))) {
{ double e_86962 = 0.0;
for (; (e_86962 < 8.0); (e_86962 = (e_86962 + 1.0))) {
{
double a2_86963 = ({ double t206724 = ((-30.0) + (e_86962 * 7.6)); (t206724 + (y_86961 * 3.0)); }); double b_86964 = (y_86961 * 1.4); Value q2_86965 = ({ Value t206727 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t206727, Jmod(num(({ double t206726 = ({ double t206725 = (e_86962 * 3.0); (t206725 + y_86961); }); add(Value(t206726), get(i_86957, NM(516), SITE(130438))); })), 4.0)); });
(void)({ const Value t206728 = P15_86960; ({ const Value t206729[] = {listed({listed({Value(a2_86963), Value((b_86964 + 1.6))}), listed({Value((a2_86963 + 1.4)), Value((b_86964 + 2.0)), Value((a2_86963 + 2.8)), Value((b_86964 + 3.2))}), listed({Value((a2_86963 + 4.2)), Value((b_86964 + 2.0)), Value((a2_86963 + 5.6)), Value((b_86964 + 1.6))})}), ({ const Value t206730 = T6_86958; ({ const Value t206731[] = {q2_86965}; invoke(t206730, NM(484), SITE(130439), t206731, uint32_t(1)); }); })}; invoke(t206728, NM(722), SITE(130440), t206729, uint32_t(2)); }); });
(void)({ const Value t206732 = P15_86960; ({ const Value t206733[] = {listed({listed({listed({Value(a2_86963), Value((b_86964 + 1.6))}), listed({Value((a2_86963 - 0.5)), Value(b_86964)})}), listed({listed({Value((a2_86963 + 5.6)), Value((b_86964 + 1.6))}), listed({Value((a2_86963 + 6.1)), Value(b_86964)})}), listed({listed({Value((a2_86963 + 2.8)), Value(b_86964)}), listed({Value((a2_86963 + 2.8)), Value((b_86964 + 3.0))})})}), ({ const Value t206734 = T6_86958; ({ const Value t206735[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206734, NM(484), SITE(130441), t206735, uint32_t(1)); }); }), Value(0.9)}; invoke(t206732, NM(210), SITE(130442), t206733, uint32_t(3)); }); });
if (!truthy(y_86961)) {
{ double k_86966 = 0.0;
for (; (k_86966 < 6.0); (k_86966 = (k_86966 + 1.0))) {
(void)({ const Value t206737 = P15_86960; ({ const Value t206738[] = {Value(((a2_86963 + 0.6) + (k_86966 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206739 = T6_86958; ({ const Value t206740[] = {({ Value t206742 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206742, Jmod(({ double t206741 = e_86962; (t206741 + double(i32(k_86966) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206739, NM(484), SITE(130443), t206740, uint32_t(1)); }); }), Value(less(get(T6_86958, NM(302), SITE(130444)), Value(3.0), 1))}; invoke(t206737, NM(349), SITE(130445), t206738, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206743[] = {K2_86956, ({ const Value t206744[] = {K2_86956, get(i_86957, NM(516), SITE(130446))}; call(G.day10_3102, undefined, t206744, uint32_t(2)); }), Value(function(w14290, "", 0, {K2_86956, i_86957}, 2))}; call(G.show_3104, undefined, t206743, uint32_t(3)); });
(void)({ r4_86959; undefined; });
return undefined;
}
// berghouse 106525
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87182 = c[0]; Value i_87183 = c[1]; Value T6_87184 = c[2]; 
Value P15_87185 = ({ const Value t207504[] = {K2_87182, T6_87184, ({ const Value t207505[] = {T6_87184}; call(G.flip2_3315, undefined, t207505, uint32_t(1)); })}; call(G.P02_3312, undefined, t207504, uint32_t(3)); }); const Value t207506 = T6_87184; needObject(t207506); Value r4_87186 = get(t207506, NM(61), SITE(130901)); Value st6_87187 = ({ const Value t207507 = T6_87184; ({ const Value t207508[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t207507, NM(484), SITE(130902), t207508, uint32_t(1)); }); }); Value roof6_87188 = ({ const Value t207509 = T6_87184; ({ const Value t207510[] = {({ Value t207512 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t207512, double(i32((num(({ const Value t207511[] = {Value(2.0)}; call(r4_87186, undefined, t207511, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207509, NM(484), SITE(130903), t207510, uint32_t(1)); }); });
(void)({ const Value t207513 = P15_87185; ({ const Value t207514[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_87187}; invoke(t207513, NM(488), SITE(130904), t207514, uint32_t(5)); }); });
(void)({ const Value t207515 = P15_87185; ({ const Value t207516[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_87188}; invoke(t207515, NM(487), SITE(130905), t207516, uint32_t(2)); }); });
for (Walk t207517(listed({Value((-7.5)), Value(7.5)})); t207517.next();) { Value a2_87189 = t207517.now();
{
(void)({ const Value t207518 = P15_87185; ({ const Value t207519[] = {listed({listed({Value((num(a2_87189) - 3.0)), Value(0.0)}), listed({Value((num(a2_87189) - 3.0)), Value(3.6)}), listed({a2_87189, Value(6.6)}), listed({add(a2_87189, Value(3.0)), Value(3.6)}), listed({add(a2_87189, Value(3.0)), Value(0.0)})}), st6_87187}; invoke(t207518, NM(487), SITE(130906), t207519, uint32_t(2)); }); });
(void)({ const Value t207520 = P15_87185; ({ const Value t207521[] = {listed({listed({listed({Value((num(a2_87189) - 3.5)), Value(3.2)}), listed({a2_87189, Value(6.9)}), listed({add(a2_87189, Value(3.5)), Value(3.2)})})}), roof6_87188, Value(Jmax(1.4, (0.4 * num(get(T6_87184, NM(302), SITE(130907))))))}; invoke(t207520, NM(210), SITE(130908), t207521, uint32_t(3)); }); });
(void)({ const Value t207522 = P15_87185; ({ const Value t207523[] = {Value((num(a2_87189) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t207524[] = {K2_87182, ({ const Value t207525[] = {add(a2_87189, Value(20.0))}; call(r4_87186, undefined, t207525, uint32_t(1)); })}; call(G.pane7_3195, undefined, t207524, uint32_t(2)); })}; invoke(t207522, NM(488), SITE(130909), t207523, uint32_t(5)); }); });
}
}
(void)({ const Value t207526 = P15_87185; ({ const Value t207527[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_87188}; invoke(t207526, NM(487), SITE(130910), t207527, uint32_t(2)); }); });
(void)({ const Value t207528 = P15_87185; ({ const Value t207529[] = {({ const Value t207530 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t207531[] = {Value(function(w14320, "", 1, {}, 2))}; invoke(t207530, NM(16), SITE(130911), t207531, uint32_t(1)); }); }), ({ const Value t207532 = T6_87184; ({ const Value t207533[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t207532, NM(484), SITE(130912), t207533, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87184, NM(302), SITE(130913))))))}; invoke(t207528, NM(210), SITE(130914), t207529, uint32_t(3)); }); });
(void)({ const Value t207534 = P15_87185; ({ const Value t207535[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t207536 = T6_87184; ({ const Value t207537[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t207536, NM(484), SITE(130915), t207537, uint32_t(1)); }); })}; invoke(t207534, NM(488), SITE(130916), t207535, uint32_t(5)); }); });
(void)({ const Value t207538 = P15_87185; ({ const Value t207539[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t207540[] = {K2_87182, ({ const Value t207541[] = {Value(5.0)}; call(r4_87186, undefined, t207541, uint32_t(1)); })}; call(G.pane7_3195, undefined, t207540, uint32_t(2)); })}; invoke(t207538, NM(488), SITE(130917), t207539, uint32_t(5)); }); });
(void)({ const Value t207542 = P15_87185; ({ const Value t207543[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_87187}; invoke(t207542, NM(488), SITE(130918), t207543, uint32_t(5)); }); });
(void)({ const Value t207544[] = {K2_87182, P15_87185, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3115, undefined, t207544, uint32_t(6)); });
for (Walk t207545(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t207545.next();) { Value a2_87191 = t207545.now();
(void)({ Value t207548 = ({ Value t207546 = get(i_87183, NM(103), SITE(130919)); add(t207546, Value((num(get(P15_87185, NM(370), SITE(130920))) * num(a2_87191)))); }); Value t207549 = add(get(i_87183, NM(522), SITE(130921)), Value(1.0)); double t207550 = (12.0 + (3.0 * num(({ const Value t207547[] = {add(a2_87191, Value(60.0))}; call(r4_87186, undefined, t207547, uint32_t(1)); })))); double t207551 = double(i32(num(a2_87191)) & i32(7.0)); f3001(K2_87182, TX(13083), t207548, t207549, Value(t207550), Value(t207551), get(T6_87184, NM(484), SITE(130922)), undefined, undefined); });
}
if (less(get(get(K2_87182, NM(207), SITE(130923)), NM(65), SITE(130924)), Value(0.01), 1)) {
(void)({ const Value t207552[] = {K2_87182, P15_87185, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3308, Value(1.0), Value(3.4)}; call(G.lampRow_3256, undefined, t207552, uint32_t(6)); });
}
return undefined;
}
// rainNorth 106907
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value d_87530 = c[0]; 
return Value(({ Value t208261 = ({ const Value t208259[] = {d_87530, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t208259, uint32_t(3)); }); (num(t208261) * (1.0 - num(({ const Value t208260[] = {d_87530, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t208260, uint32_t(3)); })))); }));
}
// cart 108184
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87607 = c[0]; Value x_87608 = c[1]; Value w_87609 = c[2]; Value q2_87610 = c[3]; 
const Value t208353 = S44_87607; needObject(t208353); Value P15_87611 = get(t208353, NM(887), SITE(131414)); Value mat5_87612 = get(t208353, NM(484), SITE(131415));
(void)({ const Value t208354 = P15_87611; ({ const Value t208355[] = {Value((num(x_87608) - (num(w_87609) / 2.0))), Value(0.5), w_87609, Value(0.62), ({ const Value t208356[] = {q2_87610}; call(mat5_87612, undefined, t208356, uint32_t(1)); })}; invoke(t208354, NM(488), SITE(131416), t208355, uint32_t(5)); }); });
if (truthy(get(S44_87607, NM(34), SITE(131417)))) {
(void)({ const Value t208357 = P15_87611; ({ const Value t208358[] = {listed({listed({listed({Value((num(x_87608) - (num(w_87609) / 2.0))), Value(0.8)}), listed({add(x_87608, Value((num(w_87609) / 2.0))), Value(0.8)})})}), ({ const Value t208359[] = {S44_87607, Value(0.2)}; call(G.K__3166, undefined, t208359, uint32_t(2)); }), Value(0.8)}; invoke(t208357, NM(210), SITE(131418), t208358, uint32_t(3)); }); });
}
for (Walk t208360(listed({Value((-0.32)), Value(0.32)})); t208360.next();) { Value a2_87613 = t208360.now();
{
(void)({ const Value t208361 = P15_87611; ({ const Value t208362[] = {add(x_87608, Value((num(a2_87613) * num(w_87609)))), Value(0.3), Value(0.3), get(S44_87607, NM(190), SITE(131419)), Value(false)}; invoke(t208361, NM(349), SITE(131420), t208362, uint32_t(5)); }); });
(void)({ const Value t208363 = P15_87611; ({ const Value t208364[] = {add(x_87608, Value((num(a2_87613) * num(w_87609)))), Value(0.3), Value(0.2), ({ const Value t208365[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87612, undefined, t208365, uint32_t(1)); }), Value(false)}; invoke(t208363, NM(349), SITE(131421), t208364, uint32_t(5)); }); });
}
}
(void)({ const Value t208366 = P15_87611; ({ const Value t208367[] = {listed({listed({listed({add(x_87608, Value((num(w_87609) / 2.0))), Value(1.0)}), listed({add(add(x_87608, Value((num(w_87609) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87607, NM(190), SITE(131422)), Value(1.4)}; invoke(t208366, NM(210), SITE(131423), t208367, uint32_t(3)); }); });
return undefined;
}
// function 108477
Value w14470(const Call& c) { (void)c;     Value e_87734 = c[0]; 
return Value(!equal(e_87734, TX(13218)));
}
// phsar 108513
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87766 = c[0]; Value i_87767 = c[1]; Value T6_87768 = c[2]; 
Value P15_87769 = ({ const Value t208823[] = {K2_87766, T6_87768, i_87767}; call(G.P03_3398, undefined, t208823, uint32_t(3)); }); Value mat5_87770 = ({ const Value t208824[] = {K2_87766}; call(G.near6_3193, undefined, t208824, uint32_t(1)); }); const Value t208825 = K2_87766; needObject(t208825); Value L5_87771 = get(t208825, NM(207), SITE(131699)); Value w_87772 = ({ const Value t208826[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87770, undefined, t208826, uint32_t(1)); }); Value p_87773 = ({ const Value t208827[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87770, undefined, t208827, uint32_t(1)); }); Value s2_87774 = ({ const Value t208828 = K2_87766; ({ const Value t208829[] = {G.BLACK11_3158, Value(0.34)}; invoke(t208828, NM(479), SITE(131700), t208829, uint32_t(2)); }); });
(void)({ const Value t208830 = P15_87769; ({ const Value t208831[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87772}; invoke(t208830, NM(488), SITE(131701), t208831, uint32_t(5)); }); });
(void)({ const Value t208832 = P15_87769; ({ const Value t208833[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87773}; invoke(t208832, NM(488), SITE(131702), t208833, uint32_t(5)); }); });
{ double e_87776 = 0.0;
for (; (e_87776 < 20.0); (e_87776 = (e_87776 + 1.0))) {
{
double x_87777 = ((-30.8) + (e_87776 * 3.14));
if ((std::fabs((x_87777 + 1.0)) > 5.0)) {
{
(void)({ const Value t208835 = P15_87769; ({ const Value t208836[] = {Value(x_87777), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208837 = K2_87766; ({ const Value t208838[] = {({ const Value t208839 = K2_87766; ({ const Value t208840[] = {({ const Value t208841 = L5_87771; ({ const Value t208842[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208841, NM(193), SITE(131703), t208842, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87771, NM(65), SITE(131704)))))}; invoke(t208839, NM(480), SITE(131705), t208840, uint32_t(3)); }); })}; invoke(t208837, NM(479), SITE(131706), t208838, uint32_t(1)); }); })}; invoke(t208835, NM(488), SITE(131707), t208836, uint32_t(5)); }); });
(void)({ const Value t208843 = P15_87769; ({ const Value t208844[] = {({ const Value t208845 = global(NM(122), SITE(131708)); ({ const Value t208846[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14482, "", 2, {Value(x_87777)}, 2))}; invoke(t208845, NM(123), SITE(131709), t208846, uint32_t(2)); }); }), s2_87774, Value(1.0)}; invoke(t208843, NM(210), SITE(131710), t208844, uint32_t(3)); }); });
}
}
}
} }
Value y_87775 = Value(7.0);
for (Walk t208847(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208847.next();) { const Value t208848 = listOf(t208847.now()); Value a2_87780 = element(t208848, 0.0); Value h4_87781 = element(t208848, 1.0);
{
(void)({ const Value t208849 = P15_87769; ({ const Value t208850[] = {Value((-num(a2_87780))), y_87775, Value((2.0 * num(a2_87780))), h4_87781, w_87772}; invoke(t208849, NM(488), SITE(131711), t208850, uint32_t(5)); }); });
(void)({ const Value t208851 = P15_87769; ({ const Value t208852[] = {Value(((-num(a2_87780)) - 0.3)), Value((num(add(y_87775, h4_87781)) - 0.45)), Value(((2.0 * num(a2_87780)) + 0.6)), Value(0.5), p_87773}; invoke(t208851, NM(488), SITE(131712), t208852, uint32_t(5)); }); });
{ double e_87782 = 0.0;
for (; ({ double t208854 = e_87782; (t208854 < (num(a2_87780) * 0.9)); }); (e_87782 = (e_87782 + 1.0))) {
{
double x_87783 = ({ double t208857 = ((-num(a2_87780)) + 1.0); (t208857 + ({ double t208856 = ({ double t208855 = e_87782; (t208855 * ((2.0 * num(a2_87780)) - 2.0)); }); (t208856 / (num(a2_87780) * 0.9)); })); });
(void)({ const Value t208858 = P15_87769; ({ const Value t208859[] = {Value((x_87783 - 0.32)), add(y_87775, Value(0.5)), Value(0.64), Value((num(h4_87781) - 1.2)), ({ const Value t208860 = K2_87766; ({ const Value t208861[] = {({ const Value t208862 = K2_87766; ({ const Value t208863[] = {({ const Value t208864 = L5_87771; ({ const Value t208865[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208864, NM(193), SITE(131713), t208865, uint32_t(1)); }); }), G.WARM14_3156, Value((0.65 * num(get(L5_87771, NM(65), SITE(131714)))))}; invoke(t208862, NM(480), SITE(131715), t208863, uint32_t(3)); }); })}; invoke(t208860, NM(479), SITE(131716), t208861, uint32_t(1)); }); }), Value(false)}; invoke(t208858, NM(488), SITE(131717), t208859, uint32_t(6)); }); });
}
} }
(void)(y_87775 = add(y_87775, h4_87781));
}
}
(void)({ const Value t208866 = P15_87769; ({ const Value t208867[] = {listed({listed({Value((-3.0)), y_87775}), listed({Value((-2.8)), add(y_87775, Value(2.4)), Value(0.0), add(y_87775, Value(3.0))}), listed({Value(2.8), add(y_87775, Value(2.4)), Value(3.0), y_87775})}), w_87772}; invoke(t208866, NM(722), SITE(131718), t208867, uint32_t(2)); }); });
(void)({ const Value t208868 = P15_87769; ({ const Value t208869[] = {listed({listed({listed({Value(0.0), add(y_87775, Value(2.8))}), listed({Value(0.0), add(y_87775, Value(5.6))})})}), p_87773, Value(1.6)}; invoke(t208868, NM(210), SITE(131719), t208869, uint32_t(3)); }); });
(void)({ const Value t208870 = P15_87769; ({ const Value t208871[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87773}; invoke(t208870, NM(722), SITE(131720), t208871, uint32_t(2)); }); });
(void)({ const Value t208872 = P15_87769; ({ const Value t208873[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208874 = K2_87766; ({ const Value t208875[] = {({ const Value t208876 = K2_87766; ({ const Value t208877[] = {({ const Value t208878 = L5_87771; ({ const Value t208879[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208878, NM(193), SITE(131721), t208879, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87771, NM(65), SITE(131722)))))}; invoke(t208876, NM(480), SITE(131723), t208877, uint32_t(3)); }); })}; invoke(t208874, NM(479), SITE(131724), t208875, uint32_t(1)); }); })}; invoke(t208872, NM(722), SITE(131725), t208873, uint32_t(2)); }); });
(void)({ const Value t208880 = P15_87769; ({ const Value t208881[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208882[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87770, undefined, t208882, uint32_t(1)); })}; invoke(t208880, NM(488), SITE(131726), t208881, uint32_t(5)); }); });
(void)({ const Value t208883 = P15_87769; ({ const Value t208884[] = {TX(13221), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208885 = K2_87766; ({ const Value t208886[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208885, NM(479), SITE(131727), t208886, uint32_t(1)); }); })}; invoke(t208883, NM(39), SITE(131728), t208884, uint32_t(5)); }); });
(void)({ const Value t208887 = P15_87769; ({ const Value t208888[] = {TX(13222), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208889 = K2_87766; ({ const Value t208890[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208889, NM(479), SITE(131729), t208890, uint32_t(1)); }); })}; invoke(t208887, NM(39), SITE(131730), t208888, uint32_t(5)); }); });
if (less(get(L5_87771, NM(65), SITE(131731)), Value(0.02), 1)) {
{
(void)({ const Value t208891[] = {K2_87766, ({ const Value t208892 = P15_87769; ({ const Value t208893[] = {Value(0.0)}; invoke(t208892, NM(481), SITE(131732), t208893, uint32_t(1)); }); }), ({ const Value t208894 = P15_87769; ({ const Value t208895[] = {Value(3.0)}; invoke(t208894, NM(485), SITE(131733), t208895, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87768, NM(302), SITE(131734))))), G.WARM14_3156, Value((0.22 * num(get(L5_87771, NM(65), SITE(131735)))))}; call(G.glow3_3197, undefined, t208891, uint32_t(6)); });
(void)({ const Value t208896[] = {K2_87766, P15_87769, ({ const Value t208897 = global(NM(122), SITE(131736)); ({ const Value t208898[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14483, "", 2, {}, 2))}; invoke(t208897, NM(123), SITE(131737), t208898, uint32_t(2)); }); }), G.WARM14_3156, Value(1.0), Value(2.0)}; call(G.lampRow_3256, undefined, t208896, uint32_t(6)); });
}
}
{ double e_87786 = 0.0;
for (; (e_87786 < 9.0); (e_87786 = (e_87786 + 1.0))) {
{
double a2_87787 = ((-29.0) + (e_87786 * 6.4));
if ((std::fabs(a2_87787) < 6.0)) {
continue;
}
(void)({ const Value t208900 = P15_87769; ({ const Value t208901[] = {listed({listed({Value((a2_87787 - 2.4)), Value(2.3)}), listed({Value((a2_87787 - 1.8)), Value(3.0)}), listed({Value((a2_87787 + 1.8)), Value(3.0)}), listed({Value((a2_87787 + 2.4)), Value(2.3)})}), ({ const Value t208902[] = {({ Value t208904 = G.CLOTHS_3160; element(t208904, Jmod(num(({ double t208903 = (e_87786 * 3.0); add(Value(t208903), get(i_87767, NM(516), SITE(131738))); })), 10.0)); })}; call(mat5_87770, undefined, t208902, uint32_t(1)); })}; invoke(t208900, NM(487), SITE(131739), t208901, uint32_t(2)); }); });
(void)({ const Value t208905 = P15_87769; ({ const Value t208906[] = {Value((a2_87787 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208907[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87770, undefined, t208907, uint32_t(1)); })}; invoke(t208905, NM(488), SITE(131740), t208906, uint32_t(5)); }); });
{ double k_87788 = 0.0;
for (; (k_87788 < 4.0); (k_87788 = (k_87788 + 1.0))) {
(void)({ const Value t208909 = P15_87769; ({ const Value t208910[] = {Value(((a2_87787 - 1.5) + (k_87788 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208911[] = {({ Value t208913 = G.FRUITS_3377; element(t208913, Jmod(({ double t208912 = k_87788; (t208912 + (e_87786 * 2.0)); }), 7.0)); })}; call(mat5_87770, undefined, t208911, uint32_t(1)); }), Value(false)}; invoke(t208909, NM(488), SITE(131741), t208910, uint32_t(6)); }); });
} }
if (less(({ const Value t208914[] = {get(i_87767, NM(516), SITE(131742)), Value(e_87786)}; call(G.hash_268, undefined, t208914, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208915 = K2_87766; ({ const Value t208916[] = {add(add(get(i_87767, NM(103), SITE(131743)), Value(a2_87787)), Value(0.4)), Value((num(get(i_87767, NM(522), SITE(131744))) - 0.6)), ({ Obj* t208917 = object(3); copyInto(t208917, ({ const Value t208918 = K2_87766; ({ const Value t208919[] = {Value(double(i32(num(({ Value t208920 = get(i_87767, NM(516), SITE(131745)); add(t208920, Value(e_87786)); }))) & i32(4095.0)))}; invoke(t208918, NM(578), SITE(131746), t208919, uint32_t(1)); }); })); t208917->put(NM(370), Value((truthy(double(i32(e_87786) & i32(1.0))) ? 1.0 : (-1.0)))); t208917->put(NM(361), TX(509)); Value{t208917}; })}; invoke(t208915, NM(579), SITE(131747), t208916, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// slashpine 109573
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88030 = c[0]; 
Value bark2_88031 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_88032 = listed({bark2_88031}); double n3_88033 = 8.0;
{ double i_88035 = 0.0;
for (; (i_88035 < n3_88033); (i_88035 = (i_88035 + 1.0))) {
{
double u_88036 = (i_88035 / (n3_88033 - 1.0)); double y_88037 = (0.58 + (0.38 * u_88036)); double d_88038 = (truthy(double(i32(i_88035) & i32(1.0))) ? 1.0 : (-1.0)); double w_88039 = ((0.17 - (0.11 * u_88036)) * (0.6 + (0.6 * num(({ const Value t209299[] = {s2_88030, Value(i_88035)}; call(G.hash_268, undefined, t209299, uint32_t(2)); })))));
(void)({ const Value t209300 = m3_88032; ({ const Value t209301[] = {({ const Value t209302[] = {Value(0.0), Value((y_88037 - 0.03)), Value(((d_88038 * w_88039) * 0.8)), Value((y_88037 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3206, undefined, t209302, uint32_t(6)); })}; invoke(t209300, NM(2), SITE(131964), t209301, uint32_t(1)); }); });
(void)({ const Value t209303 = m3_88032; ({ const Value t209304[] = {({ const Value t209305[] = {Value(({ double t209306 = (num(s2_88030) * 17.0); (t209306 + i_88035); })), Value((d_88038 * w_88039)), Value((y_88037 + 0.03)), Value((0.085 - (0.03 * u_88036))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3209, undefined, t209305, uint32_t(7)); })}; invoke(t209303, NM(2), SITE(131965), t209304, uint32_t(1)); }); });
}
} }
(void)({ const Value t209307 = m3_88032; ({ const Value t209308[] = {({ const Value t209309[] = {Value((num(s2_88030) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3209, undefined, t209309, uint32_t(7)); })}; invoke(t209307, NM(2), SITE(131966), t209308, uint32_t(1)); }); });
Value g_88034 = ({ const Value t209310[] = {m3_88032}; call(G.many3_3205, undefined, t209310, uint32_t(1)); });
(void)({ const Value t209311 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_88034, NM(52), t209311, SITE(131967)); t209311; });
(void)({ const double t209312 = 16.0; set(g_88034, NM(56), Value(t209312), SITE(131968)); t209312; });
(void)({ const Value t209313 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_88034, NM(57), t209313, SITE(131969)); t209313; });
return g_88034;
}
// balloons 110680
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88568 = c[0]; Value i_88569 = c[1]; Value T6_88570 = c[2]; 
const Value t211013 = K2_88568; needObject(t211013); Value c2_88571 = get(t211013, NM(186), SITE(132930)); Value time_88572 = get(t211013, NM(507), SITE(132931)); Value L5_88573 = get(t211013, NM(207), SITE(132932)); double a2_88574 = ({ double t211017 = ({ Value t211016 = ({ const Value t211014[] = {Value(Jmod(num(get(get(K2_88568, NM(268), SITE(132933)), NM(174), SITE(132934))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t211014, uint32_t(3)); }); (num(t211016) * (1.0 - num(({ const Value t211015[] = {Value(Jmod(num(get(get(K2_88568, NM(268), SITE(132935)), NM(174), SITE(132936))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t211015, uint32_t(3)); })))); }); (t211017 * ((less(get(get(K2_88568, NM(504), SITE(132937)), NM(541), SITE(132938)), Value(7.0), 0) && less(get(get(K2_88568, NM(504), SITE(132939)), NM(542), SITE(132940)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88574 < 0.02)) {
return undefined;
}
(void)({ const Value t211018 = c2_88571; invoke(t211018, NM(35), SITE(132941), nullptr, uint32_t(0)); });
(void)({ const double t211019 = a2_88574; set(c2_88571, NM(30), Value(t211019), SITE(132942)); t211019; });
{ Box* j_88575 = box(Value(0.0));
for (bool t211020 = false;; t211020 = true) { if (t211020) { j_88575 = box(j_88575->v); (j_88575->v = Value((num(j_88575->v) + 1.0)));
 } if (!less(j_88575->v, Value(4.0), 0)) break;
{
double z_88577 = ({ Value t211021 = get(i_88569, NM(522), SITE(132943)); (num(t211021) * (0.8 + (0.6 * num(f14642(1.0, i_88569, j_88575))))); }); double m3_88578 = ({ Value t211022 = get(K2_88568, NM(116), SITE(132944)); (num(t211022) / num(add(Value(z_88577), get(K2_88568, NM(517), SITE(132945))))); }); Value P15_88579 = ({ const Value t211023[] = {K2_88568, ({ const Value t211024 = K2_88568; ({ const Value t211025[] = {({ Value t211027 = ({ Value t211026 = get(i_88569, NM(103), SITE(132946)); add(t211026, Value(((num(j_88575->v) - 1.5) * 90.0))); }); add(t211027, Value((40.0 * num(f14642(2.0, i_88569, j_88575))))); }), Value(z_88577)}; invoke(t211024, NM(523), SITE(132947), t211025, uint32_t(2)); }); }), Value(({ Value t211035 = add(get(get(K2_88568, NM(488), SITE(132948)), NM(8), SITE(132949)), Value(116.0)); Jmax(num(t211035), ({ Value t211034 = ({ const Value t211028 = K2_88568; ({ const Value t211029[] = {({ const Value t211030 = get(K2_88568, NM(515), SITE(132950)); ({ const Value t211031[] = {get(i_88569, NM(103), SITE(132951))}; invoke(t211030, NM(42), SITE(132952), t211031, uint32_t(1)); }); }), Value(z_88577)}; invoke(t211028, NM(524), SITE(132953), t211029, uint32_t(2)); }); }); (num(t211034) - (({ double t211033 = (20.0 + (60.0 * num(f14642(3.0, i_88569, j_88575)))); (t211033 + (4.0 * std::sin(num(({ double t211032 = (num(time_88572) * 0.05); add(Value(t211032), j_88575->v); }))))); }) * m3_88578)); })); })), Value((Jmax(m3_88578, 0.5) * 1.2)), get(T6_88570, NM(49), SITE(132954))}; call(G.pen5_3196, undefined, t211023, uint32_t(5)); }); Value cols3_88580 = listed({({ Value t211037 = G.SHADE_3439; element(t211037, Jmod(num(({ Value t211036 = j_88575->v; add(t211036, get(i_88569, NM(516), SITE(132955))); })), 6.0)); }), ({ Value t211039 = G.SHADE_3439; element(t211039, Jmod(num(({ double t211038 = ((num(j_88575->v) * 2.0) + 3.0); add(Value(t211038), get(i_88569, NM(516), SITE(132956))); })), 6.0)); })});
(void)({ const double t211040 = 0.8; set(c2_88571, NM(290), Value(t211040), SITE(132957)); t211040; });
{ double e_88583 = 0.0;
for (; (e_88583 < 6.0); (e_88583 = (e_88583 + 1.0))) {
{

(void)({ const Value t211042 = P15_88579; ({ const Value t211043[] = {listed({listed({Value((f14643(e_88583) * 0.16)), Value(0.0)}), listed({Value(f14643(e_88583)), Value(6.0), Value(f14643(e_88583)), Value(12.0)}), listed({Value(f14643(e_88583)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14643((e_88583 + 1.0))), Value(20.0), Value(f14643((e_88583 + 1.0))), Value(12.0)}), listed({Value(f14643((e_88583 + 1.0))), Value(6.0), Value((f14643((e_88583 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t211044 = T6_88570; ({ const Value t211045[] = {element(cols3_88580, double(i32(e_88583) & i32(1.0)))}; invoke(t211044, NM(484), SITE(132958), t211045, uint32_t(1)); }); }), Value(false)}; invoke(t211042, NM(722), SITE(132959), t211043, uint32_t(3)); }); });
}
} }
(void)({ const Value t211046 = P15_88579; ({ const Value t211047[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t211046, NM(722), SITE(132960), t211047, uint32_t(2)); }); });
(void)({ const Value t211048 = P15_88579; ({ const Value t211049[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t211050 = T6_88570; ({ const Value t211051[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t211050, NM(484), SITE(132961), t211051, uint32_t(1)); }); })}; invoke(t211048, NM(488), SITE(132962), t211049, uint32_t(5)); }); });
(void)({ const Value t211052 = P15_88579; ({ const Value t211053[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t211052, NM(210), SITE(132963), t211053, uint32_t(1)); }); });
double fire4_88581 = ((std::sin(({ double t211054 = (num(time_88572) * 0.7); (t211054 + (num(j_88575->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88581)) {
(void)({ const Value t211055[] = {K2_88568, ({ const Value t211056 = P15_88579; ({ const Value t211057[] = {Value(0.0)}; invoke(t211056, NM(481), SITE(132964), t211057, uint32_t(1)); }); }), ({ const Value t211058 = P15_88579; ({ const Value t211059[] = {Value(3.0)}; invoke(t211058, NM(485), SITE(132965), t211059, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88579, NM(302), SITE(132966))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88573, NM(65), SITE(132967))))))}; call(G.glow3_3197, undefined, t211055, uint32_t(6)); });
}
}
} }
(void)({ const Value t211060 = c2_88571; invoke(t211060, NM(40), SITE(132968), nullptr, uint32_t(0)); });
return undefined;
}
// rocketpark 110820
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88678 = c[0]; Value i_88679 = c[1]; Value T6_88680 = c[2]; 
Value P15_88681 = ({ const Value t211364[] = {K2_88678, i_88679, T6_88680}; call(G.begin_3443, undefined, t211364, uint32_t(3)); }); Value w_88682 = ({ const Value t211365 = T6_88680; ({ const Value t211366[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t211365, NM(484), SITE(133128), t211366, uint32_t(1)); }); }); Value b_88683 = ({ const Value t211367 = T6_88680; ({ const Value t211368[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t211367, NM(484), SITE(133129), t211368, uint32_t(1)); }); }); Value o_88684 = ({ const Value t211369 = T6_88680; ({ const Value t211370[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t211369, NM(484), SITE(133130), t211370, uint32_t(1)); }); });

(void)f14651((-26.0), 1.7, 34.0, w_88682, P15_88681, b_88683);
(void)f14651((-13.0), 1.5, 28.0, w_88682, P15_88681, b_88683);
(void)f14651((-2.0), 1.2, 22.0, o_88684, P15_88681, b_88683);
(void)f14651(8.0, 2.0, 40.0, w_88682, P15_88681, b_88683);
(void)f14651(19.0, 1.1, 18.0, w_88682, P15_88681, b_88683);
(void)({ const Value t211371 = P15_88681; ({ const Value t211372[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t211373 = T6_88680; ({ const Value t211374[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t211373, NM(484), SITE(133131), t211374, uint32_t(1)); }); })}; invoke(t211371, NM(488), SITE(133132), t211372, uint32_t(5)); }); });
(void)({ const Value t211375 = P15_88681; ({ const Value t211376[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t211377 = T6_88680; ({ const Value t211378[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t211377, NM(484), SITE(133133), t211378, uint32_t(1)); }); })}; invoke(t211375, NM(487), SITE(133134), t211376, uint32_t(2)); }); });
(void)({ const Value t211379 = P15_88681; ({ const Value t211380[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t211381 = T6_88680; ({ const Value t211382[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t211381, NM(484), SITE(133135), t211382, uint32_t(1)); }); })}; invoke(t211379, NM(488), SITE(133136), t211380, uint32_t(5)); }); });
(void)({ const Value t211383 = P15_88681; ({ const Value t211384[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t211385 = K2_88678; ({ const Value t211386[] = {({ const Value t211387 = K2_88678; ({ const Value t211388[] = {({ const Value t211389 = get(K2_88678, NM(207), SITE(133137)); ({ const Value t211390[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t211389, NM(193), SITE(133138), t211390, uint32_t(1)); }); }), get(get(K2_88678, NM(207), SITE(133139)), NM(104), SITE(133140)), Value(0.1)}; invoke(t211387, NM(480), SITE(133141), t211388, uint32_t(3)); }); })}; invoke(t211385, NM(479), SITE(133142), t211386, uint32_t(1)); }); })}; invoke(t211383, NM(39), SITE(133143), t211384, uint32_t(5)); }); });
(void)({ const Value t211391[] = {K2_88678, P15_88681, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3432, Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t211391, uint32_t(6)); });
return undefined;
}
// doyOf2 111911
Value w14746(const Call& c) { (void)c;     Value K2_89284 = c[0]; 
return Value(Jmod(num(({ Value t213131 = get(get(K2_89284, NM(515), SITE(134327)), NM(576), SITE(134328)); add(t213131, Value((num(get(get(K2_89284, NM(268), SITE(134329)), NM(174), SITE(134330))) / 24.0))); })), 365.0));
}
// oysterdock 113009
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89732 = c[0]; Value i_89733 = c[1]; Value T6_89734 = c[2]; 
Value F6_89735 = ({ const Value t214375[] = {K2_89732, i_89733, T6_89734}; call(G.float_3445, undefined, t214375, uint32_t(3)); }); Value P15_89736 = ({ const Value t214376[] = {K2_89732, ({ const Value t214377 = F6_89735; ({ const Value t214378[] = {Value(0.0)}; invoke(t214377, NM(481), SITE(134957), t214378, uint32_t(1)); }); }), ({ const Value t214379 = F6_89735; ({ const Value t214380[] = {Value(1.2)}; invoke(t214379, NM(485), SITE(134958), t214380, uint32_t(1)); }); }), get(F6_89735, NM(302), SITE(134959)), get(T6_89734, NM(49), SITE(134960))}; call(G.pen5_3196, undefined, t214376, uint32_t(5)); }); const Value t214381 = T6_89734; needObject(t214381); Value mat5_89737 = get(t214381, NM(484), SITE(134961)); Value r4_89738 = get(t214381, NM(61), SITE(134962)); Value wood5_89739 = ({ const Value t214382[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89737, undefined, t214382, uint32_t(1)); }); Value Q6_89740 = ({ const Value t214383[] = {K2_89732, i_89733, T6_89734, add(get(i_89733, NM(522), SITE(134963)), Value(6.0))}; call(G.float_3445, undefined, t214383, uint32_t(4)); });
(void)({ const Value t214384 = P15_89736; ({ const Value t214385[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89739}; invoke(t214384, NM(488), SITE(134964), t214385, uint32_t(5)); }); });
(void)({ const Value t214386 = P15_89736; ({ const Value t214387[] = {({ const Value t214388[] = {P15_89736, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3546, undefined, t214388, uint32_t(6)); }), wood5_89739, Value(Jmax(1.3, (0.24 * num(get(P15_89736, NM(302), SITE(134965))))))}; invoke(t214386, NM(210), SITE(134966), t214387, uint32_t(3)); }); });
(void)({ const Value t214389[] = {K2_89732, P15_89736, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t214390[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89737, undefined, t214390, uint32_t(1)); }), ({ const Value t214391[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89737, undefined, t214391, uint32_t(1)); }), Value(double(i32(num(get(i_89733, NM(516), SITE(134967)))) & i32(1023.0))), made(SHAPE(2131), {Value(3.0), Value(2.0)})}; call(G.cabin_3545, undefined, t214389, uint32_t(10)); });
(void)({ const Value t214392 = P15_89736; ({ const Value t214393[] = {({ Value t214394 = listed({TX(13466), TX(13467), TX(13468)}); element(t214394, Jmod(num(get(i_89733, NM(516), SITE(134968))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t214395[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89737, undefined, t214395, uint32_t(1)); })}; invoke(t214392, NM(39), SITE(134969), t214393, uint32_t(5)); }); });
(void)({ const Value t214396 = P15_89736; ({ const Value t214397[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t214398[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89737, undefined, t214398, uint32_t(1)); })}; invoke(t214396, NM(487), SITE(134970), t214397, uint32_t(2)); }); });
{ double e_89741 = 0.0;
for (; (e_89741 < 14.0); (e_89741 = (e_89741 + 1.0))) {
(void)({ const Value t214400 = P15_89736; ({ const Value t214401[] = {Value(((-2.6) + (7.0 * num(({ const Value t214402[] = {Value(e_89741)}; call(r4_89738, undefined, t214402, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t214403[] = {Value((e_89741 + 20.0))}; call(r4_89738, undefined, t214403, uint32_t(1)); }))))), Value(0.2), ({ const Value t214404[] = {(truthy(double(i32(e_89741) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89737, undefined, t214404, uint32_t(1)); }), Value(false)}; invoke(t214400, NM(349), SITE(134971), t214401, uint32_t(5)); }); });
} }
{ double e_89742 = 0.0;
for (; (e_89742 < 3.0); (e_89742 = (e_89742 + 1.0))) {
{
double x_89743 = (10.0 + (e_89742 * 9.0)); double b_89744 = (0.06 * std::sin(num(({ Value t214406 = get(K2_89732, NM(507), SITE(134972)); add(t214406, Value((e_89742 * 2.0))); })))); Value B14_89745 = ({ const Value t214407[] = {K2_89732, ({ const Value t214408 = Q6_89740; ({ const Value t214409[] = {Value(0.0)}; invoke(t214408, NM(481), SITE(134973), t214409, uint32_t(1)); }); }), ({ const Value t214410 = Q6_89740; ({ const Value t214411[] = {Value(b_89744)}; invoke(t214410, NM(485), SITE(134974), t214411, uint32_t(1)); }); }), get(Q6_89740, NM(302), SITE(134975)), get(Q6_89740, NM(190), SITE(134976))}; call(G.pen5_3196, undefined, t214407, uint32_t(5)); });
(void)({ const Value t214412[] = {K2_89732, B14_89745, Value(x_89743), Value(6.6), ({ const Value t214413[] = {(truthy(double(i32(e_89742) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89737, undefined, t214413, uint32_t(1)); }), made(SHAPE(575), {Value(0.6)})}; call(G.boat2_3430, undefined, t214412, uint32_t(6)); });
(void)({ const Value t214414 = B14_89745; ({ const Value t214415[] = {Value((x_89743 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t214416[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89737, undefined, t214416, uint32_t(1)); })}; invoke(t214414, NM(488), SITE(134977), t214415, uint32_t(5)); }); });
if (truthy(({ const bool t214418 = !(e_89742 == 1.0); !t214418 ? Value(t214418) : ({ const Value t214417[] = {K2_89732}; call(G.day13_3511, undefined, t214417, uint32_t(1)); }); }))) {
{
(void)({ const Value t214419[] = {K2_89732, B14_89745, Value((x_89743 - 1.6)), Value(0.7), ({ const Value t214420[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89737, undefined, t214420, uint32_t(1)); }), ({ const Value t214421[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89737, undefined, t214421, uint32_t(1)); }), Value(0.0)}; call(G.body_3516, undefined, t214419, uint32_t(7)); });
double s2_89746 = (0.4 * std::sin(({ double t214422 = (num(get(K2_89732, NM(507), SITE(134978))) * 1.4); (t214422 + e_89742); })));
(void)({ const Value t214423 = B14_89745; ({ const Value t214424[] = {listed({listed({listed({Value((x_89743 - 1.5)), Value(1.6)}), listed({Value((x_89743 - 4.6)), Value(((-0.3) + (s2_89746 * 0.2)))})}), listed({listed({Value((x_89743 - 1.7)), Value((3.6 + s2_89746))}), listed({Value((x_89743 - 3.9)), Value((-0.3))})})}), ({ const Value t214425[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89737, undefined, t214425, uint32_t(1)); }), Value(1.2)}; invoke(t214423, NM(210), SITE(134979), t214424, uint32_t(3)); }); });
}
} else {
(void)({ const Value t214426 = B14_89745; ({ const Value t214427[] = {listed({listed({listed({Value((x_89743 - 3.0)), Value(1.0)}), listed({Value((x_89743 + 1.0)), Value(3.4)})})}), ({ const Value t214428[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89737, undefined, t214428, uint32_t(1)); }), Value(1.2)}; invoke(t214426, NM(210), SITE(134980), t214427, uint32_t(3)); }); });
}
}
} }
for (Walk t214429(listed({Value(7.0), Value(13.0)})); t214429.next();) { Value a2_89747 = t214429.now();
(void)({ const Value t214430 = K2_89732; ({ const Value t214431[] = {TX(1250), add(get(i_89733, NM(103), SITE(134981)), a2_89747), get(i_89733, NM(522), SITE(134982)), made(SHAPE(2118), {({ const Value t214432 = P15_89736; ({ const Value t214433[] = {Value(1.05)}; invoke(t214432, NM(485), SITE(134983), t214433, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t214430, NM(1161), SITE(134984), t214431, uint32_t(4)); }); });
}
(void)({ const Value t214434[] = {K2_89732, P15_89736, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214434, uint32_t(6)); });
return undefined;
}
// oakcamp 113198
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89878 = c[0]; Value i_89879 = c[1]; Value T6_89880 = c[2]; 
Value P15_89881 = ({ const Value t214831[] = {K2_89878, T6_89880}; call(G.P04_3506, undefined, t214831, uint32_t(2)); }); const Value t214832 = T6_89880; needObject(t214832); Value mat5_89882 = get(t214832, NM(484), SITE(135208)); Value r4_89883 = get(t214832, NM(61), SITE(135209));
for (Walk t214833(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214833.next();) { const Value t214834 = listOf(t214833.now()); Value x_89885 = element(t214834, 0.0); Value h4_89886 = element(t214834, 1.0);
(void)({ double t214836 = double(i32(num(add(get(i_89879, NM(516), SITE(135210)), x_89885))) & i32(1023.0)); f3305(K2_89878, P15_89881, x_89885, h4_89886, Value(t214836), ({ const Value t214835[] = {G.OAK_3503}; call(mat5_89882, undefined, t214835, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t214837 = P15_89881; ({ const Value t214838[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214839[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89882, undefined, t214839, uint32_t(1)); })}; invoke(t214837, NM(722), SITE(135211), t214838, uint32_t(2)); }); });
for (Walk t214840(listed({Value((-15.6)), Value((-11.0))})); t214840.next();) { Value x_89887 = t214840.now();
(void)({ const Value t214841 = P15_89881; ({ const Value t214842[] = {x_89887, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214843[] = {K2_89878, ({ const Value t214844[] = {add(x_89887, Value(20.0))}; call(r4_89883, undefined, t214844, uint32_t(1)); })}; call(G.pane7_3195, undefined, t214843, uint32_t(2)); })}; invoke(t214841, NM(488), SITE(135212), t214842, uint32_t(5)); }); });
}
(void)({ const Value t214845 = P15_89881; ({ const Value t214846[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214847[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89882, undefined, t214847, uint32_t(1)); })}; invoke(t214845, NM(488), SITE(135213), t214846, uint32_t(5)); }); });
(void)({ const Value t214848 = P15_89881; ({ const Value t214849[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214850[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89882, undefined, t214850, uint32_t(1)); })}; invoke(t214848, NM(349), SITE(135214), t214849, uint32_t(4)); }); });
(void)({ const Value t214851 = P15_89881; ({ const Value t214852[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214853[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89882, undefined, t214853, uint32_t(1)); })}; invoke(t214851, NM(487), SITE(135215), t214852, uint32_t(2)); }); });
for (Walk t214854(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214854.next();) { const Value t214855 = listOf(t214854.now()); Value x_89888 = element(t214855, 0.0); Value q2_89889 = element(t214855, 1.0);
{
(void)({ const Value t214856 = P15_89881; ({ const Value t214857[] = {listed({listed({Value((num(x_89888) - 2.2)), Value(0.0)}), listed({Value((num(x_89888) - 1.6)), Value(1.8), x_89888, Value(2.0)}), listed({add(x_89888, Value(1.6)), Value(1.8), add(x_89888, Value(2.2)), Value(0.0)})}), ({ const Value t214858[] = {q2_89889}; call(mat5_89882, undefined, t214858, uint32_t(1)); })}; invoke(t214856, NM(722), SITE(135216), t214857, uint32_t(2)); }); });
(void)({ const Value t214859 = P15_89881; ({ const Value t214860[] = {listed({listed({Value((num(x_89888) - 0.6)), Value(0.0)}), listed({x_89888, Value(1.5)}), listed({add(x_89888, Value(0.6)), Value(0.0)})}), ({ const Value t214861[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89882, undefined, t214861, uint32_t(1)); })}; invoke(t214859, NM(487), SITE(135217), t214860, uint32_t(2)); }); });
if ((less(get(get(K2_89878, NM(207), SITE(135218)), NM(65), SITE(135219)), Value(0.02), 1) && less(({ const Value t214862[] = {x_89888}; call(r4_89883, undefined, t214862, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214863[] = {K2_89878, ({ const Value t214864 = P15_89881; ({ const Value t214865[] = {x_89888}; invoke(t214864, NM(481), SITE(135220), t214865, uint32_t(1)); }); }), ({ const Value t214866 = P15_89881; ({ const Value t214867[] = {Value(0.9)}; invoke(t214866, NM(485), SITE(135221), t214867, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89881, NM(302), SITE(135222))))), G.WARM19_3499, Value((0.4 * num(get(get(K2_89878, NM(207), SITE(135223)), NM(65), SITE(135224)))))}; call(G.glow3_3197, undefined, t214863, uint32_t(6)); });
}
}
}
(void)({ const Value t214868 = P15_89881; ({ const Value t214869[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214870[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89882, undefined, t214870, uint32_t(1)); })}; invoke(t214868, NM(487), SITE(135225), t214869, uint32_t(2)); }); });
Value n3_89884 = get(get(K2_89878, NM(207), SITE(135226)), NM(65), SITE(135227));
if (less(n3_89884, Value(0.1), 1)) {
{
{ double e_89890 = 0.0;
for (; (e_89890 < 5.0); (e_89890 = (e_89890 + 1.0))) {
{
double h4_89891 = (1.0 + (0.5 * std::sin(({ double t214872 = (num(get(K2_89878, NM(507), SITE(135228))) * 9.0); (t214872 + (e_89890 * 2.0)); }))));
(void)({ const Value t214873 = P15_89881; ({ const Value t214874[] = {listed({listed({Value(((-1.4) + (e_89890 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89890 * 0.4))), Value(h4_89891)}), listed({Value(((-0.9) + (e_89890 * 0.4))), Value(0.0)})}), ({ const Value t214875 = K2_89878; ({ const Value t214876[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89890))), Value(80.0)}), Value(0.9)}; invoke(t214875, NM(479), SITE(135229), t214876, uint32_t(2)); }); }), Value(false)}; invoke(t214873, NM(487), SITE(135230), t214874, uint32_t(3)); }); });
}
} }
(void)({ const Value t214877[] = {K2_89878, ({ const Value t214878 = P15_89881; ({ const Value t214879[] = {Value((-0.4))}; invoke(t214878, NM(481), SITE(135231), t214879, uint32_t(1)); }); }), ({ const Value t214880 = P15_89881; ({ const Value t214881[] = {Value(0.7)}; invoke(t214880, NM(485), SITE(135232), t214881, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89881, NM(302), SITE(135233))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89884)))}; call(G.glow3_3197, undefined, t214877, uint32_t(6)); });
}
}
{ double e_89892 = 0.0;
for (; (e_89892 < 4.0); (e_89892 = (e_89892 + 1.0))) {
(void)({ const Value t214883 = K2_89878; ({ const Value t214884[] = {Value(({ double t214886 = ({ double t214885 = (num(get(i_89879, NM(103), SITE(135234))) - 4.0); (t214885 + (e_89892 * 2.4)); }); (t214886 + ((e_89892 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89879, NM(522), SITE(135235))) - 1.0)), ({ Obj* t214887 = object(5); copyInto(t214887, ({ const Value t214888 = K2_89878; ({ const Value t214889[] = {({ Value t214890 = get(i_89879, NM(516), SITE(135236)); add(t214890, Value(e_89892)); })}; invoke(t214888, NM(578), SITE(135237), t214889, uint32_t(1)); }); })); t214887->put(NM(361), TX(1323)); t214887->put(NM(818), TX(2172)); t214887->put(NM(370), Value(((e_89892 > 1.0) ? (-1.0) : 1.0))); t214887->put(NM(84), ((e_89892 == 1.0) ? TX(1077) : ({ 0.0; undefined; }))); Value{t214887}; })}; invoke(t214883, NM(579), SITE(135238), t214884, uint32_t(3)); }); });
} }
return undefined;
}
// function 113247
Value w14838(const Call& c) { (void)c;   const double x02_89920 = num(c.fn->held_()[0]);  Value __89927 = c[0]; Value e_89928 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89920 / 42.0))), e_89928)) * 42.0));
}
// canetrain 113394
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90039 = c[0]; Value i_90040 = c[1]; Value T6_90041 = c[2]; 
Value P15_90042 = ({ const Value t215346[] = {K2_90039, T6_90041}; call(G.P04_3506, undefined, t215346, uint32_t(2)); }); const Value t215347 = T6_90041; needObject(t215347); Value mat5_90043 = get(t215347, NM(484), SITE(135479)); Value r4_90044 = get(t215347, NM(61), SITE(135480)); double E2_90045 = 260.0; double y_90046 = 1.5;
(void)({ const Value t215348 = P15_90042; ({ const Value t215349[] = {listed({listed({Value((-E2_90045)), Value(0.0)}), listed({Value(((-E2_90045) + 3.0)), Value((y_90046 - 0.3))}), listed({Value((E2_90045 - 3.0)), Value((y_90046 - 0.3))}), listed({Value(E2_90045), Value(0.0)})}), ({ const Value t215350[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_90043, undefined, t215350, uint32_t(1)); }), Value(false)}; invoke(t215348, NM(487), SITE(135481), t215349, uint32_t(3)); }); });
(void)({ const Value t215351 = P15_90042; ({ const Value t215352[] = {listed({listed({listed({Value(((-E2_90045) + 3.0)), Value((y_90046 - 0.1))}), listed({Value((E2_90045 - 3.0)), Value((y_90046 - 0.1))})})}), ({ const Value t215353[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_90043, undefined, t215353, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_90042, NM(302), SITE(135482))))))}; invoke(t215351, NM(210), SITE(135483), t215352, uint32_t(3)); }); });
double u_90047 = (58.0 + (88.0 * std::sin((num(({ Value t215355 = get(K2_90039, NM(507), SITE(135484)); add(t215355, Value((num(({ const Value t215354[] = {Value(1.0)}; call(r4_90044, undefined, t215354, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_90052 = 0.0;
for (; (e_90052 < 8.0); (e_90052 = (e_90052 + 1.0))) {
{
double a2_90053 = ((u_90047 - 15.0) - (e_90052 * 11.4));
(void)({ const Value t215357 = P15_90042; ({ const Value t215358[] = {Value((a2_90053 - 5.2)), Value((y_90046 + 0.8)), Value(10.4), Value(0.3), ({ const Value t215359[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_90043, undefined, t215359, uint32_t(1)); })}; invoke(t215357, NM(488), SITE(135485), t215358, uint32_t(5)); }); });
(void)({ const Value t215360 = P15_90042; ({ const Value t215361[] = {listed({listed({Value((a2_90053 - 5.1)), Value((y_90046 + 1.1))}), listed({Value((a2_90053 - 5.0)), Value((y_90046 + 3.6))}), listed({Value((a2_90053 - 2.0)), Value((y_90046 + 4.2))}), listed({Value((a2_90053 + 2.0)), Value((y_90046 + 4.0))}), listed({Value((a2_90053 + 5.0)), Value((y_90046 + 3.6))}), listed({Value((a2_90053 + 5.1)), Value((y_90046 + 1.1))})}), ({ const Value t215362[] = {(less(({ const Value t215363[] = {K2_90039}; call(G.season2_3510, undefined, t215363, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_90043, undefined, t215362, uint32_t(1)); })}; invoke(t215360, NM(487), SITE(135486), t215361, uint32_t(2)); }); });
(void)({ const Value t215364 = P15_90042; ({ const Value t215365[] = {({ Arr* t215366 = array(3); spread(t215366, ({ const Value t215367[] = {P15_90042, Value((a2_90053 - 5.1)), Value((a2_90053 + 5.1)), Value(7.0), Value((y_90046 + 1.1)), Value((y_90046 + 3.7))}; call(G.rows__3546, undefined, t215367, uint32_t(6)); })); t215366->push(listed({listed({Value((a2_90053 - 5.1)), Value((y_90046 + 3.7))}), listed({Value((a2_90053 + 5.1)), Value((y_90046 + 3.7))})})); t215366->push(listed({listed({Value((a2_90053 - 5.1)), Value((y_90046 + 2.4))}), listed({Value((a2_90053 + 5.1)), Value((y_90046 + 2.4))})})); Value{t215366}; }), ({ const Value t215368[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_90043, undefined, t215368, uint32_t(1)); }), Value(1.1)}; invoke(t215364, NM(210), SITE(135487), t215365, uint32_t(3)); }); });
for (Walk t215369(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t215369.next();) { Value x_90054 = t215369.now();
(void)f14854(add(Value(a2_90053), x_90054), MISSING, P15_90042, y_90046, mat5_90043);
}
}
} }
Value q2_90049 = ({ const Value t215370[] = {({ Value t215371 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t215371, Jmod(num(get(i_90040, NM(516), SITE(135488))), 3.0)); })}; call(mat5_90043, undefined, t215370, uint32_t(1)); });
(void)({ const Value t215372 = P15_90042; ({ const Value t215373[] = {Value((u_90047 - 8.4)), Value((y_90046 + 0.8)), Value(17.0), Value(0.5), ({ const Value t215374[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90043, undefined, t215374, uint32_t(1)); })}; invoke(t215372, NM(488), SITE(135489), t215373, uint32_t(5)); }); });
(void)({ const Value t215375 = P15_90042; ({ const Value t215376[] = {Value((u_90047 - 8.0)), Value((y_90046 + 1.3)), Value(10.6), Value(2.4), q2_90049}; invoke(t215375, NM(488), SITE(135490), t215376, uint32_t(5)); }); });
(void)({ const Value t215377 = P15_90042; ({ const Value t215378[] = {Value((u_90047 + 2.6)), Value((y_90046 + 1.3)), Value(3.0), Value(3.4), q2_90049}; invoke(t215377, NM(488), SITE(135491), t215378, uint32_t(5)); }); });
(void)({ const Value t215379 = P15_90042; ({ const Value t215380[] = {Value((u_90047 + 5.6)), Value((y_90046 + 1.3)), Value(2.8), Value(1.9), q2_90049}; invoke(t215379, NM(488), SITE(135492), t215380, uint32_t(5)); }); });
(void)({ const Value t215381 = P15_90042; ({ const Value t215382[] = {Value((u_90047 + 3.0)), Value((y_90046 + 3.0)), Value(2.2), Value(1.2), ({ const Value t215383[] = {K2_90039, Value(0.4)}; call(G.pane7_3195, undefined, t215383, uint32_t(2)); })}; invoke(t215381, NM(488), SITE(135493), t215382, uint32_t(5)); }); });
(void)({ const Value t215384 = P15_90042; ({ const Value t215385[] = {Value((u_90047 - 8.0)), Value((y_90046 + 2.2)), Value(10.6), Value(0.5), ({ const Value t215386[] = {G.CREAM5_3505}; call(mat5_90043, undefined, t215386, uint32_t(1)); }), Value(false)}; invoke(t215384, NM(488), SITE(135494), t215385, uint32_t(6)); }); });
for (Walk t215387(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t215387.next();) { Value x_90055 = t215387.now();
(void)f14854(add(Value(u_90047), x_90055), 0.5, P15_90042, y_90046, mat5_90043);
}
(void)({ const Value t215388[] = {K2_90039, P15_90042, listed({listed({Value((u_90047 + 8.6)), Value((y_90046 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t215388, uint32_t(6)); });
{ double e_90056 = 0.0;
for (; (e_90056 < 3.0); (e_90056 = (e_90056 + 1.0))) {
{
Value v_90057 = ({ Value t215390 = get(K2_90039, NM(507), SITE(135495)); f379(t215390, 0.6, e_90056, Value(3.0), undefined); });
(void)({ Value t215396 = get(K2_90039, NM(186), SITE(135496)); Value t215397 = ({ const Value t215391 = P15_90042; ({ const Value t215392[] = {Value(((u_90047 - 2.0) - (num(v_90057) * 5.0)))}; invoke(t215391, NM(481), SITE(135497), t215392, uint32_t(1)); }); }); Value t215398 = ({ const Value t215393 = P15_90042; ({ const Value t215394[] = {Value(((y_90046 + 4.2) + (num(v_90057) * 2.0)))}; invoke(t215393, NM(485), SITE(135498), t215394, uint32_t(1)); }); }); double t215399 = ({ Value t215395 = add(Value(0.4), v_90057); (num(t215395) * num(get(P15_90042, NM(302), SITE(135499)))); }); Value t215400 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t215401 = (0.2 * (1.0 - num(v_90057))); f417(t215396, t215397, t215398, t215399, t215400, Value(t215401), Value(e_90056)); });
}
} }
return undefined;
}
// function 113583
Value w14873(const Call& c) { Globals& G = *now_; (void)c;   const double k_90166 = num(c.fn->held_()[0]); const double R6_90155 = num(c.fn->held_()[1]); const double H7_90156 = num(c.fn->held_()[2]);  Value __90167 = c[0]; Value e_90168 = c[1]; 
return f14870(({ double t215821 = (num(e_90168) / 48.0); (t215821 * G.TAU45_3497); }), k_90166, R6_90155, H7_90156);
}
// species 114529
Value w14974(const Call& c) { (void)c;     Value r4_90676 = c[0]; 
return (less(r4_90676, Value(0.6), 0) ? listed({TX(2240), Value(8.0), Value(13.0)}) : (less(r4_90676, Value(0.85), 0) ? listed({TX(2241), Value(11.0), Value(16.0)}) : listed({TX(2248), Value(6.0), Value(9.0)})));
}
// function 115284
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90735 = c[0]; Value n3_90736 = c[1]; Value z_90737 = c[2]; Value l_90738 = restArgs(c, 3); 
(void)({ const Value t217219 = G.more6_3553; ({ Arr* t217220 = array(4); t217220->push(K2_90735); t217220->push(n3_90736); t217220->push(z_90737); spread(t217220, l_90738); const Value t217220r = invoke(t217219, NM(159), SITE(136553), t217220->a, uint32_t(t217220->n)); keep(t217220); t217220r; }); });
if (truthy(({ const Value t217223 = get(({ Value t217221 = get(K2_90735, NM(619), SITE(136554)); element(t217221, get(K2_90735, NM(620), SITE(136555))); }), NM(3346), SITE(136556)); truthy(t217223) ? t217223 : get(({ Value t217222 = get(K2_90735, NM(619), SITE(136557)); element(t217222, get(K2_90735, NM(622), SITE(136558))); }), NM(3346), SITE(136559)); }))) {
(void)({ const Value t217224[] = {K2_90735, z_90737}; call(G.back3_3569, undefined, t217224, uint32_t(2)); });
}
return undefined;
}
// roofOver 115683
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value w_90848 = c[0]; Value s2_90849 = c[1]; 
Value c2_90850 = ({ const Value t217393[] = {w_90848, s2_90849}; call(G.chapter_3627, undefined, t217393, uint32_t(2)); }); Value q2_90851 = ({ const Value t217394 = get(c2_90850, NM(176), SITE(136705)); truthy(t217394) ? t217394 : get(c2_90850, NM(1070), SITE(136706)); });
if (!truthy(q2_90851)) {
return TX(2);
}
Value l_90852 = get(q2_90851, NM(2939), SITE(136707));
return ((less(s2_90849, element(get(element(l_90852, 0.0), NM(1718), SITE(136709)), 0.0), 1) && less(s2_90849, ({ const Value t217397 = get(({ const Value t217395 = l_90852; ({ const Value t217396[] = {Value((-1.0))}; invoke(t217395, NM(81), SITE(136710), t217396, uint32_t(1)); }); }), NM(1718), SITE(136711)); ({ const Value t217398[] = {Value((-1.0))}; invoke(t217397, NM(81), SITE(136712), t217398, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90850, NM(176), SITE(136708))) ? TX(1968) : TX(273)) : TX(2));
}
// q 115765
Value w15069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90907 = c[0]; Value a2_90908 = c[1]; 
return ({ const Value t217475[] = {(truthy(get(self, NM(126), SITE(136760))) ? listed({Value(((num(element(v_90907, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90907, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90907, 2.0)) * 0.25) + 17.0))}) : v_90907), a2_90908}; call(G.css3_3644, undefined, t217475, uint32_t(2)); });
}
// hall 116138
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91138 = c[0]; Value w_91139 = c[1]; Value h4_91140 = c[2]; Value sd_91141 = c[3]; 
double n3_91142 = 4.0; double W9_91143 = (num(w_91139) / n3_91142);
(void)({ const Value t217906 = B14_91138; ({ const Value t217907[] = {Value(((-num(w_91139)) / 2.0)), Value(0.0), w_91139, Value((num(h4_91140) * 0.72)), ({ Value t217908 = G.STONE3_3653; element(t217908, Jmod(num(add(sd_91141, Value(3.0))), 5.0)); })}; invoke(t217906, NM(488), SITE(136973), t217907, uint32_t(5)); }); });
{ double i_91144 = 0.0;
for (; (i_91144 < n3_91142); (i_91144 = (i_91144 + 1.0))) {
{
double x_91145 = ({ double t217910 = ((-num(w_91139)) / 2.0); (t217910 + (i_91144 * W9_91143)); });
(void)({ const Value t217911 = B14_91138; ({ const Value t217912[] = {listed({listed({Value(x_91145), Value((num(h4_91140) * 0.72))}), listed({Value((x_91145 + (W9_91143 * 0.2))), h4_91140}), listed({Value((x_91145 + W9_91143)), Value((num(h4_91140) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217911, NM(487), SITE(136974), t217912, uint32_t(2)); }); });
(void)({ const Value t217913 = B14_91138; ({ const Value t217914[] = {listed({listed({Value((x_91145 + 0.4)), Value((num(h4_91140) * 0.74))}), listed({Value((x_91145 + (W9_91143 * 0.2))), Value((num(h4_91140) * 0.97))}), listed({Value((x_91145 + (W9_91143 * 0.26))), Value((num(h4_91140) * 0.92))}), listed({Value((x_91145 + (W9_91143 * 0.1))), Value((num(h4_91140) * 0.74))})}), ({ const Value t217915 = B14_91138; ({ const Value t217916[] = {G.WARM21_3646, Value(0.9), Value(0.3)}; invoke(t217915, NM(220), SITE(136975), t217916, uint32_t(3)); }); }), Value(0.0)}; invoke(t217913, NM(487), SITE(136976), t217914, uint32_t(3)); }); });
}
} }
(void)({ const Value t217917 = B14_91138; ({ const Value t217918[] = {Value((((-num(w_91139)) / 2.0) + 1.0)), Value(((num(w_91139) / 2.0) - 1.0)), Value((num(h4_91140) * 0.4)), Value((num(h4_91140) * 0.66)), Value(4.0), Value((num(h4_91140) * 0.13)), Value(0.8), Value(0.6), sd_91141, Value(0.86)}; invoke(t217917, NM(1738), SITE(136977), t217918, uint32_t(10)); }); });
{ double i_91146 = 0.0;
for (; (i_91146 < 3.0); (i_91146 = (i_91146 + 1.0))) {
{
double x_91147 = ({ double t217920 = ((-num(w_91139)) * 0.36); (t217920 + ((i_91146 * num(w_91139)) * 0.3)); });
(void)({ const Value t217921 = B14_91138; ({ const Value t217922[] = {Value(x_91147), Value(0.0), Value((num(w_91139) * 0.16)), Value((num(h4_91140) * 0.3)), ({ const Value t217923 = B14_91138; ({ const Value t217924[] = {G.AMBER_3650, Value(0.8), Value(0.25)}; invoke(t217923, NM(220), SITE(136978), t217924, uint32_t(3)); }); }), Value(0.5)}; invoke(t217921, NM(488), SITE(136979), t217922, uint32_t(6)); }); });
}
} }
(void)({ const Value t217925 = B14_91138; ({ const Value t217926[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_91141), 9.0)))), Value((num(w_91139) * 0.22)), Value((num(h4_91140) * 0.52)), Value((num(h4_91140) * 0.12)), G.WARM21_3646}; invoke(t217925, NM(39), SITE(136980), t217926, uint32_t(5)); }); });
return undefined;
}
// crates 116593
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91436 = c[0]; Value w_91437 = c[1]; Value h4_91438 = c[2]; Value sd_91439 = c[3]; 
{ double i_91440 = 0.0;
for (; (i_91440 < 5.0); (i_91440 = (i_91440 + 1.0))) {
{
double x_91441 = ({ double t218591 = ((-1.4) + (Jmod(i_91440, 3.0) * 0.95)); (t218591 + ((i_91440 > 2.0) ? 0.45 : 0.0)); }); double y_91442 = ((i_91440 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t218592 = B14_91436; ({ const Value t218593[] = {Value(x_91441), Value(y_91442), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t218592, NM(488), SITE(137239), t218593, uint32_t(5)); }); });
{ double k_91443 = 0.0;
for (; (k_91443 < 4.0); (k_91443 = (k_91443 + 1.0))) {
(void)({ const Value t218595 = B14_91436; ({ const Value t218596[] = {Value(((x_91441 + 0.14) + (k_91443 * 0.2))), Value((y_91442 + 0.52)), Value(0.12), ({ const Value t218597[] = {B14_91436, ({ Value t218598 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t218598, double(i32(num(add(Value(i_91440), sd_91439))) & i32(3.0))); }), Value(0.8)}; call(G.dim4_3672, undefined, t218597, uint32_t(3)); })}; invoke(t218595, NM(349), SITE(137240), t218596, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 116957
Value w15209(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91622 = c.fn->held_()[0]; const double k_91626 = num(c.fn->held_()[1]); const Value seed2_91623 = c.fn->held_()[2]; const double b_91625 = num(c.fn->held_()[3]);  Value e_91627 = c[0]; Value j_91628 = c[1]; 
return ({ const Value t219086 = ({ const Value t219082 = get(sq_91622, NM(637), SITE(137588)); ({ const Value t219083[] = {Value(function(w15210, "", 1, {e_91627}, 2))}; invoke(t219082, NM(73), SITE(137589), t219083, uint32_t(1)); }); }); !truthy(t219086) ? t219086 : Value((k_91626 == ({ double t219085 = ((num(j_91628) * 20.0) + 5.0); (t219085 + (2.0 * std::floor((5.0 * num(({ const Value t219084[] = {seed2_91623, add(Value(7460.0), j_91628), Value(b_91625)}; call(G.hash_268, undefined, t219084, uint32_t(3)); })))))); }))); });
}
// P15 117812
Value f15259(Value q2_91775, Value B14_91771) { 
return (truthy(get(B14_91771, NM(126), SITE(137766))) ? listed({Value(((num(element(q2_91775, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91775, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91775, 2.0)) * 0.34) + 14.0))}) : q2_91775);
}
Value w15259(const Call& c) { (void)c; const Value B14_91771 = c.fn->held_()[0]; return Value(f15259(c[0], B14_91771)); }
// spanIn 119225
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91863 = c[0]; Value a2_91864 = c[1]; Value b_91865 = c[2]; 
return Value(((({ Value t219445 = ({ const Value t219443 = K2_91863; ({ const Value t219444[] = {b_91865, G.Z1_3770}; invoke(t219443, NM(523), SITE(137860), t219444, uint32_t(2)); }); }); less(t219445, Value((num(get(get(K2_91863, NM(488), SITE(137861)), NM(7), SITE(137862))) - 60.0)), 1); }) && ({ Value t219448 = ({ const Value t219446 = K2_91863; ({ const Value t219447[] = {a2_91864, G.Z1_3770}; invoke(t219446, NM(523), SITE(137863), t219447, uint32_t(2)); }); }); less(t219448, add(get(K2_91863, NM(526), SITE(137864)), Value(60.0)), 0); })) || (({ Value t219451 = ({ const Value t219449 = K2_91863; ({ const Value t219450[] = {b_91865, G.Z0_3769}; invoke(t219449, NM(523), SITE(137865), t219450, uint32_t(2)); }); }); less(t219451, Value((num(get(get(K2_91863, NM(488), SITE(137866)), NM(7), SITE(137867))) - 60.0)), 1); }) && ({ Value t219454 = ({ const Value t219452 = K2_91863; ({ const Value t219453[] = {a2_91864, G.Z0_3769}; invoke(t219452, NM(523), SITE(137868), t219453, uint32_t(2)); }); }); less(t219454, add(get(K2_91863, NM(526), SITE(137869)), Value(60.0)), 0); }))));
}
// hazard 119246
Value w15307(const Call& c) { (void)c;     Value B14_91881 = c[0]; Value x_91882 = c[1]; Value y_91883 = c[2]; Value w_91884 = c[3]; Value h4_91885 = c[4]; 
const Value t219482 = B14_91881; needObject(t219482); Value c2_91886 = get(t219482, NM(186), SITE(137885));
(void)({ const Value t219483 = c2_91886; invoke(t219483, NM(35), SITE(137886), nullptr, uint32_t(0)); });
(void)({ const Value t219484 = c2_91886; invoke(t219484, NM(119), SITE(137887), nullptr, uint32_t(0)); });
(void)({ const Value t219485 = c2_91886; ({ const Value t219486[] = {x_91882, y_91883, w_91884, h4_91885}; invoke(t219485, NM(120), SITE(137888), t219486, uint32_t(4)); }); });
(void)({ const Value t219487 = c2_91886; invoke(t219487, NM(121), SITE(137889), nullptr, uint32_t(0)); });
(void)({ const Value t219488 = B14_91881; ({ const Value t219489[] = {x_91882, y_91883, w_91884, h4_91885, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t219488, NM(488), SITE(137890), t219489, uint32_t(6)); }); });
{ double e_91887 = (num(x_91882) - num(h4_91885));
for (; ({ double t219492 = e_91887; less(Value(t219492), add(x_91882, w_91884), 0); }); (void)(e_91887 = ({ double t219490 = e_91887; (t219490 + (num(h4_91885) * 1.4)); }))) {
(void)({ const Value t219493 = B14_91881; ({ const Value t219494[] = {listed({listed({Value(e_91887), y_91883}), listed({Value(({ double t219495 = e_91887; (t219495 + (num(h4_91885) * 0.7)); })), y_91883}), listed({Value(({ double t219496 = e_91887; (t219496 + (num(h4_91885) * 1.7)); })), add(y_91883, h4_91885)}), listed({add(Value(e_91887), h4_91885), add(y_91883, h4_91885)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t219493, NM(487), SITE(137891), t219494, uint32_t(3)); }); });
} }
(void)({ const Value t219497 = c2_91886; invoke(t219497, NM(40), SITE(137892), nullptr, uint32_t(0)); });
return undefined;
}
// icecart 120278
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92256 = c[0]; Value q2_92257 = c[1]; Value T6_92258 = c[2]; 
double u_92259 = (std::sin(num(({ double t220531 = (num(get(K2_92256, NM(507), SITE(138480))) * 0.08); add(Value(t220531), get(q2_92257, NM(532), SITE(138481))); }))) * 9.0); double d_92260 = ((std::cos(num(({ double t220532 = (num(get(K2_92256, NM(507), SITE(138482))) * 0.08); add(Value(t220532), get(q2_92257, NM(532), SITE(138483))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_92261 = ({ const Value t220533 = K2_92256; ({ const Value t220534[] = {add(get(q2_92257, NM(103), SITE(138484)), Value(u_92259)), get(q2_92257, NM(522), SITE(138485))}; invoke(t220533, NM(523), SITE(138486), t220534, uint32_t(2)); }); }); Value P15_92262 = ({ const Value t220535[] = {K2_92256, x_92261, add(({ const Value t220536 = K2_92256; ({ const Value t220537[] = {({ const Value t220538 = get(K2_92256, NM(104), SITE(138487)); ({ const Value t220539[] = {add(get(q2_92257, NM(103), SITE(138488)), Value(u_92259)), get(q2_92257, NM(522), SITE(138489))}; invoke(t220538, NM(81), SITE(138490), t220539, uint32_t(2)); }); }), get(q2_92257, NM(522), SITE(138491))}; invoke(t220536, NM(524), SITE(138492), t220537, uint32_t(2)); }); }), Value(1.0)), get(T6_92258, NM(302), SITE(138493)), get(T6_92258, NM(190), SITE(138494)), Value(d_92260)}; call(G.pen5_3196, undefined, t220535, uint32_t(6)); }); Value f3_92263 = get(T6_92258, NM(204), SITE(138495));
(void)({ const double t220540 = 0.9; set(get(K2_92256, NM(186), SITE(138496)), NM(290), Value(t220540), SITE(138497)); t220540; });
(void)({ const Value t220541 = T6_92258; ({ const Value t220542[] = {x_92261, ({ const Value t220543 = P15_92262; ({ const Value t220544[] = {Value(0.0)}; invoke(t220543, NM(485), SITE(138498), t220544, uint32_t(1)); }); }), Value(2.6)}; invoke(t220541, NM(239), SITE(138499), t220542, uint32_t(3)); }); });
(void)({ const Value t220545 = P15_92262; ({ const Value t220546[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t220547[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_92263, undefined, t220547, uint32_t(1)); })}; invoke(t220545, NM(488), SITE(138500), t220546, uint32_t(5)); }); });
{ double e_92264 = 0.0;
for (; (e_92264 < 3.0); (e_92264 = (e_92264 + 1.0))) {
(void)({ const Value t220549 = P15_92262; ({ const Value t220550[] = {Value(((-2.9) + (e_92264 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t220551[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_92263, undefined, t220551, uint32_t(1)); })}; invoke(t220549, NM(488), SITE(138501), t220550, uint32_t(5)); }); });
} }
(void)({ const Value t220552 = P15_92262; ({ const Value t220553[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t220554[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_92263, undefined, t220554, uint32_t(1)); })}; invoke(t220552, NM(488), SITE(138502), t220553, uint32_t(5)); }); });
(void)({ const Value t220555 = P15_92262; ({ const Value t220556[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t220555, NM(210), SITE(138503), t220556, uint32_t(3)); }); });
for (Walk t220557(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t220557.next();) { Value X_92265 = t220557.now();
(void)({ const Value t220558 = P15_92262; ({ const Value t220559[] = {X_92265, Value(0.36), Value(0.36), ({ const Value t220560[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_92263, undefined, t220560, uint32_t(1)); }), Value(true)}; invoke(t220558, NM(349), SITE(138504), t220559, uint32_t(5)); }); });
}
return undefined;
}
// pieces 121036
Value w15423(const Call& c) { (void)c;     Value K2_92537 = c[0]; 
return ({ Arr* t221326 = array(2); spread(t221326, f3671(K2_92537)); spread(t221326, f3615(K2_92537)); Value{t221326}; });
}
// function 121769
Value w15479(const Call& c) { (void)c;     Value s2_92911 = c[0]; 
return f3766(s2_92911, 0.8);
}
// S18 121818
Value w15486(const Call& c) { (void)c;     Value u_92927 = c[0]; 
return Value(({ double t222366 = (num(u_92927) * num(u_92927)); (t222366 * (3.0 - (2.0 * num(u_92927)))); }));
}
// placeOf 122536
Value w15584(const Call& c) { (void)c;     Value w_93413 = c[0]; Value s2_93414 = c[1]; 
Value m3_93415 = ({ const Value t223187 = w_93413; Value t223186 = get(t223187, NM(3372), SITE(139899)); if (!truthy(t223186)) { t223186 = construct(global(NM(653), SITE(139901)), nullptr, uint32_t(0)); set(t223187, NM(3372), t223186, SITE(139900)); } t223186; }); Value c2_93416 = ({ const Value t223188 = w_93413; ({ const Value t223189[] = {s2_93414}; invoke(t223188, NM(455), SITE(139902), t223189, uint32_t(1)); }); }); Value RG_93417 = get(get(w_93413, NM(104), SITE(139903)), NM(649), SITE(139904));
Value q2_93418 = ({ const Value t223190 = m3_93415; ({ const Value t223191[] = {get(c2_93416, NM(580), SITE(139905))}; invoke(t223190, NM(75), SITE(139906), t223191, uint32_t(1)); }); });
if (({ Value t223192 = q2_93418; equal(t223192, ({ 0.0; undefined; })); })) {
{
Value a2_93419 = ({ const Value t223193 = w_93413; ({ const Value t223194[] = {Value(((num(get(c2_93416, NM(580), SITE(139907))) * 230000.0) + 100.0))}; invoke(t223193, NM(455), SITE(139908), t223194, uint32_t(1)); }); }); Value best2_93420 = null;
Value l_93421 = Value(array());
{ Value x_93424 = Value(((num(get(c2_93416, NM(580), SITE(139909))) * 230000.0) + 100.0)); double n3_93425 = 0.0;
for (; (n3_93425 < 40.0); (n3_93425 = (n3_93425 + 1.0))) {
{
(void)(a2_93419 = ({ const Value t223196 = w_93413; ({ const Value t223197[] = {x_93424}; invoke(t223196, NM(455), SITE(139910), t223197, uint32_t(1)); }); }));
if (({ Value t223198 = get(a2_93419, NM(580), SITE(139911)); !equal(t223198, get(c2_93416, NM(580), SITE(139912))); })) {
break;
}
(void)({ const Value t223199 = l_93421; ({ const Value t223200[] = {listed({get(a2_93419, NM(199), SITE(139913)), get(a2_93419, NM(461), SITE(139914)), get(a2_93419, NM(207), SITE(139915))})}; invoke(t223199, NM(2), SITE(139916), t223200, uint32_t(1)); }); });
(void)(x_93424 = add(({ Value t223201 = get(a2_93419, NM(461), SITE(139917)); add(t223201, get(a2_93419, NM(207), SITE(139918))); }), Value(50.0)));
}
} }
for (Walk t223202(listed({TX(2214), TX(1292), TX(13663), TX(571)})); t223202.next();) { Value k_93426 = t223202.now();
if (!truthy(best2_93420)) {
(void)(best2_93420 = ({ const Value t223205 = ({ const Value t223203 = l_93421; ({ const Value t223204[] = {Value(function(w15585, "", 1, {k_93426, RG_93417}, 2))}; invoke(t223203, NM(208), SITE(139919), t223204, uint32_t(1)); }); }); truthy(t223205) ? t223205 : null; }));
}
}
Value mid6_93422 = ({ const Value t223207 = best2_93420; !truthy(t223207) ? t223207 : ({ Value t223206 = element(best2_93420, 1.0); add(t223206, Value((num(element(best2_93420, 2.0)) * 0.5))); }); }); Value rest5_93423 = ({ const Value t223213 = best2_93420; !truthy(t223213) ? t223213 : element(({ const Value t223211 = ({ const Value t223208 = w_93413; ({ const Value t223209[] = {element(best2_93420, 1.0), ({ Value t223210 = element(best2_93420, 1.0); add(t223210, element(best2_93420, 2.0)); }), TX(55)}; invoke(t223208, NM(100), SITE(139920), t223209, uint32_t(3)); }); }); ({ const Value t223212[] = {Value(function(w15586, "", 2, {mid6_93422}, 2))}; invoke(t223211, NM(78), SITE(139921), t223212, uint32_t(1)); }); }), 0.0); });
(void)(q2_93418 = (truthy(best2_93420) ? (truthy(rest5_93423) ? add(get(rest5_93423, NM(103), SITE(139922)), Value(300.0)) : mid6_93422) : null));
(void)({ const Value t223214 = m3_93415; ({ const Value t223215[] = {get(c2_93416, NM(580), SITE(139923)), q2_93418}; invoke(t223214, NM(76), SITE(139924), t223215, uint32_t(2)); }); });
if (less(get(m3_93415, NM(111), SITE(139925)), Value(12.0), 1)) {
(void)({ const Value t223216 = m3_93415; ({ const Value t223217[] = {get(({ const Value t223219 = ({ const Value t223218 = m3_93415; invoke(t223218, NM(112), SITE(139926), nullptr, uint32_t(0)); }); invoke(t223219, NM(113), SITE(139927), nullptr, uint32_t(0)); }), NM(114), SITE(139928))}; invoke(t223216, NM(115), SITE(139929), t223217, uint32_t(1)); }); });
}
}
}
return q2_93418;
}
// toriipath 125464
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94065 = c[0]; Value i_94066 = c[1]; Value T6_94067 = c[2]; 
Value P15_94068 = ({ const Value t224485[] = {K2_94065, T6_94067}; call(G.at10_4034, undefined, t224485, uint32_t(2)); }); Value s2_94069 = get(i_94066, NM(516), SITE(140573)); Value f3_94070 = ({ const Value t224486[] = {K2_94065}; call(G.near6_3193, undefined, t224486, uint32_t(1)); }); double n3_94071 = 26.0; double dir_94072 = (less(({ const Value t224487 = T6_94067; ({ const Value t224488[] = {Value(1.0)}; invoke(t224487, NM(61), SITE(140574), t224488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t224489[] = {K2_94065, P15_94068, listed({listed({Value((-20.0)), Value(20.0), TX(2388)}), listed({Value((-13.0)), Value(24.0), TX(2388)}), listed({Value((-5.0)), Value(21.0), TX(2388)}), listed({Value(4.0), Value(25.0), TX(2388)}), listed({Value(12.0), Value(22.0), TX(2388)}), listed({Value(20.0), Value(19.0), TX(2388)})}), s2_94069}; call(G.trees_4039, undefined, t224489, uint32_t(4)); });

(void)({ const Value t224490 = P15_94068; ({ const Value t224491[] = {({ Arr* t224492 = array(4); t224492->push(listed({Value((num(element(f15698(Value(0.0), dir_94072), 0.0)) - (dir_94072 * 3.0))), Value((-1.0))})); spread(t224492, ({ const Value t224493 = global(NM(122), SITE(140575)); ({ const Value t224494[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15699, "", 2, {Value(dir_94072)}, 2))}; invoke(t224493, NM(123), SITE(140576), t224494, uint32_t(2)); }); })); t224492->push(listed({add(element(f15698(Value(1.0), dir_94072), 0.0), Value((dir_94072 * 4.0))), Value(10.6)})); t224492->push(listed({add(element(f15698(Value(1.0), dir_94072), 0.0), Value((dir_94072 * 9.0))), Value(8.0), add(element(f15698(Value(1.0), dir_94072), 0.0), Value((dir_94072 * 13.0))), Value((-1.0))})); Value{t224492}; }), ({ const Value t224495[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_94070, undefined, t224495, uint32_t(1)); })}; invoke(t224490, NM(722), SITE(140577), t224491, uint32_t(2)); }); });
(void)({ const Value t224496 = P15_94068; ({ const Value t224497[] = {listed({({ const Value t224498 = global(NM(122), SITE(140578)); ({ const Value t224499[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15700, "", 2, {Value(dir_94072)}, 2))}; invoke(t224498, NM(123), SITE(140579), t224499, uint32_t(2)); }); })}), ({ const Value t224500[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_94070, undefined, t224500, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_94068, NM(302), SITE(140580))))))}; invoke(t224496, NM(210), SITE(140581), t224497, uint32_t(3)); }); });
{ double e_94079 = n3_94071;
for (; (e_94079 >= 0.0); (e_94079 = (e_94079 - 1.0))) {
{
const Value t224502 = listOf(f15698(Value((e_94079 / n3_94071)), dir_94072)); Value x_94080 = element(t224502, 0.0); Value y_94081 = element(t224502, 1.0); Value h4_94082 = ({ const Value t224503[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_94079 / n3_94071)))}; call(G.mix3_265, undefined, t224503, uint32_t(3)); });
(void)({ const Value t224504 = get(K2_94065, NM(186), SITE(140582)); invoke(t224504, NM(35), SITE(140583), nullptr, uint32_t(0)); });
(void)({ const Value t224505 = get(K2_94065, NM(186), SITE(140584)); ({ const Value t224506[] = {Value(0.0), Value(({ double t224507 = (-num(y_94081)); (t224507 * num(get(P15_94068, NM(302), SITE(140585)))); }))}; invoke(t224505, NM(187), SITE(140586), t224506, uint32_t(2)); }); });
(void)({ const Value t224508[] = {K2_94065, P15_94068, x_94080, h4_94082, ((Jmod(e_94079, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3911), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3937, undefined, t224508, uint32_t(6)); });
(void)({ const Value t224509 = get(K2_94065, NM(186), SITE(140587)); invoke(t224509, NM(40), SITE(140588), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t224510[] = {K2_94065, P15_94068, Value((num(element(f15698(Value(0.0), dir_94072), 0.0)) - (dir_94072 * 4.4))), Value(1.0)}; call(G.foxes_4060, undefined, t224510, uint32_t(4)); });
if (less(({ const Value t224511[] = {K2_94065}; call(G.eve3_3926, undefined, t224511, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224512(listed({Value(0.1), Value(0.35), Value(0.6)})); t224512.next();) { Value u_94083 = t224512.now();
{
const Value t224513 = listOf(f15698(u_94083, dir_94072)); Value x_94084 = element(t224513, 0.0); Value y_94085 = element(t224513, 1.0);
(void)({ const Value t224514[] = {K2_94065, ({ const Value t224515 = P15_94068; ({ const Value t224516[] = {x_94084}; invoke(t224515, NM(481), SITE(140589), t224516, uint32_t(1)); }); }), ({ const Value t224517 = P15_94068; ({ const Value t224518[] = {add(y_94085, Value(2.4))}; invoke(t224517, NM(485), SITE(140590), t224518, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94068, NM(302), SITE(140591))))), G.WARM25_3907, Value((0.4 * num(({ const Value t224519[] = {K2_94065}; call(G.eve3_3926, undefined, t224519, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t224514, uint32_t(6)); });
}
}
}
if (less(get(get(K2_94065, NM(207), SITE(140592)), NM(502), SITE(140593)), Value(0.3), 1)) {
(void)({ const Value t224520[] = {K2_94065, ({ Value t224521 = get(i_94066, NM(103), SITE(140594)); add(t224521, element(f15698(Value(0.0), dir_94072), 0.0)); }), Value((num(get(i_94066, NM(522), SITE(140595))) - 0.4)), Value(2.0), s2_94069, Value(5.0), made(SHAPE(182), {TX(1078)})}; call(G.crowd3_4036, undefined, t224520, uint32_t(7)); });
}
return undefined;
}
// foxes 126129
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94557 = c[0]; Value P15_94558 = c[1]; Value x_94559 = c[2]; Value d_94560 = c[3]; 
for (Walk t225989(listed({Value((-1.0)), Value(1.0)})); t225989.next();) { Value e_94561 = t225989.now();
{
Value a2_94562 = add(x_94559, Value((num(e_94561) * 1.5))); Value f3_94563 = ({ const Value t225991 = ({ const Value t225990[] = {K2_94557}; call(G.near6_3193, undefined, t225990, uint32_t(1)); }); ({ const Value t225992[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t225991, undefined, t225992, uint32_t(1)); }); });
(void)({ const Value t225993 = P15_94558; ({ const Value t225994[] = {Value((num(a2_94562) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t225996 = ({ const Value t225995[] = {K2_94557}; call(G.near6_3193, undefined, t225995, uint32_t(1)); }); ({ const Value t225997[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t225996, undefined, t225997, uint32_t(1)); }); })}; invoke(t225993, NM(488), SITE(141329), t225994, uint32_t(5)); }); });
(void)({ const Value t225998 = P15_94558; ({ const Value t225999[] = {listed({listed({Value((num(a2_94562) - ((0.3 * num(e_94561)) * num(d_94560)))), Value(0.9)}), listed({Value((num(a2_94562) - ((0.5 * num(e_94561)) * num(d_94560)))), Value(1.5)}), listed({Value((num(a2_94562) - ((0.3 * num(e_94561)) * num(d_94560)))), Value(1.9)}), listed({Value((num(a2_94562) - ((0.16 * num(e_94561)) * num(d_94560)))), Value(1.5)}), listed({a2_94562, Value(1.7)}), listed({add(a2_94562, Value(((0.06 * num(e_94561)) * num(d_94560)))), Value(2.05)}), listed({add(a2_94562, Value(((0.14 * num(e_94561)) * num(d_94560)))), Value(1.94)}), listed({add(a2_94562, Value(((0.24 * num(e_94561)) * num(d_94560)))), Value(2.04)}), listed({add(a2_94562, Value(((0.4 * num(e_94561)) * num(d_94560)))), Value(1.76)}), listed({add(a2_94562, Value(((0.2 * num(e_94561)) * num(d_94560)))), Value(1.6)}), listed({add(a2_94562, Value(((0.24 * num(e_94561)) * num(d_94560)))), Value(0.9)})}), f3_94563}; invoke(t225998, NM(487), SITE(141330), t225999, uint32_t(2)); }); });
(void)({ const Value t226000 = P15_94558; ({ const Value t226001[] = {Value((num(a2_94562) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t226003 = ({ const Value t226002[] = {K2_94557}; call(G.near6_3193, undefined, t226002, uint32_t(1)); }); ({ const Value t226004[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t226003, undefined, t226004, uint32_t(1)); }); }), Value(false)}; invoke(t226000, NM(488), SITE(141331), t226001, uint32_t(6)); }); });
}
}
return undefined;
}
// band5 126183
Value w15762(const Call& c) { (void)c;     Value K2_94581 = c[0]; Value a2_94582 = c[1]; Value b_94583 = c[2]; Value z_94584 = c[3]; Value h0_94585 = c[4]; Value h1_94586 = c[5]; Value col_94587 = c[6]; 
const Value t226022 = K2_94581; needObject(t226022); Value c2_94588 = get(t226022, NM(186), SITE(141353)); Value PX_94589 = get(t226022, NM(523), SITE(141354)); Value PY_94590 = get(t226022, NM(524), SITE(141355)); Value world_94591 = get(t226022, NM(515), SITE(141356));
(void)({ const Value t226023 = c2_94588; invoke(t226023, NM(119), SITE(141357), nullptr, uint32_t(0)); });
{ Value X_94592 = a2_94582;
for (; less(X_94592, b_94583, 2); (void)(X_94592 = add(X_94592, Value(10.0)))) {
(void)({ const Value t226025 = c2_94588; ({ const Value t226026[] = {({ const Value t226027[] = {X_94592, z_94584}; call(PX_94589, undefined, t226027, uint32_t(2)); }), ({ const Value t226028[] = {add(({ const Value t226029 = world_94591; ({ const Value t226030[] = {X_94592}; invoke(t226029, NM(42), SITE(141358), t226030, uint32_t(1)); }); }), h1_94586), z_94584}; call(PY_94590, undefined, t226028, uint32_t(2)); })}; invoke(t226025, NM(276), SITE(141359), t226026, uint32_t(2)); }); });
} }
(void)({ const Value t226031 = c2_94588; ({ const Value t226032[] = {({ const Value t226033[] = {b_94583, z_94584}; call(PX_94589, undefined, t226033, uint32_t(2)); }), ({ const Value t226034[] = {add(({ const Value t226035 = world_94591; ({ const Value t226036[] = {b_94583}; invoke(t226035, NM(42), SITE(141360), t226036, uint32_t(1)); }); }), h1_94586), z_94584}; call(PY_94590, undefined, t226034, uint32_t(2)); })}; invoke(t226031, NM(276), SITE(141361), t226032, uint32_t(2)); }); });
{ Value X_94593 = b_94583;
for (; less(X_94593, a2_94582, 3); (void)(X_94593 = Value((num(X_94593) - 10.0)))) {
(void)({ const Value t226038 = c2_94588; ({ const Value t226039[] = {({ const Value t226040[] = {X_94593, z_94584}; call(PX_94589, undefined, t226040, uint32_t(2)); }), ({ const Value t226041[] = {add(({ const Value t226042 = world_94591; ({ const Value t226043[] = {X_94593}; invoke(t226042, NM(42), SITE(141362), t226043, uint32_t(1)); }); }), h0_94585), z_94584}; call(PY_94590, undefined, t226041, uint32_t(2)); })}; invoke(t226038, NM(276), SITE(141363), t226039, uint32_t(2)); }); });
} }
(void)({ const Value t226044 = c2_94588; ({ const Value t226045[] = {({ const Value t226046[] = {a2_94582, z_94584}; call(PX_94589, undefined, t226046, uint32_t(2)); }), ({ const Value t226047[] = {add(({ const Value t226048 = world_94591; ({ const Value t226049[] = {a2_94582}; invoke(t226048, NM(42), SITE(141364), t226049, uint32_t(1)); }); }), h0_94585), z_94584}; call(PY_94590, undefined, t226047, uint32_t(2)); })}; invoke(t226044, NM(276), SITE(141365), t226045, uint32_t(2)); }); });
(void)({ const Value t226050 = c2_94588; invoke(t226050, NM(277), SITE(141366), nullptr, uint32_t(0)); });
(void)({ const Value t226051 = col_94587; set(c2_94588, NM(27), t226051, SITE(141367)); t226051; });
(void)({ const Value t226052 = c2_94588; invoke(t226052, NM(204), SITE(141368), nullptr, uint32_t(0)); });
return undefined;
}
// bump2 126446
Value w15784(const Call& c) { (void)c;     Value t_94694 = c[0]; Value m3_94695 = c[1]; Value w_94696 = c[2]; 
return Value(std::exp(({ double t226220 = (-Jpow((Jmod(((num(t_94694) - num(m3_94695)) + 36.0), 24.0) - 12.0), 2.0)); (t226220 / ((2.0 * num(w_94696)) * num(w_94696))); })));
}
// buskers 127022
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95102 = c[0]; Value q2_95103 = c[1]; Value T6_95104 = c[2]; 
Value P15_95105 = ({ const Value t227533[] = {K2_95102, T6_95104}; call(G.at11_4073, undefined, t227533, uint32_t(2)); }); Value f3_95106 = ({ const Value t227534[] = {K2_95102}; call(G.near6_3193, undefined, t227534, uint32_t(1)); });
(void)({ const Value t227535 = T6_95104; ({ const Value t227536[] = {get(T6_95104, NM(7), SITE(142216)), get(T6_95104, NM(8), SITE(142217)), Value(1.2)}; invoke(t227535, NM(239), SITE(142218), t227536, uint32_t(3)); }); });
(void)({ const Value t227537 = K2_95102; ({ const Value t227538[] = {get(q2_95103, NM(103), SITE(142219)), get(q2_95103, NM(522), SITE(142220)), ({ Obj* t227539 = object(3); copyInto(t227539, ({ const Value t227540 = K2_95102; ({ const Value t227541[] = {get(q2_95103, NM(532), SITE(142221))}; invoke(t227540, NM(578), SITE(142222), t227541, uint32_t(1)); }); })); t227539->put(NM(361), TX(490)); t227539->put(NM(370), Value(1.0)); Value{t227539}; })}; invoke(t227537, NM(579), SITE(142223), t227538, uint32_t(3)); }); });
(void)({ const Value t227542 = P15_95105; ({ const Value t227543[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t227544[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_95106, undefined, t227544, uint32_t(1)); })}; invoke(t227542, NM(722), SITE(142224), t227543, uint32_t(2)); }); });
(void)({ const Value t227545 = P15_95105; ({ const Value t227546[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t227547[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_95106, undefined, t227547, uint32_t(1)); }), Value(1.4)}; invoke(t227545, NM(210), SITE(142225), t227546, uint32_t(3)); }); });
(void)({ const Value t227548 = P15_95105; ({ const Value t227549[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t227550[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_95106, undefined, t227550, uint32_t(1)); })}; invoke(t227548, NM(488), SITE(142226), t227549, uint32_t(5)); }); });
(void)({ const Value t227551 = P15_95105; ({ const Value t227552[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t227553[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95106, undefined, t227553, uint32_t(1)); }), Value(0.9)}; invoke(t227551, NM(210), SITE(142227), t227552, uint32_t(3)); }); });
(void)({ const Value t227554[] = {K2_95102, Value((num(get(q2_95103, NM(103), SITE(142228))) - 2.4)), Value((num(get(q2_95103, NM(522), SITE(142229))) - 0.2)), Value(3.0), get(q2_95103, NM(532), SITE(142230)), Value(2.0), made(SHAPE(273), {Value(1.0)})}; call(G.crowd3_4036, undefined, t227554, uint32_t(7)); });
return undefined;
}
// add9 127463
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value name_95435 = c[0]; Value q2_95436 = c[1]; Value can5_95437 = c[2]; 
for (Walk t228443(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t228443.next();) { Value k_95438 = t228443.now();
if (equal(Value(kindOf(element(q2_95436, k_95438))), TX(495))) {
(void)({ const Value t228445 = ({ const Value t228444[] = {element(q2_95436, k_95438)}; call(G.P29_4096, undefined, t228444, uint32_t(1)); }); put(q2_95436, k_95438, t228445); t228445; });
}
}
(void)({ const Value t228447 = G.CARS_1680; const Value t228448 = name_95435; Value t228446 = element(t228447, t228448); if (!truthy(t228446)) { t228446 = q2_95436; put(t228447, t228448, t228446); } t228446; });
(void)({ const Value t228450 = G.CAN_1714; const Value t228451 = name_95435; Value t228449 = element(t228450, t228451); if (!truthy(t228449)) { t228449 = can5_95437; put(t228450, t228451, t228449); } t228449; });
return undefined;
}
// species 128147
Value w15958(const Call& c) { (void)c;     Value r4_95670 = c[0]; 
return (less(r4_95670, Value(0.74), 0) ? listed({TX(2388), Value(15.0), Value(29.0)}) : (less(r4_95670, Value(0.86), 0) ? listed({TX(2389), Value(8.0), Value(14.0)}) : (less(r4_95670, Value(0.94), 0) ? listed({TX(2478), Value(5.0), Value(9.0)}) : listed({TX(2577), Value(9.0), Value(14.0)}))));
}
// function 129420
Value w16072(const Call& c) { (void)c;     Value q2_96145 = c[0]; 
return Value((truthy(({ const Value t229742 = get(q2_96145, NM(1676), SITE(143614)); truthy(t229742) ? t229742 : get(q2_96145, NM(1688), SITE(143615)); })) ? 1.0 : 0.0));
}
// fanOf 129927
Value w16089(const Call& c) { (void)c;     Value sc_96193 = c[0]; Value p_96194 = c[1]; Value step5_96195 = c[2]; 
Value q2_96196 = ({ const Value t229810 = get(sc_96193, NM(174), SITE(143674)); ({ const Value t229811[] = {Value((num(get(p_96194, NM(103), SITE(143675))) - num(step5_96195))), Value(object())}; invoke(t229810, NM(81), SITE(143676), t229811, uint32_t(2)); }); }); Value r4_96197 = ({ const Value t229812 = get(sc_96193, NM(174), SITE(143677)); ({ const Value t229813[] = {add(get(p_96194, NM(103), SITE(143678)), step5_96195), Value(object())}; invoke(t229812, NM(81), SITE(143679), t229813, uint32_t(2)); }); });
return listed({Value(({ Value t229814 = get(r4_96197, NM(7), SITE(143680)); (num(t229814) - num(get(q2_96196, NM(7), SITE(143681)))); })), Value(({ Value t229815 = get(r4_96197, NM(522), SITE(143682)); (num(t229815) - num(get(q2_96196, NM(522), SITE(143683)))); })), Value(({ double t229816 = std::cos(num(get(r4_96197, NM(60), SITE(143684)))); (t229816 - std::cos(num(get(q2_96196, NM(60), SITE(143685))))); })), Value(({ double t229817 = std::sin(num(get(r4_96197, NM(60), SITE(143686)))); (t229817 - std::sin(num(get(q2_96196, NM(60), SITE(143687))))); }))});
}
// mul 130676
Value w16113(const Call& c) { (void)c;     Value c2_96273 = c[0]; Value k_96274 = c[1]; 
return listed({Value((num(element(c2_96273, 0.0)) * num(k_96274))), Value((num(element(c2_96273, 1.0)) * num(k_96274))), Value((num(element(c2_96273, 2.0)) * num(k_96274)))});
}
// about2 131739
double f16194(Value i_96806, Value G23_96793) { 
Value a2_96807 = Value(0.0); double n4_96808 = 0.0;
{ double e_96809 = (-8.0);
for (; (e_96809 <= 8.0); (e_96809 = (e_96809 + 1.0))) {
if (({ Value t230697 = element(G23_96793, add(i_96806, Value(e_96809))); !equal(t230697, ({ 0.0; undefined; })); })) {
{
(void)(a2_96807 = ({ Value t230698 = a2_96807; add(t230698, element(G23_96793, add(i_96806, Value(e_96809)))); }));
(n4_96808 = (n4_96808 + 1.0));
}
}
} }
return ({ Value t230699 = a2_96807; (num(t230699) / n4_96808); });
}
// function 131750
Value w16195(const Call& c) { (void)c;   const Value top3_96794 = c.fn->held_()[0]; const double most2_96799 = num(c.fn->held_()[1]); const Value G23_96793 = c.fn->held_()[2];  Value q2_96813 = c[0]; Value i_96814 = c[1]; 
return Value(({ Value t230700 = element(top3_96794, i_96814); Jmin(num(t230700), Jmax(num(q2_96813), (f16194(i_96814, G23_96793) + most2_96799))); }));
}
// dim10 132886
Value w16251(const Call& c) { (void)c;     Value c2_97161 = c[0]; Value f3_97162 = c[1]; 
return listed({Value((num(element(c2_97161, 0.0)) * num(f3_97162))), Value((num(element(c2_97161, 1.0)) * num(f3_97162))), Value((num(element(c2_97161, 2.0)) * num(f3_97162)))});
}
// sock 133159
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97378 = c[0]; Value d_97379 = c[1]; 
(void)({ const Value t231514 = self; ({ const Value t231515[] = {X_97378, d_97379}; invoke(t231514, NM(81), SITE(144642), t231515, uint32_t(2)); }); });
(void)({ const Value t231516 = self; ({ const Value t231517[] = {X_97378, d_97379, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4390, NM(559), SITE(144643))}; invoke(t231516, NM(700), SITE(144644), t231517, uint32_t(6)); }); });
{ double i_97380 = 0.0;
for (; (i_97380 < 5.0); (i_97380 = (i_97380 + 1.0))) {
{
Value a2_97381 = add(X_97378, Value((i_97380 * 0.62))); Value b_97382 = add(a2_97381, Value(0.62)); double r0_97383 = (0.42 - (i_97380 * 0.05)); double r12_97384 = (r0_97383 - 0.05); double y_97385 = (5.75 - (i_97380 * 0.1));
(void)({ const Value t231519 = self; ({ const Value t231520[] = {listed({listed({a2_97381, Value((y_97385 - r0_97383)), d_97379}), listed({b_97382, Value(((y_97385 - 0.1) - r12_97384)), d_97379}), listed({b_97382, Value(((y_97385 - 0.1) + r12_97384)), d_97379}), listed({a2_97381, Value((y_97385 + r0_97383)), d_97379})}), (truthy(double(i32(i_97380) & i32(1.0))) ? get(G.C2_4390, NM(559), SITE(144645)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t231519, NM(169), SITE(144646), t231520, uint32_t(2)); }); });
}
} }
return undefined;
}
// bags 133755
Value w16353(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value a2_97801 = c.fn->held_()[1]; const Value b_97802 = c.fn->held_()[2]; const Value g_97803 = c.fn->held_()[3]; const Value S44_97806 = c.fn->held_()[4];  Value A3_97872 = c[0]; Value B14_97873 = c[1]; 
return f16342(A3_97872, B14_97873, 0.66, Value(function(w16354, "", 3, {K2_97800}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// europe 135824
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98387 = c[0]; 
return (truthy(get(R6_98387, NM(3433), SITE(145914))) ? ({ const Value t234041[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4471, undefined, t234041, uint32_t(2)); }) : (truthy(get(R6_98387, NM(636), SITE(145913))) ? ({ const Value t234042[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4471, undefined, t234042, uint32_t(1)); }) : (truthy(get(R6_98387, NM(635), SITE(145912))) ? ({ const Value t234043[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4471, undefined, t234043, uint32_t(2)); }) : (truthy(get(R6_98387, NM(2919), SITE(145911))) ? ({ const Value t234044[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4471, undefined, t234044, uint32_t(2)); }) : (truthy(get(R6_98387, NM(2920), SITE(145910))) ? ({ const Value t234045[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4471, undefined, t234045, uint32_t(2)); }) : null)))));
}
// r4 135920
double f16472(double i_98436, Value p_98432) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t234188[] = {p_98432, Value(i_98436), Value(32.0)}; call(G.hash_268, undefined, t234188, uint32_t(3)); }))));
}
// build 136260
Value w16521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98696 = c[0]; Value L5_98697 = c[1]; Value out10_98698 = c[2]; Value M7_98699 = c[3]; Value len3_98700 = c[4]; Value step5_98701 = c[5]; Value fine2_98702 = c[6]; 
Box* kit5_98714 = box();
Value S03_98703 = get(out10_98698, NM(103), SITE(146395)); Value S110_98704 = add(S03_98703, len3_98700); Value cache2_98705 = construct(global(NM(653), SITE(146396)), nullptr, uint32_t(0)); Value F6_98706 = Value(function(w16522, "F6", 1, {cache2_98705, sc_98696, out10_98698}, 2)); Value sheets2_98707 = construct(global(NM(306), SITE(146397)), nullptr, uint32_t(0));
(void)({ const Value t234681 = out10_98698; set(self, NM(143), t234681, SITE(146398)); t234681; });
Value pt_98708 = Value(function(w16523, "pt", 3, {out10_98698}, 2)); Value W9_98709 = Value(function(w16524, "W9", 2, {S03_98703}, 2));
Value band7_98710 = Value(function(w16525, "band7", 7, {F6_98706, L5_98697, pt_98708, W9_98709, cache2_98705, sc_98696, out10_98698, S03_98703}, 2));
Value across4_98711 = Value(function(w16527, "across4", 7, {F6_98706, L5_98697, pt_98708, cache2_98705, sc_98696, out10_98698}, 2));
Value line10_98712 = Value(function(w16528, "line10", 3, {}, 2));
Value bore2_98713 = Value(function(w16531, "bore2", 2, {M7_98699, Value(reinterpret_cast<uint64_t>(kit5_98714), 0), self}, 2)); kit5_98714->v = made(SHAPE(2283), {sc_98696, L5_98697, out10_98698, M7_98699, F6_98706, pt_98708, band7_98710, across4_98711, line10_98712, fine2_98702, step5_98701, S03_98703, S110_98704, W9_98709});
(void)({ const Value t234682 = Value(array()); set(self, NM(211), t234682, SITE(146399)); t234682; });
if (truthy(get(M7_98699, NM(174), SITE(146400)))) {
{
Value t_98768 = get(M7_98699, NM(174), SITE(146401));
double x_98769 = Jmax(num(get(t_98768, NM(103), SITE(146402))), num(S03_98703));
for (Walk t234683(({ const Value t234685 = ({ Arr* t234684 = array(1); spread(t234684, get(M7_98699, NM(102), SITE(146403))); Value{t234684}; }); ({ const Value t234686[] = {Value(function(w16533, "", 2, {}, 2))}; invoke(t234685, NM(78), SITE(146404), t234686, uint32_t(1)); }); })); t234683.next();) { Value h4_98772 = t234683.now();
{
double a2_98773 = Jmax(num(get(h4_98772, NM(60), SITE(146405))), num(S03_98703)); double b_98774 = Jmin(num(get(h4_98772, NM(129), SITE(146406))), num(S110_98704));
if (({ Value t234687 = get(h4_98772, NM(60), SITE(146407)); less(t234687, Value(x_98769), 1); })) {
(void)({ const Value t234688[] = {Value(x_98769), Value(Jmin(num(get(h4_98772, NM(60), SITE(146408))), num(S110_98704)))}; call(bore2_98713, undefined, t234688, uint32_t(2)); });
}
if ((b_98774 > a2_98773)) {
(void)({ const Value t234689 = self; ({ const Value t234690[] = {kit5_98714->v, t_98768, h4_98772, Value(a2_98773), Value(b_98774)}; invoke(t234689, NM(1717), SITE(146409), t234690, uint32_t(5)); }); });
}
(void)(x_98769 = ({ double t234691 = x_98769; Jmax(t234691, num(get(h4_98772, NM(129), SITE(146410)))); }));
}
}
if (({ double t234692 = x_98769; (t234692 < Jmin(num(get(t_98768, NM(101), SITE(146411))), num(S110_98704))); })) {
(void)({ const Value t234693[] = {Value(x_98769), Value(Jmin(num(get(t_98768, NM(101), SITE(146412))), num(S110_98704)))}; call(bore2_98713, undefined, t234693, uint32_t(2)); });
}
}
}
for (Walk t234694(get(M7_98699, NM(2939), SITE(146413))); t234694.next();) { Value q2_98775 = t234694.now();
if ((less(get(q2_98775, NM(129), SITE(146414)), S03_98703, 1) && less(get(q2_98775, NM(60), SITE(146415)), S110_98704, 0))) {
(void)({ const Value t234695 = self; ({ const Value t234696[] = {kit5_98714->v, q2_98775}; invoke(t234695, NM(1193), SITE(146416), t234696, uint32_t(2)); }); });
}
}
for (Walk t234697(get(M7_98699, NM(3438), SITE(146417))); t234697.next();) { Value d_98776 = t234697.now();
(void)({ const Value t234698 = self; ({ const Value t234699[] = {kit5_98714->v, d_98776}; invoke(t234698, NM(1070), SITE(146418), t234699, uint32_t(2)); }); });
}
Value add11_98715 = Value(function(w16534, "add11", 3, {sheets2_98707, S03_98703, S110_98704, out10_98698, self}, 2));
for (Walk t234700(get(M7_98699, NM(102), SITE(146419))); t234700.next();) { Value h4_98783 = t234700.now();
if ((less(get(h4_98783, NM(129), SITE(146420)), S03_98703, 1) && less(get(h4_98783, NM(60), SITE(146421)), S110_98704, 0))) {
(void)({ const Value t234701[] = {h4_98783, get(h4_98783, NM(60), SITE(146422)), get(h4_98783, NM(129), SITE(146423))}; call(add11_98715, undefined, t234701, uint32_t(3)); });
}
}
for (Walk t234702(get(M7_98699, NM(3438), SITE(146424))); t234702.next();) { Value d_98784 = t234702.now();
if ((less(({ Value t234703 = get(d_98784, NM(331), SITE(146425)); add(t234703, get(d_98784, NM(329), SITE(146426))); }), S03_98703, 1) && less(Value(({ Value t234704 = get(d_98784, NM(331), SITE(146427)); (num(t234704) - num(get(d_98784, NM(329), SITE(146428)))); })), S110_98704, 0))) {
(void)({ const Value t234705[] = {d_98784, Value(({ Value t234706 = get(d_98784, NM(331), SITE(146429)); (num(t234706) - num(get(d_98784, NM(329), SITE(146430)))); })), ({ Value t234707 = get(d_98784, NM(331), SITE(146431)); add(t234707, get(d_98784, NM(329), SITE(146432))); })}; call(add11_98715, undefined, t234705, uint32_t(3)); });
}
}
for (Walk t234708(get(M7_98699, NM(2939), SITE(146433))); t234708.next();) { Value q2_98785 = t234708.now();
if ((less(get(q2_98785, NM(129), SITE(146434)), S03_98703, 1) && less(get(q2_98785, NM(60), SITE(146435)), S110_98704, 0))) {
(void)({ const Value t234709[] = {q2_98785, get(q2_98785, NM(60), SITE(146436)), get(q2_98785, NM(129), SITE(146437))}; call(add11_98715, undefined, t234709, uint32_t(3)); });
}
}
(void)({ const Value t234711 = ({ Arr* t234710 = array(1); spread(t234710, sheets2_98707); Value{t234710}; }); set(out10_98698, NM(2810), t234711, SITE(146438)); t234711; });
if (truthy(lengthOf(get(self, NM(211), SITE(146439)), SITE(146440)))) {
(void)({ const Value t234712 = get(out10_98698, NM(637), SITE(146441)); ({ const Value t234713[] = {made(SHAPE(2284), {TX(13883), Value(true), Value(true), add(S03_98703, Value((num(len3_98700) / 2.0))), ({ const Value t234714 = get(self, NM(537), SITE(146442)); ({ const Value t234715[] = {TX(2576), ({ const Value t234716[] = {get(self, NM(211), SITE(146443))}; construct(global(NM(205), SITE(146444)), t234716, uint32_t(1)); })}; invoke(t234714, NM(1890), SITE(146445), t234715, uint32_t(2)); }); })})}; invoke(t234712, NM(2), SITE(146446), t234713, uint32_t(1)); }); });
}
(void)({ const Value t234717 = null; set(self, NM(211), t234717, SITE(146447)); t234717; });
return undefined;
}
// function 136553
Value w16591(const Call& c) { (void)c;     Value f3_99102 = c[0]; 
return Value((-num(get(f3_99102, NM(768), SITE(146708)))));
}
// function 136795
Value w16653(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0];  Value f3_99428 = c[0]; 
return add(({ const Value t235744[] = {f3_99428}; call(o_99412, undefined, t235744, uint32_t(1)); }), Value(2.2));
}
// function 136812
Value w16662(const Call& c) { (void)c;   const Value o_99452 = c.fn->held_()[0]; const double e_99456 = num(c.fn->held_()[1]);  Value f3_99466 = c[0]; 
return Value((num(({ const Value t235784[] = {f3_99466}; call(o_99452, undefined, t235784, uint32_t(1)); })) - e_99456));
}
// v 137345
Value w16772(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99999 = c.fn->held_()[0];  Value h4_100010 = c[0]; 
return Value(({ Value t236522 = ({ Value t236521 = get(d_99999, NM(8), SITE(147677)); add(t236521, Value(({ double t236520 = (num(element(get(d_99999, NM(488), SITE(147678)), 3.0)) - num(h4_100010)); (t236520 * num(get(d_99999, NM(780), SITE(147679)))); }))); }); (num(t236522) / num(get(self, NM(3453), SITE(147680)))); }));
}
// quad 140620
Value w16899(const Call& c) { (void)c;     Value V5_100419 = c[0]; Value a2_100420 = c[1]; Value b_100421 = c[2]; Value c2_100422 = c[3]; Value d_100423 = c[4]; Value u0_100424 = c[5]; Value v0_100425 = c[6]; Value u1_100426 = c[7]; Value v1_100427 = c[8]; 
return ({ const Value t237478 = V5_100419; ({ Arr* t237479 = array(18); spread(t237479, a2_100420); t237479->push(u0_100424); t237479->push(v1_100427); spread(t237479, b_100421); t237479->push(u1_100426); t237479->push(v1_100427); spread(t237479, c2_100422); t237479->push(u1_100426); t237479->push(v0_100425); spread(t237479, a2_100420); t237479->push(u0_100424); t237479->push(v1_100427); spread(t237479, c2_100422); t237479->push(u1_100426); t237479->push(v0_100425); spread(t237479, d_100423); t237479->push(u0_100424); t237479->push(v0_100425); const Value t237479r = invoke(t237478, NM(2), SITE(148339), t237479->a, uint32_t(t237479->n)); keep(t237479); t237479r; }); });
}
// woods 141723
Value w17010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100995 = c[0]; Value z_100996 = c[1]; Value h4_100997 = c[2]; Value side8_100998 = c[3]; 
if (truthy(f4070(self, X_100995, z_100996, side8_100998))) {
return Value(0.0);
}
Value w_100999 = get(self, NM(4), SITE(149259)); const Value t238652 = listOf(({ const Value t238650 = w_100999; ({ const Value t238651[] = {X_100995}; invoke(t238650, NM(658), SITE(149260), t238651, uint32_t(1)); }); })); Value a2_101000 = element(t238652, 0.0); Value b_101001 = element(t238652, 1.0); Value t_101002 = element(t238652, 2.0); Value A3_101003 = element(get(get(self, NM(104), SITE(149261)), NM(619), SITE(149262)), a2_101000); Value B14_101004 = element(get(get(self, NM(104), SITE(149263)), NM(619), SITE(149264)), b_101001);
Box* k_101005 = box(Value(0.0));

(void)f17011(A3_101003, Value((1.0 - num(t_101002))), side8_100998, w_100999, X_100995, z_100996, h4_100997, k_101005);
(void)f17011(B14_101004, t_101002, side8_100998, w_100999, X_100995, z_100996, h4_100997, k_101005);
return Value(({ double t238675 = ({ Value t238654 = k_101005->v; (num(t238654) * num(({ const Value t238653[] = {z_100996, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t238653, uint32_t(3)); }))); }); double t238676 = (less(z_100996, Value(105.0), 1) ? ({ double t238662 = ({ double t238660 = ({ Value t238658 = ({ const Value t238655[] = {w_100999, X_100995, Value((num(z_100996) - num(({ const Value t238656[] = {w_100999, X_100995, side8_100998}; call(G.tarAt_1495, undefined, t238656, uint32_t(3)); })))), side8_100998}; call(G.woodAt_1496, undefined, t238655, uint32_t(4)); }); (num(t238658) * num(({ const Value t238657[] = {z_100996, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t238657, uint32_t(3)); }))); }); (t238660 * (1.0 - num(({ const Value t238659[] = {z_100996, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t238659, uint32_t(3)); })))); }); (t238662 * (equal(get(get(w_100999, NM(104), SITE(149265)), NM(80), SITE(149266)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t238661[] = {h4_100997, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t238661, uint32_t(3)); }))))); }) : 0.0); double t238677 = f4055(self, X_100995, z_100996, h4_100997, side8_100998); Jmax(Jmax(Jmax(t238675, t238676), t238677), num(({ const Value t238663 = self; ({ const Value t238664[] = {X_100995, z_100996, h4_100997, side8_100998, Value(({ double t238674 = ({ Value t238669 = ({ const Value t238668 = ({ Value t238666; t238666 = ({ const Value t238667 = get(A3_101003, NM(138), SITE(149267)); if (t238667.none()) goto L238665; element(t238667, 1.0); }); L238665: t238666; }); !t238668.none() ? t238668 : Value(0.0); }); (num(t238669) * (1.0 - num(t_101002))); }); (t238674 + (num(({ const Value t238673 = ({ Value t238671; t238671 = ({ const Value t238672 = get(B14_101004, NM(138), SITE(149268)); if (t238672.none()) goto L238670; element(t238672, 1.0); }); L238670: t238671; }); !t238673.none() ? t238673 : Value(0.0); })) * num(t_101002))); }))}; invoke(t238663, NM(3496), SITE(149269), t238664, uint32_t(5)); }); }))); }));
}
// function 141860
Value w17039(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101160 = c.fn->held_()[0]; const Value b_101161 = c.fn->held_()[1]; const Value u_101159 = c.fn->held_()[2]; const Value m__101144 = c.fn->held_()[3];  Value v_101163 = c[0]; Value i_101164 = c[1]; 
return ({ const Value t239321[] = {v_101163, ({ const Value t239322[] = {element(get(a2_101160, NM(124), SITE(149867)), i_101164), element(get(b_101161, NM(124), SITE(149868)), i_101164), u_101159}; call(G.mix3_265, undefined, t239322, uint32_t(3)); }), m__101144}; call(G.mix3_265, undefined, t239321, uint32_t(3)); });
}
// function 142042
Value w17066(const Call& c) { (void)c;     Value v_101305 = c[0]; Value i2_101306 = c[1]; 
return add(v_101305, Value((num(i2_101306) * 7.0)));
}
// function 142095
Value w17083(const Call& c) { (void)c;   const Value X2_101338 = c.fn->held_()[0]; const Value r4_101339 = c.fn->held_()[1];  Value q2_101343 = c[0]; 
return Value(({ double t239434 = std::fabs((num(X2_101338) - num(get(q2_101343, NM(103), SITE(149997))))); less(Value(t239434), add(Value(120.0), r4_101339), 0); }));
}
// function 142437
Value w17150(const Call& c) { (void)c;   const Value i_101651 = c.fn->held_()[0]; const Value s2_101652 = c.fn->held_()[1]; const Value f3_101654 = c.fn->held_()[2];  Value o_101656 = c[0]; 
return Value(((!equal(o_101656, i_101651) && less(get(o_101656, NM(103), SITE(150554)), Value(Jmax(num(s2_101652), num(f3_101654))), 0)) && less(get(o_101656, NM(101), SITE(150555)), Value(Jmin(num(s2_101652), num(f3_101654))), 1)));
}
// pt 143173
Value w17248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_102326 = c.fn->held_()[0];  Value X_102348 = c[0]; Value o_102349 = c[1]; Value h4_102350 = c[2]; 
Value p_102351 = ({ const Value t241501 = self; ({ const Value t241502[] = {X_102348, out10_102326}; invoke(t241501, NM(178), SITE(152121), t241502, uint32_t(2)); }); }); Value l_102352 = ({ const Value t241503[] = {p_102351, o_102349}; call(G.lay3_4169, undefined, t241503, uint32_t(2)); });
return listed({({ Value t241504 = get(p_102351, NM(7), SITE(152122)); add(t241504, element(l_102352, 0.0)); }), Value((num(h4_102350) - num(get(out10_102326, NM(8), SITE(152123))))), ({ Value t241505 = get(p_102351, NM(522), SITE(152124)); add(t241505, element(l_102352, 1.0)); })});
}
// greats 143397
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102621 = c[0]; 
Value w2_102622 = get(get(self, NM(268), SITE(152448)), NM(4), SITE(152449)); Value out10_102623 = Value(array());
for (Walk t241902(({ const Value t241903 = w2_102622; ({ const Value t241904[] = {Value((num(s2_102621) - 2600.0)), add(s2_102621, Value(26000.0)), TX(587)}; invoke(t241903, NM(100), SITE(152450), t241904, uint32_t(3)); }); })); t241902.next();) { Value i_102624 = t241902.now();
{
if ((({ Value t241905 = get(i_102624, NM(103), SITE(152451)); less(t241905, Value((num(s2_102621) - 100.0)), 0); }) && !truthy(({ const Value t241906 = G.BROAD_4718; ({ const Value t241907[] = {get(i_102624, NM(603), SITE(152452))}; invoke(t241906, NM(84), SITE(152453), t241907, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102624, NM(603), SITE(152454)), TX(599)) || equal(get(i_102624, NM(603), SITE(152455)), TX(1985)))) {
continue;
}
Value g_102625 = ({ const Value t241908 = self; ({ const Value t241909[] = {i_102624}; invoke(t241908, NM(1145), SITE(152456), t241909, uint32_t(1)); }); });
if (truthy(({ const Value t241917 = ({ const bool t241915 = ({ Value t241912 = get(g_102625, NM(522), SITE(152457)); less(t241912, Value((truthy(({ const Value t241910 = G.ALONG_4720; ({ const Value t241911[] = {get(g_102625, NM(603), SITE(152458))}; invoke(t241910, NM(84), SITE(152459), t241911, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241915 ? Value(t241915) : ({ const Value t241914 = get(self, NM(342), SITE(152460)); !truthy(t241914) ? t241914 : ({ const Value t241913[] = {g_102625}; call(G.isTrain_1278, undefined, t241913, uint32_t(1)); }); }); }); truthy(t241917) ? t241917 : Value(({ double t241916 = (num(get(g_102625, NM(103), SITE(152461))) - num(s2_102621)); (t241916 > ((num(get(g_102625, NM(522), SITE(152462))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102626 = ({ const Value t241918 = get(self, NM(696), SITE(152463)); ({ const Value t241919[] = {get(g_102625, NM(103), SITE(152464))}; invoke(t241918, NM(75), SITE(152465), t241919, uint32_t(1)); }); });
if ((less(get(g_102625, NM(103), SITE(152466)), s2_102621, 0) && !truthy((truthy(({ const Value t241933 = ({ Value t241931; t241931 = ({ const Value t241932 = q2_102626; if (t241932.none()) goto L241930; get(t241932, NM(212), SITE(152475)); }); L241930: t241931; }); !truthy(t241933) ? t241933 : get(q2_102626, NM(778), SITE(152476)); })) ? Value(({ Value t241921 = ({ Value t241920 = get(g_102625, NM(103), SITE(152467)); add(t241920, get(get(q2_102626, NM(778), SITE(152468)), NM(322), SITE(152469))); }); less(t241921, Value((num(s2_102621) - 50.0)), 1); })) : ({ const Value t241929 = ({ const bool t241924 = !truthy(q2_102626); !t241924 ? Value(t241924) : ({ const Value t241922 = G.BROAD_4718; ({ const Value t241923[] = {get(g_102625, NM(603), SITE(152470))}; invoke(t241922, NM(84), SITE(152471), t241923, uint32_t(1)); }); }); }); !truthy(t241929) ? t241929 : Value(!truthy(({ Value t241926; t241926 = ({ const Value t241927 = get(self, NM(3034), SITE(152472)); if (t241927.none()) goto L241925; ({ const Value t241928[] = {get(g_102625, NM(103), SITE(152473))}; invoke(t241927, NM(84), SITE(152474), t241928, uint32_t(1)); }); }); L241925: t241926; }))); }))))) {
continue;
}
if (!truthy(q2_102626)) {
(void)({ const Value t241934 = get(self, NM(696), SITE(152477)); ({ const Value t241935[] = {get(g_102625, NM(103), SITE(152478)), (q2_102626 = made(SHAPE(2351), {g_102625, get(g_102625, NM(103), SITE(152479)), get(g_102625, NM(522), SITE(152480))}))}; invoke(t241934, NM(76), SITE(152481), t241935, uint32_t(2)); }); });
}
(void)({ const Value t241936 = out10_102623; ({ const Value t241937[] = {q2_102626}; invoke(t241936, NM(2), SITE(152482), t241937, uint32_t(1)); }); });
}
}
for (Walk t241938(f4960(self, w2_102622, s2_102621)); t241938.next();) { Value g_102627 = t241938.now();
{
Value q2_102628 = ({ const Value t241939 = get(self, NM(696), SITE(152483)); ({ const Value t241940[] = {get(g_102627, NM(221), SITE(152484))}; invoke(t241939, NM(75), SITE(152485), t241940, uint32_t(1)); }); });
if (!truthy(q2_102628)) {
{
if (truthy(({ Value t241942; t241942 = ({ const Value t241943 = get(self, NM(3034), SITE(152486)); if (t241943.none()) goto L241941; ({ const Value t241944[] = {get(g_102627, NM(221), SITE(152487))}; invoke(t241943, NM(84), SITE(152488), t241944, uint32_t(1)); }); }); L241941: t241942; }))) {
continue;
}
(void)({ const Value t241945 = get(self, NM(696), SITE(152489)); ({ const Value t241946[] = {get(g_102627, NM(221), SITE(152490)), (q2_102628 = made(SHAPE(2352), {g_102627, get(g_102627, NM(103), SITE(152491)), get(g_102627, NM(522), SITE(152492)), Value((num(element(get(g_102627, NM(111), SITE(152493)), 0.0)) / 2.0))}))}; invoke(t241945, NM(76), SITE(152494), t241946, uint32_t(2)); }); });
}
}
(void)({ const Value t241947 = out10_102623; ({ const Value t241948[] = {q2_102628}; invoke(t241947, NM(2), SITE(152495), t241948, uint32_t(1)); }); });
}
}
for (Walk t241949(get(self, NM(696), SITE(152496))); t241949.next();) { const Value t241950 = listOf(t241949.now()); Value k_102629 = element(t241950, 0.0); Value q2_102630 = element(t241950, 1.0);
if (({ Value t241954 = ({ Value t241953 = get(q2_102630, NM(481), SITE(152497)); add(t241953, ({ const Value t241952 = get(q2_102630, NM(62), SITE(152498)); truthy(t241952) ? t241952 : (truthy(({ const Value t241951 = get(q2_102630, NM(212), SITE(152501)); !truthy(t241951) ? t241951 : get(q2_102630, NM(778), SITE(152502)); })) ? get(get(q2_102630, NM(778), SITE(152499)), NM(322), SITE(152500)) : Value(0.0)); })); }); less(t241954, Value((num(s2_102621) - 50.0)), 0); })) {
{
(void)({ Value t241956; t241956 = ({ const Value t241957 = get(q2_102630, NM(778), SITE(152503)); if (t241957.none()) goto L241955; invoke(t241957, NM(710), SITE(152504), nullptr, uint32_t(0)); }); L241955: t241956; });
(void)({ const Value t241958 = get(self, NM(537), SITE(152505)); ({ const Value t241959[] = {get(q2_102630, NM(688), SITE(152506))}; invoke(t241958, NM(710), SITE(152507), t241959, uint32_t(1)); }); });
(void)({ const Value t241960 = get(self, NM(537), SITE(152508)); ({ const Value t241961[] = {get(q2_102630, NM(302), SITE(152509))}; invoke(t241960, NM(710), SITE(152510), t241961, uint32_t(1)); }); });
(void)({ const bool t241962 = true; set(q2_102630, NM(1144), Value(t241962), SITE(152511)); t241962; });
(void)({ const Value t241963 = get(self, NM(696), SITE(152512)); ({ const Value t241964[] = {k_102629}; invoke(t241963, NM(115), SITE(152513), t241964, uint32_t(1)); }); });
(void)({ const Value t241967 = ({ const Value t241966 = self; Value t241965 = get(t241966, NM(3034), SITE(152514)); if (!truthy(t241965)) { t241965 = construct(global(NM(306), SITE(152516)), nullptr, uint32_t(0)); set(t241966, NM(3034), t241965, SITE(152515)); } t241965; }); ({ const Value t241968[] = {k_102629}; invoke(t241967, NM(307), SITE(152517), t241968, uint32_t(1)); }); });
}
}
}
for (Walk t241969(out10_102623); t241969.next();) { Value q2_102631 = t241969.now();
if (truthy(({ const bool t241970 = !truthy(get(q2_102631, NM(1082), SITE(152518))); t241970 ? Value(t241970) : get(q2_102631, NM(584), SITE(152519)); }))) {
{
(void)({ const bool t241971 = true; set(q2_102631, NM(1082), Value(t241971), SITE(152520)); t241971; });
(void)({ const bool t241972 = false; set(q2_102631, NM(584), Value(t241972), SITE(152521)); t241972; });
{ try {
Value g_102632 = get(q2_102631, NM(780), SITE(152522)); Value H7_102633 = ({ const Value t241976 = get(g_102632, NM(552), SITE(152523)); !t241976.none() ? t241976 : ({ const Value t241974 = get(self, NM(3403), SITE(152524)); ({ const Value t241975[] = {get(g_102632, NM(103), SITE(152525)), get(g_102632, NM(522), SITE(152526))}; invoke(t241974, NM(81), SITE(152527), t241975, uint32_t(2)); }); }); }); Value was_102634 = get(q2_102631, NM(778), SITE(152528));
if (truthy(get(g_102632, NM(57), SITE(152529)))) {
{
(void)({ const Value t241977 = H7_102633; set(q2_102631, NM(552), t241977, SITE(152530)); t241977; });
(void)({ const Value t241980 = ({ const Value t241978 = get(self, NM(268), SITE(152531)); ({ const Value t241979[] = {made(SHAPE(2353), {get(g_102632, NM(103), SITE(152532)), get(g_102632, NM(522), SITE(152533)), H7_102633, Value(2.0), Value(1536.0), Value(1024.0), get(g_102632, NM(111), SITE(152534)), get(self, NM(559), SITE(152535))}), get(g_102632, NM(193), SITE(152536))}; invoke(t241978, NM(193), SITE(152537), t241979, uint32_t(2)); }); }); set(q2_102631, NM(778), t241980, SITE(152538)); t241980; });
if (truthy(get(q2_102631, NM(778), SITE(152539)))) {
{
(void)({ Value t241982 = get(q2_102631, NM(778), SITE(152542)); ({ const Value t241981 = get(get(self, NM(268), SITE(152540)), NM(66), SITE(152541)); set(t241982, NM(66), t241981, SITE(152543)); t241981; }); });
(void)({ const bool t241984 = ({ double t241983 = (num(element(get(g_102632, NM(111), SITE(152544)), 0.0)) / 2.0); (t241983 > (num(get(g_102632, NM(522), SITE(152545))) * 0.15)); }); set(q2_102631, NM(212), Value(t241984), SITE(152546)); t241984; });
(void)({ const Value t241985 = get(self, NM(537), SITE(152547)); ({ const Value t241986[] = {get(q2_102631, NM(302), SITE(152548))}; invoke(t241985, NM(710), SITE(152549), t241986, uint32_t(1)); }); });
(void)({ const Value t241987 = null; set(q2_102631, NM(302), t241987, SITE(152550)); t241987; });
}
}
(void)({ Value t241989; t241989 = ({ const Value t241990 = was_102634; if (t241990.none()) goto L241988; invoke(t241990, NM(710), SITE(152551), nullptr, uint32_t(0)); }); L241988: t241989; });
return Value(1.0);
}
}
(void)({ const Value t241995 = (!equal(({ const Value t241993 = self; ({ const Value t241994[] = {get(g_102632, NM(103), SITE(152555)), get(g_102632, NM(522), SITE(152556)), H7_102633}; invoke(t241993, NM(777), SITE(152557), t241994, uint32_t(3)); }); }), null) ? H7_102633 : ({ const Value t241991 = self; ({ const Value t241992[] = {get(g_102632, NM(103), SITE(152552)), Value((30.0 - num(get(g_102632, NM(522), SITE(152553)))))}; invoke(t241991, NM(3532), SITE(152554), t241992, uint32_t(2)); }); })); set(q2_102631, NM(552), t241995, SITE(152558)); t241995; });
(void)({ const Value t242008 = ({ const Value t241996 = get(self, NM(268), SITE(152559)); ({ const Value t241997[] = {made(SHAPE(2354), {get(g_102632, NM(103), SITE(152560)), get(g_102632, NM(522), SITE(152561)), H7_102633, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102632, NM(522), SITE(152562)))) * 1.5))), Value(({ double t241998 = G.SHARP4_4696; (t241998 / num(get(g_102632, NM(522), SITE(152563)))); })), Value(3.0), Value((truthy(({ const Value t241999 = G.BROAD_4718; ({ const Value t242000[] = {get(g_102632, NM(603), SITE(152564))}; invoke(t241999, NM(84), SITE(152565), t242000, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(559), SITE(152566)), Value((((less(get(g_102632, NM(522), SITE(152567)), Value(1800.0), 0) && !truthy(({ const Value t242001 = G.BROAD_4718; ({ const Value t242002[] = {get(g_102632, NM(603), SITE(152568))}; invoke(t242001, NM(84), SITE(152569), t242002, uint32_t(1)); }); }))) && !truthy(({ const Value t242003 = G.ALONG_4720; ({ const Value t242004[] = {get(g_102632, NM(603), SITE(152570))}; invoke(t242003, NM(84), SITE(152571), t242004, uint32_t(1)); }); }))) && !truthy(get(({ const Value t242005[] = {get(g_102632, NM(603), SITE(152572))}; call(G.hintOf_4549, undefined, t242005, uint32_t(1)); }), NM(212), SITE(152573))))), ({ const bool t242007 = !truthy(get(q2_102631, NM(628), SITE(152574))); !t242007 ? Value(t242007) : ({ const Value t242006[] = {get(g_102632, NM(603), SITE(152575))}; call(G.read4_4548, undefined, t242006, uint32_t(1)); }); })}), Value(function(w17285, "", 1, {g_102632}, 2))}; invoke(t241996, NM(193), SITE(152576), t241997, uint32_t(2)); }); }); set(q2_102631, NM(778), t242008, SITE(152577)); t242008; });
(void)({ const Value t242009 = get(self, NM(537), SITE(152578)); ({ const Value t242010[] = {get(q2_102631, NM(688), SITE(152579))}; invoke(t242009, NM(710), SITE(152580), t242010, uint32_t(1)); }); });
(void)({ const Value t242011 = get(self, NM(537), SITE(152581)); ({ const Value t242012[] = {get(q2_102631, NM(302), SITE(152582))}; invoke(t242011, NM(710), SITE(152583), t242012, uint32_t(1)); }); });
(void)({ const Value t242014 = ({ const Value t242013 = null; set(q2_102631, NM(302), t242013, SITE(152584)); t242013; }); set(q2_102631, NM(688), t242014, SITE(152585)); t242014; });
if (truthy(({ const Value t242018 = ({ Value t242016; t242016 = ({ const Value t242017 = get(q2_102631, NM(778), SITE(152586)); if (t242017.none()) goto L242015; get(t242017, NM(1884), SITE(152587)); }); L242015: t242016; }); !truthy(t242018) ? t242018 : f4726(q2_102631, get(g_102632, NM(603), SITE(152588)), undefined); }))) {
{
(void)f4771(self, q2_102631, null, ({ Value t242021 = get(({ const Value t242019 = get(self, NM(174), SITE(152589)); ({ const Value t242020[] = {get(g_102632, NM(103), SITE(152590)), Value(object())}; invoke(t242019, NM(81), SITE(152591), t242020, uint32_t(2)); }); }), NM(60), SITE(152592)); f4742(q2_102631, t242021, get(g_102632, NM(603), SITE(152593))); }));
(void)({ const bool t242022 = true; set(q2_102631, NM(1194), Value(t242022), SITE(152594)); t242022; });
}
}
if (truthy(get(q2_102631, NM(778), SITE(152595)))) {
{
(void)({ Value t242024 = get(q2_102631, NM(778), SITE(152598)); ({ const Value t242023 = get(get(self, NM(268), SITE(152596)), NM(66), SITE(152597)); set(t242024, NM(66), t242023, SITE(152599)); t242023; }); });
(void)({ const bool t242027 = ({ double t242026 = ({ double t242025 = (-num(get(get(q2_102631, NM(778), SITE(152600)), NM(321), SITE(152601)))); Jmax(t242025, num(get(get(q2_102631, NM(778), SITE(152602)), NM(322), SITE(152603)))); }); (t242026 > (num(get(g_102632, NM(522), SITE(152604))) * 0.45)); }); set(q2_102631, NM(212), Value(t242027), SITE(152605)); t242027; });
}
}
(void)({ Value t242029; t242029 = ({ const Value t242030 = was_102634; if (t242030.none()) goto L242028; invoke(t242030, NM(710), SITE(152606), nullptr, uint32_t(0)); }); L242028: t242029; });
}
 catch (Thrown& t241973) { (void)t241973; Value e_102636 = t241973.v;
(void)({ const Value t242031 = global(NM(2510), SITE(152607)); ({ const Value t242032[] = {TX(13924), get(get(q2_102631, NM(780), SITE(152608)), NM(603), SITE(152609)), get(e_102636, NM(2831), SITE(152610))}; invoke(t242031, NM(32), SITE(152611), t242032, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 145414
Value w17393(const Call& c) { (void)c;     Value v_103076 = c[0]; 
return Value((num(v_103076) / 2.0));
}
// function 146317
Value w17513(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103455 = c.fn->held_()[0]; const Value p_103485 = c.fn->held_()[1]; const Value b_103484 = c.fn->held_()[2]; const Value id_103490 = c.fn->held_()[3]; const Value g_103482 = c.fn->held_()[4];   
return ({ const Value t244228 = K2_103455; ({ const Value t244229[] = {get(p_103485, NM(152), SITE(154646)), get(b_103484, NM(481), SITE(154647)), get(b_103484, NM(522), SITE(154648)), ({ Obj* t244230 = object(2); copyInto(t244230, get(p_103485, NM(171), SITE(154649))); t244230->put(NM(370), ({ const Value t244237 = ({ Value t244232; t244232 = ({ const Value t244235 = ({ const Value t244233 = get(self, NM(780), SITE(154650)); ({ const Value t244234[] = {id_103490}; invoke(t244233, NM(75), SITE(154651), t244234, uint32_t(1)); }); }); if (t244235.none()) goto L244231; get(t244235, NM(428), SITE(154652)); }); L244231: t244232; }); truthy(t244237) ? t244237 : Value(({ double t244236 = (less(get(g_103482, NM(123), SITE(154653)), Value(0.0), 1) ? 1.0 : (-1.0)); (t244236 * ((Jmod(num(get(b_103484, NM(580), SITE(154654))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t244230}; })}; invoke(t244228, NM(1161), SITE(154655), t244229, uint32_t(4)); }); });
}
// function 149208
Value w17727(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104885 = c.fn->held_()[0]; const Value s2_104848 = c.fn->held_()[1]; const Value st6_104844 = c.fn->held_()[2];   
return ({ const Value t248258 = get(self, NM(1195), SITE(158123)); ({ const Value t248259[] = {self, K2_104885, s2_104848, get(st6_104844, NM(1146), SITE(158124))}; invoke(t248258, NM(1145), SITE(158125), t248259, uint32_t(4)); }); });
}
// constructor 150197
Value w17844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249509 = call(G.sheet6_4974, undefined, nullptr, uint32_t(0)); set(self, NM(158), t249509, SITE(159180)); t249509; });
(void)({ const Value t249510 = call(G.sheet6_4974, undefined, nullptr, uint32_t(0)); set(self, NM(68), t249510, SITE(159181)); t249510; });
(void)({ const Value t249511 = call(G.sheet6_4974, undefined, nullptr, uint32_t(0)); set(self, NM(3717), t249511, SITE(159182)); t249511; });
(void)({ const Value t249512 = call(G.sheet6_4974, undefined, nullptr, uint32_t(0)); set(self, NM(3718), t249512, SITE(159183)); t249512; });
(void)({ const Value t249513 = call(G.sheet6_4974, undefined, nullptr, uint32_t(0)); set(self, NM(584), t249513, SITE(159184)); t249513; });
(void)({ const Value t249514 = call(G.sheet6_4974, undefined, nullptr, uint32_t(0)); set(self, NM(3719), t249514, SITE(159185)); t249514; });
(void)({ const double t249515 = 1.0; set(self, NM(1200), Value(t249515), SITE(159186)); t249515; });
(void)({ const Value t249516 = TX(2); set(self, NM(3720), t249516, SITE(159187)); t249516; });
(void)({ const Value t249517 = construct(G.Clock_4985, nullptr, uint32_t(0)); set(self, NM(2227), t249517, SITE(159188)); t249517; });
(void)({ const Value t249519 = ({ const Value t249518[] = {G.chief_236}; construct(G.Clocks_237, t249518, uint32_t(1)); }); set(self, NM(2371), t249519, SITE(159189)); t249519; });
(void)({ const Value t249520 = TX(2); set(self, NM(1313), t249520, SITE(159190)); t249520; });
(void)({ const double t249521 = 0.0; set(self, NM(81), Value(t249521), SITE(159191)); t249521; });
return self;
}
// function 151001
Value w17899(const Call& c) { (void)c;   const Value l_106053 = c.fn->held_()[0];  const Value t250846 = listOf(c[0]); Value a2_106054 = element(t250846, 0.0); Value b_106055 = element(t250846, 1.0); Value i_106056 = c[1]; 
return (truthy(i_106056) ? ({ const Value t250847 = l_106053; ({ const Value t250848[] = {a2_106054, b_106055}; invoke(t250847, NM(276), SITE(160421), t250848, uint32_t(2)); }); }) : ({ const Value t250849 = l_106053; ({ const Value t250850[] = {a2_106054, b_106055}; invoke(t250849, NM(326), SITE(160422), t250850, uint32_t(2)); }); }));
}
// sit 151804
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value o_106343 = c[0]; Value u_106344 = c[1]; 
(void)({ const Value t251316[] = {o_106343, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t251317 = (9.0 * std::sin((num(u_106344) * 3.4))); (t251317 * ((less(u_106344, Value(0.5), 1) && less(u_106344, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14030), TX(14030)}; call(G.pose3_5062, undefined, t251316, uint32_t(6)); });
(void)({ const double t251318 = 0.62; put(o_106343, Value(3.0), Value(t251318)); t251318; });
(void)({ const double t251319 = G.AN_5042; put(o_106343, Value(4.0), Value(t251319)); t251319; });
(void)({ const double t251320 = (34.0 * G.D6_5023); put(o_106343, Value(5.0), Value(t251320)); t251320; });
(void)({ const double t251321 = 0.44; put(o_106343, Value(6.0), Value(t251321)); t251321; });
(void)({ const double t251322 = G.AN_5042; put(o_106343, Value(7.0), Value(t251322)); t251322; });
(void)({ const double t251323 = (6.0 * G.D6_5023); put(o_106343, Value(8.0), Value(t251323)); t251323; });
return undefined;
}
// call_ 152707
Value f18027(double n3_106631) { Globals& G = *now_; 
return listed({({ const Value t252388[] = {TX(635)}; call(G.has6_5084, undefined, t252388, uint32_t(1)); }), ({ const Value t252389[] = {TX(635), Value(n3_106631)}; call(G.act_5081, undefined, t252389, uint32_t(2)); }), ({ const Value t252390[] = {TX(2)}; call(G.has6_5084, undefined, t252390, uint32_t(1)); })});
}
// function 155377
Value w18221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_108016 = c.fn->held_()[0]; const double e_108088 = num(c.fn->held_()[1]); const Value M7_108085 = c.fn->held_()[2]; const double cw_108087 = num(c.fn->held_()[3]); const Value side8_108032 = c.fn->held_()[4]; const Value h4_108018 = c.fn->held_()[5]; const Value f3_108023 = c.fn->held_()[6]; const double y_108084 = num(c.fn->held_()[7]); const Value own9_108082 = c.fn->held_()[8];  Value q2_108093 = c[0]; Value i_108094 = c[1]; 
return ({ const Value t256827[] = {x_108016, q2_108093, Value(((e_108088 + 10.0) - ((num(lengthOf(M7_108085, SITE(165692))) - num(i_108094)) * cw_108087))), Value((truthy(side8_108032) ? ((num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165693)))) + 30.0) : (y_108084 + (truthy(({ const Value t256828 = own9_108082; !truthy(t256828) ? t256828 : Value(equal(get(self, NM(83), SITE(165694)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165695))}; call(G.figure_105, undefined, t256827, uint32_t(6)); });
}
// flat12 155401
Value w18223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_108016 = c.fn->held_()[0]; const Value dt_108015 = c.fn->held_()[1]; const Value mo_108043 = c.fn->held_()[2]; const double k_108052 = num(c.fn->held_()[3]); const double high4_108035 = num(c.fn->held_()[4]); const Value w_108017 = c.fn->held_()[5]; const Value hh_108019 = c.fn->held_()[6]; const Value lane3_108056 = c.fn->held_()[7]; const Value ve_108058 = c.fn->held_()[8]; const Value t_108013 = c.fn->held_()[9]; const Value top3_108034 = c.fn->held_()[10]; const double eye5_108053 = num(c.fn->held_()[11]); const bool on14_108041 = truthy(c.fn->held_()[12]); const Value cam_108042 = c.fn->held_()[13]; const double k0_108039 = num(c.fn->held_()[14]); const Value FIN_108020 = c.fn->held_()[15]; const Value X_108054 = c.fn->held_()[16]; const Value end2_108021 = c.fn->held_()[17]; const Value sky3_108038 = c.fn->held_()[18]; const Value wide4_108024 = c.fn->held_()[19]; const Value h4_108018 = c.fn->held_()[20]; const Value f3_108023 = c.fn->held_()[21]; const double H7_108036 = num(c.fn->held_()[22]); const Value rival_108014 = c.fn->held_()[23]; const Value pos_108022 = c.fn->held_()[24]; const Value sc_108040 = c.fn->held_()[25]; const bool help_108057 = truthy(c.fn->held_()[26]); const Value a2_108044 = c.fn->held_()[27];   
if (less(get(self, NM(2450), SITE(165696)), Value(0.01), 1)) {
{
(void)({ const Value t256829 = x_108016; invoke(t256829, NM(35), SITE(165697), nullptr, uint32_t(0)); });
(void)({ const Value t256830 = x_108016; ({ const Value t256831[] = {Value((({ double t256833 = std::sin((num(({ const Value t256832 = G.TICK_248; invoke(t256832, NM(219), SITE(165698), nullptr, uint32_t(0)); })) * 0.09)); (t256833 * num(get(self, NM(2450), SITE(165699)))); }) * 7.0)), Value((({ double t256835 = std::cos((num(({ const Value t256834 = G.TICK_248; invoke(t256834, NM(219), SITE(165700), nullptr, uint32_t(0)); })) * 0.13)); (t256835 * num(get(self, NM(2450), SITE(165701)))); }) * 5.0))}; invoke(t256830, NM(187), SITE(165702), t256831, uint32_t(2)); }); });
(void)({ const Value t256836 = self; const Value t256838 = get(t256836, NM(2450), SITE(165703)); const double t256839 = (num(t256838) * (1.0 - (num(dt_108015) * 3.0))); set(t256836, NM(2450), Value(t256839), SITE(165704)); t256839; });
}
} else {
{
(void)({ const Value t256840 = x_108016; invoke(t256840, NM(35), SITE(165705), nullptr, uint32_t(0)); });
if (truthy(get(mo_108043, NM(220), SITE(165706)))) {
(void)({ const Value t256841 = x_108016; ({ const Value t256842[] = {get(mo_108043, NM(482), SITE(165707)), get(mo_108043, NM(483), SITE(165708))}; invoke(t256841, NM(187), SITE(165709), t256842, uint32_t(2)); }); });
}
}
}
Value smear_108098 = ({ const Value t256843 = mo_108043; ({ const Value t256844[] = {Value(k_108052)}; invoke(t256843, NM(618), SITE(165710), t256844, uint32_t(1)); }); }); double thin4_108099 = (1.0 / (1.0 + (num(smear_108098) / 9.0)));
(void)({ const Value t256845 = x_108016; invoke(t256845, NM(119), SITE(165711), nullptr, uint32_t(0)); });
(void)({ const Value t256846 = x_108016; ({ const Value t256847[] = {Value(0.0), Value(high4_108035), w_108017, Value((num(hh_108019) - high4_108035))}; invoke(t256846, NM(120), SITE(165712), t256847, uint32_t(4)); }); });
(void)({ const Value t256848 = x_108016; invoke(t256848, NM(121), SITE(165713), nullptr, uint32_t(0)); });
double foot8_108100 = (num(element(lane3_108056, 0.0)) - (0.85 * k_108052));
if (truthy(ve_108058)) {
{
(void)({ const Value t256850 = ({ const Value t256849 = get(t_108013, NM(1527), SITE(165714)); !t256849.none() ? t256849 : Value((num(get(t_108013, NM(1992), SITE(165715))) / 3.6)); }); set(ve_108058, NM(296), t256850, SITE(165716)); t256850; });
Value b_108105 = made(SHAPE(2235), {Value(0.0), Value(high4_108035), w_108017, Value((num(hh_108019) - high4_108035))}); double ms_108106 = Jmin(1.0, ((0.5 * (foot8_108100 - num(top3_108034))) / (1.92 * k_108052)));
(void)({ const Value t256851 = ve_108058; ({ const Value t256852[] = {x_108016, b_108105, made(SHAPE(2516), {element(lane3_108056, 1.0), Value((foot8_108100 - (0.25 * k_108052))), Value(k_108052), Value(eye5_108053), (on14_108041 ? get(cam_108042, NM(81), SITE(165717)) : Value(0.36)), Value(k0_108039)})}; invoke(t256851, NM(158), SITE(165718), t256852, uint32_t(3)); }); });
(void)({ const Value t256853 = ve_108058; ({ const Value t256854[] = {Value(foot8_108100), FIN_108020, Value((k_108052 * ms_108106))}; invoke(t256853, NM(1851), SITE(165719), t256854, uint32_t(3)); }); });
(void)({ const Value t256855 = ve_108058; ({ const Value t256856[] = {Value(foot8_108100), hh_108019}; invoke(t256855, NM(175), SITE(165720), t256856, uint32_t(2)); }); });
(void)({ const Value t256857 = ve_108058; ({ const Value t256858[] = {FIN_108020, Value(k_108052)}; invoke(t256857, NM(1224), SITE(165721), t256858, uint32_t(2)); }); });
(void)({ const Value t256859 = ve_108058; ({ const Value t256860[] = {listed({listed({element(lane3_108056, 0.0), Value(5.0)}), listed({element(lane3_108056, 1.0), Value(6.0)})}), Value(k_108052)}; invoke(t256859, NM(1978), SITE(165722), t256860, uint32_t(2)); }); });
(void)({ const Value t256861 = ve_108058; ({ const Value t256862[] = {x_108016, Value(0.0), Value(k_108052), Value(foot8_108100)}; invoke(t256861, NM(1622), SITE(165723), t256862, uint32_t(4)); }); });
}
}
double m0_108101 = (std::floor((eye5_108053 / 5.0)) * 5.0);
if (truthy(get(mo_108043, NM(220), SITE(165724)))) {
{
(void)({ const Value t256863 = mo_108043; ({ const Value t256864[] = {x_108016, X_108054, Value(eye5_108053), Value(k_108052), w_108017, add(element(lane3_108056, 0.0), Value(9.0)), Value((num(element(lane3_108056, 1.0)) - 9.0)), (truthy(ve_108058) ? get(ve_108058, NM(1170), SITE(165725)) : TX(14093)), Value(7.0)}; invoke(t256863, NM(611), SITE(165726), t256864, uint32_t(9)); }); });
(void)({ const Value t256865 = mo_108043; ({ const Value t256866[] = {x_108016, X_108054, Value(eye5_108053), Value(k_108052), w_108017, add(element(lane3_108056, 1.0), Value(9.0)), add(hh_108019, Value(4.0)), (truthy(ve_108058) ? get(ve_108058, NM(1170), SITE(165727)) : TX(14093)), Value(3.0)}; invoke(t256865, NM(611), SITE(165728), t256866, uint32_t(9)); }); });
}
}
Value plain12_108102 = ({ const Value t256871 = ({ Value t256868; t256868 = ({ const Value t256870 = get(({ const Value t256869 = ve_108058; if (t256869.none()) goto L256867; get(t256869, NM(1204), SITE(165729)); }), NM(1903), SITE(165730)); if (t256870.none()) goto L256867; get(t256870, NM(1520), SITE(165731)); }); L256867: t256868; }); !truthy(t256871) ? t256871 : get(get(ve_108058, NM(1204), SITE(165732)), NM(1903), SITE(165733)); });
(void)({ const Value t256872 = lane3_108056; ({ const Value t256873[] = {Value(function(w18224, "", 2, {ve_108058, x_108016, plain12_108102, X_108054, w_108017, end2_108021, Value(k_108052), Value(m0_108101), Value(eye5_108053), Value(thin4_108099), smear_108098, FIN_108020}, 2))}; invoke(t256872, NM(21), SITE(165734), t256873, uint32_t(1)); }); });

(void)({ Value t256874 = get(G.C_30, NM(215), SITE(165735)); f18225(Value(0.0), t256874, TX(2927), listed({Value(2.0), Value(3.0)}), X_108054, w_108017, x_108016, sky3_108038, ve_108058, foot8_108100, wide4_108024, h4_108018, lane3_108056, f3_108023, t_108013, eye5_108053, k_108052); });
(void)({ Value t256875 = get(G.C_30, NM(39), SITE(165736)); f18225(FIN_108020, t256875, TX(2910), listed({Value(5.0), Value(4.0)}), X_108054, w_108017, x_108016, sky3_108038, ve_108058, foot8_108100, wide4_108024, h4_108018, lane3_108056, f3_108023, t_108013, eye5_108053, k_108052); });
(void)({ Value t256876 = add(FIN_108020, Value((num(get(get(self, NM(1565), SITE(165737)), NM(2024), SITE(165738))) * 0.6))); Value t256877 = get(G.C_30, NM(32), SITE(165739)); f18225(t256876, t256877, TX(14094), listed({Value(2.0), Value(5.0)}), X_108054, w_108017, x_108016, sky3_108038, ve_108058, foot8_108100, wide4_108024, h4_108018, lane3_108056, f3_108023, t_108013, eye5_108053, k_108052); });
if (({ double t256878 = f18222(end2_108021, eye5_108053, k_108052); less(Value(t256878), add(w_108017, Value(40.0)), 0); })) {
{
double p_108117 = f18222(end2_108021, eye5_108053, k_108052); Value low9_108118 = (on14_108041 ? add(element(lane3_108056, 0.0), Value(1.0)) : h4_108018); Value under13_108119 = ({ const Value t256879 = wide4_108024; !truthy(t256879) ? t256879 : Value(((p_108117 + 14.0) > (num(w_108017) - num(get(f3_108023, NM(1683), SITE(165740)))))); });
if (!truthy(ve_108058)) {
{
(void)({ const Value t256880 = get(G.C_30, NM(602), SITE(165741)); set(x_108016, NM(27), t256880, SITE(165742)); t256880; });
(void)({ const Value t256881 = x_108016; ({ const Value t256882[] = {Value(p_108117), Value((num(top3_108034) - 4.0)), w_108017, Value((H7_108036 + 8.0))}; invoke(t256881, NM(46), SITE(165743), t256882, uint32_t(4)); }); });
}
}
if (on14_108041) {
{
(void)({ const Value t256883 = TX(795); set(x_108016, NM(27), t256883, SITE(165744)); t256883; });
(void)({ const Value t256884 = x_108016; ({ const Value t256885[] = {Value(p_108117), element(lane3_108056, 1.0), w_108017, Value(1.0)}; invoke(t256884, NM(46), SITE(165745), t256885, uint32_t(4)); }); });
}
}
(void)({ const Value t256886 = get(G.C_30, NM(24), SITE(165746)); set(x_108016, NM(289), t256886, SITE(165747)); t256886; });
(void)({ const double t256887 = 2.0; set(x_108016, NM(290), Value(t256887), SITE(165748)); t256887; });
if (truthy(under13_108119)) {
(void)({ const double t256888 = 0.25; set(x_108016, NM(30), Value(t256888), SITE(165749)); t256888; });
}
(void)({ const Value t256889 = x_108016; invoke(t256889, NM(119), SITE(165750), nullptr, uint32_t(0)); });
(void)({ const Value t256890 = x_108016; ({ const Value t256891[] = {Value(p_108117), sky3_108038}; invoke(t256890, NM(326), SITE(165751), t256891, uint32_t(2)); }); });
(void)({ const Value t256892 = x_108016; ({ const Value t256893[] = {Value(p_108117), low9_108118}; invoke(t256892, NM(276), SITE(165752), t256893, uint32_t(2)); }); });
{ Value y_108121 = sky3_108038;
for (; ({ Value t256895 = y_108121; less(t256895, Value((num(low9_108118) - 8.0)), 0); }); (void)(y_108121 = add(y_108121, Value(9.0)))) {
{
(void)({ const Value t256896 = x_108016; ({ const Value t256897[] = {Value(p_108117), add(y_108121, Value(9.0))}; invoke(t256896, NM(326), SITE(165753), t256897, uint32_t(2)); }); });
(void)({ const Value t256898 = x_108016; ({ const Value t256899[] = {Value((p_108117 + 9.0)), y_108121}; invoke(t256898, NM(276), SITE(165754), t256899, uint32_t(2)); }); });
}
} }
(void)({ const Value t256900 = x_108016; invoke(t256900, NM(291), SITE(165755), nullptr, uint32_t(0)); });
(void)({ const double t256901 = 1.0; set(x_108016, NM(30), Value(t256901), SITE(165756)); t256901; });
(void)({ const Value t256903 = ({ const Value t256902[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256902, uint32_t(2)); }); set(x_108016, NM(26), t256903, SITE(165757)); t256903; });
(void)({ const Value t256904 = get(G.C_30, NM(24), SITE(165758)); set(x_108016, NM(27), t256904, SITE(165759)); t256904; });
bool late3_108120 = ((p_108117 + 62.0) > (num(w_108017) - num(get(f3_108023, NM(61), SITE(165760)))));
if (late3_108120) {
(void)({ const Value t256905 = TX(9); set(x_108016, NM(31), t256905, SITE(165761)); t256905; });
}
if (truthy(under13_108119)) { (void)0.0;
 } else { if (truthy(ve_108058)) { (void)({ const Value t256906 = ve_108058; ({ const Value t256907[] = {x_108016, TX(14095), Value((late3_108120 ? (p_108117 - 6.0) : (p_108117 + 14.0))), add(sky3_108038, Value(12.0)), get(G.C_30, NM(24), SITE(165762))}; invoke(t256906, NM(39), SITE(165763), t256907, uint32_t(5)); }); });
 } else { (void)({ const Value t256908 = x_108016; ({ const Value t256909[] = {TX(14095), Value((late3_108120 ? (p_108117 - 6.0) : (p_108117 + 14.0))), add(sky3_108038, Value(12.0))}; invoke(t256908, NM(33), SITE(165764), t256909, uint32_t(3)); }); });
 }
 }
(void)({ const Value t256910 = TX(13); set(x_108016, NM(31), t256910, SITE(165765)); t256910; });
}
}
if ((f18222(Value((-G.BACK6_5127)), eye5_108053, k_108052) > (-40.0))) {
{
double p_108122 = f18222(Value((-G.BACK6_5127)), eye5_108053, k_108052); Value low9_108123 = (on14_108041 ? element(lane3_108056, 1.0) : h4_108018);
if (!truthy(ve_108058)) {
{
(void)({ const Value t256911 = get(G.C_30, NM(602), SITE(165766)); set(x_108016, NM(27), t256911, SITE(165767)); t256911; });
(void)({ const Value t256912 = x_108016; ({ const Value t256913[] = {Value(0.0), Value((num(top3_108034) - 4.0)), Value(Jmax(0.0, p_108122)), Value((H7_108036 + 8.0))}; invoke(t256912, NM(46), SITE(165768), t256913, uint32_t(4)); }); });
}
}
(void)({ const Value t256914 = get(G.C_30, NM(24), SITE(165769)); set(x_108016, NM(289), t256914, SITE(165770)); t256914; });
(void)({ const double t256915 = 2.0; set(x_108016, NM(290), Value(t256915), SITE(165771)); t256915; });
(void)({ const Value t256916 = x_108016; invoke(t256916, NM(119), SITE(165772), nullptr, uint32_t(0)); });
(void)({ const Value t256917 = x_108016; ({ const Value t256918[] = {Value(p_108122), sky3_108038}; invoke(t256917, NM(326), SITE(165773), t256918, uint32_t(2)); }); });
(void)({ const Value t256919 = x_108016; ({ const Value t256920[] = {Value(p_108122), low9_108123}; invoke(t256919, NM(276), SITE(165774), t256920, uint32_t(2)); }); });
{ Value y_108124 = sky3_108038;
for (; ({ Value t256922 = y_108124; less(t256922, Value((num(low9_108123) - 8.0)), 0); }); (void)(y_108124 = add(y_108124, Value(9.0)))) {
{
(void)({ const Value t256923 = x_108016; ({ const Value t256924[] = {Value(p_108122), y_108124}; invoke(t256923, NM(326), SITE(165775), t256924, uint32_t(2)); }); });
(void)({ const Value t256925 = x_108016; ({ const Value t256926[] = {Value((p_108122 - 9.0)), add(y_108124, Value(9.0))}; invoke(t256925, NM(276), SITE(165776), t256926, uint32_t(2)); }); });
}
} }
(void)({ const Value t256927 = x_108016; invoke(t256927, NM(291), SITE(165777), nullptr, uint32_t(0)); });
(void)({ const Value t256929 = ({ const Value t256928[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256928, uint32_t(2)); }); set(x_108016, NM(26), t256929, SITE(165778)); t256929; });
(void)({ const Value t256930 = get(G.C_30, NM(24), SITE(165779)); set(x_108016, NM(27), t256930, SITE(165780)); t256930; });
if (truthy(ve_108058)) { (void)({ const Value t256931 = ve_108058; ({ const Value t256932[] = {x_108016, TX(14096), Value((p_108122 + 6.0)), add(sky3_108038, Value(12.0)), get(G.C_30, NM(24), SITE(165781))}; invoke(t256931, NM(39), SITE(165782), t256932, uint32_t(5)); }); });
 } else { (void)({ const Value t256933 = x_108016; ({ const Value t256934[] = {TX(14096), Value((p_108122 + 6.0)), add(sky3_108038, Value(12.0))}; invoke(t256933, NM(33), SITE(165783), t256934, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_108014)) {
{
(void)({ Value t256951 = get(rival_108014, NM(83), SITE(165784)); double t256952 = f18222(get(rival_108014, NM(1912), SITE(165785)), eye5_108053, k_108052); Value t256953 = element(lane3_108056, 0.0); Value t256954 = get(rival_108014, NM(1912), SITE(165786)); f5390(x_108016, t256951, t256952, t256953, k_108052, t256954, made(SHAPE(2517), {Value(true), ({ const Value t256936 = rival_108014; Value t256935 = get(t256936, NM(3823), SITE(165787)); if (!truthy(t256935)) { t256935 = ({ const Value t256937[] = {get(rival_108014, NM(83), SITE(165789)), get(({ const Value t256939 = rival_108014; Value t256938 = get(t256939, NM(1232), SITE(165790)); if (!truthy(t256938)) { t256938 = ({ const Value t256940[] = {get(rival_108014, NM(83), SITE(165792)), ({ const Value t256941[] = {get(rival_108014, NM(91), SITE(165793))}; call(G.idOf_384, undefined, t256941, uint32_t(1)); })}; call(G.other_387, undefined, t256940, uint32_t(2)); }); set(t256939, NM(1232), t256938, SITE(165791)); } t256938; }), NM(186), SITE(165794))}; call(G.racer_729, undefined, t256937, uint32_t(2)); }); set(t256936, NM(3823), t256935, SITE(165788)); } t256935; }), (truthy(ve_108058) ? ({ 0.0; undefined; }) : TX(14097)), ({ const Value t256943 = rival_108014; Value t256942 = get(t256943, NM(1232), SITE(165795)); if (!truthy(t256942)) { t256942 = ({ const Value t256944[] = {get(rival_108014, NM(83), SITE(165797)), ({ const Value t256945[] = {get(rival_108014, NM(91), SITE(165798))}; call(G.idOf_384, undefined, t256945, uint32_t(1)); })}; call(G.other_387, undefined, t256944, uint32_t(2)); }); set(t256943, NM(1232), t256942, SITE(165796)); } t256942; }), (truthy(get(mo_108043, NM(220), SITE(165805))) ? ({ const Value t256946 = mo_108043; ({ const Value t256947[] = {({ const Value t256948 = mo_108043; ({ const Value t256949[] = {get(rival_108014, NM(1912), SITE(165799)), dt_108015}; invoke(t256948, NM(721), SITE(165800), t256949, uint32_t(2)); }); }), get(element(get(({ Value t256950 = G.ART2_708; element(t256950, get(rival_108014, NM(83), SITE(165801))); }), NM(236), SITE(165802)), 0.0), NM(61), SITE(165803))}; invoke(t256946, NM(1589), SITE(165804), t256947, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t256956 = ({ const Value t256955[] = {Value(12.0)}; call(G.F_31, undefined, t256955, uint32_t(1)); }); set(x_108016, NM(26), t256956, SITE(165806)); t256956; });
(void)({ const Value t256957 = get(G.C_30, NM(215), SITE(165807)); set(x_108016, NM(27), t256957, SITE(165808)); t256957; });
double rx_108125 = f18222(get(rival_108014, NM(1912), SITE(165809)), eye5_108053, k_108052);
if (((!truthy(get(G.HUD_71, NM(474), SITE(165810))) && ((rx_108125 < 0.0) || less(Value(rx_108125), add(w_108017, Value(60.0)), 1))) && less(get(t_108013, NM(1913), SITE(165811)), Value(3.0), 0))) {
{
(void)({ const Value t256958 = ((rx_108125 < 0.0) ? TX(13) : TX(9)); set(x_108016, NM(31), t256958, SITE(165812)); t256958; });
if (truthy(ve_108058)) {
(void)({ const Value t256959 = ve_108058; ({ const Value t256960[] = {x_108016, glue({get(rival_108014, NM(91), SITE(165813)), TX(67), ({ const Value t256961 = Value(std::fabs((num(get(rival_108014, NM(1912), SITE(165814))) - num(pos_108022)))); ({ const Value t256962[] = {Value(0.0)}; invoke(t256961, NM(437), SITE(165815), t256962, uint32_t(1)); }); }), TX(14089), ((rx_108125 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t256964 = ((rx_108125 < 0.0) ? get(f3_108023, NM(3874), SITE(165816)) : Value(({ double t256963 = (num(w_108017) - ((less(get(t_108013, NM(1913), SITE(165817)), Value(2.0), 2) && less(pos_108022, Value(40.0), 0)) ? (truthy(wide4_108024) ? 70.0 : 90.0) : 0.0)); (t256963 - num(get(f3_108023, NM(1683), SITE(165818)))); }))); (num(t256964) - num((truthy(get(mo_108043, NM(220), SITE(165820))) ? get(mo_108043, NM(482), SITE(165819)) : Value(0.0)))); })), Value(({ double t256965 = (num(element(lane3_108056, 0.0)) - 8.0); (t256965 - num((truthy(get(mo_108043, NM(220), SITE(165822))) ? get(mo_108043, NM(483), SITE(165821)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(165823))}; invoke(t256959, NM(39), SITE(165824), t256960, uint32_t(5)); }); });
} else {
(void)({ const Value t256966 = x_108016; ({ const Value t256967[] = {glue({get(rival_108014, NM(91), SITE(165825)), TX(67), ({ const Value t256968 = Value(std::fabs((num(get(rival_108014, NM(1912), SITE(165826))) - num(pos_108022)))); ({ const Value t256969[] = {Value(0.0)}; invoke(t256968, NM(437), SITE(165827), t256969, uint32_t(1)); }); }), TX(14089), ((rx_108125 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t256971 = ((rx_108125 < 0.0) ? get(f3_108023, NM(3874), SITE(165828)) : Value(({ double t256970 = (num(w_108017) - ((less(get(t_108013, NM(1913), SITE(165829)), Value(2.0), 2) && less(pos_108022, Value(40.0), 0)) ? (truthy(wide4_108024) ? 70.0 : 90.0) : 0.0)); (t256970 - num(get(f3_108023, NM(1683), SITE(165830)))); }))); (num(t256971) - num((truthy(get(mo_108043, NM(220), SITE(165832))) ? get(mo_108043, NM(482), SITE(165831)) : Value(0.0)))); })), Value(({ double t256972 = (num(element(lane3_108056, 0.0)) - 8.0); (t256972 - num((truthy(get(mo_108043, NM(220), SITE(165834))) ? get(mo_108043, NM(483), SITE(165833)) : Value(0.0)))); }))}; invoke(t256966, NM(33), SITE(165835), t256967, uint32_t(3)); }); });
}
(void)({ const Value t256973 = TX(13); set(x_108016, NM(31), t256973, SITE(165836)); t256973; });
}
}
}
}
Value v_108104 = get(self, NM(545), SITE(165837));
(void)({ const double t256974 = eye5_108053; set(self, NM(287), Value(t256974), SITE(165838)); t256974; });
(void)({ const double t256975 = k_108052; set(v_108104, NM(152), Value(t256975), SITE(165839)); t256975; });
(void)({ const Value t256976 = element(lane3_108056, 1.0); set(v_108104, NM(8), t256976, SITE(165840)); t256976; });
(void)({ const Value t256977 = w_108017; set(v_108104, NM(4), t256977, SITE(165841)); t256977; });
(void)({ const Value t256978 = h4_108018; set(v_108104, NM(140), t256978, SITE(165842)); t256978; });
(void)({ const Value t256979 = sc_108040; ({ const Value t256980[] = {x_108016, v_108104}; invoke(t256979, NM(1507), SITE(165843), t256980, uint32_t(2)); }); });
(void)({ const Value t256981 = sc_108040; ({ const Value t256982[] = {x_108016, v_108104, made(SHAPE(2518), {get(mo_108043, NM(448), SITE(165844)), get(mo_108043, NM(698), SITE(165845))})}; invoke(t256981, NM(1146), SITE(165846), t256982, uint32_t(3)); }); });
(void)({ const Value t256983 = sc_108040; ({ const Value t256984[] = {x_108016, v_108104}; invoke(t256983, NM(149), SITE(165847), t256984, uint32_t(2)); }); });
if (help_108057) {
{
(void)({ const Value t256985 = x_108016; invoke(t256985, NM(35), SITE(165848), nullptr, uint32_t(0)); });
(void)({ double t256987 = f18222(get(get(self, NM(1924), SITE(165849)), NM(103), SITE(165850)), eye5_108053, k_108052); Value t256988 = ({ Value t256986 = element(lane3_108056, 1.0); add(t256986, Value((truthy(wide4_108024) ? 15.0 : 9.0))); }); f4790(x_108016, t256987, t256988, (k_108052 * 1.1), get(self, NM(1924), SITE(165851)), undefined); });
(void)({ const Value t256989 = x_108016; invoke(t256989, NM(40), SITE(165852), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_108058)) {
(void)({ const Value t256990 = ve_108058; ({ const Value t256991[] = {Value(({ double t256992 = f18222(pos_108022, eye5_108053, k_108052); (t256992 - ((num(lengthOf(a2_108044, SITE(165853))) / 2.0) * k_108052)); })), element(lane3_108056, 1.0), Value(k_108052), lengthOf(a2_108044, SITE(165854)), Value((less(get(get(ve_108058, NM(1204), SITE(165855)), NM(66), SITE(165856)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t256990, NM(149), SITE(165857), t256991, uint32_t(5)); }); });
}
(void)({ const Value t256993 = x_108016; invoke(t256993, NM(40), SITE(165858), nullptr, uint32_t(0)); });
return Value(true);
}
// function 156341
Value w18320(const Call& c) { (void)c;     const Value t257873 = listOf(c[0]); Value n3_108427 = element(t257873, 0.0); Value k_108428 = c[1]; 
return listed({k_108428, n3_108427});
}
// n3 156446
Value f18337(Value m3_108475, bool ft_108468) { 
return (ft_108468 ? add(({ const Value t258029 = Value((num(m3_108475) * 3.2808)); ({ const Value t258030[] = {Value(1.0)}; invoke(t258029, NM(437), SITE(166871), t258030, uint32_t(1)); }); }), TX(2044)) : add(({ const Value t258031 = m3_108475; ({ const Value t258032[] = {Value(2.0)}; invoke(t258031, NM(437), SITE(166872), t258032, uint32_t(1)); }); }), TX(1966)));
}
// shove 157597
Value w18422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108749 = c[0]; 
(void)({ const Value t258829 = self; const Value t258831 = get(t258829, NM(8), SITE(167616)); const Value t258832 = add(t258831, m3_108749); set(t258829, NM(8), t258832, SITE(167617)); t258832; });
return undefined;
}
// constructor 157996
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108891 = c[0]; Value track3_108892 = c[1]; Value level2_108893 = c[2]; Value r4_108894 = c[3]; 
Value q2_108895 = ({ const Value t259238 = f5451(get(p_108891, NM(532), SITE(167926))); set(self, NM(780), t259238, SITE(167927)); t259238; }); Value S44_108896 = ({ const Value t259240 = ({ const Value t259239[] = {level2_108893, get(track3_108892, NM(85), SITE(167928)), get(p_108891, NM(532), SITE(167929))}; call(G.skillOf_5284, undefined, t259239, uint32_t(3)); }); set(self, NM(857), t259240, SITE(167930)); t259240; }); Value D11_108897 = ({ const Value t259241 = get(p_108891, NM(425), SITE(167931)); set(self, NM(425), t259241, SITE(167932)); t259241; });
(void)({ const Value t259242 = track3_108892; set(self, NM(1565), t259242, SITE(167933)); t259242; });
(void)({ const Value t259243 = get(p_108891, NM(532), SITE(167934)); set(self, NM(532), t259243, SITE(167935)); t259243; });
(void)({ const Value t259244 = get(D11_108897, NM(91), SITE(167936)); set(self, NM(91), t259244, SITE(167937)); t259244; });
(void)({ const Value t259245 = get(q2_108895, NM(91), SITE(167938)); set(self, NM(1146), t259245, SITE(167939)); t259245; });
(void)({ const Value t259247 = ({ const Value t259246 = get(p_108891, NM(2011), SITE(167940)); truthy(t259246) ? t259246 : get(q2_108895, NM(2011), SITE(167941)); }); set(self, NM(2011), t259247, SITE(167942)); t259247; });
(void)({ const Value t259249 = ({ const Value t259248 = get(p_108891, NM(449), SITE(167943)); truthy(t259248) ? t259248 : Value(1.0); }); set(self, NM(449), t259249, SITE(167944)); t259249; });
(void)({ const Value t259250 = get(q2_108895, NM(85), SITE(167945)); set(self, NM(85), t259250, SITE(167946)); t259250; });
(void)({ const Value t259251 = get(q2_108895, NM(62), SITE(167947)); set(self, NM(4), t259251, SITE(167948)); t259251; });
(void)({ const Value t259252 = r4_108894; set(self, NM(61), t259252, SITE(167949)); t259252; });
(void)({ const Value t259254 = ({ const Value t259253[] = {get(p_108891, NM(532), SITE(167950)), get(self, NM(2011), SITE(167951))}; construct(G.Motor_5278, t259253, uint32_t(2)); }); set(self, NM(302), t259254, SITE(167952)); t259254; });
(void)({ const Value t259258 = ({ const Value t259255[] = {({ Value t259257 = ({ Value t259256 = get(S44_108896, NM(183), SITE(167953)); add(t259256, Value((0.02 * (num(get(D11_108897, NM(2997), SITE(167954))) - 0.5)))); }); add(t259257, Value((0.008 * (num(call(r4_108894, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t259255, uint32_t(3)); }); set(self, NM(183), t259258, SITE(167955)); t259258; });
(void)({ const Value t259261 = ({ const Value t259259[] = {({ Value t259260 = get(S44_108896, NM(392), SITE(167956)); add(t259260, Value((0.05 * (num(get(D11_108897, NM(2997), SITE(167957))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t259259, uint32_t(3)); }); set(self, NM(1159), t259261, SITE(167958)); t259261; });
(void)({ const Value t259265 = ({ Value t259262 = get(self, NM(183), SITE(167959)); Value t259263 = get(self, NM(1159), SITE(167960)); Value t259264 = get(self, NM(2011), SITE(167961)); f5452(q2_108895, track3_108892, t259262, t259263, t259264, get(track3_108892, NM(2020), SITE(167962)), undefined); }); set(self, NM(142), t259265, SITE(167963)); t259265; });
(void)({ const double t259268 = ({ Value t259267 = get(self, NM(183), SITE(167964)); (num(t259267) * num(({ const Value t259266[] = {q2_108895, Value(0.0), get(track3_108892, NM(2020), SITE(167965)), get(self, NM(2011), SITE(167966))}; call(G.sideOf2_5276, undefined, t259266, uint32_t(4)); }))); }); set(self, NM(260), Value(t259268), SITE(167967)); t259268; });
(void)({ const Value t259269 = global(NM(50), SITE(167968)); ({ const Value t259270[] = {self, made(SHAPE(2541), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t259271[] = {get(p_108891, NM(532), SITE(167969))}; call(G.softOf_5292, undefined, t259271, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_108894, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_108894, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t259273 = ({ double t259272 = (0.5 * num(get(S44_108896, NM(3053), SITE(167970)))); (t259272 * (1.25 - (0.5 * num(get(D11_108897, NM(1148), SITE(167971)))))); }); (t259273 + (0.07 * (num(call(r4_108894, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_108896, NM(3942), SITE(167972)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t259269, NM(55), SITE(167973), t259270, uint32_t(2)); }); });
(void)({ const Value t259274 = get(self, NM(302), SITE(167974)); ({ const Value t259275[] = {({ const Value t259276[] = {Value(({ double t259277 = (0.45 + (0.1 * num(level2_108893))); (t259277 + (0.3 * (num(get(D11_108897, NM(1148), SITE(167975))) - 0.5))); }))}; call(G.clamp4_264, undefined, t259276, uint32_t(1)); })}; invoke(t259274, NM(3943), SITE(167976), t259275, uint32_t(1)); }); });
return self;
}
// function 158515
Value w18494(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_109177 = c.fn->held_()[0]; const double id_109181 = num(c.fn->held_()[1]); const Value H7_109185 = c.fn->held_()[2];  Value p_109187 = c[0]; Value k_109188 = c[1]; 
return ({ const Value t259921 = n3_109177; ({ const Value t259922[] = {({ Arr* t259923 = array(8); t259923->push(get(G.SAY4_5216, NM(3959), SITE(168625))); t259923->push(Value(id_109181)); t259923->push(k_109188); t259923->push(get(p_109187, NM(532), SITE(168626))); t259923->push(Value(Jround(num(get(p_109187, NM(2011), SITE(168627)))))); t259923->push(Value(Jround((num(({ const Value t259924 = get(p_109187, NM(449), SITE(168628)); truthy(t259924) ? t259924 : Value(1.0); })) * 10000.0)))); t259923->push(({ const Value t259925 = G.DRIVERS_5285; ({ const Value t259926[] = {get(p_109187, NM(425), SITE(168629))}; invoke(t259925, NM(229), SITE(168630), t259926, uint32_t(1)); }); })); spread(t259923, ({ const Value t259927[] = {({ Value t259930 = add(({ const Value t259928[] = {(truthy(get(element(get(H7_109185, NM(995), SITE(168635)), k_109188), NM(110), SITE(168636))) ? add(TX(4768), get(element(get(H7_109185, NM(995), SITE(168631)), k_109188), NM(110), SITE(168632))) : get(element(get(H7_109185, NM(995), SITE(168633)), k_109188), NM(186), SITE(168634)))}; call(G.coatText_5191, undefined, t259928, uint32_t(1)); }), TX(254)); add(t259930, ({ const Value t259929 = get(p_109187, NM(717), SITE(168637)); truthy(t259929) ? t259929 : TX(2); })); })}; call(G.spell2_5231, undefined, t259927, uint32_t(1)); })); Value{t259923}; })}; invoke(t259921, NM(2356), SITE(168638), t259922, uint32_t(1)); }); });
}
// smile 159116
Value w18558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260626 = G.SMILE_5336; ({ const Value t260627[] = {({ const Value t260628[] = {get(self, NM(1146), SITE(169529))}; call(G.bodyOf_127, undefined, t260628, uint32_t(1)); })}; invoke(t260626, NM(84), SITE(169530), t260627, uint32_t(1)); }); });
}
// on 159128
Value w18561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_109387 = c[0]; Value t260632 = c[1]; if (t260632.undef()) t260632 = Value(object()); Value d_109388 = t260632; 
Value k_109389 = ({ const Value t260633 = element(G.NAMES10_5343, e_109387); truthy(t260633) ? t260633 : e_109387; });
if (!truthy(({ const Value t260634 = self; invoke(t260634, NM(4011), SITE(169538), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t260635 = self; invoke(t260635, NM(504), SITE(169539), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109390 = get(self, NM(219), SITE(169540)); Value p_109391 = get(self, NM(3034), SITE(169541)); Value W9_109392 = get(self, NM(110), SITE(169542)); bool first4_109393 = !truthy(element(get(n3_109390, NM(2251), SITE(169543)), k_109389));
(void)({ const double t260636 = 1.0; put(get(n3_109390, NM(2251), SITE(169544)), k_109389, Value(t260636)); t260636; });
(void)({ const Value t260637 = get(self, NM(174), SITE(169545)); set(self, NM(4014), t260637, SITE(169546)); t260637; });
{ const Value t260638 = k_109389; int t260639 = -1; if (t260639 < 0 && equal(t260638, TX(5055))) t260639 = 0; if (t260639 < 0 && equal(t260638, TX(3027))) t260639 = 1; if (t260639 < 0 && equal(t260638, TX(5349))) t260639 = 2; if (t260639 < 0 && equal(t260638, TX(14399))) t260639 = 3; if (t260639 < 0 && equal(t260638, TX(149))) t260639 = 4; if (t260639 < 0 && equal(t260638, TX(57))) t260639 = 5; if (t260639 < 0 && equal(t260638, TX(3504))) t260639 = 6; if (t260639 < 0 && equal(t260638, TX(14400))) t260639 = 7; if (t260639 < 0 && equal(t260638, TX(4829))) t260639 = 8; if (t260639 < 0 && equal(t260638, TX(14401))) t260639 = 9; if (t260639 < 0 && equal(t260638, TX(14402))) t260639 = 10; if (t260639 < 0 && equal(t260638, TX(14403))) t260639 = 11; if (t260639 < 0 && equal(t260638, TX(3366))) t260639 = 12; if (t260639 < 0 && equal(t260638, TX(14404))) t260639 = 13; if (t260639 < 0 && equal(t260638, TX(2876))) t260639 = 14; if (t260639 < 0 && equal(t260638, TX(4700))) t260639 = 15; if (t260639 < 0 && equal(t260638, TX(3006))) t260639 = 16; if (t260639 < 0 && equal(t260638, TX(14405))) t260639 = 17; if (t260639 < 0 && equal(t260638, TX(2936))) t260639 = 18; if (t260639 < 0 && equal(t260638, TX(5347))) t260639 = 19; if (t260639 < 0 && equal(t260638, TX(12666))) t260639 = 20; if (t260639 < 0 && equal(t260638, TX(14406))) t260639 = 21; if (t260639 < 0 && equal(t260638, TX(637))) t260639 = 22; if (t260639 < 0 && equal(t260638, TX(5480))) t260639 = 23; if (t260639 < 0 && equal(t260638, TX(5065))) t260639 = 24; if (t260639 < 0 && equal(t260638, TX(13564))) t260639 = 25; if (t260639 < 0 && equal(t260638, TX(3021))) t260639 = 26; if (t260639 < 0 && equal(t260638, TX(14407))) t260639 = 27; switch (t260639) {
case 0: {
{
Value stay_109394 = ({ const Value t260640[] = {({ Arr* t260641 = array(2); spread(t260641, ({ const Value t260642 = get(self, NM(1482), SITE(169547)); ({ const Value t260643[] = {Value(function(w18562, "", 1, {}, 2))}; invoke(t260642, NM(16), SITE(169548), t260643, uint32_t(1)); }); })); spread(t260641, ({ const Value t260644 = get(self, NM(142), SITE(169549)); ({ const Value t260645[] = {Value(function(w18563, "", 1, {}, 2))}; invoke(t260644, NM(16), SITE(169550), t260645, uint32_t(1)); }); })); Value{t260641}; })}; construct(global(NM(306), SITE(169551)), t260640, uint32_t(1)); });
(void)({ const Value t260653 = ({ const Value t260646 = global(NM(50), SITE(169552)); ({ const Value t260647[] = {({ const Value t260651 = ({ const Value t260648 = global(NM(50), SITE(169553)); ({ const Value t260649[] = {({ const Value t260650 = get(self, NM(818), SITE(169554)); truthy(t260650) ? t260650 : Value(object()); })}; invoke(t260648, NM(71), SITE(169555), t260649, uint32_t(1)); }); }); ({ const Value t260652[] = {Value(function(w18564, "", 1, {stay_109394}, 2))}; invoke(t260651, NM(70), SITE(169556), t260652, uint32_t(1)); }); })}; invoke(t260646, NM(1388), SITE(169557), t260647, uint32_t(1)); }); }); set(self, NM(818), t260653, SITE(169558)); t260653; });
}
(void)({ const Value t260654 = self; invoke(t260654, NM(1763), SITE(169559), nullptr, uint32_t(0)); });
(void)({ const Value t260655 = self; invoke(t260655, NM(822), SITE(169560), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_109393 && ({ Value t260656 = get(self, NM(2875), SITE(169561)); equal(t260656, Value(G.READY2_5329)); })) && less(get(self, NM(4013), SITE(169562)), Value(0.75), 1))) {
{
(void)({ const Value t260657 = self; ({ const Value t260658[] = {Value(0.12)}; invoke(t260657, NM(3674), SITE(169563), t260658, uint32_t(1)); }); });
(void)({ const Value t260659 = self; ({ const Value t260660[] = {Value(0.3), Value(0.0), listed({TX(1675), TX(14408), TX(1431)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260659, NM(4015), SITE(169564), t260660, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_109393 && ({ Value t260661 = get(self, NM(2875), SITE(169565)); equal(t260661, Value(G.RUN5_5331)); }))) {
{
(void)({ const Value t260662 = self; ({ const Value t260663[] = {Value(0.25)}; invoke(t260662, NM(3674), SITE(169566), t260663, uint32_t(1)); }); });
(void)({ const Value t260664 = self; ({ const Value t260665[] = {Value(1.0), listed({TX(14409), TX(1239)}), made(SHAPE(2566), {Value(0.5), Value(true)})}; invoke(t260664, NM(3053), SITE(169567), t260665, uint32_t(3)); }); });
(void)({ const Value t260666 = self; ({ const Value t260667[] = {Value(0.7), Value(1.0), TX(14410), made(SHAPE(2567), {Value(0.9)})}; invoke(t260666, NM(4015), SITE(169568), t260667, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t260668 = 1.0; set(self, NM(4002), Value(t260668), SITE(169569)); t260668; });
(void)({ const Value t260669 = self; ({ const Value t260670[] = {Value(3.0), Value(0.9)}; invoke(t260669, NM(2349), SITE(169570), t260670, uint32_t(2)); }); });
if (first4_109393) {
(void)({ const Value t260671 = self; ({ const Value t260672[] = {Value(0.45), Value(0.0), TX(14411), made(SHAPE(2568), {Value(0.5), Value(true)})}; invoke(t260671, NM(4015), SITE(169571), t260672, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t260673 = 1.0; set(self, NM(4002), Value(t260673), SITE(169572)); t260673; });
(void)({ const Value t260674 = self; ({ const Value t260675[] = {Value(1.0), Value(0.5)}; invoke(t260674, NM(2349), SITE(169573), t260675, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t260676 = self; invoke(t260676, NM(1973), SITE(169574), nullptr, uint32_t(0)); });
(void)({ const double t260677 = 0.0; set(self, NM(4002), Value(t260677), SITE(169575)); t260677; });
(void)({ const Value t260678 = self; ({ const Value t260679[] = {Value(0.3)}; invoke(t260678, NM(3674), SITE(169576), t260679, uint32_t(1)); }); });
(void)({ const Value t260680 = get(self, NM(174), SITE(169577)); set(n3_109390, NM(4017), t260680, SITE(169578)); t260680; });
(void)({ const Value t260681 = self; ({ const Value t260682[] = {Value(0.3), Value(1.0), TX(2897), made(SHAPE(2567), {Value(0.25)})}; invoke(t260681, NM(4015), SITE(169579), t260682, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t260683 = self; invoke(t260683, NM(1973), SITE(169580), nullptr, uint32_t(0)); });
(void)({ const double t260684 = 0.0; set(self, NM(4002), Value(t260684), SITE(169581)); t260684; });
({ const Value t260685 = p_109391; const Value t260687 = get(t260685, NM(4004), SITE(169582)); const double t260688 = (num(t260687) + 1.0); set(t260685, NM(4004), Value(t260688), SITE(169583)); t260688; });
(void)({ const Value t260689 = self; ({ const Value t260690[] = {Value(0.2)}; invoke(t260689, NM(3674), SITE(169584), t260690, uint32_t(1)); }); });
(void)({ const Value t260691 = self; ({ const Value t260692[] = {Value(1.0), (less(get(p_109391, NM(4004), SITE(169585)), Value(2.0), 1) ? listed({TX(1182), TX(14412)}) : listed({TX(14412), TX(14409), TX(14413)})), made(SHAPE(2565), {Value(0.5)})}; invoke(t260691, NM(3053), SITE(169586), t260692, uint32_t(3)); }); });
(void)({ const Value t260693 = self; ({ const Value t260694[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2567), {add(Value(1.1), ({ const Value t260695 = self; invoke(t260695, NM(1391), SITE(169587), nullptr, uint32_t(0)); }))})}; invoke(t260693, NM(4015), SITE(169588), t260694, uint32_t(4)); }); });
if (less(get(p_109391, NM(4004), SITE(169589)), Value(1.0), 1)) {
(void)({ const Value t260696 = self; ({ const Value t260697[] = {Value((0.4 + (num(W9_109392) * 0.5))), Value(1.0), (less(W9_109392, Value(0.6), 1) ? listed({TX(14414), TX(1182)}) : TX(1182)), made(SHAPE(2569), {Value(1.6), Value(0.4)})}; invoke(t260696, NM(4015), SITE(169590), t260697, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_109393) {
{
(void)({ const Value t260698 = self; ({ const Value t260699[] = {Value(0.1)}; invoke(t260698, NM(3674), SITE(169591), t260699, uint32_t(1)); }); });
(void)({ const Value t260700 = self; ({ const Value t260701[] = {Value(0.75), Value(1.0), listed({TX(14409), TX(14412)}), made(SHAPE(2565), {Value(0.35)})}; invoke(t260700, NM(4015), SITE(169592), t260701, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_109393) {
(void)({ const Value t260702 = self; ({ const Value t260703[] = {Value(0.3), Value(1.0), listed({TX(14412), TX(14409), TX(1182)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260702, NM(4015), SITE(169593), t260703, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_109393) {
(void)({ const Value t260704 = self; ({ const Value t260705[] = {Value(0.3), Value(1.0), TX(14409), made(SHAPE(2565), {Value(0.3)})}; invoke(t260704, NM(4015), SITE(169594), t260705, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_109393 && ({ Value t260706 = get(self, NM(2875), SITE(169595)); equal(t260706, Value(G.RUN5_5331)); }))) {
(void)({ const Value t260707 = self; ({ const Value t260708[] = {Value(0.3), Value(1.0), listed({TX(14409), TX(1239)}), made(SHAPE(2565), {Value(0.4)})}; invoke(t260707, NM(4015), SITE(169596), t260708, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_109393) {
(void)({ const Value t260709 = self; ({ const Value t260710[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4018), SITE(169597))) ? TX(1182) : listed({TX(14409), TX(1182), TX(1239)})), made(SHAPE(2565), {Value(0.3)})}; invoke(t260709, NM(4015), SITE(169598), t260710, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_109393) {
(void)({ const Value t260711 = self; ({ const Value t260712[] = {Value(0.25), Value(1.0), listed({TX(1431), TX(1675)}), made(SHAPE(2565), {Value(0.3)})}; invoke(t260711, NM(4015), SITE(169599), t260712, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t260713 = self; ({ const Value t260714[] = {Value(2.0), TX(1443), made(SHAPE(2565), {Value(0.8)})}; invoke(t260713, NM(3053), SITE(169600), t260714, uint32_t(3)); }); });
(void)({ const Value t260715 = self; ({ const Value t260716[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2567), {Value(0.9)})}; invoke(t260715, NM(4015), SITE(169601), t260716, uint32_t(4)); }); });
(void)({ const Value t260717 = self; ({ const Value t260718[] = {Value(0.3)}; invoke(t260717, NM(3674), SITE(169602), t260718, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t260719 = self; ({ const Value t260720[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(14413)}), made(SHAPE(2565), {Value(0.4)})}; invoke(t260719, NM(4015), SITE(169603), t260720, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t260721 = self; ({ const Value t260722[] = {Value(2.0), Value(0.3)}; invoke(t260721, NM(2349), SITE(169604), t260722, uint32_t(2)); }); });
(void)({ const Value t260723 = self; ({ const Value t260724[] = {Value(3.0), listed({TX(1443), TX(14409)}), made(SHAPE(2566), {Value(0.9), Value(true)})}; invoke(t260723, NM(3053), SITE(169605), t260724, uint32_t(3)); }); });
(void)({ const Value t260725 = self; ({ const Value t260726[] = {Value(0.7), Value(2.0), listed({TX(14412), TX(14413)}), made(SHAPE(2569), {Value(2.2), Value(0.7)})}; invoke(t260725, NM(4015), SITE(169606), t260726, uint32_t(4)); }); });
(void)({ const Value t260727 = self; ({ const Value t260728[] = {Value(0.5), Value(2.0), TX(14416), made(SHAPE(2567), {Value(3.0)})}; invoke(t260727, NM(4015), SITE(169607), t260728, uint32_t(4)); }); });
(void)({ const double t260729 = 0.75; set(self, NM(4001), Value(t260729), SITE(169608)); t260729; });
(void)({ const bool t260730 = true; set(n3_109390, NM(2162), Value(t260730), SITE(169609)); t260730; });
break;
}
case 16: {
(void)({ const Value t260731 = self; ({ const Value t260732[] = {Value(1.0), Value(0.4)}; invoke(t260731, NM(2349), SITE(169610), t260732, uint32_t(2)); }); });
(void)({ const Value t260733 = self; ({ const Value t260734[] = {Value(2.0), listed({TX(14412), TX(14409), TX(14413)}), made(SHAPE(2565), {Value(0.6)})}; invoke(t260733, NM(3053), SITE(169611), t260734, uint32_t(3)); }); });
(void)({ const Value t260735 = self; ({ const Value t260736[] = {Value(0.3), Value(2.0), TX(14416), made(SHAPE(2567), {Value(1.4)})}; invoke(t260735, NM(4015), SITE(169612), t260736, uint32_t(4)); }); });
(void)({ const bool t260737 = true; set(n3_109390, NM(2162), Value(t260737), SITE(169613)); t260737; });
break;
}
case 17: {
(void)({ const Value t260738 = self; ({ const Value t260739[] = {Value(2.0), Value(0.3)}; invoke(t260738, NM(2349), SITE(169614), t260739, uint32_t(2)); }); });
(void)({ const Value t260740 = self; ({ const Value t260741[] = {Value(3.0), TX(1443), made(SHAPE(2566), {Value(1.0), Value(true)})}; invoke(t260740, NM(3053), SITE(169615), t260741, uint32_t(3)); }); });
(void)({ const Value t260742 = self; ({ const Value t260743[] = {Value(0.5), Value(2.0), TX(14409), made(SHAPE(2569), {Value(1.3), Value(0.7)})}; invoke(t260742, NM(4015), SITE(169616), t260743, uint32_t(4)); }); });
(void)({ const Value t260744 = self; ({ const Value t260745[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2567), {Value(0.8)})}; invoke(t260744, NM(4015), SITE(169617), t260745, uint32_t(4)); }); });
(void)({ const double t260746 = 0.8; set(self, NM(4001), Value(t260746), SITE(169618)); t260746; });
(void)({ const bool t260747 = true; set(n3_109390, NM(1169), Value(t260747), SITE(169619)); t260747; });
break;
}
case 18: {
(void)({ const bool t260748 = true; set(n3_109390, NM(1326), Value(t260748), SITE(169620)); t260748; });
(void)({ const bool t260750 = ({ const bool t260749 = false; set(n3_109390, NM(4019), Value(t260749), SITE(169621)); t260749; }); set(n3_109390, NM(2639), Value(t260750), SITE(169622)); t260750; });
if (truthy(get(get(n3_109390, NM(2251), SITE(169623)), NM(2210), SITE(169624)))) {
{
(void)({ const Value t260751 = self; invoke(t260751, NM(1455), SITE(169625), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t260752 = self; ({ const Value t260753[] = {Value(2.0), Value(0.4)}; invoke(t260752, NM(2349), SITE(169626), t260753, uint32_t(2)); }); });
(void)({ const Value t260754 = self; ({ const Value t260755[] = {Value(3.0), TX(1443), made(SHAPE(2565), {Value(0.8)})}; invoke(t260754, NM(3053), SITE(169627), t260755, uint32_t(3)); }); });
(void)({ const Value t260756 = self; ({ const Value t260757[] = {Value(0.8), Value(3.0), TX(14415), made(SHAPE(2567), {Value((1.3 + (0.8 * num(({ const Value t260758 = self; invoke(t260758, NM(1391), SITE(169628), nullptr, uint32_t(0)); })))))})}; invoke(t260756, NM(4015), SITE(169629), t260757, uint32_t(4)); }); });
(void)({ const Value t260759 = self; ({ const Value t260760[] = {Value(0.7), Value(3.0), TX(14417), made(SHAPE(2567), {Value((4.0 + (2.0 * num(({ const Value t260761 = self; invoke(t260761, NM(1391), SITE(169630), nullptr, uint32_t(0)); })))))})}; invoke(t260759, NM(4015), SITE(169631), t260760, uint32_t(4)); }); });
(void)({ const double t260762 = 0.5; set(self, NM(4001), Value(t260762), SITE(169632)); t260762; });
(void)({ const bool t260763 = true; set(n3_109390, NM(1169), Value(t260763), SITE(169633)); t260763; });
(void)({ const Value t260764 = self; invoke(t260764, NM(4020), SITE(169634), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t260765 = self; invoke(t260765, NM(2639), SITE(169635), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t260766 = self; invoke(t260766, NM(4021), SITE(169636), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t260767 = p_109391; const Value t260769 = get(t260767, NM(4006), SITE(169637)); const double t260770 = (num(t260769) + 1.0); set(t260767, NM(4006), Value(t260770), SITE(169638)); t260770; });
(void)({ const Value t260771 = self; ({ const Value t260772[] = {Value(1.0), (less(get(p_109391, NM(4006), SITE(169639)), Value(1.0), 1) ? TX(1182) : listed({TX(14413), TX(14412), TX(1182)})), made(SHAPE(2565), {Value(0.4)})}; invoke(t260771, NM(3053), SITE(169640), t260772, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t260773 = self; invoke(t260773, NM(4022), SITE(169641), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t260774 = get(self, NM(174), SITE(169642)); set(n3_109390, NM(159), t260774, SITE(169643)); t260774; });
(void)({ const Value t260775 = get(d_109388, NM(60), SITE(169644)); set(n3_109390, NM(2105), t260775, SITE(169645)); t260775; });
(void)({ const Value t260776 = get(d_109388, NM(129), SITE(169646)); set(n3_109390, NM(2023), t260776, SITE(169647)); t260776; });
break;
}
case 24: {
(void)({ const Value t260777 = self; ({ const Value t260778[] = {d_109388}; invoke(t260777, NM(4023), SITE(169648), t260778, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t260779 = self; ({ const Value t260780[] = {({ const Value t260782 = ({ const Value t260781 = get(d_109388, NM(60), SITE(169649)); !t260781.none() ? t260781 : get(d_109388, NM(1992), SITE(169650)); }); !t260782.none() ? t260782 : Value(100.0); })}; invoke(t260779, NM(4024), SITE(169651), t260780, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t260783 = self; ({ const Value t260784[] = {d_109388}; invoke(t260783, NM(4025), SITE(169652), t260784, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t260785 = self; ({ const Value t260786[] = {({ const Value t260787 = get(d_109388, NM(129), SITE(169653)); !t260787.none() ? t260787 : Value(99.0); })}; invoke(t260785, NM(4026), SITE(169654), t260786, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 159900
Value w18640(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109633 = c.fn->held_()[0];  Value ok2_109634 = c[0]; Value no_109635 = c[1]; 
Value p_109636 = ({ const Value t261816 = get(self, NM(2220), SITE(170648)); ({ const Value t261817[] = {({ const Value t261818 = b_109633; ({ const Value t261819[] = {Value(0.0)}; invoke(t261818, NM(74), SITE(170649), t261819, uint32_t(1)); }); }), ok2_109634, no_109635}; invoke(t261816, NM(4064), SITE(170650), t261817, uint32_t(3)); }); });
(void)({ Value t261821; t261821 = ({ const Value t261822 = p_109636; if (t261822.none()) goto L261820; const Value t261823 = get(t261822, NM(1340), SITE(170651)); if (t261823.none()) goto L261820; ({ const Value t261824[] = {ok2_109634, no_109635}; call(t261823, t261822, t261824, uint32_t(2)); }); }); L261820: t261821; });
return undefined;
}
// function 160134
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value e_109760 = c[0]; 
return Value(({ double t262523 = ({ double t262522 = ({ double t262519 = ({ Value t262517 = ({ const Value t262514 = e_109760; ({ const Value t262515[] = {TX(486), TX(2239)}; invoke(t262514, NM(81), SITE(171129), t262515, uint32_t(2)); }); }); (num(t262517) * (truthy(({ const Value t262516[] = {e_109760, TX(2247), TX(488), TX(14448)}; call(G.at16_5353, undefined, t262516, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262519 * num(({ Value t262518 = get(e_109760, NM(549), SITE(171130)); add(t262518, Value((0.5 * num(get(e_109760, NM(426), SITE(171131)))))); }))); }); (t262522 * num(({ const Value t262520 = e_109760; ({ const Value t262521[] = {Value(60.0), Value(270.0)}; invoke(t262520, NM(652), SITE(171132), t262521, uint32_t(2)); }); }))); }); (t262523 * (truthy(get(e_109760, NM(1449), SITE(171133))) ? 1.5 : 0.5)); }));
}
// function 160137
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109763 = c[0]; 
return Value((({ double t262544 = ({ double t262541 = ({ Value t262538 = ({ const Value t262535 = e_109763; ({ const Value t262536[] = {TX(2239), TX(486), TX(14446)}; invoke(t262535, NM(81), SITE(171139), t262536, uint32_t(3)); }); }); (num(t262538) * (truthy(({ const Value t262537[] = {e_109763, TX(2247), TX(14448), TX(488)}; call(G.at16_5353, undefined, t262537, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t262541 * num(({ const Value t262539 = e_109763; ({ const Value t262540[] = {Value((-3.0)), Value(2.0)}; invoke(t262539, NM(624), SITE(171140), t262540, uint32_t(2)); }); }))); }); (t262544 * (0.5 + (0.5 * num(({ const Value t262542 = e_109763; ({ const Value t262543[] = {Value(40.0), Value(230.0)}; invoke(t262542, NM(652), SITE(171141), t262543, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 160380
Value w18893(const Call& c) { (void)c;     Value e_109947 = c[0]; 
return Value(({ double t263620 = ({ Value t263617 = ({ const Value t263614 = e_109947; ({ const Value t263615[] = {TX(14434), TX(14438)}; invoke(t263614, NM(81), SITE(171632), t263615, uint32_t(2)); }); }); (num(t263617) * num(({ double t263616 = (num(get(e_109947, NM(549), SITE(171633))) * 1.6); add(Value(t263616), get(e_109947, NM(426), SITE(171634))); }))); }); (t263620 * num(({ const Value t263618 = e_109947; ({ const Value t263619[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t263618, NM(652), SITE(171635), t263619, uint32_t(3)); }); }))); }));
}
// function 160397
Value w18910(const Call& c) { (void)c;     Value e_109964 = c[0]; 
return Value(({ double t263747 = ({ double t263744 = ({ bool t263741 = less(get(e_109964, NM(140), SITE(171697)), Value(1750.0), 1); (double(t263741) * num(({ const Value t263739 = e_109964; ({ const Value t263740[] = {TX(14439)}; invoke(t263739, NM(81), SITE(171698), t263740, uint32_t(1)); }); }))); }); (t263744 * num(({ const Value t263742 = e_109964; ({ const Value t263743[] = {Value(0.0), Value(5.0)}; invoke(t263742, NM(624), SITE(171699), t263743, uint32_t(2)); }); }))); }); (t263747 * num(({ const Value t263745 = e_109964; ({ const Value t263746[] = {Value(105.0), Value(205.0)}; invoke(t263745, NM(652), SITE(171700), t263746, uint32_t(2)); }); }))); }));
}
// function 160455
Value w18964(const Call& c) { (void)c;     Value e_110018 = c[0]; 
return Value(({ Value t264105 = ({ const Value t264101 = e_110018; ({ const Value t264102[] = {TX(3654), TX(600), TX(486), TX(34)}; invoke(t264101, NM(81), SITE(171901), t264102, uint32_t(4)); }); }); (num(t264105) * num(({ const Value t264103 = e_110018; ({ const Value t264104[] = {Value((-2.0)), Value(3.0)}; invoke(t264103, NM(624), SITE(171902), t264104, uint32_t(2)); }); }))); }));
}
// function 160502
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value e_110074 = c[0]; 
return Value(({ double t264515 = ({ double t264513 = ({ Value t264510 = ({ Value t264507 = ({ Value t264505 = get(e_110074, NM(549), SITE(172123)); add(t264505, Value((0.8 * num(get(e_110074, NM(426), SITE(172124)))))); }); add(t264507, Value((truthy(({ const Value t264506 = get(e_110074, NM(1449), SITE(172126)); truthy(t264506) ? t264506 : Value(less(get(e_110074, NM(542), SITE(172127)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110074, NM(502), SITE(172125)))) : 0.0))); }); (num(t264510) * num(({ const Value t264508 = e_110074; ({ const Value t264509[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t264508, NM(652), SITE(172128), t264509, uint32_t(3)); }); }))); }); (t264513 * num(({ const Value t264511 = e_110074; ({ const Value t264512[] = {TX(3654)}; invoke(t264511, NM(81), SITE(172129), t264512, uint32_t(1)); }); }))); }); (t264515 * num(({ const Value t264514[] = {get(e_110074, NM(608), SITE(172130)), Value(9.0), Value(15.0)}; call(G.up4_5373, undefined, t264514, uint32_t(3)); }))); }));
}
// thunder 160890
Value w19079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265299 = c[0]; if (t265299.undef()) t265299 = Value(0.0); Value wait_110265 = t265299; 
(void)({ const Value t265300 = get(self, NM(2177), SITE(172845)); ({ const Value t265301[] = {made(SHAPE(2595), {add(get(self, NM(174), SITE(172846)), wait_110265), Value(function(w19080, "do", 0, {self}, 2))})}; invoke(t265300, NM(2), SITE(172847), t265301, uint32_t(1)); }); });
return undefined;
}
// live_ 161419
static Sleeper g19138(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110514 = c[0]; Value b_110515 = c[1]; 
Value all6_110516 = ({ const Value t266206 = self; ({ const Value t266207[] = {get(q2_110514, NM(152), SITE(173688))}; invoke(t266206, NM(1124), SITE(173689), t266207, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110516, SITE(173690))) || !truthy(({ const Value t266208 = self; invoke(t266208, NM(4047), SITE(173691), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t266209 = self; invoke(t266209, NM(3787), SITE(173692), nullptr, uint32_t(0)); });
Value c2_110517 = get(self, NM(2220), SITE(173693)); Value buf2_110518 = (co_await Wait{({ const Value t266210 = self; ({ const Value t266211[] = {element(all6_110516, double(i32(({ Value t266213 = ({ const Value t266212 = self; invoke(t266212, NM(1391), SITE(173694), nullptr, uint32_t(0)); }); (num(t266213) * num(lengthOf(all6_110516, SITE(173695)))); })) | i32(0.0)))}; invoke(t266210, NM(4065), SITE(173696), t266211, uint32_t(1)); }); })});
if (truthy(({ const Value t266215 = ({ const bool t266214 = !truthy(buf2_110518); t266214 ? Value(t266214) : get(b_110515, NM(2373), SITE(173697)); }); truthy(t266215) ? t266215 : Value(!equal(c2_110517, get(self, NM(2220), SITE(173698)))); }))) {
co_return undefined;
}
Value s2_110519 = ({ const Value t266216 = c2_110517; invoke(t266216, NM(4066), SITE(173699), nullptr, uint32_t(0)); }); Value g_110520 = ({ const Value t266217 = c2_110517; invoke(t266217, NM(4061), SITE(173700), nullptr, uint32_t(0)); });
(void)({ const Value t266218 = buf2_110518; set(s2_110519, NM(1788), t266218, SITE(173701)); t266218; });
(void)({ const bool t266219 = true; set(s2_110519, NM(1153), Value(t266219), SITE(173702)); t266219; });
(void)({ const double t266220 = 0.0; set(get(g_110520, NM(881), SITE(173703)), NM(114), Value(t266220), SITE(173704)); t266220; });
(void)({ const Value t266221 = s2_110519; ({ const Value t266222[] = {g_110520}; invoke(t266221, NM(4053), SITE(173705), t266222, uint32_t(1)); }); });
if (truthy(get(c2_110517, NM(4071), SITE(173706)))) {
{
(void)({ const Value t266224 = ({ const Value t266223 = c2_110517; invoke(t266223, NM(4071), SITE(173707), nullptr, uint32_t(0)); }); set(b_110515, NM(982), t266224, SITE(173708)); t266224; });
(void)({ const Value t266225 = g_110520; ({ const Value t266226[] = {get(b_110515, NM(982), SITE(173709))}; invoke(t266225, NM(4053), SITE(173710), t266226, uint32_t(1)); }); });
(void)({ const Value t266227 = get(b_110515, NM(982), SITE(173711)); ({ const Value t266228[] = {get(self, NM(372), SITE(173712))}; invoke(t266227, NM(4053), SITE(173713), t266228, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266229 = g_110520; ({ const Value t266230[] = {get(self, NM(372), SITE(173714))}; invoke(t266229, NM(4053), SITE(173715), t266230, uint32_t(1)); }); });
}
(void)({ const Value t266231 = s2_110519; invoke(t266231, NM(1148), SITE(173716), nullptr, uint32_t(0)); });
(void)({ const Value t266232 = s2_110519; set(b_110515, NM(1071), t266232, SITE(173717)); t266232; });
(void)({ const Value t266233 = g_110520; set(b_110515, NM(881), t266233, SITE(173718)); t266233; });
co_return undefined;
}
Value w19138(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19138(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// of4 162666
Value f19277(Value n3_111061, Value all6_111059) { 
return ({ const Value t268059 = all6_111059; ({ const Value t268060[] = {Value(function(w19278, "", 1, {n3_111061}, 2))}; invoke(t268059, NM(70), SITE(175452), t268060, uint32_t(1)); }); });
}
// drums 163639
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111557 = c[0]; 
const Value t269487 = get(self, NM(296), SITE(176616)); needObject(t269487); Value k_111558 = get(t269487, NM(152), SITE(176617)); Value X_111559 = get(t269487, NM(481), SITE(176618)); Value g_111560 = get(get(self, NM(296), SITE(176619)), NM(8), SITE(176620)); double R6_111561 = (G.DRUM_5430 * num(k_111558)); Value blur3_111562 = ({ const Value t269488[] = {Value(((num(({ const Value t269489 = get(self, NM(1119), SITE(176621)); truthy(t269489) ? t269489 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp28_5428, undefined, t269488, uint32_t(1)); }); double a0_111563 = ({ double t269491 = (-num(({ const Value t269490 = get(self, NM(762), SITE(176622)); truthy(t269490) ? t269490 : Value(0.0); }))); (t269491 / G.DRUM_5430); });
for (Walk t269492(get(self, NM(1186), SITE(176623))); t269492.next();) { Value a2_111564 = t269492.now();
{
Value c2_111565 = ({ const Value t269493[] = {get(a2_111564, NM(7), SITE(176624))}; call(X_111559, undefined, t269493, uint32_t(1)); }); Value y_111566 = add(add(g_111560, Value(R6_111561)), Value(0.6));
(void)({ const Value t269494 = x_111557; invoke(t269494, NM(35), SITE(176625), nullptr, uint32_t(0)); });
(void)({ const Value t269495 = x_111557; invoke(t269495, NM(119), SITE(176626), nullptr, uint32_t(0)); });
(void)({ const Value t269496 = x_111557; ({ const Value t269497[] = {c2_111565, y_111566, Value(R6_111561), Value(0.0), Value(G.TAU66_5429)}; invoke(t269496, NM(275), SITE(176627), t269497, uint32_t(5)); }); });
Value G23_111567 = ({ const Value t269498 = x_111557; ({ const Value t269499[] = {Value((num(c2_111565) - R6_111561)), Value((num(y_111566) - R6_111561)), add(c2_111565, Value(R6_111561)), add(y_111566, Value(R6_111561))}; invoke(t269498, NM(301), SITE(176628), t269499, uint32_t(4)); }); });
(void)({ const Value t269500 = G23_111567; ({ const Value t269501[] = {Value(0.0), TX(12157)}; invoke(t269500, NM(45), SITE(176629), t269501, uint32_t(2)); }); });
(void)({ const Value t269502 = G23_111567; ({ const Value t269503[] = {Value(0.5), TX(4321)}; invoke(t269502, NM(45), SITE(176630), t269503, uint32_t(2)); }); });
(void)({ const Value t269504 = G23_111567; ({ const Value t269505[] = {Value(1.0), TX(4200)}; invoke(t269504, NM(45), SITE(176631), t269505, uint32_t(2)); }); });
(void)({ const Value t269506 = G23_111567; set(x_111557, NM(27), t269506, SITE(176632)); t269506; });
(void)({ const Value t269507 = x_111557; invoke(t269507, NM(204), SITE(176633), nullptr, uint32_t(0)); });
(void)({ const Value t269508 = G.INK8_5431; set(x_111557, NM(289), t269508, SITE(176634)); t269508; });
(void)({ const double t269509 = 1.0; set(x_111557, NM(290), Value(t269509), SITE(176635)); t269509; });
(void)({ const Value t269510 = x_111557; invoke(t269510, NM(291), SITE(176636), nullptr, uint32_t(0)); });
(void)({ const Value t269511 = x_111557; invoke(t269511, NM(119), SITE(176637), nullptr, uint32_t(0)); });
(void)({ const Value t269512 = x_111557; ({ const Value t269513[] = {c2_111565, y_111566, Value((R6_111561 * 0.86)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269512, NM(275), SITE(176638), t269513, uint32_t(5)); }); });
(void)({ const Value t269514 = TX(23); set(x_111557, NM(27), t269514, SITE(176639)); t269514; });
(void)({ const Value t269515 = x_111557; invoke(t269515, NM(204), SITE(176640), nullptr, uint32_t(0)); });
(void)({ const Value t269516 = glue({TX(14591), Value((0.75 * (1.0 - num(blur3_111562)))), TX(22)}); set(x_111557, NM(27), t269516, SITE(176641)); t269516; });
{ double n3_111568 = 0.0;
for (; (n3_111568 < 5.0); (n3_111568 = (n3_111568 + 1.0))) {
{
double u_111569 = (a0_111563 + (({ double t269518 = n3_111568; (t269518 * G.TAU66_5429); }) / 5.0));
(void)({ const Value t269519 = x_111557; invoke(t269519, NM(119), SITE(176642), nullptr, uint32_t(0)); });
(void)({ const Value t269520 = x_111557; ({ const Value t269521[] = {c2_111565, y_111566, Value((R6_111561 * 0.84)), Value(u_111569), Value((u_111569 + 0.42))}; invoke(t269520, NM(275), SITE(176643), t269521, uint32_t(5)); }); });
(void)({ const Value t269522 = x_111557; ({ const Value t269523[] = {c2_111565, y_111566, Value((R6_111561 * 0.5)), Value((u_111569 + 0.36)), Value((u_111569 + 0.06)), Value(true)}; invoke(t269522, NM(275), SITE(176644), t269523, uint32_t(6)); }); });
(void)({ const Value t269524 = x_111557; invoke(t269524, NM(277), SITE(176645), nullptr, uint32_t(0)); });
(void)({ const Value t269525 = x_111557; invoke(t269525, NM(204), SITE(176646), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111562)) {
{
(void)({ const Value t269526 = x_111557; invoke(t269526, NM(119), SITE(176647), nullptr, uint32_t(0)); });
(void)({ const Value t269527 = x_111557; ({ const Value t269528[] = {c2_111565, y_111566, Value((R6_111561 * 0.84)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269527, NM(275), SITE(176648), t269528, uint32_t(5)); }); });
(void)({ const Value t269529 = glue({TX(14591), Value((0.3 * num(blur3_111562))), TX(22)}); set(x_111557, NM(27), t269529, SITE(176649)); t269529; });
(void)({ const Value t269530 = x_111557; invoke(t269530, NM(204), SITE(176650), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269531 = glue({TX(14592), Value((1.0 - (0.8 * num(blur3_111562)))), TX(22)}); set(x_111557, NM(289), t269531, SITE(176651)); t269531; });
(void)({ const double t269532 = Jmax(1.4, (0.035 * num(k_111558))); set(x_111557, NM(290), Value(t269532), SITE(176652)); t269532; });
(void)({ const Value t269533 = x_111557; invoke(t269533, NM(119), SITE(176653), nullptr, uint32_t(0)); });
(void)({ const Value t269534 = x_111557; ({ const Value t269535[] = {c2_111565, y_111566, Value((R6_111561 * 0.93)), Value((a0_111563 - 0.13)), Value((a0_111563 + 0.13))}; invoke(t269534, NM(275), SITE(176654), t269535, uint32_t(5)); }); });
(void)({ const Value t269536 = x_111557; invoke(t269536, NM(291), SITE(176655), nullptr, uint32_t(0)); });
(void)({ const Value t269537 = x_111557; invoke(t269537, NM(119), SITE(176656), nullptr, uint32_t(0)); });
(void)({ const Value t269538 = x_111557; ({ const Value t269539[] = {c2_111565, y_111566, Value((R6_111561 * 0.5)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269538, NM(275), SITE(176657), t269539, uint32_t(5)); }); });
(void)({ const Value t269540 = TX(2784); set(x_111557, NM(27), t269540, SITE(176658)); t269540; });
(void)({ const Value t269541 = x_111557; invoke(t269541, NM(204), SITE(176659), nullptr, uint32_t(0)); });
if (less(get(self, NM(470), SITE(176660)), Value(0.04), 1)) {
{
(void)({ const Value t269542 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(470), SITE(176661)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(470), SITE(176662)))))) | i32(0.0))), TX(14593), Value((0.85 * num(get(self, NM(470), SITE(176663))))), TX(22)}); set(x_111557, NM(27), t269542, SITE(176664)); t269542; });
(void)({ const Value t269543 = x_111557; invoke(t269543, NM(119), SITE(176665), nullptr, uint32_t(0)); });
(void)({ const Value t269544 = x_111557; ({ const Value t269545[] = {c2_111565, y_111566, Value((R6_111561 * 0.46)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269544, NM(275), SITE(176666), t269545, uint32_t(5)); }); });
(void)({ const Value t269546 = x_111557; invoke(t269546, NM(204), SITE(176667), nullptr, uint32_t(0)); });
}
}
{ double n3_111570 = 0.0;
for (; (n3_111570 < 8.0); (n3_111570 = (n3_111570 + 1.0))) {
{
double u_111571 = (({ double t269548 = n3_111570; (t269548 * G.TAU66_5429); }) / 8.0);
(void)({ const Value t269549 = TX(14594); set(x_111557, NM(27), t269549, SITE(176668)); t269549; });
(void)({ const Value t269550 = x_111557; invoke(t269550, NM(119), SITE(176669), nullptr, uint32_t(0)); });
(void)({ const Value t269551 = x_111557; ({ const Value t269552[] = {add(c2_111565, Value(((std::cos(u_111571) * R6_111561) * 0.34))), add(y_111566, Value(((std::sin(u_111571) * R6_111561) * 0.34))), Value((R6_111561 * 0.09)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269551, NM(275), SITE(176670), t269552, uint32_t(5)); }); });
(void)({ const Value t269553 = x_111557; invoke(t269553, NM(204), SITE(176671), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t269554 = x_111557; invoke(t269554, NM(119), SITE(176672), nullptr, uint32_t(0)); });
(void)({ const Value t269555 = x_111557; ({ const Value t269556[] = {c2_111565, y_111566, Value((R6_111561 * 0.13)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269555, NM(275), SITE(176673), t269556, uint32_t(5)); }); });
(void)({ const Value t269557 = TX(2782); set(x_111557, NM(27), t269557, SITE(176674)); t269557; });
(void)({ const Value t269558 = x_111557; invoke(t269558, NM(204), SITE(176675), nullptr, uint32_t(0)); });
(void)({ const Value t269559 = G.INK8_5431; set(x_111557, NM(289), t269559, SITE(176676)); t269559; });
(void)({ const double t269560 = 0.8; set(x_111557, NM(290), Value(t269560), SITE(176677)); t269560; });
(void)({ const Value t269561 = x_111557; invoke(t269561, NM(291), SITE(176678), nullptr, uint32_t(0)); });
(void)({ const Value t269562 = x_111557; invoke(t269562, NM(40), SITE(176679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paint 164063
Value w19429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111728 = c[0]; Value light5_111729 = c[1]; 
Value x_111730 = ({ const Value t270016 = get(self, NM(103), SITE(177025)); invoke(t270016, NM(1293), SITE(177026), nullptr, uint32_t(0)); });
if ((!truthy(x_111730) || ({ Value t270017 = get(self, NM(532), SITE(177027)); equal(t270017, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t270018 = get(self, NM(103), SITE(177028)); needObject(t270018); Value w_111731 = get(t270018, NM(4), SITE(177029)); Value h4_111732 = get(t270018, NM(140), SITE(177030)); Value v_111733 = get(self, NM(296), SITE(177031));
(void)({ const Value t270019 = self; ({ const Value t270020[] = {w_111731, h4_111732}; invoke(t270019, NM(142), SITE(177032), t270020, uint32_t(2)); }); });
Value s2_111734 = get(self, NM(103), SITE(177033)); Value F6_111735 = (equal(get(x_111730, NM(537), SITE(177035)), Value(true)) ? get(x_111730, NM(514), SITE(177034)) : null); double PW2_111736 = Jround(({ Value t270021 = get(s2_111734, NM(4), SITE(177036)); (num(t270021) * num(get(s2_111734, NM(473), SITE(177037)))); })); double PH2_111737 = Jround(({ Value t270022 = get(s2_111734, NM(140), SITE(177038)); (num(t270022) * num(get(s2_111734, NM(473), SITE(177039)))); })); Value fresh5_111738 = ({ const Value t270025 = ({ const Value t270024 = ({ const Value t270023 = get(s2_111734, NM(2580), SITE(177040)); truthy(t270023) ? t270023 : Value(!truthy(get(self, NM(1962), SITE(177041)))); }); truthy(t270024) ? t270024 : Value(!equal(get(get(self, NM(1962), SITE(177042)), NM(29), SITE(177043)), Value(PW2_111736))); }); truthy(t270025) ? t270025 : Value(!equal(get(get(self, NM(1962), SITE(177044)), NM(42), SITE(177045)), Value(PH2_111737))); });
if (truthy(fresh5_111738)) {
{
(void)({ const bool t270026 = false; set(s2_111734, NM(2580), Value(t270026), SITE(177046)); t270026; });
(void)({ const Value t270029 = ({ const Value t270027 = global(NM(5), SITE(177047)); ({ const Value t270028[] = {TX(19)}; invoke(t270027, NM(41), SITE(177048), t270028, uint32_t(1)); }); }); set(self, NM(1962), t270029, SITE(177049)); t270029; });
(void)({ const double t270030 = PW2_111736; set(get(self, NM(1962), SITE(177050)), NM(29), Value(t270030), SITE(177051)); t270030; });
(void)({ const double t270031 = PH2_111737; set(get(self, NM(1962), SITE(177052)), NM(42), Value(t270031), SITE(177053)); t270031; });
Value b_111744 = ({ const Value t270032 = get(self, NM(1962), SITE(177054)); ({ const Value t270033[] = {TX(20)}; invoke(t270032, NM(43), SITE(177055), t270033, uint32_t(1)); }); });
(void)({ const Value t270034 = b_111744; ({ const Value t270035[] = {get(s2_111734, NM(473), SITE(177056)), Value(0.0), Value(0.0), get(s2_111734, NM(473), SITE(177057)), Value(0.0), Value(0.0)}; invoke(t270034, NM(118), SITE(177058), t270035, uint32_t(6)); }); });
(void)({ const Value t270036 = self; ({ const Value t270037[] = {b_111744, w_111731, h4_111732}; invoke(t270036, NM(647), SITE(177059), t270037, uint32_t(3)); }); });
(void)({ const double t270038 = 0.0; set(self, NM(2988), Value(t270038), SITE(177060)); t270038; });
}
}
if (truthy(({ const bool t270045 = (({ Value t270039 = get(self, NM(507), SITE(177061)); less(t270039, get(self, NM(2988), SITE(177062)), 3); }) || ({ Value t270040 = get(self, NM(2988), SITE(177063)); less(t270040, add(get(self, NM(507), SITE(177064)), Value(1.0)), 1); })); t270045 ? Value(t270045) : ({ const Value t270044 = F6_111735; !truthy(t270044) ? t270044 : Value(({ Value t270043 = ({ const Value t270041 = get(F6_111735, NM(1442), SITE(177065)); ({ const Value t270042[] = {get(self, NM(1962), SITE(177066))}; invoke(t270041, NM(75), SITE(177067), t270042, uint32_t(1)); }); }); !equal(t270043, get(self, NM(1528), SITE(177068))); })); }); }))) {
{
(void)({ const Value t270046 = add(get(self, NM(507), SITE(177069)), Value(0.08)); set(self, NM(2988), t270046, SITE(177070)); t270046; });
if (truthy(F6_111735)) {
(void)({ const Value t270047 = self; ({ const Value t270048[] = {F6_111735, t_111728}; invoke(t270047, NM(2961), SITE(177071), t270048, uint32_t(2)); }); });
} else {
(void)({ const Value t270049 = self; ({ Arr* t270050 = array(3); t270050->push(({ const Value t270051 = get(self, NM(1962), SITE(177072)); ({ const Value t270052[] = {TX(20)}; invoke(t270051, NM(43), SITE(177073), t270052, uint32_t(1)); }); })); t270050->push(t_111728); spread(t270050, get(self, NM(568), SITE(177074))); const Value t270050r = invoke(t270049, NM(2185), SITE(177075), t270050->a, uint32_t(t270050->n)); keep(t270050); t270050r; }); });
}
}
}
(void)({ const Value t270053 = x_111730; invoke(t270053, NM(35), SITE(177076), nullptr, uint32_t(0)); });
(void)({ const Value t270054 = x_111730; ({ const Value t270055[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270054, NM(118), SITE(177077), t270055, uint32_t(6)); }); });
(void)({ const Value t270056 = x_111730; ({ const Value t270057[] = {get(self, NM(1962), SITE(177078)), Value(0.0), Value(0.0)}; invoke(t270056, NM(47), SITE(177079), t270057, uint32_t(3)); }); });
(void)({ const Value t270058 = x_111730; invoke(t270058, NM(40), SITE(177080), nullptr, uint32_t(0)); });
(void)({ const Value t270059 = self; ({ const Value t270060[] = {x_111730}; invoke(t270059, NM(2227), SITE(177081), t270060, uint32_t(1)); }); });
(void)({ const Value t270061 = self; ({ const Value t270062[] = {x_111730}; invoke(t270061, NM(3412), SITE(177082), t270062, uint32_t(1)); }); });
Value A3_111739 = ({ Value t270063 = G.ART2_708; element(t270063, get(self, NM(532), SITE(177083))); }); Value X_111740 = get(v_111733, NM(481), SITE(177084)); bool bike3_111741 = equal(get(get(self, NM(2217), SITE(177085)), NM(83), SITE(177086)), TX(775)); Value whirl_111742 = ({ const Value t270064[] = {Value(((num(get(self, NM(1119), SITE(177087))) - 12.0) / 20.0))}; call(G.clamp28_5428, undefined, t270064, uint32_t(1)); });
(void)({ Value t270068 = ({ const Value t270065[] = {Value((num(({ Value t270066 = get(A3_111739, NM(394), SITE(177088)); add(t270066, get(A3_111739, NM(166), SITE(177089))); })) / 2.0))}; call(X_111740, undefined, t270065, uint32_t(1)); }); double t270069 = (num(get(v_111733, NM(8), SITE(177090))) - 1.0); double t270070 = ({ double t270067 = (num(lengthOf(A3_111739, SITE(177091))) * 0.55); (t270067 * num(get(v_111733, NM(152), SITE(177092)))); }); double t270071 = (0.13 * num(get(v_111733, NM(152), SITE(177093)))); f2046(x_111730, t270068, Value(t270069), Value(t270070), Value(t270071), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t270072 = self; ({ const Value t270073[] = {x_111730}; invoke(t270072, NM(175), SITE(177094), t270073, uint32_t(1)); }); });
(void)({ const Value t270074 = self; ({ const Value t270075[] = {x_111730, t_111728}; invoke(t270074, NM(4181), SITE(177095), t270075, uint32_t(2)); }); });
(void)({ const Value t270076 = self; ({ const Value t270077[] = {x_111730, Value(true)}; invoke(t270076, NM(940), SITE(177096), t270077, uint32_t(2)); }); });
(void)({ const Value t270078 = self; ({ const Value t270079[] = {x_111730}; invoke(t270078, NM(4182), SITE(177097), t270079, uint32_t(1)); }); });
Value sc_111743 = get(self, NM(2217), SITE(177098));
(void)({ const Value t270080 = sc_111743; ({ const Value t270081[] = {x_111730, v_111733}; invoke(t270080, NM(1507), SITE(177099), t270081, uint32_t(2)); }); });
if (less(get(sc_111743, NM(677), SITE(177100)), Value(1.0), 1)) {
(void)({ const Value t270082 = sc_111743; ({ const Value t270083[] = {x_111730, ({ const Value t270084[] = {get(sc_111743, NM(321), SITE(177101))}; call(X_111740, undefined, t270084, uint32_t(1)); }), get(v_111733, NM(8), SITE(177102)), get(v_111733, NM(152), SITE(177103)), get(self, NM(1962), SITE(177104))}; invoke(t270082, NM(743), SITE(177105), t270083, uint32_t(5)); }); });
}
(void)({ const Value t270085 = sc_111743; ({ const Value t270086[] = {x_111730, v_111733, made(SHAPE(2677), {light5_111729, whirl_111742, Value(0.0)})}; invoke(t270085, NM(1146), SITE(177106), t270086, uint32_t(3)); }); });
(void)({ const Value t270087 = sc_111743; ({ const Value t270088[] = {x_111730, v_111733}; invoke(t270087, NM(149), SITE(177107), t270088, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1785), SITE(177108)), NM(1964), SITE(177109)))) {
(void)({ const Value t270089 = self; ({ const Value t270090[] = {x_111730}; invoke(t270089, NM(2207), SITE(177110), t270090, uint32_t(1)); }); });
}
(void)({ const Value t270091 = self; ({ const Value t270092[] = {x_111730, Value(false)}; invoke(t270091, NM(940), SITE(177111), t270092, uint32_t(2)); }); });
if ((bike3_111741 || equal(get(sc_111743, NM(83), SITE(177112)), TX(529)))) {
for (Walk t270093(listed({({ const Value t270094 = get(A3_111739, NM(236), SITE(177113)); ({ const Value t270095[] = {Value((-1.0))}; invoke(t270094, NM(81), SITE(177114), t270095, uint32_t(1)); }); })})); t270093.next();) { Value a2_111745 = t270093.now();
for (Walk t270096(listed({Value((-1.0)), Value(1.0)})); t270096.next();) { Value d_111746 = t270096.now();
{
Value q2_111747 = ({ const Value t270097[] = {({ Value t270099 = ({ Value t270098 = get(a2_111745, NM(7), SITE(177115)); add(t270098, (bike3_111741 ? Value(0.0) : get(sc_111743, NM(321), SITE(177116)))); }); add(t270099, Value(((num(d_111746) * num(get(a2_111745, NM(61), SITE(177117)))) * 0.82))); })}; call(X_111740, undefined, t270097, uint32_t(1)); }); double s3_111748 = (0.2 * num(get(v_111733, NM(152), SITE(177118))));
(void)({ const Value t270100 = (bike3_111741 ? TX(4224) : TX(14582)); set(x_111730, NM(27), t270100, SITE(177119)); t270100; });
(void)({ const Value t270101 = G.INK8_5431; set(x_111730, NM(289), t270101, SITE(177120)); t270101; });
(void)({ const double t270102 = 0.9; set(x_111730, NM(290), Value(t270102), SITE(177121)); t270102; });
(void)({ const Value t270103 = x_111730; invoke(t270103, NM(119), SITE(177122), nullptr, uint32_t(0)); });
(void)({ const Value t270104 = x_111730; ({ const Value t270105[] = {Value((num(q2_111747) - ({ double t270106 = (num(d_111746) * 0.02); (t270106 * num(get(v_111733, NM(152), SITE(177123)))); }))), get(v_111733, NM(8), SITE(177124))}; invoke(t270104, NM(326), SITE(177125), t270105, uint32_t(2)); }); });
(void)({ const Value t270107 = x_111730; ({ const Value t270108[] = {add(q2_111747, Value((num(d_111746) * s3_111748))), get(v_111733, NM(8), SITE(177126))}; invoke(t270107, NM(276), SITE(177127), t270108, uint32_t(2)); }); });
(void)({ const Value t270109 = x_111730; ({ const Value t270110[] = {add(q2_111747, Value((num(d_111746) * s3_111748))), Value(({ Value t270111 = get(v_111733, NM(8), SITE(177128)); (num(t270111) - (0.05 * num(get(v_111733, NM(152), SITE(177129))))); }))}; invoke(t270109, NM(276), SITE(177130), t270110, uint32_t(2)); }); });
(void)({ const Value t270112 = x_111730; ({ const Value t270113[] = {add(q2_111747, Value(({ double t270114 = (num(d_111746) * 0.06); (t270114 * num(get(v_111733, NM(152), SITE(177131)))); }))), Value(({ Value t270115 = get(v_111733, NM(8), SITE(177132)); (num(t270115) - (0.17 * num(get(v_111733, NM(152), SITE(177133))))); }))}; invoke(t270112, NM(276), SITE(177134), t270113, uint32_t(2)); }); });
(void)({ const Value t270116 = x_111730; invoke(t270116, NM(277), SITE(177135), nullptr, uint32_t(0)); });
(void)({ const Value t270117 = x_111730; invoke(t270117, NM(204), SITE(177136), nullptr, uint32_t(0)); });
(void)({ const Value t270118 = x_111730; invoke(t270118, NM(291), SITE(177137), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t270119 = self; ({ const Value t270120[] = {x_111730}; invoke(t270119, NM(4183), SITE(177138), t270120, uint32_t(1)); }); });
(void)({ const Value t270121 = self; ({ const Value t270122[] = {x_111730, w_111731}; invoke(t270121, NM(2338), SITE(177139), t270122, uint32_t(2)); }); });
return undefined;
}
// ink2 164873
Value f19539(Value q2_112342, Value L5_112325, Value K2_112320) { Globals& G = *now_; 
return ({ const Value t271546[] = {({ const Value t271547[] = {({ const Value t271548 = L5_112325; ({ const Value t271549[] = {q2_112342}; invoke(t271548, NM(193), SITE(178366), t271549, uint32_t(1)); }); }), q2_112342, Value((0.4 * num(get(K2_112320, NM(66), SITE(178367)))))}; call(G.mixc3_2577, undefined, t271547, uint32_t(3)); })}; call(G.css2_2576, undefined, t271546, uint32_t(1)); });
}
Value w19539(const Call& c) { (void)c; const Value L5_112325 = c.fn->held_()[0]; const Value K2_112320 = c.fn->held_()[1]; return Value(f19539(c[0], L5_112325, K2_112320)); }
// function 165159
Value w19579(const Call& c) { (void)c;   const Value k_112508 = c.fn->held_()[0];  Value q2_112509 = c[0]; 
return Value(equal(get(q2_112509, NM(152), SITE(178512)), k_112508));
}
// constructor 165589
Value w19602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112592 = c[0]; 
(void)({ const Value t271983 = world_112592; set(self, NM(4), t271983, SITE(178783)); t271983; });
(void)({ const double t271984 = 0.0; set(self, NM(442), Value(t271984), SITE(178784)); t271984; });
(void)({ const double t271985 = 0.0; set(self, NM(456), Value(t271985), SITE(178785)); t271985; });
(void)({ const double t271986 = 0.0; set(self, NM(125), Value(t271986), SITE(178786)); t271986; });
(void)({ const double t271987 = 0.0; set(self, NM(862), Value(t271987), SITE(178787)); t271987; });
(void)({ const double t271988 = 0.0; set(self, NM(1413), Value(t271988), SITE(178788)); t271988; });
(void)({ const Value t271989 = construct(G.Aside_2055, nullptr, uint32_t(0)); set(self, NM(2467), t271989, SITE(178789)); t271989; });
(void)({ const bool t271990 = false; set(self, NM(638), Value(t271990), SITE(178790)); t271990; });
(void)({ const bool t271991 = false; set(self, NM(1291), Value(t271991), SITE(178791)); t271991; });
(void)({ const bool t271992 = false; set(self, NM(610), Value(t271992), SITE(178792)); t271992; });
(void)({ const bool t271993 = false; set(self, NM(1313), Value(t271993), SITE(178793)); t271993; });
(void)({ const bool t271994 = false; set(self, NM(3177), Value(t271994), SITE(178794)); t271994; });
(void)({ const double t271997 = ({ const double t271996 = ({ const double t271995 = 0.0; set(self, NM(2251), Value(t271995), SITE(178795)); t271995; }); set(self, NM(473), Value(t271996), SITE(178796)); t271996; }); set(self, NM(174), Value(t271997), SITE(178797)); t271997; });
(void)({ const double t271998 = (-1000000000.0); set(self, NM(58), Value(t271998), SITE(178798)); t271998; });
(void)({ const Value t271999 = null; set(self, NM(1294), t271999, SITE(178799)); t271999; });
(void)({ const Value t272000 = null; set(self, NM(81), t272000, SITE(178800)); t272000; });
(void)({ const double t272001 = 0.0; set(self, NM(1508), Value(t272001), SITE(178801)); t272001; });
(void)({ const Value t272002 = made(SHAPE(2699), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272002, SITE(178802)); t272002; });
return self;
}
// hitting 166915
Value w19702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113106 = c[0]; Value a2_113107 = c[1]; 
if (!truthy(q2_113106)) {
{
(void)({ const Value t273623 = null; set(self, NM(1459), t273623, SITE(180432)); t273623; });
return undefined;
}
}
Value W9_113108 = get(self, NM(150), SITE(180433));
if ((less(element(q2_113106, 3.0), Value(0.7), 1) && less(a2_113107, Value(3.0), 1))) {
(void)({ const Value t273624 = W9_113108; const Value t273626 = get(t273624, NM(2057), SITE(180434)); const double t273627 = (num(t273626) - ({ double t273628 = (num(a2_113107) - 2.5); Jmin(t273628, (45.0 * num(get(self, NM(2648), SITE(180435))))); })); set(t273624, NM(2057), Value(t273627), SITE(180436)); t273627; });
}
if (({ Value t273629 = get(self, NM(1459), SITE(180437)); equal(t273629, element(q2_113106, 0.0)); })) {
return undefined;
}
(void)({ const Value t273630 = element(q2_113106, 0.0); set(self, NM(1459), t273630, SITE(180438)); t273630; });
if (less(a2_113107, Value(2.0), 0)) {
return undefined;
}
double k_113109 = (0.2 + (0.6 * num(element(q2_113106, 1.0))));
(void)({ const Value t273631 = W9_113108; const Value t273633 = get(t273631, NM(2057), SITE(180439)); const double t273634 = (num(t273633) - (num(a2_113107) * k_113109)); set(t273631, NM(2057), Value(t273634), SITE(180440)); t273634; });
double v_113110 = (num(a2_113107) * (0.15 + (0.45 * num(element(q2_113106, 1.0)))));
(void)({ const Value t273635 = self; ({ const Value t273636[] = {Value((v_113110 / 5.0)), element(q2_113106, 2.0)}; invoke(t273635, NM(1852), SITE(180441), t273636, uint32_t(2)); }); });
(void)({ Value t273638; t273638 = ({ const Value t273639 = get(get(self, NM(3865), SITE(180442)), NM(2540), SITE(180443)); if (t273639.none()) goto L273637; const Value t273640 = get(t273639, NM(196), SITE(180444)); if (t273640.none()) goto L273637; ({ const Value t273641[] = {Value(v_113110)}; call(t273640, t273639, t273641, uint32_t(1)); }); }); L273637: t273638; });
return undefined;
}
// block 166989
Value w19704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113134 = c[0]; Value side8_113135 = c[1]; Value T6_113136 = c[2]; 
if (!truthy(({ Value t273687; t273687 = ({ const Value t273688 = get(T6_113136, NM(518), SITE(180467)); if (t273688.none()) goto L273686; get(t273688, NM(1156), SITE(180468)); }); L273686: t273687; }))) {
return null;
}
Value M7_113137 = get(self, NM(2952), SITE(180469)); double k_113138 = ({ double t273689 = (std::floor((num(s2_113134) / 4.0)) * 2.0); (t273689 + (less(side8_113135, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4212), SITE(180470)), T6_113136) || less(get(M7_113137, NM(111), SITE(180471)), Value(800.0), 1))) {
{
(void)({ const Value t273690 = M7_113137; invoke(t273690, NM(478), SITE(180472), nullptr, uint32_t(0)); });
(void)({ const Value t273691 = T6_113136; set(self, NM(4212), t273691, SITE(180473)); t273691; });
}
}
Value b_113139 = ({ const Value t273692 = M7_113137; ({ const Value t273693[] = {Value(k_113138)}; invoke(t273692, NM(75), SITE(180474), t273693, uint32_t(1)); }); });
if (({ Value t273694 = b_113139; equal(t273694, ({ 0.0; undefined; })); })) {
(void)({ const Value t273695 = M7_113137; ({ const Value t273696[] = {Value(k_113138), (b_113139 = ({ const Value t273697 = get(T6_113136, NM(518), SITE(180475)); ({ const Value t273698[] = {Value(((std::floor((num(s2_113134) / 4.0)) * 4.0) + 2.0)), side8_113135}; invoke(t273697, NM(1156), SITE(180476), t273698, uint32_t(2)); }); }))}; invoke(t273695, NM(76), SITE(180477), t273696, uint32_t(2)); }); });
}
return b_113139;
}
// ground6 167182
Value w19714(const Call& c) { (void)c;     Value x_113215 = c[0]; Value t274154 = c[1]; if (t274154.undef()) t274154 = Value(0.0); Value fast_113216 = t274154; 
double a2_113217 = (0.5 + (0.5 * std::sin(({ double t274155 = (num(x_113215) * 0.113); (t274155 + (2.0 * std::sin((num(x_113215) * 0.031)))); }))));
return Value((({ double t274159 = ({ double t274157 = (0.55 * std::sin((num(x_113215) * 0.8976))); (t274157 + ((0.5 + (0.5 * a2_113217)) * std::sin(({ double t274156 = (num(x_113215) * 1.698); (t274156 + (0.8 * std::sin((num(x_113215) * 0.21)))); })))); }); (t274159 + ({ double t274158 = (((1.0 - num(fast_113216)) * 0.45) * a2_113217); (t274158 * std::sin(((num(x_113215) * 5.712) + 1.3))); })); }) * 0.55));
}
// function 167477
Value w19738(const Call& c) { (void)c;     Value n3_113338 = c[0]; 
return (equal(n3_113338, TX(12036)) ? TX(14671) : n3_113338);
}
// step 167985
Value w19798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113473 = c[0]; Value dt_113474 = c[1]; 
(void)({ const Value t275218 = self; invoke(t275218, NM(834), SITE(182047), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275222 = ({ const bool t275219 = !truthy(get(self, NM(1850), SITE(182048))); !t275219 ? Value(t275219) : get(self, NM(1603), SITE(182049)); }); !truthy(t275222) ? t275222 : Value(!truthy(({ const Value t275220 = get(self, NM(1603), SITE(182050)); ({ const Value t275221[] = {dt_113474}; invoke(t275220, NM(698), SITE(182051), t275221, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275223 = self; invoke(t275223, NM(2592), SITE(182052), nullptr, uint32_t(0)); });
}
(void)({ const Value t275224 = self; invoke(t275224, NM(137), SITE(182053), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275226 = get(self, NM(632), SITE(182054)); !truthy(t275226) ? t275226 : Value(({ Value t275225 = get(self, NM(2251), SITE(182055)); !equal(t275225, get(self, NM(80), SITE(182056))); })); }))) {
{
(void)({ const Value t275227 = get(self, NM(80), SITE(182057)); set(self, NM(2251), t275227, SITE(182058)); t275227; });
Value n3_113492 = get(self, NM(632), SITE(182059));
(void)({ const Value t275228[] = {({ const Value t275234 = ({ const Value t275233 = element(n3_113492, ({ Value t275230; t275230 = ({ const Value t275232 = get(({ Value t275231 = G.LANDS2_4151; element(t275231, get(get(self, NM(76), SITE(182060)), NM(104), SITE(182061))); }), NM(843), SITE(182062)); if (t275232.none()) goto L275229; get(t275232, NM(844), SITE(182063)); }); L275229: t275230; })); truthy(t275233) ? t275233 : element(n3_113492, get(self, NM(80), SITE(182064))); }); truthy(t275234) ? t275234 : get(n3_113492, NM(816), SITE(182065)); })}; call(G.useHorns_1699, undefined, t275228, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2594), SITE(182066)), null)) {
(void)f2028();
}
Value q2_113475 = ({ const Value t275238 = ({ const Value t275235[] = {Value(({ Value t275237 = get(t_113473, NM(174), SITE(182067)); (num(t275237) - num(({ const Value t275236 = get(self, NM(2594), SITE(182068)); !t275236.none() ? t275236 : get(t_113473, NM(174), SITE(182069)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp37_5585, undefined, t275235, uint32_t(3)); }); truthy(t275238) ? t275238 : Value(0.0); });
(void)({ const Value t275241 = (truthy(({ const Value t275239 = global(NM(305), SITE(182072)); ({ const Value t275240[] = {get(t_113473, NM(174), SITE(182073))}; invoke(t275239, NM(1343), SITE(182074), t275240, uint32_t(1)); }); })) ? get(t_113473, NM(174), SITE(182070)) : get(self, NM(2594), SITE(182071))); set(self, NM(2594), t275241, SITE(182075)); t275241; });
(void)({ const Value t275242 = self; const Value t275244 = get(t275242, NM(507), SITE(182076)); const Value t275245 = add(t275244, ({ const Value t275248 = ({ const Value t275247 = self; Value t275246 = get(t275247, NM(1049), SITE(182077)); if (!truthy(t275246)) { t275246 = construct(G.Beat2_5512, nullptr, uint32_t(0)); set(t275247, NM(1049), t275246, SITE(182078)); } t275246; }); ({ const Value t275249[] = {dt_113474, q2_113475}; invoke(t275248, NM(655), SITE(182079), t275249, uint32_t(2)); }); })); set(t275242, NM(507), t275245, SITE(182080)); t275245; });
Value a2_113476 = get(self, NM(1912), SITE(182081)); Value v_113477 = ({ const Value t275251 = ({ const Value t275250 = get(t_113473, NM(1527), SITE(182082)); !t275250.none() ? t275250 : Value((num(get(t_113473, NM(1992), SITE(182083))) / 3.6)); }); truthy(t275251) ? t275251 : Value(0.0); }); Value i_113478 = ({ const Value t275252 = get(self, NM(3871), SITE(182084)); invoke(t275252, NM(1146), SITE(182085), nullptr, uint32_t(0)); });
(void)({ const Value t275253 = self; ({ const Value t275254[] = {v_113477, dt_113474}; invoke(t275253, NM(2245), SITE(182086), t275254, uint32_t(2)); }); });
(void)({ const Value t275255 = self; const Value t275257 = get(t275255, NM(1912), SITE(182087)); const Value t275258 = add(t275257, ({ const Value t275259 = self; ({ const Value t275260[] = {v_113477, q2_113475}; invoke(t275259, NM(214), SITE(182088), t275260, uint32_t(2)); }); })); set(t275255, NM(1912), t275258, SITE(182089)); t275258; });
(void)({ const Value t275261 = self; const Value t275263 = get(t275261, NM(2602), SITE(182090)); const Value t275264 = add(t275263, Value((std::fabs(num(v_113477)) * num(q2_113475)))); set(t275261, NM(2602), t275264, SITE(182091)); t275264; });
if (!truthy(get(self, NM(2540), SITE(182092)))) {
(void)({ Value t275266; t275266 = ({ const Value t275267 = get(self, NM(2653), SITE(182093)); if (t275267.none()) goto L275265; ({ const Value t275268[] = {get(self, NM(1107), SITE(182094))}; invoke(t275267, NM(3518), SITE(182095), t275268, uint32_t(1)); }); }); L275265: t275266; });
}
{
Value M7_113493 = get(self, NM(2651), SITE(182096));
if (truthy(({ const Value t275269 = get(self, NM(2540), SITE(182097)); truthy(t275269) ? t275269 : M7_113493; }))) {
{
(void)({ const Value t275273 = ({ const Value t275271 = self; Value t275270 = get(t275271, NM(2653), SITE(182098)); if (!truthy(t275270)) { t275270 = ({ const Value t275272[] = {self}; construct(G.Reins_5539, t275272, uint32_t(1)); }); set(t275271, NM(2653), t275270, SITE(182099)); } t275270; }); ({ const Value t275274[] = {t_113473, q2_113475, v_113477}; invoke(t275273, NM(655), SITE(182100), t275274, uint32_t(3)); }); });
if (truthy(M7_113493)) {
if (truthy(get(get(self, NM(1107), SITE(182101)), NM(638), SITE(182102)))) { (void)({ const Value t275275 = get(self, NM(2653), SITE(182103)); ({ const Value t275276[] = {get(self, NM(1107), SITE(182104))}; invoke(t275275, NM(4208), SITE(182105), t275276, uint32_t(1)); }); });
 } else { (void)({ const Value t275277 = get(self, NM(2653), SITE(182106)); ({ const Value t275278[] = {get(self, NM(1107), SITE(182107)), v_113477}; invoke(t275277, NM(4230), SITE(182108), t275278, uint32_t(2)); }); });
 }
}
}
} else {
if (truthy(({ Value t275280; t275280 = ({ const Value t275281 = get(self, NM(2653), SITE(182109)); if (t275281.none()) goto L275279; get(t275281, NM(807), SITE(182110)); }); L275279: t275280; }))) {
(void)({ const Value t275282 = get(self, NM(2653), SITE(182111)); invoke(t275282, NM(1131), SITE(182112), nullptr, uint32_t(0)); });
}
}
}
if (!equal(get(self, NM(555), SITE(182113)), i_113478)) {
{
(void)({ const Value t275283 = i_113478; set(self, NM(555), t275283, SITE(182114)); t275283; });
(void)({ const Value t275284 = ({ 0.0; undefined; }); set(self, NM(1519), t275284, SITE(182115)); t275284; });
(void)({ const Value t275285 = get(self, NM(2217), SITE(182116)); ({ const Value t275286[] = {i_113478, ({ Obj* t275287 = object(2); copyInto(t275287, ({ const Value t275288 = get(self, NM(3871), SITE(182117)); invoke(t275288, NM(2444), SITE(182118), nullptr, uint32_t(0)); })); t275287->put(NM(1565), null); Value{t275287}; })}; invoke(t275285, NM(2538), SITE(182119), t275286, uint32_t(2)); }); });
}
}
{
Value T6_113494 = ({ const Value t275290 = get(self, NM(515), SITE(182120)); !truthy(t275290) ? t275290 : get(({ const Value t275289[] = {get(self, NM(515), SITE(182121))}; call(G.liveOf_2691, undefined, t275289, uint32_t(1)); }), NM(843), SITE(182122)); }); Value d_113495 = ({ const Value t275294 = ({ Value t275292; t275292 = ({ const Value t275293 = get(self, NM(1107), SITE(182123)); if (t275293.none()) goto L275291; get(t275293, NM(442), SITE(182124)); }); L275291: t275292; }); truthy(t275294) ? t275294 : Value(0.0); }); Value e_113496 = ({ const Value t275295[] = {Value(((num(d_113495) - 0.5) / 6.5))}; call(G.clamp37_5585, undefined, t275295, uint32_t(1)); });
(void)({ Value t275303 = get(self, NM(2217), SITE(182129)); ({ const double t275302 = (truthy(T6_113494) ? (({ double t275301 = G.OURS_289; (t275301 + ({ Value t275300 = ({ const Value t275296[] = {({ const Value t275297 = get(self, NM(515), SITE(182125)); ({ const Value t275298[] = {get(self, NM(1912), SITE(182126))}; invoke(t275297, NM(661), SITE(182127), t275298, uint32_t(1)); }); }), get(T6_113494, NM(143), SITE(182128))}; call(G.oursAt_297, undefined, t275296, uint32_t(2)); }); (num(t275300) * (1.0 - ({ double t275299 = (num(e_113496) * num(e_113496)); (t275299 * (3.0 - (2.0 * num(e_113496)))); }))); })); }) - num(d_113495)) : G.OURS_289); set(t275303, NM(522), Value(t275302), SITE(182130)); t275302; }); });
Value S44_113497 = get(self, NM(2217), SITE(182131));
(void)({ const double t275305 = ({ double t275304 = G.OURS_289; (t275304 - num(get(S44_113497, NM(522), SITE(182132)))); }); set(S44_113497, NM(271), Value(t275305), SITE(182133)); t275305; });
(void)({ const double t275306 = (num(lengthOf(element(G.ART2_708, i_113478), SITE(182134))) / 2.0); set(S44_113497, NM(295), Value(t275306), SITE(182135)); t275306; });
(void)({ const Value t275311 = (truthy(({ const Value t275310 = get(self, NM(1850), SITE(182140)); !truthy(t275310) ? t275310 : ({ Value t275308; t275308 = ({ const Value t275309 = get(self, NM(1603), SITE(182141)); if (t275309.none()) goto L275307; get(t275309, NM(1510), SITE(182142)); }); L275307: t275308; }); })) ? get(get(get(get(self, NM(1603), SITE(182136)), NM(1510), SITE(182137)), NM(1195), SITE(182138)), NM(610), SITE(182139)) : Value(0.0)); set(S44_113497, NM(610), t275311, SITE(182143)); t275311; });
(void)({ const Value t275314 = ({ const Value t275312 = self; ({ const Value t275313[] = {get(S44_113497, NM(271), SITE(182144))}; invoke(t275312, NM(4231), SITE(182145), t275313, uint32_t(1)); }); }); set(S44_113497, NM(1512), t275314, SITE(182146)); t275314; });
{
Value R6_113498 = ({ Value t275316; t275316 = ({ const Value t275317 = T6_113494; if (t275317.none()) goto L275315; get(t275317, NM(92), SITE(182147)); }); L275315: t275316; });
(void)({ const double t275320 = (truthy(({ const Value t275319 = ({ const Value t275318 = R6_113498; !truthy(t275318) ? t275318 : Value(!truthy(d_113495)); }); !truthy(t275319) ? t275319 : Value(less(get(R6_113498, NM(143), SITE(182149)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_113498, NM(1538), SITE(182148))))) : 0.0); set(S44_113497, NM(3813), Value(t275320), SITE(182150)); t275320; });
}
}
(void)({ const Value t275321 = get(self, NM(2217), SITE(182151)); ({ const Value t275322[] = {t_113473, dt_113474, get(self, NM(1912), SITE(182152))}; invoke(t275321, NM(655), SITE(182153), t275322, uint32_t(3)); }); });
(void)({ const Value t275323 = self; ({ const Value t275324[] = {t_113473, dt_113474, i_113478}; invoke(t275323, NM(4232), SITE(182154), t275324, uint32_t(3)); }); });
(void)({ const Value t275325 = self; const Value t275327 = get(t275325, NM(150), SITE(182155)); const Value t275328 = add(t275327, Value(((num(({ const Value t275329 = get(t_113473, NM(2788), SITE(182156)); truthy(t275329) ? t275329 : get(t_113473, NM(1992), SITE(182157)); })) / 3.6) * num(q2_113475)))); set(t275325, NM(150), t275328, SITE(182158)); t275328; });
Value rate_113479 = ({ Value t275330 = get(self, NM(515), SITE(182159)); Value t275331 = get(get(self, NM(76), SITE(182160)), NM(721), SITE(182161)); f2041(t275330, t275331, get(self, NM(633), SITE(182162))); });
(void)({ const Value t275333 = ({ const Value t275332[] = {get(self, NM(633), SITE(182163)), rate_113479, dt_113474}; call(G.clock2_1422, undefined, t275332, uint32_t(3)); }); set(self, NM(633), t275333, SITE(182164)); t275333; });
(void)({ const Value t275334 = self; ({ const Value t275335[] = {dt_113474}; invoke(t275334, NM(4233), SITE(182165), t275335, uint32_t(1)); }); });
(void)({ const Value t275336 = get(self, NM(2475), SITE(182166)); ({ const Value t275337[] = {dt_113474, made(SHAPE(1231), {get(self, NM(1912), SITE(182167)), v_113477, get(self, NM(633), SITE(182168)), rate_113479, get(get(self, NM(2217), SITE(182169)), NM(271), SITE(182170))})}; invoke(t275336, NM(655), SITE(182171), t275337, uint32_t(2)); }); });
Value tank4_113480 = ({ const Value t275338 = get(self, NM(3871), SITE(182172)); invoke(t275338, NM(752), SITE(182173), nullptr, uint32_t(0)); }); double left_113481 = (num(tank4_113480) - num(get(t_113473, NM(2596), SITE(182174)))); double space2_113482 = Jmax(0.0, Jmin(left_113481, ({ Value t275341 = ({ const Value t275339 = (less(get(self, NM(2269), SITE(182176)), Value(0.0), 1) ? get(self, NM(1472), SITE(182175)) : Value(left_113481)); set(self, NM(1472), t275339, SITE(182177)); t275339; }); (num(t275341) - num(({ const Value t275340 = get(self, NM(2269), SITE(182178)); truthy(t275340) ? t275340 : Value(0.0); }))); })));
if ((left_113481 > 0.6)) {
(void)({ const bool t275342 = false; set(self, NM(4234), Value(t275342), SITE(182179)); t275342; });
} else {
if (((space2_113482 < 0.05) || !less(get(self, NM(1275), SITE(182180)), Value(0.0), 1))) {
(void)({ const bool t275343 = true; set(self, NM(4234), Value(t275343), SITE(182181)); t275343; });
}
}
Value low9_113483 = ({ const bool t275346 = !truthy(get(self, NM(2540), SITE(182182))); !t275346 ? Value(t275346) : ({ const Value t275344 = self; ({ const Value t275345[] = {t_113473, v_113477, i_113478}; invoke(t275344, NM(575), SITE(182183), t275345, uint32_t(3)); }); }); });
if (truthy(low9_113483)) {
(void)({ const bool t275347 = true; set(self, NM(2597), Value(t275347), SITE(182184)); t275347; });
}
if (truthy(get(self, NM(2540), SITE(182185)))) {
(void)({ const bool t275349 = ({ const bool t275348 = false; set(self, NM(2597), Value(t275348), SITE(182186)); t275348; }); set(self, NM(751), Value(t275349), SITE(182187)); t275349; });
}
Value D11_113484 = get(self, NM(1107), SITE(182188)); Value booked_113485 = get(D11_113484, NM(610), SITE(182189)); Value inside13_113486 = get(D11_113484, NM(638), SITE(182190)); Value missed_113487 = get(D11_113484, NM(3177), SITE(182191)); Value pressed2_113488 = ({ const Value t275351 = ({ const Value t275350 = get(self, NM(751), SITE(182192)); truthy(t275350) ? t275350 : get(self, NM(2597), SITE(182193)); }); !truthy(t275351) ? t275351 : Value(!truthy(get(D11_113484, NM(1313), SITE(182194)))); }); Value f3_113489 = ({ const Value t275369 = ({ const Value t275352 = D11_113484; ({ const Value t275353[] = {made(SHAPE(2749), {Value((0.95 * ({ double t275358 = (1.0 - (0.32 * num(({ const Value t275354[] = {({ const Value t275355 = get(self, NM(4235), SITE(182195)); truthy(t275355) ? t275355 : Value(0.0); })}; call(G.clamp37_5585, undefined, t275354, uint32_t(1)); })))); (t275358 - (0.5 * num(({ const Value t275356[] = {({ const Value t275357 = get(self, NM(4236), SITE(182196)); truthy(t275357) ? t275357 : Value(0.0); })}; call(G.clamp37_5585, undefined, t275356, uint32_t(1)); })))); }))), get(self, NM(1912), SITE(182197)), v_113477, q2_113475, ({ const Value t275359 = get(self, NM(751), SITE(182198)); truthy(t275359) ? t275359 : get(self, NM(2597), SITE(182199)); }), ({ const Value t275360 = get(t_113473, NM(1520), SITE(182200)); !t275360.none() ? t275360 : Value(1.0); }), Value((truthy(get(self, NM(4234), SITE(182201))) ? 0.0 : space2_113482)), tank4_113480, Value((truthy(({ Value t275362; t275362 = ({ const Value t275364 = get(({ const Value t275363 = get(self, NM(3871), SITE(182202)); invoke(t275363, NM(4213), SITE(182203), nullptr, uint32_t(0)); }), NM(2548), SITE(182204)); if (t275364.none()) goto L275361; get(t275364, NM(1107), SITE(182205)); }); L275361: t275362; })) ? 1.0 : 0.0)), Value(less(get(t_113473, NM(2627), SITE(182206)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_113478), SITE(182207)), ({ const Value t275366 = get(({ const Value t275365[] = {get(self, NM(515), SITE(182208))}; call(G.liveOf_2691, undefined, t275365, uint32_t(1)); }), NM(1524), SITE(182209)); invoke(t275366, NM(1195), SITE(182210), nullptr, uint32_t(0)); }), (truthy(get(get(D11_113484, NM(2467), SITE(182214)), NM(2193), SITE(182215))) ? ({ const Value t275368 = get(({ const Value t275367[] = {get(self, NM(515), SITE(182211))}; call(G.liveOf_2691, undefined, t275367, uint32_t(1)); }), NM(1524), SITE(182212)); invoke(t275368, NM(3141), SITE(182213), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t275352, NM(655), SITE(182216), t275353, uint32_t(1)); }); }); set(self, NM(685), t275369, SITE(182217)); t275369; });
(void)({ a2_113476; undefined; });
(void)({ const Value t275370 = tank4_113480; set(self, NM(752), t275370, SITE(182218)); t275370; });
(void)({ const double t275372 = (less(get(f3_113489, NM(755), SITE(182220)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t275371 = get(self, NM(1275), SITE(182219)); truthy(t275371) ? t275371 : Value(0.0); })) - num(dt_113474)))); set(self, NM(1275), Value(t275372), SITE(182221)); t275372; });
(void)({ const bool t275373 = false; set(self, NM(2597), Value(t275373), SITE(182222)); t275373; });
{
Value lit8_113499 = ({ const Value t275376 = ({ const Value t275375 = ({ const Value t275374 = get(self, NM(4237), SITE(182223)); !truthy(t275374) ? t275374 : Value((std::fabs(num(v_113477)) > 0.3)); }); !truthy(t275375) ? t275375 : Value(!less(get(t_113473, NM(449), SITE(182224)), Value(0.0), 2)); }); !truthy(t275376) ? t275376 : Value((Jmod(num(get(self, NM(507), SITE(182225))), 0.76) < 0.38)); });
if (!equal(lit8_113499, Value(!!truthy(get(self, NM(4238), SITE(182226)))))) {
{
(void)({ const Value t275377 = lit8_113499; set(self, NM(4238), t275377, SITE(182227)); t275377; });
(void)({ const Value t275378 = get(self, NM(3871), SITE(182228)); ({ const Value t275379[] = {TX(3010), made(SHAPE(1211), {Value(122.0), Value((truthy(lit8_113499) ? 1.0 : 0.0))})}; invoke(t275378, NM(2539), SITE(182229), t275379, uint32_t(2)); }); });
}
}
}
{
Value g_113500 = ({ const Value t275380 = get(self, NM(3871), SITE(182230)); invoke(t275380, NM(4213), SITE(182231), nullptr, uint32_t(0)); }); Value lead_113501 = ({ const Value t275381[] = {D11_113484, get(({ const Value t275382[] = {get(self, NM(515), SITE(182232))}; call(G.liveOf_2691, undefined, t275382, uint32_t(1)); }), NM(843), SITE(182233)), v_113477}; call(G.keepRight_5491, undefined, t275381, uint32_t(3)); }); Value a__113502 = ({ const Value t275385 = ({ const Value t275384 = self; Value t275383 = get(t275384, NM(4239), SITE(182234)); if (!truthy(t275383)) { t275383 = construct(G.Aid_5507, nullptr, uint32_t(0)); set(t275384, NM(4239), t275383, SITE(182235)); } t275383; }); ({ const Value t275386[] = {(truthy(({ const bool t275389 = (!truthy(get(self, NM(143), SITE(182252))) && !truthy(get(self, NM(2540), SITE(182253)))); !t275389 ? Value(t275389) : ({ const Value t275388[] = {get(g_113500, NM(2548), SITE(182254))}; call(G.helps_5513, undefined, t275388, uint32_t(1)); }); })) ? made(SHAPE(2750), {v_113477, q2_113475, D11_113484, lead_113501, Value(less(get(g_113500, NM(677), SITE(182236)), Value(1.0), 1)), get(g_113500, NM(2027), SITE(182237)), get(g_113500, NM(392), SITE(182238)), get(get(g_113500, NM(2548), SITE(182239)), NM(488), SITE(182240)), Value(less(get(get(g_113500, NM(2548), SITE(182241)), NM(1840), SITE(182242)), Value(0.0), 1)), get(t_113473, NM(38), SITE(182243)), get(t_113473, NM(0), SITE(182244)), get(({ const Value t275387 = get(self, NM(3871), SITE(182245)); invoke(t275387, NM(2444), SITE(182246), nullptr, uint32_t(0)); }), NM(2025), SITE(182247)), get(t_113473, NM(2006), SITE(182248)), get(t_113473, NM(2607), SITE(182249)), get(t_113473, NM(2621), SITE(182250)), get(t_113473, NM(820), SITE(182251))}) : made(SHAPE(2751), {made(SHAPE(2752), {null})}))}; invoke(t275385, NM(655), SITE(182255), t275386, uint32_t(1)); }); });
Value a3_113503 = a__113502;
Value T6_113504 = get(({ const Value t275390[] = {get(self, NM(515), SITE(182256))}; call(G.liveOf_2691, undefined, t275390, uint32_t(1)); }), NM(843), SITE(182257));
(void)({ const bool t275391 = false; set(T6_113504, NM(3021), Value(t275391), SITE(182258)); t275391; });
if (truthy(get(self, NM(2540), SITE(182259)))) {
{
(void)(a3_113503 = get(get(self, NM(2653), SITE(182260)), NM(1583), SITE(182261)));
(void)({ Value t275393; t275393 = ({ const Value t275394 = get(self, NM(2658), SITE(182262)); if (t275394.none()) goto L275392; invoke(t275394, NM(478), SITE(182263), nullptr, uint32_t(0)); }); L275392: t275393; });
(void)({ const double t275395 = 0.0; set(self, NM(4240), Value(t275395), SITE(182264)); t275395; });
(void)({ const bool t275396 = false; set(T6_113504, NM(2218), Value(t275396), SITE(182265)); t275396; });
(void)({ const double t275397 = 0.0; set(T6_113504, NM(3055), Value(t275397), SITE(182266)); t275397; });
}
} else {
if (truthy(({ const Value t275402 = ({ const Value t275401 = ({ const Value t275400 = ({ const bool t275399 = !truthy(a3_113503); !t275399 ? Value(t275399) : ({ const Value t275398[] = {get(g_113500, NM(2548), SITE(182267))}; call(G.helps_5513, undefined, t275398, uint32_t(1)); }); }); !truthy(t275400) ? t275400 : Value(!truthy(get(self, NM(143), SITE(182268)))); }); !truthy(t275401) ? t275401 : Value(!truthy(get(D11_113484, NM(610), SITE(182269)))); }); !truthy(t275402) ? t275402 : Value(!truthy(get(D11_113484, NM(638), SITE(182270)))); }))) {
{
Value E2_113505 = (truthy(({ const bool t275408 = !truthy(get(self, NM(2651), SITE(182273))); !t275408 ? Value(t275408) : ({ const bool t275407 = less(v_113477, Value(0.5), 1); t275407 ? Value(t275407) : ({ Value t275405; t275405 = ({ const Value t275406 = get(self, NM(4242), SITE(182274)); if (t275406.none()) goto L275404; get(t275406, NM(220), SITE(182275)); }); L275404: t275405; }); }); })) ? ({ const Value t275403 = get(T6_113504, NM(1520), SITE(182271)); invoke(t275403, NM(4241), SITE(182272), nullptr, uint32_t(0)); }) : null); Value e_113506 = ({ const Value t275411 = ({ const Value t275410 = self; Value t275409 = get(t275410, NM(4242), SITE(182276)); if (!truthy(t275409)) { t275409 = construct(G.Ease_5508, nullptr, uint32_t(0)); set(t275410, NM(4242), t275409, SITE(182277)); } t275409; }); ({ const Value t275412[] = {made(SHAPE(2753), {v_113477, q2_113475, (truthy(({ const bool t275416 = less(v_113477, Value(0.5), 1); t275416 ? Value(t275416) : get(get(self, NM(4242), SITE(182280)), NM(220), SITE(182281)); })) ? ({ const Value t275413[] = {E2_113505, ({ const Value t275414 = T6_113504; ({ const Value t275415[] = {get(self, NM(1912), SITE(182278))}; invoke(t275414, NM(4241), SITE(182279), t275415, uint32_t(1)); }); })}; call(G.ahead2_5509, undefined, t275413, uint32_t(2)); }) : null), (truthy(E2_113505) ? Value(0.0) : get(g_113500, NM(2027), SITE(182282))), (truthy(E2_113505) ? Value(0.0) : get(g_113500, NM(392), SITE(182283))), (truthy(E2_113505) ? Value(0.0) : get(t_113473, NM(2621), SITE(182284))), get(get(g_113500, NM(2548), SITE(182285)), NM(488), SITE(182286)), get(t_113473, NM(38), SITE(182287)), get(t_113473, NM(0), SITE(182288)), get(({ const Value t275417 = get(self, NM(3871), SITE(182289)); invoke(t275417, NM(2444), SITE(182290), nullptr, uint32_t(0)); }), NM(2025), SITE(182291)), get(t_113473, NM(2006), SITE(182292)), get(t_113473, NM(2607), SITE(182293))})}; invoke(t275411, NM(655), SITE(182294), t275412, uint32_t(1)); }); });
(void)({ const bool t275418 = !!truthy(e_113506); set(T6_113504, NM(3021), Value(t275418), SITE(182295)); t275418; });
(void)(a3_113503 = e_113506);
Value F6_113507 = ({ const Value t275420 = self; Value t275419 = get(t275420, NM(2658), SITE(182296)); if (!truthy(t275419)) { t275419 = construct(G.Follow_5511, nullptr, uint32_t(0)); set(t275420, NM(2658), t275419, SITE(182297)); } t275419; });
if (truthy(({ const bool t275421 = !truthy(a3_113503); !t275421 ? Value(t275421) : get(D11_113484, NM(638), SITE(182298)); }))) {
{
(void)(a3_113503 = (truthy(({ const Value t275422 = get(F6_113507, NM(220), SITE(182299)); !truthy(t275422) ? t275422 : Value(less(get(F6_113507, NM(1316), SITE(182300)), Value(0.0), 1)); })) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})}) : null));
(void)({ const Value t275423 = F6_113507; invoke(t275423, NM(478), SITE(182301), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_113503)) {
(void)(a3_113503 = ({ const Value t275424 = F6_113507; ({ const Value t275425[] = {made(SHAPE(2754), {v_113477, q2_113475, (truthy(({ const Value t275432 = ({ const bool t275430 = less(v_113477, Value(0.5), 1); t275430 ? Value(t275430) : ({ const Value t275429 = get(F6_113507, NM(220), SITE(182306)); !truthy(t275429) ? t275429 : Value(less(get(F6_113507, NM(1316), SITE(182307)), Value(0.0), 1)); }); }); !truthy(t275432) ? t275432 : Value(!truthy(({ const Value t275431 = get(self, NM(2651), SITE(182308)); !truthy(t275431) ? t275431 : Value(!(less(get(t_113473, NM(2621), SITE(182309)), Value(0.0), 1) || less(get(F6_113507, NM(1316), SITE(182310)), Value(0.0), 1))); }))); })) ? ({ const Value t275426[] = {(less(v_113477, Value(23.0), 0) ? ({ const Value t275427 = T6_113504; invoke(t275427, NM(1143), SITE(182302), nullptr, uint32_t(0)); }) : null), ((less(get(t_113473, NM(2621), SITE(182304)), Value(0.0), 1) || less(get(F6_113507, NM(1316), SITE(182305)), Value(0.0), 1)) ? ({ const Value t275428 = T6_113504; invoke(t275428, NM(1228), SITE(182303), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5509, undefined, t275426, uint32_t(2)); }) : null), get(g_113500, NM(2027), SITE(182311)), get(g_113500, NM(392), SITE(182312)), get(t_113473, NM(2621), SITE(182313)), get(t_113473, NM(820), SITE(182314)), get(t_113473, NM(392), SITE(182315)), ({ Value t275434; t275434 = ({ const Value t275435 = get(self, NM(3871), SITE(182316)); const Value t275436 = get(t275435, NM(1771), SITE(182317)); if (t275436.none()) goto L275433; call(t275436, t275435, nullptr, uint32_t(0)); }); L275433: t275434; })})}; invoke(t275424, NM(655), SITE(182318), t275425, uint32_t(1)); }); }));
} else {
(void)({ const Value t275437 = F6_113507; invoke(t275437, NM(698), SITE(182319), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275438 = get(F6_113507, NM(1521), SITE(182320)); set(self, NM(4240), t275438, SITE(182321)); t275438; });
(void)({ const Value t275439 = get(F6_113507, NM(220), SITE(182322)); set(T6_113504, NM(2218), t275439, SITE(182323)); t275439; });
(void)({ const Value t275442 = ({ const Value t275441 = ({ const Value t275440 = get(t_113473, NM(2621), SITE(182324)); truthy(t275440) ? t275440 : get(F6_113507, NM(1316), SITE(182325)); }); truthy(t275441) ? t275441 : Value(0.0); }); set(T6_113504, NM(3055), t275442, SITE(182326)); t275442; });
}
} else {
{
(void)({ Value t275444; t275444 = ({ const Value t275445 = get(self, NM(2658), SITE(182327)); if (t275445.none()) goto L275443; invoke(t275445, NM(478), SITE(182328), nullptr, uint32_t(0)); }); L275443: t275444; });
(void)({ const double t275446 = 0.0; set(self, NM(4240), Value(t275446), SITE(182329)); t275446; });
(void)({ const bool t275447 = false; set(T6_113504, NM(2218), Value(t275447), SITE(182330)); t275447; });
(void)({ const Value t275449 = ({ const Value t275448 = get(t_113473, NM(2621), SITE(182331)); truthy(t275448) ? t275448 : Value(0.0); }); set(T6_113504, NM(3055), t275449, SITE(182332)); t275449; });
}
}
}
(void)({ const Value t275450 = a3_113503; set(self, NM(4243), t275450, SITE(182333)); t275450; });
(void)({ Value t275452; t275452 = ({ const Value t275453 = get(self, NM(3871), SITE(182334)); const Value t275454 = get(t275453, NM(4243), SITE(182335)); if (t275454.none()) goto L275451; ({ const Value t275455[] = {a3_113503}; call(t275454, t275453, t275455, uint32_t(1)); }); }); L275451: t275452; });
}
(void)({ const Value t275456 = self; ({ const Value t275457[] = {t_113473, v_113477, made(SHAPE(2755), {booked_113485, missed_113487, inside13_113486, pressed2_113488, low9_113483})}; invoke(t275456, NM(762), SITE(182336), t275457, uint32_t(3)); }); });
if (less(get(f3_113489, NM(755), SITE(182337)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2269), SITE(182338)), Value(0.0), 1)) {
(void)({ const Value t275458 = get(t_113473, NM(2596), SITE(182339)); set(self, NM(3025), t275458, SITE(182340)); t275458; });
}
(void)({ const Value t275459 = self; const Value t275461 = get(t275459, NM(2269), SITE(182341)); const Value t275462 = add(t275461, get(f3_113489, NM(755), SITE(182342))); set(t275459, NM(2269), t275462, SITE(182343)); t275462; });
(void)({ const Value t275465 = ({ Value t275464 = ({ const Value t275463 = get(self, NM(4245), SITE(182344)); truthy(t275463) ? t275463 : Value(0.0); }); add(t275464, get(f3_113489, NM(755), SITE(182345))); }); set(self, NM(4245), t275465, SITE(182346)); t275465; });
if (less(get(self, NM(4245), SITE(182347)), Value(0.15), 1)) {
{
(void)({ const Value t275466 = get(self, NM(3871), SITE(182348)); ({ const Value t275467[] = {TX(54), made(SHAPE(1228), {get(self, NM(4245), SITE(182349))})}; invoke(t275466, NM(2539), SITE(182350), t275467, uint32_t(2)); }); });
(void)({ const double t275468 = 0.0; set(self, NM(4245), Value(t275468), SITE(182351)); t275468; });
}
}
}
} else {
{
if (less(get(self, NM(4245), SITE(182352)), Value(0.0), 1)) {
{
(void)({ const Value t275469 = get(self, NM(3871), SITE(182353)); ({ const Value t275470[] = {TX(54), made(SHAPE(1228), {get(self, NM(4245), SITE(182354))})}; invoke(t275469, NM(2539), SITE(182355), t275470, uint32_t(2)); }); });
(void)({ const double t275471 = 0.0; set(self, NM(4245), Value(t275471), SITE(182356)); t275471; });
}
}
if (((std::fabs(num(v_113477)) > 1.0) || !truthy(({ const Value t275472 = regex(TX(14684), ""); ({ const Value t275473[] = {get(f3_113489, NM(754), SITE(182357))}; invoke(t275472, NM(72), SITE(182358), t275473, uint32_t(1)); }); })))) {
(void)({ const double t275474 = 0.0; set(self, NM(2269), Value(t275474), SITE(182359)); t275474; });
}
}
}
double see3_113490 = (less(v_113477, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_113489, NM(754), SITE(182360)), TX(55)) || equal(get(f3_113489, NM(754), SITE(182361)), TX(490))) || equal(get(f3_113489, NM(754), SITE(182362)), TX(1107))) || equal(get(f3_113489, NM(754), SITE(182363)), TX(1106))) ? 0.44 : 0.34));
(void)({ const Value t275475 = self; const Value t275477 = get(t275475, NM(81), SITE(182364)); const Value t275478 = add(t275477, Value(({ double t275479 = (see3_113490 - num(get(self, NM(81), SITE(182365)))); (t275479 * (1.0 - std::exp(((-num(dt_113474)) * 1.1)))); }))); set(t275475, NM(81), t275478, SITE(182366)); t275478; });
{
Value A3_113508 = element(G.ART2_708, i_113478); Value w_113509 = ({ const Value t275480 = get(get(self, NM(103), SITE(182367)), NM(4), SITE(182368)); truthy(t275480) ? t275480 : Value(440.0); });
(void)({ const Value t275481 = dt_113474; set(self, NM(4246), t275481, SITE(182369)); t275481; });
(void)({ const Value t275482 = get(self, NM(1460), SITE(182370)); ({ const Value t275483[] = {t_113473, dt_113474, made(SHAPE(2756), {get(self, NM(81), SITE(182371)), Value(Jmin(0.25, ((num(lengthOf(A3_113508, SITE(182372))) * 7.0) / num(w_113509)))), Value((Jmin(0.3, ((num(lengthOf(A3_113508, SITE(182373))) * 7.0) / num(w_113509))) + 0.04)), get(element(get(A3_113508, NM(236), SITE(182374)), 0.0), NM(61), SITE(182375)), get(self, NM(92), SITE(182376)), get(self, NM(520), SITE(182377)), ({ Value t275485; t275485 = ({ const Value t275486 = get(self, NM(2201), SITE(182378)); if (t275486.none()) goto L275484; get(t275486, NM(2450), SITE(182379)); }); L275484: t275485; })})}; invoke(t275482, NM(655), SITE(182380), t275483, uint32_t(3)); }); });
(void)({ Value t275498 = get(self, NM(2217), SITE(182387)); ({ const Value t275497 = ({ Value t275496 = ({ const Value t275490 = ({ Value t275488; t275488 = ({ const Value t275489 = get(self, NM(2201), SITE(182381)); if (t275489.none()) goto L275487; get(t275489, NM(245), SITE(182382)); }); L275487: t275488; }); truthy(t275490) ? t275490 : Value(0.0); }); add(t275496, ({ const Value t275495 = ({ Value t275492; t275492 = ({ const Value t275494 = get(get(({ const Value t275493[] = {get(self, NM(515), SITE(182383))}; call(G.liveOf_2691, undefined, t275493, uint32_t(1)); }), NM(843), SITE(182384)), NM(92), SITE(182385)); if (t275494.none()) goto L275491; get(t275494, NM(893), SITE(182386)); }); L275491: t275492; }); truthy(t275495) ? t275495 : Value(0.0); })); }); set(t275498, NM(3822), t275497, SITE(182388)); t275497; }); });
(void)({ Value t275503 = get(self, NM(2217), SITE(182391)); ({ const Value t275502 = ({ Value t275500; t275500 = ({ const Value t275501 = get(self, NM(2201), SITE(182389)); if (t275501.none()) goto L275499; get(t275501, NM(3196), SITE(182390)); }); L275499: t275500; }); set(t275503, NM(3196), t275502, SITE(182392)); t275502; }); });
}
Value live3_113491 = ({ const Value t275504[] = {get(self, NM(515), SITE(182393))}; call(G.liveOf_2691, undefined, t275504, uint32_t(1)); });
if (({ Value t275505 = get(get(live3_113491, NM(1093), SITE(182394)), NM(3169), SITE(182395)); !equal(t275505, get(self, NM(4247), SITE(182396))); })) {
{
(void)({ Value t275509 = get(live3_113491, NM(1093), SITE(182400)); ({ const Value t275508 = ({ const Value t275506 = get(get(self, NM(3871), SITE(182397)), NM(1645), SITE(182398)); ({ const Value t275507[] = {TX(14530), Value(object())}; invoke(t275506, NM(75), SITE(182399), t275507, uint32_t(2)); }); }); set(t275509, NM(2131), t275508, SITE(182401)); t275508; }); });
(void)({ Value t275513 = get(live3_113491, NM(1093), SITE(182404)); ({ const Value t275512 = ({ const Value t275511 = self; Value t275510 = get(t275511, NM(4247), SITE(182402)); if (!truthy(t275510)) { t275510 = Value(function(w19799, "", 1, {self}, 2)); set(t275511, NM(4247), t275510, SITE(182403)); } t275510; }); set(t275513, NM(3169), t275512, SITE(182405)); t275512; }); });
}
}
(void)({ const Value t275514 = get(live3_113491, NM(1093), SITE(182406)); set(self, NM(1093), t275514, SITE(182407)); t275514; });
{
Value k_113511 = get(get(get(live3_113491, NM(843), SITE(182408)), NM(1194), SITE(182409)), NM(1852), SITE(182410));
if (({ Value t275515 = k_113511; equal(t275515, get(self, NM(3961), SITE(182411))); })) {
(void)(k_113511 = null);
} else {
(void)({ const Value t275516 = k_113511; set(self, NM(3961), t275516, SITE(182412)); t275516; });
}
if (truthy(get(get(live3_113491, NM(1524), SITE(182413)), NM(1852), SITE(182414)))) {
{
(void)(k_113511 = get(get(live3_113491, NM(1524), SITE(182415)), NM(1852), SITE(182416)));
(void)({ const Value t275517 = null; set(get(live3_113491, NM(1524), SITE(182417)), NM(1852), t275517, SITE(182418)); t275517; });
}
}
if (truthy(k_113511)) {
{
(void)({ const Value t275518 = get(self, NM(3871), SITE(182419)); ({ const Value t275519[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ Value t275520 = get(k_113511, NM(271), SITE(182420)); (num(t275520) * (3.0 + (8.0 * num(get(k_113511, NM(203), SITE(182421)))))); }))})}; invoke(t275518, NM(2539), SITE(182422), t275519, uint32_t(2)); }); });
(void)({ const Value t275521 = get(self, NM(1460), SITE(182423)); ({ const Value t275522[] = {Value((1.0 + (2.2 * num(get(k_113511, NM(203), SITE(182424))))))}; invoke(t275521, NM(1080), SITE(182425), t275522, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182426)))) {
(void)({ Value t275524 = get(self, NM(2201), SITE(182428)); ({ const Value t275523 = get(k_113511, NM(203), SITE(182427)); set(t275524, NM(1852), t275523, SITE(182429)); t275523; }); });
}
}
}
}
for (Walk t275525(listed({get(get(live3_113491, NM(843), SITE(182430)), NM(1457), SITE(182431)), get(get(live3_113491, NM(732), SITE(182432)), NM(1457), SITE(182433)), get(live3_113491, NM(1457), SITE(182434))})); t275525.next();) { Value l_113512 = t275525.now();
while (truthy(lengthOf(l_113512, SITE(182435)))) {
(void)({ const Value t275526 = get(self, NM(1457), SITE(182436)); ({ const Value t275527[] = {({ const Value t275528 = l_113512; invoke(t275528, NM(224), SITE(182437), nullptr, uint32_t(0)); })}; invoke(t275526, NM(2), SITE(182438), t275527, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1457), SITE(182439)), SITE(182440)), Value(40.0), 1)) {
(void)({ const Value t275529 = get(self, NM(1457), SITE(182441)); invoke(t275529, NM(224), SITE(182442), nullptr, uint32_t(0)); });
}
(void)({ const Value t275530 = get(get(live3_113491, NM(843), SITE(182443)), NM(450), SITE(182444)); set(self, NM(450), t275530, SITE(182445)); t275530; });
if ((Jmod(({ const Value t275531 = self; const double t275533 = num(get(t275531, NM(126), SITE(182446))); const double t275534 = (t275533 + 1.0); set(t275531, NM(126), Value(t275534), SITE(182447)); t275533; }), 3.0) == 0.0)) {
{
Value c2_113513 = ({ const Value t275537 = ({ const Value t275535 = get(self, NM(515), SITE(182448)); ({ const Value t275536[] = {get(self, NM(1912), SITE(182449)), get(self, NM(633), SITE(182450))}; invoke(t275535, NM(655), SITE(182451), t275536, uint32_t(2)); }); }); set(self, NM(504), t275537, SITE(182452)); t275537; });
(void)({ const Value t275538 = get(self, NM(3871), SITE(182453)); ({ const Value t275539[] = {TX(3063), made(SHAPE(2757), {element(c2_113513, 0.0), element(c2_113513, 1.0), element(c2_113513, 2.0), element(c2_113513, 3.0), element(c2_113513, 4.0)})}; invoke(t275538, NM(2539), SITE(182454), t275539, uint32_t(2)); }); });
{
Value e_113514 = ({ Value t275540 = get(self, NM(515), SITE(182455)); f5530(t275540, get(self, NM(1912), SITE(182456))); }); Value o_113515 = ({ const Value t275542 = self; Value t275541 = get(t275542, NM(802), SITE(182457)); if (!truthy(t275541)) { t275541 = Value(array()); set(t275542, NM(802), t275541, SITE(182458)); } t275541; });
if (truthy(({ const bool t275545 = (Jmod(num(get(self, NM(126), SITE(182459))), 60.0) == 1.0); t275545 ? Value(t275545) : ({ const Value t275543 = e_113514; ({ const Value t275544[] = {Value(function(w19800, "", 2, {o_113515}, 2))}; invoke(t275543, NM(73), SITE(182460), t275544, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t275546 = e_113514; set(self, NM(802), t275546, SITE(182461)); t275546; });
(void)({ const Value t275547 = get(self, NM(3871), SITE(182462)); ({ const Value t275548[] = {TX(5350), made(SHAPE(1247), {element(e_113514, 0.0), element(e_113514, 1.0), element(e_113514, 2.0), element(e_113514, 3.0)})}; invoke(t275547, NM(2539), SITE(182463), t275548, uint32_t(2)); }); });
}
}
if (truthy(element(e_113514, 4.0))) {
(void)({ const Value t275549 = get(self, NM(3871), SITE(182464)); ({ const Value t275550[] = {TX(3010), made(SHAPE(1211), {Value(126.0), Value(({ Value t275554 = element(e_113514, 4.0); (num(t275554) - ({ Value t275553 = ({ double t275552 = ({ Value t275551 = get(self, NM(1912), SITE(182465)); Jmod(num(t275551), num(element(e_113514, 4.0))); }); add(Value(t275552), element(e_113514, 4.0)); }); Jmod(num(t275553), num(element(e_113514, 4.0))); })); }))})}; invoke(t275549, NM(2539), SITE(182466), t275550, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(182467))), 600.0) == 1.0)) {
(void)({ const Value t275555 = self; invoke(t275555, NM(1339), SITE(182468), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(182469))), 6.0) == 1.0)) {
(void)({ const Value t275556 = get(self, NM(2475), SITE(182470)); ({ const Value t275557[] = {Value(function(w19801, "", 2, {self}, 2)), made(SHAPE(2758), {Value((truthy(({ const Value t275558 = regex(TX(14685), ""); ({ const Value t275559[] = {get(f3_113489, NM(754), SITE(182471))}; invoke(t275558, NM(72), SITE(182472), t275559, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t275560 = get(self, NM(3871), SITE(182473)); invoke(t275560, NM(4213), SITE(182474), nullptr, uint32_t(0)); }), NM(677), SITE(182475)), Value(0.0)))})}; invoke(t275556, NM(2356), SITE(182476), t275557, uint32_t(2)); }); });
}
(void)({ const Value t275561 = self; invoke(t275561, NM(35), SITE(182477), nullptr, uint32_t(0)); });
return undefined;
}
// function 168602
Value w19849(const Call& c) { (void)c;   const Value x_113697 = c.fn->held_()[0];  Value s2_113841 = c[0]; Value q2_113842 = c[1]; 
return add(add(s2_113841, f19848(q2_113842, x_113697)), Value(9.0));
}
// function 170991
Value w20072(const Call& c) { (void)c;     Value p2_114775 = c[0]; 
return get(p2_114775, NM(1232), SITE(186489));
}
// lines 172014
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value x_114956 = c[0]; 
return ({ Arr* t279918 = array(6); t279918->push(listed({TX(2), TX(14981)})); t279918->push(listed({TX(2), TX(14982)})); t279918->push(listed({TX(248), TX(14983)})); t279918->push(listed({TX(2652), TX(14984), TX(577)})); spread(t279918, (truthy(get(x_114956, NM(2086), SITE(187177))) ? listed({listed({TX(2), glue({TX(14985), ({ const Value t279919[] = {get(x_114956, NM(2086), SITE(187175))}; call(G.sec4_5693, undefined, t279919, uint32_t(1)); }), TX(2884)})}), listed({TX(2652), TX(14986), TX(577)}), listed({TX(2), glue({({ const Value t279920[] = {add(get(x_114956, NM(2086), SITE(187176)), Value(0.04))}; call(G.sec4_5693, undefined, t279920, uint32_t(1)); }), TX(14987)})})}) : listed({listed({TX(2), TX(14988)}), listed({TX(2652), TX(14989), TX(577)}), listed({TX(2), TX(14990)})}))); t279918->push(listed({TX(2652), TX(14991), TX(577)})); Value{t279918}; });
}
// lines 172078
Value w20154(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15064)}), listed({TX(2), TX(15065)}), listed({TX(3493), TX(15066), TX(15067)}), listed({TX(248), TX(2393)}), listed({TX(2650), TX(15068), TX(15069)}), listed({TX(3493), TX(15070), TX(15067)}), listed({TX(2), TX(15071)}), listed({TX(3493), TX(15072), TX(6779)}), listed({TX(3493), TX(15073), TX(6779)}), listed({TX(2650), TX(15074), TX(14932)}), listed({TX(3493), TX(15075), TX(15076)}), listed({TX(3493), TX(15077), TX(15078)})});
}
// ask 172329
Value w20229(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14030), TX(15391), TX(15392)}), listed({TX(13892), TX(15393), TX(15394)})})});
}
// only 172610
Value w20306(const Call& c) { (void)c;     Value x_115116 = c[0]; 
return Value(!truthy(({ const Value t280028 = listed({TX(3239), TX(3238), TX(2594)}); ({ const Value t280029[] = {get(get(x_115116, NM(116), SITE(187351)), NM(142), SITE(187352))}; invoke(t280028, NM(443), SITE(187353), t280029, uint32_t(1)); }); })));
}
// with 172666
Value w20322(const Call& c) { (void)c;     Value x_115139 = c[0]; 
return made(SHAPE(2810), {glue({TX(2650), (equal(get(get(get(x_115139, NM(103), SITE(187391)), NM(2212), SITE(187392)), NM(101), SITE(187393)), TX(3238)) ? TX(15741) : TX(2)), (equal(get(get(x_115139, NM(116), SITE(187394)), NM(2210), SITE(187395)), TX(3234)) ? TX(15742) : TX(2))})});
}
// function 172836
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value x_115190 = c[0]; 
return ({ const Value t280088 = ({ const Value t280086[] = {x_115190}; call(G.open8_5709, undefined, t280086, uint32_t(1)); }); truthy(t280088) ? t280088 : ({ const Value t280087[] = {x_115190}; call(G.night9_5710, undefined, t280087, uint32_t(1)); }); });
}
// wearOf 173630
Value w20465(const Call& c) { (void)c;     Value car3_115326 = c[0]; Value part3_115327 = c[1]; 
return ({ const Value t280265 = get(car3_115326, NM(2147), SITE(187621)); ({ const Value t280266[] = {Value(function(w20466, "", 2, {part3_115327}, 2)), Value(1.0)}; invoke(t280265, NM(132), SITE(187622), t280266, uint32_t(2)); }); });
}
// ofWorth 173841
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115463 = c[0]; Value k_115464 = c[1]; 
return ({ const Value t280516[] = {Value((f5778(car3_115463) * num(k_115464)))}; call(G.round52_5739, undefined, t280516, uint32_t(1)); });
}
// ok 174286
Value w20661(const Call& c) { (void)c;     Value s2_115596 = c[0]; 
return Value(less(get(s2_115596, NM(2121), SITE(188015)), Value(5.0), 3));
}
// ok 174287
Value w20662(const Call& c) { (void)c;      
return Value(true);
}
// testdrive 174429
Value w20679(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115624 = c[0]; Value id_115625 = c[1]; 
(void)({ const Value t280824[] = {s2_115624}; call(G.free2_5926, undefined, t280824, uint32_t(1)); });
Value l_115626 = ({ const Value t280825 = get(s2_115624, NM(1318), SITE(188048)); ({ const Value t280826[] = {Value(function(w20680, "", 1, {id_115625}, 2))}; invoke(t280825, NM(208), SITE(188049), t280826, uint32_t(1)); }); });
(void)({ const Value t280827[] = {({ const Value t280828 = l_115626; !truthy(t280828) ? t280828 : Value(!truthy(get(l_115626, NM(2330), SITE(188050)))); }), TX(16006)}; call(G.need2_5925, undefined, t280827, uint32_t(2)); });
(void)({ const Value t280829[] = {s2_115624}; call(G.evening_5927, undefined, t280829, uint32_t(1)); });
(void)({ const Value t280830 = G.A2_5929; ({ const Value t280831[] = {s2_115624, id_115625}; invoke(t280830, NM(2198), SITE(188051), t280831, uint32_t(2)); }); });
(void)({ const bool t280832 = true; set(l_115626, NM(2330), Value(t280832), SITE(188052)); t280832; });
(void)({ const Value t280840 = ({ Arr* t280833 = array(1); spread(t280833, ({ const Value t280834[] = {({ Arr* t280835 = array(2); spread(t280835, get(l_115626, NM(2131), SITE(188053))); spread(t280835, ({ const Value t280838 = ({ const Value t280836 = get(get(l_115626, NM(1146), SITE(188054)), NM(2147), SITE(188055)); ({ const Value t280837[] = {Value(function(w20681, "", 1, {}, 2))}; invoke(t280836, NM(70), SITE(188056), t280837, uint32_t(1)); }); }); ({ const Value t280839[] = {Value(function(w20682, "", 1, {}, 2))}; invoke(t280838, NM(16), SITE(188057), t280839, uint32_t(1)); }); })); Value{t280835}; })}; construct(global(NM(306), SITE(188058)), t280834, uint32_t(1)); })); Value{t280833}; }); set(l_115626, NM(2131), t280840, SITE(188059)); t280840; });
return undefined;
}
// function 176272
Value w20828(const Call& c) { (void)c;     Value x_116018 = c[0]; 
return get(x_116018, NM(2311), SITE(189116));
}
// function 176381
Value w20862(const Call& c) { (void)c;   const Value s2_116066 = c.fn->held_()[0]; const Value x_116084 = c.fn->held_()[1];  Value r4_116085 = c[0]; 
return f5879(s2_116066, get(x_116084, NM(152), SITE(189409)), r4_116085);
}
// function 176466
Value w20903(const Call& c) { (void)c;     Value x_116179 = c[0]; 
return element(x_116179, 1.0);
}
// function 176495
Value w20933(const Call& c) { (void)c;   const Value s2_116197 = c.fn->held_()[0];  Value x_116234 = c[0]; Value y_116235 = c[1]; 
return Value(({ const double t283324 = ({ Value t283322 = ({ const Value t283317 = ({ const Value t283316 = get(s2_116197, NM(3421), SITE(190257)); truthy(t283316) ? t283316 : Value(array()); }); ({ const Value t283318[] = {get(y_116235, NM(126), SITE(190258))}; invoke(t283317, NM(443), SITE(190259), t283318, uint32_t(1)); }); }); (num(t283322) - num(({ const Value t283320 = ({ const Value t283319 = get(s2_116197, NM(3421), SITE(190260)); truthy(t283319) ? t283319 : Value(array()); }); ({ const Value t283321[] = {get(x_116234, NM(126), SITE(190261))}; invoke(t283320, NM(443), SITE(190262), t283321, uint32_t(1)); }); }))); }); truthy(t283324) ? t283324 : ({ Value t283323 = get(x_116234, NM(718), SITE(190263)); (num(t283323) - num(get(y_116235, NM(718), SITE(190264)))); }); }));
}
// far 176832
Value w21048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116462 = c[0]; 
return Value((Jmax(0.0, ({ Value t284042 = get(({ const Value t284041 = get(self, NM(3871), SITE(191097)); invoke(t284041, NM(3865), SITE(191098), nullptr, uint32_t(0)); }), NM(2602), SITE(191099)); (num(t284042) - num(get(r4_116462, NM(123), SITE(191100)))); })) / 1000.0));
}
// function 176846
Value w21053(const Call& c) { (void)c;   const Value k_116478 = c.fn->held_()[0];  Value x2_116480 = c[0]; 
return ({ const bool t284123 = !truthy(get(x2_116480, NM(2251), SITE(191196))); !t284123 ? Value(t284123) : ({ const Value t284121 = get(x2_116480, NM(4), SITE(191197)); ({ const Value t284122[] = {k_116478}; invoke(t284121, NM(443), SITE(191198), t284122, uint32_t(1)); }); }); });
}
// planks 177040
Value w21087(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8358;
}
// function 177563
Value w21105(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116584 = c.fn->held_()[0]; const Value B14_116586 = c.fn->held_()[1]; const Value on14_116585 = c.fn->held_()[2];  Value m3_116587 = c[0]; Value n3_116588 = c[1]; 
return ({ const Value t284381 = get(c2_116584, NM(124), SITE(191567)); ({ const Value t284382[] = {({ const Value t284383 = c2_116584; ({ const Value t284384[] = {m3_116587}; invoke(t284383, NM(481), SITE(191568), t284384, uint32_t(1)); }); }), Value((num(B14_116586) - ({ double t284385 = (G.HIGH7_6031 - 0.34); (t284385 * num(get(get(c2_116584, NM(806), SITE(191569)), NM(152), SITE(191570)))); }))), Value(function(w21106, "", 1, {on14_116585, n3_116588}, 2))}; invoke(t284381, NM(81), SITE(191571), t284382, uint32_t(3)); }); });
}
// function 178075
Value w21173(const Call& c) { (void)c;     Value c2_116803 = c[0]; 
return ({ const Value t284950 = c2_116803; ({ const Value t284951[] = {TX(4092), Value(function(w21174, "", 1, {c2_116803}, 2))}; invoke(t284950, NM(2445), SITE(192122), t284951, uint32_t(2)); }); });
}
// end 178232
Value w21209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_116881 = c[0]; 
(void)({ const Value t285113 = get(self, NM(152), SITE(192300)); ({ const Value t285114[] = {listed({get(self, NM(174), SITE(192301)), get(self, NM(7), SITE(192302)), TX(509), made(SHAPE(2934), {get(self, NM(370), SITE(192303)), gone2_116881})})}; invoke(t285113, NM(2), SITE(192304), t285114, uint32_t(1)); }); });
return self;
}
// plan 179488
Value w21432(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8384;
}
// function 180091
Value w21506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117466 = c.fn->held_()[0]; const Value s2_117467 = c.fn->held_()[1];  Value p2_117469 = c[0]; 
(void)({ const Value t286595 = p2_117469; ({ const Value t286596[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t286597 = p2_117469; ({ const Value t286598[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2716)}), listed({Value(0.3), TX(16982)}), listed({Value(1.0), TX(5809)})}; invoke(t286597, NM(127), SITE(193408), t286598, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t286595, NM(61), SITE(193409), t286596, uint32_t(7)); }); });
(void)({ const Value t286599 = p2_117469; ({ const Value t286600[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16983), TX(16984), Value(0.01)}; invoke(t286599, NM(61), SITE(193410), t286600, uint32_t(7)); }); });
(void)({ const Value t286601 = p2_117469; ({ const Value t286602[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16985), TX(4461), Value(0.008)}; invoke(t286601, NM(61), SITE(193411), t286602, uint32_t(7)); }); });
(void)({ const Value t286603 = p2_117469; ({ const Value t286604[] = {Value(0.49), Value(0.765), Value(0.033), TX(16985)}; invoke(t286603, NM(171), SITE(193412), t286604, uint32_t(4)); }); });
(void)({ const Value t286605 = p2_117469; ({ const Value t286606[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_117466) * (truthy(get(s2_117467, NM(1725), SITE(193413))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_117466) * (truthy(get(s2_117467, NM(1725), SITE(193414))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6174, Value(0.008)}; invoke(t286605, NM(117), SITE(193415), t286606, uint32_t(3)); }); });
(void)({ const Value t286607 = p2_117469; ({ const Value t286608[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_117467, NM(1725), SITE(193416))) ? TX(12229) : TX(16986)), Value(0.0)}; invoke(t286607, NM(171), SITE(193417), t286608, uint32_t(5)); }); });
(void)({ const Value t286609 = p2_117469; ({ const Value t286610[] = {Value(0.3), Value(0.38), Value(0.22), TX(1866)}; invoke(t286609, NM(171), SITE(193418), t286610, uint32_t(4)); }); });
(void)({ const Value t286611 = p2_117469; ({ const Value t286612[] = {Value(0.3), Value(0.38), Value(0.175), TX(16987)}; invoke(t286611, NM(171), SITE(193419), t286612, uint32_t(4)); }); });
(void)({ const Value t286613 = get(p2_117469, NM(7), SITE(193420)); invoke(t286613, NM(35), SITE(193421), nullptr, uint32_t(0)); });
(void)({ const Value t286614 = get(p2_117469, NM(7), SITE(193422)); invoke(t286614, NM(119), SITE(193423), nullptr, uint32_t(0)); });
(void)({ const Value t286615 = get(p2_117469, NM(7), SITE(193424)); ({ const Value t286616[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6170}; invoke(t286615, NM(275), SITE(193425), t286616, uint32_t(5)); }); });
(void)({ const Value t286617 = get(p2_117469, NM(7), SITE(193426)); invoke(t286617, NM(121), SITE(193427), nullptr, uint32_t(0)); });
if (truthy(get(s2_117467, NM(1725), SITE(193428)))) {
(void)({ const Value t286618 = p2_117469; ({ const Value t286619[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_117466) * 5.0))))), TX(16988), Value(0.0)}; invoke(t286618, NM(61), SITE(193429), t286619, uint32_t(6)); }); });
}
double a2_117470 = (truthy(get(s2_117467, NM(1725), SITE(193430))) ? (num(t_117466) * 5.4) : 0.6);
for (Walk t286620(listed({listed({Value(0.0), TX(4143)}), listed({Value(1.0), TX(4527)}), listed({Value(2.0), TX(4579)}), listed({Value(3.0), TX(4525)})})); t286620.next();) { const Value t286621 = listOf(t286620.now()); Value n3_117471 = element(t286621, 0.0); Value c2_117472 = element(t286621, 1.0);
(void)({ const Value t286622 = p2_117469; ({ const Value t286623[] = {Value((0.3 + (0.1 * std::cos((a2_117470 + (num(n3_117471) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_117470 + (num(n3_117471) * 1.6)))))), Value(0.07), Value(0.045), c2_117472, Value(0.0)}; invoke(t286622, NM(472), SITE(193431), t286623, uint32_t(6)); }); });
}
if (truthy(get(s2_117467, NM(2410), SITE(193432)))) {
(void)({ const Value t286624 = p2_117469; ({ const Value t286625[] = {Value((0.3 + (0.1 * std::cos((a2_117470 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_117470 + 3.0))))), Value(function(w21507, "", 1, {}, 2)), Value(a2_117470)}; invoke(t286624, NM(638), SITE(193433), t286625, uint32_t(4)); }); });
}
(void)({ const Value t286626 = get(p2_117469, NM(7), SITE(193434)); invoke(t286626, NM(40), SITE(193435), nullptr, uint32_t(0)); });
(void)({ const Value t286627 = p2_117469; ({ const Value t286628[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1912), Value(0.016)}; invoke(t286627, NM(275), SITE(193436), t286628, uint32_t(7)); }); });
(void)({ const Value t286629 = p2_117469; ({ const Value t286630[] = {TX(16989), Value(0.3), Value(0.06), Value(0.035), TX(4432)}; invoke(t286629, NM(174), SITE(193437), t286630, uint32_t(5)); }); });
return undefined;
}
// function 181295
Value w21668(const Call& c) { (void)c;   const Value c2_117866 = c.fn->held_()[0];  Value p2_117869 = c[0]; 
(void)({ const Value t287894 = p2_117869; ({ const Value t287895[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1915), Value(0.012)}; invoke(t287894, NM(117), SITE(194248), t287895, uint32_t(3)); }); });
(void)({ const Value t287896 = p2_117869; ({ const Value t287897[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1915)}; invoke(t287896, NM(61), SITE(194249), t287897, uint32_t(5)); }); });
(void)({ const Value t287898 = p2_117869; ({ const Value t287899[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12236), Value(0.0)}; invoke(t287898, NM(171), SITE(194250), t287899, uint32_t(5)); }); });
(void)({ const Value t287900 = p2_117869; ({ const Value t287901[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_117866, NM(174), SITE(194251))) * 23.0)))))}; invoke(t287900, NM(470), SITE(194252), t287901, uint32_t(5)); }); });
return undefined;
}
// function 181306
Value w21670(const Call& c) { Globals& G = *now_; (void)c;   const double u_117874 = num(c.fn->held_()[0]);  Value p_117876 = c[0]; 
(void)({ const Value t287908 = p_117876; ({ const Value t287909[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17160), G.INK14_6223, Value(0.004)}; invoke(t287908, NM(472), SITE(194265), t287909, uint32_t(7)); }); });
(void)({ const Value t287910 = p_117876; ({ const Value t287911[] = {Value(0.035), Value(0.045), Value(0.014), TX(17161), G.INK14_6223, Value(0.003)}; invoke(t287910, NM(171), SITE(194266), t287911, uint32_t(6)); }); });
(void)({ const Value t287912 = p_117876; ({ const Value t287913[] = {TX(17162), Value(0.0), TX(17163), Value(0.006)}; invoke(t287912, NM(473), SITE(194267), t287913, uint32_t(4)); }); });
(void)({ const Value t287914 = p_117876; ({ const Value t287915[] = {Value(0.05), Value(0.03), Value(0.004), TX(17164), Value(0.0)}; invoke(t287914, NM(171), SITE(194268), t287915, uint32_t(5)); }); });
if (truthy(({ const Value t287916[] = {Value(u_117874), Value(3.0), Value(5.5)}; call(G.on7_6225, undefined, t287916, uint32_t(3)); }))) {
(void)({ const Value t287917 = p_117876; ({ const Value t287918[] = {Value(0.05), Value(0.03), Value(function(w21671, "", 1, {}, 2))}; invoke(t287917, NM(638), SITE(194269), t287918, uint32_t(3)); }); });
}
return undefined;
}
// function 181423
Value w21689(const Call& c) { (void)c;     Value p3_117947 = c[0]; 
(void)({ const Value t288093 = p3_117947; ({ const Value t288094[] = {TX(17188), TX(4545)}; invoke(t288093, NM(473), SITE(194384), t288094, uint32_t(2)); }); });
(void)({ const Value t288095 = p3_117947; ({ const Value t288096[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17189), Value(0.0)}; invoke(t288095, NM(472), SITE(194385), t288096, uint32_t(6)); }); });
(void)({ const Value t288097 = p3_117947; ({ const Value t288098[] = {TX(17190), TX(4545)}; invoke(t288097, NM(473), SITE(194386), t288098, uint32_t(2)); }); });
(void)({ const Value t288099 = p3_117947; ({ const Value t288100[] = {Value(0.5), Value(0.53), Value(0.012), TX(1915), Value(0.0)}; invoke(t288099, NM(171), SITE(194387), t288100, uint32_t(5)); }); });
return undefined;
}
// wreck2 181452
Value w21692(const Call& c) { Globals& G = *now_; (void)c;     Value p_117955 = c[0]; Value bare6_117956 = c[1]; Value t_117957 = c[2]; 

(void)({ const Value t288113 = p_117955; ({ const Value t288114[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6609), G.INK14_6223, Value(0.04)}; invoke(t288113, NM(61), SITE(194403), t288114, uint32_t(7)); }); });
{ double a2_117963 = 4.7;
for (; (a2_117963 < 11.0); (void)(a2_117963 = (a2_117963 + 0.5))) {
(void)({ const Value t288116 = p_117955; ({ const Value t288117[] = {Value(a2_117963), Value(0.0), Value(0.06), Value(2.5), TX(17191), Value(0.0)}; invoke(t288116, NM(61), SITE(194404), t288117, uint32_t(6)); }); });
} }
(void)({ const Value t288118 = p_117955; ({ const Value t288119[] = {TX(17192), TX(17193), G.INK14_6223, Value(0.02)}; invoke(t288118, NM(473), SITE(194405), t288119, uint32_t(4)); }); });
(void)({ const Value t288120 = p_117955; ({ const Value t288121[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1902), G.INK14_6223, Value(0.04)}; invoke(t288120, NM(61), SITE(194406), t288121, uint32_t(7)); }); });
for (Walk t288122(listed({Value(0.3), Value(1.95)})); t288122.next();) { Value y_117964 = t288122.now();
(void)({ const Value t288123 = p_117955; ({ const Value t288124[] = {Value(0.02), add(y_117964, Value(0.1)), Value(0.1), TX(17194), G.INK14_6223, Value(0.012)}; invoke(t288123, NM(171), SITE(194407), t288124, uint32_t(6)); }); });
}
for (Walk t288125(listed({Value(0.82), Value(1.6)})); t288125.next();) { Value y_117965 = t288125.now();
(void)({ const Value t288126 = p_117955; ({ const Value t288127[] = {Value(0.25), y_117965, Value(6.2), Value(0.11), TX(1868), G.INK14_6223, Value(0.01)}; invoke(t288126, NM(61), SITE(194408), t288127, uint32_t(7)); }); });
}
for (Walk t288128(listed({Value(2.5), Value(3.9), Value(5.6)})); t288128.next();) { Value a2_117966 = t288128.now();
(void)({ const Value t288129 = p_117955; ({ const Value t288130[] = {a2_117966, Value(0.9), Value(0.12), Value(0.74), TX(17195), G.INK14_6223, Value(0.008)}; invoke(t288129, NM(61), SITE(194409), t288130, uint32_t(7)); }); });
}
for (Walk t288131(listed({Value(0.02), Value(2.2)})); t288131.next();) { Value y_117967 = t288131.now();
(void)f21693(1.35, y_117967, MISSING, p_117955);
}
(void)({ const Value t288132 = p_117955; ({ const Value t288133[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1884), G.INK14_6223, Value(0.02)}; invoke(t288132, NM(61), SITE(194410), t288133, uint32_t(7)); }); });
for (Walk t288134(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t288134.next();) { Value y_117968 = t288134.now();
(void)f21693(5.0, y_117968, MISSING, p_117955);
}
(void)({ const Value t288135 = p_117955; ({ const Value t288136[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1884), G.INK14_6223, Value(0.02)}; invoke(t288135, NM(61), SITE(194411), t288136, uint32_t(7)); }); });
(void)({ const Value t288137 = p_117955; ({ const Value t288138[] = {Value(5.0), Value(1.26), Value(0.26), TX(1842)}; invoke(t288137, NM(171), SITE(194412), t288138, uint32_t(4)); }); });
(void)({ const Value t288139 = p_117955; ({ const Value t288140[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1831), Value(0.09)}; invoke(t288139, NM(496), SITE(194413), t288140, uint32_t(3)); }); });
(void)({ const Value t288141 = p_117955; ({ const Value t288142[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4471), G.INK14_6223, Value(0.1)}; invoke(t288141, NM(61), SITE(194414), t288142, uint32_t(7)); }); });
(void)({ const Value t288143 = p_117955; ({ const Value t288144[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4132), G.INK14_6223, Value(0.12)}; invoke(t288143, NM(61), SITE(194415), t288144, uint32_t(7)); }); });
(void)({ const Value t288145 = p_117955; ({ const Value t288146[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4447), G.INK14_6223, Value(0.08)}; invoke(t288145, NM(61), SITE(194416), t288146, uint32_t(7)); }); });
if (!truthy(bare6_117956)) {
{
(void)({ const Value t288147 = p_117955; ({ const Value t288148[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17196), G.INK14_6223, Value(0.06)}; invoke(t288147, NM(61), SITE(194417), t288148, uint32_t(7)); }); });
(void)({ const Value t288149 = p_117955; ({ const Value t288150[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4457), G.INK14_6223, Value(0.05)}; invoke(t288149, NM(61), SITE(194418), t288150, uint32_t(7)); }); });
{ double n3_117969 = 0.0;
for (; (n3_117969 < 7.0); (n3_117969 = (n3_117969 + 1.0))) {
(void)({ const Value t288152 = p_117955; ({ const Value t288153[] = {Value((0.8 + (n3_117969 * 0.18))), Value(1.01), Value(0.014), TX(1866), Value(0.0)}; invoke(t288152, NM(171), SITE(194419), t288153, uint32_t(5)); }); });
} }
(void)({ const Value t288154 = p_117955; ({ const Value t288155[] = {Value(1.8), Value(1.26), Value(0.035), TX(1865)}; invoke(t288154, NM(171), SITE(194420), t288155, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t288156 = p_117955; ({ const Value t288157[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5620), Value(0.0)}; invoke(t288156, NM(61), SITE(194421), t288157, uint32_t(6)); }); });
for (Walk t288158(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t288158.next();) { const Value t288159 = listOf(t288158.now()); Value a2_117970 = element(t288159, 0.0); Value b_117971 = element(t288159, 1.0);
(void)({ const Value t288160 = p_117955; ({ const Value t288161[] = {glue({TX(89), a2_117970, TX(67), b_117971, TX(17197)}), Value(0.0), TX(1881), Value(0.02)}; invoke(t288160, NM(473), SITE(194422), t288161, uint32_t(4)); }); });
}
}
}
return undefined;
}
// screen4 181518
Value w21700(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118001 = c[0]; 
return ({ const Value t288237 = G.screens_6241; const Value t288238 = get(G23_118001, NM(532), SITE(194451)); Value t288236 = element(t288237, t288238); if (!truthy(t288236)) { t288236 = ({ const Value t288239 = Value(function(w21701, "", 0, {G23_118001}, 2)); call(t288239, undefined, nullptr, uint32_t(0)); }); put(t288237, t288238, t288236); } t288236; });
}
// onlooker 182698
Value w21780(const Call& c) { (void)c;     Value t_118215 = c[0]; Value c2_118216 = c[1]; Value d_118217 = c[2]; Value t288589 = c[3]; if (t288589.undef()) t288589 = Value(({ Value t288590 = get(get(c2_118216, NM(678), SITE(194673)), NM(186), SITE(194674)); (num(t288590) - (num(d_118217) * 0.9)); })); Value x_118218 = t288589; 
return ({ Value t288591 = (equal(get(c2_118216, NM(425), SITE(194675)), TX(3161)) ? TX(1402) : TX(3637)); Value t288592 = (less(t_118215, Value(7.1), 0) ? listed({listed({Value(0.0), x_118218, TX(1399)})}) : listed({listed({Value(7.1), x_118218, TX(1399)}), listed({Value(8.9), x_118218, TX(509), Value(object())}), listed({Value(9.6), Value((num(x_118218) - (num(d_118217) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_118218) - (num(d_118217) * 0.6))), TX(1431)})})); f6115(t_118215, t288591, t288592, made(SHAPE(1029), {d_118217, Value(1.0)})); });
}
// function 183050
Value w21809(const Call& c) { (void)c;     Value p2_118266 = c[0]; 
return ({ const Value t288647 = p2_118266; ({ const Value t288648[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12221), Value(1.0), Value(0.004)}; invoke(t288647, NM(61), SITE(194708), t288648, uint32_t(7)); }); });
}
// function 183376
Value w21906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118547 = c[0]; 
const Value t289372 = c2_118547; needObject(t289372); Value P15_118548 = get(t289372, NM(887), SITE(195295)); double x_118549 = (num(get(get(get(P15_118548, NM(81), SITE(195296)), NM(886), SITE(195297)), NM(7), SITE(195298))) - 0.22); Value k_118550 = ({ const Value t289373[] = {TX(1402), Value((num(get(P15_118548, NM(12), SITE(195299))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t289373, uint32_t(3)); }); Value h4_118551 = ({ const Value t289374[] = {TX(3161), get(P15_118548, NM(690), SITE(195300))}; construct(G.Way2_6065, t289374, uint32_t(2)); });
(void)({ const Value t289377 = ({ const Value t289375 = k_118550; ({ const Value t289376[] = {Value(x_118549), Value(1.1)}; invoke(t289375, NM(1136), SITE(195301), t289376, uint32_t(2)); }); }); ({ const Value t289378[] = {Value(1.0)}; invoke(t289377, NM(169), SITE(195302), t289378, uint32_t(1)); }); });
Value t0_118552 = get(k_118550, NM(174), SITE(195303));
(void)({ const Value t289385 = ({ const Value t289383 = ({ const Value t289381 = ({ const Value t289379 = k_118550; ({ const Value t289380[] = {TX(4392), Value(4.6), made(SHAPE(182), {TX(4242)})}; invoke(t289379, NM(1140), SITE(195304), t289380, uint32_t(3)); }); }); ({ const Value t289382[] = {TX(1264), Value(2.6)}; invoke(t289381, NM(1140), SITE(195305), t289382, uint32_t(2)); }); }); ({ const Value t289384[] = {Value((num(get(P15_118548, NM(12), SITE(195306))) - 0.5)), Value(1.2)}; invoke(t289383, NM(1136), SITE(195307), t289384, uint32_t(2)); }); }); ({ const Value t289386[] = {Value(1.0)}; invoke(t289385, NM(101), SITE(195308), t289386, uint32_t(1)); }); });
return made(SHAPE(2939), {get(k_118550, NM(174), SITE(195309)), listed({listed({Value(((((x_118549 - num(get(P15_118548, NM(12), SITE(195310)))) + 0.5) / 1.1) + 4.8)), TX(1402), TX(17271)})}), ({ const Value t289390 = ({ const Value t289388 = ({ const Value t289387[] = {add(t0_118552, Value(0.1)), add(t0_118552, Value(4.5))}; call(G.backs2_6060, undefined, t289387, uint32_t(2)); }); ({ const Value t289389[] = {Value(function(w21907, "", 2, {}, 2))}; invoke(t289388, NM(70), SITE(195311), t289389, uint32_t(1)); }); }); ({ const Value t289391[] = {Value(function(w21908, "", 1, {}, 2))}; invoke(t289390, NM(16), SITE(195312), t289391, uint32_t(1)); }); }), Value(function(w21909, "at", 1, {k_118550, Value(x_118549), t0_118552}, 2))});
}
// function 183381
Value w21908(const Call& c) { (void)c;     Value q2_118555 = c[0]; 
return listed({q2_118555, TX(4242), Value((-3.0)), Value(0.15)});
}
// function 184804
Value w22126(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119146 = c[0]; 
(void)({ const Value t291479 = e_119146; invoke(t291479, NM(3912), SITE(197340), nullptr, uint32_t(0)); });
if (truthy(get(e_119146, NM(371), SITE(197341)))) {
{
Value r4_119147 = ({ const Value t291480 = get(self, NM(186), SITE(197342)); invoke(t291480, NM(11), SITE(197343), nullptr, uint32_t(0)); });
(void)({ const Value t291481 = get(self, NM(606), SITE(197344)); ({ const Value t291482[] = {Value(({ Value t291483 = get(e_119146, NM(2570), SITE(197345)); (num(t291483) - num(get(r4_119147, NM(12), SITE(197346)))); })), Value(({ Value t291484 = get(e_119146, NM(2571), SITE(197347)); (num(t291484) - num(get(r4_119147, NM(13), SITE(197348)))); }))}; invoke(t291481, NM(4290), SITE(197349), t291482, uint32_t(2)); }); });
}
} else {
(void)({ const Value t291485 = get(self, NM(606), SITE(197350)); invoke(t291485, NM(113), SITE(197351), nullptr, uint32_t(0)); });
}
(void)({ const bool t291486 = true; set(self, NM(1398), Value(t291486), SITE(197352)); t291486; });
(void)({ const Value t291487 = self; invoke(t291487, NM(2184), SITE(197353), nullptr, uint32_t(0)); });
return undefined;
}
// S41 184949
Value w22158(const Call& c) { Globals& G = *now_; (void)c;     Value t_119224 = c[0]; Value a2_119225 = c[1]; Value b_119226 = c[2]; 
return ({ const Value t291766[] = {Value(({ double t291767 = (num(t_119224) - num(a2_119225)); (t291767 / (num(b_119226) - num(a2_119225))); }))}; call(G.ease26_6366, undefined, t291766, uint32_t(1)); });
}
// show 185516
Value w22245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119446 = c[0]; Value t292125 = c[1]; if (t292125.undef()) t292125 = Value(object()); Value o_119447 = t292125; 
(void)({ const Value t292126 = global(NM(50), SITE(197909)); ({ const Value t292127[] = {self, made(SHAPE(3053), {q2_119446, get(q2_119446, NM(647), SITE(197910)), q2_119446, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t292126, NM(55), SITE(197911), t292127, uint32_t(2)); }); });
(void)({ const Value t292128 = get(self, NM(1146), SITE(197912)); ({ const Value t292129[] = {get(q2_119446, NM(532), SITE(197913)), ({ const Value t292130 = get(q2_119446, NM(1232), SITE(197914)); truthy(t292130) ? t292130 : Value(0.0); }), get(q2_119446, NM(3758), SITE(197915))}; invoke(t292128, NM(76), SITE(197916), t292129, uint32_t(3)); }); });
(void)({ Value t292132 = get(self, NM(1717), SITE(197917)); ({ const Value t292131 = ({ 0.0; undefined; }); set(t292132, NM(532), t292131, SITE(197918)); t292131; }); });
(void)({ const Value t292133 = get(get(self, NM(1146), SITE(197919)), NM(127), SITE(197920)); set(self, NM(678), t292133, SITE(197921)); t292133; });
(void)({ const double t292134 = 1.0; set(get(self, NM(1464), SITE(197922)), NM(522), Value(t292134), SITE(197923)); t292134; });
Value s2_119448 = ({ const Value t292136 = ({ const Value t292135 = get(q2_119446, NM(1463), SITE(197924)); truthy(t292135) ? t292135 : get(q2_119446, NM(2136), SITE(197925)); }); truthy(t292136) ? t292136 : Value(1.0); }); Value set8_119449 = ({ Value t292137 = G.SETS4_6264; element(t292137, get(q2_119446, NM(647), SITE(197926))); });
(void)({ const Value t292138 = (truthy(set8_119449) ? Value(object()) : f6658(get(q2_119446, NM(647), SITE(197927)), q2_119446)); set(self, NM(337), t292138, SITE(197928)); t292138; });
(void)({ const Value t292140 = made(SHAPE(3054), {s2_119448, Value(array()), ({ Value t292139 = listed({TX(3637), TX(4735), TX(4730)}); element(t292139, Jmod(num(s2_119448), 3.0)); })}); set(self, NM(296), t292140, SITE(197929)); t292140; });
const Value t292141 = listOf(listed({get(self, NM(4), SITE(197930)), get(self, NM(140), SITE(197931))})); Value w_119450 = element(t292141, 0.0); Value h4_119451 = element(t292141, 1.0);
if (truthy(w_119450)) {
(void)({ const Value t292142 = self; ({ const Value t292143[] = {w_119450, h4_119451}; invoke(t292142, NM(4298), SITE(197932), t292143, uint32_t(2)); }); });
}
(void)({ const Value t292144 = o_119447; set(self, NM(4040), t292144, SITE(197933)); t292144; });
return self;
}
// tone3 186186
Value f22348(Value q2_119859, Value G23_119845) { 
return glue({TX(470), ({ const Value t293173 = q2_119859; ({ const Value t293174[] = {Value(function(w22349, "", 2, {G23_119845}, 2))}; invoke(t293173, NM(16), SITE(198534), t293174, uint32_t(1)); }); }), TX(22)});
}
// prepare 186788
Value w22418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_120094 = c[0]; 
for (Walk t293971((truthy(all6_120094) ? listed({TX(1534), TX(1112), get(get(self, NM(446), SITE(199223)), NM(1145), SITE(199224))}) : listed({TX(1534), TX(1112), TX(17590), TX(3346), TX(3344), TX(3345)}))); t293971.next();) { Value k_120095 = t293971.now();
if (!truthy(element(get(self, NM(4453), SITE(199225)), k_120095))) {
{
(void)({ const Value t293972 = self; ({ const Value t293973[] = {k_120095}; invoke(t293972, NM(4460), SITE(199226), t293973, uint32_t(1)); }); });
if (!truthy(all6_120094)) {
return undefined;
}
}
}
}
return undefined;
}
// draw 186931
Value w22426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294201 = self; needObject(t294201); Value x_120169 = get(t294201, NM(7), SITE(199435)); Value w_120170 = get(t294201, NM(4), SITE(199436)); Value h4_120171 = get(t294201, NM(140), SITE(199437)); Value L5_120172 = get(t294201, NM(207), SITE(199438)); Value pd_120173 = get(t294201, NM(4202), SITE(199439)); Value C7_120174 = get(self, NM(1464), SITE(199440)); Value P15_120175 = get(L5_120172, NM(2961), SITE(199441)); Value V5_120176 = made(SHAPE(2235), {({ double t294203 = ({ Value t294202 = get(P15_120175, NM(7), SITE(199442)); (num(t294202) * num(get(C7_120174, NM(103), SITE(199443)))); }); add(Value(t294203), get(C7_120174, NM(7), SITE(199444))); }), ({ double t294205 = ({ Value t294204 = get(P15_120175, NM(8), SITE(199445)); (num(t294204) * num(get(C7_120174, NM(103), SITE(199446)))); }); add(Value(t294205), get(C7_120174, NM(8), SITE(199447))); }), Value(({ Value t294206 = get(P15_120175, NM(4), SITE(199448)); (num(t294206) * num(get(C7_120174, NM(103), SITE(199449)))); })), Value(({ Value t294207 = get(P15_120175, NM(140), SITE(199450)); (num(t294207) * num(get(C7_120174, NM(103), SITE(199451)))); }))});
(void)({ const Value t294208 = x_120169; ({ const Value t294209[] = {pd_120173, Value(0.0), Value(0.0), pd_120173, Value(0.0), Value(0.0)}; invoke(t294208, NM(118), SITE(199452), t294209, uint32_t(6)); }); });
(void)({ const double t294210 = 1.0; set(x_120169, NM(30), Value(t294210), SITE(199453)); t294210; });
(void)({ const Value t294211 = TX(493); set(x_120169, NM(468), t294211, SITE(199454)); t294211; });
(void)({ const Value t294212 = TX(17630); set(x_120169, NM(27), t294212, SITE(199455)); t294212; });
(void)({ const Value t294213 = x_120169; ({ const Value t294214[] = {Value(0.0), Value(0.0), w_120170, h4_120171}; invoke(t294213, NM(46), SITE(199456), t294214, uint32_t(4)); }); });
(void)({ const Value t294215 = V5_120176; set(self, NM(806), t294215, SITE(199457)); t294215; });
(void)({ const Value t294216 = x_120169; invoke(t294216, NM(35), SITE(199458), nullptr, uint32_t(0)); });
(void)({ const Value t294217 = x_120169; invoke(t294217, NM(119), SITE(199459), nullptr, uint32_t(0)); });
(void)({ const Value t294218 = x_120169; ({ const Value t294219[] = {Value(0.0), Value(0.0), w_120170, get(L5_120172, NM(807), SITE(199460))}; invoke(t294218, NM(120), SITE(199461), t294219, uint32_t(4)); }); });
(void)({ const Value t294220 = x_120169; invoke(t294220, NM(121), SITE(199462), nullptr, uint32_t(0)); });
(void)({ const Value t294221 = x_120169; invoke(t294221, NM(119), SITE(199463), nullptr, uint32_t(0)); });
(void)({ const Value t294222 = x_120169; ({ const Value t294223[] = {get(V5_120176, NM(7), SITE(199464)), get(V5_120176, NM(8), SITE(199465)), get(V5_120176, NM(4), SITE(199466)), get(V5_120176, NM(140), SITE(199467))}; invoke(t294222, NM(120), SITE(199468), t294223, uint32_t(4)); }); });
(void)({ const Value t294224 = x_120169; invoke(t294224, NM(121), SITE(199469), nullptr, uint32_t(0)); });
Value s2_120177 = get(self, NM(446), SITE(199470));
if (truthy(({ const bool t294225 = less(get(s2_120177, NM(845), SITE(199471)), Value(0.5), 0); !t294225 ? Value(t294225) : get(s2_120177, NM(584), SITE(199472)); }))) {
(void)({ const Value t294226 = self; ({ const Value t294227[] = {get(s2_120177, NM(584), SITE(199473)), V5_120176, ({ const Value t294228 = get(s2_120177, NM(4455), SITE(199474)); !t294228.none() ? t294228 : Value(0.0); })}; invoke(t294226, NM(1402), SITE(199475), t294227, uint32_t(3)); }); });
} else {
(void)({ const Value t294229 = self; ({ const Value t294230[] = {get(s2_120177, NM(1145), SITE(199476)), V5_120176, (({ Value t294231 = get(s2_120177, NM(1145), SITE(199478)); equal(t294231, get(self, NM(220), SITE(199479))); }) ? get(self, NM(174), SITE(199477)) : Value(0.0))}; invoke(t294229, NM(1402), SITE(199480), t294230, uint32_t(3)); }); });
}
if (less(get(s2_120177, NM(845), SITE(199481)), Value(1.0), 0)) {
(void)({ const Value t294232 = self; ({ const Value t294233[] = {get(s2_120177, NM(845), SITE(199482)), V5_120176}; invoke(t294232, NM(1062), SITE(199483), t294233, uint32_t(2)); }); });
}
(void)({ const Value t294234 = self; ({ const Value t294235[] = {V5_120176}; invoke(t294234, NM(228), SITE(199484), t294235, uint32_t(1)); }); });
(void)({ const Value t294236 = x_120169; invoke(t294236, NM(40), SITE(199485), nullptr, uint32_t(0)); });
(void)({ const Value t294237 = x_120169; invoke(t294237, NM(35), SITE(199486), nullptr, uint32_t(0)); });
(void)({ const Value t294238 = x_120169; invoke(t294238, NM(119), SITE(199487), nullptr, uint32_t(0)); });
(void)({ const Value t294239 = x_120169; ({ const Value t294240[] = {Value(0.0), Value(0.0), w_120170, get(L5_120172, NM(807), SITE(199488))}; invoke(t294239, NM(120), SITE(199489), t294240, uint32_t(4)); }); });
(void)({ const Value t294241 = x_120169; invoke(t294241, NM(121), SITE(199490), nullptr, uint32_t(0)); });
(void)({ const Value t294242 = x_120169; ({ const Value t294243[] = {get(C7_120174, NM(7), SITE(199491)), get(C7_120174, NM(8), SITE(199492))}; invoke(t294242, NM(187), SITE(199493), t294243, uint32_t(2)); }); });
(void)({ const Value t294244 = x_120169; ({ const Value t294245[] = {get(C7_120174, NM(103), SITE(199494)), get(C7_120174, NM(103), SITE(199495))}; invoke(t294244, NM(188), SITE(199496), t294245, uint32_t(2)); }); });
(void)({ const Value t294246 = x_120169; ({ const Value t294247[] = {get(({ const Value t294248 = self; ({ const Value t294249[] = {TX(1534)}; invoke(t294248, NM(4460), SITE(199497), t294249, uint32_t(1)); }); }), NM(186), SITE(199498)), Value(0.0), Value(0.0), w_120170, get(L5_120172, NM(807), SITE(199499))}; invoke(t294246, NM(47), SITE(199500), t294247, uint32_t(5)); }); });
(void)({ const Value t294250 = self; invoke(t294250, NM(3435), SITE(199501), nullptr, uint32_t(0)); });
(void)({ const Value t294251 = self; invoke(t294251, NM(2227), SITE(199502), nullptr, uint32_t(0)); });
(void)({ const Value t294252 = self; invoke(t294252, NM(4461), SITE(199503), nullptr, uint32_t(0)); });
(void)({ const Value t294253 = x_120169; invoke(t294253, NM(40), SITE(199504), nullptr, uint32_t(0)); });
(void)({ const Value t294254 = x_120169; ({ const Value t294255[] = {get(({ const Value t294256 = self; ({ const Value t294257[] = {TX(1112)}; invoke(t294256, NM(4460), SITE(199505), t294257, uint32_t(1)); }); }), NM(186), SITE(199506)), Value(0.0), Value((num(get(L5_120172, NM(807), SITE(199507))) - 2.0)), w_120170, Value(((num(h4_120171) - num(get(L5_120172, NM(807), SITE(199508)))) + 2.0))}; invoke(t294254, NM(47), SITE(199509), t294255, uint32_t(5)); }); });
(void)({ const Value t294258 = self; invoke(t294258, NM(2409), SITE(199510), nullptr, uint32_t(0)); });
(void)({ const Value t294259 = self; invoke(t294259, NM(1485), SITE(199511), nullptr, uint32_t(0)); });
(void)({ const Value t294260 = self; invoke(t294260, NM(133), SITE(199512), nullptr, uint32_t(0)); });
return undefined;
}
// function 187994
Value w22575(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120773 = c.fn->held_()[0];  Value p_120779 = c[0]; 
return ({ const Value t295743 = get(G.PLACES8_6471, NM(3233), SITE(200586)); ({ const Value t295744[] = {p_120779, b_120773}; invoke(t295743, NM(456), SITE(200587), t295744, uint32_t(2)); }); });
}
// back 188731
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p_121223 = c[0]; Value w_121224 = c[1]; Value h4_121225 = c[2]; 
return ({ const Value t296736[] = {p_121223, w_121224, h4_121225, made(SHAPE(3104), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6575, undefined, t296736, uint32_t(4)); });
}
// prace 188755
Value w22686(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121239 = c[0]; 
Value la_121240 = ({ const Value t296756[] = {get(q2_121239, NM(1072), SITE(201074))}; call(G.long3_6561, undefined, t296756, uint32_t(1)); }); Value lb_121241 = ({ const Value t296757[] = {get(q2_121239, NM(2938), SITE(201075))}; call(G.long3_6561, undefined, t296757, uint32_t(1)); }); double w_121242 = Jmax(11.5, num(add(add(la_121240, Value(Jmin(num(lb_121241), 5.0))), Value(3.4)))); double a2_121243 = (0.3 + (num(la_121240) / 2.0)); Value b_121244 = ({ Value t296758 = add(la_121240, Value(2.9)); add(t296758, Value((num(lb_121241) / 2.0))); });
return made(SHAPE(3099), {Value(w_121242), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t296759 = G.UNDER6_6576; ({ const Value t296760[] = {Value(function(w22687, "", 1, {Value(w_121242)}, 2))}; invoke(t296759, NM(16), SITE(201076), t296760, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14532), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14533), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4714), Value((-4.0)), Value(0.6)})}), Value(function(w22688, "back", 3, {la_121240, lb_121241}, 2)), Value(function(w22689, "live", 2, {q2_121239, Value(a2_121243), b_121244, la_121240}, 2))});
}
// eleven 189480
Value f22807(Value p2_121557, double W9_121545, double H7_121546) { Globals& G = *now_; 
return ({ const Value t297709[] = {p2_121557, Value(W9_121545), Value(H7_121546), Value(11.0), Value(function(w22808, "", 1, {Value(H7_121546)}, 2))}; call(G.page3_6582, undefined, t297709, uint32_t(5)); });
}
Value w22807(const Call& c) { (void)c; const double W9_121545 = num(c.fn->held_()[0]); const double H7_121546 = num(c.fn->held_()[1]); return Value(f22807(c[0], W9_121545, H7_121546)); }
// tapetwo 190419
Value w22934(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5032), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22935, "back", 3, {}, 2)), Value(function(w22936, "live", 3, {}, 2))});
}
// function 190446
Value w22939(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122003 = c[0]; 
(void)({ const Value t298772 = p2_122003; ({ const Value t298773[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t298772, NM(239), SITE(202014), t298773, uint32_t(4)); }); });
(void)({ const Value t298774[] = {p2_122003, Value(0.0), Value(2.3), Value(1.0), TX(18238), Value(0.23)}; call(G.planks3_6580, undefined, t298774, uint32_t(6)); });
(void)({ const Value t298775 = p2_122003; ({ const Value t298776[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17059)}; invoke(t298775, NM(61), SITE(202015), t298776, uint32_t(5)); }); });
for (Walk t298777(listed({Value(1.45), Value(1.78)})); t298777.next();) { Value y_122004 = t298777.now();
{
(void)({ const Value t298778 = p2_122003; ({ const Value t298779[] = {Value(0.1), y_122004, Value(2.1), Value(0.03), TX(4043)}; invoke(t298778, NM(61), SITE(202016), t298779, uint32_t(5)); }); });
{ double i_122005 = 0.0;
for (; (i_122005 < 15.0); (i_122005 = (i_122005 + 1.0))) {
{
(void)({ const Value t298781 = p2_122003; ({ const Value t298782[] = {Value((0.15 + (i_122005 * 0.135))), add(y_122004, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_122005, 4.0) == 3.0) ? TX(1866) : TX(18239)), G.INK22_6604, Value(0.008)}; invoke(t298781, NM(61), SITE(202017), t298782, uint32_t(7)); }); });
(void)({ const Value t298783 = p2_122003; ({ const Value t298784[] = {Value((0.15 + (i_122005 * 0.135))), add(y_122004, Value(0.06)), Value(0.095), Value(0.05), TX(18240), Value(0.0)}; invoke(t298783, NM(61), SITE(202018), t298784, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t298785 = p2_122003; ({ const Value t298786[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t298785, NM(61), SITE(202019), t298786, uint32_t(5)); }); });
for (Walk t298787(listed({Value(0.0), Value(2.23)})); t298787.next();) { Value a2_122006 = t298787.now();
(void)({ const Value t298788 = p2_122003; ({ const Value t298789[] = {a2_122006, Value(1.0), Value(0.07), Value(1.1), TX(18242)}; invoke(t298788, NM(61), SITE(202020), t298789, uint32_t(5)); }); });
}
(void)({ const Value t298790 = p2_122003; ({ const Value t298791[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17415)}; invoke(t298790, NM(124), SITE(202021), t298791, uint32_t(2)); }); });
{ double i_122007 = 0.0;
for (; (i_122007 < 9.0); (void)(i_122007 = (i_122007 + 2.0))) {
(void)({ const Value t298793 = p2_122003; ({ const Value t298794[] = {listed({listed({Value(((-0.2) + (i_122007 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_122007 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_122007 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_122007 * 0.29))), Value(2.36)})}), TX(18243), Value(0.0)}; invoke(t298793, NM(124), SITE(202022), t298794, uint32_t(3)); }); });
} }
(void)({ const Value t298795 = p2_122003; ({ const Value t298796[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18243)}; invoke(t298795, NM(61), SITE(202023), t298796, uint32_t(5)); }); });
(void)({ const Value t298797 = p2_122003; ({ const Value t298798[] = {TX(18244), Value(1.15), Value(2.47), Value(0.24), TX(4133)}; invoke(t298797, NM(174), SITE(202024), t298798, uint32_t(5)); }); });
(void)({ const Value t298799 = p2_122003; ({ const Value t298800[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18122)}; invoke(t298799, NM(61), SITE(202025), t298800, uint32_t(5)); }); });
(void)({ const Value t298801 = p2_122003; ({ const Value t298802[] = {TX(18245), Value(0.64), Value(0.66), Value(0.115), TX(18240)}; invoke(t298801, NM(174), SITE(202026), t298802, uint32_t(5)); }); });
(void)({ const Value t298803 = p2_122003; ({ const Value t298804[] = {TX(18246), Value(0.64), Value(0.51), Value(0.09), TX(17732)}; invoke(t298803, NM(174), SITE(202027), t298804, uint32_t(5)); }); });
(void)({ const Value t298805 = p2_122003; ({ const Value t298806[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18122)}; invoke(t298805, NM(61), SITE(202028), t298806, uint32_t(5)); }); });
(void)({ const Value t298807 = p2_122003; ({ const Value t298808[] = {TX(2656), Value(1.76), Value(0.66), Value(0.115), TX(4133)}; invoke(t298807, NM(174), SITE(202029), t298808, uint32_t(5)); }); });
(void)({ const Value t298809 = p2_122003; ({ const Value t298810[] = {TX(18247), Value(1.76), Value(0.51), Value(0.09), TX(17732)}; invoke(t298809, NM(174), SITE(202030), t298810, uint32_t(5)); }); });
return undefined;
}
// live 191369
Value w23101(const Call& c) { Globals& G = *now_; (void)c;     Value p_122424 = c[0]; Value t_122425 = c[1]; Value q3_122426 = c[2]; 
double y_122427 = (num(get(q3_122426, NM(552), SITE(202554))) / 2.0); Value u_122428 = (equal(get(q3_122426, NM(1137), SITE(202555)), TX(629)) ? ({ const Value t300001[] = {q3_122426, ({ const Value t300002[] = {q3_122426, t_122425}; call(G.now3_6654, undefined, t300002, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6653, undefined, t300001, uint32_t(4)); }) : Value(0.0)); Value no_122429 = (equal(get(q3_122426, NM(1137), SITE(202556)), TX(3059)) ? ({ const Value t300003[] = {({ const Value t300004[] = {q3_122426, t_122425}; call(G.now3_6654, undefined, t300004, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6506, undefined, t300003, uint32_t(3)); }) : Value(0.0)); double x_122430 = (0.25 + (0.095 * num(u_122428)));
if (less(u_122428, Value(0.0), 1)) {
{
(void)({ const Value t300005 = get(p_122424, NM(7), SITE(202557)); invoke(t300005, NM(119), SITE(202558), nullptr, uint32_t(0)); });
{ double i_122433 = 0.0;
for (; ({ double t300007 = i_122433; (t300007 <= (40.0 * num(u_122428))); }); (i_122433 = (i_122433 + 1.0))) {
{
double a3_122434 = (0.25 + ((0.095 * i_122433) / 40.0)); double b2_122435 = ({ double t300013 = ((y_122427 - 0.03) + ((i_122433 < 6.0) ? (0.016 * num(({ const Value t300008[] = {Value((i_122433 * 0.55))}; call(G.sin12_6607, undefined, t300008, uint32_t(1)); }))) : ({ double t300012 = ({ double t300011 = (0.0065 * num(({ const Value t300009[] = {Value((i_122433 * 0.95))}; call(G.sin12_6607, undefined, t300009, uint32_t(1)); }))); (t300011 + (0.004 * num(({ const Value t300010[] = {Value((i_122433 * 0.37))}; call(G.sin12_6607, undefined, t300010, uint32_t(1)); })))); }); (t300012 + (((i_122433 > 24.0) && (i_122433 < 28.0)) ? 0.012 : 0.0)); }))); (t300013 - ((0.003 * i_122433) / 40.0)); });
(void)({ const Value t300014 = get(p_122424, NM(7), SITE(202559)); const Value t300015 = element(t300014, (truthy(i_122433) ? TX(257) : TX(258))); ({ const Value t300016[] = {Value(a3_122434), Value(b2_122435)}; call(t300015, t300014, t300016, uint32_t(2)); }); });
}
} }
(void)({ const Value t300017 = TX(18456); set(get(p_122424, NM(7), SITE(202560)), NM(289), t300017, SITE(202561)); t300017; });
(void)({ Value t300021 = get(p_122424, NM(7), SITE(202563)); ({ const Value t300020 = ({ const Value t300018 = p_122424; ({ const Value t300019[] = {Value(0.0022)}; invoke(t300018, NM(4), SITE(202562), t300019, uint32_t(1)); }); }); set(t300021, NM(290), t300020, SITE(202564)); t300020; }); });
(void)({ const Value t300022 = get(p_122424, NM(7), SITE(202565)); invoke(t300022, NM(291), SITE(202566), nullptr, uint32_t(0)); });
}
}
double a2_122431 = ((x_122430 + 0.002) + (0.16 * num(no_122429))); double b_122432 = ({ double t300024 = ((y_122427 - 0.03) - (0.06 * num(no_122429))); (t300024 + (0.006 * num(({ const Value t300023[] = {Value((num(t_122425) * ((less(u_122428, Value(0.0), 1) && less(u_122428, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6607, undefined, t300023, uint32_t(1)); })))); });
(void)f6786(p_122424, TX(5017), Value((a2_122431 + 0.115)), Value((b_122432 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t300025 = object(2); copyInto(t300025, get(G.CUFF_6657, NM(2311), SITE(202567))); t300025->put(NM(370), Value((-1.0))); Value{t300025}; }));
(void)({ const Value t300026 = p_122424; ({ const Value t300027[] = {listed({listed({Value(a2_122431), Value(b_122432)}), listed({Value((a2_122431 + 0.03)), Value((b_122432 + 0.03))}), listed({Value((a2_122431 + 0.075)), Value((b_122432 + 0.085))})}), TX(17830), Value(0.0075)}; invoke(t300026, NM(496), SITE(202568), t300027, uint32_t(3)); }); });
(void)({ const Value t300028 = p_122424; ({ const Value t300029[] = {listed({listed({Value((a2_122431 - 0.0015)), Value((b_122432 - 0.002))}), listed({Value((a2_122431 + 0.008)), Value((b_122432 + 0.003))}), listed({Value((a2_122431 + 0.003)), Value((b_122432 + 0.008))})}), TX(1866), G.INK22_6604, Value(0.0008)}; invoke(t300028, NM(124), SITE(202569), t300029, uint32_t(4)); }); });
return undefined;
}
// what 191728
Value w23179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122679 = c[0]; 
return ({ const Value t300619 = p2_122679; ({ const Value t300620[] = {TX(18547), TX(18548), G.INK22_6604, Value(0.004)}; invoke(t300619, NM(473), SITE(202845), t300620, uint32_t(4)); }); });
}
// function 191865
Value w23204(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122756 = c.fn->held_()[0]; const Value a2_122757 = c.fn->held_()[1]; const Value o_122758 = c.fn->held_()[2];  Value p2_122759 = c[0]; 
return ({ const Value t300828[] = {p2_122759, Value(0.0), who3_122756, ({ Obj* t300829 = object(6); copyInto(t300829, ({ const Value t300830[] = {who3_122756}; call(G.LOOK9_6611, undefined, t300830, uint32_t(1)); })); t300829->put(NM(361), TX(636)); t300829->put(NM(174), Value((num(a2_122757) * 7.0))); t300829->put(NM(370), Value((less(a2_122757, Value(1.05), 0) ? 1.0 : (-1.0)))); t300829->put(NM(239), Value(0.0)); copyInto(t300829, o_122758); Value{t300829}; })}; call(G.man2_6559, undefined, t300828, uint32_t(4)); });
}
// over 191970
Value w23225(const Call& c) { (void)c;     Value p_122825 = c[0]; 
return ({ const Value t300970 = p_122825; ({ const Value t300971[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t300970, NM(470), SITE(203008), t300971, uint32_t(5)); }); });
}
// function 191987
Value w23233(const Call& c) { Globals& G = *now_; (void)c;     Value p_122846 = c[0]; Value w_122847 = c[1]; Value h4_122848 = c[2]; 
(void)({ const Value t301008[] = {p_122846, w_122847, h4_122848, made(SHAPE(3216), {Value(0.5), Value(0.12)})}; call(G.FAR15_6656, undefined, t301008, uint32_t(4)); });
return undefined;
}
// live 191989
Value w23234(const Call& c) { Globals& G = *now_; (void)c;     Value p_122849 = c[0]; Value t_122850 = c[1]; Value q3_122851 = c[2]; 
double y_122852 = (num(get(q3_122851, NM(552), SITE(203028))) / 2.0);
(void)({ const Value t301009 = p_122849; ({ const Value t301010[] = {Value(0.28), Value(y_122852), Value(function(w23235, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t301011[] = {Value((num(t_122850) * 0.8))}; call(G.sin12_6607, undefined, t301011, uint32_t(1)); })))))}; invoke(t301009, NM(638), SITE(203029), t301010, uint32_t(4)); }); });
(void)f6786(p_122849, TX(5017), Value(0.06), Value((y_122852 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6657, NM(2230), SITE(203030)));
(void)f6786(p_122849, TX(5017), Value(0.5), Value((y_122852 - 0.08)), Value(0.3), 0.85, ({ Obj* t301012 = object(2); copyInto(t301012, get(G.CUFF_6657, NM(2230), SITE(203031))); t301012->put(NM(370), Value((-1.0))); Value{t301012}; }));
return undefined;
}
// live 192003
Value w23238(const Call& c) { Globals& G = *now_; (void)c;     Value p_122858 = c[0]; Value t_122859 = c[1]; Value q3_122860 = c[2]; 
double y_122861 = ((num(get(q3_122860, NM(552), SITE(203036))) / 2.0) + 0.05); Value d_122862 = (equal(get(q3_122860, NM(1137), SITE(203037)), TX(2577)) ? ({ const Value t301024[] = {({ const Value t301025[] = {q3_122860, t_122859}; call(G.now3_6654, undefined, t301025, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6506, undefined, t301024, uint32_t(3)); }) : Value(0.0)); double s2_122863 = ({ double t301027 = (0.16 * num(({ const Value t301026[] = {Value((num(t_122859) * 1.9))}; call(G.sin12_6607, undefined, t301026, uint32_t(1)); }))); (t301027 * (truthy(get(q3_122860, NM(757), SITE(203038))) ? 0.0 : 1.0)); });
(void)f6786(p_122858, TX(5017), Value(0.14), Value((y_122861 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6657, NM(2230), SITE(203039)));
(void)({ const Value t301028 = p_122858; ({ const Value t301029[] = {Value(0.31), Value(((y_122861 + 0.01) - (0.06 * num(d_122862)))), Value(function(w23239, "", 1, {}, 2)), Value(s2_122863)}; invoke(t301028, NM(638), SITE(203040), t301029, uint32_t(4)); }); });
(void)({ double t301031 = (0.6 - (0.08 * num(d_122862))); double t301032 = ((y_122861 - 0.19) + (0.05 * num(d_122862))); f6786(p_122858, TX(265), Value(t301031), Value(t301032), Value(0.16), 0.95, ({ Obj* t301030 = object(2); copyInto(t301030, get(G.CUFF_6657, NM(2311), SITE(203041))); t301030->put(NM(370), Value((-1.0))); Value{t301030}; })); });
return undefined;
}
// map 192516
Value w23315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123060 = c[0]; Value time_123061 = c[1]; 
Value q2_123062 = ({ const Value t301745 = self; ({ const Value t301746[] = {get(get(v_123060, NM(1831), SITE(203763)), NM(80), SITE(203764))}; invoke(t301745, NM(1831), SITE(203765), t301746, uint32_t(1)); }); }); Value c2_123063 = get(q2_123062, NM(1831), SITE(203766)); Value P15_123064 = ({ const Value t301747[] = {get(q2_123062, NM(562), SITE(203767)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6682, undefined, t301747, uint32_t(4)); }); Value a2_123065 = element(P15_123064, 0.0); Value z_123066 = ({ const Value t301748 = P15_123064; ({ const Value t301749[] = {Value((-1.0))}; invoke(t301748, NM(81), SITE(203768), t301749, uint32_t(1)); }); }); double lo_123067 = num(({ const Value t301750 = global(NM(14), SITE(203769)); ({ Arr* t301751 = array(1); spread(t301751, get(q2_123062, NM(1469), SITE(203770))); const Value t301751r = invoke(t301750, NM(134), SITE(203771), t301751->a, uint32_t(t301751->n)); keep(t301751); t301751r; }); })); double hi_123068 = num(({ const Value t301752 = global(NM(14), SITE(203772)); ({ Arr* t301753 = array(1); spread(t301753, get(q2_123062, NM(1469), SITE(203773))); const Value t301753r = invoke(t301752, NM(130), SITE(203774), t301753->a, uint32_t(t301753->n)); keep(t301753); t301753r; }); })); double n3_123069 = (num(lengthOf(get(q2_123062, NM(1469), SITE(203775)), SITE(203776))) - 1.0); Value H7_123070 = ({ const Value t301754 = get(q2_123062, NM(1469), SITE(203777)); ({ const Value t301755[] = {Value(function(w23316, "", 2, {Value(n3_123069), Value(lo_123067), Value(hi_123068)}, 2))}; invoke(t301754, NM(16), SITE(203778), t301755, uint32_t(1)); }); }); double up6_123072 = f23317(1.0, q2_123062); double down5_123073 = f23317((-1.0), q2_123062); Value h4_123074 = get(self, NM(140), SITE(203779));
Value when2_123075 = ({ const Value t301762 = ({ const Value t301760 = listed({({ const Value t301757 = ({ Value t301756 = G.WEATHERS_2359; element(t301756, get(c2_123063, NM(2475), SITE(203780))); }); invoke(t301757, NM(2208), SITE(203781), nullptr, uint32_t(0)); }), ({ Value t301758 = G.SEASON2_6677; element(t301758, get(c2_123063, NM(1468), SITE(203782))); }), ({ Value t301759 = G.HOUR_6676; element(t301759, get(c2_123063, NM(633), SITE(203783))); })}); ({ const Value t301761[] = {global(NM(332), SITE(203784))}; invoke(t301760, NM(70), SITE(203785), t301761, uint32_t(1)); }); }); ({ const Value t301763[] = {TX(67)}; invoke(t301762, NM(17), SITE(203786), t301763, uint32_t(1)); }); }); Value flag3_123076 = ({ const Value t301766 = ({ const Value t301764 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t301765[] = {Value(function(w23319, "", 1, {z_123066}, 2))}; invoke(t301764, NM(16), SITE(203787), t301765, uint32_t(1)); }); }); ({ const Value t301767[] = {TX(2)}; invoke(t301766, NM(17), SITE(203788), t301767, uint32_t(1)); }); });
return glue({TX(18646), ({ const Value t301768[] = {P15_123064}; call(G.PTS_6683, undefined, t301768, uint32_t(1)); }), TX(18647), ({ const Value t301769 = element(a2_123065, 0.0); ({ const Value t301770[] = {Value(1.0)}; invoke(t301769, NM(437), SITE(203789), t301770, uint32_t(1)); }); }), TX(2986), ({ const Value t301771 = element(a2_123065, 1.0); ({ const Value t301772[] = {Value(1.0)}; invoke(t301771, NM(437), SITE(203790), t301772, uint32_t(1)); }); }), TX(18648), ({ const Value t301773 = Value((num(element(z_123066, 0.0)) - 1.2)); ({ const Value t301774[] = {Value(1.0)}; invoke(t301773, NM(437), SITE(203791), t301774, uint32_t(1)); }); }), TX(2988), ({ const Value t301775 = Value((num(element(z_123066, 1.0)) - 14.0)); ({ const Value t301776[] = {Value(1.0)}; invoke(t301775, NM(437), SITE(203792), t301776, uint32_t(1)); }); }), TX(18649), flag3_123076, TX(18650), ({ const Value t301777[] = {H7_123070}; call(G.PTS_6683, undefined, t301777, uint32_t(1)); }), TX(18651), ({ const Value t301778[] = {get(c2_123063, NM(85), SITE(203793))}; call(G.lengthOf_5466, undefined, t301778, uint32_t(1)); }), TX(14815), ({ const Value t301779[] = {get(q2_123062, NM(2090), SITE(203794))}; call(h4_123074, undefined, t301779, uint32_t(1)); }), TX(18652), ((down5_123073 > up6_123072) ? glue({({ const Value t301780 = G.U_21; ({ const Value t301781[] = {TX(2639), Value(down5_123073), Value(0.0)}; invoke(t301780, NM(103), SITE(203795), t301781, uint32_t(3)); }); }), TX(18653)}) : glue({({ const Value t301782 = G.U_21; ({ const Value t301783[] = {TX(2639), Value(up6_123072), Value(0.0)}; invoke(t301782, NM(103), SITE(203796), t301783, uint32_t(3)); }); }), TX(18654)})), TX(66), (truthy(time_123061) ? glue({TX(18655), ({ const Value t301784[] = {time_123061, Value(0.0)}; call(G.clock6_6680, undefined, t301784, uint32_t(2)); }), TX(18656)}) : TX(2)), TX(18657), ({ const Value t301785[] = {get(c2_123063, NM(2274), SITE(203797))}; call(h4_123074, undefined, t301785, uint32_t(1)); }), TX(18658), ({ const Value t301786[] = {when2_123075}; call(h4_123074, undefined, t301786, uint32_t(1)); }), TX(2884), (truthy(get(c2_123063, NM(629), SITE(203798))) ? TX(18659) : TX(2)), TX(18660)});
}
// told 192521
Value w23321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_123085 = c[0]; 
return (truthy(b_123085) ? glue({TX(18662), ({ const Value t301802 = ({ const Value t301800 = get(b_123085, NM(117), SITE(203806)); ({ const Value t301801[] = {Value(function(w23322, "", 2, {b_123085, self}, 2))}; invoke(t301800, NM(16), SITE(203807), t301801, uint32_t(1)); }); }); ({ const Value t301803[] = {TX(2)}; invoke(t301802, NM(17), SITE(203808), t301803, uint32_t(1)); }); }), TX(2849)}) : TX(2));
}
// back 193021
Value w23420(const Call& c) { Globals& G = *now_; (void)c;     Value p_123458 = c[0]; 
(void)({ const Value t302601[] = {p_123458, Value(0.7), Value(0.02)}; call(G.cone5_6730, undefined, t302601, uint32_t(3)); });
return undefined;
}
// none 193190
Value w23447(const Call& c) { (void)c;     Value q2_123530 = c[0]; 
return made(SHAPE(3249), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4710), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4714), Value((-14.0)), Value(0.4)})}), Value(function(w23448, "back", 3, {}, 2)), Value(function(w23450, "live", 2, {}, 2)), Value(function(w23451, "over", 1, {}, 2))});
}
// done 193375
Value w23490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123609 = c[0]; Value k_123610 = c[1]; 
{ try {
(void)({ const Value t303051 = ({ const Value t303050[] = {get(self, NM(103), SITE(204550)), TX(11963), id_123609, k_123610}; call(G.act2_8311, undefined, t303050, uint32_t(4)); }); set(self, NM(103), t303051, SITE(204551)); t303051; });
(void)({ const Value t303052 = self; invoke(t303052, NM(35), SITE(204552), nullptr, uint32_t(0)); });
}
 catch (Thrown& t303049) { (void)t303049; Value e_123611 = t303049.v;
(void)({ const Value t303053 = get(e_123611, NM(2831), SITE(204553)); set(self, NM(1642), t303053, SITE(204554)); t303053; });
} }
return undefined;
}
// function 193891
Value w23603(const Call& c) { (void)c;     Value c2_123840 = c[0]; 
return Value((equal(({ Value t304082; t304082 = ({ const Value t304083 = get(c2_123840, NM(1140), SITE(205693)); if (t304083.none()) goto L304081; element(t304083, 0.0); }); L304081: t304082; }), TX(2785)) && !truthy(get(c2_123840, NM(442), SITE(205694)))));
}
// side8 193934
Value w23623(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123873 = c.fn->held_()[0];  const Value t304233 = c[0]; needObject(t304233); Value i_123880 = get(t304233, NM(532), SITE(205849)); Value coat3_123881 = get(t304233, NM(1232), SITE(205850)); Value by3_123882 = get(t304233, NM(1633), SITE(205851)); Value name_123883 = c[1]; Value dial_123884 = c[2]; Value wait_123885 = c[3]; Value note2_123886 = c[4]; 
return glue({TX(14813), ({ const Value t304234[] = {made(SHAPE(3270), {i_123880, coat3_123881, by3_123882})}; call(G.pic3_6744, undefined, t304234, uint32_t(1)); }), TX(14161), ({ const Value t304235[] = {name_123883}; call(G.h3_6751, undefined, t304235, uint32_t(1)); }), TX(14815), ({ const Value t304236[] = {note2_123886}; call(G.h3_6751, undefined, t304236, uint32_t(1)); }), TX(66), (truthy(({ const Value t304239 = dial_123884; !truthy(t304239) ? t304239 : get(r4_123873, NM(2305), SITE(205853)); })) ? glue({TX(19021), ({ const Value t304237 = dial_123884; ({ const Value t304238[] = {Value(2.0)}; invoke(t304237, NM(437), SITE(205852), t304238, uint32_t(1)); }); }), TX(19022)}) : TX(2)), TX(17600), ({ const Value t304240[] = {wait_123885}; call(G.h3_6751, undefined, t304240, uint32_t(1)); }), TX(19023)});
}
// lockWords 194618
Value w23754(const Call& c) { Globals& G = *now_; (void)c;     Value t_124120 = c[0]; 
Value now4_124121 = ({ const Value t304994 = global(NM(218), SITE(206615)); invoke(t304994, NM(219), SITE(206616), nullptr, uint32_t(0)); });
if (less(get(t_124120, NM(1845), SITE(206617)), Value(80.0), 1)) {
(void)({ const bool t304995 = false; set(G.locked_6833, NM(212), Value(t304995), SITE(206618)); t304995; });
}
if (!(((((less(get(t_124120, NM(1193), SITE(206619)), Value(0.4), 1) && !truthy(get(t_124120, NM(1803), SITE(206620)))) && less(get(G.S43_6792, NM(392), SITE(206621)), Value(0.3), 1)) && (std::fabs(num(get(t_124120, NM(1992), SITE(206622)))) > 25.0)) && less(get(t_124120, NM(1845), SITE(206623)), Value(99.5), 0)) && !less(get(t_124120, NM(2260), SITE(206624)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t304996 = now4_124121; set(G.locked_6833, NM(220), t304996, SITE(206625)); t304996; });
if ((less(get(t_124120, NM(1845), SITE(206626)), Value(50.0), 0) && !truthy(get(G.locked_6833, NM(212), SITE(206627))))) {
{
(void)({ const bool t304997 = true; set(G.locked_6833, NM(212), Value(t304997), SITE(206628)); t304997; });
(void)({ const Value t304998 = now4_124121; set(G.locked_6833, NM(2253), t304998, SITE(206629)); t304998; });
(void)({ const Value t304999[] = {TX(19170), TX(3031), Value(3000.0)}; call(G.say4_8494, undefined, t304999, uint32_t(3)); });
}
} else {
if (((num(now4_124121) - num(get(G.locked_6833, NM(2253), SITE(206630)))) > 15000.0)) {
{
(void)({ const Value t305000 = now4_124121; set(G.locked_6833, NM(2253), t305000, SITE(206631)); t305000; });
(void)({ const Value t305001[] = {TX(19171), TX(5299), Value(1600.0)}; call(G.say4_8494, undefined, t305001, uint32_t(3)); });
}
}
}
return undefined;
}
// upUp 195261
Value w23801(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305550[] = {G.inT_6879}; call(global(NM(1335), SITE(207138)), undefined, t305550, uint32_t(1)); });
if (truthy(call(G.pro_6877, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t305551 = !truthy(G.footOnly_6878); !t305551 ? Value(t305551) : Value(G.byUp_6881); }))) {
(void)({ const Value t305552 = G.host4_6773; ({ const Value t305553[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305552, NM(2539), SITE(207139), t305553, uint32_t(2)); }); });
}
(void)(G.footOnly_6878 = Value(false));
(void)(G.byUp_6881 = 0.0);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195583
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t305813 = G.holdA_6946; truthy(t305813) ? Value(t305813) : Value(!truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// flip3 195927
Value w23906(const Call& c) { Globals& G = *now_; (void)c;     Value k_124298 = c[0]; Value t306091 = c[1]; if (t306091.undef()) t306091 = Value(2.0); Value n3_124299 = t306091; 
return f6864(k_124298, Value(Jmod(num(add(element(get(G.S43_6792, NM(2548), SITE(207649)), k_124298), Value(1.0))), num(n3_124299))));
}
// showName 196052
Value w23922(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306135 = get(G.body2_6766, NM(18), SITE(207699)); ({ const Value t306136[] = {TX(14091)}; invoke(t306135, NM(307), SITE(207700), t306136, uint32_t(1)); }); });
(void)({ const Value t306137[] = {G.namedT_7009}; call(global(NM(1335), SITE(207701)), undefined, t306137, uint32_t(1)); });
(void)(G.namedT_7009 = ({ const Value t306138[] = {Value(function(w23923, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(207702)), undefined, t306138, uint32_t(2)); }));
return undefined;
}
// function 196092
Value w23927(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306160 = ({ const Value t306159 = ({ const Value t306158 = ({ const bool t306157 = !truthy(G.hello_7013); !t306157 ? Value(t306157) : get(get(G.S43_6792, NM(2577), SITE(207719)), NM(1237), SITE(207720)); }); !truthy(t306158) ? t306158 : Value(!truthy(get(G.tilt_7014, NM(220), SITE(207721)))); }); !truthy(t306159) ? t306159 : Value(!equal(get(G.tilt_7014, NM(754), SITE(207722)), TX(3059))); }); !truthy(t306160) ? t306160 : Value(!equal(get(G.tilt_7014, NM(754), SITE(207723)), TX(305))); }))) {
(void)call(G.tiltNow_7016, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ask 196117
Value w23937(const Call& c) { Globals& G = *now_; (void)c;     Value k_124328 = c[0]; Value name_124329 = c[1]; Value o_124330 = c[2]; Value on14_124331 = c[3]; Value t306188 = c[4]; if (t306188.undef()) t306188 = TX(2); Value note2_124332 = t306188; Value t306189 = c[5]; if (t306189.undef()) t306189 = TX(2); Value mark3_124333 = t306189; 
if (truthy(({ const Value t306190[] = {k_124328}; call(G.fixed2_7029, undefined, t306190, uint32_t(1)); }))) {
return TX(2);
}
Value l_124334 = ({ const Value t306191 = o_124330; ({ const Value t306192[] = {Value(function(w23938, "", 2, {}, 2))}; invoke(t306191, NM(16), SITE(207741), t306192, uint32_t(1)); }); }); Value now4_124335 = ({ const Value t306193 = l_124334; ({ const Value t306194[] = {Value(function(w23939, "", 1, {on14_124331}, 2))}; invoke(t306193, NM(208), SITE(207742), t306194, uint32_t(1)); }); });
(void)({ Value t306196 = G.OPT_7024; ({ const Value t306195 = made(SHAPE(3287), {name_124329, l_124334, on14_124331}); put(t306196, k_124328, t306195); t306195; }); });
if (((equal(lengthOf(l_124334, SITE(207743)), Value(2.0)) && equal(element(element(l_124334, 0.0), 1.0), TX(19303))) && equal(element(element(l_124334, 1.0), 1.0), TX(19304)))) {
{
Value y_124339 = ({ const Value t306197[] = {element(element(l_124334, 1.0), 0.0), on14_124331}; call(G.isOn_7033, undefined, t306197, uint32_t(2)); });
return ({ const Value t306198[] = {k_124328, name_124329, glue({TX(19305), y_124339, TX(2982), name_124329, TX(19306), k_124328, TX(19302), element(element(l_124334, (truthy(y_124339) ? 0.0 : 1.0)), 0.0), TX(19307)}), note2_124332, mark3_124333}; call(G.line9_7037, undefined, t306198, uint32_t(5)); });
}
}
if (truthy(({ const Value t306207 = ({ const bool t306199 = less(lengthOf(l_124334, SITE(207744)), Value(4.0), 0); !t306199 ? Value(t306199) : now4_124335; }); !truthy(t306207) ? t306207 : Value(({ Value t306206 = ({ double t306205 = ({ double t306202 = ({ double t306201 = (num(({ const Value t306200[] = {name_124329}; call(G.widthOf_4801, undefined, t306200, uint32_t(1)); })) * 1.04); (t306201 + (truthy(note2_124332) ? 50.0 : 14.0)); }); (t306202 + (truthy(mark3_124333) ? 56.0 : 0.0)); }); add(Value(t306205), ({ const Value t306203 = l_124334; ({ const Value t306204[] = {Value(function(w23940, "", 2, {}, 2)), Value(0.0)}; invoke(t306203, NM(132), SITE(207745), t306204, uint32_t(2)); }); })); }); less(t306206, call(G.half5_7034, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t306208[] = {k_124328, name_124329, glue({TX(19308), ({ const Value t306211 = ({ const Value t306209 = l_124334; ({ const Value t306210[] = {Value(function(w23941, "", 1, {k_124328, on14_124331}, 2))}; invoke(t306209, NM(16), SITE(207746), t306210, uint32_t(1)); }); }); ({ const Value t306212[] = {TX(2)}; invoke(t306211, NM(17), SITE(207747), t306212, uint32_t(1)); }); }), TX(2849)}), note2_124332, mark3_124333}; call(G.line9_7037, undefined, t306208, uint32_t(5)); });
}
return ({ const Value t306213[] = {k_124328, name_124329, ({ const Value t306214[] = {TX(265), k_124328, (truthy(now4_124335) ? element(now4_124335, 1.0) : TX(19309)), name_124329}; call(G.hit2_7038, undefined, t306214, uint32_t(4)); }), note2_124332, mark3_124333}; call(G.line9_7037, undefined, t306213, uint32_t(5)); });
}
// function 196259
Value w24018(const Call& c) { (void)c;     const Value t306725 = listOf(c[0]); Value n3_124470 = element(t306725, 0.0); Value i_124471 = element(t306725, 1.0); 
return glue({TX(2855), n3_124470, TX(2856), ({ const Value t306732 = ({ const Value t306730 = ({ const Value t306728 = ({ const Value t306726 = listed({listed({TX(13), i_124471, TX(114)}), listed({TX(9), i_124471, TX(2974)}), listed({TX(286), add(i_124471, Value(1.0)), TX(114)}), listed({TX(3003), add(i_124471, Value(1.0)), TX(2974)})}); ({ const Value t306727[] = {Value(function(w24019, "", 1, {}, 2))}; invoke(t306726, NM(16), SITE(208208), t306727, uint32_t(1)); }); }); ({ const Value t306729[] = {Value(function(w24020, "", 1, {}, 2))}; invoke(t306728, NM(70), SITE(208209), t306729, uint32_t(1)); }); }); ({ const Value t306731[] = {Value(function(w24021, "", 1, {}, 2))}; invoke(t306730, NM(16), SITE(208210), t306731, uint32_t(1)); }); }); ({ const Value t306733[] = {TX(2)}; invoke(t306732, NM(17), SITE(208211), t306733, uint32_t(1)); }); }), TX(2857)});
}
// function 196413
Value w24071(const Call& c) { Globals& G = *now_; (void)c;     Value e_124524 = c[0]; 
(void)(G.clicked_7099 = true);
if (truthy(({ const Value t306988 = ({ Value t306981; t306981 = ({ const Value t306982 = G.downAt_7098; if (t306982.none()) goto L306980; get(t306982, NM(2169), SITE(208409)); }); L306980: t306981; }); !truthy(t306988) ? t306988 : ({ Value t306984; t306984 = ({ const Value t306985 = get(e_124524, NM(3890), SITE(208410)); const Value t306986 = get(t306985, NM(2614), SITE(208411)); if (t306986.none()) goto L306983; ({ const Value t306987[] = {TX(19701)}; call(t306986, t306985, t306987, uint32_t(1)); }); }); L306983: t306984; }); }))) {
{
(void)({ const Value t306989 = e_124524; invoke(t306989, NM(4523), SITE(208412), nullptr, uint32_t(0)); });
(void)({ const Value t306990 = e_124524; invoke(t306990, NM(2574), SITE(208413), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// toTab 196791
Value w24100(const Call& c) { Globals& G = *now_; (void)c;     Value v_124567 = c[0]; 
(void)({ const Value t307357 = v_124567; set(G.S43_6792, NM(2589), t307357, SITE(208714)); t307357; });
(void)({ const Value t307358 = G.store4_5158; ({ const Value t307359[] = {TX(19736), v_124567}; invoke(t307358, NM(76), SITE(208715), t307359, uint32_t(2)); }); });
(void)f6873();
return undefined;
}
// hereFirst 197041
Value w24156(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124605 = get(get(G.tour_7109, NM(76), SITE(208833)), NM(104), SITE(208834));
if (truthy(({ const Value t307478 = ({ const Value t307476 = ({ const Value t307475 = ({ const Value t307474 = ({ const Value t307473 = get(G.S43_6792, NM(654), SITE(208835)); truthy(t307473) ? t307473 : get(G.tour_7109, NM(2540), SITE(208836)); }); truthy(t307474) ? t307474 : get(G.tour_7109, NM(690), SITE(208837)); }); truthy(t307475) ? t307475 : get(G.evening2_7028, NM(736), SITE(208838)); }); truthy(t307476) ? t307476 : Value(equal(get(G.pick6_7119, NM(123), SITE(208839)), n3_124605)); }); truthy(t307478) ? t307478 : Value(!truthy(lengthOf(({ const Value t307477[] = {n3_124605}; call(G.coursesIn_7122, undefined, t307477, uint32_t(1)); }), SITE(208840)))); }))) {
return undefined;
}
(void)({ Value t307481 = G.pick6_7119; ({ const Value t307480 = ({ const Value t307479 = n3_124605; set(G.pick6_7119, NM(104), t307479, SITE(208841)); t307479; }); set(t307481, NM(123), t307480, SITE(208842)); t307480; }); });
(void)call(G.keepPick_7120, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197078
Value w24169(const Call& c) { Globals& G = *now_; (void)c;     const Value t307558 = listOf(c[0]); Value n3_124630 = element(t307558, 0.0); 
return lengthOf(({ const Value t307559[] = {n3_124630}; call(G.coursesIn_7122, undefined, t307559, uint32_t(1)); }), SITE(208918));
}
// lineOf 197460
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value k_124693 = c[0]; 
return ({ const Value t307858 = ({ const Value t307854 = k_124693; !truthy(t307854) ? t307854 : ({ const Value t307852 = G.shEl_7019; ({ const Value t307853[] = {glue({TX(19789), k_124693, TX(14272)})}; invoke(t307852, NM(2586), SITE(209132), t307853, uint32_t(1)); }); }); }); truthy(t307858) ? t307858 : ({ const Value t307857 = k_124693; !truthy(t307857) ? t307857 : ({ const Value t307855 = G.shEl_7019; ({ const Value t307856[] = {glue({TX(19790), k_124693, TX(14272)})}; invoke(t307855, NM(2586), SITE(209133), t307856, uint32_t(1)); }); }); }); });
}
// press 197599
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6839, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124726 = call(G.here2_7164, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124726) || ((!truthy(({ const Value t308050[] = {c2_124726}; call(G.inSight_7157, undefined, t308050, uint32_t(1)); })) && !truthy(({ const Value t308051 = c2_124726; ({ const Value t308052[] = {TX(5203)}; invoke(t308051, NM(2614), SITE(209237), t308052, uint32_t(1)); }); }))) && !truthy(get(({ const Value t308053 = c2_124726; invoke(t308053, NM(11), SITE(209238), nullptr, uint32_t(0)); }), NM(42), SITE(209239)))))) {
return ({ const Value t308054[] = {({ const Value t308055 = c2_124726; truthy(t308055) ? t308055 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); })}; call(G.point_7161, undefined, t308054, uint32_t(1)); });
}
if (truthy(({ const bool t308057 = equal(get(c2_124726, NM(199), SITE(209240)), TX(5204)); t308057 ? Value(t308057) : ({ const Value t308056[] = {c2_124726}; call(G.typing_7155, undefined, t308056, uint32_t(1)); }); }))) {
{
if (G.grip_7153) {
{
(void)f6900();
(void)({ const Value t308058 = G.store4_5158; ({ const Value t308059[] = {TX(5211), add(({ const Value t308060 = G.store4_5158; ({ const Value t308061[] = {TX(5211), Value(0.0)}; invoke(t308060, NM(75), SITE(209241), t308061, uint32_t(2)); }); }), Value(1.0))}; invoke(t308058, NM(76), SITE(209242), t308059, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7153 = true);
(void)(G.gripWas_7154 = get(c2_124726, NM(114), SITE(209243)));
}
}
return undefined;
}
}
if (truthy(({ const Value t308062 = c2_124726; ({ const Value t308063[] = {TX(19752)}; invoke(t308062, NM(2579), SITE(209244), t308063, uint32_t(1)); }); }))) {
{
(void)({ const Value t308064 = c2_124726; invoke(t308064, NM(4484), SITE(209245), nullptr, uint32_t(0)); });
return ({ const Value t308065[] = {(truthy(call(G.inMenu_7149, undefined, nullptr, uint32_t(0))) ? call(G.first3_7165, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7161, undefined, t308065, uint32_t(1)); });
}
}
(void)({ const Value t308066[] = {Value(function(w24275, "", 0, {c2_124726}, 2))}; call(G.keep3_7170, undefined, t308066, uint32_t(1)); });
if (truthy(({ const bool t308068 = equal(G.focusOn_7152, c2_124726); !t308068 ? Value(t308068) : ({ const Value t308067[] = {c2_124726}; call(G.still__7167, undefined, t308067, uint32_t(1)); }); }))) {
(void)({ const Value t308069[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t308069, uint32_t(1)); });
}
if (truthy(({ const bool t308071 = !equal(G.focusOn_7152, c2_124726); !t308071 ? Value(t308071) : ({ const Value t308070[] = {G.focusOn_7152}; call(G.typing_7155, undefined, t308070, uint32_t(1)); }); }))) {
{
(void)(G.grip_7153 = true);
(void)(G.gripWas_7154 = get(G.focusOn_7152, NM(114), SITE(209246)));
}
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f84, "traffic.js:20 round2"},
{(const void*)w85, "traffic.js:20 function"},
{(const void*)w87, "traffic.js:25 lam"},
{(const void*)w93, "traffic.js:27 function"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)f575, "germanyland.js:81 hut2"}, {(const void*)w575, "germanyland.js:81 hut2"},
{(const void*)f640, "road.js:122 place9"},
{(const void*)f715, "road.js:42 joints"},
{(const void*)w807, "gallery.js:17 function"},
{(const void*)f973, "figure.js:171 at19"},
{(const void*)w1012, "figure.js:210 broom"},
{(const void*)w1036, "figure.js:212 rod"},
{(const void*)w1037, "figure.js:212 handfan"},
{(const void*)f1127, "fauna.js:283 leg3"},
{(const void*)w1159, "wildkin.js:117 function"},
{(const void*)w1191, "stationroom.js:15 function"},
{(const void*)w1558, "stationwild.js:19 function"},
{(const void*)w1618, "stationwild.js:45 function"},
{(const void*)w1640, "stationwild.js:55 function"},
{(const void*)g1732, "stationrest.js:62 function"}, {(const void*)w1732, "stationrest.js:62 function"},
{(const void*)g1781, "stationmoonrest.js:27 function"}, {(const void*)w1781, "stationmoonrest.js:27 function"},
{(const void*)w1853, "stationmoon.js:17 function"},
{(const void*)w1904, "stationmoon.js:35 function"},
{(const void*)w1907, "stationmoon.js:35 function"},
{(const void*)f1924, "stationway.js:44 hit3"},
{(const void*)f1956, "africabeasts.js:103 limb4"},
{(const void*)f2113, "groundwork.js:8 groundwork"},
{(const void*)w2117, "groundwork.js:16 function"},
{(const void*)f2168, "roadpaint.js:59 ink2"},
{(const void*)f2172, "roadpaint.js:63 solid3"},
{(const void*)w2208, "roadpaint.js:85 function"},
{(const void*)f2267, "lightview.js:16 sunLines"},
{(const void*)w2510, "roadview.js:750 function"},
{(const void*)f2515, "roadview.js:756 lift6"},
{(const void*)f2612, "roadview.js:213 big4"}, {(const void*)w2612, "roadview.js:213 big4"},
{(const void*)f2635, "roadview.js:293 nearAt"},
{(const void*)w2643, "roadview.js:311 function"},
{(const void*)w2664, "roadview.js:329 laneSign"},
{(const void*)w2708, "roadview.js:847 function"},
{(const void*)w2949, "nevadasights.js:168 function"},
{(const void*)w2957, "nevadacity.js:132 function"},
{(const void*)w2971, "nevadacity.js:155 function"},
{(const void*)f2982, "nevadacity.js:160 g"},
{(const void*)f3029, "africaview.js:97 r4"}, {(const void*)w3029, "africaview.js:97 r4"},
{(const void*)w3051, "africaview.js:141 road2"},
{(const void*)w3064, "stalls.js:36 tarp"},
{(const void*)w3185, "asiaplaces.js:50 function"},
{(const void*)f3187, "asiaplaces.js:56 h4"},
{(const void*)w3217, "asiaplaces.js:123 function"},
{(const void*)f3244, "africaplaces.js:56 barerows"},
{(const void*)f3264, "africaplaces.js:106 street3"},
{(const void*)f3403, "moonlock.js:52 soon2"},
{(const void*)f3446, "mooncity.js:39 columns"},
{(const void*)f3447, "mooncity.js:42 floor6"},
{(const void*)w3497, "mooncity.js:108 function"},
{(const void*)w3506, "mooncity.js:111 function"},
{(const void*)w3523, "mooncity.js:128 function"},
{(const void*)w3531, "mooncity.js:129 function"},
{(const void*)f3599, "mooncity.js:214 want"},
{(const void*)w3632, "moonsky.js:16 function"},
{(const void*)w3750, "dreamview.js:131 function"},
{(const void*)w3929, "japantokyo.js:233 skip"},
{(const void*)f3931, "japantokyo.js:234 frontsCity"}, {(const void*)w3931, "japantokyo.js:234 frontsCity"},
{(const void*)w4080, "coarse.js:79 function"},
{(const void*)w4174, "earth.js:83 function"},
{(const void*)f4293, "sown.js:37 block5"},
{(const void*)f4298, "sown.js:39 face7"},
{(const void*)w4732, "houses.js:16 function"},
{(const void*)f4929, "lines.js:10 w"},
{(const void*)f4940, "tokyo.js:15 F6"}, {(const void*)w4940, "tokyo.js:15 F6"},
{(const void*)w4975, "cliffs.js:17 function"},
{(const void*)f5078, "solid.js:21 a2"},
{(const void*)f5099, "solid.js:44 up6"},
{(const void*)w5108, "solid.js:52 function"},
{(const void*)w5179, "solid.js:84 function"},
{(const void*)w5181, "solid.js:84 wide"},
{(const void*)w5242, "solid.js:145 function"},
{(const void*)w5252, "solid.js:151 function"},
{(const void*)w5254, "solid.js:152 feet"},
{(const void*)w5325, "rear.js:31 function"},
{(const void*)w5327, "rear.js:31 function"},
{(const void*)w5372, "crash.js:129 P15"},
{(const void*)w5389, "crash.js:144 function"},
{(const void*)w5399, "order.js:10 function"},
{(const void*)w5531, "echo.js:11 function"},
{(const void*)w5542, "heat.js:28 function"},
{(const void*)w5626, "builder.js:38 function"},
{(const void*)f5657, "builder.js:71 willing"},
{(const void*)w5671, "builder.js:136 stepOf"},
{(const void*)w5690, "story.js:573 function"},
{(const void*)w5707, "story.js:570 function"},
{(const void*)w5772, "career.js:181 function"},
{(const void*)f5795, "career.js:324 age"}, {(const void*)w5795, "career.js:324 age"},
{(const void*)w5823, "career.js:392 function"},
{(const void*)f5845, "career.js:440 grudgeOffers"},
{(const void*)w6008, "career.js:960 function"},
{(const void*)w6109, "shopmarta.js:22 function"},
{(const void*)w6150, "shopunder.js:49 function"},
{(const void*)f6239, "shopdrive.js:34 hang3"},
{(const void*)w6268, "shopdrive.js:49 function"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)w6317, "shophome.js:64 function"},
{(const void*)f6418, "shopshed.js:197 stops"}, {(const void*)w6418, "shopshed.js:197 stops"},
{(const void*)f6597, "shopacts.js:71 drop2"},
{(const void*)w6599, "shopacts.js:76 function"},
{(const void*)w6721, "shopbig.js:12 function"},
{(const void*)f6814, "main.js:19 byPlace"},
{(const void*)w6942, "clocks.js:1 Clocks"},
{(const void*)w6990, "draw.js:91 peaks"},
{(const void*)w7015, "draw.js:134 function"},
{(const void*)f7221, "dials2.js:152 cut3"},
{(const void*)w7262, "dials2.js:263 function"},
{(const void*)w7277, "dials2.js:303 live"},
{(const void*)w7292, "dials2.js:335 function"},
{(const void*)w7323, "dials2.js:400 function"},
{(const void*)w7337, "dials2.js:432 back"},
{(const void*)w7344, "dials2.js:453 max"},
{(const void*)w7556, "dials.js:398 back"},
{(const void*)w7604, "dials.js:445 cell"},
{(const void*)w7724, "clocks.js:208 norm"},
{(const void*)w7750, "clocks.js:227 function"},
{(const void*)w7762, "clocks.js:243 angle"},
{(const void*)f7873, "ready.js:39 patch6"},
{(const void*)w7876, "noise.js:2 S2"},
{(const void*)w7884, "leafwork.js:10 round"},
{(const void*)w7890, "leafwork.js:73 function"},
{(const void*)w8015, "loads.js:29 rod"},
{(const void*)w8209, "traffic.js:275 nose"},
{(const void*)w8634, "carpipes.js:32 round5"},
{(const void*)w8680, "carart.js:1495 function"},
{(const void*)w8765, "young.js:423 bonnet"},
{(const void*)w8815, "bikes.js:28 side22"},
{(const void*)w8837, "bikes.js:357 front"},
{(const void*)w8859, "street.js:13 under2"},
{(const void*)w8867, "street.js:89 bonnet"},
{(const void*)w8964, "icons.js:317 rear"},
{(const void*)w9141, "hoods.js:16 hole3"},
{(const void*)w9188, "hoods.js:84 draw"},
{(const void*)w9270, "room.js:74 function"},
{(const void*)w9319, "icons.js:3 crank3"},
{(const void*)w9322, "icons.js:16 door"},
{(const void*)f9447, "water.js:47 r4"},
{(const void*)f9473, "germanyview.js:6 X"}, {(const void*)w9473, "germanyview.js:6 X"},
{(const void*)w9555, "germanydom.js:6 matAt"},
{(const void*)w9634, "peoples.js:21 ch"},
{(const void*)f9795, "alpsview.js:63 wood5"},
{(const void*)w9829, "alpsview.js:128 kid"},
{(const void*)w9922, "germanysights.js:97 function"},
{(const void*)w10083, "germanylittles.js:10 function"},
{(const void*)w10109, "germanylittles.js:63 canoes"},
{(const void*)w10110, "germanylittles.js:65 cranes"},
{(const void*)w10157, "europe.js:24 function"},
{(const void*)w10192, "roadlamps.js:13 deckOn"},
{(const void*)w10216, "roadside.js:33 constructor"},
{(const void*)w10274, "openland.js:14 lift"},
{(const void*)w10291, "townside.js:17 formsOf2"},
{(const void*)w10324, "townside.js:59 edge8"},
{(const void*)f10459, "roadhorn.js:36 now4"},
{(const void*)w10476, "roaddrivers.js:70 bell"},
{(const void*)w10477, "roaddrivers.js:77 drive"},
{(const void*)w10496, "roadfast.js:31 function"},
{(const void*)w10649, "roadhand.js:52 wrong"},
{(const void*)w10663, "roadhand.js:81 past"},
{(const void*)w10942, "roadage.js:174 function"},
{(const void*)w11101, "fauna.js:119 function"},
{(const void*)w11224, "stationkinds.js:22 top2"},
{(const void*)w11239, "stationkinds.js:74 tube"},
{(const void*)f11247, "stationkinds.js:104 at19"},
{(const void*)w11273, "roadstop.js:89 roomOf"},
{(const void*)w11277, "roadstop.js:96 shop"},
{(const void*)g11344, "stationlocal.js:8 function"}, {(const void*)w11344, "stationlocal.js:8 function"},
{(const void*)w11373, "stationlocal.js:38 function"},
{(const void*)w11405, "stationplays.js:29 snack"},
{(const void*)g11414, "stationplays.js:81 push"}, {(const void*)w11414, "stationplays.js:81 push"},
{(const void*)w11510, "stationlife.js:25 constructor"},
{(const void*)w11525, "stationlife.js:56 say"},
{(const void*)w11527, "stationlife.js:61 flap"},
{(const void*)w11556, "stationlife.js:105 function"},
{(const void*)w11608, "stationlife.js:166 direct"},
{(const void*)w11628, "stationlife.js:183 spot"},
{(const void*)w11631, "stationlife.js:187 function"},
{(const void*)w11826, "shopthings.js:1 bottles"},
{(const void*)w11838, "shopthings.js:1 dog"},
{(const void*)w11982, "clouds.js:176 drop"},
{(const void*)w12010, "weather.js:90 function"},
{(const void*)w12040, "weather.js:226 dry"},
{(const void*)w12058, "wild.js:29 state"},
{(const void*)w12069, "wild.js:57 seat"},
{(const void*)w12121, "wild.js:144 funnel"},
{(const void*)w12442, "light.js:18 rgb7"},
{(const void*)f12571, "alpssights.js:15 leaf4"},
{(const void*)w12630, "alpsvillage.js:5 matAt2"},
{(const void*)w12677, "alpsvillage.js:79 behind2"},
{(const void*)w12815, "alpslittles.js:83 snowcat"},
{(const void*)w12854, "nevadaview.js:9 function"},
{(const void*)w12874, "nevadaview.js:30 trunk2"},
{(const void*)w12985, "nevadaview.js:284 hitcher"},
{(const void*)w13042, "nevadaland.js:26 function"},
{(const void*)w13106, "nevadaregions.js:14 function"},
{(const void*)w13318, "nevadalittles.js:24 rockOf"},
{(const void*)w13355, "nevadalittles.js:80 function"},
{(const void*)w13449, "nevadacity.js:5 day8"},
{(const void*)w13537, "africaplants.js:5 lobe"},
{(const void*)w13672, "africalittles.js:60 function"},
{(const void*)w13721, "africaview.js:9 pumpWheel"},
{(const void*)w14065, "asiaview.js:354 petrol"},
{(const void*)w14075, "asiaview.js:370 buffaloking"},
{(const void*)w14128, "asiaplaces.js:21 function"},
{(const void*)w14234, "africaplaces.js:8 shadow2"},
{(const void*)w14289, "africaplaces.js:156 tentsouk"},
{(const void*)w14319, "africaplaces.js:188 berghouse"},
{(const void*)w14377, "africa.js:32 rainNorth"},
{(const void*)w14430, "asiabazaar.js:11 cart"},
{(const void*)w14470, "asiabazaar.js:53 function"},
{(const void*)w14481, "asiabazaar.js:66 phsar"},
{(const void*)w14561, "floridaview.js:21 slashpine"},
{(const void*)w14641, "floridaview.js:198 balloons"},
{(const void*)w14650, "floridaview.js:210 rocketpark"},
{(const void*)w14746, "floridaplaces.js:9 doyOf2"},
{(const void*)w14814, "floridaplaces.js:185 oysterdock"},
{(const void*)w14829, "floridaplaces.js:204 oakcamp"},
{(const void*)w14838, "floridaplaces.js:209 function"},
{(const void*)w14853, "floridaplaces.js:222 canetrain"},
{(const void*)w14873, "floridaplaces.js:238 function"},
{(const void*)w14974, "florida.js:35 species"},
{(const void*)w15020, "florida.js:154 function"},
{(const void*)w15055, "moonplace.js:30 roofOver"},
{(const void*)w15069, "moonstamp.js:11 q"},
{(const void*)w15110, "moonstamp.js:74 hall"},
{(const void*)w15164, "moontown.js:65 crates"},
{(const void*)w15209, "moontown.js:134 function"},
{(const void*)f15259, "mooncity.js:127 P15"}, {(const void*)w15259, "mooncity.js:127 P15"},
{(const void*)w15301, "moonlockview.js:12 spanIn"},
{(const void*)w15307, "moonlockview.js:18 hazard"},
{(const void*)w15373, "moonsights.js:60 icecart"},
{(const void*)w15423, "dreamview.js:54 pieces"},
{(const void*)w15479, "dreamview.js:188 function"},
{(const void*)w15486, "dream.js:6 S18"},
{(const void*)w15584, "japankit.js:121 placeOf"},
{(const void*)w15697, "japanplaces.js:40 toriipath"},
{(const void*)w15757, "japanplaces.js:101 foxes"},
{(const void*)w15762, "japanroad.js:12 band5"},
{(const void*)w15784, "japanlittles.js:40 bump2"},
{(const void*)w15846, "japanlittles.js:104 buskers"},
{(const void*)w15898, "japancars.js:6 add9"},
{(const void*)w15958, "japan.js:65 species"},
{(const void*)w16072, "coarse.js:19 function"},
{(const void*)w16089, "earth.js:32 fanOf"},
{(const void*)w16113, "sown.js:3 mul"},
{(const void*)f16194, "rails.js:14 about2"},
{(const void*)w16195, "rails.js:15 function"},
{(const void*)w16251, "sites.js:7 dim10"},
{(const void*)w16288, "sites.js:60 sock"},
{(const void*)w16353, "sites.js:143 bags"},
{(const void*)w16457, "backs.js:10 europe"},
{(const void*)f16472, "close.js:17 r4"},
{(const void*)w16521, "moon.js:44 build"},
{(const void*)w16591, "moon.js:112 function"},
{(const void*)w16653, "moon.js:152 function"},
{(const void*)w16662, "moon.js:155 function"},
{(const void*)w16772, "moon.js:244 v"},
{(const void*)w16899, "lines.js:15 quad"},
{(const void*)w17010, "scene.js:171 woods"},
{(const void*)w17039, "scene.js:198 function"},
{(const void*)w17066, "scene.js:217 function"},
{(const void*)w17083, "scene.js:231 function"},
{(const void*)w17150, "scene.js:294 function"},
{(const void*)w17248, "scene.js:427 pt"},
{(const void*)w17284, "scene.js:478 greats"},
{(const void*)w17393, "out.js:22 function"},
{(const void*)w17513, "herd.js:21 function"},
{(const void*)w17727, "view.js:55 function"},
{(const void*)w17844, "cab.js:44 constructor"},
{(const void*)w17899, "glass.js:92 function"},
{(const void*)w17970, "scene.js:153 sit"},
{(const void*)f18027, "scene.js:385 call_"},
{(const void*)w18221, "strip.js:43 function"},
{(const void*)w18223, "strip.js:47 flat12"},
{(const void*)w18320, "garage.js:57 function"},
{(const void*)f18337, "garage.js:75 n3"},
{(const void*)w18422, "wheel.js:33 shove"},
{(const void*)w18453, "rivals.js:63 constructor"},
{(const void*)w18494, "eveningroad.js:20 function"},
{(const void*)w18558, "crowd.js:56 smile"},
{(const void*)w18561, "crowd.js:63 on"},
{(const void*)w18640, "crowd.js:278 function"},
{(const void*)w18714, "surroundlife.js:66 function"},
{(const void*)w18717, "surroundlife.js:69 function"},
{(const void*)w18893, "surround.js:44 function"},
{(const void*)w18910, "surround.js:61 function"},
{(const void*)w18964, "surround.js:118 function"},
{(const void*)w19020, "surround.js:165 function"},
{(const void*)w19079, "surround.js:247 thunder"},
{(const void*)g19138, "station.js:87 live_"}, {(const void*)w19138, "station.js:87 live_"},
{(const void*)f19277, "announcer.js:62 of4"},
{(const void*)w19410, "stage.js:126 drums"},
{(const void*)w19429, "stage.js:168 paint"},
{(const void*)f19539, "venue.js:164 ink2"}, {(const void*)w19539, "venue.js:164 ink2"},
{(const void*)w19579, "board.js:45 function"},
{(const void*)w19602, "roaddock.js:21 constructor"},
{(const void*)w19702, "reins.js:66 hitting"},
{(const void*)w19704, "reins.js:74 block"},
{(const void*)w19714, "offroad.js:7 ground6"},
{(const void*)w19738, "tour.js:17 function"},
{(const void*)w19798, "tour.js:122 step"},
{(const void*)w19849, "tour.js:260 function"},
{(const void*)w20072, "heat.js:39 function"},
{(const void*)w20133, "story.js:62 lines"},
{(const void*)w20154, "story.js:101 lines"},
{(const void*)w20229, "story.js:245 ask"},
{(const void*)w20306, "story.js:366 only"},
{(const void*)w20322, "story.js:391 with"},
{(const void*)w20382, "story.js:507 function"},
{(const void*)w20465, "career.js:204 wearOf"},
{(const void*)w20533, "career.js:317 ofWorth"},
{(const void*)w20661, "career.js:505 ok"},
{(const void*)w20662, "career.js:505 ok"},
{(const void*)w20679, "career.js:555 testdrive"},
{(const void*)w20828, "career.js:913 function"},
{(const void*)w20862, "career.js:973 function"},
{(const void*)w20903, "career.js:1014 function"},
{(const void*)w20933, "career.js:1026 function"},
{(const void*)w21048, "careerrun.js:73 far"},
{(const void*)w21053, "careerrun.js:76 function"},
{(const void*)w21087, "shoprudy.js:1 planks"},
{(const void*)w21105, "shoprudy.js:63 function"},
{(const void*)w21173, "shopmarta.js:36 function"},
{(const void*)w21209, "shopway.js:25 end"},
{(const void*)w21432, "shophome.js:1 plan"},
{(const void*)w21506, "shophome.js:25 function"},
{(const void*)w21668, "shopshed.js:57 function"},
{(const void*)w21670, "shopshed.js:58 function"},
{(const void*)w21689, "shopshed.js:83 function"},
{(const void*)w21692, "shopshed.js:87 wreck2"},
{(const void*)w21700, "shopshed.js:101 screen4"},
{(const void*)w21780, "shopacts.js:167 onlooker"},
{(const void*)w21809, "shoplife.js:20 function"},
{(const void*)w21906, "shoplife.js:49 function"},
{(const void*)w21908, "shoplife.js:49 function"},
{(const void*)w22126, "shopview.js:19 function"},
{(const void*)w22158, "shopdeal.js:6 S41"},
{(const void*)w22245, "shopfilm.js:21 show"},
{(const void*)f22348, "firstplaces.js:122 tone3"},
{(const void*)w22418, "firstevening.js:94 prepare"},
{(const void*)w22426, "firstevening.js:119 draw"},
{(const void*)w22575, "lastweek.js:52 function"},
{(const void*)w22680, "weekcard.js:110 back"},
{(const void*)w22686, "weekcard.js:113 prace"},
{(const void*)f22807, "weekcard.js:191 eleven"}, {(const void*)w22807, "weekcard.js:191 eleven"},
{(const void*)w22934, "storyart.js:96 tapetwo"},
{(const void*)w22939, "storyart.js:99 function"},
{(const void*)w23101, "storyart.js:184 live"},
{(const void*)w23179, "storyart.js:210 what"},
{(const void*)w23204, "storyart.js:219 function"},
{(const void*)w23225, "storyart.js:228 over"},
{(const void*)w23233, "storyart.js:230 function"},
{(const void*)w23234, "storyart.js:230 live"},
{(const void*)w23238, "storyart.js:231 live"},
{(const void*)w23315, "roadpages.js:30 map"},
{(const void*)w23321, "roadpages.js:35 told"},
{(const void*)w23420, "roadcards.js:82 back"},
{(const void*)w23447, "roadcards.js:104 none"},
{(const void*)w23490, "careerview.js:72 done"},
{(const void*)w23603, "careerview.js:206 function"},
{(const void*)w23623, "careerview.js:221 side8"},
{(const void*)w23754, "main.js:131 lockWords"},
{(const void*)w23801, "main.js:266 upUp"},
{(const void*)w23853, "main.js:302 function"},
{(const void*)w23906, "main.js:348 flip3"},
{(const void*)w23922, "main.js:364 showName"},
{(const void*)w23927, "main.js:374 function"},
{(const void*)w23937, "main.js:388 ask"},
{(const void*)w24018, "main.js:447 function"},
{(const void*)w24071, "main.js:481 function"},
{(const void*)w24100, "main.js:521 toTab"},
{(const void*)w24156, "main.js:556 hereFirst"},
{(const void*)w24169, "main.js:558 function"},
{(const void*)w24217, "main.js:622 lineOf"},
{(const void*)w24274, "main.js:641 press"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
