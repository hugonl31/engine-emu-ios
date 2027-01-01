#include "game.hpp"
// sweep2 9111
Value f11(Value l_8606) { 
double a2_8607 = 0.0;
{ double i_8608 = 0.0; double j_8609 = (num(lengthOf(l_8606, SITE(94))) - 1.0);
for (; ({ double t147 = i_8608; less(Value(t147), lengthOf(l_8606, SITE(95)), 0); }); (void)(j_8609 = ({ const double t145 = i_8608; i_8608 = (t145 + 1.0); t145; }))) {
(void)(a2_8607 = ({ double t151 = a2_8607; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8606, j_8609), 0.0); (num(t148) * num(element(element(l_8606, i_8608), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8606, i_8608), 0.0); (num(t149) * num(element(element(l_8606, j_8609), 1.0))); })); })); }));
} }
return ((a2_8607 < 0.0) ? ({ const Value t152 = l_8606; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8606);
}
// function 11388
Value w90(const Call& c) { (void)c;     Value q2_9272 = c[0]; 
return ({ const Value t985 = q2_9272; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// car 11466
Value f100(Value q2_9321) { Globals& G = *now_; 
Value s2_9322 = get(q2_9321, NM(103), SITE(480)); Value h4_9323 = element(element(s2_9322, (num(lengthOf(s2_9322, SITE(481))) - 1.0)), 1.0); double w_9324 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9322; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9325 = element(element(s2_9322, 0.0), 1.0); Value open11_9326 = get(q2_9321, NM(137), SITE(485)); Value W9_9327 = ({ const Value t1046 = get(q2_9321, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9324))); }); Value near15_9328 = ({ Value t1048 = get(q2_9321, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9321, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9327}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9321, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9323; })); t1049->put(NM(138), get(q2_9321, NM(138), SITE(490))); t1049->put(NM(141), s2_9322); t1049->put(NM(142), ({ const Value t1052 = get(q2_9321, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9321, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9324), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9321, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9321, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9321, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9321, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9321, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9321, low9_9325, Value(w_9324), near15_9328, s2_9322}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9321, low9_9325, s2_9322, open11_9326, Value(w_9324), near15_9328}, 0))); Value{t1049}; });
}
// leg3 19733
Value f189(double n3_9987, Value l_9982, Value hips2_9983, Value J4_9979, Value o_9980) { Globals& G = *now_; 
if (!truthy(n3_9987)) {
(void)({ const Value t2710 = l_9982; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_9987), Value(1.0), hips2_9983})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_9982; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_9987), ({ const Value t2714[] = {element(get(J4_9979, NM(258), SITE(1246)), n3_9987)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_9980, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_9982; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_9987), ({ const Value t2717[] = {element(get(J4_9979, NM(258), SITE(1249)), n3_9987)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_9982; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_9987), Value(1.0), ({ const Value t2720[] = {element(get(J4_9979, NM(258), SITE(1251)), n3_9987)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// arm3 19738
Value f190(double n3_9988, Value a2_9989, Value J4_9979, Value l_9982) { Globals& G = *now_; if (missing(a2_9989)) a2_9989 = element(get(J4_9979, NM(257), SITE(1253)), n3_9988); 
(void)({ const Value t2721 = l_9982; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_9988), Value(1.0), ({ const Value t2723[] = {a2_9989}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_9988), Value(1.0), ({ const Value t2724[] = {a2_9989}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// f3 23640
Value w270(const Call& c) { (void)c;   const Value g_10554 = c.fn->held_()[0]; const double c2_10556 = num(c.fn->held_()[1]); const double d_10557 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10559 = element(t3700, 0.0); Value y_10560 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10554) * num(x_10559)) * c2_10556); (t3701 - (num(y_10560) * d_10557)); })), Value(({ double t3702 = ((num(g_10554) * num(x_10559)) * d_10557); (t3702 + (num(y_10560) * c2_10556)); }))});
}
// lorry 24916
Value f346(bool deep4_11040, double l_11041, double turn8_11042, Value blur3_11043, Value ctx_10719, Value tone3_10737, Value base11_10747) { 

(void)({ const Value t5383 = base11_10747; set(ctx_10719, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10719, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11041); set(ctx_10719, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11046 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11046, ctx_10719, turn8_11042, tone3_10737);
if (deep4_11040) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10719, turn8_11042, tone3_10737);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10719, tone3_10737, base11_10747, blur3_11043);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10719, turn8_11042, tone3_10737);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10719, tone3_10737, base11_10747, blur3_11043);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10719, turn8_11042, tone3_10737);
(void)f347(0.2, C7_11046, ctx_10719, turn8_11042, tone3_10737);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10719, turn8_11042, tone3_10737);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10719, tone3_10737, base11_10747, blur3_11043);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10719, turn8_11042, tone3_10737);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10719, tone3_10737, base11_10747, blur3_11043);
(void)f347(0.29, C7_11046, ctx_10719, turn8_11042, tone3_10737);
}
}
return undefined;
}
// r4 42801
Value f590(double n3_12882, Value o_12863) { Globals& G = *now_; 
return ({ const Value t8773[] = {get(o_12863, NM(492), SITE(5472)), Value(n3_12882)}; call(G.hash_268, undefined, t8773, uint32_t(2)); });
}
// crest3 43450
double f596(double u_12915, double H7_12903, Value i_12890) { Globals& G = *now_; 
return ((u_12915 < 1.0) ? (((H7_12903 * Jpow(Jmax(0.0, u_12915), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8946[] = {get(i_12890, NM(492), SITE(5587)), Value(21.0), Value((u_12915 * 5.0))}; call(G.noise_269, undefined, t8946, uint32_t(3)); }))) * Jmin(1.0, (u_12915 * 4.0)))) : (((H7_12903 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12915 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8947[] = {get(i_12890, NM(492), SITE(5588)), Value(21.0), Value((u_12915 * 5.0))}; call(G.noise_269, undefined, t8947, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12915 - 1.0) / 1.5))))));
}
// function 44597
Value w617(const Call& c) { Globals& G = *now_; (void)c;     Value v_13133 = c[0]; Value i_13134 = c[1]; 
return ({ const Value t9331[] = {v_13133, element(G.GLASS4_1360, i_13134), Value(0.56)}; call(G.mix3_265, undefined, t9331, uint32_t(3)); });
}
// hut2 46317
Value f622(Value K2_13150, Value x_13151, Value y_13152, Value m3_13153, Value o_13154) { Globals& G = *now_; 
if (truthy(({ const Value t9344 = ({ const Value t9339 = get(({ Value t9337 = get(K2_13150, NM(646), SITE(5798)); element(t9337, get(K2_13150, NM(647), SITE(5799))); }), NM(648), SITE(5800)); truthy(t9339) ? t9339 : get(({ Value t9338 = get(K2_13150, NM(646), SITE(5801)); element(t9338, get(K2_13150, NM(649), SITE(5802))); }), NM(648), SITE(5803)); }); !truthy(t9344) ? t9344 : Value((({ Value t9343 = ({ const Value t9340[] = {get(get(K2_13150, NM(500), SITE(5804)), NM(492), SITE(5805)), get(o_13154, NM(477), SITE(5806))}; call(G.pit_1387, undefined, t9340, uint32_t(2)); }); (num(t9343) * num(({ const Value t9341 = get(K2_13150, NM(500), SITE(5807)); ({ const Value t9342[] = {get(o_13154, NM(477), SITE(5808)), Value(function(w623, "", 1, {}, 2))}; invoke(t9341, NM(267), SITE(5809), t9342, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t9345 = K2_13150; needObject(t9345); Value c2_13155 = get(t9345, NM(186), SITE(5810)); Value css12_13156 = get(t9345, NM(555), SITE(5811)); Value mixc18_13157 = get(t9345, NM(556), SITE(5812)); Value L5_13158 = get(t9345, NM(207), SITE(5813)); Value sd_13159 = get(get(K2_13150, NM(500), SITE(5814)), NM(492), SITE(5815)); Value type_13161 = get(({ const Value t9346 = get(K2_13150, NM(500), SITE(5816)); ({ const Value t9347[] = {get(o_13154, NM(477), SITE(5817)), Value(12.0)}; invoke(t9346, NM(81), SITE(5818), t9347, uint32_t(2)); }); }), NM(650), SITE(5819));
if ((equal(type_13161, TX(600)) && (less(({ const Value t9348 = get(K2_13150, NM(104), SITE(5820)); ({ const Value t9349[] = {get(o_13154, NM(477), SITE(5821)), get(o_13154, NM(493), SITE(5822))}; invoke(t9348, NM(81), SITE(5823), t9349, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_13154, NM(493), SITE(5824)), Value(150.0), 1) && less(({ const Value t9350 = get(K2_13150, NM(104), SITE(5825)); ({ const Value t9351[] = {get(o_13154, NM(477), SITE(5826))}; invoke(t9350, NM(90), SITE(5827), t9351, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_13162 = ({ const Value t9352 = element(G.FARM_1405, type_13161); !t9352.none() ? t9352 : Value(0.0); });
if (less(f624(1.0, sd_13159, o_13154), Value(0.14), 0)) {
(void)(k_13162 = ({ Value t9353 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t9353, k_13162); }));
}
Value dim15_13163 = Value(function(w625, "dim15", 1, {css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158}, 2)); Value X_13165 = Value(function(w627, "X", 1, {x_13151, m3_13153}, 2)); Value Yb_13166 = Value(function(w628, "Yb", 1, {y_13152, m3_13153}, 2)); Value ink2_13167 = ({ const Value t9354[] = {({ const Value t9355[] = {get(K2_13150, NM(49), SITE(5828)), get(L5_13158, NM(579), SITE(5829)), ({ const Value t9356 = K2_13150; ({ const Value t9357[] = {get(o_13154, NM(493), SITE(5830))}; invoke(t9356, NM(589), SITE(5831), t9357, uint32_t(1)); }); })}; call(mixc18_13157, undefined, t9355, uint32_t(3)); }), Value((less(get(o_13154, NM(493), SITE(5832)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_13156, undefined, t9354, uint32_t(2)); });
(void)({ const Value t9358 = ink2_13167; set(c2_13155, NM(289), t9358, SITE(5833)); t9358; });
(void)({ const double t9359 = 0.7; set(c2_13155, NM(290), Value(t9359), SITE(5834)); t9359; });
Value walls2_13169 = Value(array()); double w_13172 = (9.0 + (5.0 * num(f624(2.0, sd_13159, o_13154)))); Value TI_13173 = ({ Value t9360 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t9360, double(i32((num(f624(3.0, sd_13159, o_13154)) * 3.0)) | i32(0.0))); });
double W9_13174 = w_13172;
if (equal(k_13162, Value(0.0))) {
{
if (less(f624(4.0, sd_13159, o_13154), Value(0.5), 0)) {
(void)({ double t9362 = (W9_13174 = (w_13172 + 4.0)); Value t9363 = ({ Value t9361 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t9361, double(i32((num(f624(5.0, sd_13159, o_13154)) * 3.0)) | i32(0.0))); }); f630(0.0, t9362, 5.0, 4.6, t9363, TI_13173, (less(f624(6.0, sd_13159, o_13154), Value(0.5), 0) ? 2.4 : 0.0), walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
} else {
(void)f631(0.0, w_13172, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_13173, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152);
}
if (truthy(get(o_13154, NM(34), SITE(5835)))) {
(void)({ double t9364 = (W9_13174 + 3.0); f630(t9364, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_13173, MISSING, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
}
}
} else {
if (equal(k_13162, Value(1.0))) {
{
(void)f631(0.0, w_13172, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_13173, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152);
if (less(m3_13153, Value(0.9), 1)) {
{
(void)({ const Value t9365 = c2_13155; invoke(t9365, NM(119), SITE(5836), nullptr, uint32_t(0)); });
for (Walk t9366(listed({Value(2.8), Value(5.4)})); t9366.next();) { Value b_13197 = t9366.now();
{
(void)({ const Value t9367 = c2_13155; ({ const Value t9368[] = {f627(Value(0.0), x_13151, m3_13153), Value(f628(b_13197, y_13152, m3_13153))}; invoke(t9367, NM(326), SITE(5837), t9368, uint32_t(2)); }); });
(void)({ const Value t9369 = c2_13155; ({ const Value t9370[] = {f627(Value(w_13172), x_13151, m3_13153), Value(f628(b_13197, y_13152, m3_13153))}; invoke(t9369, NM(276), SITE(5838), t9370, uint32_t(2)); }); });
}
}
{ double e_13198 = 0.0;
for (; (e_13198 <= 4.0); (e_13198 = (e_13198 + 1.0))) {
{
(void)({ const Value t9372 = c2_13155; ({ const Value t9373[] = {f627(Value(((w_13172 * e_13198) / 4.0)), x_13151, m3_13153), Value(f628(Value(2.8), y_13152, m3_13153))}; invoke(t9372, NM(326), SITE(5839), t9373, uint32_t(2)); }); });
(void)({ const Value t9374 = c2_13155; ({ const Value t9375[] = {f627(Value(((w_13172 * e_13198) / 4.0)), x_13151, m3_13153), Value(f628(Value(5.4), y_13152, m3_13153))}; invoke(t9374, NM(276), SITE(5840), t9375, uint32_t(2)); }); });
}
} }
(void)({ const Value t9376 = f625(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158); set(c2_13155, NM(289), t9376, SITE(5841)); t9376; });
(void)({ const double t9377 = 0.8; set(c2_13155, NM(290), Value(t9377), SITE(5842)); t9377; });
(void)({ const Value t9378 = c2_13155; invoke(t9378, NM(291), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t9379 = ink2_13167; set(c2_13155, NM(289), t9379, SITE(5844)); t9379; });
}
}
if (truthy(get(o_13154, NM(34), SITE(5845)))) {
(void)f630((w_13172 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_13173, 1.0, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152);
}
}
} else {
if (equal(k_13162, Value(2.0))) {
{
(void)({ Value t9380 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_13174 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f629(t9380, f625(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9381 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f629(t9381, f625(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9382 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f629(t9382, f626(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_13150, dim15_13163, css12_13156, mixc18_13157, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
}
} else {
if (equal(k_13162, Value(3.0))) {
{
(void)({ double t9383 = (W9_13174 = (w_13172 + 7.0)); Value t9384 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t9385 = (less(f624(4.0, sd_13159, o_13154), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_13173); f630(0.0, t9383, 2.9, 6.2, t9384, t9385, (less(f624(5.0, sd_13159, o_13154), Value(0.6), 0) ? 3.0 : 0.0), walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
if (truthy(get(o_13154, NM(34), SITE(5846)))) {
(void)({ double t9386 = (W9_13174 + 4.0); Value t9387 = listed({Value(140.0), Value(80.0), Value(64.0)}); f630(t9386, 17.0, 3.4, 6.6, t9387, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
}
}
} else {
if (equal(k_13162, Value(4.0))) {
{
(void)({ Value t9388 = listed({Value(218.0), Value(210.0), Value(192.0)}); f631(0.0, (w_13172 * 0.9), 6.4, 5.0, t9388, G.SLATE_1160, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
if (truthy(get(o_13154, NM(34), SITE(5847)))) {
(void)({ Value t9389 = listed({Value(200.0), Value(188.0), Value(166.0)}); f630(w_13172, 10.0, 5.0, 4.0, t9389, G.SLATE_1160, 1.0, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
}
}
} else {
if (equal(k_13162, Value(5.0))) {
{
(void)({ double t9390 = (W9_13174 = (w_13172 + 3.0)); Value t9391 = listed({Value(226.0), Value(220.0), Value(204.0)}); f631(0.0, t9390, 5.8, 3.0, t9391, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9392 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_13174 / 2.0)), Value(8.4)}), listed({Value(W9_13174), Value(5.8)}), listed({Value(W9_13174), Value(3.2)})}); f629(t9392, f625(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
if (truthy(get(o_13154, NM(34), SITE(5848)))) {
{
(void)({ double t9393 = W9_13174; Value t9394 = listed({Value(112.0), Value(82.0), Value(60.0)}); f630(t9393, 15.0, 5.0, 3.4, t9394, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
}
}
}
} else {
if (equal(k_13162, Value(6.0))) {
{
double n3_13199 = (truthy(get(o_13154, NM(34), SITE(5849))) ? 4.0 : 2.0);
{ double e_13200 = 0.0;
for (; (e_13200 < n3_13199); (e_13200 = (e_13200 + 1.0))) {
(void)({ double t9398 = (e_13200 * 9.4); f630(t9398, 8.6, 5.4, 3.6, ({ Value t9397 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t9397, Jmod(double(i32(({ double t9396 = (num(f624(4.0, sd_13159, o_13154)) * 3.0); (t9396 + e_13200); })) | i32(0.0)), 3.0)); }), TI_13173, 0.6, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
} }
(void)(W9_13174 = (n3_13199 * 9.4));
}
} else {
if (equal(k_13162, Value(7.0))) {
{
(void)f631(0.0, w_13172, 5.4, 5.4, ({ Value t9399 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t9399, double(i32((num(f624(5.0, sd_13159, o_13154)) * 3.0)) | i32(0.0))); }), TI_13173, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152);
if (truthy(get(o_13154, NM(34), SITE(5850)))) {
(void)f630((w_13172 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_13173, MISSING, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152);
}
}
} else {
if (equal(k_13162, Value(8.0))) {
{
(void)({ double t9400 = (W9_13174 = (w_13172 + 3.0)); Value t9401 = listed({Value(150.0), Value(132.0), Value(112.0)}); f630(0.0, t9400, 5.4, 5.0, t9401, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9402 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_13174), Value(2.6)}), listed({Value(W9_13174), Value(0.0)})}); f629(t9402, f625(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
}
} else {
{
(void)({ double t9403 = (W9_13174 = (w_13172 + 3.0)); Value t9404 = listed({Value(228.0), Value(226.0), Value(218.0)}); f630(0.0, t9403, 6.4, 3.6, t9404, (less(f624(4.0, sd_13159, o_13154), Value(0.5), 0) ? TI_13173 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_13169, dim15_13163, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158, c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9405 = listed({listed({Value((W9_13174 * 0.34)), Value(0.0)}), listed({Value((W9_13174 * 0.34)), Value(7.4)}), listed({Value((W9_13174 * 0.5)), Value(9.6)}), listed({Value((W9_13174 * 0.66)), Value(7.4)}), listed({Value((W9_13174 * 0.66)), Value(0.0)})}); f629(t9405, f625(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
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
if (equal(k_13162, Value(2.0))) {
(void)({ const Value t9406 = walls2_13169; ({ const Value t9407[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t9406, NM(2), SITE(5851), t9407, uint32_t(1)); }); });
}
if (less(m3_13153, Value(0.6), 1)) {
(void)({ const Value t9408[] = {c2_13155, walls2_13169, X_13165, Yb_13166, m3_13153, dim15_13163, Value(!equal(k_13162, Value(6.0)))}; call(G.panes2_1406, undefined, t9408, uint32_t(7)); });
}
if (less(get(o_13154, NM(66), SITE(5852)), Value(0.01), 1)) {
{
Value s2_13201 = ({ const Value t9409[] = {Value((1.5 * num(m3_13153))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t9409, uint32_t(3)); });
(void)({ const Value t9411 = ({ const Value t9410[] = {G.WARM4_1157, get(o_13154, NM(66), SITE(5853))}; call(css12_13156, undefined, t9410, uint32_t(2)); }); set(c2_13155, NM(27), t9411, SITE(5854)); t9411; });
(void)({ const Value t9412 = c2_13155; ({ const Value t9413[] = {f627(Value((W9_13174 * 0.2)), x_13151, m3_13153), Value(f628(Value(2.6), y_13152, m3_13153)), s2_13201, Value((num(s2_13201) * 1.1))}; invoke(t9412, NM(46), SITE(5855), t9413, uint32_t(4)); }); });
if (less(f624(8.0, sd_13159, o_13154), Value(0.6), 0)) {
(void)({ const Value t9414 = c2_13155; ({ const Value t9415[] = {f627(Value((W9_13174 * 0.62)), x_13151, m3_13153), Value(f628(Value(2.6), y_13152, m3_13153)), s2_13201, Value((num(s2_13201) * 1.1))}; invoke(t9414, NM(46), SITE(5856), t9415, uint32_t(4)); }); });
}
if (less(f624(9.0, sd_13159, o_13154), Value(0.3), 0)) {
(void)({ const Value t9416 = c2_13155; ({ const Value t9417[] = {f627(Value((W9_13174 * 0.4)), x_13151, m3_13153), Value(f628(Value(5.0), y_13152, m3_13153)), s2_13201, s2_13201}; invoke(t9416, NM(46), SITE(5857), t9417, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w622(const Call& c) { (void)c;  return Value(f622(c[0], c[1], c[2], c[3], c[4])); }
// function 48970
Value w735(const Call& c) { (void)c;     Value i_13817 = c[0]; 
return Value((equal(get(i_13817, NM(83), SITE(6622)), TX(616)) && equal(get(i_13817, NM(478), SITE(6623)), TX(643))));
}
// moved2 48605
Value f775(Value j_13934, Value key7_13935, Value before2_13936, Box* seed2_13430, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434) { 
Value c2_13937 = f774(j_13934, key7_13935, seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434);
if (!truthy(c2_13937)) {
return null;
}
Value p_13938 = ({ const Value t10838 = before2_13936; ({ const Value t10839[] = {global(NM(332), SITE(6768))}; invoke(t10838, NM(70), SITE(6769), t10839, uint32_t(1)); }); }); Value ok2_13939 = Value(function(w776, "ok2", 1, {p_13938}, 2));
return (truthy(f776(c2_13937, p_13938)) ? c2_13937 : ({ const Value t10842 = ({ const Value t10840 = f771(j_13934, key7_13935, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430); ({ const Value t10841[] = {ok2_13939}; invoke(t10840, NM(208), SITE(6770), t10841, uint32_t(1)); }); }); truthy(t10842) ? t10842 : null; }));
}
// bubble 57038
Value w960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15288 = c[0]; const Value t13559 = listOf(c[1]); Value X_15289 = element(t13559, 0.0); Value Y_15290 = element(t13559, 1.0); Value R6_15291 = c[2]; Value col_15292 = c[3]; Value n3_15293 = c[4]; Value dark5_15294 = c[5]; 
const Value t13560 = K2_15288; needObject(t13560); Value c2_15295 = get(t13560, NM(186), SITE(8840)); Value w_15296 = get(t13560, NM(4), SITE(8841)); bool big4_15297 = less(w_15296, Value(0.11), 0);
(void)({ const Value t13561 = c2_15295; invoke(t13561, NM(119), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13562 = c2_15295; ({ const Value t13563[] = {Value((num(X_15289) - (num(R6_15291) * 0.62))), Value((num(Y_15290) - (num(R6_15291) * 0.86)))}; invoke(t13562, NM(326), SITE(8843), t13563, uint32_t(2)); }); });
(void)({ const Value t13564 = c2_15295; ({ const Value t13565[] = {add(X_15289, Value((num(R6_15291) * 0.56))), Value((num(Y_15290) - (num(R6_15291) * 0.9)))}; invoke(t13564, NM(276), SITE(8844), t13565, uint32_t(2)); }); });
(void)({ const Value t13566 = col_15292; set(c2_15295, NM(289), t13566, SITE(8845)); t13566; });
(void)({ const Value t13568 = ({ const Value t13567[] = {Value(0.05), Value((1.1 * num(w_15296)))}; call(G.max3_1845, undefined, t13567, uint32_t(2)); }); set(c2_15295, NM(290), t13568, SITE(8846)); t13568; });
(void)({ const Value t13569 = c2_15295; invoke(t13569, NM(291), SITE(8847), nullptr, uint32_t(0)); });
(void)({ const Value t13570 = c2_15295; invoke(t13570, NM(119), SITE(8848), nullptr, uint32_t(0)); });
(void)({ const Value t13571 = c2_15295; ({ const Value t13572[] = {X_15289, Y_15290, R6_15291, Value(0.0), Value(G.TAU16_1841)}; invoke(t13571, NM(275), SITE(8849), t13572, uint32_t(5)); }); });
(void)({ const Value t13575 = (truthy(dark5_15294) ? TX(781) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15293)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15293)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15293)))) | i32(0.0))), TX(1), ({ const Value t13573 = Value((0.15 + (0.16 * num(n3_15293)))); ({ const Value t13574[] = {Value(3.0)}; invoke(t13573, NM(437), SITE(8850), t13574, uint32_t(1)); }); }), TX(22)})); set(c2_15295, NM(27), t13575, SITE(8851)); t13575; });
(void)({ const Value t13576 = c2_15295; invoke(t13576, NM(204), SITE(8852), nullptr, uint32_t(0)); });
(void)({ const Value t13577 = TX(782); set(c2_15295, NM(289), t13577, SITE(8853)); t13577; });
(void)({ const Value t13579 = ({ const Value t13578[] = {Value(0.011), Value((0.8 * num(w_15296)))}; call(G.max3_1845, undefined, t13578, uint32_t(2)); }); set(c2_15295, NM(290), t13579, SITE(8854)); t13579; });
(void)({ const Value t13580 = c2_15295; invoke(t13580, NM(291), SITE(8855), nullptr, uint32_t(0)); });
if (big4_15297) {
{
(void)({ const Value t13581 = c2_15295; invoke(t13581, NM(119), SITE(8856), nullptr, uint32_t(0)); });
(void)({ const Value t13582 = c2_15295; ({ const Value t13583[] = {X_15289, Y_15290, Value((num(R6_15291) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13582, NM(275), SITE(8857), t13583, uint32_t(5)); }); });
(void)({ const Value t13584 = TX(783); set(c2_15295, NM(289), t13584, SITE(8858)); t13584; });
(void)({ const Value t13586 = ({ const Value t13585[] = {Value(0.018), Value((0.9 * num(w_15296)))}; call(G.max3_1845, undefined, t13585, uint32_t(2)); }); set(c2_15295, NM(290), t13586, SITE(8859)); t13586; });
(void)({ const Value t13587 = c2_15295; invoke(t13587, NM(291), SITE(8860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58384
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15680 = c.fn->held_()[1]; const Value Y_15681 = c.fn->held_()[2]; const Value a2_15682 = c.fn->held_()[3]; const Value b_15683 = c.fn->held_()[4]; const Value pale2_15444 = c.fn->held_()[5]; const bool near15_15432 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15211 = c2_15416->v; invoke(t15211, NM(119), SITE(9673), nullptr, uint32_t(0)); });
(void)({ const Value t15212 = c2_15416->v; ({ const Value t15213[] = {X_15680, Y_15681, a2_15682, b_15683, Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15212, NM(324), SITE(9674), t15213, uint32_t(7)); }); });
(void)({ Value t15216 = c2_15416->v; ({ const Value t15215 = ({ const Value t15214[] = {pale2_15444, TX(947), Value(0.6)}; call(G.blend3_1878, undefined, t15214, uint32_t(3)); }); set(t15216, NM(27), t15215, SITE(9675)); t15215; }); });
(void)({ const Value t15217 = c2_15416->v; invoke(t15217, NM(204), SITE(9676), nullptr, uint32_t(0)); });
if (near15_15432) {
{
(void)({ const Value t15218 = c2_15416->v; invoke(t15218, NM(119), SITE(9677), nullptr, uint32_t(0)); });
(void)({ const Value t15219 = c2_15416->v; ({ const Value t15220[] = {Value((num(X_15680) - 0.03)), Value((num(Y_15681) - (num(b_15683) * 0.8)))}; invoke(t15219, NM(326), SITE(9678), t15220, uint32_t(2)); }); });
(void)({ const Value t15221 = c2_15416->v; ({ const Value t15222[] = {Value((num(X_15680) - 0.03)), Value((num(Y_15681) - (num(b_15683) * 1.35)))}; invoke(t15221, NM(276), SITE(9679), t15222, uint32_t(2)); }); });
(void)({ const Value t15223 = c2_15416->v; ({ const Value t15224[] = {add(X_15680, Value(0.05)), Value((num(Y_15681) - (num(b_15683) * 0.8)))}; invoke(t15223, NM(326), SITE(9680), t15224, uint32_t(2)); }); });
(void)({ const Value t15225 = c2_15416->v; ({ const Value t15226[] = {add(X_15680, Value(0.055)), Value((num(Y_15681) - (num(b_15683) * 1.3)))}; invoke(t15225, NM(276), SITE(9681), t15226, uint32_t(2)); }); });
(void)({ Value t15228 = c2_15416->v; ({ const Value t15227 = get(c2_15416->v, NM(27), SITE(9682)); set(t15228, NM(289), t15227, SITE(9683)); t15227; }); });
(void)({ const double t15229 = 0.028; set(c2_15416->v, NM(290), Value(t15229), SITE(9684)); t15229; });
(void)({ const Value t15230 = c2_15416->v; invoke(t15230, NM(291), SITE(9685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring 59638
Value w1116(const Call& c) { (void)c;   const bool fine2_15968 = truthy(c.fn->held_()[0]); const Value al_15965 = c.fn->held_()[1]; const double edge7_15969 = num(c.fn->held_()[2]); Box* c2_15955 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_15959 = c.fn->held_()[4]; const double lw_15966 = num(c.fn->held_()[5]);   
if (!fine2_15968) {
return undefined;
}
(void)({ Value t16653 = c2_15955->v; ({ const double t16652 = (num(al_15965) * edge7_15969); set(t16653, NM(30), Value(t16652), SITE(10582)); t16652; }); });
(void)({ Value t16656 = c2_15955->v; ({ const Value t16655 = ({ const Value t16654 = get(o_15959, NM(49), SITE(10583)); truthy(t16654) ? t16654 : TX(1017); }); set(t16656, NM(289), t16655, SITE(10584)); t16655; }); });
(void)({ const double t16657 = (lw_15966 * 2.0); set(c2_15955->v, NM(290), Value(t16657), SITE(10585)); t16657; });
(void)({ const Value t16658 = c2_15955->v; invoke(t16658, NM(291), SITE(10586), nullptr, uint32_t(0)); });
(void)({ const Value t16659 = al_15965; set(c2_15955->v, NM(30), t16659, SITE(10587)); t16659; });
return undefined;
}
// function 60766
Value w1156(const Call& c) { (void)c;     Value q2_16355 = c[0]; 
return (less(lengthOf(q2_16355, SITE(11362)), Value(4.0), 1) ? ({ Arr* t17920 = array(3); spread(t17920, ({ const Value t17921 = q2_16355; ({ const Value t17922[] = {Value(0.0), Value(4.0)}; invoke(t17921, NM(74), SITE(11360), t17922, uint32_t(2)); }); })); t17920->push(f1151(element(q2_16355, 4.0), true)); spread(t17920, ({ const Value t17923 = q2_16355; ({ const Value t17924[] = {Value(5.0)}; invoke(t17923, NM(74), SITE(11361), t17924, uint32_t(1)); }); })); Value{t17920}; }) : q2_16355);
}
// table2 63529
Value f1314(Value B14_17268, Value look7_17269, Value P15_17270, Value x_17271, Value r4_17272) { 
Value w_17273 = ({ const Value t20007[] = {get(look7_17269, NM(53), SITE(12737))}; call(P15_17270, undefined, t20007, uint32_t(1)); }); Value leg3_17274 = ({ const Value t20008[] = {({ const Value t20009 = get(look7_17269, NM(53), SITE(12738)); ({ const Value t20010[] = {Value(function(w1315, "", 1, {}, 2))}; invoke(t20009, NM(16), SITE(12739), t20010, uint32_t(1)); }); })}; call(P15_17270, undefined, t20008, uint32_t(1)); });
for (Walk t20011(listed({Value((-1.0)), Value(1.0)})); t20011.next();) { Value q2_17276 = t20011.now();
{
(void)({ const Value t20012 = B14_17268; ({ const Value t20013[] = {Value((num(add(x_17271, Value((num(q2_17276) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17273}; invoke(t20012, NM(120), SITE(12740), t20013, uint32_t(5)); }); });
(void)({ const Value t20014 = B14_17268; ({ const Value t20015[] = {Value((num(add(x_17271, Value((num(q2_17276) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17274, Value(false)}; invoke(t20014, NM(120), SITE(12741), t20015, uint32_t(6)); }); });
(void)({ const Value t20016 = B14_17268; ({ const Value t20017[] = {add(add(x_17271, Value((num(q2_17276) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17274, Value(false)}; invoke(t20016, NM(120), SITE(12742), t20017, uint32_t(6)); }); });
}
}
(void)({ const Value t20018 = B14_17268; ({ const Value t20019[] = {Value((num(x_17271) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17273}; invoke(t20018, NM(120), SITE(12743), t20019, uint32_t(5)); }); });
(void)({ const Value t20020 = B14_17268; ({ const Value t20021[] = {Value((num(x_17271) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17274, Value(false)}; invoke(t20020, NM(120), SITE(12744), t20021, uint32_t(6)); }); });
(void)({ const Value t20022 = B14_17268; ({ const Value t20023[] = {add(x_17271, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17274, Value(false)}; invoke(t20022, NM(120), SITE(12745), t20023, uint32_t(6)); }); });
(void)({ r4_17272; undefined; });
return undefined;
}
// function 63856
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17338 = c.fn->held_()[0]; const Value a2_17346 = c.fn->held_()[1]; const Value home2_17347 = c.fn->held_()[2];  
{ double i_17348 = 0.0;
for (; ({ double t20426 = i_17348; less(Value(t20426), ({ const Value t20424 = S44_17338; ({ const Value t20425[] = {Value(4.0), Value(6.0)}; invoke(t20424, NM(1128), SITE(12886), t20425, uint32_t(2)); }); }), 0); }); (i_17348 = (i_17348 + 1.0))) {
{
(void)(co_await Each{({ const Value t20427 = S44_17338; ({ const Value t20428[] = {({ const Value t20429 = S44_17338; ({ const Value t20430[] = {Value(0.4), Value(2.6)}; invoke(t20429, NM(126), SITE(12887), t20430, uint32_t(2)); }); })}; invoke(t20427, NM(1069), SITE(12888), t20428, uint32_t(1)); }); })});
Value n3_17349 = ({ const Value t20431 = S44_17338; ({ const Value t20432[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20431, NM(1128), SITE(12889), t20432, uint32_t(3)); }); });
{ double e_17350 = 0.0;
for (; less(Value(e_17350), n3_17349, 0); (e_17350 = (e_17350 + 1.0))) {
(void)(co_await Each{({ const Value t20434[] = {S44_17338, a2_17346, Value(({ double t20439 = (num(home2_17347) - 0.3); Jmax(t20439, ({ Value t20438 = add(home2_17347, Value(0.45)); Jmin(num(t20438), num(({ Value t20437 = get(a2_17346, NM(7), SITE(12890)); add(t20437, ({ const Value t20435 = S44_17338; ({ const Value t20436[] = {Value((-0.5)), Value(0.5)}; invoke(t20435, NM(126), SITE(12891), t20436, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20440 = S44_17338; ({ const Value t20441[] = {Value(0.16), Value(0.42)}; invoke(t20440, NM(126), SITE(12892), t20441, uint32_t(2)); }); })}; call(G.hop_7484, undefined, t20434, uint32_t(5)); })});
} }
if (truthy(({ const Value t20442 = S44_17338; ({ const Value t20443[] = {Value(0.4)}; invoke(t20442, NM(124), SITE(12893), t20443, uint32_t(1)); }); }))) {
{
(void)({ const double t20444 = 1.0; set(a2_17346, NM(990), Value(t20444), SITE(12894)); t20444; });
(void)(co_await Each{({ const Value t20445 = S44_17338; ({ const Value t20446[] = {({ const Value t20447 = S44_17338; ({ const Value t20448[] = {Value(1.0), Value(2.0)}; invoke(t20447, NM(126), SITE(12895), t20448, uint32_t(2)); }); })}; invoke(t20445, NM(1069), SITE(12896), t20446, uint32_t(1)); }); })});
(void)({ const double t20449 = 0.0; set(a2_17346, NM(990), Value(t20449), SITE(12897)); t20449; });
}
}
if (truthy(({ const Value t20450 = S44_17338; ({ const Value t20451[] = {Value(0.35)}; invoke(t20450, NM(124), SITE(12898), t20451, uint32_t(1)); }); }))) {
(void)({ const Value t20452 = S44_17338; ({ const Value t20453[] = {TX(1142), Value((-24.0)), a2_17346, Value(0.0)}; invoke(t20452, NM(1113), SITE(12899), t20453, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63927
Value w1337(const Call& c) { (void)c;     Value a2_17363 = c[0]; 
return ({ const Value t20564 = TX(1389); set(a2_17363, NM(84), t20564, SITE(12973)); t20564; });
}
// function 65443
Value w1584(const Call& c) { (void)c;     Value a2_17896 = c[0]; Value i_17897 = c[1]; 
return ({ const Value t24067 = a2_17896; ({ const Value t24068[] = {(truthy(i_17897) ? TX(1396) : TX(499)), Value(2.0), made(SHAPE(272), {Value((truthy(i_17897) ? (-1.0) : 1.0))})}; invoke(t24067, NM(1131), SITE(15331), t24068, uint32_t(3)); }); });
}
// hit3 69302
Value f1906(Value X_18829, Value Z7_18830, Value L5_18817, Value a2_18818, Value sit2_18821, Value w_18822, Value d_18823) { Globals& G = *now_; 
Value h4_18831 = ({ const Value t29697[] = {L5_18817, a2_18818, X_18829, Z7_18830, made(SHAPE(366), {Value(true)})}; call(G.touch_7518, undefined, t29697, uint32_t(5)); });
return (truthy(h4_18831) ? (truthy(({ const Value t29698 = sit2_18821; !truthy(t29698) ? t29698 : Value((equal(get(h4_18831, NM(91), SITE(19075)), TX(1779)) || equal(get(h4_18831, NM(91), SITE(19076)), TX(1109)))); })) ? null : h4_18831) : (truthy(({ const Value t29699[] = {L5_18817, X_18829, Z7_18830, Value((num(w_18822) * 0.8)), Value((num(d_18823) * 0.5))}; call(G.deepIn_2184, undefined, t29699, uint32_t(5)); })) ? made(SHAPE(105), {TX(1785)}) : null));
}
// f3 73339
Value w1968(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19490 = c.fn->held_()[0]; const Value t1_19491 = c.fn->held_()[1]; const double W9_19474 = num(c.fn->held_()[2]); const Value size2_19493 = c.fn->held_()[3]; const Value q2_19489 = c.fn->held_()[4]; const Value wide4_19492 = c.fn->held_()[5]; const Value seed2_19470 = c.fn->held_()[6]; const Value ends4_19494 = c.fn->held_()[7]; const Value p_19472 = c.fn->held_()[8];  Value x_19495 = c[0]; Value y_19496 = c[1]; 
double t_19497 = Jmax(0.02, num(({ const Value t31198[] = {t0_19490, t1_19491, y_19496}; call(G.mix3_265, undefined, t31198, uint32_t(3)); }))); double Z7_19498 = (1.0 / t_19497); double u_19499 = (((num(x_19495) / W9_19474) * 2.0) - 1.0); Value lod_19500 = ({ const Value t31199[] = {Value((t_19497 * num(size2_19493))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31199, uint32_t(3)); });
(void)({ const Value t31200[] = {Value((((u_19499 * num(wide4_19492)) * Z7_19498) * num(size2_19493))), Value((Z7_19498 * num(size2_19493))), lod_19500}; call(q2_19489, undefined, t31200, uint32_t(3)); });
double U2_19501 = std::fabs(u_19499); double e_19502 = ({ double t31214 = ({ double t31211 = (1.0 - num(({ const Value t31201[] = {Value(({ double t31208 = (U2_19501 + (0.22 * num(({ const Value t31202[] = {Value(({ double t31203 = (num(x_19495) * 0.16); (t31203 + (num(seed2_19470) * 0.137)); })), Value(((num(y_19496) * 0.22) + 0.5))}; call(G.fb_2264, undefined, t31202, uint32_t(2)); })))); (t31208 + ((U2_19501 > 0.3) ? ({ double t31207 = (0.34 * num(({ const Value t31204[] = {Value(U2_19501), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31204, uint32_t(3)); }))); (t31207 * num(({ const Value t31205[] = {Value(({ double t31206 = (num(x_19495) * 0.5); (t31206 + (num(seed2_19470) * 0.071)); })), Value(((num(y_19496) * 2.6) + (0.4 * u_19499)))}; call(G.fb_2264, undefined, t31205, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19494) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31201, uint32_t(3)); }))); (t31211 * num(({ const Value t31209[] = {y_19496, Value((-0.02)), ({ const Value t31210 = get(p_19472, NM(433), SITE(20159)); !t31210.none() ? t31210 : Value(0.22); })}; call(G.ease_267, undefined, t31209, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31212[] = {y_19496, ({ const Value t31213 = get(p_19472, NM(227), SITE(20160)); !t31213.none() ? t31213 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31212, uint32_t(3)); })))); });
(void)(G.A_2266 = Value((num(({ const Value t31215[] = {Value(({ double t31216 = (num(G.A_2266) * ((1.25 * e_19502) - (0.25 * (1.0 - e_19502)))); (t31216 - ((0.35 * (1.0 - e_19502)) * (1.0 - num(G.A_2266)))); }))}; call(G.clamp4_264, undefined, t31215, uint32_t(1)); })) * Jmin(1.0, (e_19502 * 4.0)))));
return undefined;
}
// sunAt 75475
Value f2018(Value world_20265, double day17_20266, double el2_20267) { 

return listed({f2020(0.3, 12.5, world_20265, day17_20266, el2_20267), f2020(12.5, 23.9, world_20265, day17_20266, el2_20267)});
}
// function 78945
Value w2067(const Call& c) { (void)c;   const Value c2_20539 = c.fn->held_()[0]; const Value Yb_20579 = c.fn->held_()[1];  Value p_20582 = c[0]; Value i_20583 = c[1]; 
return ({ const Value t33499 = c2_20539; const Value t33500 = element(t33499, (truthy(i_20583) ? TX(257) : TX(258))); ({ const Value t33501[] = {element(p_20582, 0.0), ({ const Value t33502[] = {p_20582}; call(Yb_20579, undefined, t33502, uint32_t(1)); })}; call(t33500, t33499, t33501, uint32_t(2)); }); });
}
// function 78957
Value w2072(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20591 = num(c.fn->held_()[0]); const double mid6_20563 = num(c.fn->held_()[1]); const Value dip2_20562 = c.fn->held_()[2]; const Value sd_20560 = c.fn->held_()[3]; Box* e_20590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20550 = c.fn->held_()[5];  Value p_20593 = c[0]; 
return Value(({ Value t33512 = element(p_20593, 1.0); (num(t33512) - (({ double t33511 = (base11_20591 + ((num(element(p_20593, 3.0)) - mid6_20563) * num(dip2_20562))); (t33511 + (0.5 * num(({ const Value t33509[] = {sd_20560, Value(995.0), Value(({ double t33510 = (num(element(p_20593, 3.0)) / 14.0); (t33510 + (num(e_20590->v) * 0.3)); }))}; call(G.noise_269, undefined, t33509, uint32_t(3)); })))); }) * num(m3_20550))); }));
}
// Yb 78961
double f2077(Value e_20603, Value X_20604, Value q2_20537, double mid6_20563, Value dip2_20562, Value sd_20560) { Globals& G = *now_; 
return ({ double t33527 = ({ double t33524 = ({ double t33523 = (num(e_20603) * 1.35); (t33523 + (0.7 * num(({ const Value t33522[] = {get(q2_20537, NM(495), SITE(21551)), e_20603}; call(G.hash_268, undefined, t33522, uint32_t(2)); })))); }); (t33524 + ((num(X_20604) - mid6_20563) * num(dip2_20562))); }); (t33527 + (0.5 * num(({ const Value t33525[] = {sd_20560, Value(995.0), Value(({ double t33526 = (num(X_20604) / 14.0); (t33526 + (num(e_20603) * 0.3)); }))}; call(G.noise_269, undefined, t33525, uint32_t(3)); })))); });
}
// Y 79230
Value f2100(Value u_20852, Value y_20845, Value y2_20848) { Globals& G = *now_; 
return ({ const Value t33766[] = {y_20845, y2_20848, u_20852}; call(G.mix3_265, undefined, t33766, uint32_t(3)); });
}
// function 83117
Value w2311(const Call& c) { (void)c;   const double lit8_22650 = num(c.fn->held_()[0]);  Value v2_22735 = c[0]; 
return Value(((num(v2_22735) * lit8_22650) * 0.72));
}
// mouth2 83186
Value f2319(Value X_22790, Value za_22791, Value zb_22792, Value Ha_22793, Value Hb_22794, Box* PX_22055, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { 

return listed({f2320((-3.4), za_22791, ({ const Value t38173[] = {Value((num(X_22790) - 3.4))}; call(Ha_22793, undefined, t38173, uint32_t(1)); }), PX_22055, X_22790, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049), f2320(3.4, za_22791, ({ const Value t38174[] = {add(X_22790, Value(3.4))}; call(Ha_22793, undefined, t38174, uint32_t(1)); }), PX_22055, X_22790, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049), f2320(3.4, zb_22792, ({ const Value t38175[] = {add(X_22790, Value(3.4))}; call(Hb_22794, undefined, t38175, uint32_t(1)); }), PX_22055, X_22790, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049), f2320((-3.4), zb_22792, ({ const Value t38176[] = {Value((num(X_22790) - 3.4))}; call(Hb_22794, undefined, t38176, uint32_t(1)); }), PX_22055, X_22790, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)});
}
// function 83863
Value w2381(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39260 = c2_22019->v; invoke(t39260, NM(204), SITE(24956), nullptr, uint32_t(0)); });
}
// function 84092
Value w2401(const Call& c) { (void)c;     Value w2_23401 = c[0]; 
return get(w2_23401, NM(68), SITE(25205));
}
// function 82546
Value w2636(const Call& c) { (void)c;     Value i_24851 = c[0]; 
return Value(less(get(i_24851, NM(493), SITE(27422)), Value(45.0), 1));
}
// area6 88208
Value f2738(Value l_25414, Value q2_25415, Value c2_25391, Value X_25400, Value Yb_25401, Value x_25387, Value m3_25389, Value y_25388) { 
(void)({ const Value t44251 = c2_25391; invoke(t44251, NM(119), SITE(28056), nullptr, uint32_t(0)); });
{ double i_25416 = 0.0;
for (; ({ double t44253 = i_25416; less(Value(t44253), lengthOf(l_25414, SITE(28057)), 0); }); (i_25416 = (i_25416 + 1.0))) {
(void)({ const Value t44254 = c2_25391; const Value t44255 = element(t44254, (truthy(i_25416) ? TX(257) : TX(258))); ({ const Value t44256[] = {f2736(element(element(l_25414, i_25416), 0.0), x_25387, m3_25389), Value(f2737(element(element(l_25414, i_25416), 1.0), y_25388, m3_25389))}; call(t44255, t44254, t44256, uint32_t(2)); }); });
} }
(void)({ const Value t44257 = c2_25391; invoke(t44257, NM(277), SITE(28058), nullptr, uint32_t(0)); });
(void)({ const Value t44258 = q2_25415; set(c2_25391, NM(27), t44258, SITE(28059)); t44258; });
(void)({ const Value t44259 = c2_25391; invoke(t44259, NM(204), SITE(28060), nullptr, uint32_t(0)); });
(void)({ const Value t44260 = c2_25391; invoke(t44260, NM(291), SITE(28061), nullptr, uint32_t(0)); });
return undefined;
}
// function 90103
Value w2786(const Call& c) { (void)c;     Value q2_25712 = c[0]; 
return Value((truthy(get(q2_25712, NM(342), SITE(28481))) ? 1.0 : 0.0));
}
// strata 91570
Value f2823(Value K2_25947, Value z_25948, Value i0_25949, Value N8_25950, Value x02_25951, Value dx_25952, Value SP_25953, Value Y_25954, Value want_25955, Value bands_25956, double al_25957, double wave2_25958) { Globals& G = *now_; if (missing(al_25957)) al_25957 = 1.0; if (missing(wave2_25958)) wave2_25958 = 1.0; 
const Value t45401 = K2_25947; needObject(t45401); Value c2_25959 = get(t45401, NM(186), SITE(28762)); Value css12_25960 = get(t45401, NM(555), SITE(28763)); Value sd_25961 = get(get(K2_25947, NM(500), SITE(28764)), NM(492), SITE(28765)); Value W9_25962 = get(K2_25947, NM(500), SITE(28766)); double m3_25963 = ({ Value t45402 = get(K2_25947, NM(116), SITE(28767)); (num(t45402) / num(add(z_25948, get(K2_25947, NM(587), SITE(28768))))); });
(void)({ const Value t45403[] = {N8_25950, Value(function(w2824, "", 1, {W9_25962, i0_25949, dx_25952, want_25955}, 2)), Value(function(w2825, "", 2, {c2_25959, x02_25951, SP_25953, Y_25954, K2_25947, bands_25956, z_25948, Value(wave2_25958), Value(m3_25963), sd_25961, i0_25949, dx_25952, css12_25960, Value(al_25957)}, 2))}; call(G.runs_2908, undefined, t45403, uint32_t(3)); });
return undefined;
}
// function 92140
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26390 = c.fn->held_()[0]; const Value d_26391 = c.fn->held_()[1];  Value P15_26392 = c[0]; Value r4_26393 = c[1]; Value i_26394 = c[2]; Value X_26395 = c[3]; Value Q6_26396 = c[4]; Value K3_26397 = c[5]; Value on14_26398 = c[6]; 
Value k_26399 = ({ const Value t46185[] = {K3_26397, i_26394}; call(G.kindOf5_2930, undefined, t46185, uint32_t(2)); }); Value C7_26400 = ({ Value t46187 = G.NEON2_2822; element(t46187, ({ Value t46186 = G.COLS2_2857; element(t46186, Jmod((Jmod(num(i_26394), 6.0) + 6.0), 6.0)); })); }); Value D11_26401 = ({ Value t46189 = G.NEON2_2822; element(t46189, ({ Value t46188 = G.COLS2_2857; element(t46188, Jmod((Jmod(((num(i_26394) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26402 = ({ const Value t46190[] = {K3_26397}; call(G.near5_2823, undefined, t46190, uint32_t(1)); });
if (less(k_26399, Value(0.24), 0)) {
{
double w_26403 = 21.0; double h4_26404 = 5.2; Value q2_26405 = ({ Value t46192 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46192, double(i32((num(({ const Value t46191[] = {Value(1.0)}; call(r4_26393, undefined, t46191, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46193 = P15_26392; ({ const Value t46194[] = {Value(0.0), Value(0.0), Value(w_26403), Value(h4_26404), q2_26405}; invoke(t46193, NM(476), SITE(29265), t46194, uint32_t(5)); }); });
{ double e_26406 = 0.0;
for (; (e_26406 < 3.0); (e_26406 = (e_26406 + 1.0))) {
{
double a2_26407 = (0.5 + (e_26406 * 7.0)); Value n3_26408 = ({ Value t46197 = G.SMALL4_2925; element(t46197, Jmod((Jmod(({ double t46196 = (num(i_26394) * 3.0); (t46196 + e_26406); }), 10.0) + 10.0), 10.0)); }); Value cc_26409 = ({ Value t46199 = G.NEON2_2822; element(t46199, ({ Value t46198 = G.COLS2_2857; element(t46198, Jmod((Jmod(num(add(i_26394, Value(e_26406))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46200 = P15_26392; ({ const Value t46201[] = {Value(a2_26407), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46202 = K3_26397; ({ const Value t46203[] = {({ const Value t46204 = K3_26397; ({ const Value t46205[] = {({ const Value t46206 = L5_26390; ({ const Value t46207[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46206, NM(193), SITE(29266), t46207, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46208 = L5_26390; ({ const Value t46209[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46208, NM(220), SITE(29267), t46209, uint32_t(4)); }); }))))}; invoke(t46204, NM(556), SITE(29268), t46205, uint32_t(3)); }); })}; invoke(t46202, NM(555), SITE(29269), t46203, uint32_t(1)); }); })}; invoke(t46200, NM(476), SITE(29270), t46201, uint32_t(5)); }); });
(void)({ const Value t46210[] = {K3_26397, P15_26392, Value(a2_26407), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(91), {n3_26408, Value(({ double t46211 = (num(i_26394) * 3.0); (t46211 + e_26406); })), ({ const Value t46212 = L5_26390; ({ const Value t46213[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46212, NM(220), SITE(29271), t46213, uint32_t(4)); }); })})}; call(G.goods_7366, undefined, t46210, uint32_t(7)); });
(void)({ const Value t46214 = P15_26392; ({ const Value t46215[] = {listed({listed({listed({Value((a2_26407 + 2.0)), Value(0.5)}), listed({Value((a2_26407 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26407 + 4.0)), Value(0.5)}), listed({Value((a2_26407 + 4.0)), Value(2.9)})})}), get(P15_26392, NM(190), SITE(29272)), Value(0.8)}; invoke(t46214, NM(210), SITE(29273), t46215, uint32_t(3)); }); });
(void)({ const Value t46216 = P15_26392; ({ const Value t46217[] = {Value((a2_26407 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46216, NM(476), SITE(29274), t46217, uint32_t(5)); }); });
(void)({ const Value t46218[] = {K3_26397, Q6_26396, n3_26408, Value((a2_26407 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26408, SITE(29275)))))), cc_26409, ((e_26406 == 1.0) ? on14_26398 : Value(1.0))}; call(G.neonText_2828, undefined, t46218, uint32_t(8)); });
}
} }
(void)({ const Value t46219 = P15_26392; ({ const Value t46220[] = {Value((-0.2)), Value(h4_26404), Value((w_26403 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46219, NM(476), SITE(29276), t46220, uint32_t(5)); }); });
}
} else {
if (less(k_26399, Value(0.42), 0)) {
{
double h4_26410 = (11.0 + (3.0 * num(({ const Value t46221[] = {Value(2.0)}; call(r4_26393, undefined, t46221, uint32_t(1)); })))); double w_26411 = 7.4; Value q2_26412 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46222 = P15_26392; ({ const Value t46223[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26410 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46222, NM(476), SITE(29277), t46223, uint32_t(5)); }); });
(void)({ const Value t46224 = P15_26392; ({ const Value t46225[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26410 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46224, NM(476), SITE(29278), t46225, uint32_t(5)); }); });
(void)({ const Value t46226 = P15_26392; ({ const Value t46227[] = {Value((10.0 - (w_26411 / 2.0))), Value((h4_26410 - 6.4)), Value(w_26411), Value(6.4), q2_26412}; invoke(t46226, NM(476), SITE(29279), t46227, uint32_t(5)); }); });
Value n3_26413 = ({ const Value t46228[] = {i_26394}; call(G.signName_2928, undefined, t46228, uint32_t(1)); });
(void)({ const Value t46229[] = {K3_26397, Q6_26396, n3_26413, Value(10.0), Value((h4_26410 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26413, SITE(29280)))))), C7_26400, on14_26398}; call(G.neonText_2828, undefined, t46229, uint32_t(8)); });
(void)({ const Value t46230 = P15_26392; ({ const Value t46231[] = {Value(((10.0 - (w_26411 / 2.0)) + 0.4)), Value((h4_26410 - 5.9)), Value((w_26411 - 0.8)), Value(3.0), ({ const Value t46232 = K3_26397; ({ const Value t46233[] = {({ const Value t46234 = K3_26397; ({ const Value t46235[] = {({ const Value t46236 = L5_26390; ({ const Value t46237[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46236, NM(193), SITE(29281), t46237, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26391)))}; invoke(t46234, NM(556), SITE(29282), t46235, uint32_t(3)); }); })}; invoke(t46232, NM(555), SITE(29283), t46233, uint32_t(1)); }); })}; invoke(t46230, NM(476), SITE(29284), t46231, uint32_t(5)); }); });
(void)({ const Value t46238 = P15_26392; ({ const Value t46239[] = {({ Value t46241 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t46241, double(i32((num(({ const Value t46240[] = {Value(3.0)}; call(r4_26393, undefined, t46240, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26410 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46238, NM(39), SITE(29285), t46239, uint32_t(5)); }); });
(void)({ const Value t46242 = P15_26392; ({ const Value t46243[] = {({ Value t46245 = listed({TX(2124), TX(2125), TX(2126), TX(2127)}); element(t46245, double(i32((num(({ const Value t46244[] = {Value(4.0)}; call(r4_26393, undefined, t46244, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26410 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46242, NM(39), SITE(29286), t46243, uint32_t(5)); }); });
(void)({ const Value t46246[] = {K3_26397, Q6_26396, listed({listed({listed({Value((10.0 - (w_26411 / 2.0))), Value((h4_26410 - 6.4))}), listed({Value((10.0 - (w_26411 / 2.0))), Value(h4_26410)}), listed({Value((10.0 + (w_26411 / 2.0))), Value(h4_26410)}), listed({Value((10.0 + (w_26411 / 2.0))), Value((h4_26410 - 6.4))}), listed({Value((10.0 - (w_26411 / 2.0))), Value((h4_26410 - 6.4))})})}), D11_26401, Value(1.6)}; call(G.tube5_2827, undefined, t46246, uint32_t(5)); });
(void)({ const Value t46247[] = {K3_26397, P15_26392, Value(function(w2887, "", 2, {Value(w_26411), Value(h4_26410)}, 2))}; call(G.alive_2608, undefined, t46247, uint32_t(3)); });
(void)({ const Value t46248 = P15_26392; ({ const Value t46249[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26394)) & i32(3.0)))}; invoke(t46248, NM(574), SITE(29287), t46249, uint32_t(5)); }); });
(void)({ const Value t46250[] = {P15_26392, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26394)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46250, uint32_t(5)); });
(void)({ const Value t46251[] = {P15_26392, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26394, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46251, uint32_t(5)); });
}
} else {
if (less(k_26399, Value(0.56), 0)) {
{
(void)({ const Value t46252 = P15_26392; ({ const Value t46253[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46252, NM(476), SITE(29288), t46253, uint32_t(5)); }); });
(void)({ const Value t46254 = P15_26392; ({ const Value t46255[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46256 = P15_26392; ({ const Value t46257[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46256, NM(565), SITE(29289), t46257, uint32_t(1)); }); })}; invoke(t46254, NM(562), SITE(29290), t46255, uint32_t(2)); }); });
(void)({ const Value t46258 = P15_26392; ({ const Value t46259[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46258, NM(562), SITE(29291), t46259, uint32_t(2)); }); });
(void)({ const Value t46260 = P15_26392; ({ const Value t46261[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46260, NM(476), SITE(29292), t46261, uint32_t(5)); }); });
(void)({ const Value t46262 = P15_26392; ({ const Value t46263[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46264 = P15_26392; ({ const Value t46265[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46264, NM(565), SITE(29293), t46265, uint32_t(1)); }); })}; invoke(t46262, NM(562), SITE(29294), t46263, uint32_t(2)); }); });
(void)({ const Value t46266 = P15_26392; ({ const Value t46267[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46266, NM(562), SITE(29295), t46267, uint32_t(2)); }); });
(void)({ const Value t46268 = P15_26392; ({ const Value t46269[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26394)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46268, NM(569), SITE(29296), t46269, uint32_t(10)); }); });
(void)({ const Value t46270 = P15_26392; ({ const Value t46271[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26394)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46270, NM(569), SITE(29297), t46271, uint32_t(10)); }); });
Value h4_26417 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46272[] = {K3_26397, Q6_26396, listed({h4_26417}), get(G.NEON2_2822, NM(1027), SITE(29298)), Value(1.7)}; call(G.tube5_2827, undefined, t46272, uint32_t(5)); });
(void)({ const Value t46273 = P15_26392; ({ const Value t46274[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46273, NM(476), SITE(29299), t46274, uint32_t(5)); }); });
(void)({ const Value t46275 = P15_26392; ({ const Value t46276[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46275, NM(476), SITE(29300), t46276, uint32_t(5)); }); });
(void)({ const Value t46277[] = {K3_26397, Q6_26396, TX(2128), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2822, NM(1027), SITE(29301)), on14_26398}; call(G.neonText_2828, undefined, t46277, uint32_t(8)); });
(void)({ const Value t46278 = P15_26392; ({ const Value t46279[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46278, NM(574), SITE(29302), t46279, uint32_t(5)); }); });
}
} else {
if (less(k_26399, Value(0.7), 0)) {
{
double n3_26418 = 5.0; double h4_26419 = (2.9 * n3_26418);
{ double e_26420 = 0.0;
for (; (e_26420 < n3_26418); (e_26420 = (e_26420 + 1.0))) {
{
(void)({ const Value t46281 = P15_26392; ({ const Value t46282[] = {Value(1.0), Value((e_26420 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46283 = K3_26397; ({ const Value t46284[] = {({ const Value t46285 = K3_26397; ({ const Value t46286[] = {({ const Value t46287 = L5_26390; ({ const Value t46288[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46287, NM(193), SITE(29303), t46288, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46289 = L5_26390; ({ const Value t46290[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46289, NM(220), SITE(29304), t46290, uint32_t(4)); }); }))))}; invoke(t46285, NM(556), SITE(29305), t46286, uint32_t(3)); }); })}; invoke(t46283, NM(555), SITE(29306), t46284, uint32_t(1)); }); })}; invoke(t46281, NM(476), SITE(29307), t46282, uint32_t(5)); }); });
(void)({ const Value t46291 = P15_26392; ({ const Value t46292[] = {Value(0.8), Value(((e_26420 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46291, NM(476), SITE(29308), t46292, uint32_t(5)); }); });
if (truthy(e_26420)) {
{
{ double q2_26421 = 0.0;
for (; (q2_26421 < 6.0); (q2_26421 = (q2_26421 + 1.0))) {
if (less(({ const Value t46294[] = {i_26394, Value(e_26420), Value(q2_26421)}; call(G.hash_268, undefined, t46294, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46295 = P15_26392; ({ const Value t46296[] = {listed({listed({Value((2.0 + (q2_26421 * 3.5))), Value(((e_26420 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26421 * 3.5))), Value(((e_26420 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26421 * 3.5))), Value(((e_26420 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26421 * 3.5))), Value(((e_26420 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26421 * 3.5))), Value(((e_26420 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26421 * 3.5))), Value(((e_26420 * 2.9) + 0.1))})}), ({ Value t46298 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46298, double(i32((num(({ const Value t46297[] = {i_26394, Value(e_26420), Value((q2_26421 + 9.0))}; call(G.hash_268, undefined, t46297, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46295, NM(562), SITE(29309), t46296, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46299 = P15_26392; ({ const Value t46300[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46299, NM(476), SITE(29310), t46300, uint32_t(5)); }); });
(void)({ const Value t46301 = P15_26392; ({ const Value t46302[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26419 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46301, NM(476), SITE(29311), t46302, uint32_t(5)); }); });
(void)({ const Value t46303 = P15_26392; ({ const Value t46304[] = {Value(22.2), Value((h4_26419 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46303, NM(476), SITE(29312), t46304, uint32_t(5)); }); });
(void)({ const Value t46305 = P15_26392; ({ const Value t46306[] = {TX(304), Value(23.0), Value((h4_26419 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46305, NM(39), SITE(29313), t46306, uint32_t(5)); }); });
}
} else {
if (less(k_26399, Value(0.82), 0)) {
{
(void)({ const Value t46307 = P15_26392; ({ const Value t46308[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46307, NM(476), SITE(29314), t46308, uint32_t(5)); }); });
(void)({ const Value t46309 = P15_26392; ({ const Value t46310[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46311 = K3_26397; ({ const Value t46312[] = {({ const Value t46313 = K3_26397; ({ const Value t46314[] = {get(L5_26390, NM(579), SITE(29315)), ({ const Value t46315 = L5_26390; ({ const Value t46316[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46315, NM(193), SITE(29316), t46316, uint32_t(1)); }); }), Value(0.6)}; invoke(t46313, NM(556), SITE(29317), t46314, uint32_t(3)); }); })}; invoke(t46311, NM(555), SITE(29318), t46312, uint32_t(1)); }); })}; invoke(t46309, NM(562), SITE(29319), t46310, uint32_t(2)); }); });
(void)({ const Value t46317[] = {K3_26397, P15_26392, Value(function(w2889, "", 2, {i_26394, L5_26390, d_26391}, 2))}; call(G.alive_2608, undefined, t46317, uint32_t(3)); });
(void)({ const Value t46318[] = {P15_26392, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26394)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46318, uint32_t(5)); });
(void)({ const Value t46319[] = {P15_26392, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26394, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46319, uint32_t(5)); });
}
} else {
if (less(k_26399, Value(0.92), 0)) {
{
(void)({ const Value t46320 = P15_26392; ({ const Value t46321[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46320, NM(476), SITE(29320), t46321, uint32_t(5)); }); });
{ double f3_26434 = 0.0;
for (; (f3_26434 < 2.0); (f3_26434 = (f3_26434 + 1.0))) {
{ double e_26435 = 0.0;
for (; (e_26435 < 5.0); (e_26435 = (e_26435 + 1.0))) {
{
(void)({ const Value t46324 = P15_26392; ({ const Value t46325[] = {Value((0.8 + (e_26435 * 3.9))), Value(((f3_26434 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46326 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46326, double(i32(num(i_26394)) & i32(1.0))); })}; invoke(t46324, NM(476), SITE(29321), t46325, uint32_t(5)); }); });
(void)({ const Value t46327 = P15_26392; ({ const Value t46328[] = {Value((2.2 + (e_26435 * 3.9))), Value(((f3_26434 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46330 = ({ double t46329 = (double(i32(num(i_26394)) & i32(127.0)) * 9.0); (t46329 + (f3_26434 * 5.0)); }); (t46330 + e_26435); }))}; invoke(t46327, NM(569), SITE(29322), t46328, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46331 = P15_26392; ({ const Value t46332[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46331, NM(476), SITE(29323), t46332, uint32_t(5)); }); });
(void)({ const Value t46333 = P15_26392; ({ const Value t46334[] = {({ const Value t46335 = global(NM(122), SITE(29324)); ({ const Value t46336[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2891, "", 2, {}, 2))}; invoke(t46335, NM(123), SITE(29325), t46336, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46333, NM(210), SITE(29326), t46334, uint32_t(3)); }); });
(void)({ const Value t46337 = P15_26392; ({ const Value t46338[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46337, NM(476), SITE(29327), t46338, uint32_t(5)); }); });
(void)({ const Value t46339 = P15_26392; ({ const Value t46340[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46339, NM(476), SITE(29328), t46340, uint32_t(5)); }); });
(void)({ const Value t46341 = P15_26392; ({ const Value t46342[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46341, NM(476), SITE(29329), t46342, uint32_t(5)); }); });
(void)({ const Value t46343[] = {K3_26397, Q6_26396, TX(2084), Value(21.4), Value(8.6), Value(1.0), C7_26400, on14_26398}; call(G.neonText_2828, undefined, t46343, uint32_t(8)); });
(void)({ const Value t46344[] = {K3_26397, Q6_26396, (less(({ const Value t46345[] = {Value(5.0)}; call(r4_26393, undefined, t46345, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2130)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2822, NM(24), SITE(29330))}; call(G.neonText_2828, undefined, t46344, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46346 = P15_26392; ({ const Value t46347[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46346, NM(476), SITE(29331), t46347, uint32_t(5)); }); });
{ double e_26438 = 0.0;
for (; (e_26438 < 5.0); (e_26438 = (e_26438 + 1.0))) {
(void)({ const Value t46349 = P15_26392; ({ const Value t46350[] = {Value((2.0 + (e_26438 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26438)}; invoke(t46349, NM(574), SITE(29332), t46350, uint32_t(5)); }); });
} }
(void)({ const Value t46351[] = {P15_26392, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26394)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46351, uint32_t(5)); });
(void)({ const Value t46352[] = {P15_26392, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26394, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46352, uint32_t(5)); });
(void)({ const Value t46353[] = {P15_26392, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26394, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46353, uint32_t(5)); });
(void)({ const Value t46354 = P15_26392; ({ const Value t46355[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46354, NM(476), SITE(29333), t46355, uint32_t(5)); }); });
(void)({ const Value t46356[] = {K3_26397, P15_26392, Value(function(w2892, "", 2, {i_26394}, 2))}; call(G.alive_2608, undefined, t46356, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// suburbWall 92298
Value f2903(Value K2_26482) { Globals& G = *now_; 
double z_26483 = 92.0; double m3_26484 = ({ Value t46489 = get(K2_26482, NM(116), SITE(29403)); (num(t46489) / num(add(Value(z_26483), get(K2_26482, NM(587), SITE(29404))))); }); Value sd_26485 = get(get(K2_26482, NM(500), SITE(29405)), NM(492), SITE(29406)); double G22_26486 = 23.0; Value xl_26487 = ({ const Value t46490 = K2_26482; ({ const Value t46491[] = {get(K2_26482, NM(103), SITE(29407)), Value(z_26483)}; invoke(t46490, NM(592), SITE(29408), t46491, uint32_t(2)); }); }); double a2_26488 = (std::floor((({ Value t46492 = get(K2_26482, NM(103), SITE(29409)); (num(t46492) - ((num(xl_26487) - num(get(get(K2_26482, NM(476), SITE(29410)), NM(7), SITE(29411)))) / m3_26484)); }) / G22_26486)) - 1.0); double b_26489 = std::ceil((num(({ Value t46493 = get(K2_26482, NM(103), SITE(29412)); add(t46493, Value(((num(get(K2_26482, NM(595), SITE(29413))) - num(xl_26487)) / m3_26484))); })) / G22_26486)); Value on14_26490 = ({ const Value t46494[] = {K2_26482, TX(2136)}; call(G.share3_2893, undefined, t46494, uint32_t(2)); });
{ Box* i_26491 = box(Value(a2_26488));
for (bool t46495 = false;; t46495 = true) { if (t46495) { i_26491 = box(i_26491->v); (i_26491->v = Value((num(i_26491->v) + 1.0)));
 } if (!less(i_26491->v, Value(b_26489), 2)) break;
{
double X_26492 = (num(i_26491->v) * G22_26486);
if (truthy(({ const bool t46503 = ((less(({ const Value t46496[] = {Value(X_26492)}; call(on14_26490, undefined, t46496, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46497 = get(K2_26482, NM(450), SITE(29414)); ({ const Value t46498[] = {Value(function(w2904, "", 1, {Value(X_26492), Value(G22_26486)}, 2))}; invoke(t46497, NM(73), SITE(29415), t46498, uint32_t(1)); }); }))) || !truthy(({ const Value t46499 = K2_26482; ({ const Value t46500[] = {Value(X_26492), Value(40.0)}; invoke(t46499, NM(598), SITE(29416), t46500, uint32_t(2)); }); }))); t46503 ? Value(t46503) : ({ const Value t46501 = get(K2_26482, NM(450), SITE(29417)); ({ const Value t46502[] = {Value(function(w2905, "", 1, {Value(X_26492), Value(G22_26486)}, 2))}; invoke(t46501, NM(73), SITE(29418), t46502, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26493 = Value(function(w2906, "r4", 1, {sd_26485, Value(reinterpret_cast<uint64_t>(i_26491), 0)}, 2)); Value P15_26494 = ({ const Value t46504 = global(NM(50), SITE(29419)); ({ const Value t46505[] = {f477(K2_26482, made(SHAPE(88), {({ const Value t46506 = K2_26482; ({ const Value t46507[] = {Value(X_26492), Value(z_26483)}; invoke(t46506, NM(592), SITE(29420), t46507, uint32_t(2)); }); }), add(({ const Value t46508 = K2_26482; ({ const Value t46509[] = {({ const Value t46510 = get(K2_26482, NM(104), SITE(29421)); ({ const Value t46511[] = {Value((X_26492 + (G22_26486 / 2.0))), Value(z_26483)}; invoke(t46510, NM(81), SITE(29422), t46511, uint32_t(2)); }); }), Value(z_26483)}; invoke(t46508, NM(593), SITE(29423), t46509, uint32_t(2)); }); }), Value(2.0)), Value(m3_26484), ({ const Value t46512[] = {K2_26482, Value(z_26483)}; call(G.near23_2756, undefined, t46512, uint32_t(2)); }), ({ const Value t46513 = K2_26482; ({ const Value t46514[] = {get(K2_26482, NM(49), SITE(29424)), Value(0.5)}; invoke(t46513, NM(555), SITE(29425), t46514, uint32_t(2)); }); }), r4_26493}), undefined), made(SHAPE(507), {K2_26482})}; invoke(t46504, NM(55), SITE(29426), t46505, uint32_t(2)); }); });
if (less(f2906(Value(0.0), sd_26485, i_26491), Value(0.84), 0)) {
(void)({ double t46515 = double(i32(num(i_26491->v)) & i32(1023.0)); f2894(P15_26494, 19.0, t46515, less(f2906(Value(2.0), sd_26485, i_26491), Value(0.5), 0)); });
} else {
(void)({ const Value t46516[] = {P15_26494, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26491->v)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46516, uint32_t(5)); });
}
(void)({ const Value t46517 = P15_26494; ({ const Value t46518[] = {Value((-0.5)), Value((-0.6)), Value((G22_26486 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46517, NM(476), SITE(29427), t46518, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 96794
Value w2933(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26740 = num(c.fn->held_()[0]); const double h4_26742 = num(c.fn->held_()[1]); const double w_26741 = num(c.fn->held_()[2]); const Value C7_26743 = c.fn->held_()[3];  Value K3_26762 = c[0]; Value P16_26763 = c[1]; 
(void)({ const Value t47015[] = {K3_26762, P16_26763, listed({listed({Value(a2_26740), Value(0.0)}), listed({Value(a2_26740), Value(h4_26742)}), listed({Value((a2_26740 + w_26741)), Value(h4_26742)}), listed({Value((a2_26740 + w_26741)), Value(0.0)})}), C7_26743, Value(0.34)}; call(G.wash3_3025, undefined, t47015, uint32_t(5)); });
(void)({ const Value t47016 = P16_26763; ({ const Value t47017[] = {Value((a2_26740 + (w_26741 / 2.0))), Value(2.0), Value((w_26741 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47016, NM(572), SITE(29706), t47017, uint32_t(5)); }); });
return undefined;
}
// tank2 97740
Value f2974(Value K2_26991, Value P15_26992, Value mat5_26993, double x_26994, double up6_26995) { Globals& G = *now_; if (missing(up6_26995)) up6_26995 = 1.6; 
(void)({ const Value t47609 = P15_26992; ({ const Value t47610[] = {listed({listed({listed({Value((x_26994 - 0.7)), Value(0.0)}), listed({Value((x_26994 - 0.6)), Value(up6_26995)})}), listed({listed({Value((x_26994 + 0.7)), Value(0.0)}), listed({Value((x_26994 + 0.6)), Value(up6_26995)})}), listed({listed({Value((x_26994 - 0.7)), Value(0.1)}), listed({Value((x_26994 + 0.6)), Value(up6_26995)})})}), ({ const Value t47611[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_26993, undefined, t47611, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_26992, NM(302), SITE(30072))))))}; invoke(t47609, NM(210), SITE(30073), t47610, uint32_t(3)); }); });
(void)({ const Value t47612 = P15_26992; ({ const Value t47613[] = {listed({listed({Value((x_26994 - 0.8)), Value(up6_26995)}), listed({Value((x_26994 - 0.8)), Value((up6_26995 + 1.5))}), listed({Value((x_26994 - 0.5)), Value((up6_26995 + 1.8))}), listed({Value((x_26994 + 0.5)), Value((up6_26995 + 1.8))}), listed({Value((x_26994 + 0.8)), Value((up6_26995 + 1.5))}), listed({Value((x_26994 + 0.8)), Value(up6_26995)})}), ({ const Value t47614[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_26993, undefined, t47614, uint32_t(1)); })}; invoke(t47612, NM(562), SITE(30074), t47613, uint32_t(2)); }); });
if (truthy(({ const Value t47615[] = {P15_26992}; call(G.all2_3092, undefined, t47615, uint32_t(1)); }))) {
(void)({ const Value t47616 = P15_26992; ({ const Value t47617[] = {listed({listed({listed({Value((x_26994 - 0.8)), Value((up6_26995 + 0.5))}), listed({Value((x_26994 + 0.8)), Value((up6_26995 + 0.5))})}), listed({listed({Value((x_26994 - 0.8)), Value((up6_26995 + 1.0))}), listed({Value((x_26994 + 0.8)), Value((up6_26995 + 1.0))})})}), ({ const Value t47618 = K2_26991; ({ const Value t47619[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47618, NM(555), SITE(30075), t47619, uint32_t(2)); }); }), Value(0.7)}; invoke(t47616, NM(210), SITE(30076), t47617, uint32_t(3)); }); });
}
return undefined;
}
// function 99387
Value w3010(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27205 = c.fn->held_()[0]; const Value P15_27227 = c.fn->held_()[1]; const double X_27224 = num(c.fn->held_()[2]); const double z_27216 = num(c.fn->held_()[3]); Box* i_27223 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48130 = get(K2_27205, NM(186), SITE(30377)); invoke(t48130, NM(35), SITE(30378), nullptr, uint32_t(0)); });
(void)({ const Value t48131 = get(K2_27205, NM(186), SITE(30379)); ({ const Value t48132[] = {Value(0.0), Value(({ Value t48136 = ({ const Value t48133 = P15_27227; ({ const Value t48134[] = {Value(0.0)}; invoke(t48133, NM(560), SITE(30380), t48134, uint32_t(1)); }); }); (num(t48136) - num(({ const Value t48135[] = {K2_27205, Value((X_27224 + 6.0)), Value((z_27216 - 1.0))}; call(G.floor5_3090, undefined, t48135, uint32_t(3)); }))); }))}; invoke(t48131, NM(187), SITE(30381), t48132, uint32_t(2)); }); });
{ double j_27230 = 0.0;
for (; (j_27230 < 3.0); (j_27230 = (j_27230 + 1.0))) {
(void)({ const Value t48138 = K2_27205; ({ const Value t48139[] = {Value(((X_27224 + 4.0) + (j_27230 * 1.7))), Value((z_27216 - 1.0)), ({ Obj* t48140 = object(4); copyInto(t48140, ({ const Value t48141 = K2_27205; ({ const Value t48142[] = {({ Value t48143 = i_27223->v; add(t48143, Value(j_27230)); })}; invoke(t48141, NM(631), SITE(30382), t48142, uint32_t(1)); }); })); t48140->put(NM(361), TX(1320)); t48140->put(NM(801), TX(1384)); t48140->put(NM(370), Value((truthy(j_27230) ? (-1.0) : 1.0))); Value{t48140}; })}; invoke(t48138, NM(505), SITE(30383), t48139, uint32_t(3)); }); });
} }
(void)({ const Value t48144 = get(K2_27205, NM(186), SITE(30384)); invoke(t48144, NM(40), SITE(30385), nullptr, uint32_t(0)); });
return undefined;
}
// tarp 99907
Value w3043(const Call& c) { (void)c;     Value S44_27519 = c[0]; Value x_27520 = c[1]; Value w_27521 = c[2]; Value h4_27522 = c[3]; Value col_27523 = c[4]; Value t48725 = c[5]; if (t48725.undef()) t48725 = Value(object()); const Value t48726 = t48725; needObject(t48726); Value stripe_27524 = get(t48726, NM(348), SITE(30768)); Value t48727 = get(t48726, NM(700), SITE(30769)); if (t48727.undef()) t48727 = Value(0.25); Value slope2_27525 = t48727; 
const Value t48728 = S44_27519; needObject(t48728); Value P15_27526 = get(t48728, NM(876), SITE(30770)); Value mat5_27527 = get(t48728, NM(559), SITE(30771)); Value r4_27528 = get(t48728, NM(61), SITE(30772));
(void)({ const Value t48729 = P15_27526; ({ const Value t48730[] = {listed({listed({listed({Value(((num(x_27520) - (num(w_27521) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27520) - (num(w_27521) / 2.0)) + 0.1)), h4_27522})}), listed({listed({Value((num(add(x_27520, Value((num(w_27521) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27520, Value((num(w_27521) / 2.0)))) - 0.1)), add(h4_27522, slope2_27525)})})}), get(S44_27519, NM(53), SITE(30773)), get(S44_27519, NM(407), SITE(30774))}; invoke(t48729, NM(210), SITE(30775), t48730, uint32_t(3)); }); });
Value top3_27529 = listed({listed({Value(((num(x_27520) - (num(w_27521) / 2.0)) - 0.3)), Value((num(h4_27522) - 0.16))}), listed({Value((num(x_27520) - (num(w_27521) / 2.0))), add(h4_27522, Value(0.12))}), listed({add(x_27520, Value((num(w_27521) * 0.1))), Value((num(add(h4_27522, Value((num(slope2_27525) * 0.6)))) - 0.05))}), listed({add(add(x_27520, Value((num(w_27521) / 2.0))), Value(0.1)), add(add(h4_27522, slope2_27525), Value(0.12))}), listed({add(add(x_27520, Value((num(w_27521) / 2.0))), Value(0.35)), Value((num(add(h4_27522, slope2_27525)) - 0.2))})}); Value low9_27530 = Value(array());
{ double e_27531 = 6.0;
for (; (e_27531 >= 0.0); (e_27531 = (e_27531 - 1.0))) {
(void)({ const Value t48732 = low9_27530; ({ const Value t48733[] = {listed({Value(({ double t48735 = ((num(x_27520) - (num(w_27521) / 2.0)) - 0.3); (t48735 + (({ Value t48734 = add(w_27521, Value(0.65)); (num(t48734) * e_27531); }) / 6.0)); })), Value(({ double t48739 = ({ double t48737 = ({ double t48736 = (num(h4_27522) - 0.18); (t48736 + (((num(slope2_27525) * e_27531) / 6.0) * 0.9)); }); (t48737 - (truthy(double(i32(e_27531) & i32(1.0))) ? 0.0 : 0.13)); }); (t48739 - (0.04 * num(({ const Value t48738[] = {Value((40.0 + e_27531))}; call(r4_27528, undefined, t48738, uint32_t(1)); })))); }))})}; invoke(t48732, NM(2), SITE(30776), t48733, uint32_t(1)); }); });
} }
(void)({ const Value t48740 = P15_27526; ({ const Value t48741[] = {({ Arr* t48742 = array(2); spread(t48742, top3_27529); spread(t48742, low9_27530); Value{t48742}; }), ({ const Value t48743[] = {col_27523}; call(mat5_27527, undefined, t48743, uint32_t(1)); })}; invoke(t48740, NM(562), SITE(30777), t48741, uint32_t(2)); }); });
if (truthy(stripe_27524)) {
{ double e_27532 = 0.0;
for (; (e_27532 < 3.0); (e_27532 = (e_27532 + 1.0))) {
{
double a2_27533 = ({ double t48745 = (num(x_27520) - (num(w_27521) / 2.0)); (t48745 + (num(w_27521) * (0.08 + (e_27532 * 0.33)))); }); double b_27534 = (num(w_27521) * 0.15); Value y_27535 = add(h4_27522, Value((num(slope2_27525) * (0.08 + (e_27532 * 0.33)))));
(void)({ const Value t48746 = P15_27526; ({ const Value t48747[] = {listed({listed({Value(a2_27533), add(y_27535, Value(0.08))}), listed({Value((a2_27533 + b_27534)), add(y_27535, Value(0.1))}), listed({Value(((a2_27533 + b_27534) + 0.06)), Value((num(y_27535) - 0.24))}), listed({Value((a2_27533 - 0.04)), Value((num(y_27535) - 0.24))})}), ({ const Value t48748[] = {stripe_27524}; call(mat5_27527, undefined, t48748, uint32_t(1)); }), Value(false)}; invoke(t48746, NM(562), SITE(30778), t48747, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// at19 105109
Value f3211(Value X_28963, Value z_28964, Value PX_28956, Value PY_28957, Value H7_28960) { 
return listed({({ const Value t51851[] = {X_28963, z_28964}; call(PX_28956, undefined, t51851, uint32_t(2)); }), ({ const Value t51852[] = {H7_28960, z_28964}; call(PY_28957, undefined, t51852, uint32_t(2)); })});
}
// function 105417
Value w3237(const Call& c) { (void)c;   const Value X_29231 = c.fn->held_()[0];  Value q2_29240 = c[0]; 
return Value(((equal(get(q2_29240, NM(83), SITE(32825)), TX(492)) && less(X_29231, get(q2_29240, NM(103), SITE(32826)), 1)) && less(X_29231, get(q2_29240, NM(101), SITE(32827)), 0)));
}
// robed 106224
Value f3255(Value K2_29345, Value X_29346, Value z_29347, Value i_29348, Value dir_29349, Value walk6_29350) { Globals& G = *now_; if (missing(dir_29349)) dir_29349 = Value(1.0); 
double s2_29351 = (equal(walk6_29350, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29350)) * 0.07)); Value q2_29352 = ({ Value t52619 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52619, Jmod(double(i32(num(i_29348)) & i32(255.0)), 6.0)); });
(void)({ const Value t52620 = K2_29345; ({ const Value t52621[] = {X_29346, z_29347, ({ Obj* t52622 = object(4); copyInto(t52622, ({ const Value t52623 = K2_29345; ({ const Value t52624[] = {i_29348}; invoke(t52623, NM(631), SITE(32922), t52624, uint32_t(1)); }); })); t52622->put(NM(370), dir_29349); t52622->put(NM(496), walk6_29350); t52622->put(NM(258), TX(2233)); Value{t52622}; })}; invoke(t52620, NM(505), SITE(32923), t52621, uint32_t(3)); }); });
Value P15_29353 = ({ const Value t52625[] = {K2_29345, X_29346, z_29347, dir_29349, listed({listed({Value(((-0.27) - s2_29351)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29351)), Value(0.1)})}), q2_29352}; call(G.cloth_3315, undefined, t52625, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29348)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29353, NM(302), SITE(32924)), Value(3.0), 1))) {
(void)({ const Value t52626 = P15_29353; ({ const Value t52627[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52628 = K2_29345; ({ const Value t52629[] = {({ const Value t52630 = K2_29345; ({ const Value t52631[] = {({ const Value t52632 = get(K2_29345, NM(207), SITE(32925)); ({ const Value t52633[] = {(truthy(Jmod(double(i32(num(i_29348)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29352)}; invoke(t52632, NM(193), SITE(32926), t52633, uint32_t(1)); }); }), get(get(K2_29345, NM(207), SITE(32927)), NM(104), SITE(32928)), Value((0.3 * num(get(get(K2_29345, NM(207), SITE(32929)), NM(65), SITE(32930)))))}; invoke(t52630, NM(556), SITE(32931), t52631, uint32_t(3)); }); })}; invoke(t52628, NM(555), SITE(32932), t52629, uint32_t(1)); }); })}; invoke(t52626, NM(562), SITE(32933), t52627, uint32_t(2)); }); });
}
return undefined;
}
// function 110548
Value w3286(const Call& c) { (void)c;   const Value c2_29748 = c.fn->held_()[0]; const Value P15_29740 = c.fn->held_()[1]; const Value a2_29741 = c.fn->held_()[2]; const Value h4_29742 = c.fn->held_()[3];  const Value t53384 = listOf(c[0]); Value x_29753 = element(t53384, 0.0); Value y_29754 = element(t53384, 1.0); Value i_29755 = c[1]; 
return ({ const Value t53385 = c2_29748; const Value t53386 = element(t53385, (truthy(i_29755) ? TX(257) : TX(258))); ({ const Value t53387[] = {({ const Value t53388 = P15_29740; ({ const Value t53389[] = {add(a2_29741, Value((num(x_29753) * num(h4_29742))))}; invoke(t53388, NM(477), SITE(33427), t53389, uint32_t(1)); }); }), ({ const Value t53390 = P15_29740; ({ const Value t53391[] = {Value((num(y_29754) * num(h4_29742)))}; invoke(t53390, NM(560), SITE(33428), t53391, uint32_t(1)); }); })}; call(t53386, t53385, t53387, uint32_t(2)); }); });
}
// r4 113859
Value f3363(double n4_30442, Value sd_30432, Value b_30431) { Globals& G = *now_; 
return ({ const Value t55045[] = {sd_30432, Value((2740.0 + n4_30442)), b_30431}; call(G.hash_268, undefined, t55045, uint32_t(3)); });
}
// stepLocks 115059
Value f3373(Value w_30519, Value dt_30520, Value me_30521, Value cars6_30522) { Globals& G = *now_; if (missing(cars6_30522)) cars6_30522 = Value(array()); 
Box* A3_30523 = box(({ const Value t55212 = G.all3_3594; ({ const Value t55213[] = {w_30519}; invoke(t55212, NM(75), SITE(34344), t55213, uint32_t(1)); }); }));
if (!truthy(A3_30523->v)) {
(void)({ const Value t55214 = G.all3_3594; ({ const Value t55215[] = {w_30519, (A3_30523->v = made(SHAPE(543), {construct(global(NM(679), SITE(34345)), nullptr, uint32_t(0)), get(me_30521, NM(103), SITE(34346)), get(me_30521, NM(296), SITE(34347)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55214, NM(76), SITE(34348), t55215, uint32_t(2)); }); });
}
bool jump_30524 = ({ double t55217 = std::fabs(({ Value t55216 = get(me_30521, NM(103), SITE(34349)); (num(t55216) - num(get(A3_30523->v, NM(103), SITE(34350)))); })); (t55217 > (30.0 + (std::fabs(num(get(me_30521, NM(296), SITE(34351)))) * 0.6))); });
if (less(dt_30520, Value(0.0), 1)) {
(void)({ Value t55222 = A3_30523->v; ({ const Value t55221 = (jump_30524 ? Value(0.0) : ({ const Value t55218[] = {get(A3_30523->v, NM(60), SITE(34352)), ({ const Value t55219[] = {Value((({ Value t55220 = get(me_30521, NM(296), SITE(34353)); (num(t55220) - num(get(A3_30523->v, NM(296), SITE(34354)))); }) / num(dt_30520))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55219, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30520) * 12.0)))}; call(G.mix3_265, undefined, t55218, uint32_t(3)); })); set(t55222, NM(60), t55221, SITE(34355)); t55221; }); });
}
(void)({ Value t55224 = A3_30523->v; ({ const Value t55223 = get(me_30521, NM(103), SITE(34356)); set(t55224, NM(103), t55223, SITE(34357)); t55223; }); });
(void)({ Value t55226 = A3_30523->v; ({ const Value t55225 = get(me_30521, NM(296), SITE(34358)); set(t55226, NM(296), t55225, SITE(34359)); t55225; }); });
(void)({ const Value t55227 = A3_30523->v; const Value t55229 = get(t55227, NM(174), SITE(34360)); const Value t55230 = add(t55229, dt_30520); set(t55227, NM(174), t55230, SITE(34361)); t55230; });
if (less(get(me_30521, NM(296), SITE(34362)), Value(0.25), 1)) {
(void)({ const double t55231 = 1.0; set(A3_30523->v, NM(370), Value(t55231), SITE(34363)); t55231; });
} else {
if (less(get(me_30521, NM(296), SITE(34364)), Value((-0.25)), 0)) {
(void)({ const double t55232 = (-1.0); set(A3_30523->v, NM(370), Value(t55232), SITE(34365)); t55232; });
}
}
Value near15_30525 = ({ const Value t55233[] = {w_30519, Value((num(get(me_30521, NM(103), SITE(34366))) - 1300.0)), add(get(me_30521, NM(103), SITE(34367)), Value(1300.0))}; call(G.locksNear_3590, undefined, t55233, uint32_t(3)); }); Value shut3_30526 = Value(array());
for (Walk t55234(({ const Value t55235 = get(A3_30523->v, NM(846), SITE(34368)); invoke(t55235, NM(112), SITE(34369), nullptr, uint32_t(0)); })); t55234.next();) { Value id_30527 = t55234.now();
if (!truthy(({ const Value t55236 = near15_30525; ({ const Value t55237[] = {Value(function(w3374, "", 1, {id_30527}, 2))}; invoke(t55236, NM(73), SITE(34370), t55237, uint32_t(1)); }); }))) {
(void)({ const Value t55238 = get(A3_30523->v, NM(846), SITE(34371)); ({ const Value t55239[] = {id_30527}; invoke(t55238, NM(115), SITE(34372), t55239, uint32_t(1)); }); });
}
}
for (Walk t55240(near15_30525); t55240.next();) { Value q2_30529 = t55240.now();
{
Box* S44_30530 = box(({ const Value t55241 = get(A3_30523->v, NM(846), SITE(34373)); ({ const Value t55242[] = {get(q2_30529, NM(80), SITE(34374))}; invoke(t55241, NM(75), SITE(34375), t55242, uint32_t(1)); }); })); bool settle5_30531 = jump_30524;
if (!truthy(S44_30530->v)) {
{
(void)({ const Value t55243 = get(A3_30523->v, NM(846), SITE(34376)); ({ const Value t55244[] = {get(q2_30529, NM(80), SITE(34377)), (S44_30530->v = ({ const Value t55245[] = {q2_30529}; call(G.fresh2_3595, undefined, t55245, uint32_t(1)); }))}; invoke(t55243, NM(76), SITE(34378), t55244, uint32_t(2)); }); });
(void)(settle5_30531 = true);
}
}
Value n3_30532 = lengthOf(get(q2_30529, NM(1710), SITE(34379)), SITE(34380)); Value eager_30533 = ({ const Value t55247 = ({ const Value t55246[] = {n3_30532}; construct(global(NM(205), SITE(34381)), t55246, uint32_t(1)); }); ({ const Value t55248[] = {Value(99.0)}; invoke(t55247, NM(204), SITE(34382), t55248, uint32_t(1)); }); }); Value mine7_30534 = ({ const Value t55249[] = {n3_30532}; construct(global(NM(77), SITE(34383)), t55249, uint32_t(1)); }); Value held6_30535 = ({ const Value t55250[] = {n3_30532}; construct(global(NM(77), SITE(34384)), t55250, uint32_t(1)); }); Value asks_30536 = Value(array()); Value under13_30537 = ({ const Value t55251 = global(NM(122), SITE(34385)); ({ const Value t55252[] = {made(SHAPE(6), {n3_30532}), Value(function(w3375, "", 0, {}, 2))}; invoke(t55251, NM(123), SITE(34386), t55252, uint32_t(2)); }); });

if ((({ Value t55253 = get(me_30521, NM(103), SITE(34387)); less(t55253, Value((num(get(q2_30529, NM(60), SITE(34388))) - 600.0)), 1); }) && ({ Value t55254 = get(me_30521, NM(103), SITE(34389)); less(t55254, add(get(q2_30529, NM(129), SITE(34390)), Value(600.0)), 0); }))) {
(void)({ Value t55255 = get(me_30521, NM(103), SITE(34391)); Value t55256 = get(me_30521, NM(296), SITE(34392)); f3378(t55255, t55256, get(me_30521, NM(85), SITE(34393)), true, undefined, A3_30523, n3_30532, q2_30529, S44_30530, held6_30535, eager_30533, mine7_30534, under13_30537, asks_30536); });
}
Value there2_30540 = ({ const Value t55257 = cars6_30522; ({ const Value t55258[] = {Value(function(w3379, "", 1, {q2_30529}, 2))}; invoke(t55257, NM(70), SITE(34394), t55258, uint32_t(1)); }); });
for (Walk t55259(there2_30540); t55259.next();) { Value o_30583 = t55259.now();
{
if (less(get(o_30583, NM(1236), SITE(34395)), Value(0.3), 0)) {
{ double k_30584 = 0.0;
for (; less(Value(k_30584), n3_30532, 0); (k_30584 = (k_30584 + 1.0))) {
{
double x_30585 = ({ double t55264 = ({ double t55263 = ({ Value t55262 = ({ Value t55261 = get(q2_30529, NM(1710), SITE(34396)); element(t55261, k_30584); }); (num(t55262) - num(get(o_30583, NM(103), SITE(34397)))); }); (t55263 * num(get(o_30583, NM(370), SITE(34398)))); }); (t55264 - (num(get(o_30583, NM(85), SITE(34399))) / 2.0)); });
if ((((x_30585 > 0.0) && (x_30585 < 140.0)) && less(({ Value t55265 = get(S44_30530->v, NM(171), SITE(34400)); element(t55265, k_30584); }), Value(0.5), 0))) {
(void)({ const double t55266 = Jmin(num(get(o_30583, NM(296), SITE(34401))), std::sqrt((3.0 * Jmax(0.0, (x_30585 - 8.0))))); set(o_30583, NM(296), Value(t55266), SITE(34402)); t55266; });
}
}
} }
}
(void)({ Value t55268 = get(o_30583, NM(103), SITE(34403)); double t55269 = ({ Value t55267 = get(o_30583, NM(296), SITE(34404)); (num(t55267) * num(get(o_30583, NM(370), SITE(34405)))); }); f3378(t55268, Value(t55269), get(o_30583, NM(85), SITE(34406)), false, o_30583, A3_30523, n3_30532, q2_30529, S44_30530, held6_30535, eager_30533, mine7_30534, under13_30537, asks_30536); });
}
}
Box* tail4_30541 = box(Value(0.0));
if (less(get(me_30521, NM(296), SITE(34407)), Value((-0.3)), 0)) {
for (Walk t55270(({ const Value t55273 = ({ const Value t55271 = there2_30540; ({ const Value t55272[] = {Value(function(w3380, "", 1, {me_30521}, 2))}; invoke(t55271, NM(70), SITE(34408), t55272, uint32_t(1)); }); }); ({ const Value t55274[] = {Value(function(w3381, "", 2, {}, 2))}; invoke(t55273, NM(78), SITE(34409), t55274, uint32_t(1)); }); })); t55270.next();) { Value o_30589 = t55270.now();
{
double x_30590 = ({ Value t55275 = get(me_30521, NM(103), SITE(34410)); (num(t55275) - num(get(o_30589, NM(103), SITE(34411)))); });
if (({ double t55277 = (x_30590 - (num(get(o_30589, NM(85), SITE(34412))) / 2.0)); less(Value(t55277), add(({ const Value t55276 = tail4_30541->v; truthy(t55276) ? t55276 : Value((num(get(me_30521, NM(85), SITE(34413))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30541->v = Value(({ Value t55278 = tail4_30541->v; Jmax(num(t55278), (x_30590 + (num(get(o_30589, NM(85), SITE(34414))) / 2.0))); })));
}
}
}
if (truthy(tail4_30541->v)) {
(void)({ Value t55282 = ({ Value t55280 = get(me_30521, NM(103), SITE(34415)); add(t55280, Value((({ double t55279 = (num(get(me_30521, NM(85), SITE(34416))) / 2.0); (t55279 - num(tail4_30541->v)); }) / 2.0))); }); Value t55283 = get(me_30521, NM(296), SITE(34417)); f3378(t55282, t55283, ({ Value t55281 = tail4_30541->v; add(t55281, Value((num(get(me_30521, NM(85), SITE(34418))) / 2.0))); }), true, undefined, A3_30523, n3_30532, q2_30529, S44_30530, held6_30535, eager_30533, mine7_30534, under13_30537, asks_30536); });
}
double u_30542 = std::fabs(num(get(me_30521, NM(296), SITE(34419)))); bool close3_30543 = (({ Value t55284 = get(me_30521, NM(103), SITE(34420)); less(t55284, Value(((num(get(q2_30529, NM(60), SITE(34421))) - 60.0) - (u_30542 * 7.0))), 1); }) && ({ Value t55285 = get(me_30521, NM(103), SITE(34422)); less(t55285, add(add(get(q2_30529, NM(129), SITE(34423)), Value(60.0)), Value((u_30542 * 7.0))), 0); })); bool idle5_30544 = (((u_30542 < 0.7) && ({ Value t55286 = get(me_30521, NM(103), SITE(34424)); less(t55286, get(q2_30529, NM(60), SITE(34425)), 1); })) && ({ Value t55287 = get(me_30521, NM(103), SITE(34426)); less(t55287, get(q2_30529, NM(129), SITE(34427)), 0); })); Value open11_30546 = ({ const Value t55288[] = {n3_30532}; construct(global(NM(77), SITE(34428)), t55288, uint32_t(1)); });
double given3_30547 = 0.0;
{ double k_30593 = 0.0;
for (; less(Value(k_30593), n3_30532, 0); (k_30593 = (k_30593 + 1.0))) {
{
Value g_30594 = ({ Value t55290 = get(S44_30530->v, NM(1712), SITE(34429)); element(t55290, k_30593); });
for (Walk t55291(g_30594); t55291.next();) { Value o_30595 = t55291.now();
{
double x_30596 = ({ double t55294 = ({ Value t55293 = ({ Value t55292 = get(q2_30529, NM(1710), SITE(34430)); element(t55292, k_30593); }); (num(t55293) - num(get(o_30595, NM(103), SITE(34431)))); }); (t55294 * num(get(o_30595, NM(370), SITE(34432)))); });
if ((((x_30596 < (((-num(get(o_30595, NM(85), SITE(34433)))) / 2.0) - 2.0)) || !truthy(({ const Value t55295 = there2_30540; ({ const Value t55296[] = {o_30595}; invoke(t55295, NM(443), SITE(34434), t55296, uint32_t(1)); }); }))) || (less(get(o_30595, NM(296), SITE(34435)), Value(0.2), 0) && (x_30596 > 26.0)))) {
(void)({ const Value t55297 = g_30594; ({ const Value t55298[] = {o_30595}; invoke(t55297, NM(115), SITE(34436), t55298, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30594, NM(111), SITE(34437)))) {
(given3_30547 = (given3_30547 + 1.0));
}
if (truthy(({ const Value t55301 = ({ const Value t55300 = ({ const Value t55299 = element(mine7_30534, k_30593); !truthy(t55299) ? t55299 : Value(less(element(eager_30533, k_30593), Value(98.0), 0)); }); truthy(t55300) ? t55300 : element(held6_30535, k_30593); }); truthy(t55301) ? t55301 : get(g_30594, NM(111), SITE(34438)); }))) {
(void)({ const double t55302 = 1.0; put(open11_30546, Value(k_30593), Value(t55302)); t55302; });
} else {
if ((less(({ Value t55303 = get(S44_30530->v, NM(171), SITE(34439)); element(t55303, k_30593); }), Value(0.0), 1) || less(({ Value t55304 = get(S44_30530->v, NM(296), SITE(34440)); element(t55304, k_30593); }), Value(0.0), 1))) {
(void)({ const double t55305 = 2.0; put(open11_30546, Value(k_30593), Value(t55305)); t55305; });
}
}
}
} }
Value W9_30548 = get(S44_30530->v, NM(1713), SITE(34441)); Value now4_30549 = get(A3_30523->v, NM(174), SITE(34442));
for (Walk t55306(({ const Value t55307 = W9_30548; invoke(t55307, NM(112), SITE(34443), nullptr, uint32_t(0)); })); t55306.next();) { Value o_30598 = t55306.now();
if (!truthy(({ const Value t55308 = there2_30540; ({ const Value t55309[] = {o_30598}; invoke(t55308, NM(443), SITE(34444), t55309, uint32_t(1)); }); }))) {
(void)({ const Value t55310 = W9_30548; ({ const Value t55311[] = {o_30598}; invoke(t55310, NM(115), SITE(34445), t55311, uint32_t(1)); }); });
}
}
(void)({ const Value t55312 = asks_30536; ({ const Value t55313[] = {Value(function(w3384, "", 2, {W9_30548, now4_30549}, 2))}; invoke(t55312, NM(78), SITE(34446), t55313, uint32_t(1)); }); });
bool refused_30551 = false; double long4_30552 = (truthy(lengthOf(asks_30536, SITE(34447))) ? f3383(element(element(asks_30536, 0.0), 2.0), W9_30548, now4_30549) : 0.0); Value whose2_30553 = ({ Value t55315; t55315 = ({ const Value t55316 = element(asks_30536, 0.0); if (t55316.none()) goto L55314; element(t55316, 1.0); }); L55314: t55315; });
for (Walk t55317(asks_30536); t55317.next();) { const Value t55318 = listOf(t55317.now()); Value t_30601 = element(t55318, 0.0); Value k_30602 = element(t55318, 1.0); Value o_30603 = element(t55318, 2.0);
{
Value g_30604 = element(get(S44_30530->v, NM(1712), SITE(34448)), k_30602);
if (!truthy(({ const Value t55319 = g_30604; ({ const Value t55320[] = {o_30603}; invoke(t55319, NM(84), SITE(34449), t55320, uint32_t(1)); }); }))) {
{
double left_30605 = 0.0; bool full_30606 = false;
{ double j_30609 = 0.0;
for (; less(Value(j_30609), n3_30532, 0); (j_30609 = (j_30609 + 1.0))) {
if (((!equal(Value(j_30609), k_30602) && !truthy(element(open11_30546, j_30609))) && !(close3_30543 && f3382(Value(j_30609), q2_30529, me_30521, A3_30523, idle5_30544, tail4_30541, u_30542)))) {
(left_30605 = (left_30605 + 1.0));
}
} }
for (Walk t55322(there2_30540); t55322.next();) { Value r4_30610 = t55322.now();
if (((!equal(r4_30610, o_30603) && ({ Value t55323 = get(r4_30610, NM(370), SITE(34450)); equal(t55323, get(o_30603, NM(370), SITE(34451))); })) && less(get(r4_30610, NM(296), SITE(34452)), Value(3.0), 0))) {
{
double x_30611 = ({ double t55326 = ({ double t55325 = ({ Value t55324 = get(r4_30610, NM(103), SITE(34453)); (num(t55324) - num(element(get(q2_30529, NM(1710), SITE(34454)), k_30602))); }); (t55325 * num(get(o_30603, NM(370), SITE(34455)))); }); (t55326 - (num(get(r4_30610, NM(85), SITE(34456))) / 2.0)); });
if (((x_30611 > ((-num(get(r4_30610, NM(85), SITE(34457)))) - 1.0)) && less(Value(x_30611), add(get(o_30603, NM(85), SITE(34458)), Value(5.0)), 0))) {
(void)(full_30606 = true);
}
}
}
}
if (((({ Value t55327 = get(o_30603, NM(370), SITE(34459)); equal(t55327, get(A3_30523->v, NM(370), SITE(34460))); }) && (u_30542 > 0.5)) && (u_30542 < 3.0))) {
{
double x_30612 = ({ double t55330 = ({ double t55329 = ({ Value t55328 = get(me_30521, NM(103), SITE(34461)); (num(t55328) - num(element(get(q2_30529, NM(1710), SITE(34462)), k_30602))); }); (t55329 * num(get(o_30603, NM(370), SITE(34463)))); }); (t55330 - (num(get(me_30521, NM(85), SITE(34464))) / 2.0)); });
if (((x_30612 > ((-num(get(me_30521, NM(85), SITE(34465)))) - 1.0)) && less(Value(x_30612), add(get(o_30603, NM(85), SITE(34466)), Value(5.0)), 0))) {
(void)(full_30606 = true);
}
}
}
double most2_30607 = (less(n3_30532, Value(4.0), 0) ? 1.0 : ({ double t55331 = ((close3_30543 && (u_30542 > 3.0)) ? 1.0 : (close3_30543 ? 2.0 : (num(n3_30532) - 2.0))); (t55331 + (((f3383(o_30603, W9_30548, now4_30549) > 8.0) && (left_30605 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30608 = ({ const Value t55337 = ({ const Value t55336 = ({ const bool t55333 = (!full_30606 && (left_30605 > 0.0)); !t55333 ? Value(t55333) : ({ const Value t55332 = get(g_30604, NM(111), SITE(34467)); truthy(t55332) ? t55332 : Value((given3_30547 < most2_30607)); }); }); !truthy(t55336) ? t55336 : Value(((((long4_30552 < 8.0) || equal(k_30602, whose2_30553)) || (f3383(o_30603, W9_30548, now4_30549) > 7.0)) || (({ double t55335 = ({ Value t55334 = element(get(q2_30529, NM(1710), SITE(34468)), k_30602); (num(t55334) - num(get(o_30603, NM(103), SITE(34469)))); }); (t55335 * num(get(o_30603, NM(370), SITE(34470)))); }) < 0.0))); }); !truthy(t55337) ? t55337 : Value(!((((close3_30543 && f3382(k_30602, q2_30529, me_30521, A3_30523, idle5_30544, tail4_30541, u_30542)) && !truthy(element(mine7_30534, k_30602))) && equal(element(get(S44_30530->v, NM(171), SITE(34471)), k_30602), Value(0.0))) && (u_30542 > 8.0))); });
if ((!truthy(ok2_30608) && !(less(get(S44_30530->v, NM(1069), SITE(34472)), Value(40.0), 1) && !full_30606))) {
{
(void)(refused_30551 = true);
if ((less(get(o_30603, NM(296), SITE(34473)), Value(1.0), 0) && !truthy(({ const Value t55338 = W9_30548; ({ const Value t55339[] = {o_30603}; invoke(t55338, NM(84), SITE(34474), t55339, uint32_t(1)); }); })))) {
(void)({ const Value t55340 = W9_30548; ({ const Value t55341[] = {o_30603, now4_30549}; invoke(t55340, NM(76), SITE(34475), t55341, uint32_t(2)); }); });
}
(void)f3376(k_30602, get(o_30603, NM(370), SITE(34476)), g_30604, shut3_30526, q2_30529, S44_30530, under13_30537);
continue;
}
}
if (truthy(({ const Value t55343 = ({ const bool t55342 = !truthy(ok2_30608); !t55342 ? Value(t55342) : get(q2_30529, NM(271), SITE(34477)); }); !truthy(t55343) ? t55343 : Value(!truthy(left_30605)); }))) {
({ const Value t55344 = S44_30530->v; const Value t55346 = get(t55344, NM(1714), SITE(34478)); const double t55347 = (num(t55346) + 1.0); set(t55344, NM(1714), Value(t55347), SITE(34479)); t55347; });
}
if (!truthy(get(g_30604, NM(111), SITE(34480)))) {
(given3_30547 = (given3_30547 + 1.0));
}
(void)({ const Value t55348 = g_30604; ({ const Value t55349[] = {o_30603}; invoke(t55348, NM(307), SITE(34481), t55349, uint32_t(1)); }); });
(void)({ const double t55350 = 1.0; put(open11_30546, k_30602, Value(t55350)); t55350; });
(void)({ const double t55351 = 0.0; set(S44_30530->v, NM(1069), Value(t55351), SITE(34482)); t55351; });
(void)({ const Value t55352 = W9_30548; ({ const Value t55353[] = {o_30603}; invoke(t55352, NM(115), SITE(34483), t55353, uint32_t(1)); }); });
}
}
(void)({ const double t55354 = Jmin(num(element(eager_30533, k_30602)), Jmax(0.2, num(t_30601))); put(eager_30533, k_30602, Value(t55354)); t55354; });
}
}
(void)({ Value t55356 = S44_30530->v; ({ const Value t55355 = (refused_30551 ? add(get(S44_30530->v, NM(1069), SITE(34484)), dt_30520) : Value(0.0)); set(t55356, NM(1069), t55355, SITE(34485)); t55355; }); });
bool sealed_30554 = false;

{ double k_30617 = 0.0;
for (; less(Value(k_30617), n3_30532, 0); (k_30617 = (k_30617 + 1.0))) {
if ((!truthy(get(({ Value t55358 = get(S44_30530->v, NM(1712), SITE(34486)); element(t55358, k_30617); }), NM(111), SITE(34487))) || less(({ Value t55359 = get(S44_30530->v, NM(171), SITE(34488)); element(t55359, k_30617); }), Value(0.0), 1))) {
(void)({ Value t55361 = get(S44_30530->v, NM(596), SITE(34489)); ({ const double t55360 = 0.0; put(t55361, Value(k_30617), Value(t55360)); t55360; }); });
}
} }
{ Box* k_30618 = box(Value(0.0));
for (bool t55362 = false;; t55362 = true) { if (t55362) { k_30618 = box(k_30618->v); (k_30618->v = Value((num(k_30618->v) + 1.0)));
 } if (!less(k_30618->v, n3_30532, 0)) break;
if (truthy(({ const Value t55370 = ({ const Value t55365 = ({ const bool t55364 = ((f3385(k_30618->v, S44_30530) && !truthy(element(mine7_30534, k_30618->v))) && !truthy(element(held6_30535, k_30618->v))); !t55364 ? Value(t55364) : get(({ Value t55363 = get(S44_30530->v, NM(1712), SITE(34490)); element(t55363, k_30618->v); }), NM(111), SITE(34491)); }); !truthy(t55365) ? t55365 : Value((less(f3386(S44_30530), Value(1.0), 1) || !truthy(get(q2_30529, NM(271), SITE(34492))))); }); !truthy(t55370) ? t55370 : ({ const Value t55368 = ({ Arr* t55366 = array(1); spread(t55366, ({ Value t55367 = get(S44_30530->v, NM(1712), SITE(34493)); element(t55367, k_30618->v); })); Value{t55366}; }); ({ const Value t55369[] = {Value(function(w3388, "", 1, {q2_30529, Value(reinterpret_cast<uint64_t>(k_30618), 0)}, 2))}; invoke(t55368, NM(73), SITE(34494), t55369, uint32_t(1)); }); }); }))) {
(void)({ Value t55372 = get(S44_30530->v, NM(596), SITE(34495)); ({ const double t55371 = 1.0; put(t55372, k_30618->v, Value(t55371)); t55371; }); });
}
} }
bool few2_30557 = less(f3386(S44_30530), Value(2.0), 0);
if (truthy(({ const Value t55377 = ({ const Value t55374 = ({ const bool t55373 = few2_30557; !t55373 ? Value(t55373) : get(q2_30529, NM(271), SITE(34496)); }); !truthy(t55374) ? t55374 : Value(!settle5_30531); }); !truthy(t55377) ? t55377 : ({ const Value t55375 = mine7_30534; ({ const Value t55376[] = {Value(function(w3389, "", 2, {eager_30533, Value(reinterpret_cast<uint64_t>(S44_30530), 0)}, 2))}; invoke(t55375, NM(73), SITE(34497), t55376, uint32_t(1)); }); }); }))) {
{
{ Box* k_30622 = box(Value(0.0));
for (bool t55378 = false;; t55378 = true) { if (t55378) { k_30622 = box(k_30622->v); (k_30622->v = Value((num(k_30622->v) + 1.0)));
 } if (!less(k_30622->v, n3_30532, 0)) break;
if (truthy(({ const Value t55385 = ({ const bool t55380 = (!truthy(element(mine7_30534, k_30622->v)) && !truthy(element(held6_30535, k_30622->v))); !t55380 ? Value(t55380) : get(({ Value t55379 = get(S44_30530->v, NM(1712), SITE(34498)); element(t55379, k_30622->v); }), NM(111), SITE(34499)); }); !truthy(t55385) ? t55385 : Value(!truthy(({ const Value t55383 = ({ Arr* t55381 = array(1); spread(t55381, ({ Value t55382 = get(S44_30530->v, NM(1712), SITE(34500)); element(t55382, k_30622->v); })); Value{t55381}; }); ({ const Value t55384[] = {Value(function(w3390, "", 1, {q2_30529, Value(reinterpret_cast<uint64_t>(k_30622), 0)}, 2))}; invoke(t55383, NM(73), SITE(34501), t55384, uint32_t(1)); }); }))); }))) {
{
for (Walk t55386(({ Value t55387 = get(S44_30530->v, NM(1712), SITE(34502)); element(t55387, k_30622->v); })); t55386.next();) { Value o_30625 = t55386.now();
if (!truthy(({ const Value t55388 = W9_30548; ({ const Value t55389[] = {o_30625}; invoke(t55388, NM(84), SITE(34503), t55389, uint32_t(1)); }); }))) {
(void)({ const Value t55390 = W9_30548; ({ const Value t55391[] = {o_30625, now4_30549}; invoke(t55390, NM(76), SITE(34504), t55391, uint32_t(2)); }); });
}
}
(void)({ const Value t55393 = ({ Value t55392 = get(S44_30530->v, NM(1712), SITE(34505)); element(t55392, k_30622->v); }); invoke(t55393, NM(530), SITE(34506), nullptr, uint32_t(0)); });
(void)({ Value t55395 = get(S44_30530->v, NM(596), SITE(34507)); ({ const double t55394 = 0.0; put(t55395, k_30622->v, Value(t55394)); t55394; }); });
(void)({ const double t55396 = 2.0; put(open11_30546, k_30622->v, Value(t55396)); t55396; });
(void)f3376(k_30622->v, Value(1.0), undefined, shut3_30526, q2_30529, S44_30530, under13_30537);
(void)f3376(k_30622->v, Value((-1.0)), undefined, shut3_30526, q2_30529, S44_30530, under13_30537);
}
}
} }
}
}
if (truthy(({ const Value t55398 = ({ const bool t55397 = few2_30557; !t55397 ? Value(t55397) : get(q2_30529, NM(271), SITE(34508)); }); !truthy(t55398) ? t55398 : Value(!settle5_30531); }))) {
{
{ double k_30626 = 0.0;
for (; less(Value(k_30626), n3_30532, 0); (k_30626 = (k_30626 + 1.0))) {
if ((((f3385(Value(k_30626), S44_30530) && equal(element(open11_30546, k_30626), Value(1.0))) && !truthy(element(held6_30535, k_30626))) && (!truthy(element(mine7_30534, k_30626)) || less(element(eager_30533, k_30626), Value(0.95), 1)))) {
{
(void)({ const double t55400 = 0.0; put(open11_30546, Value(k_30626), Value(t55400)); t55400; });
if (!truthy(element(mine7_30534, k_30626))) {
for (Walk t55401(({ Value t55402 = get(S44_30530->v, NM(1712), SITE(34509)); element(t55402, k_30626); })); t55401.next();) { Value o_30627 = t55401.now();
(void)({ double t55403 = k_30626; f3376(Value(t55403), get(o_30627, NM(370), SITE(34510)), undefined, shut3_30526, q2_30529, S44_30530, under13_30537); });
}
}
}
}
} }
}
}
for (Walk t55404(asks_30536); t55404.next();) { const Value t55405 = listOf(t55404.now()); Value t_30628 = element(t55405, 0.0); Value k_30629 = element(t55405, 1.0); Value o_30630 = element(t55405, 2.0);
if (truthy(({ const Value t55410 = ({ const Value t55409 = ({ const Value t55408 = ({ const Value t55406 = element(get(S44_30530->v, NM(1712), SITE(34511)), k_30629); ({ const Value t55407[] = {o_30630}; invoke(t55406, NM(84), SITE(34512), t55407, uint32_t(1)); }); }); !truthy(t55408) ? t55408 : Value(less(element(get(S44_30530->v, NM(171), SITE(34513)), k_30629), Value(0.97), 0)); }); !truthy(t55409) ? t55409 : Value(!truthy(element(get(S44_30530->v, NM(596), SITE(34514)), k_30629))); }); !truthy(t55410) ? t55410 : Value(less(t_30628, Value((((1.0 - num(element(get(S44_30530->v, NM(171), SITE(34515)), k_30629))) * 1.1) + 0.35)), 0)); }))) {
(void)f3376(k_30629, get(o_30630, NM(370), SITE(34516)), undefined, shut3_30526, q2_30529, S44_30530, under13_30537);
}
}
{ double k_30631 = 0.0;
for (; less(Value(k_30631), n3_30532, 0); (k_30631 = (k_30631 + 1.0))) {
{
double want_30632 = (equal(element(open11_30546, k_30631), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30531) {
{
(void)({ Value t55413 = get(S44_30530->v, NM(171), SITE(34517)); ({ const double t55412 = want_30632; put(t55413, Value(k_30631), Value(t55412)); t55412; }); });
(void)({ Value t55415 = get(S44_30530->v, NM(296), SITE(34518)); ({ const double t55414 = 0.0; put(t55415, Value(k_30631), Value(t55414)); t55414; }); });
}
} else {
{
Value T6_30635 = (truthy(want_30632) ? ({ const Value t55416[] = {Value(((num(element(eager_30533, k_30631)) - 0.3) * 0.86)), Value((truthy(element(held6_30535, k_30631)) ? 0.7 : (less(element(eager_30533, k_30631), Value(1.3), 0) ? 0.8 : G.QUICK_3584))), Value(G.CALM4_3585)}; call(G.clamp4_264, undefined, t55416, uint32_t(3)); }) : (truthy(({ const bool t55418 = few2_30557; !t55418 ? Value(t55418) : get(q2_30529, NM(271), SITE(34519)); })) ? Value(0.85) : ({ const Value t55417[] = {Value((17.0 / Jmax(5.0, u_30542))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55417, uint32_t(3)); }))); double a2_30636 = (4.6 / (num(T6_30635) * num(T6_30635))); double d_30637 = (want_30632 - num(({ Value t55419 = get(S44_30530->v, NM(171), SITE(34520)); element(t55419, k_30631); }))); double to2_30638 = (Jsign(d_30637) * Jmin(std::sqrt(((2.0 * a2_30636) * std::fabs(d_30637))), (2.1 / num(T6_30635))));
(void)({ const Value t55420 = get(S44_30530->v, NM(296), SITE(34521)); const Value t55421 = Value(k_30631); const Value t55422 = element(t55420, t55421); const Value t55423 = add(t55422, ({ const Value t55424[] = {Value((to2_30638 - num(({ Value t55425 = get(S44_30530->v, NM(296), SITE(34522)); element(t55425, k_30631); })))), Value((((-a2_30636) * num(dt_30520)) * 1.6)), Value(((a2_30636 * num(dt_30520)) * 1.6))}; call(G.clamp4_264, undefined, t55424, uint32_t(3)); })); put(t55420, t55421, t55423); t55423; });
Value x_30639 = ({ Value t55428 = ({ Value t55426 = get(S44_30530->v, NM(171), SITE(34523)); element(t55426, k_30631); }); add(t55428, Value((num(({ Value t55427 = get(S44_30530->v, NM(296), SITE(34524)); element(t55427, k_30631); })) * num(dt_30520)))); });
if ((truthy(want_30632) ? less(x_30639, Value(0.996), 1) : less(x_30639, Value(0.004), 0))) {
{
(void)(x_30639 = Value(want_30632));
(void)({ Value t55430 = get(S44_30530->v, NM(296), SITE(34525)); ({ const double t55429 = 0.0; put(t55430, Value(k_30631), Value(t55429)); t55429; }); });
}
}
(void)({ Value t55433 = get(S44_30530->v, NM(171), SITE(34526)); double t55434 = k_30631; ({ const Value t55432 = ({ const Value t55431[] = {x_30639}; call(G.clamp4_264, undefined, t55431, uint32_t(1)); }); put(t55433, Value(t55434), t55432); t55432; }); });
}
}
Value at19_30633 = ({ Value t55435 = get(q2_30529, NM(1710), SITE(34527)); element(t55435, k_30631); }); bool here3_30634 = (!settle5_30531 && (std::fabs((num(at19_30633) - num(get(me_30521, NM(103), SITE(34528))))) < 45.0));
if (((here3_30634 && !equal(({ Value t55436 = get(S44_30530->v, NM(296), SITE(34529)); element(t55436, k_30631); }), Value(0.0))) && !truthy(({ Value t55437 = get(S44_30530->v, NM(1127), SITE(34530)); element(t55437, k_30631); })))) {
(void)({ const Value t55438 = get(S44_30530->v, NM(143), SITE(34531)); ({ const Value t55439[] = {made(SHAPE(544), {TX(1505), Value((-13.0)), Value(0.5), at19_30633})}; invoke(t55438, NM(2), SITE(34532), t55439, uint32_t(1)); }); });
}
if (truthy(({ const Value t55443 = ({ const bool t55441 = here3_30634; !t55441 ? Value(t55441) : ({ Value t55440 = get(S44_30530->v, NM(1127), SITE(34533)); element(t55440, k_30631); }); }); !truthy(t55443) ? t55443 : Value(equal(({ Value t55442 = get(S44_30530->v, NM(296), SITE(34534)); element(t55442, k_30631); }), Value(0.0))); }))) {
(void)({ const Value t55444 = get(S44_30530->v, NM(143), SITE(34535)); ({ const Value t55445[] = {made(SHAPE(544), {TX(1438), Value((truthy(want_30632) ? (-20.0) : (-12.0))), Value(0.62), at19_30633})}; invoke(t55444, NM(2), SITE(34536), t55445, uint32_t(1)); }); });
}
(void)({ Value t55448 = get(S44_30530->v, NM(1127), SITE(34538)); double t55449 = k_30631; ({ const double t55447 = (!equal(({ Value t55446 = get(S44_30530->v, NM(296), SITE(34537)); element(t55446, k_30631); }), Value(0.0)) ? 1.0 : 0.0); put(t55448, Value(t55449), Value(t55447)); t55447; }); });
if ((equal(({ Value t55450 = get(S44_30530->v, NM(171), SITE(34539)); element(t55450, k_30631); }), Value(0.0)) && equal(({ Value t55451 = get(S44_30530->v, NM(296), SITE(34540)); element(t55451, k_30631); }), Value(0.0)))) {
(void)(sealed_30554 = true);
}
}
} }
if (less(dt_30520, Value(0.0), 1)) {
for (Walk t55452(there2_30540); t55452.next();) { Value o_30640 = t55452.now();
{ double k_30641 = 0.0;
for (; less(Value(k_30641), n3_30532, 0); (k_30641 = (k_30641 + 1.0))) {
{
double x_30642 = ({ double t55457 = ({ double t55456 = ({ Value t55455 = ({ Value t55454 = get(q2_30529, NM(1710), SITE(34541)); element(t55454, k_30641); }); (num(t55455) - num(get(o_30640, NM(103), SITE(34542)))); }); (t55456 * num(get(o_30640, NM(370), SITE(34543)))); }); (t55457 - (num(get(o_30640, NM(85), SITE(34544))) / 2.0)); });
if ((((x_30642 < (-0.2)) || (x_30642 > 30.0)) || less(({ Value t55458 = get(S44_30530->v, NM(171), SITE(34545)); element(t55458, k_30641); }), Value(0.97), 3))) {
continue;
}
double left_30643 = (less(({ Value t55462 = get(S44_30530->v, NM(296), SITE(34548)); element(t55462, k_30641); }), Value(0.0), 1) ? ({ double t55461 = (0.99 - num(({ Value t55459 = get(S44_30530->v, NM(171), SITE(34546)); element(t55459, k_30641); }))); (t55461 / num(({ Value t55460 = get(S44_30530->v, NM(296), SITE(34547)); element(t55460, k_30641); }))); }) : 99.0);
if ((x_30642 < (num(get(o_30640, NM(296), SITE(34549))) * left_30643))) {
(void)({ const double t55463 = Jmin(num(get(o_30640, NM(296), SITE(34550))), Jmax((x_30642 / (left_30643 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30642 - 0.5)))))); set(o_30640, NM(296), Value(t55463), SITE(34551)); t55463; });
}
}
} }
}
}
if (truthy(({ const Value t55465 = ({ const bool t55464 = !sealed_30554; !t55464 ? Value(t55464) : get(q2_30529, NM(271), SITE(34552)); }); !truthy(t55465) ? t55465 : Value(!settle5_30531); }))) {
(void)({ Value t55468 = S44_30530->v; ({ const Value t55467 = add(({ const Value t55466 = get(S44_30530->v, NM(1716), SITE(34553)); truthy(t55466) ? t55466 : Value(0.0); }), dt_30520); set(t55468, NM(1716), t55467, SITE(34554)); t55467; }); });
}
const Value t55470 = listOf(({ const Value t55469[] = {q2_30529}; call(G.ends3_3592, undefined, t55469, uint32_t(1)); })); Value lo_30558 = element(t55470, 0.0); Value hi_30559 = element(t55470, 1.0); Value flow2_30561 = ({ const Value t55471[] = {get(q2_30529, NM(1711), SITE(34555))}; construct(global(NM(205), SITE(34556)), t55471, uint32_t(1)); });
(void)({ const Value t55472 = get(S44_30530->v, NM(425), SITE(34557)); ({ const Value t55473[] = {Value(0.0)}; invoke(t55472, NM(204), SITE(34558), t55473, uint32_t(1)); }); });
for (Walk t55474(cars6_30522); t55474.next();) { Value o_30645 = t55474.now();
{
if (truthy(get(o_30645, NM(780), SITE(34559)))) {
continue;
}
Value i_30646 = ({ const Value t55475[] = {q2_30529, get(o_30645, NM(103), SITE(34560))}; call(G.roomAt_3593, undefined, t55475, uint32_t(2)); });
if ((less(i_30646, Value(0.0), 3) && less(i_30646, get(q2_30529, NM(1711), SITE(34561)), 0))) {
(void)({ Value t55478 = get(S44_30530->v, NM(425), SITE(34566)); ({ const Value t55477 = (less(get(o_30645, NM(296), SITE(34565)), Value(0.3), 1) ? get(o_30645, NM(370), SITE(34562)) : ({ const Value t55476 = element(get(S44_30530->v, NM(425), SITE(34563)), i_30646); truthy(t55476) ? t55476 : get(o_30645, NM(370), SITE(34564)); })); put(t55478, i_30646, t55477); t55477; }); });
}
}
}
{
Value i_30647 = ({ const Value t55479[] = {q2_30529, get(me_30521, NM(103), SITE(34567))}; call(G.roomAt_3593, undefined, t55479, uint32_t(2)); });
if ((less(i_30647, Value(0.0), 3) && less(i_30647, get(q2_30529, NM(1711), SITE(34568)), 0))) {
(void)({ Value t55481 = get(S44_30530->v, NM(425), SITE(34570)); ({ const Value t55480 = get(A3_30523->v, NM(370), SITE(34569)); put(t55481, i_30647, t55480); t55480; }); });
}
}
{ double k_30648 = 0.0;
for (; less(Value(k_30648), n3_30532, 0); (k_30648 = (k_30648 + 1.0))) {
if (less(({ Value t55483 = get(S44_30530->v, NM(171), SITE(34571)); element(t55483, k_30648); }), Value(0.0), 1)) {
{
double f3_30649 = (({ double t55486 = ({ Value t55484 = f3391(Value((k_30648 - 1.0)), lo_30558, q2_30529, hi_30559, S44_30530); (num(t55484) - num(f3391(Value(k_30648), lo_30558, q2_30529, hi_30559, S44_30530))); }); (t55486 * (1.0 - std::exp((((-2.6) * num(({ Value t55485 = get(S44_30530->v, NM(171), SITE(34572)); element(t55485, k_30648); }))) * num(dt_30520))))); }) * 0.5);
if ((k_30648 > 0.0)) {
(void)({ const Value t55487 = flow2_30561; const Value t55488 = Value((k_30648 - 1.0)); const Value t55489 = element(t55487, t55488); const double t55490 = (num(t55489) - f3_30649); put(t55487, t55488, Value(t55490)); t55490; });
}
if (({ double t55491 = k_30648; less(Value(t55491), get(q2_30529, NM(1711), SITE(34573)), 0); })) {
(void)({ const Value t55492 = flow2_30561; const Value t55493 = Value(k_30648); const Value t55494 = element(t55492, t55493); const Value t55495 = add(t55494, Value(f3_30649)); put(t55492, t55493, t55495); t55495; });
}
}
}
} }
{ double i_30650 = 0.0;
for (; ({ double t55497 = i_30650; less(Value(t55497), get(q2_30529, NM(1711), SITE(34574)), 0); }); (i_30650 = (i_30650 + 1.0))) {
{
bool calm2_30651 = (!truthy(({ Value t55498 = get(S44_30530->v, NM(171), SITE(34575)); element(t55498, i_30650); })) && !truthy(({ Value t55499 = get(S44_30530->v, NM(171), SITE(34576)); element(t55499, (i_30650 + 1.0)); }))); Value goal_30652 = (truthy(({ const Value t55505 = ({ const Value t55504 = ({ Value t55503 = get(S44_30530->v, NM(425), SITE(34578)); element(t55503, i_30650); }); !truthy(t55504) ? t55504 : Value(calm2_30651); }); !truthy(t55505) ? t55505 : get(q2_30529, NM(271), SITE(34579)); })) ? f3391(({ double t55501 = i_30650; add(Value(t55501), ({ Value t55500 = get(S44_30530->v, NM(425), SITE(34577)); element(t55500, i_30650); })); }), lo_30558, q2_30529, hi_30559, S44_30530) : ({ const Value t55502[] = {q2_30529, Value(i_30650)}; call(G.rest_3591, undefined, t55502, uint32_t(2)); })); Value was_30653 = ({ Value t55506 = get(S44_30530->v, NM(124), SITE(34580)); element(t55506, i_30650); }); Value pump_30654 = (settle5_30531 ? Value(0.0) : ({ const Value t55507[] = {Value((num(goal_30652) - num(({ Value t55508 = get(S44_30530->v, NM(124), SITE(34581)); element(t55508, i_30650); })))), Value(((-0.15) * num(dt_30520))), Value((0.15 * num(dt_30520)))}; call(G.clamp4_264, undefined, t55507, uint32_t(3)); }));
(void)({ Value t55514 = get(S44_30530->v, NM(124), SITE(34583)); double t55515 = i_30650; ({ const Value t55513 = (settle5_30531 ? ({ const Value t55509[] = {q2_30529, Value(i_30650)}; call(G.rest_3591, undefined, t55509, uint32_t(2)); }) : ({ const Value t55510[] = {add(({ Value t55512 = ({ Value t55511 = get(S44_30530->v, NM(124), SITE(34582)); element(t55511, i_30650); }); add(t55512, element(flow2_30561, i_30650)); }), pump_30654)}; call(G.clamp4_264, undefined, t55510, uint32_t(1)); })); put(t55514, Value(t55515), t55513); t55513; }); });
if (less(dt_30520, Value(0.0), 1)) {
(void)({ Value t55520 = get(S44_30530->v, NM(550), SITE(34586)); double t55521 = i_30650; ({ const Value t55519 = ({ const Value t55516[] = {({ Value t55517 = get(S44_30530->v, NM(550), SITE(34584)); element(t55517, i_30650); }), Value(((num(({ Value t55518 = get(S44_30530->v, NM(124), SITE(34585)); element(t55518, i_30650); })) - num(was_30653)) / num(dt_30520))), Value(Jmin(1.0, (num(dt_30520) * 6.0)))}; call(G.mix3_265, undefined, t55516, uint32_t(3)); }); put(t55520, Value(t55521), t55519); t55519; }); });
}
(void)({ Value t55528 = get(S44_30530->v, NM(1717), SITE(34590)); double t55529 = i_30650; ({ const Value t55527 = ({ const Value t55522[] = {({ Value t55526 = ({ Value t55523 = get(S44_30530->v, NM(1717), SITE(34587)); element(t55523, i_30650); }); add(t55526, Value((truthy(({ const Value t55525 = ({ Value t55524 = get(S44_30530->v, NM(425), SITE(34588)); element(t55524, i_30650); }); !truthy(t55525) ? t55525 : Value(!truthy(get(q2_30529, NM(271), SITE(34589)))); })) ? (num(dt_30520) / 0.5) : ((-num(dt_30520)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55522, uint32_t(1)); }); put(t55528, Value(t55529), t55527); t55527; }); });
}
} }
{
Value i_30655 = ({ const Value t55530[] = {q2_30529, get(me_30521, NM(103), SITE(34591))}; call(G.roomAt_3593, undefined, t55530, uint32_t(2)); }); double d_30656 = ({ double t55533 = std::fabs(num(({ const Value t55531 = element(get(S44_30530->v, NM(550), SITE(34592)), i_30655); truthy(t55531) ? t55531 : Value(0.0); }))); (t55533 + (num(({ const Value t55532 = element(get(S44_30530->v, NM(1717), SITE(34593)), i_30655); truthy(t55532) ? t55532 : Value(0.0); })) * 0.1)); });
if ((((less(i_30655, Value(0.0), 3) && less(i_30655, get(q2_30529, NM(1711), SITE(34594)), 0)) && (d_30656 > 0.025)) && ({ Value t55534 = get(A3_30523->v, NM(174), SITE(34595)); less(t55534, get(S44_30530->v, NM(1718), SITE(34596)), 1); }))) {
{
(void)({ Value t55536 = S44_30530->v; ({ const Value t55535 = add(get(A3_30523->v, NM(174), SITE(34597)), Value(1.5)); set(t55536, NM(1718), t55535, SITE(34598)); t55535; }); });
(void)({ const Value t55537 = get(S44_30530->v, NM(143), SITE(34599)); ({ const Value t55538[] = {made(SHAPE(544), {TX(2289), Value(((-27.0) + (60.0 * Jmin(0.2, d_30656)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30523->v, NM(174), SITE(34600))), 1.0)))), add(get(me_30521, NM(103), SITE(34601)), Value(6.0))})}; invoke(t55537, NM(2), SITE(34602), t55538, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30530->v, NM(143), SITE(34603)), SITE(34604)), Value(6.0), 1)) {
(void)({ const Value t55539 = get(S44_30530->v, NM(143), SITE(34605)); ({ const Value t55540[] = {Value(0.0), Value((num(lengthOf(get(S44_30530->v, NM(143), SITE(34606)), SITE(34607))) - 6.0))}; invoke(t55539, NM(526), SITE(34608), t55540, uint32_t(2)); }); });
}
}
}
}
return shut3_30526;
}
Value w3373(const Call& c) { (void)c;  return Value(f3373(c[0], c[1], c[2], c[3])); }
// puffs2 117010
Value f3438(Value K2_31029, double X_31030, double z_31031, Value g_31032, double r4_31033, double seed2_31034) { Globals& G = *now_; 
if (truthy(get(K2_31029, NM(1720), SITE(35180)))) {
return undefined;
}
({ const Value t56369 = G.fumes_3696; const Value t56371 = get(t56369, NM(126), SITE(35181)); const double t56372 = (num(t56371) + 1.0); set(t56369, NM(126), Value(t56372), SITE(35182)); t56372; });
{ double i_31035 = 0.0;
for (; (i_31035 < 4.0); (i_31035 = (i_31035 + 1.0))) {
{
Value u_31036 = ({ Value t56375 = get(K2_31029, NM(502), SITE(35183)); double t56376 = i_31035; f417(t56375, 0.07, t56376, Value(4.0), ({ const Value t56374[] = {Value(seed2_31034), Value(3.0)}; call(G.hash_268, undefined, t56374, uint32_t(2)); })); }); double m3_31037 = ({ Value t56377 = get(K2_31029, NM(116), SITE(35184)); (num(t56377) / num(add(Value(z_31031), get(K2_31029, NM(587), SITE(35185))))); });
(void)({ const Value t56378[] = {K2_31029, ({ const Value t56379 = K2_31029; ({ const Value t56380[] = {Value((X_31030 + ({ double t56382 = (6.0 * num(u_31036)); (t56382 * std::sin(({ double t56381 = i_31035; (t56381 + (num(get(K2_31029, NM(502), SITE(35186))) * 0.1)); }))); }))), Value(z_31031)}; invoke(t56379, NM(592), SITE(35187), t56380, uint32_t(2)); }); }), ({ const Value t56383 = K2_31029; ({ const Value t56384[] = {add(g_31032, Value(((24.0 * num(u_31036)) * r4_31033))), Value(z_31031)}; invoke(t56383, NM(593), SITE(35188), t56384, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31036))) * r4_31033) * m3_31037)), ({ const Value t56385 = K2_31029; ({ const Value t56386[] = {({ const Value t56387 = get(K2_31029, NM(207), SITE(35189)); ({ const Value t56388[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56387, NM(193), SITE(35190), t56388, uint32_t(1)); }); }), get(get(K2_31029, NM(207), SITE(35191)), NM(104), SITE(35192)), Value(0.2)}; invoke(t56385, NM(556), SITE(35193), t56386, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31036)))))}; call(G.glow3_3175, undefined, t56378, uint32_t(6)); });
}
} }
return undefined;
}
// function 117305
Value w3469(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31140 = c.fn->held_()[0]; const Value seen4_31148 = c.fn->held_()[1]; const Value at19_31152 = c.fn->held_()[2]; const Value K2_31138 = c.fn->held_()[3]; const Value Q6_31139 = c.fn->held_()[4]; const Value U2_31153 = c.fn->held_()[5]; const Value thing2_31150 = c.fn->held_()[6]; const Value busy3_31145 = c.fn->held_()[7]; const Value time_31143 = c.fn->held_()[8]; const Value c2_31141 = c.fn->held_()[9]; const Value row9_31151 = c.fn->held_()[10];  Value i_31224 = c[0]; Value r4_31225 = c[1]; 
double X_31226 = (num(({ Value t56834 = add(i_31224, Value(0.5)); add(t56834, Value((0.5 * (num(({ const Value t56833[] = {Value(1.0)}; call(r4_31225, undefined, t56833, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31227 = ({ const Value t56835[] = {Value(0.0)}; call(r4_31225, undefined, t56835, uint32_t(1)); }); double z_31228 = (52.0 + (3.0 * num(({ const Value t56836[] = {Value(2.0)}; call(r4_31225, undefined, t56836, uint32_t(1)); })))); double sd_31229 = std::floor((num(({ const Value t56837[] = {Value(3.0)}; call(r4_31225, undefined, t56837, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31140, NM(663), SITE(35483)))) {
{
double g_31230 = Jmod((Jmod(num(i_31224), 24.0) + 24.0), 24.0); double C7_31231 = (num(add(i_31224, Value(0.5))) * 9.0);
if (truthy(({ const Value t56839 = ({ const Value t56838 = get(st6_31140, NM(34), SITE(35484)); !truthy(t56838) ? t56838 : Value((g_31230 > 9.0)); }); !truthy(t56839) ? t56839 : Value((g_31230 < 13.0)); }))) {
{
if (((g_31230 == 11.0) && f3457(Value(C7_31231), Value(54.0), Value(16.0), K2_31138, Q6_31139))) {
(void)f3466(Value(54.0), Value(function(w3470, "", 0, {K2_31138, Q6_31139, U2_31153, st6_31140, Value(C7_31231), r4_31225, i_31224}, 2)), row9_31151);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31224)) & i32(1.0)))) {
{
Value own9_31232 = ({ const Value t56840[] = {st6_31140, get(Q6_31139, NM(492), SITE(35485)), i_31224}; call(G.landmark_3674, undefined, t56840, uint32_t(3)); });
if (truthy(({ const Value t56842 = ({ const Value t56841 = own9_31232; truthy(t56841) ? t56841 : Value(less(q2_31227, get(st6_31140, NM(87), SITE(35486)), 0)); }); !truthy(t56842) ? t56842 : Value(f3457(Value(C7_31231), Value(z_31228), Value(6.0), K2_31138, Q6_31139)); }))) {
{
Value it_31233 = ({ const Value t56845 = own9_31232; truthy(t56845) ? t56845 : ({ const Value t56843[] = {st6_31140, ({ const Value t56844[] = {Value(4.0)}; call(r4_31225, undefined, t56844, uint32_t(1)); })}; call(G.pickItem_3675, undefined, t56843, uint32_t(2)); }); });
(void)f3466(Value(z_31228), Value(function(w3471, "", 0, {K2_31138, Q6_31139, U2_31153, it_31233, Value(C7_31231), Value(z_31228), r4_31225, i_31224}, 2)), row9_31151);
return undefined;
}
}
}
}
}
}
if (!f3457(Value(X_31226), Value(z_31228), undefined, K2_31138, Q6_31139)) {
return undefined;
}
if (less(q2_31227, get(st6_31140, NM(552), SITE(35487)), 0)) {
(void)f3466(Value(z_31228), Value(function(w3472, "", 0, {st6_31140, thing2_31150, Value(X_31226), Value(z_31228), Value(sd_31229), seen4_31148, K2_31138, Q6_31139}, 2)), row9_31151);
} else {
if ((less(q2_31227, add(get(st6_31140, NM(552), SITE(35488)), Value(0.1)), 0) && !equal(get(Q6_31139, NM(83), SITE(35489)), TX(1992)))) {
(void)f3466(Value(z_31228), Value(function(w3473, "", 0, {thing2_31150, Value(X_31226), Value(z_31228), Value(sd_31229), seen4_31148, K2_31138, Q6_31139}, 2)), row9_31151);
} else {
if (truthy(({ const bool t56846 = less(q2_31227, add(get(st6_31140, NM(552), SITE(35490)), Value(0.18)), 0); !t56846 ? Value(t56846) : get(st6_31140, NM(1638), SITE(35491)); }))) {
(void)f3466(Value(z_31228), Value(function(w3474, "", 0, {Value(X_31226), K2_31138, Q6_31139, Value(z_31228), r4_31225, busy3_31145}, 2)), row9_31151);
} else {
if (truthy(({ const bool t56847 = less(q2_31227, add(get(st6_31140, NM(552), SITE(35492)), Value(0.24)), 0); !t56847 ? Value(t56847) : get(st6_31140, NM(1638), SITE(35493)); }))) {
(void)f3466(Value(z_31228), Value(function(w3475, "", 0, {thing2_31150, Value(X_31226), Value(z_31228), Value(sd_31229), seen4_31148, K2_31138, Q6_31139}, 2)), row9_31151);
} else {
if (truthy(({ const bool t56848 = less(q2_31227, add(get(st6_31140, NM(552), SITE(35494)), Value(0.27)), 0); !t56848 ? Value(t56848) : get(st6_31140, NM(1103), SITE(35495)); }))) {
(void)f3466(Value(z_31228), Value(function(w3476, "", 0, {thing2_31150, Value(X_31226), Value(z_31228), busy3_31145, time_31143, r4_31225, K2_31138, seen4_31148, Q6_31139}, 2)), row9_31151);
} else {
if (truthy(({ const bool t56849 = less(q2_31227, add(get(st6_31140, NM(552), SITE(35496)), Value(0.3)), 0); !t56849 ? Value(t56849) : get(st6_31140, NM(1103), SITE(35497)); }))) {
(void)f3466(Value(z_31228), Value(function(w3477, "", 0, {thing2_31150, Value(X_31226), Value(z_31228), K2_31138, c2_31141, time_31143, Q6_31139, seen4_31148}, 2)), row9_31151);
}
}
}
}
}
}
if ((less(({ const Value t56850[] = {Value(20.0)}; call(r4_31225, undefined, t56850, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31139, NM(83), SITE(35498)), TX(1992)))) {
(void)f3466(Value(43.0), Value(function(w3478, "", 0, {seen4_31148, Value(X_31226), thing2_31150, r4_31225, busy3_31145, K2_31138, i_31224, Q6_31139}, 2)), row9_31151);
}
return undefined;
}
// look 117370
Value w3486(const Call& c) { (void)c;     Value id_31250 = c[0]; 
return ({ Obj* t56901 = object(6); copyInto(t56901, f3439(id_31250)); t56901->put(NM(462), ({ Value t56902 = listed({TX(2318), TX(2319), TX(2304)}); element(t56902, Jmod(num(id_31250), 3.0)); })); t56901->put(NM(151), Value(0.0)); t56901->put(NM(508), Value(0.0)); t56901->put(NM(510), Value(0.0)); t56901->put(NM(152), Value(0.97)); Value{t56901}; });
}
// function 118350
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31932 = c.fn->held_()[1];  Value B14_31950 = c[0]; 
return ({ const Value t58675[] = {B14_31950, Value(2.6), Value(0.7), Value(f3588(8.0, i_31937, Q6_31932))}; call(G.PLANTER_3706, undefined, t58675, uint32_t(4)); });
}
// function 119232
Value w3645(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32395 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32397 = c[0]; 
return ({ const Value t59500[] = {B14_32397, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32395->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3774, undefined, t59500, uint32_t(4)); });
}
// rock 121133
Value f3727(Value K2_33012, Value x_33013, double y_33014, double R6_33015, Value sd_33016, double a2_33017, Value col_33018, Value ink2_33019) { Globals& G = *now_; 
const Value t60874 = K2_33012; needObject(t60874); Value c2_33020 = get(t60874, NM(186), SITE(37935)); Value css12_33021 = get(t60874, NM(555), SITE(37936)); Value mixc18_33022 = get(t60874, NM(556), SITE(37937)); Value L5_33023 = get(t60874, NM(207), SITE(37938)); Value l_33024 = ({ const Value t60875[] = {sd_33016, Value(9.0), Value(1.0)}; call(G.pts2_3859, undefined, t60875, uint32_t(3)); }); double C7_33025 = std::cos(a2_33017); double S44_33026 = std::sin(a2_33017); Value q2_33027 = ({ const Value t60876 = l_33024; ({ const Value t60877[] = {Value(function(w3728, "", 1, {x_33013, Value(C7_33025), Value(S44_33026), Value(R6_33015), Value(y_33014)}, 2))}; invoke(t60876, NM(16), SITE(37939), t60877, uint32_t(1)); }); });
(void)({ const Value t60878 = c2_33020; invoke(t60878, NM(119), SITE(37940), nullptr, uint32_t(0)); });
(void)({ const Value t60879 = q2_33027; ({ const Value t60880[] = {Value(function(w3729, "", 2, {c2_33020}, 2))}; invoke(t60879, NM(21), SITE(37941), t60880, uint32_t(1)); }); });
(void)({ const Value t60881 = c2_33020; invoke(t60881, NM(277), SITE(37942), nullptr, uint32_t(0)); });
(void)({ const Value t60883 = ({ const Value t60882[] = {col_33018}; call(css12_33021, undefined, t60882, uint32_t(1)); }); set(c2_33020, NM(27), t60883, SITE(37943)); t60883; });
(void)({ const Value t60884 = c2_33020; invoke(t60884, NM(204), SITE(37944), nullptr, uint32_t(0)); });
if ((R6_33015 > 3.0)) {
{
(void)({ const Value t60885 = c2_33020; invoke(t60885, NM(35), SITE(37945), nullptr, uint32_t(0)); });
(void)({ const Value t60886 = c2_33020; invoke(t60886, NM(121), SITE(37946), nullptr, uint32_t(0)); });
Value s2_33032 = ({ const Value t60887 = get(L5_33023, NM(271), SITE(37947)); truthy(t60887) ? t60887 : Value(0.5); });
(void)({ const Value t60888 = c2_33020; invoke(t60888, NM(119), SITE(37948), nullptr, uint32_t(0)); });
(void)({ const Value t60889 = c2_33020; ({ const Value t60890[] = {Value((num(x_33013) - ((num(s2_33032) * R6_33015) * 0.9))), Value((y_33014 + (R6_33015 * 0.55))), Value((R6_33015 * 1.05)), Value((R6_33015 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60889, NM(324), SITE(37949), t60890, uint32_t(7)); }); });
(void)({ const Value t60893 = ({ const Value t60891[] = {({ const Value t60892[] = {col_33018, G.BLACK20_3829, Value(0.6)}; call(mixc18_33022, undefined, t60892, uint32_t(3)); }), Value(0.62)}; call(css12_33021, undefined, t60891, uint32_t(2)); }); set(c2_33020, NM(27), t60893, SITE(37950)); t60893; });
(void)({ const Value t60894 = c2_33020; invoke(t60894, NM(204), SITE(37951), nullptr, uint32_t(0)); });
if ((R6_33015 > 9.0)) {
{
(void)({ const Value t60897 = ({ const Value t60895[] = {({ const Value t60896[] = {col_33018, G.BLACK20_3829, Value(0.5)}; call(mixc18_33022, undefined, t60896, uint32_t(3)); }), Value(0.6)}; call(css12_33021, undefined, t60895, uint32_t(2)); }); set(c2_33020, NM(289), t60897, SITE(37952)); t60897; });
(void)({ const double t60898 = 0.8; set(c2_33020, NM(290), Value(t60898), SITE(37953)); t60898; });
{ double e_33033 = 0.0;
for (; (e_33033 < 4.0); (e_33033 = (e_33033 + 1.0))) {
{
double u_33034 = ((num(({ const Value t60900[] = {sd_33016, Value(e_33033), Value(5.0)}; call(G.hash_268, undefined, t60900, uint32_t(3)); })) - 0.5) * 1.1); double v_33035 = ((num(({ const Value t60901[] = {sd_33016, Value(e_33033), Value(6.0)}; call(G.hash_268, undefined, t60901, uint32_t(3)); })) - 0.5) * 1.1); double r4_33036 = ((0.08 + (0.12 * num(({ const Value t60902[] = {sd_33016, Value(e_33033), Value(7.0)}; call(G.hash_268, undefined, t60902, uint32_t(3)); })))) * R6_33015);
(void)({ const Value t60903 = c2_33020; invoke(t60903, NM(119), SITE(37954), nullptr, uint32_t(0)); });
(void)({ const Value t60904 = c2_33020; ({ const Value t60905[] = {add(x_33013, Value((((u_33034 * C7_33025) - (v_33035 * S44_33026)) * R6_33015))), Value((y_33014 + (((u_33034 * S44_33026) + (v_33035 * C7_33025)) * R6_33015))), Value(r4_33036), Value((r4_33036 * 0.8)), Value(a2_33017), Value(0.0), Value(G.TAU53_3826)}; invoke(t60904, NM(324), SITE(37955), t60905, uint32_t(7)); }); });
(void)({ const Value t60906 = c2_33020; invoke(t60906, NM(291), SITE(37956), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t60907 = c2_33020; invoke(t60907, NM(40), SITE(37957), nullptr, uint32_t(0)); });
(void)({ const Value t60908 = c2_33020; invoke(t60908, NM(119), SITE(37958), nullptr, uint32_t(0)); });
(void)({ const Value t60909 = q2_33027; ({ const Value t60910[] = {Value(function(w3730, "", 2, {c2_33020}, 2))}; invoke(t60909, NM(21), SITE(37959), t60910, uint32_t(1)); }); });
(void)({ const Value t60911 = c2_33020; invoke(t60911, NM(277), SITE(37960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60912 = ink2_33019; set(c2_33020, NM(289), t60912, SITE(37961)); t60912; });
(void)({ const double t60913 = 0.8; set(c2_33020, NM(290), Value(t60913), SITE(37962)); t60913; });
(void)({ const Value t60914 = c2_33020; invoke(t60914, NM(291), SITE(37963), nullptr, uint32_t(0)); });
return undefined;
}
// function 122206
Value w3747(const Call& c) { (void)c;     Value q2_33143 = c[0]; 
return Value((truthy(get(q2_33143, NM(1752), SITE(38123))) ? 1.0 : 0.0));
}
// function 123923
Value w3918(const Call& c) { (void)c;   const double x_34366 = num(c.fn->held_()[0]); const double pw_34376 = num(c.fn->held_()[1]); const double y_34377 = num(c.fn->held_()[2]);  Value d_34378 = c[0]; 
return listed({listed({Value((x_34366 + ((num(d_34378) * pw_34376) * 0.46))), Value(0.6)}), listed({Value((x_34366 + ((num(d_34378) * pw_34376) * 0.46))), Value(y_34377)})});
}
// warehouses 124769
Value f3977(Value K2_34919, Value i_34920, Value T6_34921) { Globals& G = *now_; 
Value P15_34922 = ({ const Value t65738[] = {K2_34919, T6_34921}; call(G.at10_4012, undefined, t65738, uint32_t(2)); }); Value f3_34923 = ({ const Value t65739[] = {K2_34919}; call(G.near6_3171, undefined, t65739, uint32_t(1)); }); Value s2_34924 = get(i_34920, NM(492), SITE(40379));
{ double e_34925 = 0.0;
for (; (e_34925 < 3.0); (e_34925 = (e_34925 + 1.0))) {
{
double a2_34926 = ((-25.0) + (e_34925 * 17.0));
(void)({ const Value t65741 = P15_34922; ({ const Value t65742[] = {Value(a2_34926), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65743[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_34923, undefined, t65743, uint32_t(1)); })}; invoke(t65741, NM(476), SITE(40380), t65742, uint32_t(5)); }); });
(void)({ const Value t65744 = P15_34922; ({ const Value t65745[] = {listed({listed({Value((a2_34926 - 0.4)), Value(7.0)}), listed({Value((a2_34926 + 8.0)), Value(10.4)}), listed({Value((a2_34926 + 16.4)), Value(7.0)})}), ({ const Value t65746[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_34923, undefined, t65746, uint32_t(1)); })}; invoke(t65744, NM(562), SITE(40381), t65745, uint32_t(2)); }); });
(void)({ const Value t65747 = P15_34922; ({ const Value t65748[] = {Value((a2_34926 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65749[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_34923, undefined, t65749, uint32_t(1)); })}; invoke(t65747, NM(476), SITE(40382), t65748, uint32_t(5)); }); });
for (Walk t65750(listed({Value(1.6), Value(12.4)})); t65750.next();) { Value x_34927 = t65750.now();
(void)({ const Value t65751 = P15_34922; ({ const Value t65752[] = {add(Value(a2_34926), x_34927), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65753 = K2_34919; ({ const Value t65754[] = {({ const Value t65755 = K2_34919; ({ const Value t65756[] = {({ const Value t65757 = get(K2_34919, NM(207), SITE(40383)); ({ const Value t65758[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65757, NM(193), SITE(40384), t65758, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t65759[] = {K2_34919, ({ const Value t65760[] = {s2_34924, Value(e_34925), x_34927}; call(G.hash_268, undefined, t65760, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3905, undefined, t65759, uint32_t(3)); }))))}; invoke(t65755, NM(556), SITE(40385), t65756, uint32_t(3)); }); })}; invoke(t65753, NM(555), SITE(40386), t65754, uint32_t(1)); }); })}; invoke(t65751, NM(476), SITE(40387), t65752, uint32_t(5)); }); });
}
(void)({ const Value t65761 = P15_34922; ({ const Value t65762[] = {Value(a2_34926), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65763[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_34923, undefined, t65763, uint32_t(1)); }), Value(false)}; invoke(t65761, NM(476), SITE(40388), t65762, uint32_t(6)); }); });
(void)({ const Value t65764 = P15_34922; ({ const Value t65765[] = {add(({ Value t65766 = listed({TX(2533), TX(2534), TX(2535)}); element(t65766, e_34925); }), TX(2536)), Value((a2_34926 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65767[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_34923, undefined, t65767, uint32_t(1)); })}; invoke(t65764, NM(39), SITE(40389), t65765, uint32_t(5)); }); });
}
} }
{ double e_34928 = 0.0;
for (; (e_34928 < 4.0); (e_34928 = (e_34928 + 1.0))) {
(void)({ const Value t65769 = P15_34922; ({ const Value t65770[] = {Value(((-26.0) + (e_34928 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65771[] = {({ Value t65773 = G.BAND_3891; element(t65773, ({ const Value t65772[] = {add(s2_34924, Value((e_34928 * 3.0))), Value(8.0)}; call(G.mod2_3958, undefined, t65772, uint32_t(2)); })); })}; call(f3_34923, undefined, t65771, uint32_t(1)); })}; invoke(t65769, NM(476), SITE(40390), t65770, uint32_t(5)); }); });
} }
(void)({ const Value t65774[] = {K2_34919, add(get(i_34920, NM(103), SITE(40391)), Value(17.0)), Value((num(get(i_34920, NM(493), SITE(40392))) - 2.4)), TX(2194), Value(1.0), s2_34924}; call(G.park3_4015, undefined, t65774, uint32_t(6)); });
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// function 124852
Value w3989(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34976 = num(c.fn->held_()[0]); const Value wheel6_34981 = c.fn->held_()[1]; const double h4_34977 = num(c.fn->held_()[2]);  Value e_34982 = c[0]; 
return listed({listed({Value((a2_34976 - (0.5 * std::cos(num(add(wheel6_34981, Value(((num(e_34982) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34977 + 0.3) - (0.5 * std::sin(num(add(wheel6_34981, Value(((num(e_34982) * G.TAU54_3883) / 6.0))))))))}), listed({Value((a2_34976 + (0.5 * std::cos(num(add(wheel6_34981, Value(((num(e_34982) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34977 + 0.3) + (0.5 * std::sin(num(add(wheel6_34981, Value(((num(e_34982) * G.TAU54_3883) / 6.0))))))))})});
}
// function 125724
Value w3995(const Call& c) { (void)c;   const Value x_35000 = c.fn->held_()[0]; const double e_35015 = num(c.fn->held_()[1]); const double h4_35009 = num(c.fn->held_()[2]); const double R6_35010 = num(c.fn->held_()[3]);  Value __35016 = c[0]; Value q2_35017 = c[1]; 
return listed({listed({Value(({ double t66011 = (num(x_35000) - e_35015); (t66011 + ((num(add(q2_35017, Value(1.0))) * e_35015) * 0.2)); })), Value((h4_35009 + (R6_35010 * 0.1)))}), listed({Value((({ double t66012 = (num(x_35000) - e_35015); (t66012 + ((num(add(q2_35017, Value(1.0))) * e_35015) * 0.2)); }) + 0.1)), Value((h4_35009 + (R6_35010 * 0.9)))})});
}
// function 127197
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35254 = c.fn->held_()[0]; const Value b_35255 = c.fn->held_()[1]; const Value n3_35256 = c.fn->held_()[2]; const Value yy_35253 = c.fn->held_()[3];  Value __35258 = c[0]; Value e_35259 = c[1]; 
return listed({({ const Value t66574[] = {a2_35254, b_35255, Value((num(e_35259) / (num(n3_35256) - 1.0)))}; call(G.mix3_265, undefined, t66574, uint32_t(3)); }), yy_35253});
}
// near15 129916
Value f4192(Value l_36334, double v_36335) { 
return get(element(l_36334, Jround((v_36335 * (num(lengthOf(l_36334, SITE(42144))) - 1.0)))), NM(124), SITE(42145));
}
// function 130252
Value w4247(const Call& c) { (void)c;   const double X_36829 = num(c.fn->held_()[0]);  Value q2_36847 = c[0]; 
return Value((std::fabs((X_36829 - num(get(q2_36847, NM(103), SITE(42649))))) < 170.0));
}
// area6 134860
Value f4502(Value p_38779, Value f3_38780, Value lies3_38742, Value w_38737, Value A3_38743, double S03_38740, Value S110_38741, double step5_38745, Value P15_38738, Value at19_38739, Value V5_38744) { Globals& G = *now_; 
if ((less(({ Arr* t72165 = array(1); spread(t72165, f3_38780); const Value t72165r = call(G.max10_4406, undefined, t72165->a, uint32_t(t72165->n)); keep(t72165); t72165r; }), Value(1.02), 1) || (({ Value t72168 = ({ Arr* t72166 = array(1); spread(t72166, f3_38780); const Value t72166r = call(G.max10_4406, undefined, t72166->a, uint32_t(t72166->n)); keep(t72166); t72166r; }); (num(t72168) - num(({ Arr* t72167 = array(1); spread(t72167, f3_38780); const Value t72167r = call(G.min10_4405, undefined, t72167->a, uint32_t(t72167->n)); keep(t72167); t72167r; }))); }) > 0.06))) {
{
double s2_38781 = (num(({ Value t72169 = element(element(p_38779, 0.0), 0.0); add(t72169, element(element(p_38779, double(i32(num(lengthOf(p_38779, SITE(44276)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72170 = listOf(f4499(s2_38781, w_38737)); Value n3_38782 = element(t72170, 0.0); Value g_38783 = element(t72170, 1.0); Value dark5_38785 = (truthy(({ const Value t72178 = ({ const Value t72174 = lies3_38742; !truthy(t72174) ? t72174 : Value(less(({ Arr* t72173 = array(1); spread(t72173, f3_38780); const Value t72173r = call(G.max10_4406, undefined, t72173->a, uint32_t(t72173->n)); keep(t72173); t72173r; }), Value(1.12), 0)); }); !truthy(t72178) ? t72178 : Value((({ Value t72177 = ({ Arr* t72175 = array(1); spread(t72175, f3_38780); const Value t72175r = call(G.max10_4406, undefined, t72175->a, uint32_t(t72175->n)); keep(t72175); t72175r; }); (num(t72177) - num(({ Arr* t72176 = array(1); spread(t72176, f3_38780); const Value t72176r = call(G.min10_4405, undefined, t72176->a, uint32_t(t72176->n)); keep(t72176); t72176r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72171 = f4500(f3_38780, s2_38781, A3_38743, w_38737); ({ const Value t72172[] = {Value(function(w4506, "", 2, {f3_38780}, 2))}; invoke(t72171, NM(16), SITE(44277), t72172, uint32_t(1)); }); }));
for (Walk t72179(listed({listed({Value((-1000.0)), Value((num(n3_38782) - 0.069)), f3_38780}), listed({Value((num(n3_38782) - 0.069)), add(n3_38782, Value(0.069)), dark5_38785}), listed({add(n3_38782, Value(0.069)), Value((num(g_38783) - 0.069)), f3_38780}), listed({Value((num(g_38783) - 0.069)), add(g_38783, Value(0.069)), dark5_38785}), listed({add(g_38783, Value(0.069)), Value(1000.0), f3_38780})})); t72179.next();) { const Value t72180 = listOf(t72179.now()); Value lo_38800 = element(t72180, 0.0); Value hi_38801 = element(t72180, 1.0); Value c2_38802 = element(t72180, 2.0);
{
Value q2_38803 = f4503(lo_38800, hi_38801, p_38779);
if (less(lengthOf(q2_38803, SITE(44278)), Value(2.0), 1)) {
(void)f4507(q2_38803, c2_38802, S03_38740, S110_38741, step5_38745, P15_38738, at19_38739, V5_38744);
}
}
}
}
} else {
(void)f4507(p_38779, f3_38780, S03_38740, S110_38741, step5_38745, P15_38738, at19_38739, V5_38744);
}
return undefined;
}
// nose 135035
double f4519(Value sd_38908, Value X_38909) { Globals& G = *now_; 
double i_38910 = std::floor((num(X_38909) / G.WIDE9_4432));

if (less(Value(f4520(i_38910, sd_38908)), X_38909, 1)) {
(i_38910 = (i_38910 - 1.0));
}
double l_38912 = f4520(i_38910, sd_38908); double u_38913 = ({ double t72289 = (num(X_38909) - l_38912); (t72289 / (f4520((i_38910 + 1.0), sd_38908) - l_38912)); });
return ((0.45 + (0.55 * num(({ const Value t72290[] = {sd_38908, Value(2007.0), Value(i_38910)}; call(G.hash_268, undefined, t72290, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_38913)), 0.7));
}
// verge5 135247
Value f4545(double s2_39178, Value i_39149, Value sc_39147, Value out10_39151) { Globals& G = *now_; 
double d_39179 = (s2_39178 - num(get(i_39149, NM(103), SITE(44546)))); Value a3_39180 = add(f4542(Value(s2_39178), sc_39147, out10_39151), Value(0.55)); double b_39181 = (({ Value t72704 = ({ const Value t72703[] = {Value(d_39179)}; call(G.slip_1485, undefined, t72703, uint32_t(1)); }); (num(t72704) * num(get(G.YARD_2000, NM(794), SITE(44547)))); }) - 1.75);
return listed({a3_39180, Value(Jmax(num(a3_39180), b_39181))});
}
// rest2 137430
Value f4595(Value s2_39586) { Globals& G = *now_; 
Value u_39587 = get(s2_39586, NM(176), SITE(45399));
if ((equal(get(u_39587, NM(1869), SITE(45400)), TX(2612)) && !truthy(get(u_39587, NM(76), SITE(45401))))) {
(void)f4595(u_39587);
}
(void)({ const bool t73660 = true; set(s2_39586, NM(76), Value(t73660), SITE(45402)); t73660; });
bool small11_39588 = (less(get(s2_39586, NM(4), SITE(45403)), Value(1.7), 0) && !truthy(get(s2_39586, NM(565), SITE(45404)))); Value mid6_39589 = ({ Value t73661 = get(u_39587, NM(129), SITE(45405)); add(t73661, Value((num(get(u_39587, NM(1074), SITE(45406))) / 2.0))); });
if (small11_39588) {
{
(void)({ const double t73662 = Jmin(num(get(s2_39586, NM(4), SITE(45407))), 1.2); set(s2_39586, NM(1074), Value(t73662), SITE(45408)); t73662; });
(void)({ const Value t73668 = ({ const Value t73663[] = {({ const Value t73664[] = {u_39587, Value(({ Value t73665 = add(get(s2_39586, NM(368), SITE(45409)), Value(0.3)); Jmin(num(t73665), num((truthy(get(u_39587, NM(565), SITE(45412))) ? get(get(u_39587, NM(565), SITE(45410)), NM(369), SITE(45411)) : Value(0.0)))); }))}; call(G.lean2_4511, undefined, t73664, uint32_t(2)); }), get(u_39587, NM(129), SITE(45413)), Value(({ Value t73667 = ({ Value t73666 = get(u_39587, NM(129), SITE(45414)); add(t73666, get(u_39587, NM(1074), SITE(45415))); }); (num(t73667) - num(get(s2_39586, NM(1074), SITE(45416)))); }))}; call(G.clamp4_264, undefined, t73663, uint32_t(3)); }); set(s2_39586, NM(129), t73668, SITE(45417)); t73668; });
if (truthy(({ const Value t73670 = get(u_39587, NM(565), SITE(45418)); !truthy(t73670) ? t73670 : Value(({ Value t73669 = get(s2_39586, NM(368), SITE(45419)); less(t73669, Value((num(get(get(u_39587, NM(565), SITE(45420)), NM(369), SITE(45421))) - 0.8)), 1); })); }))) {
(void)({ const double t73671 = (num(mid6_39589) - (num(get(s2_39586, NM(1074), SITE(45422))) / 2.0)); set(s2_39586, NM(129), Value(t73671), SITE(45423)); t73671; });
}
if (!truthy(get(u_39587, NM(565), SITE(45424)))) {
(void)({ const double t73672 = (num(mid6_39589) - (num(get(s2_39586, NM(1074), SITE(45425))) / 2.0)); set(s2_39586, NM(129), Value(t73672), SITE(45426)); t73672; });
}
return undefined;
}
}
if (truthy(({ const Value t73677 = ({ const Value t73676 = ({ const Value t73674 = get(u_39587, NM(565), SITE(45427)); !truthy(t73674) ? t73674 : Value(({ Value t73673 = get(s2_39586, NM(368), SITE(45428)); less(t73673, Value((num(get(get(u_39587, NM(565), SITE(45429)), NM(369), SITE(45430))) - 0.3)), 0); })); }); !truthy(t73676) ? t73676 : Value(({ Value t73675 = get(s2_39586, NM(4), SITE(45431)); less(t73675, Value((0.7 * num(get(u_39587, NM(4), SITE(45432))))), 0); })); }); !truthy(t73677) ? t73677 : Value(!equal(get(get(u_39587, NM(565), SITE(45433)), NM(83), SITE(45434)), TX(143))); }))) {
{
(void)({ const double t73680 = ({ Value t73679 = get(u_39587, NM(129), SITE(45435)); Jmax(num(t73679), num(({ const Value t73678[] = {u_39587, get(s2_39586, NM(368), SITE(45436))}; call(G.lean2_4511, undefined, t73678, uint32_t(2)); }))); }); set(s2_39586, NM(129), Value(t73680), SITE(45437)); t73680; });
(void)({ const double t73681 = Jmax(0.5, (num(mid6_39589) - num(get(s2_39586, NM(129), SITE(45438))))); set(s2_39586, NM(1074), Value(t73681), SITE(45439)); t73681; });
(void)({ const bool t73682 = true; set(s2_39586, NM(1876), Value(t73682), SITE(45440)); t73682; });
return undefined;
}
}
if (({ Value t73683 = get(s2_39586, NM(4), SITE(45441)); less(t73683, Value((0.82 * num(get(u_39587, NM(4), SITE(45442))))), 0); })) {
{
(void)({ const double t73686 = ({ Value t73685 = get(s2_39586, NM(1074), SITE(45443)); Jmin(num(t73685), ({ Value t73684 = get(u_39587, NM(1074), SITE(45444)); (num(t73684) * (less(get(s2_39586, NM(4), SITE(45445)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39586, NM(1074), Value(t73686), SITE(45446)); t73686; });
(void)({ const double t73687 = (num(mid6_39589) - (num(get(s2_39586, NM(1074), SITE(45447))) / 2.0)); set(s2_39586, NM(129), Value(t73687), SITE(45448)); t73687; });
}
} else {
{
(void)({ const Value t73688 = get(u_39587, NM(1074), SITE(45449)); set(s2_39586, NM(1074), t73688, SITE(45450)); t73688; });
(void)({ const Value t73689 = get(u_39587, NM(129), SITE(45451)); set(s2_39586, NM(129), t73689, SITE(45452)); t73689; });
}
}
return undefined;
}
// order 137456
Value f4596(Value l_39590) { Globals& G = *now_; 
Value g_39591 = ({ const Value t73690 = l_39590; ({ const Value t73691[] = {Value(function(w4597, "", 1, {}, 2))}; invoke(t73690, NM(70), SITE(45453), t73691, uint32_t(1)); }); });
{ double i_39595 = (num(lengthOf(g_39591, SITE(45454))) - 1.0);
for (; (i_39595 >= 0.0); (i_39595 = (i_39595 - 1.0))) {
{
Value s2_39596 = element(g_39591, i_39595);
double b_39597 = 0.0;
{ double e_39598 = (i_39595 + 1.0);
for (; ({ double t73694 = e_39598; less(Value(t73694), lengthOf(g_39591, SITE(45455)), 0); }); (e_39598 = (e_39598 + 1.0))) {
{
Value q2_39599 = element(g_39591, e_39598); Value c2_39600 = ({ const Value t73695[] = {get(s2_39596, NM(321), SITE(45456)), get(s2_39596, NM(322), SITE(45457)), get(q2_39599, NM(321), SITE(45458)), get(q2_39599, NM(322), SITE(45459))}; call(G.cross4_4505, undefined, t73695, uint32_t(4)); });
if (less(c2_39600, Value(0.2), 2)) {
continue;
}
if ((less(c2_39600, Value((0.8 * ({ Value t73696 = get(s2_39596, NM(4), SITE(45460)); Jmin(num(t73696), num(get(q2_39599, NM(4), SITE(45461)))); }))), 1) && (((equal(get(q2_39599, NM(83), SITE(45462)), TX(143)) && ({ Value t73697 = get(s2_39596, NM(140), SITE(45463)); less(t73697, Value((0.5 * num(get(q2_39599, NM(140), SITE(45464))))), 0); })) && ({ Value t73698 = get(s2_39596, NM(4), SITE(45465)); less(t73698, Value((num(get(q2_39599, NM(4), SITE(45466))) * 0.7)), 1); })) || ((equal(get(s2_39596, NM(83), SITE(45467)), TX(143)) && ({ Value t73699 = get(q2_39599, NM(140), SITE(45468)); less(t73699, Value((0.5 * num(get(s2_39596, NM(140), SITE(45469))))), 0); })) && ({ Value t73700 = get(q2_39599, NM(4), SITE(45470)); less(t73700, Value((num(get(s2_39596, NM(4), SITE(45471))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39599, NM(83), SITE(45472)), TX(143))) {
{
(void)({ const double t73702 = ({ Value t73701 = get(s2_39596, NM(1074), SITE(45473)); Jmax(num(t73701), (num(get(q2_39599, NM(1074), SITE(45474))) * 0.8)); }); set(s2_39596, NM(1074), Value(t73702), SITE(45475)); t73702; });
(void)(b_39597 = ({ double t73705 = b_39597; Jmax(t73705, num(({ Value t73704 = get(q2_39599, NM(129), SITE(45476)); add(t73704, Value((({ Value t73703 = get(q2_39599, NM(1074), SITE(45477)); (num(t73703) - num(get(s2_39596, NM(1074), SITE(45478)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73707 = ({ Value t73706 = get(q2_39599, NM(1074), SITE(45479)); Jmax(num(t73706), (num(get(s2_39596, NM(1074), SITE(45480))) * 0.8)); }); set(q2_39599, NM(1074), Value(t73707), SITE(45481)); t73707; });
(void)(b_39597 = ({ double t73710 = b_39597; Jmax(t73710, num(({ Value t73709 = get(q2_39599, NM(129), SITE(45482)); add(t73709, Value((({ Value t73708 = get(q2_39599, NM(1074), SITE(45483)); (num(t73708) - num(get(s2_39596, NM(1074), SITE(45484)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39600, Value((0.45 * num(get(s2_39596, NM(4), SITE(45485))))), 1) && !(({ Value t73711 = get(q2_39599, NM(140), SITE(45486)); less(t73711, Value((0.55 * num(get(s2_39596, NM(140), SITE(45487))))), 0); }) && ({ Value t73712 = get(q2_39599, NM(4), SITE(45488)); less(t73712, Value((0.5 * num(get(s2_39596, NM(4), SITE(45489))))), 0); })))) {
(void)(b_39597 = ({ double t73714 = b_39597; Jmax(t73714, num(add(({ Value t73713 = get(q2_39599, NM(129), SITE(45490)); add(t73713, get(q2_39599, NM(1074), SITE(45491))); }), Value(0.8)))); }));
} else {
if (((({ Value t73715 = get(q2_39599, NM(4), SITE(45492)); less(t73715, Value((0.6 * num(get(s2_39596, NM(4), SITE(45493))))), 0); }) && less(c2_39600, Value((0.8 * num(get(q2_39599, NM(4), SITE(45494))))), 1)) && ({ Value t73716 = get(q2_39599, NM(140), SITE(45495)); less(t73716, Value((0.8 * num(get(s2_39596, NM(140), SITE(45496))))), 0); }))) {
(void)({ const Value t73717 = s2_39596; set(q2_39599, NM(682), t73717, SITE(45497)); t73717; });
}
}
}
} }
(void)({ const double t73718 = b_39597; set(s2_39596, NM(129), Value(t73718), SITE(45498)); t73718; });
}
} }
for (Walk t73719(g_39591); t73719.next();) { Value q2_39601 = t73719.now();
if (truthy(({ const Value t73720 = get(q2_39601, NM(682), SITE(45499)); !truthy(t73720) ? t73720 : Value(equal(get(q2_39601, NM(129), SITE(45500)), Value(0.0))); }))) {
{
(void)({ const double t73722 = ({ Value t73721 = get(q2_39601, NM(1074), SITE(45501)); Jmin(num(t73721), (less(get(q2_39601, NM(140), SITE(45503)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39601, NM(4), SITE(45502)))) : 1.8)); }); set(q2_39601, NM(1074), Value(t73722), SITE(45504)); t73722; });
(void)({ const double t73724 = ({ Value t73723 = get(get(q2_39601, NM(682), SITE(45505)), NM(129), SITE(45506)); (num(t73723) - num(get(q2_39601, NM(1074), SITE(45507)))); }); set(q2_39601, NM(129), Value(t73724), SITE(45508)); t73724; });
}
}
}
double base11_39592 = num(({ const Value t73725 = global(NM(14), SITE(45509)); ({ Arr* t73726 = array(2); t73726->push(Value(0.0)); spread(t73726, ({ const Value t73727 = g_39591; ({ const Value t73728[] = {Value(function(w4598, "", 1, {}, 2))}; invoke(t73727, NM(16), SITE(45510), t73728, uint32_t(1)); }); })); const Value t73726r = invoke(t73725, NM(134), SITE(45511), t73726->a, uint32_t(t73726->n)); keep(t73726); t73726r; }); }));
for (Walk t73729(g_39591); t73729.next();) { Value s2_39603 = t73729.now();
(void)({ const Value t73730 = s2_39603; const Value t73732 = get(t73730, NM(129), SITE(45512)); const double t73733 = (num(t73732) - base11_39592); set(t73730, NM(129), Value(t73733), SITE(45513)); t73733; });
}

for (Walk t73734(l_39590); t73734.next();) { Value s2_39607 = t73734.now();
if (equal(get(s2_39607, NM(1869), SITE(45514)), TX(2612))) {
(void)f4599(s2_39607);
}
}
for (Walk t73735(l_39590); t73735.next();) { Value s2_39608 = t73735.now();
if (equal(get(s2_39608, NM(1869), SITE(45515)), TX(2611))) {
{
Value u_39609 = ({ const Value t73736 = g_39591; ({ const Value t73737[] = {Value(function(w4600, "", 1, {s2_39608}, 2))}; invoke(t73736, NM(208), SITE(45516), t73737, uint32_t(1)); }); });
(void)({ const double t73738 = (truthy(u_39609) ? (num(get(u_39609, NM(129), SITE(45517))) - 0.5) : 0.0); set(s2_39608, NM(129), Value(t73738), SITE(45518)); t73738; });
}
}
}
return undefined;
}
// bb 137649
double f4624(Value y_39716, Box* B14_39687, Box* D11_39688, Value o_39702, Value r5_39696, Value rise_39703, Value rear2_39705) { Globals& G = *now_; 
return ({ Value t74058 = add(add(B14_39687->v, D11_39688->v), o_39702); (num(t74058) - (num(({ const Value t74057[] = {Value(((num(y_39716) - num(get(r5_39696, NM(368), SITE(45789)))) / num(rise_39703)))}; call(G.clamp4_264, undefined, t74057, uint32_t(1)); })) * num(rear2_39705))); });
}
Value w4624(const Call& c) { (void)c; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39702 = c.fn->held_()[2]; const Value r5_39696 = c.fn->held_()[3]; const Value rise_39703 = c.fn->held_()[4]; const Value rear2_39705 = c.fn->held_()[5]; return Value(f4624(c[0], B14_39687, D11_39688, o_39702, r5_39696, rise_39703, rear2_39705)); }
// function 137710
Value w4647(const Call& c) { (void)c;   const Value p_39793 = c.fn->held_()[0]; const Value q2_39794 = c.fn->held_()[1];  Value y2_39819 = c[0]; 
return listed({y2_39819, Value(f4646(y2_39819, p_39793, q2_39794))});
}
// yy 137877
Value f4681(Value v_40026, Value xx_40016, Value t_40003, Value ax0_40010) { Globals& G = *now_; 
return ({ const Value t74303[] = {Value(f4680(xx_40016, true, t_40003)), get(t_40003, NM(369), SITE(45945)), Value(({ double t74305 = (num(v_40026) - num(xx_40016)); (t74305 / ({ const double t74304 = (num(ax0_40010) - num(xx_40016)); truthy(t74304) ? t74304 : 1.0; })); }))}; call(G.mix3_265, undefined, t74303, uint32_t(3)); });
}
// B14 140412
double f4936(Value p_41664, Value F6_41652) { Globals& G = *now_; 
return ({ double t77248 = f4935(p_41664); (t77248 - G.WIDE12_4658); });
}
Value w4936(const Call& c) { (void)c; const Value F6_41652 = c.fn->held_()[0]; return Value(f4936(c[0], F6_41652)); }
// up6 140493
double f4947(Value X_41744, Value hh_41725, double H7_41709, Value a0_41721, Value b0_41722) { 
return (f4942(X_41744, H7_41709, a0_41721, b0_41722) + 1.0);
}
Value w4947(const Call& c) { (void)c; const Value hh_41725 = c.fn->held_()[0]; const double H7_41709 = num(c.fn->held_()[1]); const Value a0_41721 = c.fn->held_()[2]; const Value b0_41722 = c.fn->held_()[3]; return Value(f4947(c[0], hh_41725, H7_41709, a0_41721, b0_41722)); }
// X 140609
double f4966(double i2_41869, double s0_41814, Value l_41826, Value P15_41809) { 
return ({ Value t77468 = add(Value(s0_41814), get(element(l_41826, i2_41869), NM(103), SITE(48174))); (num(t77468) - num(get(element(P15_41809, 0.0), NM(103), SITE(48175)))); });
}
// function 144486
Value w5126(const Call& c) { (void)c;     Value t_42792 = c[0]; 
return Value((-num(t_42792)));
}
// function 144698
Value w5185(const Call& c) { (void)c;   const Value a2_43017 = c.fn->held_()[0];  Value q2_43025 = c[0]; 
return Value(std::fabs(({ Value t79647 = element(q2_43025, 1.0); (num(t79647) - num(get(a2_43017, NM(61), SITE(49401)))); })));
}
// ink3 144786
bool f5204(double x_43188, double y_43189, Value d_43182, double sideY_42459, double kS_42458, double S44_42450) { 
return less(element(d_43182, ((((Jround(((sideY_42459 - 3.0) - (y_43189 * kS_42458))) * S44_42450) + Jround(((3.0 * kS_42458) + (x_43188 * kS_42458)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// rearOf 148121
Value f5311(Value A3_43900, Value K2_43901, Value s2_43902, Value st6_43903) { Globals& G = *now_; 
Value w_43904 = get(A3_43900, NM(4), SITE(49927)); Value T6_43905 = get(get(A3_43900, NM(1186), SITE(49928)), NM(790), SITE(49929));
if (truthy(({ const Value t80542 = ({ const Value t80538 = get(w_43904, NM(482), SITE(49930)); truthy(t80538) ? t80538 : get(w_43904, NM(1902), SITE(49931)); }); truthy(t80542) ? t80542 : Value(!truthy(({ Value t80540; t80540 = ({ const Value t80541 = T6_43905; if (t80541.none()) goto L80539; get(t80541, NM(117), SITE(49932)); }); L80539: t80540; }))); }))) {
return null;
}
Value q2_43906 = ({ const Value t80543 = w_43904; ({ const Value t80544[] = {Value((num(s2_43902) - 6.0))}; invoke(t80543, NM(497), SITE(49933), t80544, uint32_t(1)); }); }); Value t_43907 = get(A3_43900, NM(1556), SITE(49934)); Value me_43908 = ({ const Value t80545 = t_43907; ({ const Value t80546[] = {s2_43902, Value(object())}; invoke(t80545, NM(81), SITE(49935), t80546, uint32_t(2)); }); }); double sn_43909 = std::sin(num(get(me_43908, NM(60), SITE(49936)))); double cs2_43910 = std::cos(num(get(me_43908, NM(60), SITE(49937)))); Value kind3_43911 = get(({ const Value t80547 = w_43904; ({ const Value t80548[] = {s2_43902, get(st6_43903, NM(174), SITE(49938))}; invoke(t80547, NM(81), SITE(49939), t80548, uint32_t(2)); }); }), NM(695), SITE(49940)); Value M7_43912 = f883(w_43904, s2_43902); double z_43913 = ({ Value t80553 = add(Value(30.0), ({ const Value t80549[] = {({ const Value t80550 = w_43904; ({ const Value t80551[] = {s2_43902}; invoke(t80550, NM(497), SITE(49941), t80551, uint32_t(1)); }); }), get(T6_43905, NM(143), SITE(49942))}; call(G.oursAt_297, undefined, t80549, uint32_t(2)); })); (num(t80553) - num(({ const Value t80552 = get(st6_43903, NM(442), SITE(49943)); truthy(t80552) ? t80552 : Value(0.0); }))); }); Value L5_43914 = get(K2_43901, NM(207), SITE(49944));
Value R6_43915 = G.out6_4931;
{ double i_43924 = 0.0;
for (; ({ double t80555 = i_43924; less(Value(t80555), lengthOf(G.AT3_4913, SITE(49945)), 0); }); (i_43924 = (i_43924 + 1.0))) {
{
Value p_43925 = ({ const Value t80556 = t_43907; ({ const Value t80557[] = {Value((num(s2_43902) - num(({ Value t80558 = G.AT3_4913; element(t80558, i_43924); })))), G.Q5_4915}; invoke(t80556, NM(81), SITE(49946), t80557, uint32_t(2)); }); }); double dx_43926 = ({ Value t80559 = get(p_43925, NM(7), SITE(49947)); (num(t80559) - num(get(me_43908, NM(7), SITE(49948)))); }); double dz_43927 = ({ Value t80560 = get(p_43925, NM(493), SITE(49949)); (num(t80560) - num(get(me_43908, NM(493), SITE(49950)))); });
(void)({ Value t80562 = get(R6_43915, NM(7), SITE(49951)); ({ const double t80561 = ((dx_43926 * cs2_43910) + (dz_43927 * sn_43909)); put(t80562, Value(i_43924), Value(t80561)); t80561; }); });
(void)({ Value t80565 = get(R6_43915, NM(8), SITE(49954)); double t80566 = i_43924; ({ const double t80564 = ({ Value t80563 = get(p_43925, NM(8), SITE(49952)); (num(t80563) - num(get(me_43908, NM(8), SITE(49953)))); }); put(t80565, Value(t80566), Value(t80564)); t80564; }); });
}
} }
Value b_43916 = get(R6_43915, NM(1055), SITE(49955));
(void)({ const double t80567 = 0.0; set(b_43916, NM(82), Value(t80567), SITE(49956)); t80567; });
double n3_43918 = std::floor(num(add(get(q2_43906, NM(126), SITE(49957)), Value(0.02)))); double m3_43919 = std::floor(num(add(get(q2_43906, NM(302), SITE(49958)), Value(0.02)))); double mid6_43920 = ({ double t80569 = ({ double t80568 = G.OURS_289; (t80568 + (G.LANE_288 * (n3_43918 - 1.0))); }); (t80569 + G.HALF5_4914); });
(void)f5312(Value((({ double t80570 = G.OURS_289; (t80570 - G.HALF5_4914); }) + 0.15)), 0.0, MISSING, b_43916, z_43913);
(void)f5312(Value((num(({ Value t80573 = ({ Value t80572 = ({ const Value t80571[] = {q2_43906}; call(G.base_295, undefined, t80571, uint32_t(1)); }); add(t80572, Value((G.LANE_288 * (m3_43919 - 1.0)))); }); add(t80573, Value(G.HALF5_4914)); })) - 0.15)), 0.0, MISSING, b_43916, z_43913);
{ double i_43931 = 1.0;
for (; (i_43931 < n3_43918); (i_43931 = (i_43931 + 1.0))) {
(void)f5312(Value(({ double t80577 = ({ double t80576 = G.OURS_289; (t80576 + ({ double t80575 = G.LANE_288; (t80575 * i_43931); })); }); (t80577 - G.HALF5_4914); })), 1.0, MISSING, b_43916, z_43913);
} }
{ double i_43932 = 1.0;
for (; (i_43932 < m3_43919); (i_43932 = (i_43932 + 1.0))) {
(void)f5312(Value(({ Value t80582 = ({ Value t80581 = ({ const Value t80579[] = {q2_43906}; call(G.base_295, undefined, t80579, uint32_t(1)); }); add(t80581, Value(({ double t80580 = G.LANE_288; (t80580 * i_43932); }))); }); (num(t80582) - G.HALF5_4914); })), 1.0, MISSING, b_43916, z_43913);
} }
if (less(get(q2_43906, NM(1422), SITE(49959)), Value(1.2), 1)) {
{
(void)f5312(Value((mid6_43920 - 0.1)), 0.0, MISSING, b_43916, z_43913);
(void)f5312(add(add(Value(mid6_43920), get(q2_43906, NM(1422), SITE(49960))), Value(0.1)), 0.0, MISSING, b_43916, z_43913);
}
} else {
(void)({ double t80583 = (mid6_43920 + (num(get(q2_43906, NM(1422), SITE(49961))) / 2.0)); f5312(Value(t80583), (((n3_43918 > 1.0) || less(get(q2_43906, NM(1422), SITE(49962)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_43916, z_43913); });
}
(void)({ Value t80586 = get(R6_43915, NM(474), SITE(49963)); ({ const double t80585 = (z_43913 - num(({ const Value t80584[] = {q2_43906}; call(G.nearOf_298, undefined, t80584, uint32_t(1)); }))); put(t80586, Value(0.0), Value(t80585)); t80585; }); });
(void)({ Value t80589 = get(R6_43915, NM(474), SITE(49964)); ({ const double t80588 = (z_43913 - num(({ const Value t80587[] = {q2_43906}; call(G.farOf_299, undefined, t80587, uint32_t(1)); }))); put(t80589, Value(1.0), Value(t80588)); t80588; }); });
(void)({ const double t80591 = std::fabs(num(({ const Value t80590 = get(st6_43903, NM(296), SITE(49965)); truthy(t80590) ? t80590 : Value(0.0); }))); set(R6_43915, NM(296), Value(t80591), SITE(49966)); t80591; });
(void)({ const Value t80592 = s2_43902; set(R6_43915, NM(103), t80592, SITE(49967)); t80592; });
(void)({ const Value t80593 = ((n3_43918 > 1.0) ? get(M7_43912, NM(776), SITE(49968)) : get(M7_43912, NM(58), SITE(49969))); set(R6_43915, NM(1161), t80593, SITE(49970)); t80593; });
(void)({ const double t80594 = (truthy(get(A3_43900, NM(12), SITE(49971))) ? (-1.0) : 1.0); set(R6_43915, NM(1512), Value(t80594), SITE(49972)); t80594; });
(void)({ const Value t80596 = ({ const Value t80595 = get(L5_43914, NM(65), SITE(49973)); truthy(t80595) ? t80595 : Value(0.0); }); set(R6_43915, NM(65), t80596, SITE(49974)); t80596; });
(void)({ const Value t80599 = (less(get(K2_43901, NM(613), SITE(49976)), Value(0.5), 1) ? null : ({ const Value t80597 = L5_43914; ({ const Value t80598[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80597, NM(193), SITE(49975), t80598, uint32_t(1)); }); })); set(R6_43915, NM(193), t80599, SITE(49977)); t80599; });
(void)({ Value t80600 = get(get(A3_43900, NM(1186), SITE(49978)), NM(271), SITE(49979)); f5301(A3_43900, st6_43903, s2_43902, t80600, get(R6_43915, NM(1215), SITE(49980))); });
(void)({ const Value t80602 = ({ const Value t80601[] = {w_43904, s2_43902, A3_43900}; call(G.beside6_4930, undefined, t80601, uint32_t(3)); }); set(R6_43915, NM(1625), t80602, SITE(49981)); t80602; });
Value by3_43921 = get(R6_43915, NM(1625), SITE(49982));
(void)({ const Value t80606 = (truthy(({ const Value t80605 = get(by3_43921, NM(1197), SITE(49985)); !truthy(t80605) ? t80605 : lengthOf(get(by3_43921, NM(479), SITE(49986)), SITE(49987)); })) ? ({ const Value t80603 = get(by3_43921, NM(1197), SITE(49983)); ({ const Value t80604[] = {Value(function(w5313, "", 1, {L5_43914}, 2))}; invoke(t80603, NM(16), SITE(49984), t80604, uint32_t(1)); }); }) : null); set(R6_43915, NM(1985), t80606, SITE(49988)); t80606; });
(void)({ const Value t80610 = ({ const Value t80609 = get(R6_43915, NM(1985), SITE(49989)); !truthy(t80609) ? t80609 : ({ const Value t80607 = L5_43914; ({ const Value t80608[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80607, NM(193), SITE(49990), t80608, uint32_t(1)); }); }); }); set(R6_43915, NM(1733), t80610, SITE(49991)); t80610; });
(void)({ const Value t80613 = (truthy(lengthOf(get(by3_43921, NM(552), SITE(49994)), SITE(49995))) ? ({ const Value t80611 = L5_43914; ({ const Value t80612[] = {get(by3_43921, NM(97), SITE(49992))}; invoke(t80611, NM(193), SITE(49993), t80612, uint32_t(1)); }); }) : null); set(R6_43915, NM(97), t80613, SITE(49996)); t80613; });
{
Value h4_43934 = ({ const Value t80614 = get(K2_43901, NM(501), SITE(49997)); truthy(t80614) ? t80614 : Value(object()); }); Value now4_43935 = ({ const Value t80615 = get(st6_43903, NM(502), SITE(49998)); truthy(t80615) ? t80615 : Value(0.0); }); Value dt_43936 = ({ const Value t80616[] = {Value((num(now4_43935) - num(({ const Value t80617 = get(R6_43915, NM(1332), SITE(49999)); !t80617.none() ? t80617 : now4_43935; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80616, uint32_t(3)); }); Value to2_43937 = (truthy(({ const Value t80622 = get(h4_43934, NM(720), SITE(50002)); truthy(t80622) ? t80622 : get(h4_43934, NM(565), SITE(50003)); })) ? Value(0.0) : ({ const Value t80618[] = {Value((({ Value t80621 = ({ const Value t80619 = get(h4_43934, NM(489), SITE(50000)); truthy(t80619) ? t80619 : Value(0.0); }); (num(t80621) * (1.0 - num(({ const Value t80620 = get(h4_43934, NM(1102), SITE(50001)); truthy(t80620) ? t80620 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80618, uint32_t(1)); }));
(void)({ const Value t80623 = now4_43935; set(R6_43915, NM(1332), t80623, SITE(50004)); t80623; });
(void)({ const Value t80624 = R6_43915; const Value t80626 = get(t80624, NM(754), SITE(50005)); const Value t80627 = add(t80626, Value(({ double t80629 = (num(to2_43937) - num(get(R6_43915, NM(754), SITE(50006)))); (t80629 * (1.0 - std::exp(({ double t80628 = (-num(dt_43936)); (t80628 / (less(to2_43937, get(R6_43915, NM(754), SITE(50007)), 1) ? 2.0 : 14.0)); })))); }))); set(t80624, NM(754), t80627, SITE(50008)); t80627; });
if ((less(get(R6_43915, NM(754), SITE(50009)), Value(0.01), 0) && !truthy(to2_43937))) {
(void)({ const double t80630 = 0.0; set(R6_43915, NM(754), Value(t80630), SITE(50010)); t80630; });
}
(void)({ const Value t80635 = ({ const Value t80634 = get(R6_43915, NM(754), SITE(50011)); !truthy(t80634) ? t80634 : ({ const Value t80631[] = {Value(({ Value t80633 = get(R6_43915, NM(754), SITE(50012)); (num(t80633) * (0.3 + (0.7 * num(({ const Value t80632[] = {get(R6_43915, NM(296), SITE(50013)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80632, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80631, uint32_t(1)); }); }); set(R6_43915, NM(1268), t80635, SITE(50014)); t80635; });
(void)({ const Value t80636 = now4_43935; set(R6_43915, NM(219), t80636, SITE(50015)); t80636; });
}
Value l_43922 = get(R6_43915, NM(1508), SITE(50016));
(void)({ const double t80637 = 0.0; set(l_43922, NM(82), Value(t80637), SITE(50017)); t80637; });
for (Walk t80638(get(T6_43905, NM(117), SITE(50018))); t80638.next();) { Value o_43938 = t80638.now();
{
if (truthy(get(o_43938, NM(780), SITE(50019)))) {
continue;
}
double d_43939 = (({ double t80639 = (num(s2_43902) - num(get(o_43938, NM(103), SITE(50020)))); (t80639 - (num(get(o_43938, NM(85), SITE(50021))) / 2.0)); }) + 0.8);
if (((d_43939 < 1.6) || (d_43939 > G.SEEN6_4916))) {
continue;
}
(void)({ const Value t80640 = l_43922; ({ const Value t80641[] = {made(SHAPE(789), {Value(d_43939), Value((z_43913 - num(({ const Value t80642 = w_43904; ({ const Value t80643[] = {get(o_43938, NM(103), SITE(50022)), get(o_43938, NM(81), SITE(50023)), get(o_43938, NM(370), SITE(50024))}; invoke(t80642, NM(493), SITE(50025), t80643, uint32_t(3)); }); })))), ({ const Value t80644[] = {o_43938}; call(G.tall_4918, undefined, t80644, uint32_t(1)); }), (truthy(({ const Value t80646[] = {o_43938}; call(G.slim3_4919, undefined, t80646, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80645[] = {o_43938}; call(G.halfOf_1700, undefined, t80645, uint32_t(1)); })), ({ const Value t80647 = L5_43914; ({ const Value t80648[] = {({ const Value t80649[] = {({ const Value t80653 = ({ Value t80651; t80651 = ({ const Value t80652 = get(o_43938, NM(1223), SITE(50026)); if (t80652.none()) goto L80650; get(t80652, NM(186), SITE(50027)); }); L80650: t80651; }); truthy(t80653) ? t80653 : get(o_43938, NM(193), SITE(50028)); })}; call(G.hex10_4917, undefined, t80649, uint32_t(1)); })}; invoke(t80647, NM(193), SITE(50029), t80648, uint32_t(1)); }); }), Value(less(get(o_43938, NM(370), SITE(50030)), Value(0.0), 1)), ({ const Value t80654 = get(o_43938, NM(392), SITE(50031)); truthy(t80654) ? t80654 : Value(0.0); }), ({ const Value t80655[] = {o_43938}; call(G.slim3_4919, undefined, t80655, uint32_t(1)); }), (truthy(({ const Value t80658 = ({ const Value t80657 = get(o_43938, NM(653), SITE(50033)); !truthy(t80657) ? t80657 : Value(({ Value t80656 = get(o_43938, NM(1986), SITE(50034)); !equal(t80656, ({ 0.0; undefined; })); })); }); !truthy(t80658) ? t80658 : Value((Jmod((num(get(o_43938, NM(1986), SITE(50035))) * 1.5), 1.0) < 0.5)); })) ? get(o_43938, NM(653), SITE(50032)) : Value(0.0))})}; invoke(t80640, NM(2), SITE(50036), t80641, uint32_t(1)); }); });
}
}
Value u_43923 = get(R6_43915, NM(899), SITE(50037));
(void)({ const double t80659 = 0.0; set(u_43923, NM(82), Value(t80659), SITE(50038)); t80659; });
for (Walk t80660(get(({ const Value t80661[] = {w_43904}; call(G.dustOf_2526, undefined, t80661, uint32_t(1)); }), NM(117), SITE(50039))); t80660.next();) { Value p_43940 = t80660.now();
if ((equal(get(p_43940, NM(83), SITE(50040)), TX(2766)) && less(get(p_43940, NM(61), SITE(50041)), Value(0.4), 1))) {
{
double d_43941 = (num(s2_43902) - num(get(p_43940, NM(477), SITE(50042))));
if (((d_43941 > 3.0) && (d_43941 < 60.0))) {
(void)({ const Value t80662 = u_43923; ({ const Value t80663[] = {made(SHAPE(790), {Value(d_43941), Value((z_43913 - num(get(p_43940, NM(493), SITE(50043))))), Value(({ Value t80664 = get(p_43940, NM(140), SITE(50044)); Jmax(num(t80664), (num(get(p_43940, NM(61), SITE(50045))) * 0.55)); })), get(p_43940, NM(61), SITE(50046)), get(p_43940, NM(126), SITE(50047)), ({ const Value t80665 = get(p_43940, NM(186), SITE(50048)); truthy(t80665) ? t80665 : get(p_43940, NM(178), SITE(50049)); }), Value(({ Value t80667 = get(p_43940, NM(152), SITE(50050)); (num(t80667) * Jpow((1.0 - ({ Value t80666 = get(p_43940, NM(174), SITE(50051)); (num(t80666) / num(get(p_43940, NM(101), SITE(50052)))); })), 1.2)); }))})}; invoke(t80662, NM(2), SITE(50053), t80663, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_43923, SITE(50054)), Value(16.0), 1)) {
{
(void)({ const Value t80668 = u_43923; ({ const Value t80669[] = {Value(function(w5314, "", 2, {}, 2))}; invoke(t80668, NM(78), SITE(50055), t80669, uint32_t(1)); }); });
(void)({ const double t80670 = 16.0; set(u_43923, NM(82), Value(t80670), SITE(50056)); t80670; });
}
}
(void)({ const Value t80671 = u_43923; ({ const Value t80672[] = {Value(function(w5315, "", 2, {}, 2))}; invoke(t80671, NM(78), SITE(50057), t80672, uint32_t(1)); }); });
(void)({ const Value t80673 = l_43922; ({ const Value t80674[] = {Value(function(w5316, "", 2, {}, 2))}; invoke(t80673, NM(78), SITE(50058), t80674, uint32_t(1)); }); });
if (less(lengthOf(l_43922, SITE(50059)), Value(6.0), 1)) {
(void)({ const Value t80675 = l_43922; ({ const Value t80676[] = {Value(0.0), Value((num(lengthOf(l_43922, SITE(50060))) - 6.0))}; invoke(t80675, NM(526), SITE(50061), t80676, uint32_t(2)); }); });
}
(void)({ const Value t80677 = null; set(R6_43915, NM(1987), t80677, SITE(50062)); t80677; });
for (Walk t80678(({ const Value t80679 = w_43904; ({ const Value t80680[] = {Value((num(s2_43902) - 4.0)), add(s2_43902, Value(4.0)), TX(61)}; invoke(t80679, NM(100), SITE(50063), t80680, uint32_t(3)); }); })); t80678.next();) { Value t2_43948 = t80678.now();
if (((!truthy(get(t2_43948, NM(102), SITE(50064))) && less(s2_43902, get(t2_43948, NM(103), SITE(50065)), 1)) && less(s2_43902, get(t2_43948, NM(101), SITE(50066)), 0))) {
{
Value c2_43949 = ({ const Value t80681[] = {w_43904, t2_43948}; call(G.kitOf3_1017, undefined, t80681, uint32_t(2)); }); Value k_43950 = (({ Value t80682 = element(get(c2_43949, NM(189), SITE(50067)), 0.0); less(t80682, add(element(get(c2_43949, NM(189), SITE(50068)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80691 = made(SHAPE(791), {get(t2_43948, NM(103), SITE(50069)), Value((num(s2_43902) - num(get(t2_43948, NM(103), SITE(50070))))), f5317(listed({Value(44.0), Value(43.0), Value(41.0)}), k_43950), f5317((truthy(get(c2_43949, NM(1223), SITE(50073))) ? ({ const Value t80683 = get(c2_43949, NM(1223), SITE(50071)); ({ const Value t80684[] = {Value(function(w5319, "", 1, {}, 2))}; invoke(t80683, NM(16), SITE(50072), t80684, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_43950), f5317(listed({Value(38.0), Value(37.0), Value(34.0)}), k_43950), (truthy(get(c2_43949, NM(49), SITE(50076))) ? f5317(({ const Value t80685 = get(c2_43949, NM(49), SITE(50074)); ({ const Value t80686[] = {Value(function(w5320, "", 1, {}, 2))}; invoke(t80685, NM(16), SITE(50075), t80686, uint32_t(1)); }); }), k_43950) : null), get(c2_43949, NM(189), SITE(50077)), f5317(listed({Value(58.0), Value(58.0), Value(56.0)}), k_43950), ({ const Value t80687 = L5_43914; ({ const Value t80688[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80687, NM(193), SITE(50078), t80688, uint32_t(1)); }); }), Value(((z_43913 - num(({ const Value t80689[] = {q2_43906}; call(G.nearOf_298, undefined, t80689, uint32_t(1)); }))) + 1.0)), Value(((z_43913 - num(({ const Value t80690[] = {q2_43906}; call(G.farOf_299, undefined, t80690, uint32_t(1)); }))) - 1.0))}); set(R6_43915, NM(1987), t80691, SITE(50079)); t80691; });
}
}
}
(void)({ const Value t80694 = ({ const Value t80692 = L5_43914; ({ const Value t80693[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80692, NM(193), SITE(50080), t80693, uint32_t(1)); }); }); set(R6_43915, NM(228), t80694, SITE(50081)); t80694; });
(void)({ const Value t80697 = ({ const Value t80695 = L5_43914; ({ const Value t80696[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80695, NM(193), SITE(50082), t80696, uint32_t(1)); }); }); set(R6_43915, NM(176), t80697, SITE(50083)); t80697; });
return R6_43915;
}
// function 150736
Value w5341(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44121 = c[0]; 
return Value(Jround(num(({ const Value t81252[] = {n3_44121, Value(0.0), Value(255.0)}; call(G.clamp17_4993, undefined, t81252, uint32_t(3)); }))));
}
// leg2 151676
Value f5355(Value c2_44291, Value a2_44292, double i_44293, Value tint4_44294) { Globals& G = *now_; 
Value cloth4_44295 = (({ Value t81397 = tint4_44294; equal(t81397, get(get(a2_44292, NM(256), SITE(50567)), NM(49), SITE(50568))); }) ? get(get(a2_44292, NM(256), SITE(50563)), NM(204), SITE(50564)) : get(get(a2_44292, NM(256), SITE(50565)), NM(57), SITE(50566)));
(void)(tint4_44294 = get(get(a2_44292, NM(256), SITE(50569)), NM(49), SITE(50570)));
Value s2_44296 = get(a2_44292, NM(103), SITE(50571)); double r4_44297 = (truthy(i_44293) ? 1.0 : (-1.0)); double b_44298 = (3.0 + (i_44293 * 3.0)); Value f3_44299 = element(s2_44296, (b_44298 + 2.0)); double C1_44300 = std::cos(num(f3_44299)); double S110_44301 = std::sin(num(f3_44299)); double sp_44302 = (r4_44297 * 0.1);
(void)({ Value t81398 = element(s2_44296, 0.0); Value t81399 = element(s2_44296, b_44298); Value t81400 = element(s2_44296, (b_44298 + 1.0)); double t81401 = G.TH_5026; f5352(Value(0.0), t81398, t81399, t81400, Value(t81401), Value(G.SH2_5027), Value(1.0)); });
(void)({ Value t81408 = ({ const Value t81402[] = {Value(0.0), Value((r4_44297 * 0.08))}; call(G.fx_5061, undefined, t81402, uint32_t(2)); }); Value t81409 = ({ const Value t81403[] = {Value((num(element(s2_44296, 0.0)) - 0.02))}; call(G.fy_5062, undefined, t81403, uint32_t(1)); }); Value t81410 = ({ const Value t81404[] = {element(G.J3_5055, 0.0), Value(sp_44302)}; call(G.fx_5061, undefined, t81404, uint32_t(2)); }); Value t81411 = ({ const Value t81405[] = {element(G.J3_5055, 1.0)}; call(G.fy_5062, undefined, t81405, uint32_t(1)); }); Value t81412 = ({ const Value t81406[] = {element(G.J3_5055, 2.0), Value(sp_44302)}; call(G.fx_5061, undefined, t81406, uint32_t(2)); }); Value t81413 = ({ const Value t81407[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81407, uint32_t(1)); }); f5353(c2_44291, 0.125, t81408, t81409, t81410, t81411, t81412, t81413, tint4_44294, cloth4_44295); });
double q2_44303 = (G.AN_5028 * 0.55); Value bx4_44304 = add(({ Value t81414 = element(G.J3_5055, 2.0); add(t81414, Value((G.BALL_5037 * C1_44300))); }), Value((q2_44303 * S110_44301))); double by3_44305 = (num(({ Value t81415 = element(G.J3_5055, 3.0); add(t81415, Value((G.BALL_5037 * S110_44301))); })) - (q2_44303 * C1_44300)); Value bend4_44306 = ((less(f3_44299, Value((-0.05)), 0) && (by3_44305 < 0.07)) ? Value(0.0) : f3_44299);
(void)({ const Value t81416 = c2_44291; invoke(t81416, NM(119), SITE(50572), nullptr, uint32_t(0)); });
(void)({ const Value t81417 = c2_44291; ({ const Value t81418[] = {({ const Value t81419[] = {add(({ Value t81420 = element(G.J3_5055, 2.0); add(t81420, Value((G.HEEL_5033 * C1_44300))); }), Value((q2_44303 * S110_44301))), Value(sp_44302)}; call(G.fx_5061, undefined, t81419, uint32_t(2)); }), ({ const Value t81421[] = {Value((num(({ Value t81422 = element(G.J3_5055, 3.0); add(t81422, Value((G.HEEL_5033 * S110_44301))); })) - (q2_44303 * C1_44300)))}; call(G.fy_5062, undefined, t81421, uint32_t(1)); })}; invoke(t81417, NM(326), SITE(50573), t81418, uint32_t(2)); }); });
(void)({ const Value t81423 = c2_44291; ({ const Value t81424[] = {({ const Value t81425[] = {bx4_44304, Value((sp_44302 + (r4_44297 * 0.02)))}; call(G.fx_5061, undefined, t81425, uint32_t(2)); }), ({ const Value t81426[] = {Value(by3_44305)}; call(G.fy_5062, undefined, t81426, uint32_t(1)); })}; invoke(t81423, NM(276), SITE(50574), t81424, uint32_t(2)); }); });
(void)({ const Value t81427 = c2_44291; ({ const Value t81428[] = {({ const Value t81429[] = {add(bx4_44304, Value((({ double t81430 = G.TOE_5034; (t81430 - G.BALL_5037); }) * std::cos(num(bend4_44306))))), Value((sp_44302 + (r4_44297 * 0.03)))}; call(G.fx_5061, undefined, t81429, uint32_t(2)); }), ({ const Value t81431[] = {Value((by3_44305 + (({ double t81432 = G.TOE_5034; (t81432 - G.BALL_5037); }) * std::sin(num(bend4_44306)))))}; call(G.fy_5062, undefined, t81431, uint32_t(1)); })}; invoke(t81427, NM(276), SITE(50575), t81428, uint32_t(2)); }); });
(void)({ const double t81435 = ({ double t81434 = ({ double t81433 = (less(G.Fk_5058, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81433, (0.075 * num(G.Fk_5058))); }); (t81434 + (less(G.Fk_5058, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44291, NM(290), Value(t81435), SITE(50576)); t81435; });
(void)({ const Value t81436 = (less(G.Fk_5058, Value(14.0), 0) ? get(get(a2_44292, NM(256), SITE(50577)), NM(1897), SITE(50578)) : tint4_44294); set(c2_44291, NM(289), t81436, SITE(50579)); t81436; });
(void)({ const Value t81437 = c2_44291; invoke(t81437, NM(291), SITE(50580), nullptr, uint32_t(0)); });
if (less(G.Fk_5058, Value(14.0), 3)) {
{
(void)({ const double t81438 = (0.075 * num(G.Fk_5058)); set(c2_44291, NM(290), Value(t81438), SITE(50581)); t81438; });
(void)({ const Value t81439 = get(get(a2_44292, NM(256), SITE(50582)), NM(1897), SITE(50583)); set(c2_44291, NM(289), t81439, SITE(50584)); t81439; });
(void)({ const Value t81440 = c2_44291; invoke(t81440, NM(291), SITE(50585), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164483
Value w5467(const Call& c) { (void)c;   Box* m3_45036 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45045 = c[0]; 
return Value(({ Value t82913 = get(m3_45036->v, NM(2059), SITE(51614)); less(t82913, element(q2_45045, 0.0), 0); }));
}
// function 164937
Value w5508(const Call& c) { (void)c;     Value q2_45295 = c[0]; 
return element(q2_45295, 0.0);
}
// function 170692
Value w5618(const Call& c) { (void)c;   const Value mine7_45770 = c.fn->held_()[0]; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45772 = c[0]; 
return Value(!truthy(f5617(x_45772, FAULTS2_45462)));
}
// annul 172311
Value w5729(const Call& c) { (void)c;   const Value need3_46024 = c.fn->held_()[0]; const Value pay3_46026 = c.fn->held_()[1];  Value s2_46123 = c[0]; 
Value e_46124 = get(s2_46123, NM(2240), SITE(53801)); Value q2_46125 = ({ Value t85105; t85105 = ({ const Value t85106 = get(s2_46123, NM(2075), SITE(53802)); if (t85106.none()) goto L85104; get(t85106, NM(219), SITE(53803)); }); L85104: t85105; });
(void)({ const Value t85107[] = {Value(equal(({ Value t85109; t85109 = ({ const Value t85110 = e_46124; if (t85110.none()) goto L85108; get(t85110, NM(83), SITE(53804)); }); L85108: t85109; }), TX(3297))), TX(3299)}; call(need3_46024, undefined, t85107, uint32_t(2)); });
(void)eraseName(e_46124, NM(176));
if (!equal(get(e_46124, NM(1912), SITE(53805)), TX(2396))) {
return Value(true);
}
(void)({ const Value t85111 = Value(array()); set(s2_46123, NM(2239), t85111, SITE(53806)); t85111; });
(void)({ const Value t85112[] = {s2_46123, get(e_46124, NM(2234), SITE(53807)), TX(3298)}; call(pay3_46026, undefined, t85112, uint32_t(3)); });
if (truthy(get(e_46124, NM(2202), SITE(53808)))) {
(void)eraseAt(get(get(s2_46123, NM(2075), SITE(53809)), NM(2236), SITE(53810)), get(get(e_46124, NM(2202), SITE(53811)), NM(152), SITE(53812)));
}
(void)({ const Value t85113 = null; set(s2_46123, NM(2240), t85113, SITE(53813)); t85113; });
({ const Value t85114 = s2_46123; const Value t85116 = get(t85114, NM(2173), SITE(53814)); const double t85117 = (num(t85116) + 1.0); set(t85114, NM(2173), Value(t85117), SITE(53815)); t85117; });
if (truthy(({ const bool t85118 = !truthy(q2_46125); t85118 ? Value(t85118) : get(q2_46125, NM(1756), SITE(53816)); }))) {
{
(void)({ const Value t85119 = null; set(get(s2_46123, NM(2075), SITE(53817)), NM(219), t85119, SITE(53818)); t85119; });
return Value(false);
}
}
(void)({ const double t85120 = 1.0; set(q2_46125, NM(1756), Value(t85120), SITE(53819)); t85120; });
return Value(true);
}
// grid 172431
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46036 = c.fn->held_()[0]; const Value D11_46020 = c.fn->held_()[1];  Value s2_46194 = c[0]; 
Value e_46195 = get(s2_46194, NM(2240), SITE(54042)); Value c2_46196 = ({ const Value t85370[] = {s2_46194, get(e_46195, NM(2237), SITE(54043))}; call(own9_46036, undefined, t85370, uint32_t(2)); }); Value C7_46197 = ({ Value t85371 = G.CIRCLES_5684; element(t85371, get(e_46195, NM(104), SITE(54044))); });
return made(SHAPE(899), {TX(3333), ({ const Value t85372[] = {get(e_46195, NM(80), SITE(54045))}; call(G.courseIn_5699, undefined, t85372, uint32_t(1)); }), C7_46197, get(e_46195, NM(104), SITE(54046)), get(c2_46196, NM(495), SITE(54047)), ({ const Value t85373 = D11_46020; ({ const Value t85374[] = {c2_46196}; invoke(t85373, NM(2172), SITE(54048), t85374, uint32_t(1)); }); }), c2_46196, get(e_46195, NM(91), SITE(54049)), glue({get(e_46195, NM(576), SITE(54050)), TX(2834), get(C7_46197, NM(91), SITE(54051))}), get(C7_46197, NM(1139), SITE(54052)), get(e_46195, NM(1913), SITE(54053)), (truthy(get(e_46195, NM(1913), SITE(54056))) ? get(({ Value t85375 = G.MEET_5685; element(t85375, get(e_46195, NM(1913), SITE(54054))); }), NM(1291), SITE(54055)) : TX(2)), ({ const Value t85376 = get(e_46195, NM(2202), SITE(54057)); truthy(t85376) ? t85376 : null; }), ({ const Value t85377 = get(e_46195, NM(2233), SITE(54058)); ({ const Value t85378[] = {Value(function(w5749, "", 1, {D11_46020, s2_46194}, 2))}; invoke(t85377, NM(16), SITE(54059), t85378, uint32_t(1)); }); }), get(e_46195, NM(484), SITE(54060)), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85379 = D11_46020; ({ const Value t85380[] = {TX(3334), listed({TX(3335)}), made(SHAPE(850), {TX(3336)})}; invoke(t85379, NM(1252), SITE(54061), t85380, uint32_t(3)); }); })})})})});
}
// function 174563
Value w5882(const Call& c) { (void)c;     Value x_46671 = c[0]; 
return get(x_46671, NM(126), SITE(55532));
}
// p 174684
Value f5904(Value s2_46741) { 
return ({ const Value t87256 = ({ Value t87254; t87254 = ({ const Value t87255 = get(s2_46741, NM(2164), SITE(55771)); if (t87255.none()) goto L87253; get(t87255, NM(2352), SITE(55772)); }); L87253: t87254; }); truthy(t87256) ? t87256 : Value(0.0); });
}
// wearRun 174835
Value f5908(Value s2_46766, Value e_46767, Value car3_46768, Value res_46769, Value start3_46770, Value notes_46771) { Globals& G = *now_; 
Value c2_46772 = ({ const Value t87463 = ({ Value t87462 = G.CARS6_5718; element(t87462, get(car3_46768, NM(495), SITE(56037))); }); truthy(t87463) ? t87463 : made(SHAPE(967), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46773 = ({ double t87472 = ({ double t87471 = ({ double t87469 = Jpow(({ Value t87467 = ({ Value t87465 = get(({ Value t87464 = G.T5_5723; element(t87464, get(car3_46768, NM(495), SITE(56038))); }), NM(2021), SITE(56039)); element(t87465, get(e_46767, NM(1450), SITE(56040))); }); (num(t87467) / num(element(get(({ Value t87466 = G.T5_5723; element(t87466, get(car3_46768, NM(495), SITE(56041))); }), NM(2021), SITE(56042)), 2.0))); }), 0.7); (t87469 * num(({ Value t87468 = G.LEVELWEAR_5758; element(t87468, get(s2_46766, NM(702), SITE(56043))); }))); }); (t87471 * num(({ const Value t87470[] = {car3_46768}; call(G.spare3_5843, undefined, t87470, uint32_t(1)); }))); }); (t87472 * (truthy(get(e_46767, NM(2059), SITE(56044))) ? 0.8 : 1.0)); }); Value ty_46774 = ({ Value t87473 = G.TYRES2_5737; element(t87473, get(get(car3_46768, NM(1844), SITE(56045)), NM(83), SITE(56046))); }); Value out10_46776 = made(SHAPE(968), {Value(false), TX(2)}); double newEng_46777 = (less(get(car3_46768, NM(1620), SITE(56047)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46778 = f5909(TX(1563), get(res_46769, NM(2000), SITE(56048)), start3_46770); double dB_46779 = f5909(TX(3005), get(res_46769, NM(2007), SITE(56049)), start3_46770); double dT_46780 = f5909(TX(3302), get(res_46769, NM(1844), SITE(56050)), start3_46770);
(void)({ const double t87483 = Jmax(0.0, ({ double t87482 = (num(get(car3_46768, NM(2000), SITE(56051))) - dE_46778); (t87482 - ({ double t87481 = (({ double t87479 = ({ double t87477 = ({ double t87475 = (num(get(c2_46772, NM(504), SITE(56052))) * k_46773); (t87475 * num(({ const Value t87474[] = {car3_46768, TX(3027)}; call(G.wearOf_5790, undefined, t87474, uint32_t(2)); }))); }); (t87477 * num(({ const Value t87476[] = {car3_46768}; call(G.mixWear_5803, undefined, t87476, uint32_t(1)); }))); }); (t87479 * num(({ const Value t87478 = get(car3_46768, NM(2138), SITE(56053)); truthy(t87478) ? t87478 : Value(1.0); }))); }) * newEng_46777); (t87481 * (truthy(({ const Value t87480 = get(e_46767, NM(1437), SITE(56054)); !truthy(t87480) ? t87480 : Value(!truthy(get(e_46767, NM(2342), SITE(56055)))); })) ? 1.5 : 1.0)); })); })); set(car3_46768, NM(2000), Value(t87483), SITE(56056)); t87483; });
(void)({ const double t87487 = Jmax(0.0, ({ double t87486 = (num(get(car3_46768, NM(2007), SITE(56057))) - dB_46779); (t87486 - ({ double t87485 = ((0.38 * k_46773) * num(get(ty_46774, NM(2366), SITE(56058)))); (t87485 * num(({ const Value t87484[] = {car3_46768, TX(178)}; call(G.wearOf_5790, undefined, t87484, uint32_t(2)); }))); })); })); set(car3_46768, NM(2007), Value(t87487), SITE(56059)); t87487; });
(void)({ const double t87489 = Jmax(0.0, ({ Value t87488 = get(car3_46768, NM(2137), SITE(56060)); (num(t87488) - ((0.85 * k_46773) * num(get(ty_46774, NM(2366), SITE(56061))))); })); set(car3_46768, NM(2137), Value(t87489), SITE(56062)); t87489; });
if (truthy(get(c2_46772, NM(2136), SITE(56063)))) {
(void)({ const double t87490 = Jmax(0.0, (num(get(car3_46768, NM(2139), SITE(56064))) - (0.35 * k_46773))); set(car3_46768, NM(2139), Value(t87490), SITE(56065)); t87490; });
}
if (truthy(get(res_46769, NM(2139), SITE(56066)))) {
(void)({ const double t87491 = 0.0; set(car3_46768, NM(2139), Value(t87491), SITE(56067)); t87491; });
}
(void)({ Value t87494 = get(car3_46768, NM(1844), SITE(56072)); ({ const double t87493 = (truthy(get(res_46769, NM(2245), SITE(56071))) ? 0.0 : Jmax(0.0, ({ Value t87492 = get(get(car3_46768, NM(1844), SITE(56068)), NM(12), SITE(56069)); (num(t87492) - Jmax((dT_46780 * 0.5), (100.0 / num(get(ty_46774, NM(1083), SITE(56070)))))); }))); set(t87494, NM(12), Value(t87493), SITE(56073)); t87493; }); });
if (less(get(res_46769, NM(2289), SITE(56074)), Value(0.0), 1)) {
{
(void)({ const double t87498 = Jmax(0.0, num(({ const Value t87495[] = {Value(({ Value t87497 = ({ const Value t87496 = get(car3_46768, NM(908), SITE(56075)); truthy(t87496) ? t87496 : Value(0.0); }); (num(t87497) - (num(get(res_46769, NM(2289), SITE(56076))) / 0.3)); }))}; call(G.r2_5704, undefined, t87495, uint32_t(1)); }))); set(car3_46768, NM(908), Value(t87498), SITE(56077)); t87498; });
(void)({ const bool t87499 = true; set(e_46767, NM(2367), Value(t87499), SITE(56078)); t87499; });
}
}
if (less(get(car3_46768, NM(1620), SITE(56079)), Value(800.0), 0)) {
(void)({ const bool t87500 = true; set(car3_46768, NM(2368), Value(t87500), SITE(56080)); t87500; });
}
if (((dE_46778 > 4.0) && !truthy(get(car3_46768, NM(2146), SITE(56081))))) {
{
(void)({ const Value t87501 = notes_46771; ({ const Value t87502[] = {TX(3661)}; invoke(t87501, NM(2), SITE(56082), t87502, uint32_t(1)); }); });
}
}
if (((dB_46779 > 4.0) && !truthy(get(car3_46768, NM(2146), SITE(56083))))) {
(void)({ const Value t87503 = notes_46771; ({ const Value t87504[] = {TX(3662)}; invoke(t87503, NM(2), SITE(56084), t87504, uint32_t(1)); }); });
}
if (truthy(({ const bool t87506 = (less(get(car3_46768, NM(2000), SITE(56085)), Value(0.0), 1) && less(get(car3_46768, NM(2000), SITE(56086)), Value(22.0), 0)); !t87506 ? Value(t87506) : ({ const Value t87505[] = {s2_46766, Value(((22.0 - num(get(car3_46768, NM(2000), SITE(56087)))) / 130.0))}; call(G.hit_5714, undefined, t87505, uint32_t(2)); }); }))) {
(void)({ const double t87507 = 0.0; set(car3_46768, NM(2000), Value(t87507), SITE(56088)); t87507; });
}
if (truthy(get(car3_46768, NM(2146), SITE(56089)))) {
{
Value t_46783 = ({ const Value t87508 = G.W8_5973; ({ const Value t87509[] = {s2_46766, car3_46768, TX(52)}; invoke(t87508, NM(2124), SITE(56090), t87509, uint32_t(3)); }); });
(void)({ const Value t87513 = glue({TX(3640), ({ const Value t87512 = get(({ Value t87510 = G.DOOMED_131; element(t87510, get(car3_46768, NM(2146), SITE(56091))); }), NM(1945), SITE(56092)); truthy(t87512) ? t87512 : get(({ Value t87511 = G.DOOMED_131; element(t87511, get(car3_46768, NM(2146), SITE(56093))); }), NM(225), SITE(56094)); }), TX(3663)}); set(out10_46776, NM(2360), t87513, SITE(56095)); t87513; });
(void)({ const bool t87514 = true; set(out10_46776, NM(1115), Value(t87514), SITE(56096)); t87514; });
(void)({ const Value t87515 = notes_46771; ({ const Value t87516[] = {t_46783}; invoke(t87515, NM(2), SITE(56097), t87516, uint32_t(1)); }); });
return out10_46776;
}
}
{
Value t_46784 = ({ const Value t87517 = G.W8_5973; ({ const Value t87518[] = {s2_46766, car3_46768}; invoke(t87517, NM(446), SITE(56098), t87518, uint32_t(2)); }); });
if (truthy(t_46784)) {
(void)({ const Value t87519 = notes_46771; ({ const Value t87520[] = {t_46784}; invoke(t87519, NM(2), SITE(56099), t87520, uint32_t(1)); }); });
}
}
for (Walk t87521(listed({listed({TX(1563), TX(1563), listed({TX(3664), TX(3665), TX(3666)})}), listed({TX(3005), TX(3005), listed({TX(3667), TX(3668)})}), listed({TX(3006), TX(3006), listed({TX(3669), TX(3670)})})})); t87521.next();) { const Value t87522 = listOf(t87521.now()); Value f3_46785 = element(t87522, 0.0); Value name_46786 = element(t87522, 1.0); Value what_46787 = element(t87522, 2.0);
if ((less(element(car3_46768, f3_46785), Value(0.0), 2) && !truthy(get(out10_46776, NM(2360), SITE(56100))))) {
{
(void)({ const Value t87523 = glue({TX(3640), name_46786, TX(3663)}); set(out10_46776, NM(2360), t87523, SITE(56101)); t87523; });
(void)({ const bool t87524 = true; set(out10_46776, NM(1115), Value(t87524), SITE(56102)); t87524; });
(void)({ const Value t87525 = notes_46771; ({ const Value t87526[] = {({ const Value t87527[] = {s2_46766, add(TX(3671), f3_46785), what_46787}; call(G.say3_5716, undefined, t87527, uint32_t(3)); })}; invoke(t87525, NM(2), SITE(56103), t87526, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46768, NM(2000), SITE(56104)), Value(0.0), 1) && less(get(car3_46768, NM(2000), SITE(56105)), Value(15.0), 0)) && !truthy(get(car3_46768, NM(1521), SITE(56106))))) {
{
(void)({ const bool t87528 = true; set(car3_46768, NM(1521), Value(t87528), SITE(56107)); t87528; });
(void)({ const Value t87529 = notes_46771; ({ const Value t87530[] = {TX(3672)}; invoke(t87529, NM(2), SITE(56108), t87530, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87532 = ({ const bool t87531 = less(get(car3_46768, NM(2139), SITE(56109)), Value(0.0), 2); !t87531 ? Value(t87531) : get(c2_46772, NM(2136), SITE(56110)); }); !truthy(t87532) ? t87532 : Value(!truthy(get(car3_46768, NM(2369), SITE(56111)))); }))) {
{
(void)({ const bool t87533 = true; set(car3_46768, NM(2369), Value(t87533), SITE(56112)); t87533; });
(void)({ const Value t87534 = notes_46771; ({ const Value t87535[] = {TX(3673)}; invoke(t87534, NM(2), SITE(56113), t87535, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87536 = get(c2_46772, NM(2136), SITE(56114)); !truthy(t87536) ? t87536 : Value(less(get(car3_46768, NM(2139), SITE(56115)), Value(0.0), 1)); }))) {
(void)({ const bool t87537 = false; set(car3_46768, NM(2369), Value(t87537), SITE(56116)); t87537; });
}
if (less(get(car3_46768, NM(2000), SITE(56117)), Value(30.0), 1)) {
(void)({ const bool t87538 = false; set(car3_46768, NM(1521), Value(t87538), SITE(56118)); t87538; });
}
if (less(get(res_46769, NM(2195), SITE(56119)), Value(0.0), 1)) {
{
(void)({ const bool t87539 = true; set(out10_46776, NM(1115), Value(t87539), SITE(56120)); t87539; });
Value l_46788 = Value(array());
(void)f5911(s2_46766, e_46767, car3_46768, num(get(res_46769, NM(2195), SITE(56121))), l_46788, out10_46776);
if (truthy(get(out10_46776, NM(2359), SITE(56122)))) {
(void)({ const double t87540 = 0.0; set(notes_46771, NM(82), Value(t87540), SITE(56123)); t87540; });
}
(void)({ const Value t87541 = l_46788; ({ const Value t87542[] = {glue({TX(3674), Value(Jround(num(get(res_46769, NM(2195), SITE(56124))))), TX(3675)})}; invoke(t87541, NM(1181), SITE(56125), t87542, uint32_t(1)); }); });
(void)({ const Value t87545 = made(SHAPE(969), {Value(Jround(num(get(res_46769, NM(2195), SITE(56126))))), Value(!!truthy(get(out10_46776, NM(2360), SITE(56127)))), ({ const Value t87543 = l_46788; ({ const Value t87544[] = {TX(67)}; invoke(t87543, NM(17), SITE(56128), t87544, uint32_t(1)); }); })}); set(e_46767, NM(2195), t87545, SITE(56129)); t87545; });
(void)({ const Value t87546 = notes_46771; ({ Arr* t87547 = array(1); spread(t87547, l_46788); const Value t87547r = invoke(t87546, NM(1181), SITE(56130), t87547->a, uint32_t(t87547->n)); keep(t87547); t87547r; }); });
}
}
return out10_46776;
}
// function 175201
Value w5935(const Call& c) { (void)c;     Value c2_46906 = c[0]; 
return Value(!truthy(get(c2_46906, NM(2322), SITE(56743))));
}
// today2 175413
Value f5959(Value s2_46962) { Globals& G = *now_; 
Value refs_46963 = ({ const Value t88391[] = {s2_46962}; call(G.refsOf_5959, undefined, t88391, uint32_t(1)); }); Value car3_46964 = ({ const Value t88398 = ({ const Value t88397 = ({ const Value t88396 = get(s2_46962, NM(2088), SITE(56971)); truthy(t88396) ? t88396 : element(({ const Value t88394 = ({ const Value t88392 = get(s2_46962, NM(1508), SITE(56972)); ({ const Value t88393[] = {Value(function(w5960, "", 1, {s2_46962}, 2))}; invoke(t88392, NM(70), SITE(56973), t88393, uint32_t(1)); }); }); ({ const Value t88395[] = {Value(function(w5961, "", 2, {}, 2))}; invoke(t88394, NM(78), SITE(56974), t88395, uint32_t(1)); }); }), 0.0); }); truthy(t88397) ? t88397 : element(get(s2_46962, NM(1508), SITE(56975)), 0.0); }); truthy(t88398) ? t88398 : null; }); Value days_46965 = Value(array()); Value asks_46966 = Value(array());
Value rows6_46967 = ({ const Value t88405 = ({ const Value t88403 = ({ const Value t88401 = ({ const Value t88399 = f5862(s2_46962); ({ const Value t88400[] = {Value(function(w5962, "", 1, {s2_46962}, 2))}; invoke(t88399, NM(16), SITE(56976), t88400, uint32_t(1)); }); }); ({ const Value t88402[] = {global(NM(332), SITE(56977))}; invoke(t88401, NM(70), SITE(56978), t88402, uint32_t(1)); }); }); ({ const Value t88404[] = {Value(function(w5963, "", 1, {refs_46963, s2_46962}, 2))}; invoke(t88403, NM(16), SITE(56979), t88404, uint32_t(1)); }); }); ({ const Value t88406[] = {Value(function(w5972, "", 2, {}, 2))}; invoke(t88405, NM(78), SITE(56980), t88406, uint32_t(1)); }); });
for (Walk t88407(listed({TX(3236), TX(3235)})); t88407.next();) { Value day17_46999 = t88407.now();
{
Value l2_47000 = ({ const Value t88408 = rows6_46967; ({ const Value t88409[] = {Value(function(w5973, "", 1, {day17_46999}, 2))}; invoke(t88408, NM(70), SITE(56981), t88409, uint32_t(1)); }); }); Value row9_47001 = Value(function(w5974, "row9", 1, {s2_46962}, 2)); Value can5_47002 = ({ const Value t88410 = l2_47000; ({ const Value t88411[] = {Value(function(w5975, "", 1, {}, 2))}; invoke(t88410, NM(70), SITE(56982), t88411, uint32_t(1)); }); });
(void)({ const Value t88412 = days_46965; ({ const Value t88413[] = {made(SHAPE(978), {day17_46999, (equal(day17_46999, TX(3236)) ? ({ const Value t88414 = get(s2_46962, NM(2269), SITE(56983)); truthy(t88414) ? t88414 : get(s2_46962, NM(2270), SITE(56984)); }) : get(s2_46962, NM(2270), SITE(56985))), (truthy(element(can5_47002, 0.0)) ? f5974(element(can5_47002, 0.0), s2_46962) : null), ({ const Value t88417 = (truthy(element(can5_47002, 0.0)) ? ({ const Value t88415 = l2_47000; ({ const Value t88416[] = {Value(function(w5976, "", 1, {can5_47002}, 2))}; invoke(t88415, NM(70), SITE(56986), t88416, uint32_t(1)); }); }) : l2_47000); ({ const Value t88418[] = {row9_47001}; invoke(t88417, NM(16), SITE(56987), t88418, uint32_t(1)); }); }), (!truthy(lengthOf(refs_46963, SITE(56991))) ? TX(3934) : (truthy(({ Value t88423; t88423 = ({ const Value t88424 = element(l2_47000, 0.0); if (t88424.none()) goto L88422; get(t88424, NM(442), SITE(56990)); }); L88422: t88423; })) ? ({ const Value t88420 = ({ const Value t88419[] = {get(element(l2_47000, 0.0), NM(442), SITE(56988))}; call(G.low6_5782, undefined, t88419, uint32_t(1)); }); ({ const Value t88421[] = {regex(TX(3935), ""), TX(2)}; invoke(t88420, NM(1654), SITE(56989), t88421, uint32_t(2)); }); }) : TX(3936)))})}; invoke(t88412, NM(2), SITE(56992), t88413, uint32_t(1)); }); });
}
}
if (truthy(get(s2_46962, NM(244), SITE(56993)))) {
(void)({ const Value t88425 = asks_46966; ({ const Value t88426[] = {made(SHAPE(979), {TX(1320), get(get(s2_46962, NM(244), SITE(56994)), NM(107), SITE(56995)), get(get(s2_46962, NM(244), SITE(56996)), NM(39), SITE(56997)), get(element(get(({ const Value t88427 = G.V4_5972; ({ const Value t88428[] = {s2_46962}; invoke(t88427, NM(2121), SITE(56998), t88428, uint32_t(1)); }); }), NM(2171), SITE(56999)), 0.0), NM(2168), SITE(57000))})}; invoke(t88425, NM(2), SITE(57001), t88426, uint32_t(1)); }); });
}
if (truthy(({ const Value t88429 = lengthOf(get(s2_46962, NM(2144), SITE(57002)), SITE(57003)); !truthy(t88429) ? t88429 : lengthOf(get(s2_46962, NM(1508), SITE(57004)), SITE(57005)); }))) {
(void)({ const Value t88430 = asks_46966; ({ const Value t88431[] = {({ Obj* t88432 = object(2); t88432->put(NM(83), TX(3937)); copyInto(t88432, ({ const Value t88435 = get(({ const Value t88433 = G.V4_5972; ({ const Value t88434[] = {s2_46962}; invoke(t88433, NM(2121), SITE(57006), t88434, uint32_t(1)); }); }), NM(2171), SITE(57007)); ({ const Value t88436[] = {Value(function(w5977, "", 1, {}, 2))}; invoke(t88435, NM(208), SITE(57008), t88436, uint32_t(1)); }); })); Value{t88432}; })}; invoke(t88430, NM(2), SITE(57009), t88431, uint32_t(1)); }); });
}
Value sat_46968 = element(days_46965, 1.0); bool none2_46969 = (!truthy(lengthOf(get(s2_46962, NM(1508), SITE(57010)), SITE(57011))) && !truthy(get(s2_46962, NM(2088), SITE(57012)))); Value l_46970 = f5844(s2_46962); Value lines7_46971 = ({ const Value t88439 = ({ Arr* t88437 = array(2); t88437->push((truthy(lengthOf(get(l_46970, NM(2325), SITE(57017)), SITE(57018))) ? glue({lengthOf(get(l_46970, NM(2325), SITE(57013)), SITE(57014)), TX(3222), (less(lengthOf(get(l_46970, NM(2325), SITE(57015)), SITE(57016)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3938)}) : TX(2))); spread(t88437, ({ const Value t88438[] = {s2_46962}; call(G.weekText_5907, undefined, t88438, uint32_t(1)); })); Value{t88437}; }); ({ const Value t88440[] = {global(NM(332), SITE(57019))}; invoke(t88439, NM(70), SITE(57020), t88440, uint32_t(1)); }); }); Value rest5_46972 = (less(lengthOf(lines7_46971, SITE(57022)), Value(2.0), 1) ? listed({element(lines7_46971, 0.0), glue({({ const Value t88441[] = {({ const Value t88442[] = {({ const Value t88444 = ({ const Value t88443[] = {s2_46962}; call(G.weekSum_5906, undefined, t88443, uint32_t(1)); }); ({ const Value t88445[] = {Value(function(w5978, "", 1, {}, 2))}; invoke(t88444, NM(16), SITE(57021), t88445, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t88442, uint32_t(1)); })}; call(G.plus_5786, undefined, t88441, uint32_t(1)); }), TX(3939)})}) : lines7_46971); Value next3_46973 = ({ const Value t88446[] = {(({ Value t88447 = get(s2_46962, NM(2121), SITE(57023)); less(t88447, Value(G.WEEKS_5701), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t88448 = object(2); t88448->put(NM(461), ({ const Value t88449 = rest5_46972; ({ const Value t88450[] = {TX(2063)}; invoke(t88449, NM(17), SITE(57024), t88450, uint32_t(1)); }); })); copyInto(t88448, ({ const Value t88451[] = {({ const Value t88452[] = {({ const Value t88454 = ({ const Value t88453[] = {s2_46962}; call(G.weekSum_5906, undefined, t88453, uint32_t(1)); }); ({ const Value t88455[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88454, NM(16), SITE(57025), t88455, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t88452, uint32_t(1)); })}; call(G.net4_5908, undefined, t88451, uint32_t(1)); })); Value{t88448}; })}; call(G.ch_5964, undefined, t88446, uint32_t(3)); });
Value lost2_46974 = ({ const Value t88461 = get(sat_46968, NM(2071), SITE(57026)); !truthy(t88461) ? t88461 : ({ Value t88457; t88457 = ({ const Value t88460 = ({ const Value t88458 = rows6_46967; ({ const Value t88459[] = {Value(function(w5980, "", 1, {sat_46968}, 2))}; invoke(t88458, NM(208), SITE(57027), t88459, uint32_t(1)); }); }); if (t88460.none()) goto L88456; get(t88460, NM(2384), SITE(57028)); }); L88456: t88457; }); });
Value main_46975 = (less(get(s2_46962, NM(2106), SITE(57038)), Value(0.0), 0) ? ({ Obj* t88462 = object(2); copyInto(t88462, ({ const Value t88463[] = {TX(3942), listed({TX(3353)})}; call(G.go_5965, undefined, t88463, uint32_t(2)); })); t88462->put(NM(461), TX(3943)); Value{t88462}; }) : (none2_46969 ? ({ Obj* t88464 = object(2); copyInto(t88464, ({ const Value t88465[] = {TX(3944), listed({TX(3945)})}; call(G.go_5965, undefined, t88465, uint32_t(2)); })); t88464->put(NM(461), glue({lengthOf(get(s2_46962, NM(1310), SITE(57029)), SITE(57030)), TX(3946)})); Value{t88464}; }) : (truthy(({ const Value t88471 = ({ const bool t88470 = !truthy(get(sat_46968, NM(1072), SITE(57036))); !t88470 ? Value(t88470) : get(sat_46968, NM(2071), SITE(57037)); }); !truthy(t88471) ? t88471 : Value(!truthy(lost2_46974)); })) ? ({ Obj* t88466 = object(2); copyInto(t88466, ({ const Value t88467[] = {get(get(sat_46968, NM(2071), SITE(57031)), NM(2169), SITE(57032)), get(get(sat_46968, NM(2071), SITE(57033)), NM(428), SITE(57034))}; call(G.go_5965, undefined, t88467, uint32_t(2)); })); t88466->put(NM(461), (truthy(({ const Value t88468 = rows6_46967; ({ const Value t88469[] = {Value(function(w5981, "", 1, {}, 2))}; invoke(t88468, NM(73), SITE(57035), t88469, uint32_t(1)); }); })) ? TX(3947) : TX(3235))); Value{t88466}; }) : next3_46973)));
Value best2_46976 = ({ const Value t88472[] = {s2_46962}; call(G.place6_5950, undefined, t88472, uint32_t(1)); }); Value work2_46977 = ({ const Value t88479 = ({ const Value t88477 = get(({ const Value t88475 = get(({ const Value t88473 = G.V4_5972; ({ const Value t88474[] = {s2_46962}; invoke(t88473, NM(2121), SITE(57039), t88474, uint32_t(1)); }); }), NM(2171), SITE(57040)); ({ const Value t88476[] = {Value(function(w5982, "", 1, {}, 2))}; invoke(t88475, NM(208), SITE(57041), t88476, uint32_t(1)); }); }), NM(2168), SITE(57042)); ({ const Value t88478[] = {Value(function(w5983, "", 1, {}, 2))}; invoke(t88477, NM(70), SITE(57043), t88478, uint32_t(1)); }); }); ({ const Value t88480[] = {Value(function(w5984, "", 1, {s2_46962}, 2))}; invoke(t88479, NM(16), SITE(57044), t88480, uint32_t(1)); }); });
Value id_46978 = ({ const Value t88481 = G.TALE_5976; ({ const Value t88482[] = {s2_46962}; invoke(t88481, NM(2201), SITE(57045), t88482, uint32_t(1)); }); }); Value tale3_46979 = ({ const Value t88486 = id_46978; !truthy(t88486) ? t88486 : ({ Obj* t88483 = object(3); copyInto(t88483, ({ const Value t88484 = G.TALE_5976; ({ const Value t88485[] = {s2_46962, id_46978}; invoke(t88484, NM(39), SITE(57046), t88485, uint32_t(2)); }); })); t88483->put(NM(2162), Value(equal(get(get(s2_46962, NM(2197), SITE(57047)), NM(2162), SITE(57048)), id_46978))); t88483->put(NM(2121), get(s2_46962, NM(2121), SITE(57049))); Value{t88483}; }); });
return made(SHAPE(980), {({ const Value t88487 = G.WAY6_5974; ({ const Value t88488[] = {s2_46962}; invoke(t88487, NM(1820), SITE(57050), t88488, uint32_t(1)); }); }), tale3_46979, ({ const Value t88489 = G.TALE_5976; ({ const Value t88490[] = {s2_46962}; invoke(t88489, NM(2116), SITE(57051), t88490, uint32_t(1)); }); }), car3_46964, (!truthy(car3_46964) ? TX(2) : (equal(get(s2_46962, NM(2088), SITE(57062)), car3_46964) ? TX(3948) : (({ Value t88503 = get(car3_46964, NM(143), SITE(57061)); less(t88503, ({ const Value t88502[] = {s2_46962}; call(G.stamp2_5821, undefined, t88502, uint32_t(1)); }), 1); }) ? TX(3949) : (truthy(get(car3_46964, NM(2133), SITE(57060))) ? TX(3950) : (((less(get(car3_46964, NM(2000), SITE(57057)), Value(0.0), 2) || less(get(car3_46964, NM(2007), SITE(57058)), Value(0.0), 2)) || less(get(car3_46964, NM(2137), SITE(57059)), Value(0.0), 2)) ? TX(3951) : (truthy(lengthOf(({ const Value t88501[] = {car3_46964}; call(G.lastRuns_5814, undefined, t88501, uint32_t(1)); }), SITE(57056))) ? glue({TX(3952), ({ const Value t88491[] = {({ const Value t88492[] = {car3_46964}; call(G.expected_5815, undefined, t88492, uint32_t(1)); })}; call(G.sec5_5709, undefined, t88491, uint32_t(1)); }), TX(2939)}) : ({ const Value t88500 = element(({ const Value t88495 = ({ const Value t88493 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88494[] = {Value(function(w5985, "", 1, {car3_46964}, 2))}; invoke(t88493, NM(70), SITE(57052), t88494, uint32_t(1)); }); }); ({ const Value t88496[] = {Value(function(w5986, "", 1, {car3_46964}, 2))}; invoke(t88495, NM(16), SITE(57053), t88496, uint32_t(1)); }); }), 0.0); truthy(t88500) ? t88500 : (truthy(({ Value t88498; t88498 = ({ const Value t88499 = get(car3_46964, NM(2089), SITE(57054)); if (t88499.none()) goto L88497; lengthOf(t88499, SITE(57055)); }); L88497: t88498; })) ? TX(3953) : TX(3954)); }))))))), ({ const Value t88504 = asks_46966; ({ const Value t88505[] = {Value(function(w5987, "", 1, {s2_46962}, 2))}; invoke(t88504, NM(16), SITE(57063), t88505, uint32_t(1)); }); }), days_46965, work2_46977, get(s2_46962, NM(2145), SITE(57064)), (({ Value t88510 = ({ Value t88507; t88507 = ({ const Value t88508 = get(s2_46962, NM(2324), SITE(57067)); if (t88508.none()) goto L88506; get(t88508, NM(4), SITE(57068)); }); L88506: t88507; }); less(t88510, Value((num(({ const Value t88509[] = {s2_46962}; call(G.stamp2_5821, undefined, t88509, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_46962, NM(2324), SITE(57065)), NM(174), SITE(57066)) : TX(2)), main_46975, (truthy(({ const Value t88514 = ({ const bool t88513 = equal(main_46975, next3_46973); !t88513 ? Value(t88513) : lost2_46974; }); !truthy(t88514) ? t88514 : Value(!truthy(get(sat_46968, NM(1072), SITE(57075)))); })) ? ({ Obj* t88511 = object(2); copyInto(t88511, ({ const Value t88512[] = {get(get(sat_46968, NM(2071), SITE(57069)), NM(2169), SITE(57070)), get(get(sat_46968, NM(2071), SITE(57071)), NM(428), SITE(57072))}; call(G.go_5965, undefined, t88512, uint32_t(2)); })); t88511->put(NM(461), TX(3955)); Value{t88511}; }) : ((equal(main_46975, next3_46973) || (none2_46969 && !truthy(lengthOf(get(s2_46962, NM(1310), SITE(57073)), SITE(57074))))) ? null : next3_46973)), listed({listed({TX(3945), glue({lengthOf(get(s2_46962, NM(1310), SITE(57076)), SITE(57077)), TX(3956)}), TX(3957)}), listed({TX(3958), TX(3959), TX(3960)}), listed({TX(1109), (truthy(best2_46976) ? element(({ const Value t88515 = best2_46976; ({ const Value t88516[] = {TX(67)}; invoke(t88515, NM(20), SITE(57078), t88516, uint32_t(1)); }); }), 0.0) : TX(3961)), TX(3962)}), listed({TX(3353), (truthy(get(s2_46962, NM(2175), SITE(57081))) ? ({ const Value t88517[] = {Value((-num(get(get(s2_46962, NM(2175), SITE(57079)), NM(12), SITE(57080)))))}; call(G.money_5707, undefined, t88517, uint32_t(1)); }) : TX(3963)), TX(3964)}), listed({TX(3931), glue({TX(3965), ({ const Value t88523 = ({ Value t88519; t88519 = ({ const Value t88522 = ({ const Value t88520 = get(s2_46962, NM(2278), SITE(57082)); ({ const Value t88521[] = {Value((-1.0))}; invoke(t88520, NM(81), SITE(57083), t88521, uint32_t(1)); }); }); if (t88522.none()) goto L88518; get(t88522, NM(4), SITE(57084)); }); L88518: t88519; }); !t88523.none() ? t88523 : Value(1.0); })}), TX(3966)})})});
}
// function 175427
Value w5981(const Call& c) { (void)c;     Value r4_47011 = c[0]; 
return Value((equal(get(get(r4_47011, NM(806), SITE(57149)), NM(83), SITE(57150)), TX(3554)) && !truthy(get(r4_47011, NM(442), SITE(57151)))));
}
// function 176452
Value w6025(const Call& c) { (void)c;     Value q2_47208 = c[0]; 
return listed({get(q2_47208, NM(80), SITE(57480)), q2_47208});
}
// bury 176619
Value f6069(Value m3_47312, double y_47313, Value f3_47314, double rot_47315, double sc_47316, Value p_47298, Value X_47301, Value g_47302, Value k_47300) { if (missing(rot_47315)) rot_47315 = 0.0; if (missing(sc_47316)) sc_47316 = 1.0; 
return ({ const Value t89325 = p_47298; ({ const Value t89326[] = {({ const Value t89327[] = {m3_47312}; call(X_47301, undefined, t89327, uint32_t(1)); }), add(g_47302, Value((y_47313 * num(k_47300)))), Value(function(w6070, "", 1, {f3_47314, Value(rot_47315), Value(sc_47316)}, 2))}; invoke(t89325, NM(81), SITE(57631), t89326, uint32_t(3)); }); });
}
// function 176624
Value w6072(const Call& c) { (void)c;     Value p2_47321 = c[0]; 
(void)({ const Value t89336 = p2_47321; ({ const Value t89337[] = {TX(4180), TX(4181)}; invoke(t89336, NM(550), SITE(57635), t89337, uint32_t(2)); }); });
return undefined;
}
// function 177796
Value w6148(const Call& c) { (void)c;   const Value w_47616 = c.fn->held_()[0]; const Value k_47613 = c.fn->held_()[1]; const Value X_47614 = c.fn->held_()[2]; const Value P15_47611 = c.fn->held_()[3];  Value p2_47640 = c[0]; 
double L5_47641 = (num(w_47616) / num(k_47613));
(void)({ const Value t89991 = p2_47640; ({ const Value t89992[] = {Value(0.0), Value(0.0), Value(L5_47641), Value(0.2), TX(4285)}; invoke(t89991, NM(61), SITE(58064), t89992, uint32_t(5)); }); });
(void)({ const Value t89993 = p2_47640; ({ const Value t89994[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47641), Value(0.02)})}), TX(4286), Value(0.012)}; invoke(t89993, NM(117), SITE(58065), t89994, uint32_t(3)); }); });
{ double a2_47642 = (Jmod((num(({ const Value t89996[] = {get(P15_47611, NM(186), SITE(58066))}; call(X_47614, undefined, t89996, uint32_t(1)); })) / num(k_47613)), 1.5) - 1.5);
for (; (a2_47642 < L5_47641); (void)(a2_47642 = (a2_47642 + 1.5))) {
{
(void)({ const Value t89997 = p2_47640; ({ const Value t89998[] = {Value((a2_47642 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4287)}; invoke(t89997, NM(61), SITE(58067), t89998, uint32_t(5)); }); });
(void)({ const Value t89999 = p2_47640; ({ const Value t90000[] = {listed({listed({Value((a2_47642 + 0.16)), Value((-0.4))}), listed({Value((a2_47642 + 0.52)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t89999, NM(117), SITE(58068), t90000, uint32_t(3)); }); });
(void)({ const Value t90001 = p2_47640; ({ const Value t90002[] = {listed({listed({Value((a2_47642 + 0.02)), Value((-0.4))}), listed({Value((a2_47642 - 0.34)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90001, NM(117), SITE(58069), t90002, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 177952
Value w6170(const Call& c) { (void)c;   const Value p2_47704 = c.fn->held_()[0];  const Value t90180 = listOf(c[0]); Value n3_47705 = element(t90180, 0.0); Value z_47706 = element(t90180, 1.0); Value i_47707 = c[1]; 
double a2_47708 = (0.1 + (num(i_47707) * 0.2));
(void)({ const Value t90181 = p2_47704; ({ const Value t90182[] = {Value(a2_47708), Value(0.4), Value(function(w6171, "", 1, {}, 2)), Value(0.0), Value((num(z_47706) * 0.8))}; invoke(t90181, NM(664), SITE(58154), t90182, uint32_t(5)); }); });
(void)({ const Value t90183 = p2_47704; ({ const Value t90184[] = {Value((a2_47708 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4307), TX(4308), Value(0.005)}; invoke(t90183, NM(61), SITE(58155), t90184, uint32_t(7)); }); });
(void)({ const Value t90185 = p2_47704; ({ const Value t90186[] = {n3_47705, Value(a2_47708), Value(0.03), Value(0.034), TX(4309)}; invoke(t90185, NM(174), SITE(58156), t90186, uint32_t(5)); }); });
return undefined;
}
// at 178397
Value w6212(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47821 = num(c.fn->held_()[0]); const Value clear2_47822 = c.fn->held_()[1]; const Value G22_47819 = c.fn->held_()[2]; const Value d_47820 = c.fn->held_()[3]; const Value mx_47824 = c.fn->held_()[4];  Value t_47825 = c[0]; 
Value y_47826 = ({ const Value t90435[] = {Value(y02_47821), clear2_47822, ({ const Value t90436[] = {t_47825, Value(0.25), Value(2.7)}; call(G.S35_6056, undefined, t90436, uint32_t(3)); })}; call(G.mix21_6052, undefined, t90435, uint32_t(3)); }); Value x_47827 = ({ Value t90439 = get(G22_47819, NM(2134), SITE(58294)); add(t90439, Value(({ double t90438 = (num(d_47820) * 1.0); (t90438 * num(({ const Value t90437[] = {t_47825, Value(3.0), Value(4.4)}; call(G.S35_6056, undefined, t90437, uint32_t(3)); }))); }))); }); double pull2_47828 = (truthy(({ const Value t90440[] = {t_47825, Value(0.25), Value(2.7)}; call(G.on5_6057, undefined, t90440, uint32_t(3)); })) ? 1.0 : 0.0); double sw_47829 = (less(t_47825, Value(3.0), 1) ? ({ double t90441 = (0.04 * std::sin(((num(t_47825) - 3.0) * 5.0))); (t90441 * std::exp(((-(num(t_47825) - 3.0)) * 0.7))); }) : 0.0); Value m3_47830 = ({ Value t90442 = listed({listed({Value(0.0), mx_47824, TX(4391)}), listed({Value(2.9), mx_47824, TX(4391)}), listed({Value(4.4), add(mx_47824, Value((num(d_47820) * 0.35))), TX(1209)})}); f6104(t_47825, TX(3159), t90442, made(SHAPE(272), {Value((-num(d_47820)))})); });
if (less(t_47825, Value(2.8), 0)) {
(void)({ const Value t90443[] = {m3_47830, Value((({ double t90444 = (num(get(G22_47819, NM(2134), SITE(58295))) * num(d_47820)); Jmax(t90444, ((num(mx_47824) * num(d_47820)) - 0.55)); }) * num(d_47820))), t_47825}; call(G.haul3_6109, undefined, t90443, uint32_t(3)); });
}
if (truthy(({ const Value t90445[] = {t_47825, Value(2.9), Value(4.4)}; call(G.on5_6057, undefined, t90445, uint32_t(3)); }))) {
{
(void)({ const double t90446 = (-num(d_47820)); set(m3_47830, NM(370), Value(t90446), SITE(58296)); t90446; });
(void)({ const double t90447 = (((-(num(get(m3_47830, NM(7), SITE(58297))) - num(mx_47824))) * num(d_47820)) / 0.42); set(m3_47830, NM(496), Value(t90447), SITE(58298)); t90447; });
(void)({ const double t90448 = 1.0; set(m3_47830, NM(400), Value(t90448), SITE(58299)); t90448; });
(void)({ const Value t90449 = made(SHAPE(160), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_47830, NM(876), t90449, SITE(58300)); t90449; });
}
}
return made(SHAPE(1022), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_47830}), listed({({ const Value t90450[] = {G22_47819, get(G22_47819, NM(495), SITE(58301)), y_47826, x_47827, get(G22_47819, NM(542), SITE(58302)), t_47825, Value(pull2_47828), made(SHAPE(1024), {Value(sw_47829)}), d_47820}; call(G.slung_6108, undefined, t90450, uint32_t(9)); })}), (truthy(pull2_47828) ? listed({({ const Value t90451[] = {add(x_47827, Value((num(d_47820) * 0.1))), Value((({ double t90452 = (num(get(G22_47819, NM(2134), SITE(58303))) * num(d_47820)); Jmax(t90452, ((num(mx_47824) * num(d_47820)) - 0.55)); }) * num(d_47820))), t_47825}; call(G.handchain_6111, undefined, t90451, uint32_t(3)); })}) : Value(array()))});
}
// function 178788
Value w6238(const Call& c) { (void)c;   const Value d_47898 = c.fn->held_()[0]; const Value dim15_47899 = c.fn->held_()[1];  Value p2_47957 = c[0]; 
(void)({ const Value t90807 = p2_47957; ({ const Value t90808[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(652)}; invoke(t90807, NM(61), SITE(58507), t90808, uint32_t(5)); }); });
(void)({ const Value t90809 = p2_47957; ({ const Value t90810[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_47898, Value(0.4), 0) ? TX(4426) : ({ const Value t90811[] = {TX(4427)}; call(dim15_47899, undefined, t90811, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t90809, NM(61), SITE(58508), t90810, uint32_t(7)); }); });
if (less(d_47898, Value(0.4), 0)) {
(void)({ const Value t90812 = p2_47957; ({ const Value t90813[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t90812, NM(524), SITE(58509), t90813, uint32_t(5)); }); });
}
return undefined;
}
// function 179189
Value w6264(const Call& c) { (void)c;   const double c2_48026 = num(c.fn->held_()[0]); const Value W9_48030 = c.fn->held_()[1];  Value n3_48041 = c[0]; Value k_48042 = c[1]; 
return ({ Value t91168 = add(TX(4497), k_48042); double t91169 = ((c2_48026 - 0.3) + (num(k_48042) * 0.38)); f6263(t91168, t91169, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.34), Value(0.2)})}), W9_48030); });
}
// function 180734
Value w6372(const Call& c) { (void)c;   const Value u_48314 = c.fn->held_()[0]; const Value t_48313 = c.fn->held_()[1];  Value p2_48320 = c[0]; 
return f6346(p2_48320, Value(0.62), Value(1.42), u_48314, 0.98, 0.95, t_48313);
}
// ribbonAt 180759
Value f6381(Value G22_48334) { 
return listed({Value((({ double t92160 = (num(get(G22_48334, NM(166), SITE(59160))) - 1.2); Jmin(t92160, ((num(({ Value t92159 = get(get(G22_48334, NM(149), SITE(59161)), NM(7), SITE(59162)); add(t92159, get(G22_48334, NM(186), SITE(59163))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// at 180924
Value w6411(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48437 = c.fn->held_()[0]; const bool v_48438 = truthy(c.fn->held_()[1]); const Value X_48441 = c.fn->held_()[2]; const Value P15_48436 = c.fn->held_()[3]; const double dead2_48440 = num(c.fn->held_()[4]); const Value d_48435 = c.fn->held_()[5];  Value t_48447 = c[0]; 
double dx_48448 = f6408(t_48447); Value m3_48449 = ({ Value t92338 = listed({listed({Value(0.0), get(G22_48437, NM(186), SITE(59300)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48437, NM(186), SITE(59301))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value((v_48438 ? 5.7 : 4.9)), add(X_48441, Value(0.2)), (v_48438 ? TX(1563) : TX(1442)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), add(X_48441, Value(0.2)), TX(1209), made(SHAPE(272), {Value((-1.0))})})}); f6104(t_48447, TX(3154), t92338, Value(object())); }); Value helper2_48450 = (v_48438 ? null : ({ Value t92339 = listed({listed({Value(0.0), add(get(P15_48436, NM(595), SITE(59302)), Value(0.5)), TX(500)}), listed({Value(4.0), add(get(P15_48436, NM(595), SITE(59303)), Value(0.5)), TX(500)}), listed({Value(7.0), add(get(G22_48437, NM(166), SITE(59304)), Value(0.8)), TX(925)})}); f6104(t_48447, TX(4644), t92339, made(SHAPE(272), {Value((-1.0))})); }));
return made(SHAPE(1060), {made(SHAPE(1061), {Value(dx_48448), Value(less(t_48447, Value(4.5), 0)), Value((dx_48448 / num(get(get(G22_48437, NM(149), SITE(59305)), NM(61), SITE(59306))))), Value((dx_48448 / num(get(get(G22_48437, NM(149), SITE(59307)), NM(61), SITE(59308))))), Value(0.0), (v_48438 ? ({ const Value t92340[] = {t_48447, Value(5.9), Value(6.6)}; call(G.S37_6193, undefined, t92340, uint32_t(3)); }) : Value(0.0)), Value(!v_48438), Value(true), (v_48438 ? Value(0.0) : f6409(t_48447, dead2_48440)), Value(((!v_48438 || less(t_48447, Value(dead2_48440), 0)) ? (0.012 * std::sin((num(t_48447) * 40.0))) : 0.0))}), ({ const Value t92341 = listed({(truthy(get(m3_48449, NM(1135), SITE(59309))) ? null : m3_48449), helper2_48450}); ({ const Value t92342[] = {global(NM(332), SITE(59310))}; invoke(t92341, NM(70), SITE(59311), t92342, uint32_t(1)); }); }), listed({({ const Value t92343[] = {d_48435, G22_48437, (v_48438 ? Value(0.0) : f6409(t_48447, dead2_48440)), Value(dx_48448)}; call(G.ghost_6218, undefined, t92343, uint32_t(4)); }), Value(function(w6412, "", 1, {Value(v_48438), t_48447, Value(dead2_48440), G22_48437, Value(dx_48448)}, 2))}), Value(function(w6413, "fx", 2, {t_48447, Value(v_48438), G22_48437, d_48435, Value(dx_48448), Value(dead2_48440)}, 2)), listed({Value(function(w6414, "", 1, {Value(v_48438), t_48447, G22_48437}, 2))})});
}
// function 181668
Value w6603(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49129 = c[0]; 
return ({ const Value t93542[] = {p2_49129, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t93542, uint32_t(2)); });
}
// function 184370
Value w6697(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49560 = c.fn->held_()[0];  Value p_49568 = c[0]; 
return ({ const Value t94333[] = {p_49568, Value((num(get(y_49560, NM(7), SITE(60648))) - 0.36)), Value(1.72), TX(4878)}; call(G.over23_6355, undefined, t94333, uint32_t(4)); });
}
// view 184428
Value w6713(const Call& c) { (void)c;   const double cut3_49603 = num(c.fn->held_()[0]); const Value e_49600 = c.fn->held_()[1]; const Value G22_49599 = c.fn->held_()[2]; const Value a2_49601 = c.fn->held_()[3];  Value t_49605 = c[0]; 
return (less(t_49605, Value(cut3_49603), 0) ? listed({add(get(e_49600, NM(7), SITE(60719)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G22_49599, NM(394), SITE(60720)), a2_49601), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 184460
Value w6724(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49647 = c.fn->held_()[0];  Value a3_49664 = c[0]; 
return ({ const Value t94469[] = {t_49647, a3_49664, add(a3_49664, Value(0.16))}; call(G.on12_6364, undefined, t94469, uint32_t(3)); });
}
// T6 188948
Value f6776(Value q2_49902, double W9_49903, double w_49898, Value p_49889, Value k_49896) { if (missing(W9_49903)) W9_49903 = w_49898; 
return ({ const Value t94995 = p_49889; ({ const Value t94996[] = {q2_49902, k_49896, Value(W9_49903)}; invoke(t94995, NM(570), SITE(61188), t94996, uint32_t(3)); }); });
}
// function 194026
Value w6836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50096 = c[0]; 
return Value(({ Value t95670 = element(s2_50096, 1.0); less(t95670, add(get(get(get(G.S43_6761, NM(1137), SITE(61858)), NM(1556), SITE(61859)), NM(1852), SITE(61860)), Value(3.0)), 2); }));
}
// function 194166
Value w6845(const Call& c) { (void)c;   Box* id_50120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50118 = c.fn->held_()[1]; const Value key7_50119 = c.fn->held_()[2]; Box* box11_50121 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_50122 = c.fn->held_()[4];  Value e_50133 = c[0]; 
if (({ Value t95769 = get(e_50133, NM(2564), SITE(61960)); equal(t95769, id_50120->v); })) {
(void)f6843(e_50133, el2_50118, key7_50119, box11_50121, set8_50122);
}
return undefined;
}
// constructor 160
Value w6960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t97702 = c[0]; if (t97702.undef()) t97702 = Value(3.0); Value most2_50438 = t97702; Value t97703 = c[1]; if (t97703.undef()) t97703 = Value(1.7); Value least_50439 = t97703; Value t97704 = c[2]; if (t97704.undef()) t97704 = most2_50438; Value roll5_50440 = t97704; 
(void)({ const Value t97705 = most2_50438; set(self, NM(13), t97705, SITE(64076)); t97705; });
(void)({ const Value t97706 = least_50439; set(self, NM(1666), t97706, SITE(64077)); t97706; });
(void)({ const Value t97707 = roll5_50440; set(self, NM(374), t97707, SITE(64078)); t97707; });
(void)({ const Value t97708 = most2_50438; set(self, NM(3), t97708, SITE(64079)); t97708; });
(void)({ const double t97709 = 1.0; set(self, NM(152), Value(t97709), SITE(64080)); t97709; });
(void)({ const double t97710 = 0.0; set(self, NM(1154), Value(t97710), SITE(64081)); t97710; });
(void)({ const double t97711 = 0.0; set(self, NM(802), Value(t97711), SITE(64082)); t97711; });
(void)({ const double t97712 = 0.0; set(self, NM(989), Value(t97712), SITE(64083)); t97712; });
(void)({ const double t97713 = 8.0; set(self, NM(1069), Value(t97713), SITE(64084)); t97713; });
(void)({ const double t97714 = 16.0; set(self, NM(2668), Value(t97714), SITE(64085)); t97714; });
(void)({ const double t97715 = 0.0; set(self, NM(433), Value(t97715), SITE(64086)); t97715; });
(void)({ const double t97716 = 1000000000.0; set(self, NM(145), Value(t97716), SITE(64087)); t97716; });
(void)({ const double t97717 = 0.0; set(self, NM(1286), Value(t97717), SITE(64088)); t97717; });
(void)({ const bool t97718 = false; set(self, NM(2669), Value(t97718), SITE(64089)); t97718; });
(void)({ const bool t97719 = false; set(self, NM(2670), Value(t97719), SITE(64090)); t97719; });
(void)({ const double t97720 = 0.0; set(self, NM(723), Value(t97720), SITE(64091)); t97720; });
(void)({ const double t97721 = 0.0; set(self, NM(1236), Value(t97721), SITE(64092)); t97721; });
(void)({ const Value t97722 = null; set(self, NM(1305), t97722, SITE(64093)); t97722; });
(void)({ const double t97723 = 0.0; set(self, NM(2671), Value(t97723), SITE(64094)); t97723; });
(void)({ const double t97724 = 0.0; set(self, NM(1764), Value(t97724), SITE(64095)); t97724; });
(void)({ const double t97725 = 0.0; set(self, NM(126), Value(t97725), SITE(64096)); t97725; });
return self;
}
// finer 183
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50441 = (truthy(get(self, NM(2670), SITE(64099))) ? get(self, NM(374), SITE(64097)) : get(self, NM(13), SITE(64098)));
return (truthy(get(self, NM(2669), SITE(64104))) ? cap5_50441 : Value(({ double t97727 = ({ double t97726 = Jmin(num(cap5_50441), num(get(self, NM(1666), SITE(64100)))); Jmax(t97726, (num(cap5_50441) * num(get(self, NM(152), SITE(64101))))); }); (t97727 * num((truthy(get(self, NM(2670), SITE(64103))) ? get(G.WARM_37, NM(152), SITE(64102)) : Value(1.0)))); })));
}
// evened 468
Value w6982(const Call& c) { (void)c;     Box* l_50504 = box(c[0]); 
{ double n3_50505 = 0.0;
for (; (n3_50505 < 2.0); (n3_50505 = (n3_50505 + 1.0))) {
{
Value a2_50506 = l_50504->v;
(void)(l_50504->v = Value(array()));
(void)({ const Value t98039 = a2_50506; ({ const Value t98040[] = {Value(function(w6983, "", 2, {a2_50506, Value(reinterpret_cast<uint64_t>(l_50504), 0)}, 2))}; invoke(t98039, NM(21), SITE(64454), t98040, uint32_t(1)); }); });
}
} }
return l_50504->v;
}
// slim 714
Value w7014(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98283[] = {Value((num(global(NM(9), SITE(64685))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98283, uint32_t(3)); });
}
// function 744
Value w7027(const Call& c) { (void)c;     Value c2_50647 = c[0]; 
return listed({element(c2_50647, 0.0), c2_50647});
}
// pos 1229
double f7109(Value q2_51043, Value lowest_51031, Value top3_51028, Value cw_50986) { Globals& G = *now_; 
return (num(({ const Value t99189[] = {Value(({ double t99190 = (num(q2_51043) - num(lowest_51031)); (t99190 / (num(top3_51028) - num(lowest_51031))); }))}; call(G.clamp_34, undefined, t99189, uint32_t(1)); })) * num(cw_50986));
}
// live 1600
Value w7163(const Call& c) { (void)c;   const Value fuel2_51205 = c.fn->held_()[0]; const Value oilP2_51202 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value num22_51208 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value clamp64_51201 = c.fn->held_()[8]; const Value U2_51210 = c.fn->held_()[9];  Value p_51327 = c[0]; Value S44_51328 = c[1]; Value D11_51329 = c[2]; Value v_51330 = c[3]; 
Value t_51331 = get(v_51330, NM(174), SITE(65870));
(void)({ const Value t99659 = listed({({ const Value t99656[] = {t_51331, D11_51329}; call(fuel2_51205, undefined, t99656, uint32_t(2)); }), ({ const Value t99657[] = {t_51331}; call(oilP2_51202, undefined, t99657, uint32_t(1)); }), ({ const Value t99658[] = {t_51331}; call(water5_51204, undefined, t99658, uint32_t(1)); })}); ({ const Value t99660[] = {Value(function(w7164, "", 2, {p_51327}, 2))}; invoke(t99659, NM(21), SITE(65871), t99660, uint32_t(1)); }); });
(void)({ const Value t99661[] = {p_51327, get(v_51330, NM(1110), SITE(65872)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51208, undefined, t99661, uint32_t(7)); });
(void)({ Value t99664 = get(v_51330, NM(38), SITE(65873)); f7148(p_51327, t99664, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t99662 = v_51330; ({ const Value t99663[] = {TX(5528), TX(5536)}; invoke(t99662, NM(190), SITE(65874), t99663, uint32_t(2)); }); }), undefined, SOFT11_51217); });
(void)({ const Value t99665 = p_51327; ({ const Value t99666[] = {Value(69.0), Value(27.0), ({ const Value t99667[] = {Value(((-130.0) + (260.0 * num(f7153(v_51330, f7149(D11_51329, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t99667, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99665, NM(1512), SITE(65875), t99666, uint32_t(8)); }); });
(void)({ const Value t99668 = p_51327; ({ const Value t99669[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t99668, NM(349), SITE(65876), t99669, uint32_t(4)); }); });
(void)({ const Value t99670 = p_51327; ({ const Value t99671[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99670, NM(48), SITE(65877), t99671, uint32_t(5)); }); });
(void)({ const Value t99672 = p_51327; ({ const Value t99673[] = {Value((-69.0)), Value(27.0), ({ const Value t99674 = p_51327; ({ const Value t99675[] = {S44_51328, get(v_51330, NM(0), SITE(65878))}; invoke(t99674, NM(1502), SITE(65879), t99675, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t99672, NM(1512), SITE(65880), t99673, uint32_t(8)); }); });
(void)({ const Value t99676 = p_51327; ({ const Value t99677[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t99676, NM(349), SITE(65881), t99677, uint32_t(4)); }); });
(void)({ const Value t99678 = p_51327; ({ const Value t99679[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t99678, NM(48), SITE(65882), t99679, uint32_t(5)); }); });
return undefined;
}
// live 2927
Value w7265(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2];  Value p_52049 = c[0]; Value S44_52050 = c[1]; Value D11_52051 = c[2]; Value v_52052 = c[3]; 
Value t_52053 = get(v_52052, NM(174), SITE(67023)); Value N8_52054 = TX(5980); Value R03_52055 = TX(5981); Value off3_52056 = TX(5982); Value on14_52057 = listed({Value(!!truthy(get(t_52053, NM(2696), SITE(67024)))), ({ const Value t101641 = get(v_52052, NM(220), SITE(67025)); !truthy(t101641) ? t101641 : Value(less(({ const Value t101640 = get(t_52053, NM(2694), SITE(67026)); !t101640.none() ? t101640 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101643 = get(v_52052, NM(220), SITE(67027)); !truthy(t101643) ? t101643 : Value(less(({ const Value t101642 = get(t_52053, NM(2695), SITE(67028)); truthy(t101642) ? t101642 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101644 = get(self, NM(207), SITE(67029)); ({ const Value t101645[] = {Value(function(w7266, "", 2, {p_52049, v_52052, on14_52057}, 2))}; invoke(t101644, NM(21), SITE(67030), t101645, uint32_t(1)); }); });
(void)({ const Value t101646 = p_52049; ({ const Value t101647[] = {get(v_52052, NM(1110), SITE(67031)), Value(110.0), Value(39.0), Value(21.0), R03_52055, off3_52056, made(SHAPE(1331), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101646, NM(2739), SITE(67032), t101647, uint32_t(7)); }); });
(void)({ const Value t101648 = p_52049; ({ const Value t101649[] = {(truthy(get(v_52052, NM(220), SITE(67034))) ? Value(Jround(num(({ const Value t101650 = get(t_52053, NM(2585), SITE(67033)); !t101650.none() ? t101650 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52055, off3_52056, made(SHAPE(1331), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101648, NM(2739), SITE(67035), t101649, uint32_t(7)); }); });
(void)({ const Value t101651 = p_52049; ({ const Value t101652[] = {get(v_52052, NM(38), SITE(67036)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t101653 = v_52052; ({ const Value t101654[] = {R03_52055, TX(5983)}; invoke(t101653, NM(190), SITE(67037), t101654, uint32_t(2)); }); }), off3_52056, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101651, NM(2739), SITE(67038), t101652, uint32_t(7)); }); });
(void)({ const Value t101655 = p_52049; ({ const Value t101656[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101657[] = {t_52053}; call(water5_51204, undefined, t101657, uint32_t(1)); }), TX(5984)}; invoke(t101655, NM(2738), SITE(67039), t101656, uint32_t(7)); }); });
(void)({ const Value t101658 = p_52049; ({ const Value t101659[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101660[] = {Value((num(({ const Value t101661 = get(t_52053, NM(2695), SITE(67040)); truthy(t101661) ? t101661 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp64_51201, undefined, t101660, uint32_t(3)); }), TX(5984)}; invoke(t101658, NM(2738), SITE(67041), t101659, uint32_t(7)); }); });
(void)({ const Value t101662 = p_52049; ({ const Value t101663[] = {Value((-120.0)), Value((-30.0)), ({ const Value t101664[] = {Value(((-60.0) + (240.0 * num(({ const Value t101665[] = {Value((num((truthy(get(v_52052, NM(220), SITE(67043))) ? ({ const Value t101666 = get(t_52053, NM(2054), SITE(67042)); truthy(t101666) ? t101666 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp64_51201, undefined, t101665, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101664, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52054, Value(9.0)}; invoke(t101662, NM(1512), SITE(67044), t101663, uint32_t(8)); }); });
(void)({ const Value t101667 = p_52049; ({ const Value t101668[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t101667, NM(349), SITE(67045), t101668, uint32_t(4)); }); });
(void)({ const Value t101669 = p_52049; ({ const Value t101670[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t101669, NM(48), SITE(67046), t101670, uint32_t(5)); }); });
(void)({ const Value t101671 = p_52049; ({ const Value t101672[] = {Value(76.0), Value(2.0), ({ const Value t101673 = p_52049; ({ const Value t101674[] = {S44_52050, get(v_52052, NM(0), SITE(67047))}; invoke(t101673, NM(1502), SITE(67048), t101674, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52054, Value(15.0)}; invoke(t101671, NM(1512), SITE(67049), t101672, uint32_t(8)); }); });
(void)({ const Value t101675 = p_52049; ({ const Value t101676[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t101675, NM(349), SITE(67050), t101676, uint32_t(4)); }); });
(void)({ const Value t101677 = p_52049; ({ const Value t101678[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t101677, NM(48), SITE(67051), t101678, uint32_t(5)); }); });
return undefined;
}
// back 3317
Value w7302(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52297 = c[0]; Value S44_52298 = c[1]; Value D11_52299 = c[2]; 
Value W9_52300 = TX(6064); Value st6_52301 = made(SHAPE(1269), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52302 = get(p_52297, NM(7), SITE(67370));
(void)({ const Value t102251 = p_52297; ({ const Value t102252[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102253 = p_52297; ({ const Value t102254[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5724), TX(408), TX(5541)}; invoke(t102253, NM(335), SITE(67371), t102254, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102251, NM(581), SITE(67372), t102252, uint32_t(5)); }); });
(void)({ const Value t102255 = p_52297; ({ const Value t102256[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5685), TX(5517), Value(1.2)}; invoke(t102255, NM(581), SITE(67373), t102256, uint32_t(5)); }); });
for (Walk t102257(listed({Value((-60.0)), Value(60.0)})); t102257.next();) { Value X_52303 = t102257.now();
{
(void)({ const Value t102258 = p_52297; ({ const Value t102259[] = {X_52303, Value(8.0), Value(60.0), TX(676), TX(5522)}; invoke(t102258, NM(914), SITE(67374), t102259, uint32_t(5)); }); });
(void)({ const Value t102260 = p_52297; ({ const Value t102261[] = {X_52303, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102262 = p_52297; ({ const Value t102263[] = {X_52303, Value(8.0), Value(61.0)}; invoke(t102262, NM(312), SITE(67375), t102263, uint32_t(3)); }); })}; invoke(t102260, NM(48), SITE(67376), t102261, uint32_t(5)); }); });
(void)({ const Value t102264 = p_52297; ({ const Value t102265[] = {X_52303, Value(8.0), Value(59.6), Value(0.7), TX(5517)}; invoke(t102264, NM(48), SITE(67377), t102265, uint32_t(5)); }); });
}
}
(void)({ const Value t102266 = p_52297; ({ const Value t102267[] = {S44_52298, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52300, W9_52300, W9_52300}), TX(6065)})}; invoke(t102266, NM(2733), SITE(67378), t102267, uint32_t(3)); }); });
(void)({ const Value t102268 = p_52297; ({ const Value t102269[] = {S44_52298, get(S44_52298, NM(24), SITE(67379)), get(S44_52298, NM(130), SITE(67380)), Value(55.4), Value(3.2), TX(6066)}; invoke(t102268, NM(1112), SITE(67381), t102269, uint32_t(6)); }); });
(void)({ const Value t102270 = p_52297; ({ const Value t102271[] = {S44_52298, Value(41.0), Value(11.0), W9_52300, made(SHAPE(1311), {st6_52301})}; invoke(t102270, NM(2734), SITE(67382), t102271, uint32_t(5)); }); });
(void)({ const Value t102272 = p_52297; ({ const Value t102273[] = {add(add(TX(5534), get(S44_52298, NM(2735), SITE(67383))), TX(2828)), Value((-60.0)), Value(47.5), Value(6.4), TX(5533), made(SHAPE(1299), {Value(44.0)})}; invoke(t102272, NM(440), SITE(67384), t102273, uint32_t(6)); }); });
(void)({ const Value t102274 = p_52297; ({ const Value t102275[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5551), TX(5595)}; invoke(t102274, NM(154), SITE(67385), t102275, uint32_t(7)); }); });
(void)({ const Value t102276[] = {p_52297, Value(60.0), Value(8.0), Value(57.0), f7149(D11_52299, TOP17_51221, bodyOf3_51211), made(SHAPE(1322), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102277 = object(2); copyInto(t102277, st6_52301); t102277->put(NM(4), Value(0.64)); Value{t102277}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51229, undefined, t102276, uint32_t(6)); });
(void)({ const Value t102278 = p_52297; ({ const Value t102279[] = {get(U2_51210, NM(126), SITE(67386)), Value(60.0), Value(45.0), Value(6.8), TX(5533)}; invoke(t102278, NM(440), SITE(67387), t102279, uint32_t(5)); }); });
(void)({ const Value t102280 = get(self, NM(1253), SITE(67388)); ({ const Value t102281[] = {Value(function(w7303, "", 2, {clk2_51199, p_52297, W9_52300, st6_52301}, 2))}; invoke(t102280, NM(21), SITE(67389), t102281, uint32_t(1)); }); });
(void)({ const Value t102282 = p_52297; ({ const Value t102283[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5522), TX(5866), Value(0.8)}; invoke(t102282, NM(476), SITE(67390), t102283, uint32_t(8)); }); });
return undefined;
}
// function 3346
Value w7305(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52313 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52318 = c.fn->held_()[3]; const Value hub2_52319 = c.fn->held_()[4];  Value f3_52320 = c[0]; Value i_52321 = c[1]; 
const Value t102321 = listOf(element(get(self, NM(1253), SITE(67413)), i_52321)); Value X_52322 = element(t102321, 0.0); Value y_52323 = element(t102321, 1.0);
(void)({ const Value t102322 = p_52313; ({ const Value t102323[] = {X_52322, y_52323, ({ const Value t102324[] = {Value(((-56.0) + (112.0 * num(({ const Value t102325[] = {f3_52320, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102325, uint32_t(3)); })))))}; call(clk2_51199, undefined, t102324, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52318, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102322, NM(1512), SITE(67414), t102323, uint32_t(9)); }); });
(void)({ const Value t102326 = p_52313; ({ const Value t102327[] = {X_52322, y_52323, Value(5.4), hub2_52319}; invoke(t102326, NM(349), SITE(67415), t102327, uint32_t(4)); }); });
return undefined;
}
// function 3406
Value w7312(const Call& c) { (void)c;   const Value p_52352 = c.fn->held_()[0];  const Value t102412 = listOf(c[0]); Value c2_52363 = element(t102412, 0.0); Value on14_52364 = element(t102412, 1.0); Value i_52365 = c[1]; 
return ({ const Value t102415 = on14_52364; !truthy(t102415) ? t102415 : ({ const Value t102413 = p_52352; ({ const Value t102414[] = {Value(((-54.0) + (num(i_52365) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52363}; invoke(t102413, NM(476), SITE(67465), t102414, uint32_t(6)); }); }); });
}
// cap 4443
Value w7359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52637 = c[0]; Value px3_52638 = c[1]; Value py2_52639 = c[2]; Value size2_52640 = c[3]; Value color_52641 = c[4]; Value t103009 = c[5]; if (t103009.undef()) t103009 = Value(object()); Value o_52642 = t103009; 
if (({ double t103011 = (num(size2_52640) * num(get(self, NM(152), SITE(67835)))); less(Value(t103011), ({ const Value t103010 = get(o_52642, NM(123), SITE(67836)); truthy(t103010) ? t103010 : Value(7.4); }), 1); })) {
(void)({ const Value t103012 = self; ({ const Value t103013[] = {s2_52637, px3_52638, py2_52639, size2_52640, color_52641, ({ Obj* t103014 = object(2); t103014->put(NM(4), Value(500.0)); copyInto(t103014, o_52642); Value{t103014}; })}; invoke(t103012, NM(39), SITE(67837), t103013, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103015 = element(G.SIGN_146, s2_52637); !truthy(t103015) ? t103015 : Value(!equal(get(o_52642, NM(653), SITE(67838)), Value(0.0))); }))) {
{
double h4_52643 = ({ double t103016 = (num(size2_52640) * 1.35); Jmax(t103016, (8.6 / num(get(self, NM(152), SITE(67839))))); });
(void)({ const Value t103017 = self; ({ const Value t103018[] = {element(G.SIGN_146, s2_52637), add(px3_52638, Value((equal(get(o_52642, NM(265), SITE(67840)), TX(13)) ? (h4_52643 / 2.0) : 0.0))), py2_52639, Value(h4_52643), color_52641}; invoke(t103017, NM(653), SITE(67841), t103018, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 5568
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value p_53306 = c[0]; Value S44_53307 = c[1]; 
Value T6_53308 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104632 = p_53306; ({ const Value t104633[] = {T6_53308, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104632, NM(581), SITE(68886), t104633, uint32_t(5)); }); });
(void)({ const Value t104634 = p_53306; ({ const Value t104635[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104636 = p_53306; ({ const Value t104637[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4380), TX(6351), TX(6352), TX(5924)}; invoke(t104636, NM(335), SITE(68887), t104637, uint32_t(9)); }); })}; invoke(t104634, NM(581), SITE(68888), t104635, uint32_t(3)); }); });
(void)({ const Value t104638 = p_53306; ({ const Value t104639[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104640 = p_53306; ({ const Value t104641[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104640, NM(312), SITE(68889), t104641, uint32_t(3)); }); })}; invoke(t104638, NM(349), SITE(68890), t104639, uint32_t(4)); }); });
(void)({ const Value t104642 = p_53306; ({ const Value t104643[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1913)}; invoke(t104642, NM(349), SITE(68891), t104643, uint32_t(4)); }); });
(void)({ const Value t104644 = p_53306; ({ const Value t104645[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t104644, NM(914), SITE(68892), t104645, uint32_t(5)); }); });
(void)({ const Value t104646 = p_53306; ({ const Value t104647[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t104648 = p_53306; ({ const Value t104649[] = {S44_53307, Value(0.0)}; invoke(t104648, NM(1502), SITE(68893), t104649, uint32_t(2)); }); }), ({ const Value t104650 = p_53306; ({ const Value t104651[] = {S44_53307, get(S44_53307, NM(24), SITE(68894))}; invoke(t104650, NM(1502), SITE(68895), t104651, uint32_t(2)); }); })}; invoke(t104646, NM(48), SITE(68896), t104647, uint32_t(7)); }); });
(void)({ const Value t104652 = p_53306; ({ const Value t104653[] = {S44_53307, get(S44_53307, NM(24), SITE(68897)), get(S44_53307, NM(130), SITE(68898)), Value(66.0), Value(6.5), TX(6354)}; invoke(t104652, NM(1112), SITE(68899), t104653, uint32_t(6)); }); });
(void)({ const Value t104654 = p_53306; ({ const Value t104655[] = {S44_53307, Value(69.4), made(SHAPE(1355), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t104654, NM(2733), SITE(68900), t104655, uint32_t(3)); }); });
(void)({ const Value t104656 = p_53306; ({ const Value t104657[] = {S44_53307, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1296), {G.DECO_162, TX(6357)})}; invoke(t104656, NM(2734), SITE(68901), t104657, uint32_t(5)); }); });
Value x_53309 = get(p_53306, NM(7), SITE(68902));
(void)({ const Value t104658 = TX(6353); set(x_53309, NM(27), t104658, SITE(68903)); t104658; });
(void)({ const Value t104659 = x_53309; invoke(t104659, NM(119), SITE(68904), nullptr, uint32_t(0)); });
(void)({ const Value t104660 = x_53309; ({ const Value t104661[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t104660, NM(275), SITE(68905), t104661, uint32_t(5)); }); });
(void)({ const Value t104662 = x_53309; ({ const Value t104663[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t104662, NM(275), SITE(68906), t104663, uint32_t(6)); }); });
(void)({ const Value t104664 = x_53309; invoke(t104664, NM(204), SITE(68907), nullptr, uint32_t(0)); });
(void)({ const Value t104665 = p_53306; ({ const Value t104666[] = {add(TX(5781), get(S44_53307, NM(2735), SITE(68908))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104665, NM(440), SITE(68909), t104666, uint32_t(6)); }); });
(void)({ const Value t104667 = p_53306; ({ const Value t104668[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4856), TX(6358), Value(1.2)}; invoke(t104667, NM(154), SITE(68910), t104668, uint32_t(8)); }); });
(void)({ const Value t104669 = p_53306; ({ const Value t104670[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4856), TX(6358), Value(1.2)}; invoke(t104669, NM(154), SITE(68911), t104670, uint32_t(8)); }); });
(void)({ const Value t104671 = p_53306; ({ const Value t104672[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t104673 = p_53306; ({ const Value t104674[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t104673, NM(312), SITE(68912), t104674, uint32_t(3)); }); })}; invoke(t104671, NM(349), SITE(68913), t104672, uint32_t(4)); }); });
(void)({ const Value t104675 = p_53306; ({ const Value t104676[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t104677 = p_53306; ({ const Value t104678[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t104677, NM(1847), SITE(68914), t104678, uint32_t(3)); }); })}; invoke(t104675, NM(349), SITE(68915), t104676, uint32_t(4)); }); });
(void)({ const Value t104679 = p_53306; ({ const Value t104680[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t104679, NM(476), SITE(68916), t104680, uint32_t(6)); }); });
return undefined;
}
// v 7510
Value w7672(const Call& c) { (void)c;     Value t_54273 = c[0]; 
return ({ const Value t107420 = get(t_54273, NM(0), SITE(71077)); truthy(t107420) ? t107420 : Value(0.0); });
}
// bar 7525
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value p_54288 = c[0]; Value x_54289 = c[1]; Value y_54290 = c[2]; Value w_54291 = c[3]; Value h4_54292 = c[4]; Value f3_54293 = c[5]; Value on14_54294 = c[6]; Value t107426 = c[7]; if (t107426.undef()) t107426 = TX(2783); Value off3_54295 = t107426; 
(void)({ const Value t107427 = p_54288; ({ const Value t107428[] = {x_54289, y_54290, w_54291, h4_54292, off3_54295}; invoke(t107427, NM(120), SITE(71080), t107428, uint32_t(5)); }); });
(void)({ const Value t107429 = p_54288; ({ const Value t107430[] = {x_54289, y_54290, Value((num(w_54291) * num(({ const Value t107431[] = {f3_54293}; call(G.clamp3_188, undefined, t107431, uint32_t(1)); })))), h4_54292, on14_54294}; invoke(t107429, NM(120), SITE(71081), t107430, uint32_t(5)); }); });
return undefined;
}
// function 8027
Value w7733(const Call& c) { (void)c;     Value c3_54506 = c[0]; 
return Value(equal(get(c3_54506, NM(152), SITE(71440)), TX(54)));
}
// function 8268
Value w7762(const Call& c) { (void)c;     Value c2_54638 = c[0]; 
return ({ Arr* t108152 = array(4); spread(t108152, ({ const Value t108153 = get(c2_54638, NM(1280), SITE(71756)); truthy(t108153) ? t108153 : Value(array()); })); t108152->push(({ const Value t108154 = get(c2_54638, NM(178), SITE(71757)); truthy(t108154) ? t108154 : TX(2); })); t108152->push(({ const Value t108158 = ({ Value t108156; t108156 = ({ const Value t108157 = get(c2_54638, NM(154), SITE(71758)); if (t108157.none()) goto L108155; get(t108157, NM(178), SITE(71759)); }); L108155: t108156; }); truthy(t108158) ? t108158 : TX(2); })); spread(t108152, ({ const Value t108162 = ({ Value t108160; t108160 = ({ const Value t108161 = get(c2_54638, NM(2785), SITE(71760)); if (t108161.none()) goto L108159; get(t108161, NM(178), SITE(71761)); }); L108159: t108160; }); truthy(t108162) ? t108162 : Value(array()); })); Value{t108152}; });
}
// function 8959
Value w7853(const Call& c) { (void)c;     Value p_55012 = c[0]; 
return Value(less(element(p_55012, 1.0), Value(0.999), 0));
}
// function 10210
Value w7940(const Call& c) { Globals& G = *now_; (void)c;     const Value t110275 = listOf(c[0]); Value m3_55584 = element(t110275, 0.0); Value d_55585 = element(t110275, 1.0); 
return listed({add(TX(6836), m3_55584), ({ const Value t110276[] = {Value(34.0), glue({TX(6837), d_55585, TX(3001)})}; call(G.pic_352, undefined, t110276, uint32_t(2)); })});
}
// function 11303
Value w8064(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56075 = c.fn->held_()[0];  Value s2_56085 = c[0]; 
for (Walk t111210(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111210.next();) { Value x_56086 = t111210.now();
(void)({ const Value t111211[] = {K2_56075, listed({x_56086, Value(92.0), Value((num(s2_56085) * 60.0))}), listed({x_56086, Value(194.0), Value((num(s2_56085) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111211, uint32_t(5)); });
}
(void)({ const Value t111212[] = {K2_56075, listed({Value((-171.0)), Value(122.0), Value((num(s2_56085) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56085) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111212, uint32_t(5)); });
(void)({ const Value t111213[] = {K2_56075, listed({Value((-30.0)), Value(122.0), Value((num(s2_56085) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56085) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111213, uint32_t(5)); });
return undefined;
}
// ov3 11330
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value x_56107 = c[0]; Value y_56108 = c[1]; Value a2_56109 = c[2]; Value t111237 = c[3]; if (t111237.undef()) t111237 = a2_56109; Value b_56110 = t111237; 
return glue({TX(89), ({ const Value t111238[] = {Value((num(x_56107) - num(a2_56109)))}; call(G.N2_442, undefined, t111238, uint32_t(1)); }), TX(1), ({ const Value t111239[] = {y_56108}; call(G.N2_442, undefined, t111239, uint32_t(1)); }), TX(6931), ({ const Value t111240[] = {a2_56109}; call(G.N2_442, undefined, t111240, uint32_t(1)); }), TX(1), ({ const Value t111241[] = {b_56110}; call(G.N2_442, undefined, t111241, uint32_t(1)); }), TX(2757), ({ const Value t111242[] = {Value((2.0 * num(a2_56109)))}; call(G.N2_442, undefined, t111242, uint32_t(1)); }), TX(6932), ({ const Value t111243[] = {a2_56109}; call(G.N2_442, undefined, t111243, uint32_t(1)); }), TX(1), ({ const Value t111244[] = {b_56110}; call(G.N2_442, undefined, t111244, uint32_t(1)); }), TX(2757), ({ const Value t111245[] = {Value(((-2.0) * num(a2_56109)))}; call(G.N2_442, undefined, t111245, uint32_t(1)); }), TX(6905)});
}
// nose 12798
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56407 = c[0]; 
(void)({ Value t112680 = ({ const Value t112679[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t112679, uint32_t(4)); }); f97(P15_56407, t112680, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112681 = P15_56407; ({ const Value t112682[] = {TX(143), ({ const Value t112683[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t112683, uint32_t(4)); })}; invoke(t112681, NM(133), SITE(74374), t112682, uint32_t(2)); }); });
Value d_56408 = ({ const Value t112684[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112684, uint32_t(7)); });
(void)({ const Value t112685[] = {P15_56407, d_56408, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t112685, uint32_t(4)); });
(void)({ const Value t112686[] = {P15_56407, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t112686, uint32_t(9)); });
(void)({ const Value t112687[] = {P15_56407, ({ const Value t112688[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112688, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t112687, uint32_t(4)); });
(void)({ const Value t112689 = P15_56407; ({ const Value t112690[] = {({ const Value t112691[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112691, uint32_t(4)); }), TX(70)}; invoke(t112689, NM(129), SITE(74375), t112690, uint32_t(2)); }); });
(void)f107(P15_56407, 72.0, 52.0, 4.0);
return undefined;
}
// lid 13159
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56472 = c[0]; 
(void)({ const Value t113151 = P15_56472; ({ const Value t113152[] = {({ const Value t113153[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113153, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113151, NM(116), SITE(74513), t113152, uint32_t(3)); }); });
return undefined;
}
// first 14150
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56636 = c[0]; Value back6_56637 = c[1]; 
if (truthy(back6_56637)) {
{
(void)({ const Value t114034 = P15_56636; ({ const Value t114035[] = {({ const Value t114036[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114036, uint32_t(5)); }), TX(165)}; invoke(t114034, NM(116), SITE(74769), t114035, uint32_t(2)); }); });
(void)({ const Value t114037 = P15_56636; ({ const Value t114038[] = {({ const Value t114039[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114039, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114037, NM(127), SITE(74770), t114038, uint32_t(4)); }); });
}
}
(void)({ const Value t114040[] = {P15_56636, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114040, uint32_t(3)); });
(void)({ const Value t114041 = P15_56636; ({ const Value t114042[] = {({ const Value t114043[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114043, uint32_t(5)); }), TX(165)}; invoke(t114041, NM(129), SITE(74771), t114042, uint32_t(2)); }); });
return undefined;
}
// nose 14786
Value w8336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56769 = c[0]; 
(void)({ Value t114749 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56769, t114749, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t114750 = P15_56769; ({ const Value t114751[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t114750, NM(117), SITE(74993), t114751, uint32_t(4)); }); });
(void)({ const Value t114752 = P15_56769; ({ const Value t114753[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t114752, NM(128), SITE(74994), t114753, uint32_t(4)); }); });
for (Walk t114754(listed({Value(0.0)})); t114754.next();) { Value x_56771 = t114754.now();
(void)({ const Value t114755 = P15_56769; ({ const Value t114756[] = {({ const Value t114757[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t114757, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t114755, NM(116), SITE(74995), t114756, uint32_t(3)); }); });
}
for (Walk t114758(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t114758.next();) { Value x_56772 = t114758.now();
(void)({ const Value t114759 = P15_56769; ({ const Value t114760[] = {({ const Value t114761[] = {Value((num(x_56772) - 5.0)), Value(346.0), add(x_56772, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t114761, uint32_t(5)); }), TX(149)}; invoke(t114759, NM(116), SITE(74996), t114760, uint32_t(2)); }); });
}
(void)({ Value t114763 = ({ const Value t114762[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t114762, uint32_t(4)); }); f97(P15_56769, t114763, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114764 = P15_56769; ({ const Value t114765[] = {({ const Value t114766[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t114766, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t114764, NM(128), SITE(74997), t114765, uint32_t(4)); }); });
(void)({ const Value t114767 = P15_56769; ({ const Value t114768[] = {TX(143), ({ const Value t114769[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t114769, uint32_t(4)); })}; invoke(t114767, NM(133), SITE(74998), t114768, uint32_t(2)); }); });
Value g_56770 = ({ const Value t114770[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114770, uint32_t(7)); });
(void)({ const Value t114771[] = {P15_56769, g_56770, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t114771, uint32_t(4)); });
(void)({ const Value t114772[] = {P15_56769, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t114772, uint32_t(9)); });
(void)({ const Value t114773 = P15_56769; ({ const Value t114774[] = {g_56770, Value(1.2), TX(152), Value(0.9)}; invoke(t114773, NM(117), SITE(74999), t114774, uint32_t(4)); }); });
(void)({ const Value t114775[] = {P15_56769, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7233, undefined, t114775, uint32_t(6)); });
(void)({ const Value t114776 = P15_56769; ({ const Value t114777[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t114776, NM(136), SITE(75000), t114777, uint32_t(4)); }); });
(void)({ const Value t114778 = P15_56769; ({ const Value t114779[] = {({ const Value t114780[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t114780, uint32_t(4)); }), TX(70)}; invoke(t114778, NM(129), SITE(75001), t114779, uint32_t(2)); }); });
(void)f107(P15_56769, 94.0, 50.0, 4.4);
return undefined;
}
// mooncar 15386
Value w8369(const Call& c) { (void)c;     Value q2_56905 = c[0]; 
return f109(({ Obj* t115589 = object(4); t115589->put(NM(152), Value(0.7)); t115589->put(NM(138), Value(100.0)); copyInto(t115589, q2_56905); t115589->put(NM(147), ({ Obj* t115590 = object(2); t115590->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115590, ({ const Value t115591 = get(q2_56905, NM(147), SITE(75335)); truthy(t115591) ? t115591 : Value(object()); })); Value{t115590}; })); Value{t115589}; }));
}
// bonnet 16935
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57220 = c[0]; 
Value d_57221 = ({ const Value t117862[] = {TX(7590)}; call(G.s_576, undefined, t117862, uint32_t(1)); });
(void)({ const Value t117863 = P15_57220; ({ const Value t117864[] = {d_57221}; invoke(t117863, NM(116), SITE(76078), t117864, uint32_t(1)); }); });
(void)({ const Value t117865 = P15_57220; ({ const Value t117866[] = {d_57221, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117865, NM(127), SITE(76079), t117866, uint32_t(4)); }); });
return undefined;
}
// bonnet 18054
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57518 = c[0]; 
Value d_57519 = ({ const Value t120145[] = {TX(8019)}; call(G.s_576, undefined, t120145, uint32_t(1)); });
(void)({ const Value t120146 = P15_57518; ({ const Value t120147[] = {d_57519}; invoke(t120146, NM(116), SITE(76883), t120147, uint32_t(1)); }); });
(void)({ const Value t120148 = P15_57518; ({ const Value t120149[] = {d_57519, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120148, NM(127), SITE(76884), t120149, uint32_t(4)); }); });
(void)({ const Value t120150 = P15_57518; ({ const Value t120151[] = {({ const Value t120152[] = {TX(8020)}; call(G.s_576, undefined, t120152, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120150, NM(117), SITE(76885), t120151, uint32_t(4)); }); });
(void)({ const Value t120153 = P15_57518; ({ const Value t120154[] = {({ const Value t120155[] = {TX(8021)}; call(G.s_576, undefined, t120155, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120153, NM(117), SITE(76886), t120154, uint32_t(4)); }); });
(void)({ const Value t120156 = P15_57518; ({ const Value t120157[] = {({ const Value t120158[] = {TX(8022)}; call(G.s_576, undefined, t120158, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120156, NM(116), SITE(76887), t120157, uint32_t(3)); }); });
(void)({ const Value t120159 = P15_57518; ({ const Value t120160[] = {({ const Value t120161[] = {TX(8023)}; call(G.s_576, undefined, t120161, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120159, NM(116), SITE(76888), t120160, uint32_t(3)); }); });
return undefined;
}
// dash 18063
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57520 = c[0]; 
Value TW_57521 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120162 = P15_57520; ({ const Value t120163[] = {({ const Value t120164[] = {TX(8024)}; call(G.s_576, undefined, t120164, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120162, NM(116), SITE(76889), t120163, uint32_t(2)); }); });
(void)({ const Value t120165 = P15_57520; ({ const Value t120166[] = {({ const Value t120167[] = {TX(8024)}; call(G.s_576, undefined, t120167, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120165, NM(127), SITE(76890), t120166, uint32_t(4)); }); });
(void)({ const Value t120168 = P15_57520; ({ const Value t120169[] = {({ const Value t120170[] = {TX(8025)}; call(G.s_576, undefined, t120170, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120168, NM(116), SITE(76891), t120169, uint32_t(2)); }); });
(void)({ const Value t120171 = P15_57520; ({ const Value t120172[] = {({ const Value t120173[] = {TX(8025)}; call(G.s_576, undefined, t120173, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120171, NM(127), SITE(76892), t120172, uint32_t(4)); }); });
for (Walk t120174(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120174.next();) { Value x_57528 = t120174.now();
(void)({ const Value t120175 = P15_57520; ({ const Value t120176[] = {glue({TX(89), x_57528, TX(8026), add(x_57528, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120175, NM(117), SITE(76893), t120176, uint32_t(4)); }); });
}
Value K2_57523 = ({ const Value t120177[] = {TX(8028)}; call(G.s_576, undefined, t120177, uint32_t(1)); });
(void)({ const Value t120178 = P15_57520; ({ const Value t120179[] = {K2_57523, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120178, NM(116), SITE(76894), t120179, uint32_t(2)); }); });
(void)({ const Value t120180 = P15_57520; ({ const Value t120181[] = {K2_57523, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120180, NM(127), SITE(76895), t120181, uint32_t(4)); }); });
(void)({ const Value t120182 = P15_57520; ({ const Value t120183[] = {K2_57523, Value(0.4), TX(70), Value(0.8)}; invoke(t120182, NM(117), SITE(76896), t120183, uint32_t(4)); }); });
(void)({ const Value t120184 = P15_57520; ({ const Value t120185[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120184, NM(117), SITE(76897), t120185, uint32_t(4)); }); });
(void)({ const Value t120186 = P15_57520; ({ const Value t120187[] = {({ const Value t120188[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120188, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120186, NM(116), SITE(76898), t120187, uint32_t(3)); }); });
(void)({ const Value t120189 = P15_57520; ({ const Value t120190[] = {({ const Value t120191[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120191, uint32_t(3)); }), TX(70)}; invoke(t120189, NM(116), SITE(76899), t120190, uint32_t(2)); }); });
(void)({ const Value t120192 = P15_57520; ({ const Value t120193[] = {({ const Value t120194[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120194, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120192, NM(116), SITE(76900), t120193, uint32_t(2)); }); });
(void)({ const Value t120195 = P15_57520; ({ const Value t120196[] = {({ const Value t120197[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120197, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120195, NM(116), SITE(76901), t120196, uint32_t(3)); }); });
for (Walk t120198(listed({Value((-27.6)), Value((-30.4))})); t120198.next();) { Value y_57529 = t120198.now();
{
(void)({ const Value t120199 = P15_57520; ({ const Value t120200[] = {({ const Value t120201[] = {Value(28.6), y_57529, Value(1.0)}; call(G.ring_579, undefined, t120201, uint32_t(3)); }), TX(152)}; invoke(t120199, NM(116), SITE(76902), t120200, uint32_t(2)); }); });
(void)({ const Value t120202 = P15_57520; ({ const Value t120203[] = {glue({TX(8030), y_57529, TX(8031), add(y_57529, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120202, NM(117), SITE(76903), t120203, uint32_t(4)); }); });
}
}
(void)({ const Value t120204 = P15_57520; ({ const Value t120205[] = {({ const Value t120206[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120206, uint32_t(5)); }), TX(70)}; invoke(t120204, NM(116), SITE(76904), t120205, uint32_t(2)); }); });
{ double y_57530 = (-38.2);
for (; (y_57530 < (-34.0)); (void)(y_57530 = (y_57530 + 1.2))) {
(void)({ const Value t120208 = P15_57520; ({ const Value t120209[] = {glue({TX(8032), Value(y_57530), TX(8033), Value(y_57530)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120208, NM(117), SITE(76905), t120209, uint32_t(4)); }); });
} }
Value Q6_57524 = ({ const Value t120210[] = {TX(8034)}; call(G.s_576, undefined, t120210, uint32_t(1)); });
(void)({ const Value t120211 = P15_57520; ({ const Value t120212[] = {Q6_57524, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120211, NM(116), SITE(76906), t120212, uint32_t(2)); }); });
(void)({ const Value t120213 = P15_57520; ({ const Value t120214[] = {Q6_57524, Value(0.35), TX(70), Value(0.8)}; invoke(t120213, NM(117), SITE(76907), t120214, uint32_t(4)); }); });
for (Walk t120215(listed({Value((-20.8)), Value((-24.4))})); t120215.next();) { Value y_57531 = t120215.now();
{ double x_57532 = 41.0;
for (; (x_57532 < 57.0); (void)(x_57532 = (x_57532 + 3.0))) {
{
(void)({ const Value t120217 = P15_57520; ({ const Value t120218[] = {({ const Value t120219[] = {Value(x_57532), y_57531, Value(1.0)}; call(G.ring_579, undefined, t120219, uint32_t(3)); }), TX(70)}; invoke(t120217, NM(116), SITE(76908), t120218, uint32_t(2)); }); });
(void)({ const Value t120220 = P15_57520; ({ const Value t120221[] = {({ const Value t120222[] = {Value(x_57532), y_57531, Value(0.5)}; call(G.ring_579, undefined, t120222, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120220, NM(116), SITE(76909), t120221, uint32_t(2)); }); });
}
} }
}
for (Walk t120223(listed({Value((-29.4)), Value((-34.2))})); t120223.next();) { Value y_57533 = t120223.now();
{ double x_57534 = 41.6;
for (; (x_57534 < 56.0); (void)(x_57534 = (x_57534 + 4.4))) {
{
(void)({ const Value t120225 = P15_57520; ({ const Value t120226[] = {({ const Value t120227[] = {Value(x_57534), y_57533, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120227, uint32_t(5)); }), TX(70)}; invoke(t120225, NM(116), SITE(76910), t120226, uint32_t(2)); }); });
(void)({ const Value t120228 = P15_57520; ({ const Value t120229[] = {({ const Value t120230[] = {Value(x_57534), y_57533, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120230, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120228, NM(117), SITE(76911), t120229, uint32_t(4)); }); });
}
} }
}
{ double x_57535 = 41.0;
for (; (x_57535 < 57.0); (void)(x_57535 = (x_57535 + 3.0))) {
{
(void)({ const Value t120232 = P15_57520; ({ const Value t120233[] = {({ const Value t120234[] = {Value(x_57535), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120234, uint32_t(3)); }), TX(70)}; invoke(t120232, NM(116), SITE(76912), t120233, uint32_t(2)); }); });
(void)({ const Value t120235 = P15_57520; ({ const Value t120236[] = {({ const Value t120237[] = {Value(x_57535), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120237, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120235, NM(116), SITE(76913), t120236, uint32_t(2)); }); });
}
} }
for (Walk t120238(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120238.next();) { const Value t120239 = listOf(t120238.now()); Value x_57536 = element(t120239, 0.0); Value c2_57537 = element(t120239, 1.0);
{
(void)({ const Value t120240 = P15_57520; ({ const Value t120241[] = {({ const Value t120242[] = {x_57536, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120242, uint32_t(5)); }), TX(70)}; invoke(t120240, NM(116), SITE(76914), t120241, uint32_t(2)); }); });
(void)({ const Value t120243 = P15_57520; ({ const Value t120244[] = {({ const Value t120245[] = {x_57536, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120245, uint32_t(5)); }), c2_57537}; invoke(t120243, NM(116), SITE(76915), t120244, uint32_t(2)); }); });
}
}
Value Z7_57525 = ({ const Value t120246[] = {TX(8035)}; call(G.s_576, undefined, t120246, uint32_t(1)); });
(void)({ const Value t120247 = P15_57520; ({ const Value t120248[] = {Z7_57525, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120247, NM(116), SITE(76916), t120248, uint32_t(2)); }); });
(void)({ const Value t120249 = P15_57520; ({ const Value t120250[] = {Z7_57525, Value(0.35), TX(70), Value(0.8)}; invoke(t120249, NM(117), SITE(76917), t120250, uint32_t(4)); }); });
(void)({ const Value t120251 = P15_57520; ({ const Value t120252[] = {({ const Value t120253[] = {TX(8036)}; call(G.s_576, undefined, t120253, uint32_t(1)); }), TX(70)}; invoke(t120251, NM(116), SITE(76918), t120252, uint32_t(2)); }); });
{ double y_57538 = (-36.0);
for (; (y_57538 < (-31.6)); (void)(y_57538 = (y_57538 + 1.1))) {
(void)({ const Value t120255 = P15_57520; ({ const Value t120256[] = {glue({TX(8037), Value(y_57538), TX(8038), Value(y_57538)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120255, NM(117), SITE(76919), t120256, uint32_t(4)); }); });
} }
(void)f8513(TX(8039), 3.2, P15_57520);
(void)({ const Value t120257 = P15_57520; ({ const Value t120258[] = {({ const Value t120259[] = {TX(8040)}; call(G.s_576, undefined, t120259, uint32_t(1)); }), TW_57521}; invoke(t120257, NM(116), SITE(76920), t120258, uint32_t(2)); }); });
(void)({ const Value t120260 = P15_57520; ({ const Value t120261[] = {({ const Value t120262[] = {TX(8040)}; call(G.s_576, undefined, t120262, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120260, NM(127), SITE(76921), t120261, uint32_t(4)); }); });
(void)({ const Value t120263 = P15_57520; ({ const Value t120264[] = {({ const Value t120265[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120265, uint32_t(3)); }), TX(70)}; invoke(t120263, NM(116), SITE(76922), t120264, uint32_t(2)); }); });
(void)({ const Value t120266 = P15_57520; ({ const Value t120267[] = {({ const Value t120268[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120268, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120266, NM(117), SITE(76923), t120267, uint32_t(4)); }); });
(void)({ const Value t120269 = P15_57520; ({ const Value t120270[] = {({ const Value t120271[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120271, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120269, NM(116), SITE(76924), t120270, uint32_t(3)); }); });
(void)({ const Value t120272 = P15_57520; ({ const Value t120273[] = {({ const Value t120274[] = {TX(7430)}; call(G.s_576, undefined, t120274, uint32_t(1)); }), TX(70)}; invoke(t120272, NM(116), SITE(76925), t120273, uint32_t(2)); }); });
(void)({ const Value t120275 = P15_57520; ({ const Value t120276[] = {({ const Value t120277[] = {TX(8041)}; call(G.s_576, undefined, t120277, uint32_t(1)); }), TX(70)}; invoke(t120275, NM(116), SITE(76926), t120276, uint32_t(2)); }); });
(void)({ const Value t120278 = P15_57520; ({ const Value t120279[] = {({ const Value t120280[] = {TX(8042)}; call(G.s_576, undefined, t120280, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120278, NM(116), SITE(76927), t120279, uint32_t(2)); }); });
return undefined;
}
// function 23959
Value w8645(const Call& c) { (void)c;     Value v_58009 = c[0]; 
return Value((num(v_58009) / 100.0));
}
// dash 26288
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58382 = c[0]; 
(void)({ const Value t123731 = P15_58382; ({ const Value t123732[] = {({ const Value t123733[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t123733, uint32_t(5)); }), TX(70)}; invoke(t123731, NM(116), SITE(78311), t123732, uint32_t(2)); }); });
(void)({ const Value t123734 = P15_58382; ({ const Value t123735[] = {({ const Value t123736[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t123736, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123734, NM(127), SITE(78312), t123735, uint32_t(4)); }); });
(void)({ const Value t123737 = P15_58382; ({ const Value t123738[] = {({ const Value t123739[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t123739, uint32_t(4)); }), TX(70)}; invoke(t123737, NM(116), SITE(78313), t123738, uint32_t(2)); }); });
Value d_58383 = ({ const Value t123740[] = {TX(8508)}; call(G.shut_739, undefined, t123740, uint32_t(1)); });
(void)({ const Value t123741 = P15_58382; ({ const Value t123742[] = {d_58383, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t123741, NM(116), SITE(78314), t123742, uint32_t(2)); }); });
(void)({ const Value t123743 = P15_58382; ({ const Value t123744[] = {d_58383, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t123743, NM(127), SITE(78315), t123744, uint32_t(4)); }); });
(void)({ const Value t123745 = P15_58382; ({ const Value t123746[] = {({ const Value t123747[] = {TX(8509)}; call(G.shut_739, undefined, t123747, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t123745, NM(127), SITE(78316), t123746, uint32_t(4)); }); });
(void)({ const Value t123748 = P15_58382; ({ const Value t123749[] = {({ const Value t123750[] = {TX(8510)}; call(G.shut_739, undefined, t123750, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t123748, NM(127), SITE(78317), t123749, uint32_t(4)); }); });
(void)({ const Value t123751 = P15_58382; ({ const Value t123752[] = {({ const Value t123753[] = {TX(8511)}; call(G.run2_740, undefined, t123753, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123751, NM(117), SITE(78318), t123752, uint32_t(4)); }); });
(void)({ const Value t123754 = P15_58382; ({ const Value t123755[] = {({ const Value t123756[] = {TX(8512)}; call(G.run2_740, undefined, t123756, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123754, NM(117), SITE(78319), t123755, uint32_t(4)); }); });
(void)({ const Value t123757 = P15_58382; ({ const Value t123758[] = {({ const Value t123759[] = {TX(8513)}; call(G.shut_739, undefined, t123759, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t123757, NM(116), SITE(78320), t123758, uint32_t(2)); }); });
(void)({ const Value t123760 = P15_58382; ({ const Value t123761[] = {({ const Value t123762[] = {TX(8514)}; call(G.run2_740, undefined, t123762, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t123760, NM(117), SITE(78321), t123761, uint32_t(4)); }); });
(void)({ const Value t123763[] = {P15_58382, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123763, uint32_t(7)); });
(void)({ const Value t123764 = P15_58382; ({ const Value t123765[] = {({ const Value t123766[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t123766, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123764, NM(116), SITE(78322), t123765, uint32_t(2)); }); });
(void)({ const Value t123767 = P15_58382; ({ const Value t123768[] = {({ const Value t123769[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t123769, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t123767, NM(116), SITE(78323), t123768, uint32_t(2)); }); });
(void)({ const Value t123770 = P15_58382; ({ const Value t123771[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t123770, NM(117), SITE(78324), t123771, uint32_t(4)); }); });
(void)({ const Value t123772 = P15_58382; ({ const Value t123773[] = {({ const Value t123774[] = {TX(8516)}; call(G.shut_739, undefined, t123774, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123772, NM(127), SITE(78325), t123773, uint32_t(4)); }); });
(void)({ const Value t123775[] = {P15_58382, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123775, uint32_t(7)); });
(void)({ const Value t123776[] = {P15_58382, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123776, uint32_t(7)); });
(void)({ const Value t123777 = P15_58382; ({ const Value t123778[] = {({ const Value t123779[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t123779, uint32_t(5)); }), TX(70)}; invoke(t123777, NM(116), SITE(78326), t123778, uint32_t(2)); }); });
(void)({ const Value t123780 = P15_58382; ({ const Value t123781[] = {({ const Value t123782[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t123782, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t123780, NM(116), SITE(78327), t123781, uint32_t(3)); }); });
(void)({ const Value t123783 = P15_58382; ({ const Value t123784[] = {({ const Value t123785[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123785, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123783, NM(116), SITE(78328), t123784, uint32_t(3)); }); });
(void)({ const Value t123786 = P15_58382; ({ const Value t123787[] = {({ const Value t123788[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123788, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123786, NM(116), SITE(78329), t123787, uint32_t(3)); }); });
(void)({ const Value t123789 = P15_58382; ({ const Value t123790[] = {({ const Value t123791[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t123791, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123789, NM(116), SITE(78330), t123790, uint32_t(2)); }); });
for (Walk t123792(listed({Value(33.4), Value(41.8), Value(50.2)})); t123792.next();) { Value x_58384 = t123792.now();
{
(void)({ const Value t123793 = P15_58382; ({ const Value t123794[] = {({ const Value t123795[] = {x_58384, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t123795, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t123793, NM(116), SITE(78331), t123794, uint32_t(2)); }); });
(void)({ const Value t123796 = P15_58382; ({ const Value t123797[] = {glue({TX(89), x_58384, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t123796, NM(117), SITE(78332), t123797, uint32_t(4)); }); });
}
}
(void)({ const Value t123798 = P15_58382; ({ const Value t123799[] = {({ const Value t123800[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t123800, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t123798, NM(116), SITE(78333), t123799, uint32_t(3)); }); });
return undefined;
}
// rear 26626
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58431 = c[0]; 
(void)({ const Value t124424 = P15_58431; ({ const Value t124425[] = {({ const Value t124426[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124426, uint32_t(4)); }), TX(70)}; invoke(t124424, NM(116), SITE(78532), t124425, uint32_t(2)); }); });
(void)({ const Value t124427 = P15_58431; ({ const Value t124428[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124427, NM(150), SITE(78533), t124428, uint32_t(3)); }); });
(void)({ const Value t124429 = P15_58431; ({ const Value t124430[] = {({ const Value t124431[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124431, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124429, NM(127), SITE(78534), t124430, uint32_t(4)); }); });
(void)({ const Value t124432 = P15_58431; ({ const Value t124433[] = {({ const Value t124434[] = {G.E60r_770}; call(G.half_737, undefined, t124434, uint32_t(1)); })}; invoke(t124432, NM(116), SITE(78535), t124433, uint32_t(1)); }); });
(void)({ const Value t124435 = P15_58431; ({ const Value t124436[] = {({ const Value t124437[] = {G.E60r_770}; call(G.half_737, undefined, t124437, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t124435, NM(127), SITE(78536), t124436, uint32_t(4)); }); });
(void)({ const Value t124438[] = {P15_58431, get(get(P15_58431, NM(171), SITE(78537)), NM(328), SITE(78538)), Value(function(w8757, "", 0, {P15_58431}, 2))}; call(G.dress2_747, undefined, t124438, uint32_t(3)); });
(void)({ const Value t124439 = P15_58431; ({ const Value t124440[] = {({ const Value t124441[] = {TX(8652)}; call(G.half_737, undefined, t124441, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124439, NM(127), SITE(78539), t124440, uint32_t(4)); }); });
(void)({ const Value t124442 = P15_58431; ({ const Value t124443[] = {({ const Value t124444[] = {TX(8653)}; call(G.arch_738, undefined, t124444, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124442, NM(117), SITE(78540), t124443, uint32_t(4)); }); });
(void)({ const Value t124445 = P15_58431; ({ const Value t124446[] = {({ const Value t124447[] = {TX(8654)}; call(G.half_737, undefined, t124447, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124445, NM(116), SITE(78541), t124446, uint32_t(3)); }); });
(void)({ const Value t124448 = P15_58431; ({ const Value t124449[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124448, NM(136), SITE(78542), t124449, uint32_t(4)); }); });
(void)({ const Value t124450 = P15_58431; ({ const Value t124451[] = {({ const Value t124452[] = {TX(8655)}; call(G.shut_739, undefined, t124452, uint32_t(1)); }), TX(70)}; invoke(t124450, NM(116), SITE(78543), t124451, uint32_t(2)); }); });
(void)({ const Value t124453 = P15_58431; ({ const Value t124454[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124453, NM(153), SITE(78544), t124454, uint32_t(5)); }); });
(void)({ const Value t124455 = P15_58431; ({ const Value t124456[] = {({ const Value t124457[] = {TX(8656)}; call(G.shut_739, undefined, t124457, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124455, NM(129), SITE(78545), t124456, uint32_t(2)); }); });
(void)({ const Value t124458 = P15_58431; ({ const Value t124459[] = {({ const Value t124460[] = {TX(8657)}; call(G.run2_740, undefined, t124460, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124458, NM(128), SITE(78546), t124459, uint32_t(4)); }); });
return undefined;
}
// three 27531
Value w8808(const Call& c) { (void)c;     Value t_58659 = c[0]; 
return ({ const Value t126027 = ({ const Value t126025 = t_58659; ({ const Value t126026[] = {TX(1)}; invoke(t126025, NM(20), SITE(79110), t126026, uint32_t(1)); }); }); ({ const Value t126028[] = {global(NM(305), SITE(79111))}; invoke(t126027, NM(16), SITE(79112), t126028, uint32_t(1)); }); });
}
// rear 27827
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58710 = c[0]; 
(void)({ const Value t126200[] = {P15_58710, glue({TX(8927)})}; call(G.draw_786, undefined, t126200, uint32_t(2)); });
(void)({ const Value t126201 = P15_58710; ({ const Value t126202[] = {G.shutGlass_795, TX(128)}; invoke(t126201, NM(129), SITE(79180), t126202, uint32_t(2)); }); });
(void)({ const Value t126203 = P15_58710; ({ const Value t126204[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126203, NM(135), SITE(79181), t126204, uint32_t(4)); }); });
(void)({ const Value t126205[] = {P15_58710, glue({TX(8928)})}; call(G.draw_786, undefined, t126205, uint32_t(2)); });
(void)({ const Value t126206[] = {P15_58710, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126206, uint32_t(4)); });
(void)({ const Value t126207[] = {P15_58710, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126207, uint32_t(3)); });
(void)({ const Value t126208[] = {P15_58710, glue({TX(8929)})}; call(G.draw_786, undefined, t126208, uint32_t(2)); });
(void)({ const Value t126209 = P15_58710; ({ const Value t126210[] = {({ const Value t126211[] = {TX(8930)}; call(G.half_737, undefined, t126211, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126209, NM(117), SITE(79182), t126210, uint32_t(4)); }); });
(void)({ const Value t126212 = P15_58710; ({ const Value t126213[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126212, NM(136), SITE(79183), t126213, uint32_t(4)); }); });
return undefined;
}
// front 30042
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59291 = c[0]; 
(void)({ const Value t129595 = P15_59291; ({ const Value t129596[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129595, NM(150), SITE(80501), t129596, uint32_t(3)); }); });
(void)({ const Value t129597 = P15_59291; ({ const Value t129598[] = {TX(9622), TX(70)}; invoke(t129597, NM(116), SITE(80502), t129598, uint32_t(2)); }); });
Value O2_59292 = ({ const Value t129599[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129599, uint32_t(1)); });
(void)({ const Value t129600[] = {P15_59291, O2_59292, Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129600, uint32_t(5)); });
(void)({ const Value t129601[] = {P15_59291, ({ const Value t129602[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129602, uint32_t(1)); }), ({ const Value t129603[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129603, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129601, uint32_t(5)); });
(void)({ const Value t129604 = P15_59291; ({ const Value t129605[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129604, NM(117), SITE(80503), t129605, uint32_t(3)); }); });
(void)({ const Value t129606 = P15_59291; ({ const Value t129607[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129606, NM(117), SITE(80504), t129607, uint32_t(3)); }); });
(void)({ const Value t129608 = P15_59291; ({ const Value t129609[] = {({ const Value t129610[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129610, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129608, NM(127), SITE(80505), t129609, uint32_t(4)); }); });
(void)({ const Value t129611 = P15_59291; ({ const Value t129612[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129611, NM(128), SITE(80506), t129612, uint32_t(4)); }); });
(void)({ const Value t129613 = P15_59291; ({ const Value t129614[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129613, NM(128), SITE(80507), t129614, uint32_t(4)); }); });
(void)({ const Value t129615 = P15_59291; ({ const Value t129616[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129615, NM(135), SITE(80508), t129616, uint32_t(4)); }); });
(void)({ const Value t129617 = P15_59291; ({ const Value t129618[] = {({ const Value t129619[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129619, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129617, NM(116), SITE(80509), t129618, uint32_t(3)); }); });
(void)({ const Value t129620 = P15_59291; ({ const Value t129621[] = {({ const Value t129622[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129622, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129620, NM(116), SITE(80510), t129621, uint32_t(3)); }); });
(void)({ const Value t129623 = P15_59291; ({ const Value t129624[] = {({ const Value t129625[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129625, uint32_t(1)); }), TX(70)}; invoke(t129623, NM(116), SITE(80511), t129624, uint32_t(2)); }); });
{ double y_59293 = 55.8;
for (; (y_59293 < 73.6); (void)(y_59293 = (y_59293 + 2.0))) {
(void)({ const Value t129627 = P15_59291; ({ const Value t129628[] = {glue({TX(9576), Value(y_59293), TX(69), Value((((y_59293 > 57.0) && (y_59293 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59293)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129627, NM(128), SITE(80512), t129628, uint32_t(4)); }); });
} }
(void)({ const Value t129629[] = {P15_59291, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129629, uint32_t(4)); });
(void)({ const Value t129630[] = {P15_59291, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129630, uint32_t(5)); });
(void)({ const Value t129631 = P15_59291; ({ const Value t129632[] = {({ const Value t129633[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129633, uint32_t(5)); }), TX(116)}; invoke(t129631, NM(129), SITE(80513), t129632, uint32_t(2)); }); });
(void)({ const Value t129634 = P15_59291; ({ const Value t129635[] = {({ const Value t129636[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129636, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129634, NM(135), SITE(80514), t129635, uint32_t(4)); }); });
(void)({ const Value t129637 = P15_59291; ({ const Value t129638[] = {({ const Value t129639[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129639, uint32_t(5)); }), TX(70)}; invoke(t129637, NM(129), SITE(80515), t129638, uint32_t(2)); }); });
for (Walk t129640(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129640.next();) { Value x_59294 = t129640.now();
(void)({ const Value t129641 = P15_59291; ({ const Value t129642[] = {glue({TX(89), x_59294, TX(9628), x_59294, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129641, NM(128), SITE(80516), t129642, uint32_t(4)); }); });
}
(void)({ const Value t129643 = P15_59291; ({ const Value t129644[] = {({ const Value t129645[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129645, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129643, NM(127), SITE(80517), t129644, uint32_t(4)); }); });
(void)({ const Value t129646 = P15_59291; ({ const Value t129647[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t129646, NM(128), SITE(80518), t129647, uint32_t(4)); }); });
(void)({ const Value t129648 = P15_59291; ({ const Value t129649[] = {({ const Value t129650[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t129650, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t129648, NM(127), SITE(80519), t129649, uint32_t(4)); }); });
(void)({ const Value t129651 = P15_59291; ({ const Value t129652[] = {TX(9631), TX(70)}; invoke(t129651, NM(129), SITE(80520), t129652, uint32_t(2)); }); });
(void)({ const Value t129653 = P15_59291; ({ const Value t129654[] = {TX(143), TX(9632)}; invoke(t129653, NM(133), SITE(80521), t129654, uint32_t(2)); }); });
for (Walk t129655(listed({Value(36.8), Value(38.5), Value(40.2)})); t129655.next();) { Value y_59295 = t129655.now();
(void)({ const Value t129656 = P15_59291; ({ const Value t129657[] = {glue({TX(9633), y_59295, TX(8038), y_59295}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129656, NM(128), SITE(80522), t129657, uint32_t(4)); }); });
}
(void)({ const Value t129658 = P15_59291; ({ const Value t129659[] = {({ const Value t129660[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t129660, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129658, NM(129), SITE(80523), t129659, uint32_t(2)); }); });
{ double x_59296 = 41.0;
for (; (x_59296 < 54.0); (void)(x_59296 = (x_59296 + 1.8))) {
(void)({ const Value t129662 = P15_59291; ({ const Value t129663[] = {glue({TX(89), Value(x_59296), TX(9634), Value(x_59296), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129662, NM(128), SITE(80524), t129663, uint32_t(4)); }); });
} }
(void)({ const Value t129664 = P15_59291; ({ const Value t129665[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t129664, NM(136), SITE(80525), t129665, uint32_t(4)); }); });
(void)({ const Value t129666 = P15_59291; ({ const Value t129667[] = {({ const Value t129668[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t129668, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t129666, NM(127), SITE(80526), t129667, uint32_t(4)); }); });
(void)({ const Value t129669 = P15_59291; ({ const Value t129670[] = {({ const Value t129671[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129671, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129669, NM(129), SITE(80527), t129670, uint32_t(3)); }); });
(void)({ const Value t129672 = P15_59291; ({ const Value t129673[] = {({ const Value t129674[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129674, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129672, NM(116), SITE(80528), t129673, uint32_t(3)); }); });
for (Walk t129675(listed({Value(24.4), Value(26.0)})); t129675.next();) { Value y_59297 = t129675.now();
(void)({ const Value t129676 = P15_59291; ({ const Value t129677[] = {glue({TX(9636), y_59297, TX(9637), y_59297}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t129676, NM(117), SITE(80529), t129677, uint32_t(4)); }); });
}
return undefined;
}
// draw 30288
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59325 = c[0]; 
(void)({ const Value t130053[] = {P15_59325, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130053, uint32_t(5)); });
(void)({ const Value t130054 = P15_59325; ({ const Value t130055[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130054, NM(128), SITE(80677), t130055, uint32_t(4)); }); });
(void)({ const Value t130056 = P15_59325; ({ const Value t130057[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130056, NM(128), SITE(80678), t130057, uint32_t(4)); }); });
(void)({ const Value t130058 = P15_59325; ({ const Value t130059[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130058, NM(129), SITE(80679), t130059, uint32_t(2)); }); });
(void)({ const Value t130060 = P15_59325; ({ const Value t130061[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130060, NM(128), SITE(80680), t130061, uint32_t(4)); }); });
(void)({ const Value t130062 = P15_59325; ({ const Value t130063[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130062, NM(128), SITE(80681), t130063, uint32_t(4)); }); });
(void)({ const Value t130064 = P15_59325; ({ const Value t130065[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130064, NM(116), SITE(80682), t130065, uint32_t(2)); }); });
Value h4_59326 = TX(9727);
(void)({ const Value t130066 = P15_59325; ({ const Value t130067[] = {h4_59326, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130066, NM(127), SITE(80683), t130067, uint32_t(4)); }); });
(void)({ const Value t130068 = P15_59325; ({ const Value t130069[] = {h4_59326, Value(0.4), TX(70), Value(0.9)}; invoke(t130068, NM(117), SITE(80684), t130069, uint32_t(4)); }); });
(void)({ const Value t130070 = P15_59325; ({ const Value t130071[] = {({ const Value t130072[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130072, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130070, NM(116), SITE(80685), t130071, uint32_t(2)); }); });
(void)({ const Value t130073 = P15_59325; ({ const Value t130074[] = {({ const Value t130075[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130075, uint32_t(3)); }), TX(128)}; invoke(t130073, NM(116), SITE(80686), t130074, uint32_t(2)); }); });
(void)({ const Value t130076 = P15_59325; ({ const Value t130077[] = {({ const Value t130078[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130078, uint32_t(3)); }), TX(70)}; invoke(t130076, NM(116), SITE(80687), t130077, uint32_t(2)); }); });
return undefined;
}
// draw 33507
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60166 = c[0]; 
Value c2_60167 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60168 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135599[] = {P15_60166, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135599, uint32_t(3)); });
for (Walk t135600(listed({Value((-1.0)), Value(1.0)})); t135600.next();) { Value k_60170 = t135600.now();
{
(void)({ const Value t135601[] = {P15_60166, listed({listed({Value((num(k_60170) * 4.0)), Value(0.4)}), listed({Value((num(k_60170) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60167}; call(G.spoke2_749, undefined, t135601, uint32_t(5)); });
(void)({ const Value t135602[] = {P15_60166, listed({listed({Value((num(k_60170) * 3.0)), Value((-3.0))}), listed({Value((num(k_60170) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60167}; call(G.spoke2_749, undefined, t135602, uint32_t(5)); });
(void)({ const Value t135603 = P15_60166; ({ const Value t135604[] = {glue({TX(89), Value((num(k_60170) * 7.0)), TX(10797), Value((num(k_60170) * 17.0)), TX(10798)}), Value(0.8), e_60168, Value(0.9)}; invoke(t135603, NM(117), SITE(82815), t135604, uint32_t(4)); }); });
(void)({ const Value t135605 = P15_60166; ({ const Value t135606[] = {glue({TX(89), Value((num(k_60170) * 5.6)), TX(10799), Value((num(k_60170) * 10.4)), TX(10800)}), Value(0.8), e_60168, Value(0.9)}; invoke(t135605, NM(117), SITE(82816), t135606, uint32_t(4)); }); });
}
}
(void)({ const Value t135607[] = {P15_60166, Value(19.4), Value(2.5), c2_60167}; call(G.rim_748, undefined, t135607, uint32_t(4)); });
Value h4_60169 = ({ const Value t135608[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135608, uint32_t(3)); });
(void)({ const Value t135609 = P15_60166; ({ const Value t135610[] = {h4_60169, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135609, NM(127), SITE(82817), t135610, uint32_t(4)); }); });
(void)({ const Value t135611 = P15_60166; ({ const Value t135612[] = {h4_60169, Value(0.4), TX(70), Value(0.8)}; invoke(t135611, NM(117), SITE(82818), t135612, uint32_t(4)); }); });
(void)({ const Value t135613 = P15_60166; ({ const Value t135614[] = {({ const Value t135615[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135615, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135613, NM(117), SITE(82819), t135614, uint32_t(4)); }); });
return undefined;
}
// at19 35445
Value f9178(Value l_60861, Value X_60857, Value L5_60856) { 
return add(add(TX(89), ({ const Value t139280 = ({ const Value t139278 = l_60861; ({ const Value t139279[] = {Value(function(w9179, "", 1, {X_60857, L5_60856}, 2))}; invoke(t139278, NM(16), SITE(83984), t139279, uint32_t(1)); }); }); ({ const Value t139281[] = {TX(69)}; invoke(t139280, NM(17), SITE(83985), t139281, uint32_t(1)); }); })), TX(91));
}
// door 36981
Value w9326(const Call& c) { (void)c;     Value D11_61463 = c[0]; 
(void)({ const Value t141396 = D11_61463; ({ const Value t141397[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141396, NM(117), SITE(84947), t141397, uint32_t(4)); }); });
Value I2_61464 = TX(11539);
(void)({ const Value t141398 = D11_61463; ({ const Value t141399[] = {I2_61464, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141398, NM(116), SITE(84948), t141399, uint32_t(2)); }); });
(void)({ const Value t141400 = D11_61463; ({ const Value t141401[] = {I2_61464, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141400, NM(127), SITE(84949), t141401, uint32_t(2)); }); });
(void)({ const Value t141402 = D11_61463; ({ const Value t141403[] = {I2_61464, Value(0.4), TX(70), Value(0.6)}; invoke(t141402, NM(48), SITE(84950), t141403, uint32_t(4)); }); });
(void)({ const Value t141404 = D11_61463; ({ const Value t141405[] = {({ const Value t141406 = D11_61463; ({ const Value t141407[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141406, NM(476), SITE(84951), t141407, uint32_t(5)); }); }), TX(70)}; invoke(t141404, NM(116), SITE(84952), t141405, uint32_t(2)); }); });
(void)({ const Value t141408 = D11_61463; ({ const Value t141409[] = {({ const Value t141410 = D11_61463; ({ const Value t141411[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141410, NM(476), SITE(84953), t141411, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141408, NM(116), SITE(84954), t141409, uint32_t(4)); }); });
(void)({ const Value t141412 = D11_61463; ({ const Value t141413[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141412, NM(116), SITE(84955), t141413, uint32_t(4)); }); });
(void)({ const Value t141414 = D11_61463; ({ const Value t141415[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141414, NM(117), SITE(84956), t141415, uint32_t(5)); }); });
for (Walk t141416(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141416.next();) { const Value t141417 = listOf(t141416.now()); Value x_61465 = element(t141417, 0.0); Value y_61466 = element(t141417, 1.0);
(void)({ const Value t141418 = D11_61463; ({ const Value t141419[] = {({ const Value t141420 = D11_61463; ({ const Value t141421[] = {x_61465, y_61466, add(x_61465, Value(3.6)), add(y_61466, Value(2.0)), Value(0.4)}; invoke(t141420, NM(476), SITE(84957), t141421, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141418, NM(116), SITE(84958), t141419, uint32_t(4)); }); });
}
(void)({ const Value t141422 = D11_61463; ({ const Value t141423[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141422, NM(116), SITE(84959), t141423, uint32_t(4)); }); });
(void)({ const Value t141424 = D11_61463; ({ const Value t141425[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141424, NM(116), SITE(84960), t141425, uint32_t(4)); }); });
(void)({ const Value t141426 = D11_61463; ({ const Value t141427[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141426, NM(48), SITE(84961), t141427, uint32_t(5)); }); });
(void)({ const Value t141428 = D11_61463; ({ const Value t141429[] = {({ const Value t141430 = D11_61463; ({ const Value t141431[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141430, NM(15), SITE(84962), t141431, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141428, NM(116), SITE(84963), t141429, uint32_t(4)); }); });
return undefined;
}
// door 37069
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61483 = c[0]; 
(void)({ const Value t141515 = D11_61483; ({ const Value t141516[] = {TX(11555), TX(120)}; invoke(t141515, NM(116), SITE(85004), t141516, uint32_t(2)); }); });
(void)({ const Value t141517 = D11_61483; ({ const Value t141518[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141517, NM(117), SITE(85005), t141518, uint32_t(4)); }); });
Value I2_61484 = TX(11557);
(void)({ const Value t141519 = D11_61483; ({ const Value t141520[] = {I2_61484, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141519, NM(116), SITE(85006), t141520, uint32_t(2)); }); });
(void)({ const Value t141521 = D11_61483; ({ const Value t141522[] = {I2_61484, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141521, NM(48), SITE(85007), t141522, uint32_t(4)); }); });
for (Walk t141523(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141523.next();) { const Value t141524 = listOf(t141523.now()); Value b_61485 = element(t141524, 0.0); Value h4_61486 = element(t141524, 1.0);
{
(void)({ const Value t141525 = D11_61483; ({ const Value t141526[] = {({ const Value t141527 = D11_61483; ({ const Value t141528[] = {b_61485, h4_61486, Value(1.0)}; invoke(t141527, NM(15), SITE(85008), t141528, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141525, NM(116), SITE(85009), t141526, uint32_t(4)); }); });
(void)({ const Value t141529 = D11_61483; ({ const Value t141530[] = {({ const Value t141531 = D11_61483; ({ const Value t141532[] = {b_61485, h4_61486, Value(1.0)}; invoke(t141531, NM(15), SITE(85010), t141532, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141529, NM(48), SITE(85011), t141530, uint32_t(5)); }); });
}
}
(void)({ const Value t141533[] = {D11_61483, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141533, uint32_t(6)); });
(void)({ const Value t141534 = D11_61483; ({ const Value t141535[] = {({ const Value t141536 = D11_61483; ({ const Value t141537[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141536, NM(476), SITE(85012), t141537, uint32_t(5)); }); }), TX(70)}; invoke(t141534, NM(116), SITE(85013), t141535, uint32_t(2)); }); });
(void)({ const Value t141538 = D11_61483; ({ const Value t141539[] = {({ const Value t141540 = D11_61483; ({ const Value t141541[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141540, NM(476), SITE(85014), t141541, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141538, NM(116), SITE(85015), t141539, uint32_t(4)); }); });
(void)({ const Value t141542 = D11_61483; ({ const Value t141543[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141542, NM(116), SITE(85016), t141543, uint32_t(2)); }); });
(void)({ const Value t141544 = D11_61483; ({ const Value t141545[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141544, NM(117), SITE(85017), t141545, uint32_t(4)); }); });
(void)({ const Value t141546 = D11_61483; ({ const Value t141547[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141546, NM(117), SITE(85018), t141547, uint32_t(4)); }); });
return undefined;
}
// script 37655
Value w9386(const Call& c) { (void)c;     Value t_61671 = c[0]; 
{ double i_61672 = 0.0;
for (; ({ double t142050 = i_61672; less(Value(t142050), lengthOf(t_61671, SITE(85282)), 0); }); (i_61672 = (i_61672 + 1.0))) {
{
Value c2_61673 = ({ const Value t142051 = t_61671; ({ const Value t142052[] = {Value(i_61672)}; invoke(t142051, NM(513), SITE(85283), t142052, uint32_t(1)); }); });
if ((less(c2_61673, Value(1536.0), 3) && less(c2_61673, Value(1792.0), 0))) {
return TX(11592);
}
if ((less(c2_61673, Value(2304.0), 3) && less(c2_61673, Value(2432.0), 0))) {
return TX(11593);
}
if ((less(c2_61673, Value(3584.0), 3) && less(c2_61673, Value(3712.0), 0))) {
return TX(1274);
}
if ((less(c2_61673, Value(4096.0), 3) && less(c2_61673, Value(4256.0), 0))) {
return TX(11594);
}
if ((less(c2_61673, Value(6016.0), 3) && less(c2_61673, Value(6144.0), 0))) {
return TX(762);
}
}
} }
return TX(2);
}
// line10 38673
Value f9475(Value a2_62000, Value b_62001, Value d_62002, Value up6_62003, bool on14_62004_p, Value zb_61963, Value edge7_61977, Value c2_61970, Value PX_61975, Value PY_61976, Value high4_61978, Value dX_61979, Value X0_61981, Value O2_61980) { Box* on14_62004 = box(Value(on14_62004_p)); 
double s2_62006 = (less(b_62001, a2_62000, 1) ? 1.0 : (-1.0));
(void)f9476(a2_62000, zb_61963, edge7_61977, d_62002, c2_61970, on14_62004, PX_61975, PY_61976, high4_61978, up6_62003);
double j_62007 = (less(d_62002, Value(4.0), 1) ? 4.0 : 1.0); double g_62008 = (j_62007 * num(dX_61979)); Value o_62009 = (less(d_62002, Value(4.0), 1) ? Value((std::floor((num(X0_61981) / g_62008)) * g_62008)) : O2_61980);
{ double i_62012 = ((s2_62006 > 0.0) ? (std::floor(((num(a2_62000) - num(o_62009)) / g_62008)) + 1.0) : (std::ceil(((num(a2_62000) - num(o_62009)) / g_62008)) - 1.0));
for (; ((s2_62006 > 0.0) ? less(add(o_62009, Value((i_62012 * g_62008))), b_62001, 0) : less(add(o_62009, Value((i_62012 * g_62008))), b_62001, 1)); (void)(i_62012 = (i_62012 + s2_62006))) {
(void)f9476(add(o_62009, Value((i_62012 * g_62008))), zb_61963, edge7_61977, d_62002, c2_61970, on14_62004, PX_61975, PY_61976, high4_61978, up6_62003);
} }
(void)f9476(b_62001, zb_61963, edge7_61977, d_62002, c2_61970, on14_62004, PX_61975, PY_61976, high4_61978, up6_62003);
return undefined;
}
// sunLean 39594
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62306 = c[0]; 
return Value(((num(({ const Value t143047[] = {s2_62306, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t143047, uint32_t(3)); })) * 2.0) - 1.0));
}
// kids 39884
Value w9547(const Call& c) { (void)c;     Value K2_62325 = c[0]; Value i_62326 = c[1]; Value o_62327 = c[2]; 
return ({ Obj* t143062 = object(3); copyInto(t143062, ({ const Value t143063 = K2_62325; ({ const Value t143064[] = {i_62326}; invoke(t143063, NM(631), SITE(86074), t143064, uint32_t(1)); }); })); t143062->put(NM(152), Value(0.7)); copyInto(t143062, o_62327); Value{t143062}; });
}
// function 41312
Value w9655(const Call& c) { (void)c;     Value __62990 = c[0]; Value e_62991 = c[1]; 
return listed({Value((3.4 + (num(e_62991) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// before 41654
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63147 = c[0]; Value i_63148 = c[1]; Value z_63149 = c[2]; Value wide4_63150 = c[3]; Value more8_63151 = c[4]; 
double m3_63152 = ({ Value t145017 = get(K2_63147, NM(116), SITE(87392)); (num(t145017) / num(add(z_63149, get(K2_63147, NM(587), SITE(87393))))); }); Value mat5_63153 = ({ const Value t145018[] = {K2_63147, z_63149}; call(G.matAt_1241, undefined, t145018, uint32_t(2)); }); Value sd_63154 = get(i_63148, NM(492), SITE(87394));
{ Box* e_63155 = box(Value(0.0));
for (bool t145019 = false;; t145019 = true) { if (t145019) { e_63155 = box(e_63155->v); (e_63155->v = Value((num(e_63155->v) + 1.0)));
 } if (!({ Value t145020 = e_63155->v; less(t145020, Value((num(wide4_63150) / 13.0)), 0); })) break;
{
double X_63156 = ({ double t145024 = ({ double t145022 = ({ Value t145021 = get(i_63148, NM(103), SITE(87395)); (num(t145021) - (num(wide4_63150) / 2.0)); }); (t145022 + (num(add(e_63155->v, Value(0.5))) * 13.0)); }); (t145024 + (3.0 * num(({ const Value t145023[] = {sd_63154, e_63155->v, Value(41.0)}; call(G.hash_268, undefined, t145023, uint32_t(3)); })))); });
if (less(({ const Value t145025[] = {sd_63154, e_63155->v, Value(42.0)}; call(G.hash_268, undefined, t145025, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_63157 = f477(K2_63147, made(SHAPE(88), {({ const Value t145026 = K2_63147; ({ const Value t145027[] = {Value(X_63156), z_63149}; invoke(t145026, NM(592), SITE(87396), t145027, uint32_t(2)); }); }), add(({ const Value t145028 = K2_63147; ({ const Value t145029[] = {({ const Value t145030 = get(K2_63147, NM(104), SITE(87397)); ({ const Value t145031[] = {Value(X_63156), z_63149}; invoke(t145030, NM(81), SITE(87398), t145031, uint32_t(2)); }); }), z_63149}; invoke(t145028, NM(593), SITE(87399), t145029, uint32_t(2)); }); }), Value(1.0)), Value(m3_63152), mat5_63153, ({ const Value t145032 = K2_63147; ({ const Value t145033[] = {get(K2_63147, NM(49), SITE(87400)), Value(0.5)}; invoke(t145032, NM(555), SITE(87401), t145033, uint32_t(2)); }); }), Value(function(w9693, "r", 1, {sd_63154, Value(reinterpret_cast<uint64_t>(e_63155), 0)}, 2))}), undefined);
if ((({ Value t145036 = ({ const Value t145034 = P15_63157; ({ const Value t145035[] = {Value(0.0)}; invoke(t145034, NM(477), SITE(87402), t145035, uint32_t(1)); }); }); less(t145036, Value((num(get(get(K2_63147, NM(476), SITE(87403)), NM(7), SITE(87404))) - 50.0)), 0); }) || ({ Value t145039 = ({ const Value t145037 = P15_63157; ({ const Value t145038[] = {Value(0.0)}; invoke(t145037, NM(477), SITE(87405), t145038, uint32_t(1)); }); }); less(t145039, add(get(K2_63147, NM(595), SITE(87406)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t145040[] = {sd_63154, e_63155->v, Value(43.0)}; call(G.hash_268, undefined, t145040, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t145041 = P15_63157; ({ const Value t145042[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t145043[] = {sd_63154, e_63155->v, Value(44.0)}; call(G.hash_268, undefined, t145043, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_63155->v)) & i32(7.0)))}; invoke(t145041, NM(574), SITE(87407), t145042, uint32_t(5)); }); });
} else {
{
(void)({ const Value t145044 = P15_63157; ({ const Value t145045[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t145044, NM(210), SITE(87408), t145045, uint32_t(3)); }); });
(void)({ const Value t145046 = P15_63157; ({ const Value t145047[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t145046, NM(476), SITE(87409), t145047, uint32_t(5)); }); });
(void)({ const Value t145048 = P15_63157; ({ const Value t145049[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t145048, NM(133), SITE(87410), t145049, uint32_t(6)); }); });
(void)({ const Value t145050 = P15_63157; ({ const Value t145051[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_1157, Value(0.3), Value(0.4)}; invoke(t145050, NM(572), SITE(87411), t145051, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_63147, NM(207), SITE(87412)), NM(630), SITE(87413)), Value((-16.0)), 1) || less(get(K2_63147, NM(488), SITE(87414)), Value(17.0), 1))) {
{ double e_63159 = 0.0;
for (; ({ double t145053 = e_63159; (t145053 < (num(wide4_63150) / 9.0)); }); (e_63159 = (e_63159 + 1.0))) {
{
Value v_63160 = ({ const Value t145054[] = {K2_63147, Value((14.0 + (8.0 * num(({ const Value t145055[] = {sd_63154, Value(e_63159), Value(45.0)}; call(G.hash_268, undefined, t145055, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t145056[] = {sd_63154, Value(e_63159), Value(46.0)}; call(G.hash_268, undefined, t145056, uint32_t(3)); })) * 2.0))}; call(G.toFro_1164, undefined, t145054, uint32_t(4)); }); double go4_63161 = Jmod(e_63159, 3.0); Value X_63162 = ({ double t145059 = ({ double t145058 = ({ Value t145057 = get(i_63148, NM(103), SITE(87415)); (num(t145057) - (num(wide4_63150) / 2.0)); }); (t145058 + ((e_63159 + 0.5) * 9.0)); }); add(Value(t145059), (truthy(go4_63161) ? get(v_63160, NM(7), SITE(87416)) : Value(0.0))); });
(void)({ const Value t145060 = K2_63147; ({ const Value t145061[] = {X_63162, Value(({ double t145063 = (num(z_63149) - 2.0); (t145063 - (2.0 * num(({ const Value t145062[] = {sd_63154, Value(e_63159), Value(47.0)}; call(G.hash_268, undefined, t145062, uint32_t(3)); })))); })), ({ Obj* t145064 = object(4); copyInto(t145064, ({ const Value t145065 = K2_63147; ({ const Value t145066[] = {Value(double(i32(num(add(sd_63154, Value((e_63159 * 7.0))))) & i32(4095.0)))}; invoke(t145065, NM(631), SITE(87417), t145066, uint32_t(1)); }); })); t145064->put(NM(370), get(v_63160, NM(370), SITE(87418))); t145064->put(NM(496), (truthy(go4_63161) ? get(v_63160, NM(474), SITE(87419)) : ({ 0.0; undefined; }))); t145064->put(NM(84), ({ const Value t145068 = ({ Value t145067 = listed({Value(0.0), TX(780), TX(2286), Value(0.0), TX(1074)}); element(t145067, Jmod(e_63159, 5.0)); }); truthy(t145068) ? t145068 : ({ 0.0; undefined; }); })); Value{t145064}; })}; invoke(t145060, NM(505), SITE(87420), t145061, uint32_t(3)); }); });
}
} }
}
(void)({ Value t145070; t145070 = ({ const Value t145071 = more8_63151; if (t145071.none()) goto L145069; ({ const Value t145072[] = {Value((num(z_63149) - 5.0))}; call(t145071, undefined, t145072, uint32_t(1)); }); }); L145069: t145070; });
return undefined;
}
// shop 42306
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63561 = c[0]; Value i_63562 = c[1]; Value B14_63563 = c[2]; Value T6_63564 = c[3]; 
Value P15_63565 = get(T6_63564, NM(876), SITE(88102)); Value c2_63566 = get(T6_63564, NM(1079), SITE(88103)); Value tile2_63567 = (truthy(double(i32(num(get(i_63562, NM(492), SITE(88104)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t146081 = B14_63563; ({ const Value t146082[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t146083[] = {G.CREAM3_1283}; call(P15_63565, undefined, t146083, uint32_t(1)); })}; invoke(t146081, NM(120), SITE(88105), t146082, uint32_t(5)); }); });
(void)({ const Value t146084 = B14_63563; ({ const Value t146085[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t146086[] = {tile2_63567}; call(P15_63565, undefined, t146086, uint32_t(1)); }), Value(false)}; invoke(t146084, NM(120), SITE(88106), t146085, uint32_t(6)); }); });
if (less(get(B14_63563, NM(302), SITE(88107)), Value(6.0), 1)) {
(void)({ const Value t146087 = B14_63563; ({ const Value t146088[] = {({ const Value t146091 = ({ const Value t146089 = global(NM(122), SITE(88108)); ({ const Value t146090[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9786, "", 2, {}, 2))}; invoke(t146089, NM(123), SITE(88109), t146090, uint32_t(2)); }); }); ({ const Value t146092[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t146091, NM(358), SITE(88110), t146092, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t146087, NM(210), SITE(88111), t146088, uint32_t(3)); }); });
}
(void)({ const Value t146093 = T6_63564; ({ const Value t146094[] = {B14_63563}; invoke(t146093, NM(673), SITE(88112), t146094, uint32_t(1)); }); });
(void)({ const Value t146095 = B14_63563; ({ const Value t146096[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t146097[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63565, undefined, t146097, uint32_t(1)); })}; invoke(t146095, NM(120), SITE(88113), t146096, uint32_t(5)); }); });
(void)({ const Value t146098 = B14_63563; ({ const Value t146099[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t146100[] = {K2_63561, T6_63564, c2_63566, Value(0.95)}; call(G.glow_1330, undefined, t146100, uint32_t(4)); }), Value(false)}; invoke(t146098, NM(120), SITE(88114), t146099, uint32_t(6)); }); });
(void)({ const Value t146101 = B14_63563; ({ const Value t146102[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t146103[] = {c2_63566}; call(P15_63565, undefined, t146103, uint32_t(1)); }), Value(false)}; invoke(t146101, NM(120), SITE(88115), t146102, uint32_t(6)); }); });
(void)({ const Value t146104 = B14_63563; ({ const Value t146105[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t146106[] = {G.CREAM3_1283}; call(P15_63565, undefined, t146106, uint32_t(1)); })}; invoke(t146104, NM(120), SITE(88116), t146105, uint32_t(5)); }); });
(void)({ const Value t146107 = B14_63563; ({ const Value t146108[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t146109[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63565, undefined, t146109, uint32_t(1)); })}; invoke(t146107, NM(120), SITE(88117), t146108, uint32_t(5)); }); });
(void)({ const Value t146110 = B14_63563; ({ const Value t146111[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t146112[] = {tile2_63567}; call(P15_63565, undefined, t146112, uint32_t(1)); }), Value(false)}; invoke(t146110, NM(120), SITE(88118), t146111, uint32_t(6)); }); });
for (Walk t146113(listed({Value(5.4), Value(9.3)})); t146113.next();) { Value x_63570 = t146113.now();
{
(void)({ const Value t146114 = B14_63563; ({ const Value t146115[] = {x_63570, Value(0.0), Value(3.3), Value(2.95), ({ const Value t146116[] = {(less(x_63570, Value(9.0), 1) ? c2_63566 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63565, undefined, t146116, uint32_t(1)); })}; invoke(t146114, NM(120), SITE(88119), t146115, uint32_t(5)); }); });
if (less(x_63570, Value(9.0), 1)) {
{
{ double u_63571 = 0.0;
for (; (u_63571 < 4.0); (u_63571 = (u_63571 + 1.0))) {
{ double v_63572 = 0.0;
for (; (v_63572 < 2.0); (v_63572 = (v_63572 + 1.0))) {
(void)({ const Value t146119 = B14_63563; ({ const Value t146120[] = {({ Value t146121 = add(x_63570, Value(0.14)); add(t146121, Value((u_63571 * 0.79))); }), Value((1.55 + (v_63572 * 0.66))), Value(0.64), Value(0.54), ({ const Value t146122 = K2_63561; ({ const Value t146123[] = {({ const Value t146124 = K2_63561; ({ const Value t146125[] = {({ const Value t146126[] = {G.GLASS3_1326}; call(P15_63565, undefined, t146126, uint32_t(1)); }), G.WARM6_1327, Value((0.5 * num(get(get(K2_63561, NM(207), SITE(88120)), NM(65), SITE(88121)))))}; invoke(t146124, NM(556), SITE(88122), t146125, uint32_t(3)); }); })}; invoke(t146122, NM(555), SITE(88123), t146123, uint32_t(1)); }); }), Value(false)}; invoke(t146119, NM(120), SITE(88124), t146120, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146127 = B14_63563; ({ const Value t146128[] = {listed({listed({listed({add(x_63570, Value(1.65)), Value(0.0)}), listed({add(x_63570, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t146127, NM(210), SITE(88125), t146128, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63564, NM(682), SITE(88126)))) {
{
Value q2_63573 = ({ const Value t146129[] = {({ Value t146130 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t146130, Jmod(num(get(i_63562, NM(492), SITE(88127))), 3.0)); })}; call(P15_63565, undefined, t146129, uint32_t(1)); });
(void)({ const Value t146131 = B14_63563; ({ const Value t146132[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63573}; invoke(t146131, NM(581), SITE(88128), t146132, uint32_t(2)); }); });
(void)({ const Value t146133 = B14_63563; ({ const Value t146134[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t146135[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63565, undefined, t146135, uint32_t(1)); })}; invoke(t146133, NM(581), SITE(88129), t146134, uint32_t(2)); }); });
for (Walk t146136(listed({Value(6.12), Value(7.82)})); t146136.next();) { Value x_63574 = t146136.now();
{
(void)({ const Value t146137 = B14_63563; ({ const Value t146138[] = {x_63574, Value(0.1), Value(0.3), Value(0.3), ({ const Value t146139[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63565, undefined, t146139, uint32_t(1)); }), Value(false)}; invoke(t146137, NM(120), SITE(88130), t146138, uint32_t(6)); }); });
(void)({ const Value t146140 = B14_63563; ({ const Value t146141[] = {add(x_63574, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t146142[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63565, undefined, t146142, uint32_t(1)); }), Value(false)}; invoke(t146140, NM(120), SITE(88131), t146141, uint32_t(6)); }); });
}
}
(void)({ const Value t146143 = B14_63563; ({ const Value t146144[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t146145[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63565, undefined, t146145, uint32_t(1)); }), Value(false)}; invoke(t146143, NM(120), SITE(88132), t146144, uint32_t(6)); }); });
}
}
(void)({ const Value t146146[] = {K2_63561, B14_63563, T6_63564, TX(11675), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1329, undefined, t146146, uint32_t(8)); });
(void)({ const Value t146147 = B14_63563; ({ const Value t146148[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t146149[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63565, undefined, t146149, uint32_t(1)); })}; invoke(t146147, NM(120), SITE(88133), t146148, uint32_t(5)); }); });
{ double e_63575 = 0.0;
for (; (e_63575 < 6.0); (e_63575 = (e_63575 + 1.0))) {
(void)({ const Value t146151 = B14_63563; ({ const Value t146152[] = {Value(((-6.75) + (e_63575 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63575) & i32(1.0))))), Value(0.13), ({ const Value t146153[] = {(truthy(Jmod(e_63575, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63565, undefined, t146153, uint32_t(1)); })}; invoke(t146151, NM(349), SITE(88134), t146152, uint32_t(4)); }); });
} }
(void)({ const Value t146154 = B14_63563; ({ const Value t146155[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t146156[] = {c2_63566}; call(P15_63565, undefined, t146156, uint32_t(1)); })}; invoke(t146154, NM(120), SITE(88135), t146155, uint32_t(5)); }); });
(void)({ const Value t146157 = B14_63563; ({ const Value t146158[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t146159[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63565, undefined, t146159, uint32_t(1)); })}; invoke(t146157, NM(349), SITE(88136), t146158, uint32_t(4)); }); });
(void)({ const Value t146160 = B14_63563; ({ const Value t146161[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t146160, NM(210), SITE(88137), t146161, uint32_t(3)); }); });
return undefined;
}
// function 43294
Value w9891(const Call& c) { (void)c;   const Value r4_64079 = c.fn->held_()[0];  Value q2_64118 = c[0]; 
return Value(({ double t147617 = (num(element(q2_64118, 1.0)) - 10.0); (t147617 - (11.0 * num(({ const Value t147616[] = {Value(60.0), Value(Jround(num(element(q2_64118, 0.0))))}; call(r4_64079, undefined, t147616, uint32_t(2)); })))); }));
}
// stadel 43711
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64253 = c[0]; Value q2_64254 = c[1]; Value T6_64255 = c[2]; 
Value w_64256 = ({ const Value t147984[] = {K2_64253, get(T6_64255, NM(7), SITE(89356)), get(T6_64255, NM(8), SITE(89357)), get(T6_64255, NM(302), SITE(89358)), get(q2_64254, NM(495), SITE(89359)), Value(function(w9911, "", 1, {T6_64255}, 2))}; call(G.hut_1350, undefined, t147984, uint32_t(6)); });
(void)({ const Value t147985 = T6_64255; ({ const Value t147986[] = {({ Value t147988 = get(T6_64255, NM(7), SITE(89360)); add(t147988, Value(({ double t147987 = (num(w_64256) / 2.0); (t147987 * num(get(T6_64255, NM(302), SITE(89361)))); }))); }), get(T6_64255, NM(8), SITE(89362)), Value((num(w_64256) * 0.55))}; invoke(t147985, NM(239), SITE(89363), t147986, uint32_t(3)); }); });
return undefined;
}
// tvskyline 45197
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64925 = c[0]; Value i_64926 = c[1]; Value T6_64927 = c[2]; 
Value g_64928 = ({ const Value t150217 = K2_64925; ({ const Value t150218[] = {Value(0.2), get(T6_64927, NM(302), SITE(90911))}; invoke(t150217, NM(34), SITE(90912), t150218, uint32_t(2)); }); }); Value P15_64929 = f477(K2_64925, T6_64927, made(SHAPE(963), {g_64928})); Value glass3_64930 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64931 = 0.0;
for (; (e_64931 < 26.0); (e_64931 = (e_64931 + 1.0))) {
{
double a2_64932 = ({ double t150222 = ((e_64931 - 13.0) * 34.0); (t150222 + (14.0 * num(({ const Value t150220 = T6_64927; ({ const Value t150221[] = {Value(1.0), Value(e_64931)}; invoke(t150220, NM(61), SITE(90913), t150221, uint32_t(2)); }); })))); }); Value k_64933 = ({ const Value t150223 = T6_64927; ({ const Value t150224[] = {Value(2.0), Value(e_64931)}; invoke(t150223, NM(61), SITE(90914), t150224, uint32_t(2)); }); }); double h4_64934 = (less(k_64933, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t150225 = T6_64927; ({ const Value t150226[] = {Value(3.0), Value(e_64931)}; invoke(t150225, NM(61), SITE(90915), t150226, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t150227 = T6_64927; ({ const Value t150228[] = {Value(3.0), Value(e_64931)}; invoke(t150227, NM(61), SITE(90916), t150228, uint32_t(2)); }); }))))); double w_64935 = (less(k_64933, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t150229 = T6_64927; ({ const Value t150230[] = {Value(4.0), Value(e_64931)}; invoke(t150229, NM(61), SITE(90917), t150230, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t150231 = P15_64929; ({ const Value t150232[] = {Value(a2_64932), Value((-3.0)), Value(w_64935), Value(h4_64934), (less(k_64933, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t150231, NM(476), SITE(90918), t150232, uint32_t(5)); }); });
if (less(k_64933, Value(0.35), 3)) {
(void)({ const Value t150233 = P15_64929; ({ const Value t150234[] = {listed({listed({Value(a2_64932), Value((h4_64934 - 3.0))}), listed({Value((a2_64932 + 3.0)), Value((h4_64934 + 2.0))}), listed({Value(((a2_64932 + w_64935) - 3.0)), Value((h4_64934 + 2.0))}), listed({Value((a2_64932 + w_64935)), Value((h4_64934 - 3.0))})}), ({ const Value t150235 = P15_64929; ({ const Value t150236[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t150235, NM(565), SITE(90919), t150236, uint32_t(1)); }); })}; invoke(t150233, NM(562), SITE(90920), t150234, uint32_t(2)); }); });
}
(void)({ const Value t150237 = P15_64929; ({ const Value t150238[] = {Value((a2_64932 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64935 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64934 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t150239 = get(i_64926, NM(492), SITE(90921)); add(t150239, Value(e_64931)); }), made(SHAPE(1526), {Value(0.85)})}; invoke(t150237, NM(569), SITE(90922), t150238, uint32_t(10)); }); });
}
} }
(void)({ const Value t150240 = P15_64929; ({ const Value t150241[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t150240, NM(570), SITE(90923), t150241, uint32_t(6)); }); });
(void)({ const Value t150242 = P15_64929; ({ const Value t150243[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t150242, NM(349), SITE(90924), t150243, uint32_t(4)); }); });
(void)({ const Value t150244 = P15_64929; ({ const Value t150245[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t150244, NM(215), SITE(90925), t150245, uint32_t(2)); }); });
(void)({ const Value t150246 = P15_64929; ({ const Value t150247[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64926, NM(492), SITE(90926)), made(SHAPE(513), {Value(1.0)})}; invoke(t150246, NM(569), SITE(90927), t150247, uint32_t(10)); }); });
(void)({ const Value t150248 = P15_64929; ({ const Value t150249[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t150248, NM(570), SITE(90928), t150249, uint32_t(6)); }); });
for (Walk t150250(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t150250.next();) { const Value t150251 = listOf(t150250.now()); Value b_64936 = element(t150251, 0.0); Value q2_64937 = element(t150251, 1.0);
(void)({ const Value t150252 = P15_64929; ({ const Value t150253[] = {Value((-56.4)), b_64936, Value(1.8), Value(14.0), q2_64937, Value(false)}; invoke(t150252, NM(476), SITE(90929), t150253, uint32_t(6)); }); });
}
(void)({ const Value t150254 = P15_64929; ({ const Value t150255[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150254, NM(133), SITE(90930), t150255, uint32_t(4)); }); });
(void)({ const Value t150256 = P15_64929; ({ const Value t150257[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150256, NM(133), SITE(90931), t150257, uint32_t(4)); }); });
(void)({ const Value t150258 = P15_64929; ({ const Value t150259[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t150258, NM(476), SITE(90932), t150259, uint32_t(5)); }); });
(void)({ const Value t150260 = P15_64929; ({ const Value t150261[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64926, NM(492), SITE(90933)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t150260, NM(569), SITE(90934), t150261, uint32_t(10)); }); });
(void)({ const Value t150262 = P15_64929; ({ const Value t150263[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t150264 = K2_64925; ({ const Value t150265[] = {({ const Value t150266 = K2_64925; ({ const Value t150267[] = {({ const Value t150268 = get(K2_64925, NM(207), SITE(90935)); ({ const Value t150269[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t150268, NM(193), SITE(90936), t150269, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(({ const Value t150270 = get(K2_64925, NM(207), SITE(90937)); ({ const Value t150271[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t150270, NM(220), SITE(90938), t150271, uint32_t(4)); }); }))))}; invoke(t150266, NM(556), SITE(90939), t150267, uint32_t(3)); }); })}; invoke(t150264, NM(555), SITE(90940), t150265, uint32_t(1)); }); })}; invoke(t150262, NM(562), SITE(90941), t150263, uint32_t(2)); }); });
(void)({ const Value t150272 = P15_64929; ({ const Value t150273[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64929, NM(190), SITE(90942)), Value(0.8)}; invoke(t150272, NM(210), SITE(90943), t150273, uint32_t(3)); }); });
for (Walk t150274(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t150274.next();) { Value a2_64938 = t150274.now();
{
(void)({ const Value t150275 = P15_64929; ({ const Value t150276[] = {listed({listed({Value((num(a2_64938) - 1.0)), Value(0.0)}), listed({Value((num(a2_64938) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64938, Value(1.0)), Value(0.0)}), listed({add(a2_64938, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t150275, NM(571), SITE(90944), t150276, uint32_t(5)); }); });
(void)({ const Value t150277 = P15_64929; ({ const Value t150278[] = {listed({listed({listed({Value((num(a2_64938) - 16.0)), Value(74.0)}), listed({add(a2_64938, Value(50.0)), Value(74.0)})}), listed({listed({a2_64938, Value(80.0)}), listed({add(a2_64938, Value(44.0)), Value(74.0)})}), listed({listed({a2_64938, Value(80.0)}), listed({Value((num(a2_64938) - 14.0)), Value(74.0)})}), listed({listed({a2_64938, Value(74.0)}), listed({a2_64938, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t150277, NM(210), SITE(90945), t150278, uint32_t(3)); }); });
(void)({ const Value t150279 = P15_64929; ({ const Value t150280[] = {a2_64938, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150279, NM(133), SITE(90946), t150280, uint32_t(4)); }); });
}
}
(void)({ const Value t150281 = P15_64929; ({ const Value t150282[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64930}; invoke(t150281, NM(476), SITE(90947), t150282, uint32_t(5)); }); });
(void)({ const Value t150283 = P15_64929; ({ const Value t150284[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64926, NM(492), SITE(90948)), Value(90.0)), made(SHAPE(1526), {Value(0.9)})}; invoke(t150283, NM(569), SITE(90949), t150284, uint32_t(10)); }); });
return undefined;
}
// stacks 46162
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65550 = c[0]; Value r4_65551 = c[1]; Value s2_65552 = c[2]; 
{ double e_65555 = 0.0;
for (; (e_65555 < 7.0); (e_65555 = (e_65555 + 1.0))) {
{
double a3_65556 = ((-46.0) + (e_65555 * 13.0)); double n3_65557 = (1.0 + double(i32((num(({ const Value t152013[] = {s2_65552, Value(e_65555)}; call(G.hash_268, undefined, t152013, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65558 = 0.0;
for (; (u_65558 < n3_65557); (u_65558 = (u_65558 + 1.0))) {
(void)({ const Value t152015 = P15_65550; ({ const Value t152016[] = {Value(a3_65556), Value(((u_65558 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t152018 = G.BOXES_1396; element(t152018, double(i32((num(({ const Value t152017[] = {s2_65552, Value(e_65555), Value((u_65558 + 1.0))}; call(G.hash_268, undefined, t152017, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t152015, NM(476), SITE(91967), t152016, uint32_t(5)); }); });
} }
}
} }
Value q2_65553 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65554 = ((-20.0) + (40.0 * num(({ const Value t152019[] = {Value(2.0)}; call(r4_65551, undefined, t152019, uint32_t(1)); }))));
(void)({ const Value t152020 = P15_65550; ({ const Value t152021[] = {listed({listed({listed({Value(a2_65554), Value(0.0)}), listed({Value(a2_65554), Value(21.0)})}), listed({listed({Value((a2_65554 + 27.0)), Value(0.0)}), listed({Value((a2_65554 + 27.0)), Value(21.0)})})}), q2_65553, Value(Jmax(1.2, (1.4 * num(get(P15_65550, NM(302), SITE(91968))))))}; invoke(t152020, NM(210), SITE(91969), t152021, uint32_t(3)); }); });
(void)({ Value t152023; t152023 = ({ const Value t152024 = P15_65550; const Value t152025 = get(t152024, NM(563), SITE(91970)); if (t152025.none()) goto L152022; ({ const Value t152026[] = {Value((a2_65554 - 3.0)), Value(22.0), Value((a2_65554 + 30.0)), Value(22.0), Value(2.4), q2_65553}; call(t152025, t152024, t152026, uint32_t(6)); }); }); L152022: t152023; });
(void)({ const Value t152027 = P15_65550; ({ const Value t152028[] = {Value((a2_65554 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t152027, NM(476), SITE(91971), t152028, uint32_t(5)); }); });
(void)({ const Value t152029 = P15_65550; ({ const Value t152030[] = {Value((a2_65554 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152029, NM(133), SITE(91972), t152030, uint32_t(4)); }); });
return undefined;
}
// q2 47274
Value f10156(Value u_65884, Value K2_65876) { Globals& G = *now_; 
return ({ const Value t152592 = K2_65876; ({ const Value t152593[] = {({ const Value t152594 = K2_65876; ({ const Value t152595[] = {({ const Value t152596 = get(K2_65876, NM(207), SITE(92362)); ({ const Value t152597[] = {u_65884}; invoke(t152596, NM(193), SITE(92363), t152597, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t152598 = get(K2_65876, NM(207), SITE(92364)); ({ const Value t152599[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152598, NM(220), SITE(92365), t152599, uint32_t(4)); }); }))))}; invoke(t152594, NM(556), SITE(92366), t152595, uint32_t(3)); }); }), Value(0.75)}; invoke(t152592, NM(555), SITE(92367), t152593, uint32_t(2)); }); });
}
// signpost 47564
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66033 = c[0]; Value q2_66034 = c[1]; Value T6_66035 = c[2]; 
Value P15_66036 = f477(K2_66033, T6_66035, undefined);
(void)({ const Value t153025 = P15_66036; ({ const Value t153026[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t153025, NM(210), SITE(92637), t153026, uint32_t(3)); }); });
for (Walk t153027(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t153027.next();) { const Value t153028 = listOf(t153027.now()); Value b_66037 = element(t153028, 0.0); Value d_66038 = element(t153028, 1.0);
(void)({ const Value t153029 = P15_66036; ({ const Value t153030[] = {(less(d_66038, Value(0.0), 1) ? listed({listed({Value(0.1), b_66037}), listed({Value(1.4), b_66037}), listed({Value(1.7), add(b_66037, Value(0.16))}), listed({Value(1.4), add(b_66037, Value(0.32))}), listed({Value(0.1), add(b_66037, Value(0.32))})}) : listed({listed({Value((-0.1)), b_66037}), listed({Value((-1.4)), b_66037}), listed({Value((-1.7)), add(b_66037, Value(0.16))}), listed({Value((-1.4)), add(b_66037, Value(0.32))}), listed({Value((-0.1)), add(b_66037, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t153029, NM(562), SITE(92638), t153030, uint32_t(2)); }); });
}
if (truthy(({ const Value t153031[] = {K2_66033}; call(G.out_1443, undefined, t153031, uint32_t(1)); }))) {
{
(void)({ const Value t153032[] = {K2_66033, q2_66034, Value(1.9), made(SHAPE(1588), {TX(511), Value((-1.0)), Value(2.0), TX(11765), TX(838)})}; call(G.one5_1445, undefined, t153032, uint32_t(4)); });
(void)({ const Value t153033[] = {K2_66033, q2_66034, Value(2.8), made(SHAPE(1589), {TX(1070), Value((-1.0)), TX(500), TX(11722)}), Value(1.0)}; call(G.one5_1445, undefined, t153033, uint32_t(5)); });
}
}
return undefined;
}
// function 48524
Value w10246(const Call& c) { (void)c;   const Value r4_66382 = c.fn->held_()[0]; const Value a2_66378 = c.fn->held_()[1]; const Value b_66379 = c.fn->held_()[2]; const Value c2_66380 = c.fn->held_()[3]; Box* n3_66381 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66386 = c[0]; 
return Value(less(f10243(a2_66378, b_66379, c2_66380, n3_66381), p_66386, 0));
}
// walk 49533
Value w10276(const Call& c) { (void)c;     Value o_66506 = c[0]; 
return Value((equal(get(o_66506, NM(152), SITE(93244)), TX(2164)) ? 2.0 : 4.0));
}
// buggy 49782
Value w10300(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_66549 = f185(made(SHAPE(1607), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_66549, Value((-36.0)), Value(0.0), G.WHITE7_1560}), listed({J4_66549, Value(36.0), Value(0.0), G.WHITE7_1560})});
}
// end 51554
Value w10418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66975 = c[0]; Value st6_66976 = c[1]; 
Value T6_66977 = get(self, NM(790), SITE(94312)); Value q2_66978 = get(self, NM(2202), SITE(94313)); double d_66979 = (num(get(q2_66978, NM(103), SITE(94314))) - num(s2_66975));
if (((d_66979 < (-1000.0)) || (d_66979 > 14000.0))) {
{
(void)({ const Value t155277 = null; set(self, NM(2202), t155277, SITE(94315)); t155277; });
return undefined;
}
}
if (truthy(({ const Value t155279 = ({ const Value t155278 = get(q2_66978, NM(117), SITE(94316)); truthy(t155278) ? t155278 : Value((d_66979 > 950.0)); }); truthy(t155279) ? t155279 : Value((d_66979 < 420.0)); }))) {
{
if ((!truthy(get(q2_66978, NM(117), SITE(94317))) && (d_66979 < 420.0))) {
(void)({ const Value t155280 = null; set(self, NM(2202), t155280, SITE(94318)); t155280; });
}
return undefined;
}
}
(void)({ st6_66976; undefined; });
Value A3_66980 = ({ const Value t155281 = get(T6_66977, NM(4), SITE(94319)); ({ const Value t155282[] = {get(q2_66978, NM(103), SITE(94320))}; invoke(t155281, NM(497), SITE(94321), t155282, uint32_t(1)); }); }); double at19_66981 = (less(get(A3_66980, NM(203), SITE(94323)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_66980, NM(203), SITE(94322)))) * 0.2)));
(void)({ const Value t155283 = Value(array()); set(q2_66978, NM(117), t155283, SITE(94324)); t155283; });
Box* x_66982 = box(get(q2_66978, NM(103), SITE(94325)));
(void)({ const Value t155284 = get(q2_66978, NM(1508), SITE(94326)); ({ const Value t155285[] = {Value(function(w10419, "", 2, {q2_66978, Value(reinterpret_cast<uint64_t>(x_66982), 0), Value(at19_66981), T6_66977}, 2))}; invoke(t155284, NM(21), SITE(94327), t155285, uint32_t(1)); }); });
({ const Value t155286 = get(self, NM(1972), SITE(94328)); const Value t155288 = get(t155286, NM(2202), SITE(94329)); const double t155289 = (num(t155288) + 1.0); set(t155286, NM(2202), Value(t155289), SITE(94330)); t155289; });
return undefined;
}
// constructor 52010
Value w10468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67223 = c[0]; 
(void)({ const Value t155930 = T6_67223; set(self, NM(790), t155930, SITE(95031)); t155930; });
(void)({ const Value t155931 = construct(global(NM(679), SITE(95032)), nullptr, uint32_t(0)); set(self, NM(735), t155931, SITE(95033)); t155931; });
(void)({ const Value t155932 = Value(array()); set(self, NM(117), t155932, SITE(95034)); t155932; });
Value w_67224 = get(T6_67223, NM(4), SITE(95035));
(void)({ const Value t155933 = Value(function(w10469, "", 1, {w_67224, T6_67223}, 2)); set(w_67224, NM(1774), t155933, SITE(95036)); t155933; });
return self;
}
// guard 53307
Value w10580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67895 = c[0]; Value me_67896 = c[1]; 
Value T6_67897 = get(self, NM(790), SITE(96643)); Value S44_67898 = get(self, NM(846), SITE(96644));
if (({ Value t157566 = get(o_67895, NM(1756), SITE(96645)); less(t157566, get(T6_67897, NM(502), SITE(96646)), 1); })) {
return undefined;
}
Value h4_67899 = ({ const Value t157567[] = {o_67895}; call(G.halfOf_1700, undefined, t157567, uint32_t(1)); }); Value a2_67900 = ({ const Value t157568 = get(T6_67897, NM(4), SITE(96647)); ({ const Value t157569[] = {get(o_67895, NM(103), SITE(96648)), ({ const Value t157570 = get(o_67895, NM(428), SITE(96649)); !t157570.none() ? t157570 : get(o_67895, NM(81), SITE(96650)); }), get(o_67895, NM(370), SITE(96651))}; invoke(t157568, NM(493), SITE(96652), t157569, uint32_t(3)); }); }); Value z_67901 = ({ const Value t157571 = S44_67898; ({ const Value t157572[] = {o_67895}; invoke(t157571, NM(493), SITE(96653), t157572, uint32_t(1)); }); }); Value e_67902 = element(({ const Value t157577 = ({ const Value t157575 = ({ const Value t157573 = S44_67898; ({ const Value t157574[] = {o_67895, Value(1.7)}; invoke(t157573, NM(1186), SITE(96654), t157574, uint32_t(2)); }); }); ({ const Value t157576[] = {Value(function(w10581, "", 1, {o_67895, a2_67900, z_67901, h4_67899}, 2))}; invoke(t157575, NM(70), SITE(96655), t157576, uint32_t(1)); }); }); ({ const Value t157578[] = {Value(function(w10582, "", 2, {}, 2))}; invoke(t157577, NM(78), SITE(96656), t157578, uint32_t(1)); }); }), 0.0);
if (!truthy(e_67902)) {
return undefined;
}
if (({ Value t157579 = get(get(e_67902, NM(806), SITE(96657)), NM(2987), SITE(96658)); !equal(t157579, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t157583 = (({ double t157582 = std::fabs(({ Value t157580 = get(o_67895, NM(103), SITE(96660)); (num(t157580) - num(get(T6_67897, NM(103), SITE(96661)))); })); (t157582 < ((num(({ Value t157581 = get(o_67895, NM(85), SITE(96662)); add(t157581, get(T6_67897, NM(85), SITE(96663))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67897, NM(502), SITE(96659)), Value(0.4))); set(o_67895, NM(2988), t157583, SITE(96664)); t157583; });
return undefined;
}
}
(void)({ const Value t157584 = add(get(T6_67897, NM(502), SITE(96665)), Value(0.2)); set(o_67895, NM(1756), t157584, SITE(96666)); t157584; });
Value B14_67903 = ({ const Value t157590 = ({ const Value t157585 = self; ({ const Value t157586[] = {o_67895}; invoke(t157585, NM(417), SITE(96667), t157586, uint32_t(1)); }); }); truthy(t157590) ? t157590 : ({ Obj* t157587 = object(3); copyInto(t157587, ({ const Value t157588 = self; ({ const Value t157589[] = {Value(0.0), Value(0.1), o_67895}; invoke(t157588, NM(1266), SITE(96668), t157589, uint32_t(3)); }); })); t157587->put(NM(1237), Value(0.0)); t157587->put(NM(101), Value(9.0)); Value{t157587}; }); }); Value r4_67904 = ({ const Value t157591 = self; ({ const Value t157592[] = {o_67895, get(B14_67903, NM(1237), SITE(96669)), B14_67903, Value(2.5)}; invoke(t157591, NM(474), SITE(96670), t157592, uint32_t(4)); }); });
if (truthy(({ const Value t157593 = r4_67904; !truthy(t157593) ? t157593 : Value(!less(get(r4_67904, NM(1069), SITE(96671)), Value(0.0), 1)); }))) {
{
(void)({ const Value t157594 = self; ({ const Value t157595[] = {o_67895, r4_67904, get(e_67902, NM(1237), SITE(96672)), (truthy(get(r4_67904, NM(442), SITE(96673))) ? TX(11844) : TX(1404))}; invoke(t157594, NM(3041), SITE(96674), t157595, uint32_t(4)); }); });
return undefined;
}
}
Value q2_67905 = get(e_67902, NM(806), SITE(96675)); Value m3_67906 = made(SHAPE(1653), {Value((Jmin(num(a2_67900), num(z_67901)) - num(h4_67899))), add(Value(Jmax(num(a2_67900), num(z_67901))), h4_67899), get(e_67902, NM(1238), SITE(96676))}); Value f3_67907 = ({ const Value t157600 = ({ const Value t157596 = S44_67898; ({ const Value t157597[] = {q2_67905, get(e_67902, NM(1237), SITE(96677)), m3_67906, add(get(e_67902, NM(1238), SITE(96678)), Value(1.5))}; invoke(t157596, NM(208), SITE(96679), t157597, uint32_t(4)); }); }); truthy(t157600) ? t157600 : ({ const Value t157598 = S44_67898; ({ const Value t157599[] = {q2_67905, get(e_67902, NM(1237), SITE(96680)), m3_67906, add(get(e_67902, NM(1238), SITE(96681)), Value(1.5))}; invoke(t157598, NM(86), SITE(96682), t157599, uint32_t(4)); }); }); });
if (truthy(f3_67907)) {
{
(void)({ const Value t157601 = self; ({ const Value t157602[] = {q2_67905, f3_67907, get(e_67902, NM(1237), SITE(96683)), (truthy(get(f3_67907, NM(442), SITE(96684))) ? TX(11844) : TX(11845)), Value(G.LONG2_1620)}; invoke(t157601, NM(3041), SITE(96685), t157602, uint32_t(5)); }); });
(void)({ const Value t157603 = get(T6_67897, NM(1049), SITE(96686)); ({ const Value t157604[] = {q2_67905, get(q2_67905, NM(2987), SITE(96687)), add(get(e_67902, NM(1238), SITE(96688)), Value(0.2)), Value(true)}; invoke(t157603, NM(2207), SITE(96689), t157604, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t157605 = 0.5; set(q2_67905, NM(2138), Value(t157605), SITE(96690)); t157605; });
(void)({ const Value t157609 = (({ double t157608 = std::fabs(({ Value t157606 = get(o_67895, NM(103), SITE(96692)); (num(t157606) - num(get(T6_67897, NM(103), SITE(96693)))); })); (t157608 < ((num(({ Value t157607 = get(o_67895, NM(85), SITE(96694)); add(t157607, get(T6_67897, NM(85), SITE(96695))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67897, NM(502), SITE(96691)), Value(0.4))); set(o_67895, NM(2988), t157609, SITE(96696)); t157609; });
}
}
return undefined;
}
// home 53332
Value w10583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67911 = c[0]; 
Value T6_67912 = get(self, NM(790), SITE(96706)); Value S44_67913 = get(self, NM(846), SITE(96707)); Value q2_67914 = get(o_67911, NM(806), SITE(96708)); bool wrong_67915 = (less(get(o_67911, NM(370), SITE(96712)), Value(0.0), 1) ? ({ Value t157616 = get(o_67911, NM(81), SITE(96709)); less(t157616, Value((num(get(q2_67914, NM(126), SITE(96710))) - 0.7)), 1); }) : less(get(o_67911, NM(81), SITE(96711)), Value((-0.3)), 1));
if (!wrong_67915) {
{
if (!less(get(o_67911, NM(2984), SITE(96713)), Value(0.0), 1)) {
(void)({ const Value t157617 = ({ 0.0; undefined; }); set(o_67911, NM(2987), t157617, SITE(96714)); t157617; });
}
return undefined;
}
}
double l_67916 = Jmax(0.0, ({ Value t157619 = get(o_67911, NM(776), SITE(96715)); Jmin(num(t157619), (num(({ const Value t157618[] = {q2_67914, get(o_67911, NM(370), SITE(96716))}; call(G.lanesOf_300, undefined, t157618, uint32_t(2)); })) - 1.0)); })); Value z_67917 = ({ const Value t157620 = get(T6_67912, NM(4), SITE(96717)); ({ const Value t157621[] = {get(o_67911, NM(103), SITE(96718)), Value((less(get(o_67911, NM(370), SITE(96720)), Value(0.0), 1) ? l_67916 : (l_67916 - num(get(q2_67914, NM(302), SITE(96719)))))), get(o_67911, NM(370), SITE(96721))}; invoke(t157620, NM(493), SITE(96722), t157621, uint32_t(3)); }); }); Value z0_67918 = ({ const Value t157622 = S44_67913; ({ const Value t157623[] = {o_67911}; invoke(t157622, NM(493), SITE(96723), t157623, uint32_t(1)); }); }); Value free4_67919 = ({ const Value t157624 = S44_67913; ({ const Value t157625[] = {o_67911, z0_67918, z_67917, ({ const Value t157626[] = {o_67911}; call(G.halfOf_1700, undefined, t157626, uint32_t(1)); }), ({ const Value t157627 = S44_67913; ({ const Value t157628[] = {o_67911, Value(1.2)}; invoke(t157627, NM(1186), SITE(96724), t157628, uint32_t(2)); }); }), Value(G.TINY_1716)}; invoke(t157624, NM(72), SITE(96725), t157625, uint32_t(6)); }); });
(void)({ const Value t157629 = add(get(T6_67912, NM(502), SITE(96726)), Value(0.3)); set(o_67911, NM(2988), t157629, SITE(96727)); t157629; });
if ((equal(({ Value t157631; t157631 = ({ const Value t157632 = get(get(T6_67912, NM(1049), SITE(96728)), NM(1849), SITE(96729)); if (t157632.none()) goto L157630; get(t157632, NM(1416), SITE(96730)); }); L157630: t157631; }), o_67911) && less(({ const Value t157633 = get(T6_67912, NM(1049), SITE(96731)); ({ const Value t157634[] = {o_67911}; invoke(t157633, NM(776), SITE(96732), t157634, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_67919, null) && !less(get(S44_67913, NM(177), SITE(96733)), Value(0.0), 1))) {
{
(void)({ const Value t157635 = ({ 0.0; undefined; }); set(o_67911, NM(2207), t157635, SITE(96734)); t157635; });
(void)({ const double t157636 = 0.0; set(o_67911, NM(2984), Value(t157636), SITE(96735)); t157636; });
(void)({ const double t157637 = l_67916; set(o_67911, NM(2987), Value(t157637), SITE(96736)); t157637; });
}
}
(void)({ const Value t157638 = get(T6_67912, NM(1049), SITE(96737)); ({ const Value t157639[] = {o_67911, get(o_67911, NM(2987), SITE(96738)), Value(0.3), Value(true)}; invoke(t157638, NM(2207), SITE(96739), t157639, uint32_t(4)); }); });
return undefined;
}
// jump 53374
Value w10588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67942 = c[0]; Value v_67943 = c[1]; Value N8_67944 = c[2]; Value t_67945 = c[3]; Value me_67946 = c[4]; Value rel_67947 = c[5]; 
Value T6_67948 = get(self, NM(790), SITE(96768));
if (({ Value t157680 = get(o_67942, NM(3040), SITE(96769)); less(t157680, get(T6_67948, NM(502), SITE(96770)), 1); })) {
return undefined;
}
Value soon2_67949 = ({ const Value t157681 = self; invoke(t157681, NM(1314), SITE(96771), nullptr, uint32_t(0)); }); Value nerve_67950 = ({ Value t157685 = ({ Value t157684 = ({ const Value t157682 = self; ({ const Value t157683[] = {o_67942}; invoke(t157682, NM(3038), SITE(96772), t157683, uint32_t(1)); }); }); add(t157684, Value((less(get(o_67942, NM(85), SITE(96773)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }); add(t157685, Value((1.9 * num(soon2_67949)))); }); double g_67951 = Jmax(0.0, ({ double t157688 = ({ Value t157686 = get(o_67942, NM(103), SITE(96774)); (num(t157686) - num(get(T6_67948, NM(103), SITE(96775)))); }); (t157688 - (num(({ Value t157687 = get(o_67942, NM(85), SITE(96776)); add(t157687, get(T6_67948, NM(85), SITE(96777))); })) / 2.0)); })); double W9_67952 = Jmin(9.0, num(add(add(t_67945, Value((num(add(({ Value t157689 = get(o_67942, NM(85), SITE(96778)); add(t157689, get(T6_67948, NM(85), SITE(96779))); }), Value(6.0))) / Jmax(2.0, num(rel_67947))))), Value(1.0)))); double lazy_67953 = ((equal(N8_67944, Value(1.0)) && !truthy(({ const Value t157690 = self; ({ const Value t157691[] = {({ Value t157692 = get(T6_67948, NM(103), SITE(96780)); add(t157692, Value((num(v_67943) * 1.5))); })}; invoke(t157690, NM(211), SITE(96781), t157691, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_67947, Value(5.0), 0) && less(t_67945, add(Value(0.8), nerve_67950), 0)) && ({ Value t157693 = get(o_67942, NM(989), SITE(96782)); equal(t157693, ({ 0.0; undefined; })); }))) {
(void)({ const bool t157695 = less(({ const Value t157694 = T6_67948; invoke(t157694, NM(1383), SITE(96783), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_67942, NM(989), Value(t157695), SITE(96784)); t157695; });
}
if (truthy(({ const Value t157702 = ({ const Value t157697 = ({ const bool t157696 = less(rel_67947, Value(5.0), 0); !t157696 ? Value(t157696) : get(o_67942, NM(989), SITE(96785)); }); !truthy(t157697) ? t157697 : Value(less(t_67945, add(Value(0.8), nerve_67950), 0)); }); !truthy(t157702) ? t157702 : Value(less(get(({ const Value t157698 = T6_67948; ({ const Value t157699[] = {o_67942, get(o_67942, NM(81), SITE(96786)), ({ const Value t157701 = self; Value t157700 = get(t157701, NM(61), SITE(96787)); if (!truthy(t157700)) { t157700 = Value(object()); set(t157701, NM(61), t157700, SITE(96788)); } t157700; })}; invoke(t157698, NM(256), SITE(96789), t157699, uint32_t(3)); }); }), NM(149), SITE(96790)), Value(26.0), 1)); }))) {
{
(void)({ const Value t157703 = add(get(T6_67948, NM(502), SITE(96791)), Value(2.4)); set(o_67942, NM(3040), t157703, SITE(96792)); t157703; });
(void)({ const double t157704 = 2.4; set(o_67942, NM(3020), Value(t157704), SITE(96793)); t157704; });
({ const Value t157705 = get(self, NM(1972), SITE(96794)); const Value t157707 = get(t157705, NM(3020), SITE(96795)); const double t157708 = (num(t157707) + 1.0); set(t157705, NM(3020), Value(t157708), SITE(96796)); t157708; });
(void)({ const Value t157709 = self; ({ const Value t157710[] = {o_67942, Value(G.DOUBLE_1621), TX(11841)}; invoke(t157709, NM(2343), SITE(96797), t157710, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_67949, Value(0.0), 1) && less(rel_67947, Value(7.0), 0)) && less(t_67945, add(Value(2.6), nerve_67950), 0)) && less(({ const Value t157711 = get(o_67942, NM(3045), SITE(96798)); truthy(t157711) ? t157711 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_67942, NM(152), SITE(96799)), TX(2164))) && !truthy(get(o_67942, NM(834), SITE(96800)))) && ({ Value t157716 = get(({ const Value t157712 = T6_67948; ({ const Value t157713[] = {o_67942, get(o_67942, NM(81), SITE(96801)), ({ const Value t157715 = self; Value t157714 = get(t157715, NM(61), SITE(96802)); if (!truthy(t157714)) { t157714 = Value(object()); set(t157715, NM(61), t157714, SITE(96803)); } t157714; })}; invoke(t157712, NM(256), SITE(96804), t157713, uint32_t(3)); }); }), NM(149), SITE(96805)); less(t157716, add(Value(22.0), get(o_67942, NM(296), SITE(96806))), 1); }))) {
{
(void)({ const Value t157717 = add(get(T6_67948, NM(502), SITE(96807)), Value(3.0)); set(o_67942, NM(3040), t157717, SITE(96808)); t157717; });
(void)({ const double t157718 = 2.6; set(o_67942, NM(3020), Value(t157718), SITE(96809)); t157718; });
(void)({ const bool t157719 = true; set(o_67942, NM(3046), Value(t157719), SITE(96810)); t157719; });
(void)({ const Value t157721 = add(({ const Value t157720 = get(o_67942, NM(3045), SITE(96811)); truthy(t157720) ? t157720 : Value(0.0); }), Value(1.0)); set(o_67942, NM(3045), t157721, SITE(96812)); t157721; });
return undefined;
}
}
(void)({ const Value t157722 = soon2_67949; set(get(self, NM(846), SITE(96813)), NM(989), t157722, SITE(96814)); t157722; });
Value r4_67954 = ({ const Value t157723 = self; ({ const Value t157724[] = {o_67942, t_67945, me_67946, Value(W9_67952)}; invoke(t157723, NM(474), SITE(96815), t157724, uint32_t(4)); }); });
(void)({ const double t157725 = 0.0; set(get(self, NM(846), SITE(96816)), NM(989), Value(t157725), SITE(96817)); t157725; });
if (truthy(r4_67954)) {
{
if (((({ Value t157726 = get(r4_67954, NM(3017), SITE(96818)); less(t157726, add(nerve_67950, Value(lazy_67953)), 1); }) && (g_67951 > 1.6)) || less(get(r4_67954, NM(1069), SITE(96819)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t157727 = add(get(T6_67948, NM(502), SITE(96820)), Value(1.6)); set(o_67942, NM(3040), t157727, SITE(96821)); t157727; });
Value why_67955 = (truthy(get(r4_67954, NM(442), SITE(96827))) ? TX(11844) : (truthy(get(r4_67954, NM(3018), SITE(96826))) ? TX(3050) : (truthy(({ const Value t157728[] = {get(r4_67954, NM(493), SITE(96822)), ({ const Value t157729 = get(T6_67948, NM(4), SITE(96823)); ({ const Value t157730[] = {get(o_67942, NM(103), SITE(96824))}; invoke(t157729, NM(497), SITE(96825), t157730, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157728, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157731 = self; ({ const Value t157732[] = {o_67942, r4_67954, t_67945, why_67955, ((less(get(r4_67954, NM(3017), SITE(96829)), Value(0.7), 1) && less(soon2_67949, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_67955, TX(1404)) ? (less(({ const Value t157733 = T6_67948; invoke(t157733, NM(1383), SITE(96828), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.DOUBLE_1621) : G.LONG2_1620)))}; invoke(t157731, NM(3041), SITE(96830), t157732, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_67945, add(Value(1.35), ({ const Value t157734 = self; ({ const Value t157735[] = {o_67942}; invoke(t157734, NM(3038), SITE(96831), t157735, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t157736 = add(get(T6_67948, NM(502), SITE(96832)), Value(2.4)); set(o_67942, NM(3040), t157736, SITE(96833)); t157736; });
if (((((!truthy(get(T6_67948, NM(1140), SITE(96834))) && less(rel_67947, Value(5.0), 1)) && (std::fabs(({ Value t157739 = get(o_67942, NM(81), SITE(96835)); (num(t157739) - num(({ const Value t157737 = self; ({ const Value t157738[] = {get(self, NM(776), SITE(96836))}; invoke(t157737, NM(8), SITE(96837), t157738, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_67942, NM(81), SITE(96838)), Value(0.5), 0)) && less(get(T6_67948, NM(143), SITE(96839)), Value(0.6), 0))) {
return ({ const Value t157740 = self; ({ const Value t157741[] = {o_67942, rel_67947, Value(g_67951)}; invoke(t157740, NM(1492), SITE(96840), t157741, uint32_t(3)); }); });
}
(void)({ const double t157742 = 2.6; set(o_67942, NM(3020), Value(t157742), SITE(96841)); t157742; });
({ const Value t157743 = get(self, NM(1972), SITE(96842)); const Value t157745 = get(t157743, NM(3020), SITE(96843)); const double t157746 = (num(t157745) + 1.0); set(t157743, NM(3020), Value(t157746), SITE(96844)); t157746; });
(void)({ const Value t157747 = self; ({ const Value t157748[] = {o_67942, Value(G.LONG2_1620), TX(11841)}; invoke(t157747, NM(2343), SITE(96845), t157748, uint32_t(3)); }); });
return undefined;
}
// step 53904
Value w10620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68182 = c[0]; Value dt_68183 = c[1]; Value A3_68184 = c[2]; Value gap3_68185 = c[3]; Value want_68186 = c[4]; Value N8_68187 = c[5]; 
Value T6_68188 = get(self, NM(790), SITE(97658)); Value v_68189 = get(T6_68188, NM(296), SITE(97659));
Value small11_68190 = ({ const Value t158517 = ({ const bool t158511 = less(N8_68187, Value(2.0), 0); t158511 ? Value(t158511) : ({ const Value t158510 = get(o_68182, NM(225), SITE(97660)); !truthy(t158510) ? t158510 : Value(less(get(o_68182, NM(1286), SITE(97661)), Value(1.0), 0)); }); }); truthy(t158517) ? t158517 : Value(less(({ double t158516 = ({ Value t158514 = ({ const Value t158512 = self; ({ const Value t158513[] = {o_68182}; invoke(t158512, NM(1320), SITE(97662), t158513, uint32_t(1)); }); }); (num(t158514) * G.LANE4_1723); }); add(Value(t158516), ({ const Value t158515[] = {o_68182}; call(G.halfOf_1700, undefined, t158515, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t158523 = get(o_68182, NM(2986), SITE(97663)); !truthy(t158523) ? t158523 : ({ const Value t158522 = ({ const bool t158520 = ((!truthy(small11_68190) || ({ Value t158518 = get(self, NM(12), SITE(97664)); less(t158518, Value((G.GONE_1727 + 1.0)), 2); })) || ({ Value t158519 = get(o_68182, NM(2987), SITE(97665)); !equal(t158519, ({ 0.0; undefined; })); })); t158520 ? Value(t158520) : get(o_68182, NM(1135), SITE(97666)); }); truthy(t158522) ? t158522 : Value(({ Value t158521 = get(o_68182, NM(2691), SITE(97667)); !equal(t158521, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t158524 = self; ({ const Value t158525[] = {o_68182}; invoke(t158524, NM(1122), SITE(97668), t158525, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t158536 = ({ const Value t158535 = ({ const Value t158534 = ({ const Value t158533 = ({ const Value t158531 = ({ const Value t158530 = ({ const Value t158528 = ({ const bool t158527 = ((!truthy(small11_68190) || less(get(o_68182, NM(370), SITE(97669)), Value(0.0), 0)) || ({ Value t158526 = get(self, NM(12), SITE(97670)); less(t158526, Value((G.GONE_1727 + 1.0)), 2); })); t158527 ? Value(t158527) : get(o_68182, NM(822), SITE(97671)); }); truthy(t158528) ? t158528 : get(o_68182, NM(2957), SITE(97672)); }); truthy(t158530) ? t158530 : Value(({ Value t158529 = get(o_68182, NM(2987), SITE(97673)); !equal(t158529, ({ 0.0; undefined; })); })); }); truthy(t158531) ? t158531 : get(o_68182, NM(1135), SITE(97674)); }); truthy(t158533) ? t158533 : Value(({ Value t158532 = get(o_68182, NM(2691), SITE(97675)); !equal(t158532, ({ 0.0; undefined; })); })); }); truthy(t158534) ? t158534 : Value(less(get(o_68182, NM(3062), SITE(97676)), Value(0.0), 1)); }); truthy(t158535) ? t158535 : get(o_68182, NM(776), SITE(97677)); }); truthy(t158536) ? t158536 : get(o_68182, NM(15), SITE(97678)); }))) {
return undefined;
}
Value need3_68191 = ({ const Value t158537 = self; ({ const Value t158538[] = {o_68182}; invoke(t158537, NM(1320), SITE(97679), t158538, uint32_t(1)); }); }); Value L22_68192 = ({ Value t158539 = get(o_68182, NM(85), SITE(97680)); add(t158539, get(T6_68188, NM(85), SITE(97681))); });
if (equal(get(o_68182, NM(2986), SITE(97682)), Value(2.0))) {
{
if (less(gap3_68185, Value((((-num(L22_68192)) - 3.0) - (0.2 * Jmax(0.0, num(v_68189))))), 0)) {
{
({ const Value t158540 = get(self, NM(1972), SITE(97683)); const Value t158542 = get(t158540, NM(1625), SITE(97684)); const double t158543 = (num(t158542) + 1.0); set(t158540, NM(1625), Value(t158543), SITE(97685)); t158543; });
(void)({ const Value t158544 = self; ({ const Value t158545[] = {o_68182}; invoke(t158544, NM(1122), SITE(97686), t158545, uint32_t(1)); }); });
(void)({ const double t158546 = 0.0; set(o_68182, NM(2517), Value(t158546), SITE(97687)); t158546; });
return undefined;
}
}
if (((({ Value t158547 = get(o_68182, NM(103), SITE(97688)); less(t158547, get(T6_68188, NM(103), SITE(97689)), 0); }) && less(v_68189, Value(0.5), 1)) && ((less(v_68189, Value((num(want_68186) - 1.0)), 1) || (less(gap3_68185, Value(((-num(L22_68192)) * 0.7)), 1) && ({ Value t158551 = ({ const Value t158548 = self; ({ const Value t158549[] = {o_68182}; invoke(t158548, NM(166), SITE(97690), t158549, uint32_t(1)); }); }); less(t158551, Value((1.0 + (({ Value t158550 = get(o_68182, NM(296), SITE(97691)); (num(t158550) * num(get(o_68182, NM(296), SITE(97692)))); }) / 6.0))), 0); }))) || ((less(v_68189, add(get(o_68182, NM(296), SITE(97693)), Value(1.0)), 1) && less(get(T6_68188, NM(1154), SITE(97694)), Value(0.4), 1)) && less(gap3_68185, Value(((-num(L22_68192)) / 2.0)), 1))))) {
{
(void)({ const double t158552 = 3.0; set(o_68182, NM(2986), Value(t158552), SITE(97695)); t158552; });
({ const Value t158553 = get(self, NM(1972), SITE(97696)); const Value t158555 = get(t158553, NM(1257), SITE(97697)); const double t158556 = (num(t158555) + 1.0); set(t158553, NM(1257), Value(t158556), SITE(97698)); t158556; });
}
} else {
{
if (({ Value t158557 = add(need3_68191, Value(0.04)); less(t158557, get(o_68182, NM(1136), SITE(97699)), 1); })) {
(void)({ const double t158558 = Jmin(1.0, num(add(need3_68191, Value(0.06)))); set(o_68182, NM(1136), Value(t158558), SITE(97700)); t158558; });
}
if ((((less(gap3_68185, Value(1.0), 1) && !truthy(({ const Value t158559 = self; ({ const Value t158560[] = {o_68182}; invoke(t158559, NM(159), SITE(97701), t158560, uint32_t(1)); }); }))) && ({ double t158561 = (Jpow((num(get(o_68182, NM(296), SITE(97702))) - num(v_68189)), 2.0) / 8.0); (t158561 < (num(gap3_68185) - 0.5)); })) && (({ const Value t158562 = o_68182; const Value t158564 = get(t158562, NM(3063), SITE(97703)); const double t158565 = (num(t158564) - num(dt_68183)); set(t158562, NM(3063), Value(t158565), SITE(97704)); t158565; }) < 0.0))) {
{
(void)({ const double t158566 = 0.25; set(o_68182, NM(3063), Value(t158566), SITE(97705)); t158566; });
if (!truthy(({ const Value t158567 = self; ({ const Value t158568[] = {o_68182, gap3_68185, need3_68191, want_68186, Value(true)}; invoke(t158567, NM(1306), SITE(97706), t158568, uint32_t(5)); }); }))) {
{
(void)({ const Value t158569 = self; ({ const Value t158570[] = {o_68182}; invoke(t158569, NM(1122), SITE(97707), t158570, uint32_t(1)); }); });
(void)({ const double t158571 = 1.0; set(o_68182, NM(2986), Value(t158571), SITE(97708)); t158571; });
return undefined;
}
}
}
}
(void)({ const Value t158572 = self; ({ const Value t158573[] = {o_68182, gap3_68185, need3_68191}; invoke(t158572, NM(761), SITE(97709), t158573, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68182, NM(2986), SITE(97710)), Value(3.0))) {
{
if ((less(gap3_68185, Value(1.2), 1) || ({ Value t158574 = get(o_68182, NM(103), SITE(97711)); less(t158574, get(T6_68188, NM(103), SITE(97712)), 1); }))) {
{
(void)({ const Value t158575 = self; ({ const Value t158576[] = {o_68182}; invoke(t158575, NM(1122), SITE(97713), t158576, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t158577 = self; ({ const Value t158578[] = {o_68182, gap3_68185, need3_68191}; invoke(t158577, NM(761), SITE(97714), t158578, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t158582 = ({ const bool t158581 = less(need3_68191, add(get(o_68182, NM(81), SITE(97715)), Value(0.02)), 0); t158581 ? Value(t158581) : ({ const Value t158579 = self; ({ const Value t158580[] = {o_68182}; invoke(t158579, NM(159), SITE(97716), t158580, uint32_t(1)); }); }); }); truthy(t158582) ? t158582 : Value(less(gap3_68185, Value((((-num(get(o_68182, NM(85), SITE(97717)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68182, NM(2986), SITE(97718)))) {
(void)({ const Value t158583 = self; ({ const Value t158584[] = {o_68182}; invoke(t158583, NM(1122), SITE(97719), t158584, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68184, NM(425), SITE(97720)), T6_68188) && !truthy(({ const Value t158587 = ({ const Value t158585 = get(T6_68188, NM(1154), SITE(97721)); !truthy(t158585) ? t158585 : Value(less(gap3_68185, Value((40.0 + (num(get(o_68182, NM(296), SITE(97722))) * 4.0))), 0)); }); !truthy(t158587) ? t158587 : Value((equal(get(A3_68184, NM(425), SITE(97723)), null) || (equal(get(get(A3_68184, NM(425), SITE(97724)), NM(2986), SITE(97725)), Value(2.0)) && ({ Value t158586 = get(get(A3_68184, NM(425), SITE(97726)), NM(103), SITE(97727)); less(t158586, get(o_68182, NM(103), SITE(97728)), 1); })))); }))) || less(want_68186, add(v_68189, Value(1.6)), 0)) || less(gap3_68185, Value((25.0 + (num(get(o_68182, NM(296), SITE(97729))) * 7.0))), 1)) || (std::fabs(num(v_68189)) > 23.0))) {
{
if (truthy(get(o_68182, NM(2986), SITE(97730)))) {
(void)({ const Value t158588 = self; ({ const Value t158589[] = {o_68182}; invoke(t158588, NM(1122), SITE(97731), t158589, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1850), SITE(97732)), Value(2.0), 1) && ({ Value t158591 = ({ const Value t158590 = get(o_68182, NM(3064), SITE(97733)); truthy(t158590) ? t158590 : Value(0.0); }); less(t158591, Value((G.BACK_1728 - 2.5)), 1); }))) {
(void)({ const double t158592 = (G.BACK_1728 - 2.5); set(o_68182, NM(3064), Value(t158592), SITE(97734)); t158592; });
}
if (!truthy(get(o_68182, NM(2986), SITE(97735)))) {
{
(void)({ const double t158593 = 1.0; set(o_68182, NM(2986), Value(t158593), SITE(97736)); t158593; });
(void)({ const double t158594 = 0.0; set(o_68182, NM(3058), Value(t158594), SITE(97737)); t158594; });
({ const Value t158595 = get(self, NM(1972), SITE(97738)); const Value t158597 = get(t158595, NM(1713), SITE(97739)); const double t158598 = (num(t158597) + 1.0); set(t158595, NM(1713), Value(t158598), SITE(97740)); t158598; });
(void)({ const double t158600 = (less(v_68189, Value((num(want_68186) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t158599 = T6_68188; invoke(t158599, NM(1383), SITE(97741), nullptr, uint32_t(0)); })))) : 0.0); set(o_68182, NM(3063), Value(t158600), SITE(97742)); t158600; });
}
}
(void)({ const Value t158601 = o_68182; const Value t158603 = get(t158601, NM(3058), SITE(97743)); const Value t158604 = add(t158603, dt_68183); set(t158601, NM(3058), t158604, SITE(97744)); t158604; });
if ((({ const Value t158605 = o_68182; const Value t158607 = get(t158605, NM(3063), SITE(97745)); const double t158608 = (num(t158607) - num(dt_68183)); set(t158605, NM(3063), Value(t158608), SITE(97746)); t158608; }) > 0.0)) {
return undefined;
}
(void)({ const double t158609 = 0.2; set(o_68182, NM(3063), Value(t158609), SITE(97747)); t158609; });
if (truthy(({ const Value t158610 = self; ({ const Value t158611[] = {o_68182, gap3_68185, need3_68191, want_68186}; invoke(t158610, NM(1306), SITE(97748), t158611, uint32_t(4)); }); }))) {
{
(void)({ const double t158612 = 2.0; set(o_68182, NM(2986), Value(t158612), SITE(97749)); t158612; });
(void)({ const Value t158613 = self; ({ const Value t158614[] = {o_68182, gap3_68185, need3_68191}; invoke(t158613, NM(761), SITE(97750), t158614, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68182, NM(1283), SITE(97751)), Value(4.0)) && (std::fabs(num(v_68189)) < 3.0))) {
(void)({ const Value t158615 = self; ({ const Value t158616[] = {o_68182}; invoke(t158615, NM(774), SITE(97752), t158616, uint32_t(1)); }); });
}
}
return undefined;
}
// ground 54839
Value w10706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68564 = c[0]; Value v_68565 = c[1]; 
Value E2_68566 = get(self, NM(588), SITE(99096)); double l_68567 = (num(get(self, NM(85), SITE(99097))) / 2.0); double d_68568 = (less(v_68565, Value(0.0), 0) ? (-1.0) : 1.0); double far8_68569 = ((l_68567 + 6.0) + (std::fabs(num(v_68565)) * 3.2));
double y_68570 = 9.0;
{ double x_68571 = (-l_68567);
for (; ; (void)(x_68571 = Jmin(far8_68569, (x_68571 + 9.0)))) {
{
Value X_68572 = add(s2_68564, Value((d_68568 * x_68571)));
(void)(y_68570 = ({ double t159748 = y_68570; Jmin(t159748, (num(({ Value t159747 = add(Value(0.95), get(({ const Value t159743 = get(self, NM(4), SITE(99098)); ({ const Value t159744[] = {X_68572}; invoke(t159743, NM(497), SITE(99099), t159744, uint32_t(1)); }); }), NM(203), SITE(99100))); add(t159747, (truthy(E2_68566) ? ({ const Value t159745 = E2_68566; ({ const Value t159746[] = {X_68572, Value(1.0)}; invoke(t159745, NM(1407), SITE(99101), t159746, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); }));
if ((x_68571 >= far8_68569)) {
break;
}
}
} }
return Value(Jmin(0.0, ((-(({ double t159750 = y_68570; (t159750 - num(({ const Value t159749[] = {self}; call(G.halfOf_1700, undefined, t159749, uint32_t(1)); }))); }) + 0.95)) / 2.4)));
}
// pocket 56550
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value t_69446 = c[0]; 
Value u_69447 = ({ const Value t161965[] = {t_69446, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1853, undefined, t161965, uint32_t(4)); });
return made(SHAPE(1695), {({ const Value t161966[] = {Value(0.05), Value((-0.03)), u_69447}; call(G.mix6_1851, undefined, t161966, uint32_t(3)); }), Value(0.885), ({ Value t161969 = ({ const Value t161967[] = {Value((-0.07)), Value(0.0), u_69447}; call(G.mix6_1851, undefined, t161967, uint32_t(3)); }); add(t161969, Value((0.008 * num(({ const Value t161968[] = {Value((num(t_69446) * 0.8))}; call(G.sin3_1842, undefined, t161968, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t161970[] = {Value(0.17), Value(0.1), u_69447}; call(G.mix6_1851, undefined, t161970, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t161971[] = {Value((-0.03)), Value((-0.09)), u_69447}; call(G.mix6_1851, undefined, t161971, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t161972[] = {Value((num(t_69446) * 0.3))}; call(G.sin3_1842, undefined, t161972, uint32_t(1)); }))))});
}
// flute 56660
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value t_69516 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t162097[] = {Value((num(t_69516) * 9.0))}; call(G.sin3_1842, undefined, t162097, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t162098[] = {Value((num(t_69516) * 2.0))}; call(G.sin3_1842, undefined, t162098, uint32_t(1)); }))))});
}
// dustoff 56737
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value t_69572 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t162191[] = {Value((num(t_69572) * 12.0))}; call(G.sin3_1842, undefined, t162191, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t162192[] = {Value(((num(t_69572) * 12.0) + 2.0))}; call(G.sin3_1842, undefined, t162192, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// sitAt 57859
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69668 = c[0]; 
return ({ const Value t162358 = q2_69668; Value t162357 = get(t162358, NM(81), SITE(101086)); if (t162357.none()) { t162357 = ({ Value t162367 = ({ const Value t162359[] = {Value(({ Value t162360 = element(get(q2_69668, NM(246), SITE(101088)), 1.0); (num(t162360) - num(element(get(q2_69668, NM(249), SITE(101089)), 1.0))); })), Value(({ Value t162361 = element(get(q2_69668, NM(249), SITE(101090)), 0.0); (num(t162361) - num(element(get(q2_69668, NM(246), SITE(101091)), 0.0))); }))}; call(G.atan2_1870, undefined, t162359, uint32_t(2)); }); add(t162367, Value(std::asin(num(({ const Value t162362[] = {Value(({ double t162366 = (num(element(get(q2_69668, NM(249), SITE(101092)), 1.0)) - 0.17); (t162366 / num(({ const Value t162363[] = {Value(({ Value t162364 = element(get(q2_69668, NM(249), SITE(101093)), 0.0); (num(t162364) - num(element(get(q2_69668, NM(246), SITE(101094)), 0.0))); })), Value(({ Value t162365 = element(get(q2_69668, NM(246), SITE(101095)), 1.0); (num(t162365) - num(element(get(q2_69668, NM(249), SITE(101096)), 1.0))); }))}; call(G.hypot3_1871, undefined, t162363, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t162362, uint32_t(1)); }))))); }); set(t162358, NM(81), t162357, SITE(101087)); } t162357; });
}
// function 61417
Value w11155(const Call& c) { (void)c;     Value a2_70258 = c[0]; 
return ({ const bool t163500 = !truthy(get(a2_70258, NM(1135), SITE(101876))); !t163500 ? Value(t163500) : lengthOf(get(get(a2_70258, NM(846), SITE(101877)), NM(1615), SITE(101878)), SITE(101879)); });
}
// function 63183
Value w11287(const Call& c) { (void)c;   const Value K2_70892 = c.fn->held_()[0]; const Value g_70894 = c.fn->held_()[1]; const Value z_70895 = c.fn->held_()[2];   
return ({ const Value t165748 = K2_70892; ({ const Value t165749[] = {g_70894, z_70895}; invoke(t165748, NM(1595), SITE(103561), t165749, uint32_t(2)); }); });
}
// function 68018
static Sleeper g11385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71187 = c[0]; 
Value a2_71188 = ({ const Value t167141 = S44_71187; ({ const Value t167142[] = {({ const Value t167143 = S44_71187; ({ const Value t167144[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167143, NM(1128), SITE(104588), t167144, uint32_t(3)); }); }), ({ const Value t167145 = S44_71187; ({ const Value t167146[] = {TX(13), TX(9)}; invoke(t167145, NM(1128), SITE(104589), t167146, uint32_t(2)); }); })}; invoke(t167141, NM(1129), SITE(104590), t167142, uint32_t(2)); }); }); Value c2_71189 = ({ const Value t167147 = S44_71187; ({ const Value t167148[] = {TX(1673), ({ Value t167149 = get(a2_71188, NM(7), SITE(104591)); add(t167149, Value((num(get(a2_71188, NM(370), SITE(104592))) * 0.7))); }), Value((num(get(S44_71187, NM(493), SITE(104593))) - 0.05)), made(SHAPE(279), {({ const Value t167150 = S44_71187; ({ const Value t167151[] = {TX(11924), TX(1311), TX(11788)}; invoke(t167150, NM(1128), SITE(104594), t167151, uint32_t(3)); }); })})}; invoke(t167147, NM(411), SITE(104595), t167148, uint32_t(4)); }); });
(void)({ const Value t167152 = S44_71187; ({ const Value t167153[] = {({ const Value t167154 = Value(function(w11386, "", 0, {a2_71188, c2_71189}, 0)); call(t167154, undefined, nullptr, uint32_t(0)); })}; invoke(t167152, NM(453), SITE(104596), t167153, uint32_t(1)); }); });
(void)({ const Value t167155 = TX(1375); set(a2_71188, NM(361), t167155, SITE(104597)); t167155; });
(void)({ const double t167156 = 1.0; set(a2_71188, NM(400), Value(t167156), SITE(104598)); t167156; });
(void)(co_await Each{({ const Value t167157 = a2_71188; ({ const Value t167158[] = {get(S44_71187, NM(7), SITE(104599)), get(S44_71187, NM(493), SITE(104600)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167157, NM(1127), SITE(104601), t167158, uint32_t(3)); }); })});
if (truthy(({ const Value t167159 = S44_71187; ({ const Value t167160[] = {Value(0.6)}; invoke(t167159, NM(124), SITE(104602), t167160, uint32_t(1)); }); }))) {
{
(void)({ const Value t167161 = S44_71187; ({ const Value t167162[] = {TX(1674), Value((-22.0)), c2_71189}; invoke(t167161, NM(1113), SITE(104603), t167162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167163 = a2_71188; ({ const Value t167164[] = {TX(117), Value(3.0)}; invoke(t167163, NM(1131), SITE(104604), t167164, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167165 = a2_71188; ({ const Value t167166[] = {TX(1675), ({ const Value t167167 = S44_71187; ({ const Value t167168[] = {Value(8.0), Value(16.0)}; invoke(t167167, NM(126), SITE(104605), t167168, uint32_t(2)); }); }), made(SHAPE(181), {TX(11925)})}; invoke(t167165, NM(1131), SITE(104606), t167166, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167169 = a2_71188; ({ const Value t167170[] = {TX(117), Value(2.0)}; invoke(t167169, NM(1131), SITE(104607), t167170, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167171 = a2_71188; ({ const Value t167172[] = {TX(117), Value(3.0)}; invoke(t167171, NM(1131), SITE(104608), t167172, uint32_t(2)); }); })});
}
(void)({ const Value t167173 = TX(1375); set(a2_71188, NM(361), t167173, SITE(104609)); t167173; });
(void)(co_await Each{({ const Value t167174 = a2_71188; ({ const Value t167175[] = {Value((equal(get(a2_71188, NM(123), SITE(104610)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167174, NM(143), SITE(104611), t167175, uint32_t(2)); }); })});
co_return undefined;
}
Value w11385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 68303
Value w11407(const Call& c) { (void)c;      
return Value(false);
}
// function 70027
Value w11538(const Call& c) { (void)c;     Value a2_71664 = c[0]; 
return Value(((((!truthy(get(a2_71664, NM(1143), SITE(106401))) && !truthy(get(a2_71664, NM(664), SITE(106402)))) && !truthy(get(a2_71664, NM(1158), SITE(106403)))) && !truthy(get(a2_71664, NM(1135), SITE(106404)))) && less(get(a2_71664, NM(493), SITE(106405)), Value(24.0), 0)));
}
// at19 70427
Value f11610(Value q2_71923, Box* x_71893, Value x12_71883, Box* z_71894, Value z1_71884) { Globals& G = *now_; 
return ({ Value t170280 = x_71893->v; add(t170280, Value(({ double t170279 = (num(x12_71883) - num(x_71893->v)); (t170279 * num(({ const Value t170276[] = {Value(({ double t170278 = (num(q2_71923) - num(z_71894->v)); (t170278 / ({ const double t170277 = (num(z1_71884) - num(z_71894->v)); truthy(t170277) ? t170277 : 0.000001; })); }))}; call(G.clamp7_2194, undefined, t170276, uint32_t(1)); }))); }))); });
}
// dark2 70520
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71961 = c[0]; 
return add(TX(1788), ({ const Value t170394 = ({ const Value t170392 = ({ const Value t170391[] = {q2_71961}; call(G.hx4_2195, undefined, t170391, uint32_t(1)); }); ({ const Value t170393[] = {Value(function(w11631, "", 1, {}, 2))}; invoke(t170392, NM(16), SITE(107246), t170393, uint32_t(1)); }); }); ({ const Value t170395[] = {TX(2)}; invoke(t170394, NM(17), SITE(107247), t170395, uint32_t(1)); }); }));
}
// dust 70885
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72403 = c[0]; Value a2_72404 = c[1]; Value x_72405 = c[2]; Value y_72406 = c[3]; Value m3_72407 = c[4]; Value t_72408 = c[5]; 
Value P15_72409 = ({ const Value t170998[] = {K2_72403, a2_72404, x_72405, y_72406, m3_72407}; call(G.pen2_2212, undefined, t170998, uint32_t(5)); }); double al_72410 = (1.0 - num(({ const Value t170999[] = {Value(({ Value t171001 = get(a2_72404, NM(174), SITE(107534)); (num(t171001) / num(({ const Value t171000 = get(a2_72404, NM(159), SITE(107535)); truthy(t171000) ? t171000 : Value(1.6); }))); }))}; call(G.clamp7_2194, undefined, t170999, uint32_t(1)); })));
(void)({ const Value t171002 = get(K2_72403, NM(186), SITE(107536)); invoke(t171002, NM(35), SITE(107537), nullptr, uint32_t(0)); });
{ double i_72411 = 0.0;
for (; (i_72411 < 7.0); (i_72411 = (i_72411 + 1.0))) {
{
(void)({ const double t171004 = (0.34 * al_72410); set(get(K2_72403, NM(186), SITE(107538)), NM(30), Value(t171004), SITE(107539)); t171004; });
(void)({ const Value t171005 = P15_72409; ({ const Value t171006[] = {Value(({ double t171009 = ({ double t171007 = ((i_72411 - 3.0) * 0.22); (t171007 * (1.0 + (num(get(a2_72404, NM(174), SITE(107540))) * 0.5))); }); (t171009 + (0.06 * std::sin(({ double t171008 = (num(get(K2_72403, NM(502), SITE(107541))) * 20.0); (t171008 + i_72411); })))); })), Value(({ double t171010 = (0.16 + (0.12 * Jmod(i_72411, 3.0))); (t171010 + (num(get(a2_72404, NM(174), SITE(107542))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72404, NM(174), SITE(107543)))))), ({ const Value t171011[] = {TX(12005)}; call(t_72408, undefined, t171011, uint32_t(1)); }), Value(false)}; invoke(t171005, NM(349), SITE(107544), t171006, uint32_t(5)); }); });
}
} }
(void)({ const Value t171012 = get(K2_72403, NM(186), SITE(107545)); invoke(t171012, NM(40), SITE(107546), nullptr, uint32_t(0)); });
return undefined;
}
// engineSize 72592
Value w11801(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2425;
}
// S11 72632
Value w11835(const Call& c) { (void)c;     Value t_72821 = c[0]; 
return Value(({ double t172137 = (num(t_72821) * num(t_72821)); (t172137 * (3.0 - (2.0 * num(t_72821)))); }));
}
// con 73181
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73251 = c[0]; Value seed2_73252 = c[1]; Value ph_73253 = c[2]; 
Value r4_73254 = ({ const Value t172765[] = {seed2_73252, Value(22.0)}; call(G.dice3_2270, undefined, t172765, uint32_t(2)); }); Value a2_73255 = ({ const Value t172766[] = {Value((-0.13)), Value(0.13)}; call(r4_73254, undefined, t172766, uint32_t(2)); }); Value w_73256 = ({ const Value t172767[] = {Value(0.05), Value(0.13)}; call(r4_73254, undefined, t172767, uint32_t(2)); }); Value s2_73257 = ({ const Value t172768[] = {Value(0.0), Value(9.0)}; call(r4_73254, undefined, t172768, uint32_t(2)); }); Value old3_73258 = ({ const Value t172769[] = {Value(0.3), Value(1.0)}; call(r4_73254, undefined, t172769, uint32_t(2)); });
return Value(function(w11878, "", 2, {W9_73251, a2_73255, s2_73257, w_73256, ph_73253, old3_73258}, 2));
}
// function 73274
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73391 = num(c.fn->held_()[0]); const double sa_73392 = num(c.fn->held_()[1]); const Value s0_73393 = c.fn->held_()[2]; const Value s1_73394 = c.fn->held_()[3]; const Value ph_73387 = c.fn->held_()[4]; const Value torn_73395 = c.fn->held_()[5]; const Value p_73389 = c.fn->held_()[6]; const Value gap3_73396 = c.fn->held_()[7];  Value U2_73397 = c[0]; Value Z7_73398 = c[1]; Value lod_73399 = c[2]; 
double x_73400 = ({ double t172907 = (num(U2_73397) * ca_73391); (t172907 + (num(Z7_73398) * sa_73392)); }); double y_73401 = ({ double t172908 = ((-num(U2_73397)) * sa_73392); (t172908 + (num(Z7_73398) * ca_73391)); }); Value m3_73402 = ({ const Value t172909[] = {add(Value((x_73400 * 0.05)), s0_73393), ({ Value t172910 = add(Value((y_73401 * 0.05)), s1_73394); add(t172910, Value((num(ph_73387) * 0.005))); })}; call(G.fb_2264, undefined, t172909, uint32_t(2)); }); double w_73403 = (0.1 * num(m3_73402)); Value n3_73404 = ({ const Value t172911[] = {add(add(Value(((x_73400 * 0.125) * num(torn_73395))), s1_73394), Value(w_73403)), Value(((y_73401 * 0.135) + w_73403))}; call(G.fb_2264, undefined, t172911, uint32_t(2)); }); Value g_73405 = ({ const Value t172912[] = {({ Value t172913 = add(add(Value((x_73400 * 0.15)), s0_73393), Value((0.5 * w_73403))); add(t172913, Value((0.06 * num(n3_73404)))); }), ({ Value t172914 = add(Value((y_73401 * 0.17)), s1_73394); add(t172914, Value((0.06 * num(n3_73404)))); })}; call(G.wo_2265, undefined, t172912, uint32_t(2)); }); Value g2_73406 = ({ const Value t172915[] = {({ Value t172916 = add(Value((x_73400 * 0.36)), s1_73394); add(t172916, Value((0.05 * num(n3_73404)))); }), ({ Value t172917 = add(Value((y_73401 * 0.4)), s0_73393); add(t172917, Value((0.05 * num(n3_73404)))); })}; call(G.wo_2265, undefined, t172915, uint32_t(2)); }); Value f3_73407 = ({ const Value t172918[] = {Value(((x_73400 * 0.44) + (0.12 * num(n3_73404)))), add(Value((y_73401 * 0.52)), s0_73393)}; call(G.fb_2264, undefined, t172918, uint32_t(2)); }); Value e_73408 = ({ const Value t172919[] = {add(Value((x_73400 * 1.25)), s1_73394), Value((y_73401 * 1.5))}; call(G.fb_2264, undefined, t172919, uint32_t(2)); }); double d_73409 = ({ double t172928 = ({ double t172926 = ({ double t172920 = (truthy(get(p_73389, NM(417), SITE(108525))) ? 0.66 : 0.56); (t172920 + (1.15 * num(m3_73402))); }); (t172926 + ({ double t172925 = ({ double t172923 = ({ double t172921 = (0.66 * num(n3_73404)); (t172921 + (0.72 * (num(g_73405) - 0.52))); }); (t172923 + ({ double t172922 = (0.26 * num(lod_73399)); (t172922 * (num(g2_73406) - 0.5)); })); }); (t172925 * num(({ const Value t172924[] = {Value(0.45), Value(1.0), lod_73399}; call(G.mix3_265, undefined, t172924, uint32_t(3)); }))); })); }); (t172928 + ((({ double t172927 = (0.22 * num(f3_73407)); (t172927 + ((0.09 * num(e_73408)) * num(lod_73399))); }) * num(lod_73399)) * num(lod_73399))); });
Value k_73410 = Value(1.0);
if (truthy(get(p_73389, NM(417), SITE(108526)))) {
{
double t_73411 = (1.0 / num(Z7_73398));
(void)(k_73410 = ({ const Value t172929[] = {Value(({ double t172934 = ({ double t172932 = ({ double t172931 = (t_73411 - num(get(p_73389, NM(417), SITE(108527)))); (t172931 - (0.06 * num(({ const Value t172930[] = {Value((((num(U2_73397) * t_73411) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2264, undefined, t172930, uint32_t(2)); })))); }); (t172932 - (0.016 * num(n3_73404))); }); (t172934 - (({ double t172933 = (0.02 * num(f3_73407)); (t172933 + (0.012 * num(e_73408))); }) * num(lod_73399))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t172929, uint32_t(3)); }));
}
}
(void)(G.A_2266 = Value(({ Value t172939 = ({ const Value t172935[] = {Value(({ Value t172938 = ({ const Value t172936[] = {Value(d_73409), Value((num(gap3_73396) - 0.16)), add(gap3_73396, Value(0.34))}; call(G.ease_267, undefined, t172936, uint32_t(3)); }); (num(t172938) * (0.6 + (0.4 * num(({ const Value t172937[] = {Value(d_73409), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t172937, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t172935, uint32_t(1)); }); (num(t172939) * num(k_73410)); })));
(void)(G.H3_2267 = Value(((0.16 * d_73409) * num(lod_73399))));
(void)(G.O_2268 = ({ const Value t172940[] = {({ Value t172942 = ({ const Value t172941[] = {Value(d_73409), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t172941, uint32_t(3)); }); add(t172942, Value(((0.1 * num(f3_73407)) * num(lod_73399)))); })}; call(G.clamp4_264, undefined, t172940, uint32_t(1)); }));
return undefined;
}
// follow 74933
Value w11962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73744 = ({ const Value t173869 = global(NM(50), SITE(109467)); ({ const Value t173870[] = {get(({ const Value t173872 = ({ Value t173871 = G.COURSE_2352; element(t173871, get(self, NM(219), SITE(109468))); }); truthy(t173872) ? t173872 : get(G.COURSE_2352, NM(3190), SITE(109469)); }), NM(1332), SITE(109470))}; invoke(t173869, NM(71), SITE(109471), t173870, uint32_t(1)); }); }); Value n3_73746 = get(self, NM(219), SITE(109472));
if ((equal(n3_73746, TX(3546)) || equal(n3_73746, TX(12031)))) {
{
(void)f11963(TX(12033), 6.0, l_73744);
(void)f11963(TX(12034), 5.0, l_73744);
(void)f11963(TX(3550), 5.0, l_73744);
}
}
if (equal(n3_73746, TX(3550))) {
(void)f11963(TX(12035), 6.0, l_73744);
}
if (((equal(n3_73746, TX(12031)) || equal(n3_73746, TX(3547))) || equal(n3_73746, TX(12043)))) {
(void)f11963(TX(12035), 1.2, l_73744);
}
if (equal(n3_73746, TX(12035))) {
{
(void)f11963(TX(12036), 2.0, l_73744);
(void)f11963(TX(12037), 0.8, l_73744);
}
}
if (equal(n3_73746, TX(12042))) {
{
(void)f11963(TX(12038), 0.8, l_73744);
(void)f11963(TX(12039), 2.0, l_73744);
}
}
if (equal(n3_73746, TX(3549))) {
(void)f11963(TX(12040), 4.0, l_73744);
}
Value f3_73747 = ({ const Value t173875 = ({ const Value t173873 = l_73744; ({ const Value t173874[] = {Value(function(w11964, "", 1, {self}, 2))}; invoke(t173873, NM(16), SITE(109473), t173874, uint32_t(1)); }); }); ({ const Value t173876[] = {Value(function(w11965, "", 1, {}, 2))}; invoke(t173875, NM(70), SITE(109474), t173876, uint32_t(1)); }); });
return ({ const Value t173877 = self; ({ const Value t173878[] = {(truthy(lengthOf(f3_73747, SITE(109475))) ? f3_73747 : listed({listed({TX(12031), Value(1.0)})}))}; invoke(t173877, NM(1128), SITE(109476), t173878, uint32_t(1)); }); });
}
// mouse 78274
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value p_75667 = c[0]; Value t178756 = c[1]; if (t178756.undef()) t178756 = Value(object()); Value s2_75668 = t178756; 
double h4_75669 = ({ double t178758 = (std::sin((num(({ const Value t178757 = get(s2_75668, NM(174), SITE(113314)); truthy(t178757) ? t178757 : Value(0.0); })) * 30.0)) * 0.003); (t178758 * (truthy(get(s2_75668, NM(617), SITE(113315))) ? 1.0 : 0.0)); });
(void)({ const Value t178759 = p_75667; ({ const Value t178760[] = {TX(12214), Value(0.0), TX(12215), Value(0.006)}; invoke(t178759, NM(550), SITE(113316), t178760, uint32_t(4)); }); });
(void)({ const Value t178761 = p_75667; ({ const Value t178762[] = {glue({TX(12216), Value((0.036 + h4_75669)), TX(12217)}), TX(12218)}; invoke(t178761, NM(550), SITE(113317), t178762, uint32_t(2)); }); });
(void)({ const Value t178763 = p_75667; ({ const Value t178764[] = {Value(0.012), Value(0.036), Value(0.011), TX(12219)}; invoke(t178763, NM(171), SITE(113318), t178764, uint32_t(4)); }); });
(void)({ const Value t178765 = p_75667; ({ const Value t178766[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2411, Value(0.0)}; invoke(t178765, NM(171), SITE(113319), t178766, uint32_t(5)); }); });
if (truthy(get(s2_75668, NM(3238), SITE(113320)))) {
(void)({ const Value t178767 = p_75667; ({ const Value t178768[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t178767, NM(61), SITE(113321), t178768, uint32_t(7)); }); });
}
return undefined;
}
// state 78668
Value w12306(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// still 78669
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value x_75826 = c[0]; Value V5_75827 = c[1]; Value P15_75828 = c[2]; Value s2_75829 = c[3]; 
const Value t179094 = V5_75827; needObject(t179094); Value k_75830 = get(t179094, NM(152), SITE(113505)); Value X_75831 = get(t179094, NM(477), SITE(113506)); Value g_75832 = get(t179094, NM(8), SITE(113507)); Value w_75833 = get(t179094, NM(4), SITE(113508)); Value h4_75834 = get(t179094, NM(140), SITE(113509)); Value B14_75835 = get(V5_75827, NM(481), SITE(113510)); Value R6_75836 = ({ const Value t179095[] = {Value(37.0)}; call(G.rng_2471, undefined, t179095, uint32_t(1)); }); Value p_75837 = ({ const Value t179096[] = {x_75826, k_75830}; construct(G.Pen2_2405, t179096, uint32_t(2)); }); double L5_75838 = (num(w_75833) / num(k_75830));
Value G22_75839 = ({ const Value t179097 = x_75826; ({ const Value t179098[] = {Value(0.0), Value(0.0), Value(0.0), B14_75835}; invoke(t179097, NM(301), SITE(113511), t179098, uint32_t(4)); }); });
(void)({ const Value t179099 = G22_75839; ({ const Value t179100[] = {Value(0.0), TX(12310)}; invoke(t179099, NM(45), SITE(113512), t179100, uint32_t(2)); }); });
(void)({ const Value t179101 = G22_75839; ({ const Value t179102[] = {Value(1.0), TX(12311)}; invoke(t179101, NM(45), SITE(113513), t179102, uint32_t(2)); }); });
(void)({ const Value t179103 = G22_75839; set(x_75826, NM(27), t179103, SITE(113514)); t179103; });
(void)({ const Value t179104 = x_75826; ({ const Value t179105[] = {Value(0.0), Value(0.0), w_75833, B14_75835}; invoke(t179104, NM(46), SITE(113515), t179105, uint32_t(4)); }); });
(void)({ const Value t179106 = p_75837; ({ const Value t179107[] = {Value(0.0), B14_75835, Value(function(w12308, "", 1, {Value(L5_75838), R6_75836}, 2))}; invoke(t179106, NM(81), SITE(113516), t179107, uint32_t(3)); }); });
(void)(G22_75839 = ({ const Value t179108 = x_75826; ({ const Value t179109[] = {Value(0.0), B14_75835, Value(0.0), g_75832}; invoke(t179108, NM(301), SITE(113517), t179109, uint32_t(4)); }); }));
(void)({ const Value t179110 = G22_75839; ({ const Value t179111[] = {Value(0.0), TX(12312)}; invoke(t179110, NM(45), SITE(113518), t179111, uint32_t(2)); }); });
(void)({ const Value t179112 = G22_75839; ({ const Value t179113[] = {Value(1.0), TX(12313)}; invoke(t179112, NM(45), SITE(113519), t179113, uint32_t(2)); }); });
(void)({ const Value t179114 = G22_75839; set(x_75826, NM(27), t179114, SITE(113520)); t179114; });
(void)({ const Value t179115 = x_75826; ({ const Value t179116[] = {Value(0.0), B14_75835, w_75833, Value((num(h4_75834) - num(B14_75835)))}; invoke(t179115, NM(46), SITE(113521), t179116, uint32_t(4)); }); });
{ double n3_75847 = 0.0;
for (; (n3_75847 < (L5_75838 * 110.0)); (n3_75847 = (n3_75847 + 1.0))) {
{
(void)({ const Value t179118 = (less(call(R6_75836, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12314) : TX(12315)); set(x_75826, NM(27), t179118, SITE(113522)); t179118; });
(void)({ const Value t179119 = x_75826; ({ const Value t179120[] = {Value((num(call(R6_75836, undefined, nullptr, uint32_t(0))) * num(w_75833))), add(B14_75835, Value(({ Value t179121 = call(R6_75836, undefined, nullptr, uint32_t(0)); (num(t179121) * (num(h4_75834) - num(B14_75835))); }))), Value(2.0), Value(1.4)}; invoke(t179119, NM(46), SITE(113523), t179120, uint32_t(4)); }); });
}
} }
(void)({ const Value t179122 = TX(12316); set(x_75826, NM(289), t179122, SITE(113524)); t179122; });
for (Walk t179123(listed({Value(0.2), Value(0.04)})); t179123.next();) { Value y_75848 = t179123.now();
{
(void)({ const double t179124 = (0.1 * num(k_75830)); set(x_75826, NM(290), Value(t179124), SITE(113525)); t179124; });
(void)({ const Value t179125 = x_75826; invoke(t179125, NM(119), SITE(113526), nullptr, uint32_t(0)); });
(void)({ const Value t179126 = x_75826; ({ const Value t179127[] = {Value(0.0), Value((num(g_75832) - (num(y_75848) * num(k_75830))))}; invoke(t179126, NM(326), SITE(113527), t179127, uint32_t(2)); }); });
(void)({ const Value t179128 = x_75826; ({ const Value t179129[] = {({ const Value t179130[] = {Value((num(get(P15_75828, NM(621), SITE(113528))) - 0.5))}; call(X_75831, undefined, t179130, uint32_t(1)); }), Value((num(g_75832) - (num(y_75848) * num(k_75830))))}; invoke(t179128, NM(276), SITE(113529), t179129, uint32_t(2)); }); });
(void)({ const Value t179131 = x_75826; invoke(t179131, NM(291), SITE(113530), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soil 79586
Value w12375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76188 = c[0]; Value s2_76189 = c[1]; 
const Value t179820 = K2_76188; needObject(t179820); Value L5_76190 = get(t179820, NM(207), SITE(113948)); Value mixc18_76191 = get(t179820, NM(556), SITE(113949)); Value world_76192 = get(t179820, NM(500), SITE(113950)); Value S44_76193 = ({ const Value t179824 = ({ Value t179822; t179822 = ({ const Value t179823 = get(world_76192, NM(1902), SITE(113951)); if (t179823.none()) goto L179821; get(t179823, NM(93), SITE(113952)); }); L179821: t179822; }); !truthy(t179824) ? t179824 : get(world_76192, NM(1902), SITE(113953)); }); Value c2_76194 = ({ const Value t179825[] = {({ const Value t179826[] = {({ const Value t179827 = L5_76190; ({ const Value t179828[] = {(truthy(S44_76193) ? get(S44_76193, NM(168), SITE(113954)) : ({ const Value t179829[] = {get(world_76192, NM(104), SITE(113955)), ({ const Value t179830 = world_76192; ({ const Value t179831[] = {s2_76189}; invoke(t179830, NM(690), SITE(113956), t179831, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179829, uint32_t(2)); }))}; invoke(t179827, NM(193), SITE(113957), t179828, uint32_t(1)); }); }), get(L5_76190, NM(104), SITE(113958)), Value((0.15 * num(get(L5_76190, NM(65), SITE(113959)))))}; call(mixc18_76191, undefined, t179826, uint32_t(3)); }), ({ const Value t179832[] = {get(L5_76190, NM(579), SITE(113960)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76190, NM(576), SITE(113961)))))}; call(mixc18_76191, undefined, t179832, uint32_t(3)); }), Value((0.32 + (equal(({ Value t179834; t179834 = ({ const Value t179835 = S44_76193; if (t179835.none()) goto L179833; get(t179835, NM(749), SITE(113963)); }); L179833: t179834; }), TX(2605)) ? (0.3 * num(get(L5_76190, NM(576), SITE(113962)))) : 0.0)))}; call(mixc18_76191, undefined, t179825, uint32_t(3)); });
return (truthy(S44_76193) ? ({ const Value t179836[] = {c2_76194, ({ const Value t179837 = get(S44_76193, NM(168), SITE(113964)); ({ const Value t179838[] = {Value(function(w12376, "", 1, {}, 2))}; invoke(t179837, NM(16), SITE(113965), t179838, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76190, NM(65), SITE(113966)))))}; call(mixc18_76191, undefined, t179836, uint32_t(3)); }) : c2_76194);
}
// hexOf2 81140
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76510 = c[0]; 
return add(TX(1788), ({ const Value t180417 = ({ const Value t180415 = Value(({ double t180414 = ({ double t180412 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t180410[] = {element(c2_76510, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180410, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t180412 + double(int32_t(u32(num(({ const Value t180411[] = {element(c2_76510, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180411, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t180414 + double(i32(num(({ const Value t180413[] = {element(c2_76510, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180413, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t180416[] = {Value(16.0)}; invoke(t180415, NM(1193), SITE(114346), t180416, uint32_t(1)); }); }); ({ const Value t180418[] = {Value(1.0)}; invoke(t180417, NM(74), SITE(114347), t180418, uint32_t(1)); }); }));
}
// stage 81494
Value w12469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_76719 = c[0]; Value eye5_76720 = c[1]; 
if (truthy(({ Value t180892; t180892 = ({ const Value t180893 = get(get(get(self, NM(4), SITE(114636)), NM(104), SITE(114637)), NM(149), SITE(114638)); if (t180893.none()) goto L180891; ({ const Value t180894[] = {get(i_76719, NM(478), SITE(114639))}; invoke(t180893, NM(443), SITE(114640), t180894, uint32_t(1)); }); }); L180891: t180892; }))) {
{
Value m4_76723 = ({ const Value t180896 = self; Value t180895 = get(t180896, NM(3260), SITE(114641)); if (!truthy(t180895)) { t180895 = construct(global(NM(679), SITE(114643)), nullptr, uint32_t(0)); set(t180896, NM(3260), t180895, SITE(114642)); } t180895; });
Value g2_76724 = ({ const Value t180897 = m4_76723; ({ const Value t180898[] = {get(i_76719, NM(103), SITE(114644))}; invoke(t180897, NM(75), SITE(114645), t180898, uint32_t(1)); }); });
if (!truthy(g2_76724)) {
{
Value H7_76725 = add(({ const Value t180899 = get(self, NM(4), SITE(114646)); ({ const Value t180900[] = {get(i_76719, NM(103), SITE(114647))}; invoke(t180899, NM(42), SITE(114648), t180900, uint32_t(1)); }); }), eye5_76720); Value tan_76726 = Value(function(w12470, "tan", 1, {i_76719, H7_76725, self}, 2));
Value z_76727 = Value((less(get(i_76719, NM(493), SITE(114649)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_76729 = get(i_76719, NM(493), SITE(114650));
for (; ({ Value t180902 = q2_76729; less(t180902, z_76727, 1); }); (void)(q2_76729 = Value((num(q2_76729) * 0.94)))) {
{
bool ok2_76730 = true;
{ double p_76731 = 53.0;
for (; (({ double t180904 = p_76731; (t180904 < (num(q2_76729) - 1.0)); }) && ok2_76730); (void)(p_76731 = (p_76731 * 1.06))) {
if (({ Value t180907 = ({ const Value t180905[] = {Value(p_76731)}; call(tan_76726, undefined, t180905, uint32_t(1)); }); less(t180907, add(({ const Value t180906[] = {q2_76729}; call(tan_76726, undefined, t180906, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_76730 = false);
}
} }
if (ok2_76730) {
{
(void)(z_76727 = q2_76729);
break;
}
}
}
} }
if (less(get(m4_76723, NM(111), SITE(114651)), Value(300.0), 1)) {
(void)({ const Value t180908 = m4_76723; invoke(t180908, NM(530), SITE(114652), nullptr, uint32_t(0)); });
}
(void)({ const Value t180909 = m4_76723; ({ const Value t180910[] = {get(i_76719, NM(103), SITE(114653)), (g2_76724 = ({ Obj* t180911 = object(2); copyInto(t180911, i_76719); t180911->put(NM(493), z_76727); Value{t180911}; }))}; invoke(t180909, NM(76), SITE(114654), t180910, uint32_t(2)); }); });
}
}
return g2_76724;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(114655)), NM(104), SITE(114656)), NM(854), SITE(114657))) || equal(get(i_76719, NM(478), SITE(114658)), TX(627))) || less(get(i_76719, NM(493), SITE(114659)), Value(130.0), 0))) {
return i_76719;
}
Value m3_76721 = ({ const Value t180913 = self; Value t180912 = get(t180913, NM(3260), SITE(114660)); if (!truthy(t180912)) { t180912 = construct(global(NM(679), SITE(114662)), nullptr, uint32_t(0)); set(t180913, NM(3260), t180912, SITE(114661)); } t180912; });
Value g_76722 = ({ const Value t180914 = m3_76721; ({ const Value t180915[] = {get(i_76719, NM(103), SITE(114663))}; invoke(t180914, NM(75), SITE(114664), t180915, uint32_t(1)); }); });
if (!truthy(g_76722)) {
{
Value z_76732 = undefined; Value what_76733 = get(i_76719, NM(478), SITE(114665));
Value H7_76734 = add(({ const Value t180916 = get(self, NM(4), SITE(114666)); ({ const Value t180917[] = {get(i_76719, NM(103), SITE(114667))}; invoke(t180916, NM(42), SITE(114668), t180917, uint32_t(1)); }); }), eye5_76720); Value tan_76735 = Value(function(w12471, "tan", 1, {i_76719, H7_76734, self}, 2)); Value tall2_76736 = ({ const Value t180923 = ({ const Value t180922 = ({ Value t180919; t180919 = ({ const Value t180920 = get(get(get(self, NM(4), SITE(114669)), NM(104), SITE(114670)), NM(226), SITE(114671)); if (t180920.none()) goto L180918; element(t180920, get(i_76719, NM(478), SITE(114672))); }); L180918: t180919; }); truthy(t180922) ? t180922 : ({ Value t180921 = made(SHAPE(1883), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t180921, get(i_76719, NM(478), SITE(114673))); }); }); truthy(t180923) ? t180923 : Value(60.0); });
{ Value q2_76743 = get(i_76719, NM(493), SITE(114674));
for (; ({ Value t180925 = q2_76743; less(t180925, Value(Jmax(120.0, (num(get(i_76719, NM(493), SITE(114675))) * 0.36))), 3); }); (void)(q2_76743 = Value((num(q2_76743) * 0.93)))) {
if (f12472(q2_76743, tall2_76736, tan_76735)) {
{
(void)(z_76732 = q2_76743);
break;
}
}
} }
if (!truthy(z_76732)) {
{
{ double q2_76744 = 140.0;
for (; (q2_76744 >= 60.0); (void)(q2_76744 = (q2_76744 * 0.95))) {
if (f12472(Value(q2_76744), Value(2.0), tan_76735)) {
{
(void)(z_76732 = Value(q2_76744));
(void)(what_76733 = (less(({ const Value t180927[] = {get(get(self, NM(4), SITE(114676)), NM(492), SITE(114677)), Value(990.0), get(i_76719, NM(492), SITE(114678))}; call(G.hash_268, undefined, t180927, uint32_t(3)); }), Value(0.75), 0) ? TX(12331) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_76721, NM(111), SITE(114679)), Value(300.0), 1)) {
(void)({ const Value t180928 = m3_76721; invoke(t180928, NM(530), SITE(114680), nullptr, uint32_t(0)); });
}
(void)({ const Value t180929 = m3_76721; ({ const Value t180930[] = {get(i_76719, NM(103), SITE(114681)), (g_76722 = ({ Obj* t180931 = object(3); copyInto(t180931, i_76719); t180931->put(NM(493), ({ const Value t180932 = z_76732; truthy(t180932) ? t180932 : get(i_76719, NM(493), SITE(114682)); })); t180931->put(NM(478), (truthy(z_76732) ? what_76733 : get(i_76719, NM(478), SITE(114683)))); Value{t180931}; }))}; invoke(t180929, NM(76), SITE(114684), t180930, uint32_t(2)); }); });
}
}
return g_76722;
}
// warm5 88409
Value w12694(const Call& c) { (void)c;     Value e_78051 = c[0]; 
return Value(less(get(e_78051, NM(613), SITE(116538)), Value(0.25), 0));
}
// gelato 88741
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78150 = c[0]; Value q2_78151 = c[1]; Value T6_78152 = c[2]; 
if ((!truthy(({ const Value t184152[] = {K2_78150}; call(G.warm6_2790, undefined, t184152, uint32_t(1)); })) || less(get(get(K2_78150, NM(501), SITE(116639)), NM(489), SITE(116640)), Value(0.3), 1))) {
return undefined;
}
Value P15_78153 = f477(K2_78150, T6_78152, undefined);
(void)({ const Value t184153[] = {P15_78153, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2795, undefined, t184153, uint32_t(6)); });
for (Walk t184154(listed({Value((-0.8)), Value(0.8)})); t184154.next();) { Value a2_78154 = t184154.now();
(void)({ const Value t184155 = P15_78153; ({ const Value t184156[] = {a2_78154, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184155, NM(349), SITE(116641), t184156, uint32_t(4)); }); });
}
(void)({ const Value t184157[] = {P15_78153, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2798, undefined, t184157, uint32_t(6)); });
if (truthy(({ const Value t184158[] = {K2_78150}; call(G.out4_2789, undefined, t184158, uint32_t(1)); }))) {
{
(void)({ const Value t184159[] = {K2_78150, q2_78151, Value((-2.0)), made(SHAPE(1903), {Value(1.0), TX(2285)})}; call(G.one6_2792, undefined, t184159, uint32_t(4)); });
{ double e_78155 = 0.0;
for (; (e_78155 < 4.0); (e_78155 = (e_78155 + 1.0))) {
(void)({ const Value t184161 = K2_78150; ({ const Value t184162[] = {({ Value t184163 = add(get(q2_78151, NM(103), SITE(116642)), Value(2.2)); add(t184163, Value((e_78155 * 0.95))); }), get(q2_78151, NM(493), SITE(116643)), (truthy(double(i32(e_78155) & i32(1.0))) ? ({ const Value t184164[] = {K2_78150, ({ Value t184165 = get(q2_78151, NM(495), SITE(116644)); add(t184165, Value(e_78155)); }), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184164, uint32_t(3)); }) : ({ Obj* t184166 = object(3); copyInto(t184166, ({ const Value t184167 = K2_78150; ({ const Value t184168[] = {({ Value t184169 = get(q2_78151, NM(495), SITE(116645)); add(t184169, Value(e_78155)); })}; invoke(t184167, NM(631), SITE(116646), t184168, uint32_t(1)); }); })); t184166->put(NM(370), Value((-1.0))); t184166->put(NM(84), ((e_78155 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t184166}; }))}; invoke(t184161, NM(505), SITE(116647), t184162, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// dino 91085
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79309 = c[0]; Value q2_79310 = c[1]; Value T6_79311 = c[2]; 
Value P15_79312 = ({ const Value t187289[] = {K2_79309, q2_79310, T6_79311}; call(G.straight2_2864, undefined, t187289, uint32_t(3)); }); Value g_79313 = ({ const Value t187290 = T6_79311; ({ const Value t187291[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t187290, NM(204), SITE(118568), t187291, uint32_t(1)); }); }); Value d_79314 = ({ const Value t187292 = T6_79311; ({ const Value t187293[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t187292, NM(204), SITE(118569), t187293, uint32_t(1)); }); });
(void)({ const Value t187294 = T6_79311; ({ const Value t187295[] = {get(T6_79311, NM(7), SITE(118570)), get(T6_79311, NM(8), SITE(118571)), Value(5.0)}; invoke(t187294, NM(239), SITE(118572), t187295, uint32_t(3)); }); });
(void)({ const Value t187296 = P15_79312; ({ const Value t187297[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79314}; invoke(t187296, NM(562), SITE(118573), t187297, uint32_t(2)); }); });
(void)({ const Value t187298 = P15_79312; ({ const Value t187299[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79314}; invoke(t187298, NM(562), SITE(118574), t187299, uint32_t(2)); }); });
(void)({ const Value t187300 = P15_79312; ({ const Value t187301[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79313}; invoke(t187300, NM(562), SITE(118575), t187301, uint32_t(2)); }); });
(void)({ const Value t187302 = P15_79312; ({ const Value t187303[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79313}; invoke(t187302, NM(562), SITE(118576), t187303, uint32_t(2)); }); });
(void)({ const Value t187304 = P15_79312; ({ const Value t187305[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79313}; invoke(t187304, NM(562), SITE(118577), t187305, uint32_t(2)); }); });
(void)({ const Value t187306 = P15_79312; ({ const Value t187307[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t187308 = K2_79309; ({ const Value t187309[] = {G.BLACK9_2820, Value(0.9)}; invoke(t187308, NM(555), SITE(118578), t187309, uint32_t(2)); }); })}; invoke(t187306, NM(349), SITE(118579), t187307, uint32_t(4)); }); });
(void)({ const Value t187310 = P15_79312; ({ const Value t187311[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t187312 = K2_79309; ({ const Value t187313[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187312, NM(555), SITE(118580), t187313, uint32_t(2)); }); }), Value(0.9)}; invoke(t187310, NM(210), SITE(118581), t187311, uint32_t(3)); }); });
(void)({ const Value t187314 = P15_79312; ({ const Value t187315[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79314}; invoke(t187314, NM(476), SITE(118582), t187315, uint32_t(5)); }); });
(void)({ const Value t187316 = P15_79312; ({ const Value t187317[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t187318 = T6_79311; ({ const Value t187319[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t187318, NM(204), SITE(118583), t187319, uint32_t(1)); }); })}; invoke(t187316, NM(476), SITE(118584), t187317, uint32_t(5)); }); });
(void)({ const Value t187320 = P15_79312; ({ const Value t187321[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t187322 = K2_79309; ({ const Value t187323[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187322, NM(555), SITE(118585), t187323, uint32_t(2)); }); })}; invoke(t187320, NM(39), SITE(118586), t187321, uint32_t(5)); }); });
(void)({ const Value t187324 = K2_79309; ({ const Value t187325[] = {add(get(q2_79310, NM(103), SITE(118587)), Value(7.6)), Value((num(get(q2_79310, NM(493), SITE(118588))) - 1.0)), ({ Obj* t187326 = object(3); copyInto(t187326, ({ const Value t187327 = K2_79309; ({ const Value t187328[] = {get(q2_79310, NM(495), SITE(118589))}; invoke(t187327, NM(631), SITE(118590), t187328, uint32_t(1)); }); })); t187326->put(NM(361), TX(1413)); t187326->put(NM(370), Value((-1.0))); Value{t187326}; })}; invoke(t187324, NM(505), SITE(118591), t187325, uint32_t(3)); }); });
return undefined;
}
// sierra 91436
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79442 = c[0]; Value X_79443 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t187700[] = {sd_79442, Value(1428.0), Value((num(X_79443) / 3200.0))}; call(G.noise_269, undefined, t187700, uint32_t(3)); })))));
}
// function 92309
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     const Value t188077 = listOf(c[0]); Value k_79728 = element(t188077, 0.0); Value f3_79729 = element(t188077, 1.0); 
return listed({k_79728, (truthy(({ const Value t188080 = G.FLOAT2_2935; ({ const Value t188081[] = {k_79728}; invoke(t188080, NM(443), SITE(119016), t188081, uint32_t(1)); }); })) ? f3_79729 : ({ const Value t188078 = global(NM(50), SITE(119014)); ({ const Value t188079[] = {Value(function(w13051, "", 3, {f3_79729}, 2)), made(SHAPE(1000), {f3_79729})}; invoke(t188078, NM(55), SITE(119015), t188079, uint32_t(2)); }); }))});
}
// species 92465
Value w13067(const Call& c) { (void)c;     Value r4_79759 = c[0]; 
return (less(r4_79759, Value(0.8), 0) ? listed({TX(12811), Value(9.0), Value(16.0)}) : listed({TX(12812), Value(3.0), Value(6.0)}));
}
// function 93622
Value w13140(const Call& c) { (void)c;     Value b_80088 = c[0]; 
return listed({listed({Value((-6.2)), b_80088}), listed({Value((-5.4)), b_80088})});
}
// function 94033
Value w13179(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80326 = c.fn->held_()[0];  Value __80331 = c[0]; Value e_80332 = c[1]; 
return listed({Value(((-30.0) + (num(e_80332) * 12.0))), ({ Value t189470 = listed({TX(186), TX(139), TX(187)}); element(t189470, Jmod(num(e_80332), 3.0)); }), ({ Value t189471 = G.PAINT_2988; element(t189471, Jmod(num(add(e_80332, get(i_80326, NM(492), SITE(119823)))), 7.0)); }), Value((truthy(double(i32(num(e_80332)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// radarhill 94457
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80569 = c[0]; Value i_80570 = c[1]; Value T6_80571 = c[2]; 
Value P15_80572 = ({ const Value t190174[] = {K2_80569, T6_80571, made(SHAPE(1565), {({ const Value t190175 = K2_80569; ({ const Value t190176[] = {Value(0.7), get(T6_80571, NM(302), SITE(120265))}; invoke(t190175, NM(34), SITE(120266), t190176, uint32_t(2)); }); }), Value((less(({ const Value t190177 = T6_80571; ({ const Value t190178[] = {Value(1.0)}; invoke(t190177, NM(61), SITE(120267), t190178, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190174, uint32_t(3)); });
(void)({ const Value t190179 = P15_80572; ({ const Value t190180[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190181 = K2_80569; ({ const Value t190182[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190181, NM(584), SITE(120268), t190182, uint32_t(2)); }); })}; invoke(t190179, NM(562), SITE(120269), t190180, uint32_t(2)); }); });
(void)({ const Value t190183 = P15_80572; ({ const Value t190184[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190183, NM(215), SITE(120270), t190184, uint32_t(2)); }); });
for (Walk t190185(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190185.next();) { const Value t190186 = listOf(t190185.now()); Value a2_80574 = element(t190186, 0.0); Value b_80575 = element(t190186, 1.0); Value r4_80576 = element(t190186, 2.0);
{
(void)({ const Value t190187 = P15_80572; ({ const Value t190188[] = {Value((num(a2_80574) - (num(r4_80576) * 0.7))), Value((num(b_80575) - 3.0)), Value((num(r4_80576) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190187, NM(476), SITE(120271), t190188, uint32_t(5)); }); });
(void)({ const Value t190189 = P15_80572; ({ const Value t190190[] = {a2_80574, add(add(b_80575, Value((num(r4_80576) * 0.7))), Value(2.0)), r4_80576, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t190189, NM(349), SITE(120272), t190190, uint32_t(4)); }); });
Value l_80577 = Value(array());
{ double e_80578 = 1.0;
for (; (e_80578 < 4.0); (e_80578 = (e_80578 + 1.0))) {
(void)({ const Value t190192 = l_80577; ({ const Value t190193[] = {listed({listed({Value((num(a2_80574) - (num(r4_80576) * std::sin((e_80578 * 0.785))))), ({ Value t190194 = add(add(b_80575, Value((num(r4_80576) * 0.7))), Value(2.0)); add(t190194, Value((num(r4_80576) * std::cos((e_80578 * 0.785))))); })}), listed({add(a2_80574, Value((num(r4_80576) * std::sin((e_80578 * 0.785))))), ({ Value t190195 = add(add(b_80575, Value((num(r4_80576) * 0.7))), Value(2.0)); add(t190195, Value((num(r4_80576) * std::cos((e_80578 * 0.785))))); })})})}; invoke(t190192, NM(2), SITE(120273), t190193, uint32_t(1)); }); });
} }
(void)({ const Value t190196 = P15_80572; ({ const Value t190197[] = {l_80577, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t190196, NM(210), SITE(120274), t190197, uint32_t(3)); }); });
(void)({ const Value t190198 = P15_80572; ({ const Value t190199[] = {a2_80574, add(add(b_80575, Value((num(r4_80576) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190198, NM(133), SITE(120275), t190199, uint32_t(4)); }); });
}
}
double w_80573 = std::cos((num(get(K2_80569, NM(502), SITE(120276))) * 0.5));
(void)({ const Value t190200 = P15_80572; ({ const Value t190201[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80572, NM(190), SITE(120277)), Value(1.2)}; invoke(t190200, NM(210), SITE(120278), t190201, uint32_t(3)); }); });
(void)({ const Value t190202 = P15_80572; ({ const Value t190203[] = {listed({listed({Value((46.0 - (6.0 * w_80573))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80573))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80573))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80573))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t190202, NM(562), SITE(120279), t190203, uint32_t(2)); }); });
return undefined;
}
// y 94531
double f13221(double u_80620) { 
return ((-40.0) + (250.0 * u_80620));
}
// haulroad 94588
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80653 = c[0]; Value i_80654 = c[1]; Value T6_80655 = c[2]; 
Value P15_80656 = ({ const Value t190408[] = {K2_80653, T6_80655, made(SHAPE(272), {Value((less(({ const Value t190409 = T6_80655; ({ const Value t190410[] = {Value(1.0)}; invoke(t190409, NM(61), SITE(120387), t190410, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190408, uint32_t(3)); });
(void)({ const Value t190411 = P15_80656; ({ const Value t190412[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190413 = K2_80653; ({ const Value t190414[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t190413, NM(584), SITE(120388), t190414, uint32_t(2)); }); })}; invoke(t190411, NM(562), SITE(120389), t190412, uint32_t(2)); }); });
(void)({ const Value t190415 = P15_80656; ({ const Value t190416[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t190417 = K2_80653; ({ const Value t190418[] = {({ const Value t190419 = get(K2_80653, NM(207), SITE(120390)); ({ const Value t190420[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t190419, NM(193), SITE(120391), t190420, uint32_t(1)); }); }), Value(0.6)}; invoke(t190417, NM(555), SITE(120392), t190418, uint32_t(2)); }); }), Value(1.0)}; invoke(t190415, NM(210), SITE(120393), t190416, uint32_t(3)); }); });
{ double e_80657 = 0.0;
for (; (e_80657 < 2.0); (e_80657 = (e_80657 + 1.0))) {
{
double d_80658 = (truthy(e_80657) ? (-1.0) : 1.0); Value x_80659 = ({ const Value t190422[] = {K2_80653, Value(250.0), Value(6.0), ({ const Value t190423 = T6_80655; ({ const Value t190424[] = {Value((3.0 + e_80657))}; invoke(t190423, NM(61), SITE(120394), t190424, uint32_t(1)); }); }), Value(d_80658)}; call(G.run3_1163, undefined, t190422, uint32_t(5)); });
if ((std::fabs(num(x_80659)) > 82.0)) {
continue;
}
double al_80660 = (1.0 - num(({ const Value t190425[] = {Value(std::fabs(num(x_80659))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t190425, uint32_t(3)); })));
(void)({ const Value t190426 = get(K2_80653, NM(186), SITE(120395)); const Value t190428 = get(t190426, NM(30), SITE(120396)); const double t190429 = (num(t190428) * al_80660); set(t190426, NM(30), Value(t190429), SITE(120397)); t190429; });
(void)({ double t190430 = (4.6 + (num(x_80659) * 0.012)); f2926(P15_80656, x_80659, t190430, d_80658, !truthy(e_80657)); });
(void)({ const Value t190431 = get(K2_80653, NM(186), SITE(120398)); const Value t190433 = get(t190431, NM(30), SITE(120399)); const double t190434 = (num(t190433) / ({ const double t190435 = al_80660; truthy(t190435) ? t190435 : 1.0; })); set(t190431, NM(30), Value(t190434), SITE(120400)); t190434; });
}
} }
(void)({ const Value t190436 = P15_80656; ({ const Value t190437[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t190436, NM(476), SITE(120401), t190437, uint32_t(5)); }); });
(void)({ const Value t190438 = P15_80656; ({ const Value t190439[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t190438, NM(133), SITE(120402), t190439, uint32_t(4)); }); });
return undefined;
}
// walkers 94976
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80946 = c[0]; Value q2_80947 = c[1]; Value n3_80948 = c[2]; Value wide4_80949 = c[3]; Value t191123 = c[4]; if (t191123.undef()) t191123 = Value(object()); Value o_80950 = t191123; 
{ Box* e_80951 = box(Value(0.0));
for (bool t191124 = false;; t191124 = true) { if (t191124) { e_80951 = box(e_80951->v); (e_80951->v = Value((num(e_80951->v) + 1.0)));
 } if (!less(e_80951->v, n3_80948, 0)) break;
(void)({ const Value t191125 = K2_80946; ({ const Value t191126[] = {({ Obj* t191127 = object(3); copyInto(t191127, q2_80947); t191127->put(NM(103), ({ Value t191129 = get(q2_80947, NM(103), SITE(120853)); add(t191129, Value((({ Value t191128 = e_80951->v; (num(t191128) - ((num(n3_80948) - 1.0) / 2.0)); }) * num(wide4_80949)))); })); t191127->put(NM(61), Value(function(w13280, "r", 1, {q2_80947, Value(reinterpret_cast<uint64_t>(e_80951), 0)}, 2))); Value{t191127}; }), Value((6.0 + (9.0 * num(({ const Value t191130[] = {get(q2_80947, NM(495), SITE(120854)), e_80951->v, Value(3.0)}; call(G.hash_268, undefined, t191130, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191131[] = {get(q2_80947, NM(495), SITE(120855)), e_80951->v, Value(4.0)}; call(G.hash_268, undefined, t191131, uint32_t(3)); }))))), ({ Obj* t191132 = object(2); copyInto(t191132, ({ const Value t191133 = K2_80946; ({ const Value t191134[] = {({ double t191135 = (num(get(q2_80947, NM(495), SITE(120856))) * 5.0); add(Value(t191135), e_80951->v); })}; invoke(t191133, NM(631), SITE(120857), t191134, uint32_t(1)); }); })); copyInto(t191132, o_80950); Value{t191132}; }), (truthy(({ const bool t191136 = equal(e_80951->v, Value(0.0)); !t191136 ? Value(t191136) : get(o_80950, NM(2312), SITE(120858)); })) ? TX(966) : Value(0.0)), (less(({ const Value t191140[] = {get(q2_80947, NM(495), SITE(120861)), e_80951->v, Value(5.0)}; call(G.hash_268, undefined, t191140, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191137 = K2_80946; ({ const Value t191138[] = {add(({ double t191139 = (num(get(q2_80947, NM(495), SITE(120859))) * 5.0); add(Value(t191139), e_80951->v); }), Value(30.0))}; invoke(t191137, NM(631), SITE(120860), t191138, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191125, NM(1598), SITE(120862), t191126, uint32_t(6)); }); });
} }
return undefined;
}
// leafpeepers 95553
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81282 = c[0]; Value q2_81283 = c[1]; Value T6_81284 = c[2]; 
(void)({ const Value t191976[] = {K2_81282, q2_81283, Value((-4.0)), TX(187), Value(4.8), ({ Value t191977 = G.PAINT2_3008; element(t191977, Jmod(std::fabs(num(get(q2_81283, NM(495), SITE(121387)))), 7.0)); })}; call(G.lying2_3009, undefined, t191976, uint32_t(6)); });
(void)({ const Value t191978[] = {K2_81282, q2_81283, Value(0.4), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191978, uint32_t(4)); });
(void)({ const Value t191979[] = {K2_81282, q2_81283, Value(2.0), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191979, uint32_t(5)); });
(void)({ const Value t191980[] = {K2_81282, q2_81283, Value(3.4), made(SHAPE(1994), {Value((-1.0)), TX(1074), Value(3.0)}), Value(2.0)}; call(G.one7_3004, undefined, t191980, uint32_t(5)); });
return undefined;
}
// kit4 96115
Value w13406(const Call& c) { (void)c;     Value K2_81637 = c[0]; Value T6_81638 = c[1]; Value o_81639 = c[2]; 
return ({ const Value t192878 = global(NM(50), SITE(121949)); ({ const Value t192879[] = {f477(K2_81637, T6_81638, o_81639), made(SHAPE(507), {K2_81637})}; invoke(t192878, NM(55), SITE(121950), t192879, uint32_t(2)); }); });
}
// day8 96116
Value w13407(const Call& c) { (void)c;     Value K2_81640 = c[0]; 
return Value((less(get(get(K2_81640, NM(207), SITE(121951)), NM(630), SITE(121952)), Value((-3.0)), 1) && less(get(get(K2_81640, NM(501), SITE(121953)), NM(489), SITE(121954)), Value(0.3), 0)));
}
// function 96120
Value w13410(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_81644 = c.fn->held_()[0]; const Value i_81645 = c.fn->held_()[1]; const Value z_81646 = c.fn->held_()[2];  const Value t192889 = listOf(c[0]); Value d_81648 = element(t192889, 0.0); Value o_81649 = element(t192889, 1.0); Value e_81650 = c[1]; 
if (equal(get(o_81649, NM(361), SITE(121971)), TX(1320))) {
(void)({ const Value t192890[] = {K2_81644, add(get(i_81645, NM(103), SITE(121972)), d_81648), z_81646, ({ const Value t192891 = get(o_81649, NM(370), SITE(121973)); truthy(t192891) ? t192891 : Value(1.0); }), add(get(i_81645, NM(492), SITE(121974)), e_81650)}; call(G.chair_2998, undefined, t192890, uint32_t(5)); });
}
(void)({ const Value t192892 = K2_81644; ({ const Value t192893[] = {add(get(i_81645, NM(103), SITE(121975)), d_81648), z_81646, ({ Obj* t192894 = object(2); copyInto(t192894, ({ const Value t192895 = K2_81644; ({ const Value t192896[] = {({ Value t192897 = get(i_81645, NM(492), SITE(121976)); add(t192897, Value((num(e_81650) * 7.0))); })}; invoke(t192895, NM(631), SITE(121977), t192896, uint32_t(1)); }); })); copyInto(t192894, o_81649); Value{t192894}; })}; invoke(t192892, NM(505), SITE(121978), t192893, uint32_t(3)); }); });
return undefined;
}
// function 96597
Value w13452(const Call& c) { (void)c;     Value __81964 = c[0]; Value e_81965 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_81965) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_81965) * 1.8))), Value(1.05)})});
}
// watchtower 96605
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81966 = c[0]; Value i_81967 = c[1]; Value T6_81968 = c[2]; 
Value P15_81969 = ({ const Value t193774[] = {K2_81966, ({ const Value t193775[] = {K2_81966, i_81967, T6_81968}; call(G.atRoad_3022, undefined, t193775, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193774, uint32_t(2)); }); Value q2_81970 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_81971 = 20.6; Value c2_81972 = get(K2_81966, NM(186), SITE(122481)); Value prof_81973 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_81971)}), listed({Value(3.9), Value(H7_81971)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t193776 = P15_81969; ({ const Value t193777[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t193776, NM(562), SITE(122482), t193777, uint32_t(2)); }); });
(void)({ const Value t193778 = P15_81969; ({ const Value t193779[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t193780 = P15_81969; ({ const Value t193781[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t193780, NM(565), SITE(122483), t193781, uint32_t(1)); }); })}; invoke(t193778, NM(562), SITE(122484), t193779, uint32_t(2)); }); });
{ double e_81974 = 0.0;
for (; (e_81974 < 5.0); (e_81974 = (e_81974 + 1.0))) {
(void)({ const Value t193783 = P15_81969; ({ const Value t193784[] = {Value((6.0 + (e_81974 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193783, NM(349), SITE(122485), t193784, uint32_t(4)); }); });
} }
(void)({ const Value t193785 = P15_81969; ({ const Value t193786[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_81967, NM(492), SITE(122486)), made(SHAPE(513), {Value(1.0)})}; invoke(t193785, NM(569), SITE(122487), t193786, uint32_t(10)); }); });
(void)({ const Value t193787 = P15_81969; ({ const Value t193788[] = {prof_81973, q2_81970}; invoke(t193787, NM(562), SITE(122488), t193788, uint32_t(2)); }); });
(void)({ const Value t193789 = c2_81972; invoke(t193789, NM(35), SITE(122489), nullptr, uint32_t(0)); });
(void)({ const Value t193790 = P15_81969; ({ const Value t193791[] = {prof_81973}; invoke(t193790, NM(314), SITE(122490), t193791, uint32_t(1)); }); });
(void)({ const Value t193792 = c2_81972; invoke(t193792, NM(121), SITE(122491), nullptr, uint32_t(0)); });
{ double y_81975 = 0.0; double j_81976 = 0.0;
for (; (y_81975 < H7_81971); (void)(y_81975 = (y_81975 + 0.52)), (j_81976 = (j_81976 + 1.0))) {
{
double x_81977 = ((-5.0) + (0.4 * num(({ const Value t193794[] = {Value(j_81976), Value(1.0)}; call(G.hash_268, undefined, t193794, uint32_t(2)); }))));
while ((x_81977 < 5.0)) {
{
double w_81978 = (0.5 + (0.9 * num(({ const Value t193795[] = {Value(j_81976), Value(double(i32((x_81977 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t193795, uint32_t(2)); })))); Value v_81979 = ({ const Value t193796[] = {Value(j_81976), Value(double(i32((x_81977 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t193796, uint32_t(3)); });
if (less(v_81979, Value(0.66), 0)) {
{
(void)({ const Value t193797 = P15_81969; ({ const Value t193798[] = {Value(x_81977), Value(y_81975), Value((w_81978 - 0.06)), Value(0.46), (less(v_81979, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_81979, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t193797, NM(476), SITE(122492), t193798, uint32_t(6)); }); });
}
}
(void)(x_81977 = (x_81977 + w_81978));
}
}
}
} }
(void)({ const Value t193799 = P15_81969; ({ const Value t193800[] = {({ const Value t193801 = global(NM(122), SITE(122493)); ({ const Value t193802[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13454, "", 2, {}, 2))}; invoke(t193801, NM(123), SITE(122494), t193802, uint32_t(2)); }); }), ({ const Value t193803 = K2_81966; ({ const Value t193804[] = {get(get(K2_81966, NM(207), SITE(122495)), NM(104), SITE(122496)), Value(0.3)}; invoke(t193803, NM(555), SITE(122497), t193804, uint32_t(2)); }); }), Value(0.7)}; invoke(t193799, NM(210), SITE(122498), t193800, uint32_t(3)); }); });
(void)({ const Value t193805 = c2_81972; invoke(t193805, NM(40), SITE(122499), nullptr, uint32_t(0)); });
(void)({ const Value t193806 = P15_81969; ({ const Value t193807[] = {Value((-4.3)), Value((H7_81971 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t193806, NM(476), SITE(122500), t193807, uint32_t(5)); }); });
for (Walk t193808(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t193808.next();) { const Value t193809 = listOf(t193808.now()); Value a2_81982 = element(t193809, 0.0); Value b_81983 = element(t193809, 1.0); Value w_81984 = element(t193809, 2.0); Value h4_81985 = element(t193809, 3.0);
(void)({ const Value t193810 = P15_81969; ({ const Value t193811[] = {a2_81982, b_81983, w_81984, h4_81985, ({ const Value t193812 = K2_81966; ({ const Value t193813[] = {({ const Value t193814 = K2_81966; ({ const Value t193815[] = {({ const Value t193816 = get(K2_81966, NM(207), SITE(122501)); ({ const Value t193817[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t193816, NM(193), SITE(122502), t193817, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193818 = get(K2_81966, NM(207), SITE(122503)); ({ const Value t193819[] = {({ const Value t193820[] = {b_81983, Value(1.0)}; call(G.hash_268, undefined, t193820, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193818, NM(220), SITE(122504), t193819, uint32_t(4)); }); }))))}; invoke(t193814, NM(556), SITE(122505), t193815, uint32_t(3)); }); })}; invoke(t193812, NM(555), SITE(122506), t193813, uint32_t(1)); }); })}; invoke(t193810, NM(476), SITE(122507), t193811, uint32_t(5)); }); });
}
{ double e_81986 = 0.0;
for (; (e_81986 < 5.0); (e_81986 = (e_81986 + 1.0))) {
(void)({ const Value t193822 = P15_81969; ({ const Value t193823[] = {Value(((-3.4) + (e_81986 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t193824 = K2_81966; ({ const Value t193825[] = {({ const Value t193826 = K2_81966; ({ const Value t193827[] = {({ const Value t193828 = get(K2_81966, NM(207), SITE(122508)); ({ const Value t193829[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t193828, NM(193), SITE(122509), t193829, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193830 = get(K2_81966, NM(207), SITE(122510)); ({ const Value t193831[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193830, NM(220), SITE(122511), t193831, uint32_t(4)); }); }))))}; invoke(t193826, NM(556), SITE(122512), t193827, uint32_t(3)); }); })}; invoke(t193824, NM(555), SITE(122513), t193825, uint32_t(1)); }); })}; invoke(t193822, NM(476), SITE(122514), t193823, uint32_t(5)); }); });
} }
(void)({ const Value t193832 = P15_81969; ({ const Value t193833[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(541), Value(2.0)}; invoke(t193832, NM(574), SITE(122515), t193833, uint32_t(5)); }); });
(void)({ const Value t193834 = P15_81969; ({ const Value t193835[] = {Value(21.0), Value(0.0), Value(5.0), TX(541), Value(5.0)}; invoke(t193834, NM(574), SITE(122516), t193835, uint32_t(5)); }); });
(void)({ const Value t193836[] = {K2_81966, i_81967, Value((num(get(i_81967, NM(493), SITE(122517))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value(1.2), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3023, undefined, t193836, uint32_t(4)); });
(void)({ const Value t193837[] = {K2_81966, i_81967, Value((num(get(i_81967, NM(493), SITE(122518))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2158)}), listed({Value(33.0), TX(757), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3024, undefined, t193837, uint32_t(4)); });
return undefined;
}
// species 97224
Value w13484(const Call& c) { (void)c;     Value r4_82120 = c[0]; 
return (less(r4_82120, Value(0.3), 0) ? listed({TX(11894), Value(4.0), Value(11.0)}) : (less(r4_82120, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82120, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82120, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// window2 97683
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82410 = c[0]; Value P15_82411 = c[1]; Value x_82412 = c[2]; Value y_82413 = c[3]; Value w_82414 = c[4]; Value h4_82415 = c[5]; Value col_82416 = c[6]; Value s2_82417 = c[7]; Value lit8_82418 = c[8]; Value line10_82419 = c[9]; 
(void)({ const Value t194462 = P15_82411; ({ const Value t194463[] = {x_82412, y_82413, w_82414, h4_82415, col_82416, line10_82419}; invoke(t194462, NM(476), SITE(122791), t194463, uint32_t(6)); }); });
double a2_82420 = (less(lit8_82418, Value(0.0), 1) ? (num(lit8_82418) * num(({ const Value t194464 = get(K2_82410, NM(207), SITE(122792)); ({ const Value t194465[] = {({ const Value t194466[] = {s2_82417, Value(773.0)}; call(G.hash_268, undefined, t194466, uint32_t(2)); }), ({ const Value t194467[] = {s2_82417, Value(774.0)}; call(G.hash_268, undefined, t194467, uint32_t(2)); })}; invoke(t194464, NM(154), SITE(122793), t194465, uint32_t(2)); }); }))) : 0.0);
if ((a2_82420 > 0.01)) {
(void)({ const Value t194468 = P15_82411; ({ const Value t194469[] = {x_82412, y_82413, w_82414, h4_82415, ({ const Value t194470 = K2_82410; ({ const Value t194471[] = {G.WARM13_3086, Value((0.92 * a2_82420))}; invoke(t194470, NM(555), SITE(122794), t194471, uint32_t(2)); }); }), Value(false)}; invoke(t194468, NM(476), SITE(122795), t194469, uint32_t(6)); }); });
}
return undefined;
}
// table6 97975
Value w13577(const Call& c) { (void)c;     Value K2_82517 = c[0]; Value P15_82518 = c[1]; Value T6_82519 = c[2]; Value x_82520 = c[3]; Value w_82521 = c[4]; Value wood5_82522 = c[5]; 
(void)({ const Value t194614 = P15_82518; ({ const Value t194615[] = {Value((num(x_82520) - (num(w_82521) / 2.0))), Value(0.62), w_82521, Value(0.1), wood5_82522}; invoke(t194614, NM(476), SITE(122864), t194615, uint32_t(5)); }); });
(void)({ const Value t194616 = P15_82518; ({ const Value t194617[] = {listed({listed({listed({Value(((num(x_82520) - (num(w_82521) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82520) - (num(w_82521) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82520, Value((num(w_82521) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82520, Value((num(w_82521) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82522, Value(Jmax(1.2, (0.08 * num(get(P15_82518, NM(302), SITE(122865))))))}; invoke(t194616, NM(210), SITE(122866), t194617, uint32_t(3)); }); });
return undefined;
}
// function 99863
Value w13794(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83623 = c.fn->held_()[0];  Value n3_83636 = c[0]; Value X_83637 = c[1]; Value z_83638 = c[2]; Value o_83639 = c[3]; 
return ({ const Value t197875[] = {K2_83623, null, Value(function(w13795, "", 1, {X_83637, z_83638, n3_83636, o_83639}, 2))}; call(G.alive_2608, undefined, t197875, uint32_t(3)); });
}
// function 100347
Value w13858(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83832 = c.fn->held_()[0]; const Value r4_83835 = c.fn->held_()[1]; const Value P15_83833 = c.fn->held_()[2]; const Value mat5_83834 = c.fn->held_()[3];   
(void)f3045(S44_83832, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3147, 5.0, MISSING);
if (less(({ const Value t198510[] = {Value(3.0)}; call(r4_83835, undefined, t198510, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_83836 = 0.0;
for (; (e_83836 < 4.0); (e_83836 = (e_83836 + 1.0))) {
{
(void)({ const Value t198512 = P15_83833; ({ const Value t198513[] = {listed({listed({Value((0.02 + (e_83836 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_83836 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_83836 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_83836 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_83836 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_83836 * 0.4))), Value(0.67)})}), ({ const Value t198514[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_83834, undefined, t198514, uint32_t(1)); })}; invoke(t198512, NM(562), SITE(125384), t198513, uint32_t(2)); }); });
(void)({ const Value t198515[] = {S44_83832, Value((0.12 + (e_83836 * 0.4))), Value(1.02)}; call(G.tuft3_3154, undefined, t198515, uint32_t(3)); });
}
} }
} else {
(void)f3045(S44_83832, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_83837 = 0.0;
for (; (e_83837 < 4.0); (e_83837 = (e_83837 + 1.0))) {
(void)({ const Value t198517 = P15_83833; ({ const Value t198518[] = {listed({listed({Value(((-1.5) + (e_83837 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_83837 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_83837 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_83837 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_83837 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_83837 * 0.84))), Value(0.02)})}), ({ const Value t198519[] = {({ Value t198520 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t198520, double(i32(e_83837) & i32(1.0))); })}; call(mat5_83834, undefined, t198519, uint32_t(1)); })}; invoke(t198517, NM(562), SITE(125385), t198518, uint32_t(2)); }); });
} }
return undefined;
}
// function 100477
Value w13872(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83876 = c.fn->held_()[0]; const Value mat5_83875 = c.fn->held_()[1]; const Value K2_83871 = c.fn->held_()[2]; const Value i_83872 = c.fn->held_()[3]; const Value z_83874 = c.fn->held_()[4];   
{ double e_83879 = 0.0;
for (; (e_83879 < 4.0); (e_83879 = (e_83879 + 1.0))) {
{
double x_83880 = ((-3.6) + (e_83879 * 1.1));
(void)({ const Value t198654 = P15_83876; ({ const Value t198655[] = {listed({listed({Value((x_83880 - 0.7)), Value(0.0)}), listed({Value((x_83880 - 0.5)), Value(0.8)}), listed({Value(x_83880), Value(1.1)}), listed({Value((x_83880 + 0.5)), Value(0.8)}), listed({Value((x_83880 + 0.7)), Value(0.0)})}), ({ const Value t198656[] = {listed({Value((112.0 + (8.0 * e_83879))), Value(146.0), Value(70.0)})}; call(mat5_83875, undefined, t198656, uint32_t(1)); })}; invoke(t198654, NM(562), SITE(125477), t198655, uint32_t(2)); }); });
}
} }
{ double e_83881 = 0.0;
for (; (e_83881 < 7.0); (e_83881 = (e_83881 + 1.0))) {
{
double u_83882 = Jmod(({ double t198660 = (num(get(K2_83871, NM(502), SITE(125478))) * 0.05); (t198660 + (({ double t198659 = e_83881; (t198659 + (0.7 * num(({ const Value t198658[] = {get(i_83872, NM(492), SITE(125479)), Value(e_83881), Value(41.0)}; call(G.hash_268, undefined, t198658, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_83883 = (u_83882 > 0.5); double x_83884 = ((-14.0) + (15.0 * (back6_83883 ? (2.0 - (2.0 * u_83882)) : (2.0 * u_83882))));
(void)({ const Value t198661 = K2_83871; ({ const Value t198662[] = {add(get(i_83872, NM(103), SITE(125480)), Value(x_83884)), Value(({ double t198663 = (num(z_83874) - 1.8); (t198663 - (0.3 * double(i32(e_83881) & i32(1.0)))); })), ({ Obj* t198664 = object(3); copyInto(t198664, ({ const Value t198665 = K2_83871; ({ const Value t198666[] = {Value(double(i32(num(({ Value t198667 = get(i_83872, NM(492), SITE(125481)); add(t198667, Value(e_83881)); }))) & i32(1023.0)))}; invoke(t198665, NM(631), SITE(125482), t198666, uint32_t(1)); }); })); t198664->put(NM(370), Value((back6_83883 ? (-1.0) : 1.0))); t198664->put(NM(496), Value(({ double t198668 = (num(get(K2_83871, NM(502), SITE(125483))) * 5.0); (t198668 + e_83881); }))); Value{t198664}; })}; invoke(t198661, NM(505), SITE(125484), t198662, uint32_t(3)); }); });
if (!back6_83883) {
(void)({ const Value t198669 = P15_83876; ({ const Value t198670[] = {listed({listed({Value((x_83884 - 0.36)), Value(1.7)}), listed({Value((x_83884 - 0.3)), Value(2.1)}), listed({Value((x_83884 + 0.3)), Value(2.1)}), listed({Value((x_83884 + 0.36)), Value(1.7)})}), ({ const Value t198671[] = {(truthy(double(i32(e_83881) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_83875, undefined, t198671, uint32_t(1)); })}; invoke(t198669, NM(562), SITE(125485), t198670, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 101961
Value w13988(const Call& c) { (void)c;   const Value q2_84559 = c.fn->held_()[0]; Box* j_84556 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84560 = c[0]; Value e_84561 = c[1]; 
return ({ const Value t200176[] = {add(s2_84560, Value((num(j_84556->v) * 7.0))), e_84561}; call(q2_84559, undefined, t200176, uint32_t(2)); });
}
// dragonboat 104964
Value w14185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86195 = c[0]; Value q2_86196 = c[1]; Value T6_86197 = c[2]; 
Value river4_86198 = ({ const Value t204993 = ({ Value t204990; t204990 = ({ const Value t204992 = get(({ Value t204991 = get(K2_86195, NM(646), SITE(129418)); element(t204991, get(K2_86195, NM(647), SITE(129419))); }), NM(701), SITE(129420)); if (t204992.none()) goto L204989; get(t204992, NM(702), SITE(129421)); }); L204989: t204990; }); truthy(t204993) ? t204993 : Value(0.0); }); Value z_86199 = get(q2_86196, NM(493), SITE(129422)); double dir_86200 = (less(({ const Value t204994 = T6_86197; ({ const Value t204995[] = {Value(1.0)}; invoke(t204994, NM(61), SITE(129423), t204995, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86201 = (Jmod((Jmod(({ double t204998 = (num(get(K2_86195, NM(502), SITE(129424))) * 3.4); (t204998 + (num(({ const Value t204996 = T6_86197; ({ const Value t204997[] = {Value(2.0)}; invoke(t204996, NM(61), SITE(129425), t204997, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86202 = ({ Value t204999 = get(K2_86195, NM(116), SITE(129426)); (num(t204999) / num(add(z_86199, get(K2_86195, NM(587), SITE(129427))))); }); Value P15_86203 = ({ const Value t205000[] = {K2_86195, ({ const Value t205001 = K2_86195; ({ const Value t205002[] = {add(get(q2_86196, NM(103), SITE(129428)), Value((dir_86200 * u_86201))), z_86199}; invoke(t205001, NM(592), SITE(129429), t205002, uint32_t(2)); }); }), ({ const Value t205003 = K2_86195; ({ const Value t205004[] = {river4_86198, z_86199}; invoke(t205003, NM(593), SITE(129430), t205004, uint32_t(2)); }); }), Value(m3_86202), get(T6_86197, NM(190), SITE(129431)), Value(dir_86200)}; call(G.pen5_3174, undefined, t205000, uint32_t(6)); }); Value f3_86204 = get(T6_86197, NM(204), SITE(129432)); double b_86205 = (num(get(K2_86195, NM(502), SITE(129433))) * 5.4); const Value t205005 = K2_86195; needObject(t205005); Value c2_86206 = get(t205005, NM(186), SITE(129434)); Value a2_86207 = get(c2_86206, NM(30), SITE(129435));
(void)({ const double t205007 = (num(a2_86207) * num(({ const Value t205006[] = {Value(std::fabs(u_86201)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205006, uint32_t(3)); }))); set(c2_86206, NM(30), Value(t205007), SITE(129436)); t205007; });
(void)({ const double t205008 = 0.9; set(c2_86206, NM(290), Value(t205008), SITE(129437)); t205008; });
(void)({ const Value t205009[] = {K2_86195, ({ const Value t205010 = P15_86203; ({ const Value t205011[] = {Value(0.0)}; invoke(t205010, NM(477), SITE(129438), t205011, uint32_t(1)); }); }), ({ const Value t205012 = P15_86203; ({ const Value t205013[] = {Value(0.0)}; invoke(t205012, NM(560), SITE(129439), t205013, uint32_t(1)); }); }), Value((19.0 * m3_86202)), Value((0.8 * m3_86202))}; call(G.mirrorOf_3231, undefined, t205009, uint32_t(5)); });
(void)({ const Value t205014 = P15_86203; ({ const Value t205015[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205016[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86204, undefined, t205016, uint32_t(1)); })}; invoke(t205014, NM(747), SITE(129440), t205015, uint32_t(2)); }); });
(void)({ const Value t205017 = P15_86203; ({ const Value t205018[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205019[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86204, undefined, t205019, uint32_t(1)); }), Value(1.2)}; invoke(t205017, NM(210), SITE(129441), t205018, uint32_t(3)); }); });
(void)({ const Value t205020 = P15_86203; ({ const Value t205021[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205022[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86204, undefined, t205022, uint32_t(1)); })}; invoke(t205020, NM(747), SITE(129442), t205021, uint32_t(2)); }); });
(void)({ const Value t205023 = P15_86203; ({ const Value t205024[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205025[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86204, undefined, t205025, uint32_t(1)); }), Value(1.4)}; invoke(t205023, NM(210), SITE(129443), t205024, uint32_t(3)); }); });
(void)({ const Value t205026 = P15_86203; ({ const Value t205027[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205028[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86204, undefined, t205028, uint32_t(1)); }), Value(false)}; invoke(t205026, NM(349), SITE(129444), t205027, uint32_t(5)); }); });
{ double e_86208 = 0.0;
for (; (e_86208 < 9.0); (e_86208 = (e_86208 + 1.0))) {
{
double x_86209 = ((-6.4) + (e_86208 * 1.45)); double s2_86210 = (std::sin(b_86205) * 0.3);
(void)({ const Value t205030 = P15_86203; ({ const Value t205031[] = {listed({listed({Value((x_86209 - 0.2)), Value(0.5)}), listed({Value(((x_86209 - 0.08) + (s2_86210 * 0.5))), Value(1.24)}), listed({Value(((x_86209 + 0.22) + (s2_86210 * 0.5))), Value(1.24)}), listed({Value((x_86209 + 0.22)), Value(0.5)})}), ({ const Value t205032[] = {(truthy(double(i32(e_86208) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86204, undefined, t205032, uint32_t(1)); }), Value(false)}; invoke(t205030, NM(562), SITE(129445), t205031, uint32_t(3)); }); });
(void)({ const Value t205033 = P15_86203; ({ const Value t205034[] = {Value(((x_86209 + 0.1) + (s2_86210 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205035[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86204, undefined, t205035, uint32_t(1)); }), Value(false)}; invoke(t205033, NM(349), SITE(129446), t205034, uint32_t(5)); }); });
(void)({ const Value t205036 = P15_86203; ({ const Value t205037[] = {listed({listed({listed({Value(((x_86209 + 0.2) + (s2_86210 * 0.5))), Value(1.1)}), listed({Value(((x_86209 + 0.5) + (s2_86210 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86205))))))})})}), get(T6_86197, NM(190), SITE(129447)), Value(1.0)}; invoke(t205036, NM(210), SITE(129448), t205037, uint32_t(3)); }); });
}
} }
(void)({ const Value t205038 = a2_86207; set(c2_86206, NM(30), t205038, SITE(129449)); t205038; });
return undefined;
}
// function 105051
Value w14194(const Call& c) { (void)c;   const Value d_86236 = c.fn->held_()[0]; const Value P15_86233 = c.fn->held_()[1];  const Value t205063 = listOf(c[0]); Value x_86238 = element(t205063, 0.0); Value y_86239 = element(t205063, 1.0); 
return listed({Value(({ double t205064 = (num(x_86238) * (-num(d_86236))); (t205064 * num(get(P15_86233, NM(370), SITE(129474)))); })), y_86239});
}
// rgb8 106496
Value w14314(const Call& c) { (void)c;     Value a2_87054 = c[0]; Value b_87055 = c[1]; Value t_87056 = c[2]; 
return ({ const Value t207398 = a2_87054; ({ const Value t207399[] = {Value(function(w14315, "", 2, {b_87055, t_87056}, 2))}; invoke(t207398, NM(16), SITE(130846), t207399, uint32_t(1)); }); });
}
// species 106873
Value w14351(const Call& c) { (void)c;     Value r4_87184 = c[0]; 
return (less(r4_87184, Value(0.22), 0) ? listed({TX(13212), Value(2.4), Value(4.4)}) : (less(r4_87184, Value(0.4), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87184, Value(0.56), 0) ? listed({TX(13083), Value(9.0), Value(17.0)}) : (less(r4_87184, Value(0.7), 0) ? listed({TX(1980), Value(5.0), Value(9.0)}) : (less(r4_87184, Value(0.8), 0) ? listed({TX(512), Value(4.0), Value(7.0)}) : (less(r4_87184, Value(0.88), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(2569), Value(1.8), Value(3.6)})))))));
}
// snowline 107437
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value d_87204 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207534[] = {Value(std::fabs((Jmod(num(add(d_87204, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207534, uint32_t(3)); })))));
}
// species 108517
Value w14485(const Call& c) { (void)c;     Value r4_87571 = c[0]; 
return (less(r4_87571, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87571, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87571, Value(0.74), 0) ? listed({TX(2564), Value(8.0), Value(14.0)}) : (less(r4_87571, Value(0.86), 0) ? listed({TX(1490), Value(2.6), Value(5.0)}) : (less(r4_87571, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// function 110098
Value w14580(const Call& c) { (void)c;     Value x_88072 = c[0]; 
return listed({listed({listed({x_88072, Value(2.3)}), listed({Value((num(x_88072) - 1.2)), Value(1.7)}), listed({Value((num(x_88072) - 1.0)), Value(0.6)})}), listed({listed({add(x_88072, Value(0.4)), Value(2.3)}), listed({add(x_88072, Value(1.0)), Value(1.5)}), listed({add(x_88072, Value(1.4)), Value(0.6)})})});
}
// balloons 110329
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88201 = c[0]; Value i_88202 = c[1]; Value T6_88203 = c[2]; 
const Value t210266 = K2_88201; needObject(t210266); Value c2_88204 = get(t210266, NM(186), SITE(132430)); Value time_88205 = get(t210266, NM(502), SITE(132431)); Value L5_88206 = get(t210266, NM(207), SITE(132432)); double a2_88207 = ({ double t210270 = ({ Value t210269 = ({ const Value t210267[] = {Value(Jmod(num(get(get(K2_88201, NM(268), SITE(132433)), NM(174), SITE(132434))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t210267, uint32_t(3)); }); (num(t210269) * (1.0 - num(({ const Value t210268[] = {Value(Jmod(num(get(get(K2_88201, NM(268), SITE(132435)), NM(174), SITE(132436))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t210268, uint32_t(3)); })))); }); (t210270 * ((less(get(get(K2_88201, NM(501), SITE(132437)), NM(600), SITE(132438)), Value(7.0), 0) && less(get(get(K2_88201, NM(501), SITE(132439)), NM(489), SITE(132440)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88207 < 0.02)) {
return undefined;
}
(void)({ const Value t210271 = c2_88204; invoke(t210271, NM(35), SITE(132441), nullptr, uint32_t(0)); });
(void)({ const double t210272 = a2_88207; set(c2_88204, NM(30), Value(t210272), SITE(132442)); t210272; });
{ Box* j_88208 = box(Value(0.0));
for (bool t210273 = false;; t210273 = true) { if (t210273) { j_88208 = box(j_88208->v); (j_88208->v = Value((num(j_88208->v) + 1.0)));
 } if (!less(j_88208->v, Value(4.0), 0)) break;
{
double z_88210 = ({ Value t210274 = get(i_88202, NM(493), SITE(132443)); (num(t210274) * (0.8 + (0.6 * num(f14600(1.0, i_88202, j_88208))))); }); double m3_88211 = ({ Value t210275 = get(K2_88201, NM(116), SITE(132444)); (num(t210275) / num(add(Value(z_88210), get(K2_88201, NM(587), SITE(132445))))); }); Value P15_88212 = ({ const Value t210276[] = {K2_88201, ({ const Value t210277 = K2_88201; ({ const Value t210278[] = {({ Value t210280 = ({ Value t210279 = get(i_88202, NM(103), SITE(132446)); add(t210279, Value(((num(j_88208->v) - 1.5) * 90.0))); }); add(t210280, Value((40.0 * num(f14600(2.0, i_88202, j_88208))))); }), Value(z_88210)}; invoke(t210277, NM(592), SITE(132447), t210278, uint32_t(2)); }); }), Value(({ Value t210288 = add(get(get(K2_88201, NM(476), SITE(132448)), NM(8), SITE(132449)), Value(116.0)); Jmax(num(t210288), ({ Value t210287 = ({ const Value t210281 = K2_88201; ({ const Value t210282[] = {({ const Value t210283 = get(K2_88201, NM(500), SITE(132450)); ({ const Value t210284[] = {get(i_88202, NM(103), SITE(132451))}; invoke(t210283, NM(42), SITE(132452), t210284, uint32_t(1)); }); }), Value(z_88210)}; invoke(t210281, NM(593), SITE(132453), t210282, uint32_t(2)); }); }); (num(t210287) - (({ double t210286 = (20.0 + (60.0 * num(f14600(3.0, i_88202, j_88208)))); (t210286 + (4.0 * std::sin(num(({ double t210285 = (num(time_88205) * 0.05); add(Value(t210285), j_88208->v); }))))); }) * m3_88211)); })); })), Value((Jmax(m3_88211, 0.5) * 1.2)), get(T6_88203, NM(49), SITE(132454))}; call(G.pen5_3174, undefined, t210276, uint32_t(5)); }); Value cols3_88213 = listed({({ Value t210290 = G.SHADE_3417; element(t210290, Jmod(num(({ Value t210289 = j_88208->v; add(t210289, get(i_88202, NM(492), SITE(132455))); })), 6.0)); }), ({ Value t210292 = G.SHADE_3417; element(t210292, Jmod(num(({ double t210291 = ((num(j_88208->v) * 2.0) + 3.0); add(Value(t210291), get(i_88202, NM(492), SITE(132456))); })), 6.0)); })});
(void)({ const double t210293 = 0.8; set(c2_88204, NM(290), Value(t210293), SITE(132457)); t210293; });
{ double e_88216 = 0.0;
for (; (e_88216 < 6.0); (e_88216 = (e_88216 + 1.0))) {
{

(void)({ const Value t210295 = P15_88212; ({ const Value t210296[] = {listed({listed({Value((f14601(e_88216) * 0.16)), Value(0.0)}), listed({Value(f14601(e_88216)), Value(6.0), Value(f14601(e_88216)), Value(12.0)}), listed({Value(f14601(e_88216)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14601((e_88216 + 1.0))), Value(20.0), Value(f14601((e_88216 + 1.0))), Value(12.0)}), listed({Value(f14601((e_88216 + 1.0))), Value(6.0), Value((f14601((e_88216 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t210297 = T6_88203; ({ const Value t210298[] = {element(cols3_88213, double(i32(e_88216) & i32(1.0)))}; invoke(t210297, NM(559), SITE(132458), t210298, uint32_t(1)); }); }), Value(false)}; invoke(t210295, NM(747), SITE(132459), t210296, uint32_t(3)); }); });
}
} }
(void)({ const Value t210299 = P15_88212; ({ const Value t210300[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t210299, NM(747), SITE(132460), t210300, uint32_t(2)); }); });
(void)({ const Value t210301 = P15_88212; ({ const Value t210302[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t210303 = T6_88203; ({ const Value t210304[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t210303, NM(559), SITE(132461), t210304, uint32_t(1)); }); })}; invoke(t210301, NM(476), SITE(132462), t210302, uint32_t(5)); }); });
(void)({ const Value t210305 = P15_88212; ({ const Value t210306[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t210305, NM(210), SITE(132463), t210306, uint32_t(1)); }); });
double fire4_88214 = ((std::sin(({ double t210307 = (num(time_88205) * 0.7); (t210307 + (num(j_88208->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88214)) {
(void)({ const Value t210308[] = {K2_88201, ({ const Value t210309 = P15_88212; ({ const Value t210310[] = {Value(0.0)}; invoke(t210309, NM(477), SITE(132464), t210310, uint32_t(1)); }); }), ({ const Value t210311 = P15_88212; ({ const Value t210312[] = {Value(3.0)}; invoke(t210311, NM(560), SITE(132465), t210312, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88212, NM(302), SITE(132466))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88206, NM(65), SITE(132467))))))}; call(G.glow3_3175, undefined, t210308, uint32_t(6)); });
}
}
} }
(void)({ const Value t210313 = c2_88204; invoke(t210313, NM(40), SITE(132468), nullptr, uint32_t(0)); });
return undefined;
}
// bridgefishers 110836
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88583 = c[0]; Value q2_88584 = c[1]; Value T6_88585 = c[2]; 
{ double j_88586 = 0.0;
for (; (j_88586 < 3.0); (j_88586 = (j_88586 + 1.0))) {
{
double a2_88587 = ((-3.0) + (j_88586 * 3.0)); Value P15_88588 = ({ const Value t211341[] = {K2_88583, T6_88585}; call(G.small6_3422, undefined, t211341, uint32_t(2)); });
(void)({ const Value t211342 = K2_88583; ({ const Value t211343[] = {add(get(q2_88584, NM(103), SITE(133097)), Value(a2_88587)), get(q2_88584, NM(493), SITE(133098)), ({ Obj* t211344 = object(4); copyInto(t211344, ({ const Value t211345 = K2_88583; ({ const Value t211346[] = {({ Value t211347 = get(q2_88584, NM(495), SITE(133099)); add(t211347, Value(j_88586)); })}; invoke(t211345, NM(631), SITE(133100), t211346, uint32_t(1)); }); })); t211344->put(NM(297), Value((truthy(double(i32(j_88586) & i32(1.0))) ? 2.0 : 1.0))); t211344->put(NM(469), TX(13093)); t211344->put(NM(361), ((j_88586 == 1.0) ? TX(1320) : TX(500))); Value{t211344}; })}; invoke(t211342, NM(505), SITE(133101), t211343, uint32_t(3)); }); });
double Y_88589 = ((j_88586 == 1.0) ? (-0.4) : 0.0); Value tip2_88590 = listed({({ const Value t211348 = P15_88588; ({ const Value t211349[] = {Value((a2_88587 + 1.5))}; invoke(t211348, NM(477), SITE(133102), t211349, uint32_t(1)); }); }), ({ const Value t211350 = P15_88588; ({ const Value t211351[] = {Value((2.9 + Y_88589))}; invoke(t211350, NM(560), SITE(133103), t211351, uint32_t(1)); }); })}); Value far8_88591 = listed({({ const Value t211352 = K2_88583; ({ const Value t211353[] = {add(add(get(q2_88584, NM(103), SITE(133104)), Value(a2_88587)), Value(3.4)), Value(104.0)}; invoke(t211352, NM(592), SITE(133105), t211353, uint32_t(2)); }); }), ({ const Value t211354 = K2_88583; ({ const Value t211355[] = {Value(0.0), Value(104.0)}; invoke(t211354, NM(593), SITE(133106), t211355, uint32_t(2)); }); })});
(void)({ const Value t211356 = P15_88588; ({ const Value t211357[] = {listed({listed({listed({Value((a2_88587 + 0.22)), Value((1.0 + Y_88589))}), listed({Value((a2_88587 + 1.5)), Value((2.9 + Y_88589))})})}), ({ const Value t211358 = K2_88583; ({ const Value t211359[] = {get(K2_88583, NM(49), SITE(133107)), Value(0.8)}; invoke(t211358, NM(555), SITE(133108), t211359, uint32_t(2)); }); }), Value(0.9)}; invoke(t211356, NM(210), SITE(133109), t211357, uint32_t(3)); }); });
(void)({ Value t211363 = get(K2_88583, NM(186), SITE(133112)); ({ const Value t211362 = ({ const Value t211360 = K2_88583; ({ const Value t211361[] = {get(K2_88583, NM(49), SITE(133110)), Value(0.45)}; invoke(t211360, NM(555), SITE(133111), t211361, uint32_t(2)); }); }); set(t211363, NM(289), t211362, SITE(133113)); t211362; }); });
(void)({ const double t211364 = 0.6; set(get(K2_88583, NM(186), SITE(133114)), NM(290), Value(t211364), SITE(133115)); t211364; });
(void)({ const Value t211365 = get(K2_88583, NM(186), SITE(133116)); invoke(t211365, NM(119), SITE(133117), nullptr, uint32_t(0)); });
(void)({ const Value t211366 = get(K2_88583, NM(186), SITE(133118)); ({ Arr* t211367 = array(1); spread(t211367, tip2_88590); const Value t211367r = invoke(t211366, NM(326), SITE(133119), t211367->a, uint32_t(t211367->n)); keep(t211367); t211367r; }); });
(void)({ const Value t211368 = get(K2_88583, NM(186), SITE(133120)); ({ Arr* t211369 = array(3); t211369->push(({ Value t211371 = element(tip2_88590, 0.0); add(t211371, Value((({ Value t211370 = element(far8_88591, 0.0); (num(t211370) - num(element(tip2_88590, 0.0))); }) * 0.7))); })); t211369->push(element(tip2_88590, 1.0)); spread(t211369, far8_88591); const Value t211369r = invoke(t211368, NM(327), SITE(133121), t211369->a, uint32_t(t211369->n)); keep(t211369); t211369r; }); });
(void)({ const Value t211372 = get(K2_88583, NM(186), SITE(133122)); invoke(t211372, NM(291), SITE(133123), nullptr, uint32_t(0)); });
(void)({ const Value t211373 = P15_88588; ({ const Value t211374[] = {Value((a2_88587 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t211375 = T6_88585; ({ const Value t211376[] = {({ Value t211378 = G.SHADE_3417; element(t211378, Jmod(num(({ double t211377 = j_88586; add(Value(t211377), get(q2_88584, NM(495), SITE(133124))); })), 6.0)); })}; invoke(t211375, NM(204), SITE(133125), t211376, uint32_t(1)); }); })}; invoke(t211373, NM(476), SITE(133126), t211374, uint32_t(5)); }); });
}
} }
return undefined;
}
// pickers 111070
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88773 = c[0]; Value q2_88774 = c[1]; Value T6_88775 = c[2]; 
Value P15_88776 = ({ const Value t211916[] = {K2_88773, T6_88775}; call(G.small6_3422, undefined, t211916, uint32_t(2)); }); Value f3_88777 = get(T6_88775, NM(204), SITE(133492));
(void)({ const Value t211917 = P15_88776; ({ const Value t211918[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t211919[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_88777, undefined, t211919, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_88776, NM(302), SITE(133493))))))}; invoke(t211917, NM(210), SITE(133494), t211918, uint32_t(3)); }); });
(void)({ const Value t211920 = P15_88776; ({ const Value t211921[] = {({ const Value t211922[] = {get(q2_88774, NM(495), SITE(133495)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t211922, uint32_t(7)); }), ({ const Value t211923[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_88777, undefined, t211923, uint32_t(1)); })}; invoke(t211920, NM(562), SITE(133496), t211921, uint32_t(2)); }); });
{ double e_88778 = 0.0;
for (; (e_88778 < 11.0); (e_88778 = (e_88778 + 1.0))) {
(void)({ const Value t211925 = P15_88776; ({ const Value t211926[] = {Value((1.4 + ({ double t211927 = (1.5 * std::cos((e_88778 * 2.4))); (t211927 * std::sqrt(((e_88778 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t211928 = (1.35 * std::sin((e_88778 * 2.4))); (t211928 * std::sqrt(((e_88778 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t211929[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_88777, undefined, t211929, uint32_t(1)); }), Value(false)}; invoke(t211925, NM(349), SITE(133497), t211926, uint32_t(5)); }); });
} }
(void)({ const Value t211930 = P15_88776; ({ const Value t211931[] = {({ Arr* t211932 = array(3); t211932->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t211932->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t211932, ({ const Value t211933 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t211934[] = {Value(function(w14676, "", 1, {}, 2))}; invoke(t211933, NM(16), SITE(133498), t211934, uint32_t(1)); }); })); Value{t211932}; }), ({ const Value t211935[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88777, undefined, t211935, uint32_t(1)); }), Value(1.3)}; invoke(t211930, NM(210), SITE(133499), t211931, uint32_t(3)); }); });
(void)({ const Value t211936 = K2_88773; ({ const Value t211937[] = {Value((num(get(q2_88774, NM(103), SITE(133500))) - 2.0)), get(q2_88774, NM(493), SITE(133501)), ({ Obj* t211938 = object(7); copyInto(t211938, ({ const Value t211939 = K2_88773; ({ const Value t211940[] = {get(q2_88774, NM(495), SITE(133502))}; invoke(t211939, NM(631), SITE(133503), t211940, uint32_t(1)); }); })); t211938->put(NM(297), Value(2.0)); t211938->put(NM(469), TX(13093)); t211938->put(NM(361), TX(1076)); t211938->put(NM(502), get(K2_88773, NM(502), SITE(133504))); t211938->put(NM(84), TX(511)); t211938->put(NM(510), TX(13093)); Value{t211938}; })}; invoke(t211936, NM(505), SITE(133505), t211937, uint32_t(3)); }); });
(void)({ const Value t211941 = K2_88773; ({ const Value t211942[] = {add(get(q2_88774, NM(103), SITE(133506)), Value(3.4)), get(q2_88774, NM(493), SITE(133507)), ({ Obj* t211943 = object(3); copyInto(t211943, ({ const Value t211944 = K2_88773; ({ const Value t211945[] = {add(get(q2_88774, NM(495), SITE(133508)), Value(2.0))}; invoke(t211944, NM(631), SITE(133509), t211945, uint32_t(1)); }); })); t211943->put(NM(297), Value(2.0)); t211943->put(NM(469), TX(13093)); Value{t211943}; })}; invoke(t211941, NM(505), SITE(133510), t211942, uint32_t(3)); }); });
{ double j_88780 = 0.0;
for (; (j_88780 < 3.0); (j_88780 = (j_88780 + 1.0))) {
{
(void)({ const Value t211947 = P15_88776; ({ const Value t211948[] = {Value((4.4 + (j_88780 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t211949[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_88777, undefined, t211949, uint32_t(1)); })}; invoke(t211947, NM(476), SITE(133511), t211948, uint32_t(5)); }); });
{ double e_88781 = 0.0;
for (; (e_88781 < 5.0); (e_88781 = (e_88781 + 1.0))) {
(void)({ const Value t211951 = P15_88776; ({ const Value t211952[] = {Value(({ double t211953 = (4.55 + (j_88780 * 1.3)); (t211953 + (e_88781 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t211954[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_88777, undefined, t211954, uint32_t(1)); }), Value(false)}; invoke(t211951, NM(349), SITE(133512), t211952, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// r4 111399
Value f14695(Value n3_88883, Value i_88873) { Globals& G = *now_; 
return ({ const Value t212290[] = {get(i_88873, NM(492), SITE(133760)), n3_88883}; call(G.hash_268, undefined, t212290, uint32_t(2)); });
}
Value w14695(const Call& c) { (void)c; const Value i_88873 = c.fn->held_()[0]; return Value(f14695(c[0], i_88873)); }
// dominopark 112383
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89200 = c[0]; Value i_89201 = c[1]; Value T6_89202 = c[2]; 
Value P15_89203 = ({ const Value t213025[] = {K2_89200, i_89201, T6_89202}; call(G.PT3_3485, undefined, t213025, uint32_t(3)); }); Value mat5_89204 = ({ const Value t213026[] = {K2_89200}; call(G.near6_3171, undefined, t213026, uint32_t(1)); }); Value post2_89205 = ({ const Value t213027[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89204, undefined, t213027, uint32_t(1)); }); Value tile2_89206 = ({ const Value t213028[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89204, undefined, t213028, uint32_t(1)); });
(void)({ const Value t213029 = P15_89203; ({ const Value t213030[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213031[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89204, undefined, t213031, uint32_t(1)); })}; invoke(t213029, NM(476), SITE(134164), t213030, uint32_t(5)); }); });
(void)({ const Value t213032 = P15_89203; ({ const Value t213033[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213034[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89204, undefined, t213034, uint32_t(1)); })}; invoke(t213032, NM(476), SITE(134165), t213033, uint32_t(5)); }); });
(void)({ const Value t213035 = P15_89203; ({ const Value t213036[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213037[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89204, undefined, t213037, uint32_t(1)); }), Value(false)}; invoke(t213035, NM(349), SITE(134166), t213036, uint32_t(5)); }); });
(void)({ const Value t213038 = P15_89203; ({ const Value t213039[] = {({ const Value t213040 = global(NM(122), SITE(134167)); ({ const Value t213041[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14750, "", 2, {}, 2))}; invoke(t213040, NM(123), SITE(134168), t213041, uint32_t(2)); }); }), ({ const Value t213042[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89204, undefined, t213042, uint32_t(1)); }), Value(1.4)}; invoke(t213038, NM(210), SITE(134169), t213039, uint32_t(3)); }); });
(void)({ const Value t213043 = P15_89203; ({ const Value t213044[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213045[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89204, undefined, t213045, uint32_t(1)); })}; invoke(t213043, NM(747), SITE(134170), t213044, uint32_t(2)); }); });
(void)({ const Value t213046 = P15_89203; ({ const Value t213047[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213048[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89204, undefined, t213048, uint32_t(1)); }), Value(2.4)}; invoke(t213046, NM(210), SITE(134171), t213047, uint32_t(3)); }); });
{ double e_89212 = 0.0;
for (; (e_89212 < 6.0); (e_89212 = (e_89212 + 1.0))) {
(void)({ const Value t213050 = P15_89203; ({ const Value t213051[] = {listed({listed({Value((2.0 + (e_89212 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89212 * 2.4))), Value((2.2 + double(i32(e_89212) & i32(1.0)))), Value((4.4 + (e_89212 * 2.4))), Value(0.5)})}), ({ const Value t213052[] = {({ Value t213053 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213053, double(i32(e_89212) & i32(1.0))); })}; call(mat5_89204, undefined, t213052, uint32_t(1)); }), Value(false)}; invoke(t213050, NM(747), SITE(134172), t213051, uint32_t(3)); }); });
} }
for (Walk t213054(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213054.next();) { Value a2_89213 = t213054.now();
(void)({ const Value t213055 = P15_89203; ({ const Value t213056[] = {listed({listed({listed({a2_89213, Value(0.3)}), listed({a2_89213, Value(4.0)})})}), post2_89205, Value(Jmax(1.6, (0.34 * num(get(P15_89203, NM(302), SITE(134173))))))}; invoke(t213055, NM(210), SITE(134174), t213056, uint32_t(3)); }); });
}
(void)({ const Value t213057 = P15_89203; ({ const Value t213058[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89206}; invoke(t213057, NM(562), SITE(134175), t213058, uint32_t(2)); }); });
if (less(get(P15_89203, NM(302), SITE(134176)), Value(3.0), 1)) {
(void)({ const Value t213059 = P15_89203; ({ const Value t213060[] = {({ const Value t213061 = global(NM(122), SITE(134177)); ({ const Value t213062[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14751, "", 2, {}, 2))}; invoke(t213061, NM(123), SITE(134178), t213062, uint32_t(2)); }); }), ({ const Value t213063[] = {K2_89200, Value(0.14)}; call(G.dark3_3486, undefined, t213063, uint32_t(2)); }), Value(0.8)}; invoke(t213059, NM(210), SITE(134179), t213060, uint32_t(3)); }); });
}
double H7_89207 = 58.4; bool on14_89208 = ((less(get(get(K2_89200, NM(268), SITE(134180)), NM(174), SITE(134181)), Value(8.0), 1) && less(get(get(K2_89200, NM(268), SITE(134182)), NM(174), SITE(134183)), Value(21.0), 0)) && less(get(get(K2_89200, NM(501), SITE(134184)), NM(489), SITE(134185)), Value(0.4), 0));
{ double e_89216 = 0.0;
for (; (e_89216 < 5.0); (e_89216 = (e_89216 + 1.0))) {
{
double a2_89217 = ((-16.0) + (e_89216 * 8.0));
(void)({ const Value t213065 = P15_89203; ({ const Value t213066[] = {Value((a2_89217 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213067[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89204, undefined, t213067, uint32_t(1)); })}; invoke(t213065, NM(476), SITE(134186), t213066, uint32_t(5)); }); });
(void)({ const Value t213068 = P15_89203; ({ const Value t213069[] = {listed({listed({listed({Value(a2_89217), Value(0.2)}), listed({Value(a2_89217), Value(0.9)})})}), post2_89205, Value(2.0)}; invoke(t213068, NM(210), SITE(134187), t213069, uint32_t(3)); }); });
if (on14_89208) {
{
(void)({ const Value t213070[] = {K2_89200, P15_89203, Value((num(add(get(i_89201, NM(103), SITE(134188)), Value(a2_89217))) - 1.15)), Value(H7_89207), ({ Obj* t213071 = object(6); copyInto(t213071, ({ const Value t213072 = K2_89200; ({ const Value t213073[] = {({ Value t213074 = get(i_89201, NM(492), SITE(134189)); add(t213074, Value((e_89216 * 4.0))); })}; invoke(t213072, NM(631), SITE(134190), t213073, uint32_t(1)); }); })); t213071->put(NM(361), TX(1320)); t213071->put(NM(801), TX(1384)); t213071->put(NM(370), Value(1.0)); t213071->put(NM(297), Value(double(i32(e_89216) & i32(1.0)))); t213071->put(NM(469), TX(13458)); Value{t213071}; })}; call(G.folkAt_3491, undefined, t213070, uint32_t(5)); });
(void)({ const Value t213075[] = {K2_89200, P15_89203, add(add(get(i_89201, NM(103), SITE(134191)), Value(a2_89217)), Value(1.15)), Value(H7_89207), ({ Obj* t213076 = object(6); copyInto(t213076, ({ const Value t213077 = K2_89200; ({ const Value t213078[] = {add(({ Value t213079 = get(i_89201, NM(492), SITE(134192)); add(t213079, Value((e_89216 * 4.0))); }), Value(1.0))}; invoke(t213077, NM(631), SITE(134193), t213078, uint32_t(1)); }); })); t213076->put(NM(361), TX(1320)); t213076->put(NM(801), TX(1384)); t213076->put(NM(370), Value((-1.0))); t213076->put(NM(297), Value(1.0)); t213076->put(NM(469), TX(12896)); Value{t213076}; })}; call(G.folkAt_3491, undefined, t213075, uint32_t(5)); });
if (truthy(Jmod(e_89216, 2.0))) {
(void)({ const Value t213080[] = {K2_89200, P15_89203, add(add(get(i_89201, NM(103), SITE(134194)), Value(a2_89217)), Value(2.6)), Value((H7_89207 + 0.4)), ({ Obj* t213081 = object(2); copyInto(t213081, ({ const Value t213082 = K2_89200; ({ const Value t213083[] = {add(({ Value t213084 = get(i_89201, NM(492), SITE(134195)); add(t213084, Value((e_89216 * 4.0))); }), Value(2.0))}; invoke(t213082, NM(631), SITE(134196), t213083, uint32_t(1)); }); })); t213081->put(NM(370), Value((-1.0))); Value{t213081}; })}; call(G.folkAt_3491, undefined, t213080, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213085 = P15_89203; ({ const Value t213086[] = {TX(13459), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213087 = K2_89200; ({ const Value t213088[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213087, NM(555), SITE(134197), t213088, uint32_t(2)); }); })}; invoke(t213085, NM(39), SITE(134198), t213086, uint32_t(5)); }); });
(void)({ const Value t213089[] = {K2_89200, P15_89203, ({ const Value t213090 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213091[] = {Value(function(w14752, "", 1, {}, 2))}; invoke(t213090, NM(16), SITE(134199), t213091, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213089, uint32_t(6)); });
return undefined;
}
// function 112410
Value w14752(const Call& c) { (void)c;     Value x_89218 = c[0]; 
return listed({x_89218, Value(3.6)});
}
// oakgate 112738
Value w14776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89415 = c[0]; Value i_89416 = c[1]; Value T6_89417 = c[2]; 
Value P15_89418 = ({ const Value t213805[] = {K2_89415, T6_89417}; call(G.P04_3484, undefined, t213805, uint32_t(2)); }); Value mat5_89419 = get(T6_89417, NM(559), SITE(134551)); Value br_89420 = ({ const Value t213806[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89419, undefined, t213806, uint32_t(1)); }); Value w_89421 = ({ const Value t213807[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89419, undefined, t213807, uint32_t(1)); });
for (Walk t213808(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t213808.next();) { const Value t213809 = listOf(t213808.now()); Value x_89422 = element(t213809, 0.0); Value z_89423 = element(t213809, 1.0); Value h4_89424 = element(t213809, 2.0);
{
Value zz_89425 = add(get(i_89416, NM(493), SITE(134552)), z_89423); Value Q6_89426 = ({ const Value t213810[] = {K2_89415, ({ const Value t213811 = K2_89415; ({ const Value t213812[] = {add(get(i_89416, NM(103), SITE(134553)), x_89422), zz_89425}; invoke(t213811, NM(592), SITE(134554), t213812, uint32_t(2)); }); }), add(({ const Value t213813 = K2_89415; ({ const Value t213814[] = {({ const Value t213815 = get(K2_89415, NM(104), SITE(134555)); ({ const Value t213816[] = {add(get(i_89416, NM(103), SITE(134556)), x_89422), zz_89425}; invoke(t213815, NM(81), SITE(134557), t213816, uint32_t(2)); }); }), zz_89425}; invoke(t213813, NM(593), SITE(134558), t213814, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t213817 = get(K2_89415, NM(116), SITE(134559)); (num(t213817) / num(add(zz_89425, get(K2_89415, NM(587), SITE(134560))))); })), get(T6_89417, NM(49), SITE(134561))}; call(G.pen5_3174, undefined, t213810, uint32_t(5)); });
(void)({ double t213827 = double(i32(num(({ Value t213818 = get(i_89416, NM(492), SITE(134562)); add(t213818, Value((num(x_89422) * 3.0))); }))) | i32(0.0)); f3284(K2_89415, Q6_89426, Value(0.0), h4_89424, Value(t213827), ({ const Value t213819 = K2_89415; ({ const Value t213820[] = {({ const Value t213821 = K2_89415; ({ const Value t213822[] = {({ const Value t213823 = K2_89415; ({ const Value t213824[] = {zz_89425, ({ const Value t213825 = get(K2_89415, NM(207), SITE(134563)); ({ const Value t213826[] = {G.OAK_3481}; invoke(t213825, NM(193), SITE(134564), t213826, uint32_t(1)); }); })}; invoke(t213823, NM(372), SITE(134565), t213824, uint32_t(2)); }); }), get(get(K2_89415, NM(207), SITE(134566)), NM(104), SITE(134567)), Value((0.3 * (1.0 - num(get(get(K2_89415, NM(207), SITE(134568)), NM(576), SITE(134569))))))}; invoke(t213821, NM(556), SITE(134570), t213822, uint32_t(3)); }); })}; invoke(t213819, NM(555), SITE(134571), t213820, uint32_t(1)); }); }), TX(2241)); });
}
}
(void)({ const Value t213828 = P15_89418; ({ const Value t213829[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t213830[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89419, undefined, t213830, uint32_t(1)); }), Value(false)}; invoke(t213828, NM(562), SITE(134572), t213829, uint32_t(3)); }); });
for (Walk t213831(listed({Value((-1.0)), Value(1.0)})); t213831.next();) { Value d_89427 = t213831.now();
{
(void)({ const Value t213832 = P15_89418; ({ const Value t213833[] = {listed({listed({Value((num(d_89427) * 4.6)), Value(0.0)}), listed({Value((num(d_89427) * 4.6)), Value(1.8)}), listed({Value((num(d_89427) * 9.0)), Value(1.7), Value((num(d_89427) * 13.0)), Value(1.0)}), listed({Value((num(d_89427) * 13.0)), Value(0.0)})}), br_89420}; invoke(t213832, NM(747), SITE(134573), t213833, uint32_t(2)); }); });
(void)({ const Value t213834 = P15_89418; ({ const Value t213835[] = {Value(((num(d_89427) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89420}; invoke(t213834, NM(476), SITE(134574), t213835, uint32_t(5)); }); });
(void)({ const Value t213836 = P15_89418; ({ const Value t213837[] = {Value(((num(d_89427) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89421}; invoke(t213836, NM(476), SITE(134575), t213837, uint32_t(5)); }); });
(void)({ const Value t213838 = P15_89418; ({ const Value t213839[] = {Value((num(d_89427) * 5.0)), Value(4.0), Value(0.42), w_89421}; invoke(t213838, NM(349), SITE(134576), t213839, uint32_t(4)); }); });
(void)({ const Value t213840 = P15_89418; ({ const Value t213841[] = {({ Arr* t213842 = array(4); t213842->push(listed({listed({Value((num(d_89427) * 4.1)), Value(0.2)}), listed({Value((num(d_89427) * 4.1)), Value(2.6)})})); t213842->push(listed({listed({Value((num(d_89427) * 4.1)), Value(2.6)}), listed({Value((num(d_89427) * 1.2)), Value(3.0)})})); t213842->push(listed({listed({Value((num(d_89427) * 4.1)), Value(0.4)}), listed({Value((num(d_89427) * 1.2)), Value(0.4)})})); spread(t213842, ({ const Value t213843 = global(NM(122), SITE(134577)); ({ const Value t213844[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14777, "", 2, {d_89427}, 2))}; invoke(t213843, NM(123), SITE(134578), t213844, uint32_t(2)); }); })); Value{t213842}; }), ({ const Value t213845[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89419, undefined, t213845, uint32_t(1)); }), Value(1.1)}; invoke(t213840, NM(210), SITE(134579), t213841, uint32_t(3)); }); });
}
}
(void)({ const Value t213846 = P15_89418; ({ const Value t213847[] = {({ Value t213848 = listed({TX(13469), TX(13470), TX(13471), TX(13472)}); element(t213848, Jmod(num(get(i_89416, NM(492), SITE(134580))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89421}; invoke(t213846, NM(39), SITE(134581), t213847, uint32_t(5)); }); });
(void)({ const Value t213849[] = {K2_89415, P15_89418, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213849, uint32_t(6)); });
return undefined;
}
// ring7 112778
Value f14784(double k_89474, Value c2_89447, Value at19_89457, Value sd_89455, Value i_89445, double zn_89454, double zf_89453) { 
(void)({ const Value t214016 = c2_89447; invoke(t214016, NM(119), SITE(134677), nullptr, uint32_t(0)); });
{ double e_89475 = 0.0;
for (; (e_89475 <= 48.0); (e_89475 = (e_89475 + 1.0))) {
(void)({ const Value t214018 = c2_89447; const Value t214019 = element(t214018, (truthy(e_89475) ? TX(257) : TX(258))); ({ Arr* t214020 = array(1); spread(t214020, ({ Arr* t214021 = array(1); spread(t214021, f14783(k_89474, e_89475, sd_89455, i_89445, zn_89454, zf_89453)); const Value t214021r = call(at19_89457, undefined, t214021->a, uint32_t(t214021->n)); keep(t214021); t214021r; })); const Value t214020r = call(t214019, t214018, t214020->a, uint32_t(t214020->n)); keep(t214020); t214020r; }); });
} }
(void)({ const Value t214022 = c2_89447; invoke(t214022, NM(277), SITE(134678), nullptr, uint32_t(0)); });
return undefined;
}
// dryport 112920
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89580 = c[0]; Value i_89581 = c[1]; Value T6_89582 = c[2]; 
Value P15_89583 = ({ const Value t214270[] = {K2_89580, i_89581, T6_89582}; call(G.float_3423, undefined, t214270, uint32_t(3)); }); const Value t214271 = T6_89582; needObject(t214271); Value mat5_89584 = get(t214271, NM(559), SITE(134818)); Value m3_89585 = get(t214271, NM(302), SITE(134819)); Value con_89586 = ({ const Value t214272[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89584, undefined, t214272, uint32_t(1)); });
(void)({ const Value t214273 = P15_89583; ({ const Value t214274[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t214275[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89584, undefined, t214275, uint32_t(1)); })}; invoke(t214273, NM(476), SITE(134820), t214274, uint32_t(5)); }); });
for (Walk t214276(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t214276.next();) { const Value t214277 = listOf(t214276.now()); Value x_89589 = element(t214277, 0.0); Value w_89590 = element(t214277, 1.0);
{
(void)({ const Value t214278 = P15_89583; ({ const Value t214279[] = {listed({listed({Value((num(x_89589) - num(w_89590))), Value(3.2)}), listed({Value(((num(x_89589) - num(w_89590)) + 1.0)), Value(24.0), x_89589, Value(25.0)}), listed({Value((num(add(x_89589, w_89590)) - 1.0)), Value(24.0), add(x_89589, w_89590), Value(3.2)})}), con_89586}; invoke(t214278, NM(747), SITE(134821), t214279, uint32_t(2)); }); });
(void)({ const Value t214280 = P15_89583; ({ const Value t214281[] = {listed({listed({add(x_89589, Value((num(w_89590) * 0.3))), Value(3.2)}), listed({add(x_89589, Value((num(w_89590) * 0.55))), Value(23.0), x_89589, Value(25.0)}), listed({Value((num(add(x_89589, w_89590)) - 1.0)), Value(24.0), add(x_89589, w_89590), Value(3.2)})}), ({ const Value t214282[] = {K2_89580, Value(0.1)}; call(G.dark3_3486, undefined, t214282, uint32_t(2)); }), Value(false)}; invoke(t214280, NM(747), SITE(134822), t214281, uint32_t(3)); }); });
(void)({ const Value t214283 = P15_89583; ({ const Value t214284[] = {Value((num(x_89589) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89586}; invoke(t214283, NM(476), SITE(134823), t214284, uint32_t(5)); }); });
}
}
Value st6_89587 = ({ const Value t214285[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89584, undefined, t214285, uint32_t(1)); });
(void)({ const Value t214286 = P15_89583; ({ const Value t214287[] = {({ Arr* t214288 = array(6); t214288->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t214288->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t214288->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t214288, ({ const Value t214289 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t214290[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t214289, NM(16), SITE(134824), t214290, uint32_t(1)); }); })); t214288->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t214288->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t214288}; }), st6_89587, Value(Jmax(1.4, (1.8 * num(m3_89585))))}; invoke(t214286, NM(210), SITE(134825), t214287, uint32_t(3)); }); });
Value S44_89588 = ({ const Value t214291[] = {K2_89580, ({ const Value t214292 = K2_89580; ({ const Value t214293[] = {add(get(i_89581, NM(103), SITE(134826)), Value(118.0)), Value((num(get(i_89581, NM(493), SITE(134827))) - 16.0))}; invoke(t214292, NM(592), SITE(134828), t214293, uint32_t(2)); }); }), ({ const Value t214294 = K2_89580; ({ const Value t214295[] = {Value(0.0), Value((num(get(i_89581, NM(493), SITE(134829))) - 16.0))}; invoke(t214294, NM(593), SITE(134830), t214295, uint32_t(2)); }); }), Value(({ Value t214297 = get(K2_89580, NM(116), SITE(134831)); (num(t214297) / num(({ double t214296 = (num(get(i_89581, NM(493), SITE(134832))) - 16.0); add(Value(t214296), get(K2_89580, NM(587), SITE(134833))); }))); })), get(P15_89583, NM(190), SITE(134834))}; call(G.pen5_3174, undefined, t214291, uint32_t(5)); });
(void)({ const Value t214298 = S44_89588; ({ const Value t214299[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t214300[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89584, undefined, t214300, uint32_t(1)); })}; invoke(t214298, NM(747), SITE(134835), t214299, uint32_t(2)); }); });
(void)({ const Value t214301 = S44_89588; ({ const Value t214302[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t214303[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89584, undefined, t214303, uint32_t(1)); })}; invoke(t214301, NM(476), SITE(134836), t214302, uint32_t(5)); }); });
{ double e_89592 = 0.0;
for (; (e_89592 < 4.0); (e_89592 = (e_89592 + 1.0))) {
(void)({ const Value t214305 = S44_89588; ({ const Value t214306[] = {Value(((-40.0) + (e_89592 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t214307[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89584, undefined, t214307, uint32_t(1)); })}; invoke(t214305, NM(476), SITE(134837), t214306, uint32_t(5)); }); });
} }
(void)({ const Value t214308[] = {K2_89580, P15_89583, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214308, uint32_t(6)); });
if (truthy(({ const Value t214309[] = {K2_89580}; call(G.day13_3489, undefined, t214309, uint32_t(1)); }))) {
{ double e_89593 = 0.0;
for (; (e_89593 < 3.0); (e_89593 = (e_89593 + 1.0))) {
(void)({ Value t214317 = get(K2_89580, NM(186), SITE(134838)); Value t214318 = ({ const Value t214311 = P15_89583; ({ const Value t214312[] = {Value((112.0 + (e_89593 * 2.0)))}; invoke(t214311, NM(477), SITE(134839), t214312, uint32_t(1)); }); }); Value t214319 = ({ const Value t214313 = P15_89583; ({ const Value t214314[] = {Value((17.0 - (e_89593 * 4.0)))}; invoke(t214313, NM(560), SITE(134840), t214314, uint32_t(1)); }); }); double t214320 = ((3.0 + e_89593) * num(m3_89585)); Value t214321 = ({ const Value t214315 = K2_89580; ({ const Value t214316[] = {get(get(K2_89580, NM(207), SITE(134841)), NM(579), SITE(134842)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89580, NM(207), SITE(134843)), NM(576), SITE(134844)))))}; invoke(t214315, NM(556), SITE(134845), t214316, uint32_t(3)); }); }); f425(t214317, t214318, t214319, t214320, t214321, Value(0.22), Value(e_89593)); });
} }
}
return undefined;
}
// function 113137
Value w14817(const Call& c) { (void)c;     Value __89724 = c[0]; Value e_89725 = c[1]; 
return listed({Value(((-46.0) + (num(e_89725) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_89725) * 2.0)))))});
}
// species 114266
Value w14936(const Call& c) { (void)c;     Value r4_90313 = c[0]; 
return (less(r4_90313, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90313, Value(0.6), 0) ? listed({TX(2247), Value(4.0), Value(9.0)}) : (less(r4_90313, Value(0.84), 0) ? listed({TX(2573), Value(1.4), Value(2.4)}) : listed({TX(2283), Value(2.0), Value(4.0)}))));
}
// function 114545
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value e_90331 = c[0]; 
return ({ const Value t216433 = ({ const Value t216432[] = {e_90331}; call(G.day15_3559, undefined, t216432, uint32_t(1)); }); !truthy(t216433) ? t216433 : Value(less(get(get(e_90331, NM(501), SITE(136004)), NM(490), SITE(136005)), Value(14.0), 1)); });
}
// function 115284
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90442 = c[0]; Value k_90443 = c[1]; 
return add(q2_90442, get(element(G.HALL_3601, k_90443), NM(87), SITE(136143)));
}
// round 115480
Value w15036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90576 = c[0]; Value y_90577 = c[1]; Value w_90578 = c[2]; Value h4_90579 = c[3]; Value t216817 = c[4]; if (t216817.undef()) t216817 = Value(0.3); Value a2_90580 = t216817; 
const Value t216818 = self; needObject(t216818); Value c2_90581 = get(t216818, NM(186), SITE(136323)); Value g_90582 = ({ const Value t216819 = c2_90581; ({ const Value t216820[] = {x_90576, Value(0.0), add(x_90576, w_90578), Value(0.0)}; invoke(t216819, NM(301), SITE(136324), t216820, uint32_t(4)); }); });
(void)({ const Value t216821 = g_90582; ({ const Value t216822[] = {Value(0.0), ({ const Value t216823[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90580}; call(G.css3_3622, undefined, t216823, uint32_t(2)); })}; invoke(t216821, NM(45), SITE(136325), t216822, uint32_t(2)); }); });
(void)({ const Value t216824 = g_90582; ({ const Value t216825[] = {Value(0.3), ({ const Value t216826[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136326)))))))}; call(G.css3_3622, undefined, t216826, uint32_t(2)); })}; invoke(t216824, NM(45), SITE(136327), t216825, uint32_t(2)); }); });
(void)({ const Value t216827 = g_90582; ({ const Value t216828[] = {Value(0.62), ({ const Value t216829[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90580) * 0.15))}; call(G.css3_3622, undefined, t216829, uint32_t(2)); })}; invoke(t216827, NM(45), SITE(136328), t216828, uint32_t(2)); }); });
(void)({ const Value t216830 = g_90582; ({ const Value t216831[] = {Value(1.0), ({ const Value t216832[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90580) * 1.25))}; call(G.css3_3622, undefined, t216832, uint32_t(2)); })}; invoke(t216830, NM(45), SITE(136329), t216831, uint32_t(2)); }); });
(void)({ const Value t216833 = g_90582; set(c2_90581, NM(27), t216833, SITE(136330)); t216833; });
(void)({ const Value t216834 = c2_90581; ({ const Value t216835[] = {x_90576, y_90577, w_90578, h4_90579}; invoke(t216834, NM(46), SITE(136331), t216835, uint32_t(4)); }); });
return undefined;
}
// function 116754
Value w15190(const Call& c) { (void)c;   const Value d_91325 = c.fn->held_()[0]; const Value w_91324 = c.fn->held_()[1];   

return made(SHAPE(2173), {d_91325, add(TX(75), get(d_91325, NM(492), SITE(137140))), get(d_91325, NM(492), SITE(137141)), TX(273), Value(function(w15192, "a", 1, {d_91325}, 2)), Value(function(w15193, "b", 1, {d_91325}, 2)), Value(function(w15194, "ground", 1, {w_91324, d_91325}, 2)), Value(function(w15195, "may", 2, {d_91325}, 2))});
}
// function 117946
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91430 = c[0]; Value w_91431 = c[1]; Value h4_91432 = c[2]; Value sd_91433 = c[3]; 
Value c2_91434 = get(B14_91430, NM(186), SITE(137286));
(void)({ const Value t218607 = c2_91434; invoke(t218607, NM(35), SITE(137287), nullptr, uint32_t(0)); });
(void)({ const Value t218608 = c2_91434; ({ const Value t218609[] = {Value(1.0), Value((-1.0))}; invoke(t218608, NM(188), SITE(137288), t218609, uint32_t(2)); }); });
(void)({ const Value t218610 = G.TOWER2_3641; ({ const Value t218611[] = {B14_91430, w_91431, h4_91432, sd_91433}; invoke(t218610, NM(1744), SITE(137289), t218611, uint32_t(4)); }); });
(void)({ const Value t218612 = c2_91434; invoke(t218612, NM(40), SITE(137290), nullptr, uint32_t(0)); });
return undefined;
}
// mural 119026
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91574 = c[0]; Value w_91575 = c[1]; Value h4_91576 = c[2]; Value sd_91577 = c[3]; 
(void)({ const Value t218921[] = {B14_91574, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218921, uint32_t(3)); });
{ Box* i_91578 = box(Value(0.0));
for (bool t218922 = false;; t218922 = true) { if (t218922) { i_91578 = box(i_91578->v); (i_91578->v = Value((num(i_91578->v) + 1.0)));
 } if (!less(i_91578->v, Value(5.0), 0)) break;
{
double x_91579 = ((-5.1) + (num(i_91578->v) * 2.1)); double y_91580 = (1.9 + (0.3 * num(({ const Value t218923[] = {sd_91577, i_91578->v}; call(G.hash_268, undefined, t218923, uint32_t(2)); }))));
(void)({ const Value t218924 = B14_91574; ({ const Value t218925[] = {Value((x_91579 - 0.06)), Value((y_91580 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t218924, NM(476), SITE(137458), t218925, uint32_t(6)); }); });
(void)({ const Value t218926 = B14_91574; ({ const Value t218927[] = {Value(x_91579), Value(y_91580), Value(1.74), Value(1.38), ({ Value t218928 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t218928, Jmod(num(add(sd_91577, i_91578->v)), 5.0)); }), Value(0.0)}; invoke(t218926, NM(476), SITE(137459), t218927, uint32_t(6)); }); });
double t_91582 = Jmod(num(add(sd_91577, i_91578->v)), 5.0); Value bright3_91583 = ({ Value t218929 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t218929, std::floor((5.0 * num(f15275(1.0, sd_91577, i_91578))))); });
if (((t_91582 == 0.0) || (t_91582 == 3.0))) {
{
(void)({ const Value t218930 = B14_91574; ({ const Value t218931[] = {Value((x_91579 + 1.3)), Value((y_91580 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t218930, NM(349), SITE(137460), t218931, uint32_t(4)); }); });
(void)({ const Value t218932 = B14_91574; ({ const Value t218933[] = {listed({listed({Value(x_91579), Value(y_91580)}), listed({Value(x_91579), Value((y_91580 + 0.3))}), listed({Value((x_91579 + 1.74)), Value((y_91580 + 0.24))}), listed({Value((x_91579 + 1.74)), Value(y_91580)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t218932, NM(562), SITE(137461), t218933, uint32_t(3)); }); });
(void)({ const Value t218934 = B14_91574; ({ const Value t218935[] = {listed({listed({Value((x_91579 + 0.4)), Value((y_91580 + 0.3))}), listed({Value((x_91579 + 0.4)), Value((y_91580 + 0.8))}), listed({Value((x_91579 + 0.55)), Value((y_91580 + 1.1))}), listed({Value((x_91579 + 0.7)), Value((y_91580 + 0.8))}), listed({Value((x_91579 + 0.7)), Value((y_91580 + 0.3))})}), bright3_91583, Value(0.0)}; invoke(t218934, NM(562), SITE(137462), t218935, uint32_t(3)); }); });
}
} else {
if ((t_91582 == 1.0)) {
{
(void)({ const Value t218936 = B14_91574; ({ const Value t218937[] = {listed({listed({Value(x_91579), Value(y_91580)}), listed({Value(x_91579), Value((y_91580 + 0.3))}), listed({Value((x_91579 + 1.74)), Value((y_91580 + 0.3))}), listed({Value((x_91579 + 1.74)), Value(y_91580)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t218936, NM(562), SITE(137463), t218937, uint32_t(3)); }); });
(void)({ const Value t218938 = B14_91574; ({ const Value t218939[] = {Value((x_91579 + 0.3)), Value((y_91580 + 0.3)), Value(0.6), Value(0.4), bright3_91583, Value(0.0)}; invoke(t218938, NM(476), SITE(137464), t218939, uint32_t(6)); }); });
(void)({ const Value t218940 = B14_91574; ({ const Value t218941[] = {listed({listed({Value((x_91579 + 0.2)), Value((y_91580 + 0.7))}), listed({Value((x_91579 + 0.6)), Value((y_91580 + 1.05))}), listed({Value((x_91579 + 1.0)), Value((y_91580 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t218940, NM(562), SITE(137465), t218941, uint32_t(3)); }); });
(void)({ const Value t218942 = B14_91574; ({ const Value t218943[] = {Value((x_91579 + 1.4)), Value((y_91580 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t218942, NM(349), SITE(137466), t218943, uint32_t(4)); }); });
}
} else {
if ((t_91582 == 2.0)) {
{
(void)({ const Value t218944 = B14_91574; ({ const Value t218945[] = {Value((x_91579 + 0.3)), Value((y_91580 + 0.3)), Value(1.1), Value(0.3), bright3_91583, Value(0.0)}; invoke(t218944, NM(476), SITE(137467), t218945, uint32_t(6)); }); });
(void)({ const Value t218946 = B14_91574; ({ const Value t218947[] = {Value((x_91579 + 0.55)), Value((y_91580 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218946, NM(349), SITE(137468), t218947, uint32_t(4)); }); });
(void)({ const Value t218948 = B14_91574; ({ const Value t218949[] = {Value((x_91579 + 1.15)), Value((y_91580 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218948, NM(349), SITE(137469), t218949, uint32_t(4)); }); });
(void)({ const Value t218950 = B14_91574; ({ const Value t218951[] = {Value((x_91579 + 0.6)), Value((y_91580 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t218950, NM(476), SITE(137470), t218951, uint32_t(6)); }); });
}
} else {
{
for (Walk t218952(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t218952.next();) { const Value t218953 = listOf(t218952.now()); Value e_91585 = element(t218953, 0.0); Value k_91586 = element(t218953, 1.0);
{
(void)({ const Value t218954 = B14_91574; ({ const Value t218955[] = {listed({listed({add(Value(x_91579), e_91585), Value((y_91580 + 0.1))}), listed({add(Value(x_91579), e_91585), add(Value((y_91580 + 0.1)), k_91586)})}), bright3_91583, Value(0.1)}; invoke(t218954, NM(49), SITE(137471), t218955, uint32_t(3)); }); });
(void)({ const Value t218956 = B14_91574; ({ const Value t218957[] = {add(Value(x_91579), e_91585), add(Value((y_91580 + 0.2)), k_91586), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t218956, NM(349), SITE(137472), t218957, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t218958 = B14_91574; ({ const Value t218959[] = {add(add(TX(13634), Value((1.0 + Jmod(num(sd_91577), 4.0)))), TX(1561)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218958, NM(39), SITE(137473), t218959, uint32_t(5)); }); });
(void)({ const Value t218960 = B14_91574; ({ const Value t218961[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91577, Value(1.0)), Value(0.8)}; invoke(t218960, NM(97), SITE(137474), t218961, uint32_t(6)); }); });
(void)({ const Value t218962 = B14_91574; ({ const Value t218963[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218962, NM(476), SITE(137475), t218963, uint32_t(5)); }); });
for (Walk t218964(listed({Value((-1.8)), Value(1.7)})); t218964.next();) { Value x_91587 = t218964.now();
(void)({ const Value t218965 = B14_91574; ({ const Value t218966[] = {x_91587, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218965, NM(476), SITE(137476), t218966, uint32_t(5)); }); });
}
(void)({ const Value t218967[] = {B14_91574, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218967, uint32_t(2)); });
return undefined;
}
// vine 120037
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91925 = c[0]; Value P15_91926 = c[1]; Value x_91927 = c[2]; Value y_91928 = c[3]; Value l_91929 = c[4]; Value sd_91930 = c[5]; Value mat5_91931 = c[6]; 
const Value t219876 = K2_91925; needObject(t219876); Value c2_91932 = get(t219876, NM(186), SITE(138023));
(void)({ const Value t219879 = ({ const Value t219877[] = {({ Value t219878 = G.LEAF4_3801; element(t219878, Jmod(num(sd_91930), 3.0)); })}; call(mat5_91931, undefined, t219877, uint32_t(1)); }); set(c2_91932, NM(27), t219879, SITE(138024)); t219879; });
(void)({ const Value t219880 = c2_91932; invoke(t219880, NM(119), SITE(138025), nullptr, uint32_t(0)); });
{ double e_91933 = 0.0;
for (; ({ double t219882 = e_91933; (t219882 < (num(l_91929) / 0.24)); }); (e_91933 = (e_91933 + 1.0))) {
{
Value u_91934 = add(x_91927, Value((0.12 * std::sin(num(add(Value((e_91933 * 1.3)), sd_91930)))))); double v_91935 = (num(y_91928) - (e_91933 * 0.24)); double r4_91936 = (0.15 - (0.02 * double(i32(e_91933) & i32(1.0))));
(void)({ const Value t219883 = c2_91932; ({ const Value t219884[] = {({ Value t219887 = ({ const Value t219885 = P15_91926; ({ const Value t219886[] = {u_91934}; invoke(t219885, NM(477), SITE(138026), t219886, uint32_t(1)); }); }); add(t219887, Value((r4_91936 * num(get(P15_91926, NM(302), SITE(138027)))))); }), ({ const Value t219888 = P15_91926; ({ const Value t219889[] = {Value(v_91935)}; invoke(t219888, NM(560), SITE(138028), t219889, uint32_t(1)); }); })}; invoke(t219883, NM(326), SITE(138029), t219884, uint32_t(2)); }); });
(void)({ const Value t219890 = c2_91932; ({ const Value t219891[] = {({ const Value t219892 = P15_91926; ({ const Value t219893[] = {u_91934}; invoke(t219892, NM(477), SITE(138030), t219893, uint32_t(1)); }); }), ({ const Value t219894 = P15_91926; ({ const Value t219895[] = {Value(v_91935)}; invoke(t219894, NM(560), SITE(138031), t219895, uint32_t(1)); }); }), Value((r4_91936 * num(get(P15_91926, NM(302), SITE(138032))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219890, NM(275), SITE(138033), t219891, uint32_t(5)); }); });
}
} }
(void)({ const Value t219896 = c2_91932; invoke(t219896, NM(204), SITE(138034), nullptr, uint32_t(0)); });
return undefined;
}
// function 120923
Value w15398(const Call& c) { (void)c;   const double W9_92242 = num(c.fn->held_()[0]);  Value __92247 = c[0]; Value e_92248 = c[1]; 
double x_92249 = ((-W9_92242) + (((2.0 * W9_92242) * num(e_92248)) / 30.0));
return listed({Value(x_92249), Value(f15397(x_92249, W9_92242))});
}
// placeOf 122185
Value w15542(const Call& c) { (void)c;     Value w_93046 = c[0]; Value s2_93047 = c[1]; 
Value m3_93048 = ({ const Value t222440 = w_93046; Value t222439 = get(t222440, NM(3357), SITE(139399)); if (!truthy(t222439)) { t222439 = construct(global(NM(679), SITE(139401)), nullptr, uint32_t(0)); set(t222440, NM(3357), t222439, SITE(139400)); } t222439; }); Value c2_93049 = ({ const Value t222441 = w_93046; ({ const Value t222442[] = {s2_93047}; invoke(t222441, NM(480), SITE(139402), t222442, uint32_t(1)); }); }); Value RG_93050 = get(get(w_93046, NM(104), SITE(139403)), NM(675), SITE(139404));
Value q2_93051 = ({ const Value t222443 = m3_93048; ({ const Value t222444[] = {get(c2_93049, NM(632), SITE(139405))}; invoke(t222443, NM(75), SITE(139406), t222444, uint32_t(1)); }); });
if (({ Value t222445 = q2_93051; equal(t222445, ({ 0.0; undefined; })); })) {
{
Value a2_93052 = ({ const Value t222446 = w_93046; ({ const Value t222447[] = {Value(((num(get(c2_93049, NM(632), SITE(139407))) * 230000.0) + 100.0))}; invoke(t222446, NM(480), SITE(139408), t222447, uint32_t(1)); }); }); Value best2_93053 = null;
Value l_93054 = Value(array());
{ Value x_93057 = Value(((num(get(c2_93049, NM(632), SITE(139409))) * 230000.0) + 100.0)); double n3_93058 = 0.0;
for (; (n3_93058 < 40.0); (n3_93058 = (n3_93058 + 1.0))) {
{
(void)(a2_93052 = ({ const Value t222449 = w_93046; ({ const Value t222450[] = {x_93057}; invoke(t222449, NM(480), SITE(139410), t222450, uint32_t(1)); }); }));
if (({ Value t222451 = get(a2_93052, NM(632), SITE(139411)); !equal(t222451, get(c2_93049, NM(632), SITE(139412))); })) {
break;
}
(void)({ const Value t222452 = l_93054; ({ const Value t222453[] = {listed({get(a2_93052, NM(199), SITE(139413)), get(a2_93052, NM(486), SITE(139414)), get(a2_93052, NM(207), SITE(139415))})}; invoke(t222452, NM(2), SITE(139416), t222453, uint32_t(1)); }); });
(void)(x_93057 = add(({ Value t222454 = get(a2_93052, NM(486), SITE(139417)); add(t222454, get(a2_93052, NM(207), SITE(139418))); }), Value(50.0)));
}
} }
for (Walk t222455(listed({TX(2213), TX(1289), TX(13663), TX(600)})); t222455.next();) { Value k_93059 = t222455.now();
if (!truthy(best2_93053)) {
(void)(best2_93053 = ({ const Value t222458 = ({ const Value t222456 = l_93054; ({ const Value t222457[] = {Value(function(w15543, "", 1, {k_93059, RG_93050}, 2))}; invoke(t222456, NM(208), SITE(139419), t222457, uint32_t(1)); }); }); truthy(t222458) ? t222458 : null; }));
}
}
Value mid6_93055 = ({ const Value t222460 = best2_93053; !truthy(t222460) ? t222460 : ({ Value t222459 = element(best2_93053, 1.0); add(t222459, Value((num(element(best2_93053, 2.0)) * 0.5))); }); }); Value rest5_93056 = ({ const Value t222466 = best2_93053; !truthy(t222466) ? t222466 : element(({ const Value t222464 = ({ const Value t222461 = w_93046; ({ const Value t222462[] = {element(best2_93053, 1.0), ({ Value t222463 = element(best2_93053, 1.0); add(t222463, element(best2_93053, 2.0)); }), TX(55)}; invoke(t222461, NM(100), SITE(139420), t222462, uint32_t(3)); }); }); ({ const Value t222465[] = {Value(function(w15544, "", 2, {mid6_93055}, 2))}; invoke(t222464, NM(78), SITE(139421), t222465, uint32_t(1)); }); }), 0.0); });
(void)(q2_93051 = (truthy(best2_93053) ? (truthy(rest5_93056) ? add(get(rest5_93056, NM(103), SITE(139422)), Value(300.0)) : mid6_93055) : null));
(void)({ const Value t222467 = m3_93048; ({ const Value t222468[] = {get(c2_93049, NM(632), SITE(139423)), q2_93051}; invoke(t222467, NM(76), SITE(139424), t222468, uint32_t(2)); }); });
if (less(get(m3_93048, NM(111), SITE(139425)), Value(12.0), 1)) {
(void)({ const Value t222469 = m3_93048; ({ const Value t222470[] = {get(({ const Value t222472 = ({ const Value t222471 = m3_93048; invoke(t222471, NM(112), SITE(139426), nullptr, uint32_t(0)); }); invoke(t222472, NM(113), SITE(139427), nullptr, uint32_t(0)); }), NM(114), SITE(139428))}; invoke(t222469, NM(115), SITE(139429), t222470, uint32_t(1)); }); });
}
}
}
return q2_93051;
}
// pair2 123290
Value w15577(const Call& c) { (void)c;     Value K2_93246 = c[0]; Value X_93247 = c[1]; Value G22_93248 = c[2]; Value p_93249 = c[3]; Value q2_93250 = c[4]; 
if (({ Value t222751 = add(X_93247, Value((num(G22_93248) / 2.0))); less(t222751, get(K2_93246, NM(103), SITE(139583)), 0); })) {
{
(void)call(p_93249, undefined, nullptr, uint32_t(0));
(void)call(q2_93250, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93250, undefined, nullptr, uint32_t(0));
(void)call(p_93249, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// line5 124866
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93514 = c[0]; Value i_93515 = c[1]; Value T6_93516 = c[2]; Value low9_93517 = c[3]; 
Value P15_93518 = ({ const Value t223188[] = {K2_93514, T6_93516}; call(G.at10_4012, undefined, t223188, uint32_t(2)); }); Value m3_93519 = get(T6_93516, NM(302), SITE(139770)); const Value t223189 = K2_93514; needObject(t223189); Value c2_93520 = get(t223189, NM(186), SITE(139771)); Value L5_93521 = get(t223189, NM(207), SITE(139772)); double H7_93522 = 9.5; double A3_93523 = 1500.0; Value f3_93524 = get(T6_93516, NM(559), SITE(139773)); double P05_93525 = Jmax((-A3_93523), (truthy(get(P15_93518, NM(3368), SITE(139777))) ? 0.0 : ((({ Value t223190 = get(get(K2_93514, NM(476), SITE(139774)), NM(7), SITE(139775)); (num(t223190) - num(get(T6_93516, NM(477), SITE(139776)))); }) / num(m3_93519)) - 30.0))); double P1_93526 = Jmin(A3_93523, ((({ Value t223191 = get(K2_93514, NM(595), SITE(139778)); (num(t223191) - num(get(T6_93516, NM(477), SITE(139779)))); }) / num(m3_93519)) + 30.0));
if ((P1_93526 > P05_93525)) {
{
(void)({ const Value t223192 = c2_93520; invoke(t223192, NM(119), SITE(139780), nullptr, uint32_t(0)); });
{ double e_93529 = std::floor((P05_93525 / 25.0));
for (; (e_93529 <= (P1_93526 / 25.0)); (e_93529 = (e_93529 + 1.0))) {
(void)({ const Value t223194 = c2_93520; ({ const Value t223195[] = {({ const Value t223196 = P15_93518; ({ const Value t223197[] = {Value(((e_93529 * 25.0) - 1.6))}; invoke(t223196, NM(477), SITE(139781), t223197, uint32_t(1)); }); }), ({ const Value t223198 = P15_93518; ({ const Value t223199[] = {Value((H7_93522 - 1.8))}; invoke(t223198, NM(560), SITE(139782), t223199, uint32_t(1)); }); }), Value((3.2 * num(m3_93519))), Value((((H7_93522 - 1.8) - num(({ const Value t223200[] = {Value((e_93529 * 25.0))}; call(low9_93517, undefined, t223200, uint32_t(1)); }))) * num(m3_93519)))}; invoke(t223194, NM(120), SITE(139783), t223195, uint32_t(4)); }); });
} }
(void)({ const Value t223202 = ({ const Value t223201[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93524, undefined, t223201, uint32_t(1)); }); set(c2_93520, NM(27), t223202, SITE(139784)); t223202; });
(void)({ const Value t223203 = c2_93520; invoke(t223203, NM(204), SITE(139785), nullptr, uint32_t(0)); });
(void)({ const Value t223204 = P15_93518; ({ const Value t223205[] = {Value(P05_93525), Value((H7_93522 - 1.9)), Value((P1_93526 - P05_93525)), Value(1.9), ({ const Value t223206[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93524, undefined, t223206, uint32_t(1)); }), Value(false)}; invoke(t223204, NM(476), SITE(139786), t223205, uint32_t(6)); }); });
(void)({ const Value t223207 = P15_93518; ({ const Value t223208[] = {Value(P05_93525), Value(H7_93522), Value((P1_93526 - P05_93525)), Value(1.1), ({ const Value t223209[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93524, undefined, t223209, uint32_t(1)); }), Value(false)}; invoke(t223207, NM(476), SITE(139787), t223208, uint32_t(6)); }); });
(void)({ const Value t223210 = P15_93518; ({ const Value t223211[] = {listed({listed({listed({Value(P05_93525), Value((H7_93522 + 1.1))}), listed({Value(P1_93526), Value((H7_93522 + 1.1))})}), listed({listed({Value(P05_93525), Value((H7_93522 - 1.9))}), listed({Value(P1_93526), Value((H7_93522 - 1.9))})})}), get(T6_93516, NM(49), SITE(139788)), Value(0.8)}; invoke(t223210, NM(210), SITE(139789), t223211, uint32_t(3)); }); });
Value po_93527 = Value(array());
{ double e_93530 = std::floor((P05_93525 / 50.0));
for (; (e_93530 <= (P1_93526 / 50.0)); (e_93530 = (e_93530 + 1.0))) {
(void)({ const Value t223213 = po_93527; ({ const Value t223214[] = {listed({listed({Value((e_93530 * 50.0)), Value((H7_93522 + 1.0))}), listed({Value((e_93530 * 50.0)), Value((H7_93522 + 7.6))}), listed({Value(((e_93530 * 50.0) + 3.0)), Value((H7_93522 + 7.4))})})}; invoke(t223213, NM(2), SITE(139790), t223214, uint32_t(1)); }); });
} }
(void)({ const Value t223215 = P15_93518; ({ const Value t223216[] = {po_93527, ({ const Value t223217[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93524, undefined, t223217, uint32_t(1)); }), Value(1.0)}; invoke(t223215, NM(210), SITE(139791), t223216, uint32_t(3)); }); });
(void)({ const Value t223218 = P15_93518; ({ const Value t223219[] = {listed({listed({listed({Value(P05_93525), Value((H7_93522 + 6.6))}), listed({Value(P1_93526), Value((H7_93522 + 6.6))})}), listed({listed({Value(P05_93525), Value((H7_93522 + 7.6))}), listed({Value(P1_93526), Value((H7_93522 + 7.6))})})}), get(T6_93516, NM(49), SITE(139792)), Value(0.5)}; invoke(t223218, NM(210), SITE(139793), t223219, uint32_t(3)); }); });
Value t_93528 = f422(i_93515, get(K2_93514, NM(502), SITE(139794)));
if (truthy(t_93528)) {
{
Value d_93531 = get(t_93528, NM(370), SITE(139795)); double x_93532 = ({ Value t223220 = get(t_93528, NM(7), SITE(139796)); (num(t223220) - num(get(i_93515, NM(103), SITE(139797)))); }); Value L__93533 = get(t_93528, NM(85), SITE(139798)); double a2_93534 = (less(d_93531, Value(0.0), 1) ? (x_93532 - num(L__93533)) : x_93532); Value b_93535 = (less(d_93531, Value(0.0), 1) ? Value(x_93532) : add(Value(x_93532), L__93533)); double a1_93536 = Jmax(a2_93534, P05_93525); double b1_93537 = Jmin(num(b_93535), P1_93526);
if ((b1_93537 > a1_93536)) {
{
double N8_93538 = 13.0; Value w_93539 = ({ const Value t223221[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93524, undefined, t223221, uint32_t(1)); }); Value body3_93540 = listed({listed({Value((a2_93534 + (less(d_93531, Value(0.0), 1) ? 0.0 : N8_93538))), Value((H7_93522 + 4.4))}), listed({Value((num(b_93535) - (less(d_93531, Value(0.0), 1) ? N8_93538 : 0.0))), Value((H7_93522 + 4.4))})});
(void)({ const Value t223222 = c2_93520; invoke(t223222, NM(35), SITE(139799), nullptr, uint32_t(0)); });
(void)({ const Value t223223 = c2_93520; invoke(t223223, NM(119), SITE(139800), nullptr, uint32_t(0)); });
(void)({ const Value t223224 = c2_93520; ({ const Value t223225[] = {({ const Value t223226 = P15_93518; ({ const Value t223227[] = {Value(P05_93525)}; invoke(t223226, NM(477), SITE(139801), t223227, uint32_t(1)); }); }), Value(0.0), Value(((P1_93526 - P05_93525) * num(m3_93519))), Value(9999.0)}; invoke(t223224, NM(120), SITE(139802), t223225, uint32_t(4)); }); });
(void)({ const Value t223228 = c2_93520; invoke(t223228, NM(121), SITE(139803), nullptr, uint32_t(0)); });

(void)({ const Value t223229 = P15_93518; ({ const Value t223230[] = {element(element(body3_93540, 0.0), 0.0), Value((H7_93522 + 0.9)), Value(({ Value t223231 = element(element(body3_93540, 1.0), 0.0); (num(t223231) - num(element(element(body3_93540, 0.0), 0.0))); })), Value(3.5), w_93539, Value(false)}; invoke(t223229, NM(476), SITE(139804), t223230, uint32_t(6)); }); });
(void)f15632((num(b_93535) - N8_93538), 1.0, P15_93518, H7_93522, N8_93538, w_93539);
(void)f15632((a2_93534 + N8_93538), (-1.0), P15_93518, H7_93522, N8_93538, w_93539);
(void)({ const Value t223232 = P15_93518; ({ const Value t223233[] = {Value((a2_93534 + 3.0)), Value((H7_93522 + 1.5)), Value((num(L__93533) - 6.0)), Value(0.5), ({ const Value t223234[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93524, undefined, t223234, uint32_t(1)); }), Value(false)}; invoke(t223232, NM(476), SITE(139805), t223233, uint32_t(6)); }); });
(void)({ const Value t223235 = c2_93520; invoke(t223235, NM(119), SITE(139806), nullptr, uint32_t(0)); });
{ double q2_93545 = std::floor((a1_93536 / 1.3));
for (; (q2_93545 <= (b1_93537 / 1.3)); (q2_93545 = (q2_93545 + 1.0))) {
{
double X_93546 = (q2_93545 * 1.3);
if ((((X_93546 > (a2_93534 + (N8_93538 * 0.8))) && (X_93546 < (num(b_93535) - (N8_93538 * 0.8)))) && (std::fabs(Jmod((X_93546 - a2_93534), 25.0)) > 2.4))) {
(void)({ const Value t223237 = c2_93520; ({ const Value t223238[] = {({ const Value t223239 = P15_93518; ({ const Value t223240[] = {Value(X_93546)}; invoke(t223239, NM(477), SITE(139807), t223240, uint32_t(1)); }); }), ({ const Value t223241 = P15_93518; ({ const Value t223242[] = {Value((H7_93522 + 3.5))}; invoke(t223241, NM(560), SITE(139808), t223242, uint32_t(1)); }); }), Value((0.75 * num(m3_93519))), Value(Jmax(1.0, (0.75 * num(m3_93519))))}; invoke(t223237, NM(120), SITE(139809), t223238, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223250 = ({ const Value t223243 = K2_93514; ({ const Value t223244[] = {({ const Value t223245 = K2_93514; ({ const Value t223246[] = {({ const Value t223247 = L5_93521; ({ const Value t223248[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t223247, NM(193), SITE(139810), t223248, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t223249[] = {K2_93514}; call(G.eve3_3904, undefined, t223249, uint32_t(1)); })}; invoke(t223245, NM(556), SITE(139811), t223246, uint32_t(3)); }); })}; invoke(t223243, NM(555), SITE(139812), t223244, uint32_t(1)); }); }); set(c2_93520, NM(27), t223250, SITE(139813)); t223250; });
(void)({ const Value t223251 = c2_93520; invoke(t223251, NM(204), SITE(139814), nullptr, uint32_t(0)); });
double hx7_93542 = (less(d_93531, Value(0.0), 1) ? (num(b_93535) - 2.0) : (a2_93534 + 2.0));
if (less(({ const Value t223252[] = {K2_93514}; call(G.eve3_3904, undefined, t223252, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223253[] = {K2_93514, ({ const Value t223254 = P15_93518; ({ const Value t223255[] = {Value(hx7_93542)}; invoke(t223254, NM(477), SITE(139815), t223255, uint32_t(1)); }); }), ({ const Value t223256 = P15_93518; ({ const Value t223257[] = {Value((H7_93522 + 1.7))}; invoke(t223256, NM(560), SITE(139816), t223257, uint32_t(1)); }); }), Value((9.0 * num(m3_93519))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t223258[] = {K2_93514}; call(G.eve3_3904, undefined, t223258, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223253, uint32_t(6)); });
}
(void)({ const Value t223259 = c2_93520; invoke(t223259, NM(40), SITE(139817), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t223260(listed({Value((-1.0)), Value(1.0)})); t223260.next();) { Value e_93547 = t223260.now();
if ((({ Value t223264 = ({ const Value t223261 = P15_93518; ({ const Value t223262[] = {Value((num(e_93547) * A3_93523))}; invoke(t223261, NM(477), SITE(139818), t223262, uint32_t(1)); }); }); less(t223264, Value(({ Value t223263 = get(get(K2_93514, NM(476), SITE(139819)), NM(7), SITE(139820)); (num(t223263) - (90.0 * num(m3_93519))); })), 1); }) && ({ Value t223268 = ({ const Value t223265 = P15_93518; ({ const Value t223266[] = {Value((num(e_93547) * A3_93523))}; invoke(t223265, NM(477), SITE(139821), t223266, uint32_t(1)); }); }); less(t223268, ({ Value t223267 = get(K2_93514, NM(595), SITE(139822)); add(t223267, Value((90.0 * num(m3_93519)))); }), 0); }))) {
{
double y02_93548 = ({ Value t223271 = ({ const Value t223269[] = {Value(((num(e_93547) * A3_93523) - 60.0))}; call(low9_93517, undefined, t223269, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t223271)), num(({ const Value t223270[] = {Value(((num(e_93547) * A3_93523) + 60.0))}; call(low9_93517, undefined, t223270, uint32_t(1)); }))); });
(void)({ const Value t223272 = P15_93518; ({ const Value t223273[] = {listed({listed({Value(((num(e_93547) * A3_93523) - 60.0)), Value(y02_93548)}), listed({Value(((num(e_93547) * A3_93523) - 46.0)), Value(14.0), Value(((num(e_93547) * A3_93523) - 20.0)), Value(22.0)}), listed({Value((num(e_93547) * A3_93523)), Value(30.0), Value(((num(e_93547) * A3_93523) + 24.0)), Value(21.0)}), listed({Value(((num(e_93547) * A3_93523) + 50.0)), Value(14.0), Value(((num(e_93547) * A3_93523) + 62.0)), Value(y02_93548)})}), ({ const Value t223274[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93524, undefined, t223274, uint32_t(1)); })}; invoke(t223272, NM(747), SITE(139823), t223273, uint32_t(2)); }); });
(void)({ const Value t223275 = P15_93518; ({ const Value t223276[] = {listed({listed({Value((({ double t223277 = (num(e_93547) * A3_93523); (t223277 - (num(e_93547) * 34.0)); }) - 5.0)), Value((H7_93522 - 0.5))}), listed({Value((({ double t223278 = (num(e_93547) * A3_93523); (t223278 - (num(e_93547) * 34.0)); }) - 5.0)), Value((H7_93522 + 5.0))}), listed({Value(({ double t223279 = (num(e_93547) * A3_93523); (t223279 - (num(e_93547) * 34.0)); })), Value((H7_93522 + 7.4))}), listed({Value((({ double t223280 = (num(e_93547) * A3_93523); (t223280 - (num(e_93547) * 34.0)); }) + 5.0)), Value((H7_93522 + 5.0))}), listed({Value((({ double t223281 = (num(e_93547) * A3_93523); (t223281 - (num(e_93547) * 34.0)); }) + 5.0)), Value((H7_93522 - 0.5))})}), ({ const Value t223282[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93524, undefined, t223282, uint32_t(1)); })}; invoke(t223275, NM(562), SITE(139824), t223276, uint32_t(2)); }); });
{ double k_93549 = 0.0;
for (; (k_93549 < 16.0); (k_93549 = (k_93549 + 1.0))) {
(void)({ const Value t223284[] = {K2_93514, P15_93518, Value(({ double t223285 = ((num(e_93547) * A3_93523) - 54.0); (t223285 + (k_93549 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t223286 = T6_93516; ({ const Value t223287[] = {Value((50.0 + k_93549))}; invoke(t223286, NM(61), SITE(139825), t223287, uint32_t(1)); }); }))))), (truthy(Jmod(k_93549, 3.0)) ? TX(2387) : TX(2388)), ({ const Value t223288[] = {({ Value t223289 = get(i_93515, NM(492), SITE(139826)); add(t223289, Value(k_93549)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223288, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93549 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3945, undefined, t223284, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// nose2 124889
Value f15632(double x02_93543, double k_93544, Value P15_93518, double H7_93522, double N8_93538, Value w_93539) { 
return ({ const Value t223290 = P15_93518; ({ const Value t223291[] = {listed({listed({Value(x02_93543), Value((H7_93522 + 4.4))}), listed({Value((x02_93543 + ((k_93544 * N8_93538) * 0.5))), Value((H7_93522 + 4.3)), Value((x02_93543 + ((k_93544 * N8_93538) * 0.8))), Value((H7_93522 + 2.4))}), listed({Value((x02_93543 + (k_93544 * N8_93538))), Value((H7_93522 + 1.6)), Value((x02_93543 + ((k_93544 * N8_93538) * 0.97))), Value((H7_93522 + 0.9))}), listed({Value(x02_93543), Value((H7_93522 + 0.9))})}), w_93539}; invoke(t223290, NM(747), SITE(139827), t223291, uint32_t(2)); }); });
}
// S19 127331
Value w15877(const Call& c) { (void)c;     Value w_95168 = c[0]; Value d_95169 = c[1]; Value h4_95170 = c[2]; Value at19_95171 = c[3]; Value m3_95172 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_95168, d_95169, h4_95170}), at19_95171, m3_95172});
}
// function 128233
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95316 = c[0]; Value d_95317 = c[1]; 
double k_95318 = Jround(num(d_95317));
if (!(k_95318 == G.bloomed_4128)) {
{
(void)(G.bloomed_4128 = k_95318);
double u_95319 = ({ Value t228076 = ({ const Value t228074[] = {Value(k_95318), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228074, uint32_t(3)); }); (num(t228076) * (1.0 - num(({ const Value t228075[] = {Value(k_95318), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228075, uint32_t(3)); })))); });
for (Walk t228077(G.bloom3_4126); t228077.next();) { const Value t228078 = listOf(t228077.now()); Value r4_95320 = element(t228078, 0.0); Value b_95321 = element(t228078, 1.0);
(void)({ const double t228079 = (num(b_95321) * u_95319); set(r4_95320, NM(1406), Value(t228079), SITE(142394)); t228079; });
}
}
}
return ({ const Value t228080[] = {leaf4_95316, d_95317}; call(G.leaves3_4127, undefined, t228080, uint32_t(2)); });
}
// room_ 128521
Value w15956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95474 = c[0]; Value l_95475 = c[1]; 
double h4_95476 = Jmax(1.0, (std::fabs(num(l_95475)) * 0.03)); Value q2_95477 = ({ const Value t228518 = self; ({ const Value t228519[] = {add(s2_95474, Value(h4_95476)), l_95475}; invoke(t228518, NM(1044), SITE(142680), t228519, uint32_t(2)); }); }); Value x_95478 = element(q2_95477, 0.0); Value z_95479 = element(q2_95477, 2.0); Value r4_95480 = ({ const Value t228520 = self; ({ const Value t228521[] = {Value((num(s2_95474) - h4_95476)), l_95475}; invoke(t228520, NM(1044), SITE(142681), t228521, uint32_t(2)); }); }); Value a2_95481 = ({ const Value t228522 = self; ({ const Value t228523[] = {s2_95474, Value(std::fabs(num(l_95475)))}; invoke(t228522, NM(169), SITE(142682), t228523, uint32_t(2)); }); });
return Value((({ double t228524 = ((num(x_95478) - num(element(r4_95480, 0.0))) * std::sin(num(a2_95481))); (t228524 - ((num(z_95479) - num(element(r4_95480, 2.0))) * std::cos(num(a2_95481)))); }) / (2.0 * h4_95476)));
}
// constructor 128596
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95527 = c[0]; Value world_95528 = c[1]; Value seed2_95529 = c[2]; Value opt_95530 = c[3]; 
(void)({ const Value t228570 = gl_95527; set(self, NM(522), t228570, SITE(142722)); t228570; });
(void)({ const Value t228571 = world_95528; set(self, NM(1015), t228571, SITE(142723)); t228571; });
(void)({ const Value t228575 = ({ Value t228574 = ({ const Value t228572 = seed2_95529; !t228572.none() ? t228572 : get(world_95528, NM(492), SITE(142724)); }); f669(t228574, ({ Obj* t228573 = object(5); t228573->put(NM(104), get(world_95528, NM(104), SITE(142725))); t228573->put(NM(576), get(world_95528, NM(629), SITE(142726))); t228573->put(NM(678), get(world_95528, NM(678), SITE(142727))); t228573->put(NM(680), get(world_95528, NM(680), SITE(142728))); copyInto(t228573, opt_95530); Value{t228573}; })); }); set(self, NM(4), t228575, SITE(142729)); t228575; });
(void)({ Value t228577 = get(self, NM(4), SITE(142731)); ({ const Value t228576 = get(world_95528, NM(693), SITE(142730)); set(t228577, NM(693), t228576, SITE(142732)); t228576; }); });
(void)({ const Value t228579 = ({ const Value t228578[] = {Value(512.0), Value(384.0)}; call(G.sheet_4156, undefined, t228578, uint32_t(2)); }); set(self, NM(256), t228579, SITE(142733)); t228579; });
(void)({ const Value t228580 = construct(global(NM(679), SITE(142734)), nullptr, uint32_t(0)); set(self, NM(34), t228580, SITE(142735)); t228580; });
(void)({ const Value t228581 = Value(array()); set(self, NM(3378), t228581, SITE(142736)); t228581; });
(void)({ const double t228582 = 20.0; set(self, NM(502), Value(t228582), SITE(142737)); t228582; });
(void)({ const Value t228584 = made(SHAPE(2232), {construct(global(NM(679), SITE(142738)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t228583[] = {Value(G.TREE_4154), Value(G.TREE_4154)}; call(G.sheet_4156, undefined, t228583, uint32_t(2)); })}); set(self, NM(552), t228584, SITE(142739)); t228584; });
(void)({ const double t228585 = 0.0; set(self, NM(1063), Value(t228585), SITE(142740)); t228585; });
(void)({ Value t228587 = get(self, NM(4), SITE(142741)); ({ const Value t228586 = Value(function(w15970, "", 1, {self}, 2)); set(t228587, NM(756), t228586, SITE(142742)); t228586; }); });
(void)({ const Value t228590 = ({ const Value t228588 = gl_95527; ({ const Value t228589[] = {Value(2048.0), Value(2048.0)}; invoke(t228588, NM(1434), SITE(142743), t228589, uint32_t(2)); }); }); set(self, NM(2852), t228590, SITE(142744)); t228590; });
(void)({ const bool t228591 = false; set(self, NM(110), Value(t228591), SITE(142745)); t228591; });
(void)({ const bool t228592 = false; set(self, NM(1132), Value(t228592), SITE(142746)); t228592; });
return self;
}
// run9 128653
Value w15979(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95545 = c.fn->held_()[0]; Box* run__95560 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95557 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95590 = restArgs(c, 0); 
if (!truthy(get(at19_95545, NM(589), SITE(142815)))) {
return ({ Arr* t228670 = array(1); spread(t228670, a2_95590); const Value t228670r = call(run__95560->v, undefined, t228670->a, uint32_t(t228670->n)); keep(t228670); t228670r; });
}
Value l_95591 = Value(array()); Value was_95592 = ({ const Value t228671[] = {l_95591}; call(G.vent5_1113, undefined, t228671, uint32_t(1)); }); const Value t228672 = listOf(a2_95590); Value m4_95593 = element(t228672, 3.0); Value ox2_95594 = element(t228672, 4.0); Value oy2_95595 = element(t228672, 5.0); Value k2_95596 = element(t228672, 6.0); Value t228673 = element(t228672, 7.0); if (t228673.undef()) t228673 = k2_95596; Value k22_95597 = t228673;
{ Finally fin_228674([&] {
(void)({ const Value t228675[] = {was_95592}; call(G.vent5_1113, undefined, t228675, uint32_t(1)); });
});
{
(void)({ Arr* t228676 = array(1); spread(t228676, a2_95590); const Value t228676r = call(run__95560->v, undefined, t228676->a, uint32_t(t228676->n)); keep(t228676); t228676r; });
}
}
(void)(plumes_95557->v = ({ const Value t228679 = ({ const Value t228677 = l_95591; ({ const Value t228678[] = {Value(function(w15980, "", 1, {k2_95596, ox2_95594, m4_95593, oy2_95595, k22_95597}, 2))}; invoke(t228677, NM(16), SITE(142816), t228678, uint32_t(1)); }); }); ({ const Value t228680[] = {Value(function(w15981, "", 1, {}, 2))}; invoke(t228679, NM(70), SITE(142817), t228680, uint32_t(1)); }); }));
return undefined;
}
// function 129063
Value w16029(const Call& c) { (void)c;     Value q2_95775 = c[0]; 
return Value((truthy(({ const Value t228985 = get(q2_95775, NM(1668), SITE(143107)); truthy(t228985) ? t228985 : get(q2_95775, NM(1680), SITE(143108)); })) ? 1.0 : 0.0));
}
// warm12 129536
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95802 = c[0]; 
double k_95803 = (1.0 - num(({ const Value t229013[] = {Value(({ Value t229018 = ({ const Value t229014 = global(NM(14), SITE(143130)); ({ Arr* t229015 = array(1); spread(t229015, c2_95802); const Value t229015r = invoke(t229014, NM(130), SITE(143131), t229015->a, uint32_t(t229015->n)); keep(t229015); t229015r; }); }); (num(t229018) - num(({ const Value t229016 = global(NM(14), SITE(143132)); ({ Arr* t229017 = array(1); spread(t229017, c2_95802); const Value t229017r = invoke(t229016, NM(134), SITE(143133), t229017->a, uint32_t(t229017->n)); keep(t229017); t229017r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t229013, uint32_t(3)); }))); double l_95804 = (num(({ Value t229020 = ({ Value t229019 = element(c2_95802, 0.0); add(t229019, element(c2_95802, 1.0)); }); add(t229020, element(c2_95802, 2.0)); })) / 3.0);
return ((k_95803 > 0.0) ? listed({({ const Value t229021[] = {element(c2_95802, 0.0), Value((l_95804 * 1.035)), Value(k_95803)}; call(G.mix3_265, undefined, t229021, uint32_t(3)); }), ({ const Value t229022[] = {element(c2_95802, 1.0), Value((l_95804 * 1.005)), Value(k_95803)}; call(G.mix3_265, undefined, t229022, uint32_t(3)); }), ({ const Value t229023[] = {element(c2_95802, 2.0), Value((l_95804 * 0.915)), Value(k_95803)}; call(G.mix3_265, undefined, t229023, uint32_t(3)); })}) : c2_95802);
}
// sock 132887
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97019 = c[0]; Value d_97020 = c[1]; 
(void)({ const Value t230776 = self; ({ const Value t230777[] = {X_97019, d_97020}; invoke(t230776, NM(81), SITE(144150), t230777, uint32_t(2)); }); });
(void)({ const Value t230778 = self; ({ const Value t230779[] = {X_97019, d_97020, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4379, NM(613), SITE(144151))}; invoke(t230778, NM(725), SITE(144152), t230779, uint32_t(6)); }); });
{ double i_97021 = 0.0;
for (; (i_97021 < 5.0); (i_97021 = (i_97021 + 1.0))) {
{
Value a2_97022 = add(X_97019, Value((i_97021 * 0.62))); Value b_97023 = add(a2_97022, Value(0.62)); double r0_97024 = (0.42 - (i_97021 * 0.05)); double r12_97025 = (r0_97024 - 0.05); double y_97026 = (5.75 - (i_97021 * 0.1));
(void)({ const Value t230781 = self; ({ const Value t230782[] = {listed({listed({a2_97022, Value((y_97026 - r0_97024)), d_97020}), listed({b_97023, Value(((y_97026 - 0.1) - r12_97025)), d_97020}), listed({b_97023, Value(((y_97026 - 0.1) + r12_97025)), d_97020}), listed({a2_97022, Value((y_97026 + r0_97024)), d_97020})}), (truthy(double(i32(i_97021) & i32(1.0))) ? get(G.C2_4379, NM(613), SITE(144153)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t230781, NM(169), SITE(144154), t230782, uint32_t(2)); }); });
}
} }
return undefined;
}
// tractor 133244
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97302 = c[0]; Value d_97303 = c[1]; Value c2_97304 = c[2]; 
(void)({ const Value t231334 = self; ({ const Value t231335[] = {X_97302, d_97303}; invoke(t231334, NM(81), SITE(144391), t231335, uint32_t(2)); }); });
Value D11_97305 = add(d_97303, Value(1.6));
(void)({ const Value t231336 = self; ({ const Value t231337[] = {add(X_97302, Value(1.1)), add(X_97302, Value(2.9)), add(d_97303, Value(0.5)), Value((num(D11_97305) - 0.5)), Value(0.75), Value(1.35), c2_97304}; invoke(t231336, NM(476), SITE(144392), t231337, uint32_t(7)); }); });
(void)({ const Value t231338 = self; ({ const Value t231339[] = {add(X_97302, Value(2.9)), add(X_97302, Value(2.95)), Value(0.8), Value(1.3), add(d_97303, Value(0.5)), get(G.C2_4379, NM(1847), SITE(144393))}; invoke(t231338, NM(621), SITE(144394), t231339, uint32_t(6)); }); });
(void)({ const Value t231340 = self; ({ const Value t231341[] = {add(X_97302, Value(2.3)), add(d_97303, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4379, NM(65), SITE(144395))}; invoke(t231340, NM(725), SITE(144396), t231341, uint32_t(6)); }); });
(void)({ const Value t231342 = self; ({ const Value t231343[] = {add(X_97302, Value(0.1)), add(X_97302, Value(1.1)), add(d_97303, Value(0.35)), Value((num(D11_97305) - 0.35)), Value(0.8), Value(1.0), ({ const Value t231344[] = {c2_97304, Value(0.8)}; call(G.dim10_4378, undefined, t231344, uint32_t(2)); })}; invoke(t231342, NM(476), SITE(144397), t231343, uint32_t(7)); }); });
(void)({ const Value t231345 = self; ({ const Value t231346[] = {add(X_97302, Value(0.3)), add(X_97302, Value(0.75)), add(d_97303, Value(0.6)), Value((num(D11_97305) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4379, NM(65), SITE(144398))}; invoke(t231345, NM(476), SITE(144399), t231346, uint32_t(7)); }); });
(void)({ const Value t231347 = self; ({ const Value t231348[] = {add(X_97302, Value(1.1)), Value(1.35), add(d_97303, Value(0.8)), add(X_97302, Value(0.85)), Value(1.65), add(d_97303, Value(0.8)), Value(0.05), get(G.C2_4379, NM(65), SITE(144400))}; invoke(t231347, NM(146), SITE(144401), t231348, uint32_t(8)); }); });
(void)({ const Value t231349 = self; ({ const Value t231350[] = {add(X_97302, Value(0.5)), Value(0.78), Value(0.78), d_97303, get(G.C2_4379, NM(979), SITE(144402))}; invoke(t231349, NM(349), SITE(144403), t231350, uint32_t(5)); }); });
(void)({ const Value t231351 = self; ({ const Value t231352[] = {add(X_97302, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97303) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231351, NM(349), SITE(144404), t231352, uint32_t(5)); }); });
(void)({ const Value t231353 = self; ({ const Value t231354[] = {add(X_97302, Value(2.6)), Value(0.42), Value(0.42), add(d_97303, Value(0.1)), get(G.C2_4379, NM(979), SITE(144405))}; invoke(t231353, NM(349), SITE(144406), t231354, uint32_t(5)); }); });
(void)({ const Value t231355 = self; ({ const Value t231356[] = {add(X_97302, Value(2.6)), Value(0.42), Value(0.22), add(d_97303, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231355, NM(349), SITE(144407), t231356, uint32_t(5)); }); });
(void)({ const Value t231357 = self; ({ const Value t231358[] = {Value((num(X_97302) - 0.05)), add(X_97302, Value(1.05)), Value((num(d_97303) - 0.02)), add(d_97303, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t231359[] = {c2_97304, Value(0.92)}; call(G.dim10_4378, undefined, t231359, uint32_t(2)); })}; invoke(t231357, NM(476), SITE(144408), t231358, uint32_t(7)); }); });
return undefined;
}
// function 133456
Value w16310(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97441 = c.fn->held_()[0];  Value X_97484 = c[0]; Value i_97485 = c[1]; Value h4_97486 = c[2]; 
double rows6_97487 = (less(({ const Value t231662[] = {Value(9.0)}; call(h4_97486, undefined, t231662, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t231661[] = {Value(9.0)}; call(h4_97486, undefined, t231661, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97488 = 0.0;
for (; (y_97488 < rows6_97487); (y_97488 = (y_97488 + 1.0))) {
{
double e_97489 = (truthy(double(i32(y_97488) & i32(1.0))) ? 0.5 : 0.0); Value c2_97490 = ({ const Value t231664[] = {get(G.C2_4379, NM(3397), SITE(144543)), Value((0.82 + (0.3 * num(({ const Value t231665[] = {Value(y_97488)}; call(h4_97486, undefined, t231665, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231664, uint32_t(2)); }); double k_97491 = (0.12 * (num(({ const Value t231666[] = {Value(y_97488), Value(1.0)}; call(h4_97486, undefined, t231666, uint32_t(2)); })) - 0.5));
(void)({ Value t231667 = add(X_97484, Value(e_97489)); Value t231668 = add(add(X_97484, Value(e_97489)), Value(1.05)); double t231669 = (y_97488 * 0.45); double t231670 = ((y_97488 * 0.45) + 0.43); f16306(t231667, t231668, (0.06 + k_97491), (0.54 + k_97491), t231669, t231670, c2_97490, Value((y_97488 == (rows6_97487 - 1.0))), K2_97441); });
for (Walk t231671(listed({Value(0.12), Value(0.3)})); t231671.next();) { Value q2_97492 = t231671.now();
(void)({ const Value t231672 = K2_97441; ({ const Value t231673[] = {add(X_97484, Value(e_97489)), add(add(X_97484, Value(e_97489)), Value(1.05)), add(Value((y_97488 * 0.45)), q2_97492), add(add(Value((y_97488 * 0.45)), q2_97492), Value(0.025)), Value((0.045 + k_97491)), ({ const Value t231674[] = {c2_97490, Value(0.66)}; call(G.dim10_4378, undefined, t231674, uint32_t(2)); })}; invoke(t231672, NM(621), SITE(144544), t231673, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// florida 135536
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98014 = c[0]; 
return ({ Arr* t233282 = array(2); spread(t233282, (truthy(get(R6_98014, NM(3330), SITE(145395))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t233282, (truthy(get(R6_98014, NM(1695), SITE(145396))) ? G.FARS_4459 : Value(array()))); Value{t233282}; });
}
// plain 135917
Value w16474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98280 = c[0]; 
if (truthy(get(t_98280, NM(102), SITE(145815)))) {
return t_98280;
}
Value q2_98281 = ({ const Value t233842 = ({ const Value t233841 = self; Value t233840 = get(t233841, NM(466), SITE(145816)); if (!truthy(t233840)) { t233840 = construct(global(NM(3424), SITE(145818)), nullptr, uint32_t(0)); set(t233841, NM(466), t233840, SITE(145817)); } t233840; }); ({ const Value t233843[] = {t_98280}; invoke(t233842, NM(75), SITE(145819), t233843, uint32_t(1)); }); });
if (!truthy(q2_98281)) {
(void)({ const Value t233844 = get(self, NM(466), SITE(145820)); ({ const Value t233845[] = {t_98280, (q2_98281 = ({ const Value t233846 = global(NM(50), SITE(145821)); ({ const Value t233847[] = {({ const Value t233848 = global(NM(50), SITE(145822)); ({ const Value t233849[] = {t_98280}; invoke(t233848, NM(1608), SITE(145823), t233849, uint32_t(1)); }); }), made(SHAPE(2280), {Value(array()), Value(Jmod(Jround(num(get(t_98280, NM(103), SITE(145824)))), 3.0))})}; invoke(t233846, NM(55), SITE(145825), t233847, uint32_t(2)); }); }))}; invoke(t233844, NM(76), SITE(145826), t233845, uint32_t(2)); }); });
}
return q2_98281;
}
// grow3 136218
Value f16544(Value p_98659, double i_98660, Value P15_98623) { Globals& G = *now_; 
double e_98661 = (M_PI * num(({ const Value t234485[] = {Value(((i_98660 - 1.0) / (num(lengthOf(P15_98623, SITE(146150))) - 3.0)))}; call(G.clamp4_264, undefined, t234485, uint32_t(1)); })));
return listed({Value((num(element(p_98659, 0.0)) - (0.7 * std::cos(e_98661)))), add(element(p_98659, 1.0), Value((0.7 * std::sin(e_98661))))});
}
// function 136591
Value w16660(const Call& c) { (void)c;   const Value h4_99203 = c.fn->held_()[0];  Value s2_99212 = c[0]; 
return Value((less(s2_99212, add(get(h4_99203, NM(60), SITE(146558)), Value(8.0)), 1) && less(s2_99212, Value((num(get(h4_99203, NM(129), SITE(146559))) - 8.0)), 0)));
}
// look 136764
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99382 = (truthy(get(get(self, NM(806), SITE(146773)), NM(1710), SITE(146774))) ? (less(get(get(self, NM(806), SITE(146763)), NM(271), SITE(146764)), Value(0.0), 1) ? Value((num(get(get(self, NM(806), SITE(146759)), NM(60), SITE(146760))) - 20.0)) : add(get(get(self, NM(806), SITE(146761)), NM(129), SITE(146762)), Value(20.0))) : (({ Value t235374 = get(get(self, NM(806), SITE(146771)), NM(60), SITE(146772)); !equal(t235374, ({ 0.0; undefined; })); }) ? Value((num(({ Value t235373 = get(get(self, NM(806), SITE(146765)), NM(60), SITE(146766)); add(t235373, get(get(self, NM(806), SITE(146767)), NM(129), SITE(146768))); })) / 2.0)) : get(get(self, NM(806), SITE(146769)), NM(331), SITE(146770)))); Value n3_99383 = ({ const Value t235375 = get(self, NM(1416), SITE(146775)); ({ const Value t235376[] = {s2_99382}; invoke(t235375, NM(3436), SITE(146776), t235376, uint32_t(1)); }); });
if ((std::fabs((num(n3_99383) - num(get(self, NM(126), SITE(146777))))) > 0.04)) {
{
(void)({ const Value t235377 = n3_99383; set(self, NM(126), t235377, SITE(146778)); t235377; });
if (truthy(get(self, NM(2098), SITE(146779)))) {
(void)({ const Value t235380 = ({ const Value t235378 = get(self, NM(100), SITE(146780)); ({ const Value t235379[] = {Value(function(w16691, "", 1, {}, 2))}; invoke(t235378, NM(70), SITE(146781), t235379, uint32_t(1)); }); }); set(self, NM(1756), t235380, SITE(146782)); t235380; });
}
}
}
return undefined;
}
// gather 137003
Value w16717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99540 = construct(global(NM(679), SITE(147082)), nullptr, uint32_t(0)); Value q2_99541 = get(self, NM(806), SITE(147083));
(void)({ const Value t235670 = f3671(q2_99541); set(self, NM(3443), t235670, SITE(147084)); t235670; });
(void)({ const Value t235672 = ({ const Value t235671[] = {q2_99541}; call(G.lockFolk_3780, undefined, t235671, uint32_t(1)); }); set(self, NM(2413), t235672, SITE(147085)); t235672; });
for (Walk t235673(get(self, NM(3443), SITE(147086))); t235673.next();) { Value e_99551 = t235673.now();
(void)({ Value t235674 = get(e_99551, NM(221), SITE(147087)); f16718(t235674, 12.0, 0.0, 6.2, 33.0, get(e_99551, NM(193), SITE(147088)), undefined, D11_99540); });
}
for (Walk t235675(get(self, NM(2413), SITE(147089))); t235675.next();) { Value e_99552 = t235675.now();
(void)({ Value t235676 = get(e_99552, NM(221), SITE(147090)); f16718(t235676, 2.4, 0.1, 2.5, 58.0, get(e_99552, NM(193), SITE(147091)), undefined, D11_99540); });
}
if (equal(get(q2_99541, NM(83), SITE(147092)), TX(273))) {
{ Box* i_99553 = box(Value(0.0));
for (bool t235677 = false;; t235677 = true) { if (t235677) { i_99553 = box(i_99553->v); (i_99553->v = Value((num(i_99553->v) + 1.0)));
 } if (!less(i_99553->v, Value(6.0), 0)) break;
(void)({ Value t235678 = add(TX(13890), i_99553->v); f16718(t235678, 12.0, 0.0, 3.2, 13.0, Value(function(w16719, "", 1, {Value(reinterpret_cast<uint64_t>(i_99553), 0)}, 2)), Value(true), D11_99540); });
} }
}

(void)f16718(TX(13891), 6.4, 0.0, 1.05, 44.0, f16720(6.4, 1.05, ({ const Value t235679 = get(q2_99541, NM(91), SITE(147093)); invoke(t235679, NM(1689), SITE(147094), nullptr, uint32_t(0)); }), undefined), undefined, D11_99540);
(void)f16718(TX(13892), 3.6, 0.0, 0.52, 60.0, f16720(3.6, 0.52, (truthy(get(q2_99541, NM(271), SITE(147095))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99540);
(void)({ const Value t235680 = get(q2_99541, NM(1710), SITE(147096)); ({ const Value t235681[] = {Value(function(w16722, "", 2, {D11_99540}, 2))}; invoke(t235680, NM(21), SITE(147097), t235681, uint32_t(1)); }); });
return D11_99540;
}
// between4 138792
Value w16822(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99857 = c[0]; Value b_99858 = c[1]; 
return add(a2_99857, Value(({ double t236142 = (num(b_99858) - num(a2_99857)); (t236142 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); })));
}
// function 139803
Value w16854(const Call& c) { (void)c;   const Value m3_100026 = c.fn->held_()[0]; const Value a2_100027 = c.fn->held_()[1]; const Value b_100028 = c.fn->held_()[2];  Value q2_100032 = c[0]; 
return Value((less(({ Value t236672 = get(m3_100026, NM(103), SITE(147785)); add(t236672, element(q2_100032, 0.0)); }), a2_100027, 3) && less(({ Value t236673 = get(m3_100026, NM(103), SITE(147786)); add(t236673, element(q2_100032, 0.0)); }), b_100028, 0)));
}
// free4 142377
Value w17153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_101587 = c.fn->held_()[0]; const Value tun_101583 = c.fn->held_()[1]; const Value bri_101584 = c.fn->held_()[2];  Value X_101600 = c[0]; Value r4_101601 = c[1]; 
return Value(((!truthy(({ const Value t239922 = get(self, NM(606), SITE(150534)); !truthy(t239922) ? t239922 : ({ const Value t239921 = ({ const Value t239918[] = {w_101587, X_101600}; call(G.domeAt_3607, undefined, t239918, uint32_t(2)); }); truthy(t239921) ? t239921 : lengthOf(({ const Value t239919 = get(self, NM(606), SITE(150535)); ({ const Value t239920[] = {Value((num(X_101600) - num(r4_101601))), add(X_101600, r4_101601)}; invoke(t239919, NM(1815), SITE(150536), t239920, uint32_t(2)); }); }), SITE(150537)); }); })) && !truthy(({ const Value t239923 = tun_101583; ({ const Value t239924[] = {Value(function(w17154, "", 1, {X_101600, r4_101601}, 2))}; invoke(t239923, NM(73), SITE(150538), t239924, uint32_t(1)); }); }))) && !truthy(({ const Value t239925 = bri_101584; ({ const Value t239926[] = {Value(function(w17155, "", 1, {X_101600, r4_101601}, 2))}; invoke(t239925, NM(73), SITE(150539), t239926, uint32_t(1)); }); }))));
}
// function 142478
Value w17167(const Call& c) { (void)c;     Value i_101673 = c[0]; 
return Value((equal(get(i_101673, NM(83), SITE(150630)), TX(492)) && !truthy(get(i_101673, NM(484), SITE(150631)))));
}
// function 142579
Value w17183(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101686 = c.fn->held_()[0];  Value p2_101737 = c[0]; Value o_101738 = c[1]; Value X_101739 = c[2]; 
return ({ const Value t240437 = self; ({ const Value t240438[] = {p2_101737, get(i_101686, NM(271), SITE(151235)), Value(std::fabs(num(o_101738))), X_101739}; invoke(t240437, NM(1264), SITE(151236), t240438, uint32_t(4)); }); });
}
// hi 143526
double f17271(Value e_102395) { 
return ({ Value t241847 = get(e_102395, NM(856), SITE(152753)); (num(t241847) / num(get(e_102395, NM(542), SITE(152754)))); });
}
// function 143541
Value w17272(const Call& c) { (void)c;   const Value gl_102372 = c.fn->held_()[0];   
Value l_102397 = Value(array()); double n3_102398 = 14.0;
{ double i_102399 = 0.0;
for (; (i_102399 < n3_102398); (i_102399 = (i_102399 + 1.0))) {
(void)({ const Value t241849 = l_102397; ({ const Value t241850[] = {Value((i_102399 / n3_102398)), Value(0.0), Value(((i_102399 + 1.0) / n3_102398)), Value(0.0), Value(((i_102399 + 1.0) / n3_102398)), Value(1.0), Value((i_102399 / n3_102398)), Value(0.0), Value(((i_102399 + 1.0) / n3_102398)), Value(1.0), Value((i_102399 / n3_102398)), Value(1.0)}; invoke(t241849, NM(2), SITE(152755), t241850, uint32_t(12)); }); });
} }
return ({ const Value t241851 = gl_102372; ({ const Value t241852[] = {TX(12056), ({ const Value t241853[] = {l_102397}; construct(global(NM(205), SITE(152756)), t241853, uint32_t(1)); })}; invoke(t241851, NM(1889), SITE(152757), t241852, uint32_t(2)); }); });
}
// constructor 145054
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102638 = c[0]; 
(void)({ const Value t242243 = t_102638; set(self, NM(174), t242243, SITE(153018)); t242243; });
(void)({ const Value t242244 = Value(object()); set(self, NM(3549), t242244, SITE(153019)); t242244; });
(void)({ const Value t242245 = Value(array()); set(self, NM(100), t242245, SITE(153020)); t242245; });
Value c2_102639 = get(t_102638, NM(186), SITE(153021)); double w_102640 = std::floor((num(get(t_102638, NM(846), SITE(153022))) / 34.0)); double h4_102641 = std::floor((num(get(t_102638, NM(846), SITE(153023))) * 0.017)); double y_102642 = ((num(get(t_102638, NM(846), SITE(153024))) - h4_102641) - 1.0);
(void)({ const Value t242246 = c2_102639; invoke(t242246, NM(35), SITE(153025), nullptr, uint32_t(0)); });
(void)({ const Value t242247 = c2_102639; ({ const Value t242248[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242247, NM(118), SITE(153026), t242248, uint32_t(6)); }); });
(void)({ const Value t242251 = ({ const Value t242249 = global(NM(50), SITE(153027)); ({ const Value t242250[] = {G.TONES_4762}; invoke(t242249, NM(112), SITE(153028), t242250, uint32_t(1)); }); }); ({ const Value t242252[] = {Value(function(w17340, "", 2, {t_102638, Value(w_102640), c2_102639, Value(y_102642), Value(h4_102641), self}, 2))}; invoke(t242251, NM(21), SITE(153029), t242252, uint32_t(1)); }); });
(void)({ const Value t242253 = c2_102639; invoke(t242253, NM(40), SITE(153030), nullptr, uint32_t(0)); });
return self;
}
// function 145136
Value w17363(const Call& c) { (void)c;   const Value s2_102735 = c.fn->held_()[0];  Value v_102737 = c[0]; 
return Value((num(v_102737) * num(s2_102735)));
}
// turn8 145156
Value f17373(double a3_102774, Value b2_102775, Value z_102776, Value d_102767, double C7_102768, double S44_102769) { 
return listed({Value((num(d_102767) * ((26.0 + (a3_102774 * C7_102768)) + (num(b2_102775) * S44_102769)))), Value(((101.0 - (a3_102774 * S44_102769)) + (num(b2_102775) * C7_102768))), z_102776});
}
// ring7 145156
Value f17374(Value z_102777, double k_102778, Value d_102767, double C7_102768, double S44_102769) { 
return ({ const Value t242471 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t242472[] = {Value(function(w17375, "", 1, {Value(k_102778), z_102777, d_102767, Value(C7_102768), Value(S44_102769)}, 2))}; invoke(t242471, NM(16), SITE(153144), t242472, uint32_t(1)); }); });
}
// white 146382
Value w17520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103413 = c[0]; 
Value m3_103414 = ({ Value t243980; t243980 = ({ const Value t243981 = get(get(self, NM(522), SITE(154530)), NM(3575), SITE(154531)); if (t243981.none()) goto L243979; get(t243981, NM(3571), SITE(154532)); }); L243979: t243980; }); Value inn_103415 = ({ const Value t243983 = ({ const Value t243982[] = {get(self, NM(4), SITE(154533)), s2_103413}; call(G.underAt_3606, undefined, t243982, uint32_t(2)); }); !truthy(t243983) ? t243983 : m3_103414; }); Value D11_103416 = (truthy(inn_103415) ? ({ const Value t243984 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t243985[] = {Value(function(w17521, "", 1, {m3_103414}, 2))}; invoke(t243984, NM(16), SITE(154534), t243985, uint32_t(1)); }); }) : ({ const Value t243989 = ({ Value t243987; t243987 = ({ const Value t243988 = get(get(self, NM(522), SITE(154535)), NM(3575), SITE(154536)); if (t243988.none()) goto L243986; get(t243988, NM(3576), SITE(154537)); }); L243986: t243987; }); truthy(t243989) ? t243989 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103417 = Jmax(0.0, (0.46 - num(({ const Value t243990 = global(NM(14), SITE(154538)); ({ Arr* t243991 = array(1); spread(t243991, D11_103416); const Value t243991r = invoke(t243990, NM(130), SITE(154539), t243991->a, uint32_t(t243991->n)); keep(t243991); t243991r; }); }))));
return listed({add(element(D11_103416, 0.0), Value(d_103417)), add(element(D11_103416, 1.0), Value((d_103417 * 0.86))), add(element(D11_103416, 2.0), Value((d_103417 * 0.68)))});
}
// keep 149908
Value w17804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105175 = c[0]; Value a2_105176 = c[1]; Value b_105177 = c[2]; Value under13_105178 = c[3]; 
(void)({ const Value t248717 = get(a2_105176, NM(29), SITE(158652)); set(to2_105175, NM(29), t248717, SITE(158653)); t248717; });
(void)({ const Value t248718 = get(a2_105176, NM(42), SITE(158654)); set(to2_105175, NM(42), t248718, SITE(158655)); t248718; });
Value c2_105179 = ({ const Value t248719[] = {to2_105175}; call(G.blank2_4962, undefined, t248719, uint32_t(1)); });
(void)({ const Value t248720 = c2_105179; ({ const Value t248721[] = {a2_105176, Value(0.0), Value(0.0)}; invoke(t248720, NM(47), SITE(158656), t248721, uint32_t(3)); }); });
if ((less(under13_105178, Value(0.004), 1) && ({ Value t248722 = get(b_105177, NM(29), SITE(158657)); equal(t248722, get(a2_105176, NM(29), SITE(158658))); }))) {
{
(void)({ const Value t248723 = under13_105178; set(c2_105179, NM(30), t248723, SITE(158659)); t248723; });
(void)({ const Value t248724 = c2_105179; ({ const Value t248725[] = {b_105177, Value(0.0), Value(0.0)}; invoke(t248724, NM(47), SITE(158660), t248725, uint32_t(3)); }); });
(void)({ const double t248726 = 1.0; set(c2_105179, NM(30), Value(t248726), SITE(158661)); t248726; });
}
}
(void)({ const Value t248727 = c2_105179; invoke(t248727, NM(40), SITE(158662), nullptr, uint32_t(0)); });
return undefined;
}
// mix12 151086
Value w17881(const Call& c) { (void)c;     Value a2_105793 = c[0]; Value b_105794 = c[1]; Value f3_105795 = c[2]; 
return add(a2_105793, Value(((num(b_105794) - num(a2_105793)) * num(f3_105795))));
}
// options 151976
Value w17949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106028 = c[0]; 
if (({ Value t250680 = get(o_106028, NM(702), SITE(160205)); !equal(t250680, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t250681 = get(o_106028, NM(702), SITE(160206)); set(self, NM(702), t250681, SITE(160207)); t250681; });
if (!truthy(get(self, NM(702), SITE(160208)))) {
(void)({ const Value t250682 = self; invoke(t250682, NM(1757), SITE(160209), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// stripes 152549
Value w17997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106304 = c[0]; Value s2_106305 = c[1]; Value o_106306 = c[2]; 
bool bike3_106307 = equal(get(self, NM(83), SITE(161153)), TX(772));
return made(SHAPE(2473), {get(self, NM(1971), SITE(161154)), s2_106305, o_106306, ({ const Value t251834 = get(t_106304, NM(3795), SITE(161155)); truthy(t251834) ? t251834 : Value(1.0); }), Value(bike3_106307)});
}
// card 154281
Value w18096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107287 = c[0]; Value key7_107288 = c[1]; Value W9_107289 = c[2]; Value H7_107290 = c[3]; Value m3_107291 = c[4]; Value draw5_107292 = c[5]; Value p_107293 = c[6]; Value lit8_107294 = c[7]; Value over25_107295 = c[8]; 
Value gl_107296 = get(A3_107287, NM(522), SITE(163568)); Value g_107297 = get(gl_107296, NM(127), SITE(163569)); Value o_107298 = ({ const Value t254513 = ({ const Value t254516 = A3_107287; Value t254515 = get(t254516, NM(2796), SITE(163570)); if (!truthy(t254515)) { t254515 = Value(object()); set(t254516, NM(2796), t254515, SITE(163571)); } t254515; }); const Value t254514 = key7_107288; Value t254512 = element(t254513, t254514); if (!truthy(t254512)) { t254512 = made(SHAPE(2484), {({ const Value t254517 = gl_107296; ({ const Value t254518[] = {W9_107289, H7_107290}; invoke(t254517, NM(1434), SITE(163572), t254518, uint32_t(2)); }); }), ({ const Value t254523 = ({ const Value t254519 = global(NM(50), SITE(163573)); ({ const Value t254520[] = {({ const Value t254521 = global(NM(5), SITE(163574)); ({ const Value t254522[] = {TX(19)}; invoke(t254521, NM(41), SITE(163575), t254522, uint32_t(1)); }); }), made(SHAPE(726), {W9_107289, H7_107290})}; invoke(t254519, NM(55), SITE(163576), t254520, uint32_t(2)); }); }); ({ const Value t254524[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t254523, NM(43), SITE(163577), t254524, uint32_t(2)); }); }), Value(0.0)}); put(t254513, t254514, t254512); } t254512; });
if ((Jmod(({ const Value t254525 = o_107298; const double t254527 = num(get(t254525, NM(126), SITE(163578))); const double t254528 = (t254527 + 1.0); set(t254525, NM(126), Value(t254528), SITE(163579)); t254527; }), 2.0) == 0.0)) {
{
(void)({ const Value t254529 = get(o_107298, NM(186), SITE(163580)); ({ const Value t254530[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254529, NM(118), SITE(163581), t254530, uint32_t(6)); }); });
(void)({ const Value t254531 = get(o_107298, NM(186), SITE(163582)); ({ const Value t254532[] = {Value(0.0), Value(0.0), W9_107289, H7_107290}; invoke(t254531, NM(1927), SITE(163583), t254532, uint32_t(4)); }); });
(void)({ const Value t254533[] = {get(o_107298, NM(186), SITE(163584))}; call(draw5_107292, undefined, t254533, uint32_t(1)); });
(void)({ const Value t254534 = gl_107296; ({ const Value t254535[] = {get(o_107298, NM(174), SITE(163585)), get(get(o_107298, NM(186), SITE(163586)), NM(1618), SITE(163587))}; invoke(t254534, NM(204), SITE(163588), t254535, uint32_t(2)); }); });
}
}
Value e_107299 = get(A3_107287, NM(287), SITE(163589)); double x_107300 = ({ Value t254536 = element(p_107293, 0.0); (num(t254536) - num(element(e_107299, 0.0))); }); double y_107301 = ({ Value t254537 = element(p_107293, 1.0); (num(t254537) - num(element(e_107299, 1.0))); }); double z_107302 = ({ Value t254538 = element(p_107293, 2.0); (num(t254538) - num(element(e_107299, 2.0))); }); double deep4_107303 = ({ double t254539 = (x_107300 * num(element(get(A3_107287, NM(1822), SITE(163590)), 0.0))); (t254539 + (z_107302 * num(element(get(A3_107287, NM(1822), SITE(163591)), 2.0)))); });
if ((deep4_107303 < 0.3)) {
return undefined;
}
double far8_107304 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107303))); Value X_107305 = get(A3_107287, NM(1591), SITE(163592)); double w_107306 = ((num(W9_107289) / num(m3_107291)) / 2.0); double h4_107307 = (num(H7_107290) / num(m3_107291)); Value l_107308 = ({ const Value t254541 = self; Value t254540 = get(t254541, NM(3825), SITE(163593)); if (!truthy(t254540)) { t254540 = ({ const Value t254542[] = {Value(30.0)}; construct(global(NM(205), SITE(163595)), t254542, uint32_t(1)); }); set(t254541, NM(3825), t254540, SITE(163594)); } t254540; });
double j_107309 = 0.0;
for (Walk t254543(G.CORN3_5095); t254543.next();) { const Value t254544 = listOf(t254543.now()); Value u_107310 = element(t254544, 0.0); Value v_107311 = element(t254544, 1.0);
{
double s2_107312 = (less(v_107311, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254547 = ({ const double t254545 = j_107309; j_107309 = (t254545 + 1.0); t254545; }); ({ const double t254546 = ((x_107300 + ((num(element(X_107305, 0.0)) * num(u_107310)) * w_107306)) * far8_107304); put(l_107308, Value(t254547), Value(t254546)); t254546; }); });
(void)({ const double t254549 = ((y_107301 + (s2_107312 * h4_107307)) * far8_107304); put(l_107308, Value(({ const double t254548 = j_107309; j_107309 = (t254548 + 1.0); t254548; })), Value(t254549)); t254549; });
(void)({ double t254552 = ({ const double t254550 = j_107309; j_107309 = (t254550 + 1.0); t254550; }); ({ const double t254551 = ((z_107302 + ((num(element(X_107305, 2.0)) * num(u_107310)) * w_107306)) * far8_107304); put(l_107308, Value(t254552), Value(t254551)); t254551; }); });
(void)({ double t254555 = ({ const double t254553 = j_107309; j_107309 = (t254553 + 1.0); t254553; }); ({ const double t254554 = (0.5 + (num(u_107310) * 0.5)); put(l_107308, Value(t254555), Value(t254554)); t254554; }); });
(void)({ const double t254557 = (1.0 - s2_107312); put(l_107308, Value(({ const double t254556 = j_107309; j_107309 = (t254556 + 1.0); t254556; })), Value(t254557)); t254557; });
}
}
(void)({ const Value t254558 = g_107297; ({ const Value t254559[] = {get(g_107297, NM(1825), SITE(163596))}; invoke(t254558, NM(1826), SITE(163597), t254559, uint32_t(1)); }); });
(void)({ const Value t254560 = g_107297; ({ const Value t254561[] = {Value(false)}; invoke(t254560, NM(1827), SITE(163598), t254561, uint32_t(1)); }); });
if (truthy(over25_107295)) {
(void)({ const Value t254562 = g_107297; ({ const Value t254563[] = {get(g_107297, NM(3530), SITE(163599))}; invoke(t254562, NM(1983), SITE(163600), t254563, uint32_t(1)); }); });
}
(void)({ const Value t254564 = gl_107296; ({ const Value t254565[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107294) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t254566 = lit8_107294; truthy(t254566) ? t254566 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t254564, NM(839), SITE(163601), t254565, uint32_t(2)); }); });
(void)({ const Value t254567 = g_107297; ({ const Value t254568[] = {element(get(get(get(get(gl_107296, NM(124), SITE(163602)), NM(1820), SITE(163603)), NM(125), SITE(163604)), NM(169), SITE(163605)), 0.0), Value(0.0), Value(0.0)}; invoke(t254567, NM(3826), SITE(163606), t254568, uint32_t(3)); }); });
(void)({ const Value t254569 = g_107297; ({ const Value t254570[] = {element(get(get(get(get(gl_107296, NM(124), SITE(163607)), NM(1820), SITE(163608)), NM(125), SITE(163609)), NM(81), SITE(163610)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254569, NM(1828), SITE(163611), t254570, uint32_t(4)); }); });
(void)({ const Value t254571 = gl_107296; ({ const Value t254572[] = {get(o_107298, NM(174), SITE(163612))}; invoke(t254571, NM(1128), SITE(163613), t254572, uint32_t(1)); }); });
(void)({ const Value t254573 = gl_107296; ({ const Value t254574[] = {TX(2617), l_107308, Value(30.0)}; invoke(t254573, NM(1015), SITE(163614), t254574, uint32_t(3)); }); });
(void)({ const Value t254575 = g_107297; ({ const Value t254576[] = {Value(true)}; invoke(t254575, NM(1827), SITE(163615), t254576, uint32_t(1)); }); });
if (truthy(over25_107295)) {
(void)({ const Value t254577 = g_107297; ({ const Value t254578[] = {get(g_107297, NM(3530), SITE(163616))}; invoke(t254577, NM(1826), SITE(163617), t254578, uint32_t(1)); }); });
}
return undefined;
}
// constructor 154477
Value w18108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107344 = c[0]; 
(void)({ const Value t254630 = tour2_107344; set(self, NM(174), t254630, SITE(163669)); t254630; });
(void)({ const Value t254631 = null; set(self, NM(1502), t254631, SITE(163670)); t254631; });
(void)({ const double t254632 = 0.0; set(self, NM(152), Value(t254632), SITE(163671)); t254632; });
(void)({ const Value t254634 = ({ const Value t254633[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t254633, uint32_t(2)); }); set(self, NM(746), t254634, SITE(163672)); t254634; });
(void)({ const double t254635 = 0.0; set(self, NM(1286), Value(t254635), SITE(163673)); t254635; });
(void)({ const double t254636 = 0.0; set(self, NM(1683), Value(t254636), SITE(163674)); t254636; });
(void)({ const Value t254637 = construct(G.Cab_4981, nullptr, uint32_t(0)); set(self, NM(1573), t254637, SITE(163675)); t254637; });
(void)({ const Value t254638 = construct(G.Glass2_4991, nullptr, uint32_t(0)); set(self, NM(228), t254638, SITE(163676)); t254638; });
(void)({ const double t254639 = 0.0; set(self, NM(654), Value(t254639), SITE(163677)); t254639; });
return self;
}
// side 156044
Value w18286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257021 = c[0]; if (t257021.undef()) t257021 = ({ const Value t257022 = get(self, NM(476), SITE(166124)); ({ const Value t257023[] = {TX(14253)}; invoke(t257022, NM(2575), SITE(166125), t257023, uint32_t(1)); }); }); Value el2_108020 = t257021; Value t257024 = c[1]; if (t257024.undef()) t257024 = get(self, NM(495), SITE(166126)); Value i_108021 = t257024; 
Value p_108022 = ({ const Value t257025 = el2_108020; !truthy(t257025) ? t257025 : f5403(el2_108020, i_108021, made(SHAPE(2527), {Value(50.0), Value(true), Value(function(w18287, "again", 0, {self}, 2))})); });
if (!truthy(p_108022)) {
return undefined;
}
const Value t257026 = p_108022; needObject(t257026); Value x_108023 = get(t257026, NM(7), SITE(166127)); Value k_108024 = get(t257026, NM(152), SITE(166128)); Value w_108025 = get(t257026, NM(4), SITE(166129)); Value h4_108026 = get(t257026, NM(140), SITE(166130)); Value a2_108027 = get(t257026, NM(60), SITE(166131)); Value q2_108028 = get(t257026, NM(806), SITE(166132)); Value l_108029 = get(t257026, NM(117), SITE(166133)); double x02_108030 = ({ double t257027 = ((num(w_108025) - ((num(q2_108028) - num(l_108029)) * num(k_108024))) / 2.0); (t257027 - (num(l_108029) * num(k_108024))); }); double y_108031 = (num(h4_108026) - 19.0); bool ft_108032 = less(get(G.U_21, NM(152), SITE(166134)), Value(1.0), 0);
(void)({ const Value t257028 = get(G.C_30, NM(1621), SITE(166135)); set(x_108023, NM(289), t257028, SITE(166136)); t257028; });
double A3_108034 = (x02_108030 + (num(get(element(get(a2_108027, NM(236), SITE(166137)), 0.0), NM(7), SITE(166138))) * num(k_108024))); double B14_108035 = (x02_108030 + (num(get(({ Value t257029 = get(a2_108027, NM(236), SITE(166139)); element(t257029, (num(lengthOf(get(a2_108027, NM(236), SITE(166140)), SITE(166141))) - 1.0)); }), NM(7), SITE(166142))) * num(k_108024)));
(void)({ const double t257030 = 1.0; set(x_108023, NM(290), Value(t257030), SITE(166143)); t257030; });
if ((B14_108035 > A3_108034)) {
{
(void)({ const Value t257031 = x_108023; invoke(t257031, NM(119), SITE(166144), nullptr, uint32_t(0)); });
for (Walk t257032(listed({Value(A3_108034), Value(B14_108035)})); t257032.next();) { Value p2_108040 = t257032.now();
{
(void)({ const Value t257033 = x_108023; ({ const Value t257034[] = {p2_108040, Value((y_108031 + 3.0))}; invoke(t257033, NM(326), SITE(166145), t257034, uint32_t(2)); }); });
(void)({ const Value t257035 = x_108023; ({ const Value t257036[] = {p2_108040, Value((y_108031 + 14.0))}; invoke(t257035, NM(276), SITE(166146), t257036, uint32_t(2)); }); });
}
}
(void)({ const Value t257037 = x_108023; ({ const Value t257038[] = {Value(A3_108034), Value((y_108031 + 9.0))}; invoke(t257037, NM(326), SITE(166147), t257038, uint32_t(2)); }); });
(void)({ const Value t257039 = x_108023; ({ const Value t257040[] = {Value(B14_108035), Value((y_108031 + 9.0))}; invoke(t257039, NM(276), SITE(166148), t257040, uint32_t(2)); }); });
(void)({ const Value t257041 = x_108023; invoke(t257041, NM(291), SITE(166149), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257043 = ({ const Value t257042[] = {Value(12.0)}; call(G.F_31, undefined, t257042, uint32_t(1)); }); set(x_108023, NM(26), t257043, SITE(166150)); t257043; });
(void)({ const Value t257044 = TX(11); set(x_108023, NM(31), t257044, SITE(166151)); t257044; });
Value s2_108036 = f18288(({ const Value t257048 = ({ const Value t257045[] = {i_108021}; call(G.base8_5124, undefined, t257045, uint32_t(1)); }); truthy(t257048) ? t257048 : Value(std::fabs(({ Value t257047 = get(({ Value t257046 = get(a2_108027, NM(236), SITE(166152)); element(t257046, (num(lengthOf(get(a2_108027, NM(236), SITE(166153)), SITE(166154))) - 1.0)); }), NM(7), SITE(166155)); (num(t257047) - num(get(element(get(a2_108027, NM(236), SITE(166156)), 0.0), NM(7), SITE(166157)))); }))); }), ft_108032); Value tw_108037 = add(get(({ const Value t257049 = x_108023; ({ const Value t257050[] = {s2_108036}; invoke(t257049, NM(28), SITE(166158), t257050, uint32_t(1)); }); }), NM(29), SITE(166159)), Value(10.0));
if ((B14_108035 > A3_108034)) {
{
(void)({ const Value t257051 = x_108023; ({ const Value t257052[] = {Value((((A3_108034 + B14_108035) / 2.0) - (num(tw_108037) / 2.0))), Value((y_108031 + 2.0)), tw_108037, Value(15.0)}; invoke(t257051, NM(1927), SITE(166160), t257052, uint32_t(4)); }); });
(void)({ const Value t257053 = get(G.C_30, NM(215), SITE(166161)); set(x_108023, NM(27), t257053, SITE(166162)); t257053; });
(void)({ const Value t257054 = x_108023; ({ const Value t257055[] = {s2_108036, Value(((A3_108034 + B14_108035) / 2.0)), Value((y_108031 + 13.0))}; invoke(t257054, NM(33), SITE(166163), t257055, uint32_t(3)); }); });
}
}
(void)({ const Value t257056 = get(G.C_30, NM(215), SITE(166164)); set(x_108023, NM(27), t257056, SITE(166165)); t257056; });
(void)({ const Value t257057 = TX(9); set(x_108023, NM(31), t257057, SITE(166166)); t257057; });
(void)({ const Value t257058 = x_108023; ({ const Value t257059[] = {glue({f18288(({ const Value t257061 = ({ const Value t257060[] = {i_108021}; call(G.long_5123, undefined, t257060, uint32_t(1)); }); truthy(t257061) ? t257061 : lengthOf(a2_108027, SITE(166167)); }), ft_108032), TX(14254)}), Value((num(w_108025) - 4.0)), Value(12.0)}; invoke(t257058, NM(33), SITE(166168), t257059, uint32_t(3)); }); });
(void)({ const Value t257062 = TX(13); set(x_108023, NM(31), t257062, SITE(166169)); t257062; });
Value c2_108038 = element(get(get(self, NM(3849), SITE(166170)), NM(1508), SITE(166171)), i_108021);
if (truthy(get(c2_108038, NM(678), SITE(166172)))) {
(void)({ const Value t257063 = x_108023; ({ const Value t257064[] = {get(c2_108038, NM(678), SITE(166173)), Value(4.0), Value(12.0)}; invoke(t257063, NM(33), SITE(166174), t257064, uint32_t(3)); }); });
}
return undefined;
}
// note2 158251
Value f18471(Value t_108805) { 
return glue({TX(14334), t_108805, TX(2964)});
}
// btn 158274
Value f18477(Value v_108834, Value t_108835, Value main_108836) { 
return glue({TX(14331), (truthy(main_108836) ? TX(14332) : TX(2)), TX(14333), v_108834, TX(5097), t_108835, TX(5149)});
}
// ctxOk 159259
Value w18575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t260685; t260685 = ({ const Value t260686 = get(self, NM(140), SITE(169817)); if (t260686.none()) goto L260684; get(t260686, NM(2205), SITE(169818)); }); L260684: t260685; })) && !equal(get(get(get(self, NM(140), SITE(169819)), NM(2205), SITE(169820)), NM(777), SITE(169821)), TX(4861))));
}
// function 159543
Value w18641(const Call& c) { Globals& G = *now_; (void)c;     Value e_109277 = c[0]; 
return Value(({ double t261354 = ({ Value t261351 = ({ const Value t261348[] = {e_109277, TX(2104), TX(2105), TX(11887)}; call(G.at16_5324, undefined, t261348, uint32_t(4)); }); (num(t261351) * num(({ const Value t261349 = e_109277; ({ const Value t261350[] = {Value((-1.0)), Value(4.0)}; invoke(t261349, NM(651), SITE(170326), t261350, uint32_t(2)); }); }))); }); (t261354 * (0.5 + (0.5 * num(({ const Value t261352 = e_109277; ({ const Value t261353[] = {Value(20.0), Value(190.0)}; invoke(t261352, NM(678), SITE(170327), t261353, uint32_t(2)); }); }))))); }));
}
// function 159545
Value w18643(const Call& c) { Globals& G = *now_; (void)c;     Value e_109279 = c[0]; 
return Value(({ double t261371 = ({ double t261369 = ({ double t261367 = ({ Value t261364 = ({ const Value t261362[] = {e_109279, TX(11888), TX(11889)}; call(G.at16_5324, undefined, t261362, uint32_t(3)); }); (num(t261364) * num(({ Value t261363 = get(e_109279, NM(607), SITE(170332)); add(t261363, Value((0.7 * num(get(e_109279, NM(426), SITE(170333)))))); }))); }); (t261367 * num(({ const Value t261365 = e_109279; ({ const Value t261366[] = {Value(80.0), Value(235.0)}; invoke(t261365, NM(678), SITE(170334), t261366, uint32_t(2)); }); }))); }); (t261369 * num(({ const Value t261368[] = {get(e_109279, NM(490), SITE(170335)), Value(10.0), Value(16.0)}; call(G.up3_5322, undefined, t261368, uint32_t(3)); }))); }); (t261371 * (truthy(({ const bool t261370 = equal(get(e_109279, NM(650), SITE(170336)), TX(11888)); t261370 ? Value(t261370) : get(e_109279, NM(1441), SITE(170337)); })) ? 1.0 : 0.0)); }));
}
// function 159590
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value e_109321 = c[0]; 
return Value((({ Value t261657 = ({ Value t261654 = ({ const Value t261652[] = {e_109321, TX(14451), TX(13078)}; call(G.at16_5324, undefined, t261652, uint32_t(3)); }); add(t261654, Value((0.4 * num(({ const Value t261653[] = {e_109321, TX(13074), TX(14456), TX(14452)}; call(G.at16_5324, undefined, t261653, uint32_t(4)); }))))); }); (num(t261657) * num(({ Value t261656 = ({ double t261655 = (0.6 * num(get(e_109321, NM(576), SITE(170468)))); add(Value(t261655), get(e_109321, NM(426), SITE(170469))); }); add(t261656, Value((0.5 * num(get(e_109321, NM(607), SITE(170470)))))); }))); }) * 0.7));
}
// function 159604
Value w18697(const Call& c) { (void)c;     Value e_109333 = c[0]; 
return Value((({ Value t261724 = ({ const Value t261720 = e_109333; ({ const Value t261721[] = {TX(3653), TX(34), TX(628)}; invoke(t261720, NM(81), SITE(170509), t261721, uint32_t(3)); }); }); (num(t261724) * num(({ const Value t261722 = e_109333; ({ const Value t261723[] = {Value((-3.0)), Value(2.0)}; invoke(t261722, NM(651), SITE(170510), t261723, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159633
Value w18724(const Call& c) { (void)c;     Value e_109360 = c[0]; 
return Value(({ double t261914 = ({ Value t261911 = ({ const Value t261909 = e_109360; ({ const Value t261910[] = {TX(646)}; invoke(t261909, NM(81), SITE(170598), t261910, uint32_t(1)); }); }); (num(t261911) * (equal(get(e_109360, NM(650), SITE(170599)), TX(2273)) ? 0.4 : 1.0)); }); (t261914 * num(({ const Value t261912 = e_109360; ({ const Value t261913[] = {Value((-4.0)), Value(1.0)}; invoke(t261912, NM(651), SITE(170600), t261913, uint32_t(2)); }); }))); }));
}
// function 159645
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109371 = c[0]; 
return Value(({ double t262005 = ({ Value t262001 = get(e_109371, NM(1743), SITE(170632)); (num(t262001) * (1.0 - num(({ const Value t262000[] = {get(e_109371, NM(490), SITE(170633)), Value((-7.0)), Value((-3.0))}; call(G.up3_5322, undefined, t262000, uint32_t(3)); })))); }); (t262005 * num(({ Value t262004 = ({ Value t262003 = ({ double t262002 = (0.4 * num(get(e_109371, NM(576), SITE(170634)))); add(Value(t262002), get(e_109371, NM(426), SITE(170635))); }); add(t262003, get(e_109371, NM(607), SITE(170636))); }); add(t262004, get(e_109371, NM(4061), SITE(170637))); }))); }));
}
// function 159742
Value w18819(const Call& c) { (void)c;     Value e_109458 = c[0]; 
return Value(1.0);
}
// function 159829
Value w18858(const Call& c) { (void)c;     Value e_109502 = c[0]; 
return Value(({ double t262756 = ({ double t262755 = ({ Value t262752 = ({ const Value t262748 = e_109502; ({ const Value t262749[] = {TX(2054), TX(179)}; invoke(t262748, NM(81), SITE(170986), t262749, uint32_t(2)); }); }); (num(t262752) * num(({ const Value t262750 = e_109502; ({ const Value t262751[] = {Value(4.0), Value(9.0)}; invoke(t262750, NM(651), SITE(170987), t262751, uint32_t(2)); }); }))); }); (t262755 * num(({ const Value t262753 = e_109502; ({ const Value t262754[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t262753, NM(678), SITE(170988), t262754, uint32_t(3)); }); }))); }); (t262756 * (truthy(get(e_109502, NM(4063), SITE(170989))) ? 0.0 : 0.55)); }));
}
// function 159857
Value w18883(const Call& c) { (void)c;     Value e_109527 = c[0]; 
return Value(({ Value t262930 = ({ const Value t262926 = e_109527; ({ const Value t262927[] = {TX(24), TX(2100), TX(13074), TX(2054), TX(179)}; invoke(t262926, NM(81), SITE(171083), t262927, uint32_t(5)); }); }); (num(t262930) * ({ double t262929 = ({ double t262928 = (num(get(e_109527, NM(4061), SITE(171084))) * 1.6); (t262928 + (num(get(e_109527, NM(426), SITE(171085))) * 1.3)); }); (t262929 + (0.2 * num(get(e_109527, NM(576), SITE(171086))))); })); }));
}
// function 160307
Value w19019(const Call& c) { (void)c;   const Value v_109791 = c.fn->held_()[0];  Value r4_109794 = c[0]; 
return Value(equal(get(r4_109794, NM(296), SITE(172103)), v_109791));
}
// function 161182
Value w19121(const Call& c) { (void)c;   const Value c2_110170 = c.fn->held_()[0]; const Value b_110171 = c.fn->held_()[1];  Value ok2_110172 = c[0]; Value no_110173 = c[1]; 
Value p_110174 = ({ const Value t265639 = c2_110170; ({ const Value t265640[] = {({ const Value t265641 = b_110171; ({ const Value t265642[] = {Value(0.0)}; invoke(t265641, NM(74), SITE(173422), t265642, uint32_t(1)); }); }), ok2_110172, no_110173}; invoke(t265639, NM(4044), SITE(173423), t265640, uint32_t(3)); }); });
(void)({ Value t265644; t265644 = ({ const Value t265645 = p_110174; if (t265645.none()) goto L265643; const Value t265646 = get(t265645, NM(1332), SITE(173424)); if (t265646.none()) goto L265643; ({ const Value t265647[] = {ok2_110172, no_110173}; call(t265646, t265645, t265647, uint32_t(2)); }); }); L265643: t265644; });
return undefined;
}
// load 161791
static Sleeper g19172(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2178), SITE(174283)))) {
co_return undefined;
}
(void)({ const bool t266517 = true; set(self, NM(2178), Value(t266517), SITE(174284)); t266517; });
{ bool t266520 = false; Value t266519; try {
const Value t266524 = (co_await Wait{({ const Value t266523 = (co_await Wait{({ const Value t266521[] = {({ const Value t266522[] = {TX(14523), TX(13947)}; construct(global(NM(3559), SITE(174286)), t266522, uint32_t(2)); })}; call(global(NM(1321), SITE(174285)), undefined, t266521, uint32_t(1)); })}); invoke(t266523, NM(1329), SITE(174287), nullptr, uint32_t(0)); })}); needObject(t266524); Value m3_110441 = get(t266524, NM(2541), SITE(174288)); Value t266525 = get(t266524, NM(2542), SITE(174289)); if (t266525.undef()) t266525 = Value(object()); Value r4_110442 = t266525; Value songs_110443 = ({ const Value t266528 = ({ const Value t266526 = global(NM(50), SITE(174290)); ({ const Value t266527[] = {G.SONGS_5371}; invoke(t266526, NM(71), SITE(174291), t266527, uint32_t(1)); }); }); ({ const Value t266529[] = {Value(function(w19173, "", 1, {m3_110441}, 2))}; invoke(t266528, NM(206), SITE(174292), t266529, uint32_t(1)); }); });
Box* at19_110444 = box(Value(0.0));
(void)({ const Value t266536 = ({ const Value t266534 = f5450(songs_110443, ({ const Value t266532 = ({ const Value t266530 = global(NM(50), SITE(174293)); ({ const Value t266531[] = {G.LINES6_5372}; invoke(t266530, NM(112), SITE(174294), t266531, uint32_t(1)); }); }); ({ const Value t266533[] = {Value(function(w19176, "", 1, {r4_110442}, 2))}; invoke(t266532, NM(70), SITE(174295), t266533, uint32_t(1)); }); }), undefined); ({ const Value t266535[] = {Value(function(w19177, "", 1, {Value(reinterpret_cast<uint64_t>(at19_110444), 0), r4_110442, m3_110441}, 2))}; invoke(t266534, NM(16), SITE(174296), t266535, uint32_t(1)); }); }); set(self, NM(100), t266536, SITE(174297)); t266536; });
(void)({ const Value t266537 = at19_110444->v; set(self, NM(292), t266537, SITE(174298)); t266537; });
}
 catch (Thrown& t266518) { t266520 = true; t266519 = t266518.v; } if (t266520) { 
(void)({ const bool t266538 = false; set(self, NM(2178), Value(t266538), SITE(174299)); t266538; });
(void)({ const Value t266540 = add(({ const Value t266539 = self; invoke(t266539, NM(2212), SITE(174300), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266540, SITE(174301)); t266540; });
} }
co_return undefined;
}
Value w19172(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19172(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162262
Value w19275(const Call& c) { (void)c;     Value c2_110733 = c[0]; 
return (equal(Value(kindOf(c2_110733)), TX(1960)) ? c2_110733 : get(c2_110733, NM(80), SITE(174973)));
}
// nm 162988
double f19342(Value kw_111056, Value r4_111057) { 
return (((num(kw_111056) * 30000.0) / M_PI) / num(r4_111057));
}
// site 163695
Value w19392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t269321 = c[0]; if (t269321.undef()) t269321 = null; Value id_111329 = t269321; 
if (equal(({ const Value t269322 = get(self, NM(4166), SITE(176607)); !t269322.none() ? t269322 : null; }), id_111329)) {
return undefined;
}
(void)({ const Value t269323 = id_111329; set(self, NM(4166), t269323, SITE(176608)); t269323; });
(void)({ const Value t269324 = null; set(self, NM(500), t269324, SITE(176609)); t269324; });
return undefined;
}
// function 164078
Value w19458(const Call& c) { (void)c;   const Value L5_111607 = c.fn->held_()[0]; const Value q__111636 = c.fn->held_()[1];  Value p_111671 = c[0]; 
return ({ const Value t270147 = ({ const Value t270145 = L5_111607; ({ const Value t270146[] = {p_111671}; invoke(t270145, NM(193), SITE(177312), t270146, uint32_t(1)); }); }); ({ const Value t270148[] = {q__111636}; invoke(t270147, NM(16), SITE(177313), t270148, uint32_t(1)); }); });
}
// thin 164522
Value w19509(const Call& c) { (void)c;     Value x_111972 = c[0]; 
if (truthy(get(x_111972, NM(25), SITE(177710)))) {
{
(void)({ const Value t270635 = TX(14637); set(x_111972, NM(37), t270635, SITE(177711)); t270635; });
(void)({ const double t270636 = 4.0; set(x_111972, NM(25), Value(t270636), SITE(177712)); t270636; });
}
}
return undefined;
}
// walls 165203
Value w19560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112193 = c[0]; Value mid6_112194 = c[1]; Value t271180 = c[2]; if (t271180.undef()) t271180 = Value(0.0); Value e_112195 = t271180; 
return ({ const Value t271185 = ({ const Value t271181[] = {kind3_112193, mid6_112194, ({ Value t271183; t271183 = ({ const Value t271184 = get(get(self, NM(4), SITE(178321)), NM(104), SITE(178322)); if (t271184.none()) goto L271182; get(t271184, NM(80), SITE(178323)); }); L271182: t271183; })}; call(G.solidAt_2030, undefined, t271181, uint32_t(3)); }); ({ const Value t271186[] = {Value(function(w19561, "", 1, {e_112195}, 2))}; invoke(t271185, NM(16), SITE(178324), t271186, uint32_t(1)); }); });
}
// step 165850
Value w19603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112441 = c[0]; const Value t272021 = c[1]; needObject(t272021); Value heat_112442 = get(t272021, NM(2529), SITE(179127)); Value s2_112443 = get(t272021, NM(103), SITE(179128)); Value y_112444 = get(t272021, NM(8), SITE(179129)); Value still13_112445 = get(t272021, NM(780), SITE(179130)); 
if (less(({ const Value t272022 = self; const Value t272024 = get(t272022, NM(174), SITE(179131)); const Value t272025 = add(t272024, dt_112441); set(t272022, NM(174), t272025, SITE(179132)); t272025; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t272026 = (less(get(self, NM(174), SITE(179134)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(179133))) - 0.03)); set(self, NM(174), Value(t272026), SITE(179135)); t272026; });
double n3_112446 = 0.0;
for (Walk t272027(get(get(heat_112442, NM(219), SITE(179136)), NM(1558), SITE(179137))); t272027.next();) { Value f3_112447 = t272027.now();
{
if (truthy(get(f3_112447, NM(1062), SITE(179138)))) {
continue;
}
if (({ double t272028 = n3_112446; (t272028 >= G.MOST21_5498); })) {
break;
}
double x_112448 = (num(get(f3_112447, NM(103), SITE(179139))) - num(s2_112443)); bool yes_112449 = (((!truthy(still13_112445) && !truthy(get(f3_112447, NM(143), SITE(179140)))) && less(get(f3_112447, NM(0), SITE(179141)), Value(0.0), 1)) && (std::fabs(x_112448) < G.FAR13_5499));
(void)({ const Value t272029 = self; ({ const Value t272030[] = {Value(n3_112446), Value(yes_112449), (yes_112449 ? made(SHAPE(1626), {Value(({ double t272031 = G.ID_5497; (t272031 + n3_112446); })), add(get(f3_112447, NM(495), SITE(179142)), Value(1000.0)), Value(x_112448), Value((num(get(f3_112447, NM(8), SITE(179143))) - num(y_112444))), get(f3_112447, NM(296), SITE(179144)), Value(({ double t272034 = Jround(num(get(f3_112447, NM(0), SITE(179145)))); (t272034 + (0.9 * num(({ const Value t272032[] = {({ const Value t272033 = get(f3_112447, NM(2026), SITE(179146)); truthy(t272033) ? t272033 : Value(0.0); })}; call(G.clamp4_264, undefined, t272032, uint32_t(1)); })))); }))}) : null)}; invoke(t272029, NM(844), SITE(179147), t272030, uint32_t(3)); }); });
(n3_112446 = (n3_112446 + 1.0));
}
}
{ for (; ({ double t272036 = n3_112446; (t272036 < G.MOST21_5498); }); (n3_112446 = (n3_112446 + 1.0))) {
(void)({ const Value t272037 = self; ({ const Value t272038[] = {Value(n3_112446), Value(false)}; invoke(t272037, NM(844), SITE(179148), t272038, uint32_t(2)); }); });
} }
return undefined;
}
// cross 166071
Value w19627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272250 = get(get(self, NM(3843), SITE(179356)), NM(500), SITE(179357)); ({ const Value t272251[] = {get(get(self, NM(1062), SITE(179358)), NM(103), SITE(179359))}; invoke(t272250, NM(497), SITE(179360), t272251, uint32_t(1)); }); });
}
// ground6 166323
Value w19641(const Call& c) { (void)c;     Value x_112622 = c[0]; Value t272752 = c[1]; if (t272752.undef()) t272752 = Value(0.0); Value fast_112623 = t272752; 
double a2_112624 = (0.5 + (0.5 * std::sin(({ double t272753 = (num(x_112622) * 0.113); (t272753 + (2.0 * std::sin((num(x_112622) * 0.031)))); }))));
return Value((({ double t272757 = ({ double t272755 = (0.55 * std::sin((num(x_112622) * 0.8976))); (t272755 + ((0.5 + (0.5 * a2_112624)) * std::sin(({ double t272754 = (num(x_112622) * 1.698); (t272754 + (0.8 * std::sin((num(x_112622) * 0.21)))); })))); }); (t272757 + ({ double t272756 = (((1.0 - num(fast_112623)) * 0.45) * a2_112624); (t272756 * std::sin(((num(x_112622) * 5.712) + 1.3))); })); }) * 0.55));
}
// constructor 166425
Value w19651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272907 = construct(G.Spring_5534, nullptr, uint32_t(0)); set(self, NM(116), t272907, SITE(179936)); t272907; });
(void)({ const Value t272908 = construct(G.Spring_5534, nullptr, uint32_t(0)); set(self, NM(61), t272908, SITE(179937)); t272908; });
(void)({ const Value t272909 = construct(G.Spring_5534, nullptr, uint32_t(0)); set(self, NM(174), t272909, SITE(179938)); t272909; });
(void)({ const Value t272910 = self; invoke(t272910, NM(1390), SITE(179939), nullptr, uint32_t(0)); });
return self;
}
// strike 166439
Value w19653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112671 = c[0]; Value side8_112672 = c[1]; const Value t272924 = c[2]; needObject(t272924); Value v_112673 = get(t272924, NM(296), SITE(179955)); Value t272925 = get(t272924, NM(2690), SITE(179956)); if (t272925.undef()) t272925 = Value(1.7); Value hz_112674 = t272925; Value t272926 = get(t272924, NM(435), SITE(179957)); if (t272926.undef()) t272926 = Value(2.6); Value wb_112675 = t272926; Value t272927 = get(t272924, NM(2894), SITE(179958)); if (t272927.undef()) t272927 = Value(true); Value felt_112676 = t272927; 
Value soft9_112677 = ({ const Value t272928[] = {hz_112674, Value(0.9), Value(5.0)}; call(G.clamp33_5515, undefined, t272928, uint32_t(3)); }); double g_112678 = (less(get(self, NM(2517), SITE(179959)), Value(1.0), 0) ? 0.5 : 1.0); double a2_112679 = (({ double t272933 = ({ double t272931 = ({ double t272929 = G.SINK2_5530; (t272929 * Jpow((1.7 / num(soft9_112677)), 0.45)); }); (t272931 * num(({ const Value t272930[] = {d_112671}; call(G.clamp33_5515, undefined, t272930, uint32_t(1)); }))); }); (t272933 * num(({ const Value t272932[] = {Value(std::fabs(num(v_112673)))}; call(G.force_5533, undefined, t272932, uint32_t(1)); }))); }) * g_112678);
(void)({ const double t272934 = 0.0; set(self, NM(2517), Value(t272934), SITE(179960)); t272934; });
(void)({ const Value t272936 = ({ const Value t272935[] = {Value(1.2), wb_112675}; call(G.max12_5521, undefined, t272935, uint32_t(2)); }); set(self, NM(435), t272936, SITE(179961)); t272936; });
(void)({ const double t272940 = ({ double t272939 = ({ double t272937 = ((2.0 * num(G.PI10_5525)) * 2.6); (t272937 * Jpow((num(soft9_112677) / 1.7), 0.55)); }); (t272939 * (1.0 + (0.8 * num(({ const Value t272938[] = {Value(std::fabs(num(v_112673))), Value(25.0), Value(41.7)}; call(G.ease15_5516, undefined, t272938, uint32_t(3)); }))))); }); set(self, NM(4), Value(t272940), SITE(179962)); t272940; });
(void)({ const Value t272941 = get(self, NM(113), SITE(179963)); ({ const Value t272942[] = {made(SHAPE(2722), {Value(0.0), Value(a2_112679), side8_112672, get(self, NM(116), SITE(179964)), Value((truthy(felt_112676) ? ((0.35 + (0.45 * num(({ const Value t272943[] = {d_112671}; call(G.clamp33_5515, undefined, t272943, uint32_t(1)); })))) * (0.6 + (0.4 * g_112678))) : 0.0))}), made(SHAPE(2722), {get(self, NM(435), SITE(179965)), Value((a2_112679 * 0.85)), side8_112672, get(self, NM(61), SITE(179966)), Value((truthy(felt_112676) ? (((0.35 + (0.45 * num(({ const Value t272944[] = {d_112671}; call(G.clamp33_5515, undefined, t272944, uint32_t(1)); })))) * (0.6 + (0.4 * g_112678))) * 0.75) : 0.0))})}; invoke(t272941, NM(2), SITE(179967), t272942, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(179968)), SITE(179969)), Value(24.0), 1)) {
(void)({ const Value t272945 = get(self, NM(113), SITE(179970)); ({ const Value t272946[] = {Value(0.0), Value(2.0)}; invoke(t272945, NM(526), SITE(179971), t272946, uint32_t(2)); }); });
}
return undefined;
}
// function 166609
Value w19664(const Call& c) { (void)c;     Value l_112742 = c[0]; 
return get(l_112742, NM(49), SITE(180169));
}
// news 166825
Value w19685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t273442 = ({ Value t273441 = get(get(self, NM(76), SITE(180553)), NM(693), SITE(180554)); equal(t273441, Value(G.LIVE2_2338)); }); !t273442 ? Value(t273442) : get(self, NM(2462), SITE(180555)); }))) {
{
Value w_112790 = get(self, NM(2462), SITE(180556));
(void)({ Value t273443 = get(w_112790, NM(1136), SITE(180557)); f2013(t273443, Value(function(w19686, "", 1, {w_112790}, 2)), undefined, undefined); });
}
}
return undefined;
}
// waits 166904
Value w19693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2592), SITE(180631)))) {
return made(SHAPE(2485), {get(self, NM(2592), SITE(180632))});
}
return ((!truthy(get(self, NM(1849), SITE(180637))) || !truthy(get(self, NM(500), SITE(180638)))) ? null : (truthy(get(self, NM(1595), SITE(180636))) ? ({ const Value t273496 = get(self, NM(1595), SITE(180633)); invoke(t273496, NM(1713), SITE(180634), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(180635))) ? null : made(SHAPE(2382), {G.START_252}))));
}
// function 167928
Value w19805(const Call& c) { (void)c;   const Value L5_113329 = c.fn->held_()[0]; Box* k_113341 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_113342 = c[0]; Value i2_113343 = c[1]; 
if (({ Value t275518 = element(q2_113342, 2.0); less(t275518, element(element(L5_113329, k_113341->v), 2.0), 3); })) {
(void)(k_113341->v = i2_113343);
}
return undefined;
}
// down5 168435
Value w19853(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113537 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113554 = c[0]; 
if (truthy(f3_113537->v)) {
return undefined;
}
(void)(f3_113537->v = made(SHAPE(2768), {get(e_113554, NM(2564), SITE(183396)), get(e_113554, NM(2559), SITE(183397)), get(e_113554, NM(2560), SITE(183398)), get(self, NM(81), SITE(183399)), Value(false), Value(0.0), get(e_113554, NM(2559), SITE(183400)), ({ const Value t275960 = global(NM(218), SITE(183401)); invoke(t275960, NM(219), SITE(183402), nullptr, uint32_t(0)); })}));
(void)({ const bool t275961 = false; set(self, NM(4013), Value(t275961), SITE(183403)); t275961; });
return undefined;
}
// function 169047
Value w19917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_113817 = c.fn->held_()[0]; const Value now4_113818 = c.fn->held_()[1];  Value b_113819 = c[0]; Value n3_113820 = c[1]; 
(void)({ const bool t276662 = false; put(get(self, NM(4264), SITE(184039)), n3_113820, Value(t276662)); t276662; });
if (truthy(({ const Value t276664 = get(b_113819, NM(3025), SITE(184040)); truthy(t276664) ? t276664 : Value(({ Value t276663 = get(b_113819, NM(114), SITE(184041)); less(t276663, Value(G.ON2_5595), 1); })); }))) {
{
Value t_113821 = element(get(self, NM(993), SITE(184042)), n3_113820);
(void)({ Value t276668 = get(self, NM(993), SITE(184043)); ({ const Value t276667 = (truthy(({ const Value t276666 = used_113817; truthy(t276666) ? t276666 : Value(equal(t_113821, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t276665 = t_113821; !t276665.none() ? t276665 : now4_113818; })); put(t276668, n3_113820, t276667); t276667; }); });
(void)({ Value t276671 = get(self, NM(282), SITE(184046)); ({ const bool t276670 = (less(element(get(self, NM(993), SITE(184044)), n3_113820), Value(0.0), 3) && ({ double t276669 = (num(now4_113818) - num(element(get(self, NM(993), SITE(184045)), n3_113820))); (t276669 >= (G.HELD2_5585 * 1000.0)); })); put(t276671, n3_113820, Value(t276670)); t276670; }); });
}
} else {
if (({ Value t276672 = element(get(self, NM(993), SITE(184047)), n3_113820); !equal(t276672, ({ 0.0; undefined; })); })) {
{
(void)({ Value t276674 = get(self, NM(4264), SITE(184050)); ({ const bool t276673 = ((!truthy(used_113817) && less(element(get(self, NM(993), SITE(184048)), n3_113820), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(184049)), n3_113820))); put(t276674, n3_113820, Value(t276673)); t276673; }); });
(void)({ const bool t276675 = false; put(get(self, NM(282), SITE(184051)), n3_113820, Value(t276675)); t276675; });
(void)eraseAt(get(self, NM(993), SITE(184052)), n3_113820);
}
}
}
return undefined;
}
// act 171239
Value w20087(const Call& c) { (void)c;     Value x_114376 = c[0]; Value k_114377 = c[1]; 
(void)({ const double t278453 = 1.0; set(get(x_114376, NM(116), SITE(186005)), NM(1709), Value(t278453), SITE(186006)); t278453; });
if (equal(k_114377, TX(566))) {
(void)({ const double t278454 = 1.0; set(get(x_114376, NM(116), SITE(186007)), NM(2213), Value(t278454), SITE(186008)); t278454; });
}
return undefined;
}
// log 171545
Value w20186(const Call& c) { Globals& G = *now_; (void)c;     Value x_114464 = c[0]; Value k_114465 = c[1]; 
return glue({TX(15487), (equal(k_114465, TX(3991)) ? TX(15488) : (equal(k_114465, TX(15469)) ? glue({TX(15489), G.FOOT4_5661, TX(15490)}) : TX(15491)))});
}
// with 171575
Value w20195(const Call& c) { (void)c;      
return made(SHAPE(2799), {TX(15525)});
}
// only 171689
Value w20220(const Call& c) { (void)c;     Value x_114501 = c[0]; 
return Value(equal(get(get(x_114501, NM(116), SITE(186155)), NM(142), SITE(186156)), TX(2593)));
}
// lines 171793
Value w20246(const Call& c) { Globals& G = *now_; (void)c;     Value x_114534 = c[0]; 
Value e_114535 = get(get(get(x_114534, NM(103), SITE(186216)), NM(2197), SITE(186217)), NM(101), SITE(186218));
return ({ Arr* t278580 = array(10); t278580->push(listed({TX(248), TX(15744)})); t278580->push(listed({TX(2), TX(15745)})); t278580->push(listed({TX(2649), TX(15746), TX(14954)})); t278580->push(listed({TX(2), TX(15747)})); t278580->push(listed({TX(248), TX(15748)})); spread(t278580, (equal(e_114535, TX(3237)) ? listed({listed({TX(2), TX(15749)}), listed({TX(2), TX(15750)}), listed({TX(2650), TX(15751), TX(15752)})}) : (equal(e_114535, TX(2593)) ? listed({listed({TX(2), TX(15753)}), listed({TX(2650), TX(15754), TX(14922)})}) : (equal(e_114535, TX(3238)) ? listed({listed({TX(2), TX(15755)}), listed({TX(2), TX(15756)}), listed({TX(2650), TX(15757), TX(15758)})}) : listed({listed({TX(2), TX(15759)}), listed({TX(2), TX(15760)}), listed({TX(2650), TX(15761), TX(6779)}), listed({TX(14929), TX(15762), TX(14045)})}))))); spread(t278580, (equal(get(get(x_114534, NM(116), SITE(186219)), NM(2195), SITE(186220)), TX(3233)) ? listed({listed({TX(2), TX(15763)})}) : (truthy(({ const Value t278581[] = {x_114534}; call(G.told2_5664, undefined, t278581, uint32_t(1)); })) ? listed({listed({TX(3234), TX(15764), TX(15765)})}) : Value(array())))); spread(t278580, (equal(get(get(x_114534, NM(550), SITE(186223)), NM(478), SITE(186224)), TX(52)) ? listed({listed({TX(14952), TX(15766), TX(15767)})}) : (equal(get(get(x_114534, NM(550), SITE(186221)), NM(478), SITE(186222)), TX(13598)) ? listed({listed({TX(14952), TX(15768), TX(15767)})}) : Value(array())))); t278580->push(listed({TX(248), TX(15769)})); t278580->push(listed({TX(2650), TX(15770), TX(113)})); Value{t278580}; });
}
// with 171885
Value w20279(const Call& c) { Globals& G = *now_; (void)c;     Value x_114560 = c[0]; 
return made(SHAPE(2805), {glue({TX(15879), (truthy(({ const Value t278594[] = {x_114560}; call(G.comes_5668, undefined, t278594, uint32_t(1)); })) ? TX(15880) : TX(2))})});
}
// none 171898
Value w20283(const Call& c) { (void)c;      
return TX(15894);
}
// function 171970
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value x_114596 = c[0]; 
return Value(!truthy(({ const Value t278629[] = {x_114596}; call(G.open8_5678, undefined, t278629, uint32_t(1)); })));
}
// stamp2 172848
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114805 = c[0]; 
return ({ double t278946 = ({ double t278945 = (num(get(s2_114805, NM(678), SITE(186558))) - 1.0); (t278945 * G.WEEKS_5701); }); add(Value(t278946), get(s2_114805, NM(2121), SITE(186559))); });
}
// function 173383
Value w20509(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114942 = c.fn->held_()[0];  Value c3_114944 = c[0]; 
return ({ const Value t279215 = ({ const Value t279214[] = {s2_114942, c3_114944}; call(G.fit2_5886, undefined, t279214, uint32_t(2)); }); !truthy(t279215) ? t279215 : Value((f5767(c3_114944) > 1200.0)); });
}
// title 173389
Value w20516(const Call& c) { (void)c;      
return TX(15959);
}
// function 173399
Value w20540(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114963 = c.fn->held_()[0];  Value c2_114964 = c[0]; 
return ({ const Value t279248 = ({ const Value t279247 = ({ const Value t279246 = ({ const Value t279244[] = {s2_114963, c2_114964}; call(G.fit2_5886, undefined, t279244, uint32_t(2)); }); !truthy(t279246) ? t279246 : Value(!equal(get(({ Value t279245 = G.CARS6_5718; element(t279245, get(c2_114964, NM(495), SITE(186778))); }), NM(83), SITE(186779)), TX(1613))); }); !truthy(t279247) ? t279247 : Value(less(get(get(c2_114964, NM(1844), SITE(186780)), NM(12), SITE(186781)), Value(35.0), 1)); }); !truthy(t279248) ? t279248 : Value(less(get(c2_114964, NM(2137), SITE(186782)), Value(30.0), 1)); });
}
// shift 173531
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115007 = c[0]; 
(void)({ const Value t279322[] = {s2_115007}; call(G.free2_5895, undefined, t279322, uint32_t(1)); });
(void)({ const Value t279323[] = {Value(less(get(s2_115007, NM(2268), SITE(186847)), Value(3.0), 0)), TX(16004)}; call(G.need2_5894, undefined, t279323, uint32_t(2)); });
(void)({ const Value t279324[] = {s2_115007}; call(G.evening_5896, undefined, t279324, uint32_t(1)); });
({ const Value t279325 = s2_115007; const Value t279327 = get(t279325, NM(2268), SITE(186848)); const double t279328 = (num(t279327) + 1.0); set(t279325, NM(2268), Value(t279328), SITE(186849)); t279328; });
(void)f5763(s2_115007, ({ const Value t279329[] = {s2_115007}; call(G.shiftPay_5820, undefined, t279329, uint32_t(1)); }), TX(3915));
return undefined;
}
// function 175396
Value w20750(const Call& c) { (void)c;     Value x_115412 = c[0]; 
return get(x_115412, NM(2296), SITE(187936));
}
// fits3 175497
Value f20779(Value x_115468, Value refs_115464, Value s2_115460) { 
return ({ const Value t280962 = get(get(x_115468, NM(806), SITE(188198)), NM(1119), SITE(188199)); truthy(t280962) ? t280962 : ({ const Value t280960 = refs_115464; ({ const Value t280961[] = {Value(function(w20780, "", 1, {s2_115460, x_115468}, 2))}; invoke(t280960, NM(73), SITE(188200), t280961, uint32_t(1)); }); }); });
}
Value w20779(const Call& c) { (void)c; const Value refs_115464 = c.fn->held_()[0]; const Value s2_115460 = c.fn->held_()[1]; return Value(f20779(c[0], refs_115464, s2_115460)); }
// function 175508
Value w20789(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115460 = c.fn->held_()[0];  Value c2_115484 = c[0]; 
return Value(((equal(({ Value t280989; t280989 = ({ const Value t280990 = get(c2_115484, NM(2133), SITE(188243)); if (t280990.none()) goto L280988; get(t280990, NM(478), SITE(188244)); }); L280988: t280989; }), TX(3019)) && !truthy(get(get(c2_115484, NM(2133), SITE(188245)), NM(12), SITE(188246)))) && ({ Value t280992 = get(c2_115484, NM(143), SITE(188247)); less(t280992, ({ const Value t280991[] = {s2_115460}; call(G.stamp2_5821, undefined, t280991, uint32_t(1)); }), 2); })));
}
// function 175608
Value w20846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115591 = c.fn->held_()[0]; const Value c2_115594 = c.fn->held_()[1];  Value x_115612 = c[0]; 
return ({ const Value t281833[] = {s2_115591, c2_115594, x_115612, Value(false)}; call(G.spell3_5851, undefined, t281833, uint32_t(4)); });
}
// function 175626
Value w20864(const Call& c) { (void)c;   const Value s2_115591 = c.fn->held_()[0]; const Value c2_115594 = c.fn->held_()[1];  Value m3_115639 = c[0]; 
return ({ const Value t281874 = listed({TX(3154), TX(3158), TX(3160)}); ({ const Value t281875[] = {Value(function(w20865, "", 1, {s2_115591, c2_115594, m3_115639}, 2))}; invoke(t281874, NM(16), SITE(189110), t281875, uint32_t(1)); }); });
}
// one11 175660
Value f20878(Value v_115665, Value n3_115666, Value c2_115662, Value now4_115663, Value s2_115660) { Globals& G = *now_; 
return ({ const Value t281949[] = {n3_115666, listed({TX(1213), get(c2_115662, NM(80), SITE(189188)), v_115665}), made(SHAPE(2891), {({ const Value t281950[] = {get(c2_115662, NM(495), SITE(189189)), v_115665}; call(G.sprayPrice_5798, undefined, t281950, uint32_t(2)); }), v_115665, (equal(v_115665, now4_115663) ? TX(16024) : (truthy(({ const Value t281953 = get(c2_115662, NM(2133), SITE(189190)); truthy(t281953) ? t281953 : Value(({ Value t281952 = get(c2_115662, NM(143), SITE(189191)); less(t281952, ({ const Value t281951[] = {s2_115660}; call(G.stamp2_5821, undefined, t281951, uint32_t(1)); }), 1); })); })) ? TX(3085) : TX(2)))})}; call(G.ch_5964, undefined, t281949, uint32_t(3)); });
}
// settle 175722
Value w20920(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115730 = c[0]; Value res_115731 = c[1]; 
Value s2_115732 = ({ const Value t282198[] = {s0_115730}; call(global(NM(2188), SITE(189463)), undefined, t282198, uint32_t(1)); });
(void)({ const Value t282199 = G.WAY6_5974; ({ const Value t282200[] = {s2_115732, res_115731}; invoke(t282199, NM(2230), SITE(189464), t282200, uint32_t(2)); }); });
return s2_115732;
}
// function 176050
Value w20983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282703 = self; ({ const Value t282704[] = {Value(0.0)}; invoke(t282703, NM(2943), SITE(190106), t282704, uint32_t(1)); }); });
}
// function 176335
Value w21013(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115960 = c.fn->held_()[0]; const Value u_115961 = c.fn->held_()[1];  Value q2_115962 = c[0]; Value i_115963 = c[1]; 
return Value(double(i32(num(({ const Value t282885[] = {q2_115962, element(b_115960, i_115963), u_115961}; call(G.mix7_2399, undefined, t282885, uint32_t(3)); }))) | i32(0.0)));
}
// weeks 177404
Value w21167(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6100;
}
// function 177418
Value w21172(const Call& c) { (void)c;   const Value x_116294 = c.fn->held_()[0]; const Value d_116295 = c.fn->held_()[1];  Value p_116296 = c[0]; 
return ({ const Value t283661 = p_116296; ({ const Value t283662[] = {Value((num(x_116294) - (num(d_116295) * 0.78))), Value(0.0), Value(function(w21173, "", 1, {}, 2)), Value(0.0), d_116295, Value(1.0)}; invoke(t283661, NM(664), SITE(191143), t283662, uint32_t(6)); }); });
}
// function 177453
Value w21178(const Call& c) { (void)c;   const Value x_116306 = c.fn->held_()[0]; const Value pull2_116308 = c.fn->held_()[1];  Value p_116309 = c[0]; 
(void)({ const Value t283671 = p_116309; ({ const Value t283672[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t283671, NM(239), SITE(191147), t283672, uint32_t(3)); }); });
for (Walk t283673(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t283673.next();) { const Value t283674 = listOf(t283673.now()); Value a2_116310 = element(t283674, 0.0); Value r4_116311 = element(t283674, 1.0);
(void)({ const Value t283675 = p_116309; ({ const Value t283676[] = {({ Value t283677 = add(x_116306, a2_116310); add(t283677, Value((0.012 * num(pull2_116308)))); }), Value(0.0), Value(function(w21179, "", 1, {}, 2)), add(r4_116311, Value((0.05 * num(pull2_116308))))}; invoke(t283675, NM(664), SITE(191148), t283676, uint32_t(4)); }); });
}
return undefined;
}
// function 178059
Value w21218(const Call& c) { (void)c;   const Value up6_116439 = c.fn->held_()[0]; const Value deck4_116441 = c.fn->held_()[1]; const Value G22_116438 = c.fn->held_()[2];  Value p2_116443 = c[0]; 
Value h4_116444 = ({ double t284102 = (num(up6_116439) - num(deck4_116441)); add(Value(t284102), get(G22_116438, NM(796), SITE(191369))); });
(void)({ const Value t284103 = p2_116443; ({ const Value t284104[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16900)}; invoke(t284103, NM(61), SITE(191370), t284104, uint32_t(5)); }); });
(void)({ const Value t284105 = p2_116443; ({ const Value t284106[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_116444) * 0.55)), TX(4289)}; invoke(t284105, NM(61), SITE(191371), t284106, uint32_t(5)); }); });
(void)({ const Value t284107 = p2_116443; ({ const Value t284108[] = {Value((-0.02)), Value((num(h4_116444) * 0.5)), Value(0.04), Value(((num(h4_116444) * 0.5) - 0.03)), TX(16901)}; invoke(t284107, NM(61), SITE(191372), t284108, uint32_t(5)); }); });
(void)({ const Value t284109 = p2_116443; ({ const Value t284110[] = {Value((-0.06)), Value((num(h4_116444) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t284109, NM(61), SITE(191373), t284110, uint32_t(5)); }); });
return undefined;
}
// side6 178362
Value w21272(const Call& c) { (void)c;     Value G22_116600 = c[0]; 
return Value((truthy(get(G22_116600, NM(148), SITE(191685))) ? (-1.0) : 1.0));
}
// at 178476
Value w21293(const Call& c) { (void)c;   const Value w_116648 = c.fn->held_()[0];  Value t_116649 = c[0]; 
return made(SHAPE(2937), {({ const Value t284550 = w_116648; ({ const Value t284551[] = {t_116649}; invoke(t284550, NM(81), SITE(191750), t284551, uint32_t(1)); }); })});
}
// function 178496
Value w21301(const Call& c) { Globals& G = *now_; (void)c;   const double u_116663 = num(c.fn->held_()[0]);  Value p2_116665 = c[0]; 
(void)({ const Value t284599 = p2_116665; ({ const Value t284600[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_116663))}), listed({Value(0.02), Value((0.42 * u_116663))})}), TX(16917), Value(0.0)}; invoke(t284599, NM(124), SITE(191786), t284600, uint32_t(3)); }); });
(void)({ const Value t284601 = p2_116665; ({ const Value t284602[] = {Value(0.1), Value((0.12 * u_116663)), Value(function(w21302, "", 1, {Value(u_116663)}, 2))}; invoke(t284601, NM(664), SITE(191787), t284602, uint32_t(3)); }); });
(void)({ const Value t284603 = p2_116665; ({ const Value t284604[] = {glue({TX(16935), Value((0.3 * u_116663)), TX(16936), Value((0.44 * u_116663)), TX(4002), Value((0.42 * u_116663)), TX(16937), Value((0.2 * u_116663)), TX(16938)}), G.SHEET3_6069}; invoke(t284603, NM(550), SITE(191788), t284604, uint32_t(2)); }); });
return undefined;
}
// at 178525
Value w21309(const Call& c) { (void)c;   const Value w_116679 = c.fn->held_()[0]; const Value t0_116680 = c.fn->held_()[1]; const Value t1_116683 = c.fn->held_()[2];  Value t_116686 = c[0]; 
Value m3_116687 = ({ const Value t284659 = w_116679; ({ const Value t284660[] = {t_116686}; invoke(t284659, NM(81), SITE(191832), t284660, uint32_t(1)); }); });
return made(SHAPE(2936), {m3_116687, (truthy(({ const Value t284664 = ({ const Value t284662 = ({ const Value t284661 = m3_116687; !truthy(t284661) ? t284661 : Value(less(t_116686, t0_116680, 1)); }); !truthy(t284662) ? t284662 : Value(less(t_116686, t1_116683, 0)); }); !truthy(t284664) ? t284664 : Value(({ Value t284663 = get(m3_116687, NM(496), SITE(191833)); equal(t284663, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21310, "", 1, {m3_116687, t_116686, t0_116680, t1_116683}, 2))}) : Value(array()))});
}
// function 179161
Value w21419(const Call& c) { (void)c;   Box* s2_116850 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116850->v = Value(Jmod((num(s2_116850->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// cup 179314
Value w21441(const Call& c) { Globals& G = *now_; (void)c;     Value p_116903 = c[0]; Value n3_116904 = c[1]; 
(void)({ const Value t285294 = p_116903; ({ const Value t285295[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4567)}; invoke(t285294, NM(61), SITE(192319), t285295, uint32_t(5)); }); });
(void)({ const Value t285296 = p_116903; ({ const Value t285297[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4161), Value(0.0)}; invoke(t285296, NM(61), SITE(192320), t285297, uint32_t(6)); }); });
(void)({ const Value t285298 = p_116903; ({ const Value t285299[] = {TX(17026), ({ const Value t285300 = p_116903; ({ const Value t285301[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.4), TX(17028)}), listed({Value(1.0), TX(17029)})}; invoke(t285300, NM(127), SITE(192321), t285301, uint32_t(7)); }); })}; invoke(t285298, NM(550), SITE(192322), t285299, uint32_t(2)); }); });
for (Walk t285302(listed({Value((-1.0)), Value(1.0)})); t285302.next();) { Value d_116905 = t285302.now();
(void)({ const Value t285303 = p_116903; ({ const Value t285304[] = {Value((num(d_116905) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6139, TX(4161), Value(0.009)}; invoke(t285303, NM(275), SITE(192323), t285304, uint32_t(7)); }); });
}
(void)({ const Value t285305 = p_116903; ({ const Value t285306[] = {Value(toStr(add(n3_116904, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17030)}; invoke(t285305, NM(174), SITE(192324), t285306, uint32_t(5)); }); });
return undefined;
}
// function 180115
Value w21549(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180338
Value w21575(const Call& c) { (void)c;   const bool truck3_117207 = truthy(c.fn->held_()[0]); const Value shop2_117195 = c.fn->held_()[1];  Value p2_117234 = c[0]; 
(void)({ const Value t286318 = p2_117234; ({ const Value t286319[] = {Value(1.18), Value(0.0), Value(function(w21576, "", 1, {Value(truck3_117207), shop2_117195}, 2))}; invoke(t286318, NM(664), SITE(193002), t286319, uint32_t(3)); }); });
if (equal(get(get(shop2_117195, NM(806), SITE(193003)), NM(2146), SITE(193004)), TX(2747))) {
{
(void)({ const Value t286320 = p2_117234; ({ const Value t286321[] = {Value((-2.05)), Value(0.0), Value(function(w21579, "", 1, {}, 2))}; invoke(t286320, NM(664), SITE(193005), t286321, uint32_t(3)); }); });
(void)({ const Value t286322 = p2_117234; ({ const Value t286323[] = {Value((-1.62)), Value(0.0), Value(function(w21580, "", 1, {}, 2))}; invoke(t286322, NM(664), SITE(193006), t286323, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117195, NM(806), SITE(193007)), NM(2146), SITE(193008)), TX(4699))) {
(void)({ const Value t286324 = p2_117234; ({ const Value t286325[] = {Value((-1.95)), Value(0.0), Value(function(w21581, "", 1, {}, 2))}; invoke(t286324, NM(664), SITE(193009), t286325, uint32_t(3)); }); });
} else {
if (!truck3_117207) {
(void)({ const Value t286326 = p2_117234; ({ const Value t286327[] = {Value((-1.95)), Value(0.0), Value(function(w21582, "", 1, {}, 2))}; invoke(t286326, NM(664), SITE(193010), t286327, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180645
Value w21631(const Call& c) { (void)c;     Value a3_117410 = c[0]; Value b_117411 = c[1]; 
return (({ Value t286798 = element(b_117411, 0.0); less(t286798, element(a3_117410, 0.0), 1); }) ? b_117411 : a3_117410);
}
// arch3 181587
Value w21699(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117586 = c[0]; 
Value d_117587 = ({ const Value t287098[] = {G22_117586}; call(G.side7_6258, undefined, t287098, uint32_t(1)); }); double post2_117588 = (truthy(get(G22_117586, NM(148), SITE(193482))) ? ({ double t287099 = (num(get(G22_117586, NM(2134), SITE(193478))) - 1.32); Jmin(t287099, (num(get(G22_117586, NM(394), SITE(193479))) - 0.14)); }) : ({ Value t287100 = add(get(G22_117586, NM(2134), SITE(193480)), Value(1.32)); Jmax(num(t287100), num(add(get(G22_117586, NM(166), SITE(193481)), Value(0.14)))); })); double out10_117589 = std::fabs((post2_117588 - num(get(G22_117586, NM(2134), SITE(193483)))));
return made(SHAPE(2970), {d_117587, Value(post2_117588), Value(out10_117589)});
}
// function 182226
Value w21745(const Call& c) { (void)c;   const Value x_117692 = c.fn->held_()[0];  Value p_117698 = c[0]; 
return ({ const Value t287276 = p_117698; ({ const Value t287277[] = {Value((num(x_117692) - 0.5)), Value(0.0), Value(function(w21746, "", 1, {}, 2))}; invoke(t287276, NM(664), SITE(193606), t287277, uint32_t(3)); }); });
}
// function 182230
Value w21748(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117701 = c[0]; 
Value w_117702 = ({ const Value t287280[] = {TX(3158), get(get(c2_117701, NM(876), SITE(193611)), NM(715), SITE(193612))}; construct(G.Way2_6034, t287280, uint32_t(2)); });
(void)({ const Value t287287 = ({ const Value t287285 = ({ const Value t287283 = ({ const Value t287281 = w_117702; ({ const Value t287282[] = {Value(1.0)}; invoke(t287281, NM(169), SITE(193613), t287282, uint32_t(1)); }); }); ({ const Value t287284[] = {TX(1183), Value(6.4), made(SHAPE(181), {TX(498)})}; invoke(t287283, NM(1131), SITE(193614), t287284, uint32_t(3)); }); }); ({ const Value t287286[] = {TX(1237), Value(1.6)}; invoke(t287285, NM(1131), SITE(193615), t287286, uint32_t(2)); }); }); invoke(t287287, NM(101), SITE(193616), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117702, NM(174), SITE(193617)), listed({listed({Value(1.2), TX(3158), TX(498)})}), Value(array()), Value(function(w21749, "at", 1, {w_117702}, 2))});
}
// function 182280
Value w21763(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117729 = c.fn->held_()[0]; const double x_117741 = num(c.fn->held_()[1]); const Value a2_117731 = c.fn->held_()[2]; const Value r4_117730 = c.fn->held_()[3]; const Value c2_117727 = c.fn->held_()[4];  Value p2_117745 = c[0]; 
return ({ const Value t287385[] = {p2_117745, get(G22_117729, NM(495), SITE(193700)), get(G22_117729, NM(150), SITE(193701)), Value(((-(x_117741 - num(a2_117731))) / num(r4_117730))), get(c2_117727, NM(1223), SITE(193702))}; call(G.wheel4_2413, undefined, t287385, uint32_t(5)); });
}
// function 182327
Value w21780(const Call& c) { (void)c;   const Value t_117788 = c.fn->held_()[0]; const Value t0_117787 = c.fn->held_()[1]; const Value x_117785 = c.fn->held_()[2]; const Value G22_117784 = c.fn->held_()[3];  Value p_117790 = c[0]; 
double u_117791 = (((num(t_117788) - num(t0_117787)) - 3.2) / 0.8); double z_117792 = (0.09 * std::sin((u_117791 * M_PI)));
(void)({ const Value t287491 = p_117790; ({ const Value t287492[] = {listed({listed({Value(((num(x_117785) - 0.42) - z_117792)), Value((num(get(G22_117784, NM(227), SITE(193794))) * 0.72))}), listed({Value(((num(x_117785) - 0.42) + z_117792)), Value((num(get(G22_117784, NM(227), SITE(193795))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t287491, NM(117), SITE(193796), t287492, uint32_t(3)); }); });
(void)({ const Value t287493 = p_117790; ({ const Value t287494[] = {listed({listed({Value((num(x_117785) - 0.42)), Value(((num(get(G22_117784, NM(227), SITE(193797))) * 0.72) - z_117792))}), listed({Value((num(x_117785) - 0.42)), Value(((num(get(G22_117784, NM(227), SITE(193798))) * 0.72) + z_117792))})}), TX(309), Value(0.012)}; invoke(t287493, NM(117), SITE(193799), t287494, uint32_t(3)); }); });
return undefined;
}
// function 182405
Value w21802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117858 = c[0]; 
const Value t287685 = c2_117858; needObject(t287685); Value P15_117859 = get(t287685, NM(876), SITE(193940)); Value k_117860 = ({ const Value t287686[] = {TX(1399), Value((num(get(P15_117859, NM(12), SITE(193941))) - 0.5))}; construct(G.Way2_6034, t287686, uint32_t(2)); }); Value h4_117861 = ({ const Value t287687[] = {TX(3160), get(P15_117859, NM(715), SITE(193942))}; construct(G.Way2_6034, t287687, uint32_t(2)); }); Value x_117862 = add(get(P15_117859, NM(254), SITE(193943)), Value(0.45));
(void)({ const Value t287696 = ({ const Value t287694 = ({ const Value t287692 = ({ const Value t287690 = ({ const Value t287688 = k_117860; ({ const Value t287689[] = {add(x_117862, Value(0.25)), Value(1.1)}; invoke(t287688, NM(1127), SITE(193944), t287689, uint32_t(2)); }); }); ({ const Value t287691[] = {Value((-1.0))}; invoke(t287690, NM(169), SITE(193945), t287691, uint32_t(1)); }); }); ({ const Value t287693[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.34), Value(0.18)})})})}; invoke(t287692, NM(1131), SITE(193946), t287693, uint32_t(3)); }); }); ({ const Value t287695[] = {get(P15_117859, NM(4388), SITE(193947)), Value(1.1), made(SHAPE(184), {TX(1074), TX(4218)})}; invoke(t287694, NM(1127), SITE(193948), t287695, uint32_t(3)); }); }); ({ const Value t287697[] = {Value(1.0)}; invoke(t287696, NM(169), SITE(193949), t287697, uint32_t(1)); }); });
Value t0_117863 = get(k_117860, NM(174), SITE(193950));
(void)({ const Value t287704 = ({ const Value t287702 = ({ const Value t287700 = ({ const Value t287698 = k_117860; ({ const Value t287699[] = {TX(4243), Value(3.2), made(SHAPE(2957), {TX(1074), TX(4218), made(SHAPE(2995), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t287698, NM(1131), SITE(193951), t287699, uint32_t(3)); }); }); ({ const Value t287701[] = {add(x_117862, Value(0.25)), Value(1.2), made(SHAPE(184), {TX(1074), TX(4218)})}; invoke(t287700, NM(1127), SITE(193952), t287701, uint32_t(3)); }); }); ({ const Value t287703[] = {Value((num(get(P15_117859, NM(12), SITE(193953))) - 0.5)), Value(1.2)}; invoke(t287702, NM(1127), SITE(193954), t287703, uint32_t(2)); }); }); ({ const Value t287705[] = {Value(1.0)}; invoke(t287704, NM(101), SITE(193955), t287705, uint32_t(1)); }); });
(void)({ const Value t287712 = ({ const Value t287710 = ({ const Value t287708 = ({ const Value t287706 = h4_117861; ({ const Value t287707[] = {Value((num(t0_117863) - 0.4))}; invoke(t287706, NM(1142), SITE(193956), t287707, uint32_t(1)); }); }); ({ const Value t287709[] = {Value((-1.0))}; invoke(t287708, NM(169), SITE(193957), t287709, uint32_t(1)); }); }); ({ const Value t287711[] = {TX(1209), Value(3.8)}; invoke(t287710, NM(1131), SITE(193958), t287711, uint32_t(2)); }); }); invoke(t287712, NM(101), SITE(193959), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(k_117860, NM(174), SITE(193960)), listed({listed({Value((num(t0_117863) - 0.2)), TX(1399), TX(17263)}), listed({add(t0_117863, Value(2.0)), TX(3160), TX(17264)})}), Value(array()), Value(function(w21803, "at", 1, {h4_117861, k_117860}, 2))});
}
// seeded 182546
Value w21854(const Call& c) { (void)c;     Value n3_117968 = c[0]; 
Box* s2_117969 = box(Value(({ const double t287932 = Jmod(((num(n3_117968) * 48271.0) + 11.0), 2147483647.0); truthy(t287932) ? t287932 : 1.0; })));
{ double i_117970 = 0.0;
for (; (i_117970 < 5.0); (i_117970 = (i_117970 + 1.0))) {
(void)(s2_117969->v = Value(Jmod((num(s2_117969->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21855, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117969), 0)}, 2));
}
// function 183024
Value w21904(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118076 = c.fn->held_()[0];  Value k_118103 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t288388[] = {I2_118076, k_118103}; call(G.takes_6314, undefined, t288388, uint32_t(2)); }), SITE(194550))));
}
// function 183176
Value w21922(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1474), SITE(194809)), NM(111), SITE(194810)))) {
{
(void)({ const Value t288651[] = {get(self, NM(2312), SITE(194812))}; call(global(NM(2545), SITE(194811)), undefined, t288651, uint32_t(1)); });
(void)({ const Value t288652 = null; set(self, NM(2312), t288652, SITE(194813)); t288652; });
}
} else {
if ((!truthy(get(self, NM(2205), SITE(194814))) || (({ Value t288653 = get(get(self, NM(2205), SITE(194815)), NM(4023), SITE(194816)); (num(t288653) - num(get(self, NM(1039), SITE(194817)))); }) > 0.4))) {
(void)({ const Value t288654 = self; invoke(t288654, NM(4398), SITE(194818), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 183702
Value w22002(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118363 = num(c.fn->held_()[0]); const Value G22_118355 = c.fn->held_()[1];  Value p3_118409 = c[0]; 
(void)({ const Value t289712 = p3_118409; ({ const Value t289713[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t289712, NM(239), SITE(195858), t289713, uint32_t(3)); }); });
(void)({ const Value t289714[] = {p3_118409, add(Value(up6_118363), get(G22_118355, NM(796), SITE(195859)))}; call(G.stand2_2418, undefined, t289714, uint32_t(2)); });
return undefined;
}
// function 183968
Value w22057(const Call& c) { (void)c;   const Value room9_118556 = c.fn->held_()[0];  Value b_118557 = c[0]; 
return ({ const Value t290095 = b_118557; ({ const Value t290096[] = {TX(5170), Value(equal(get(get(b_118557, NM(105), SITE(196259)), NM(673), SITE(196260)), room9_118556))}; invoke(t290095, NM(106), SITE(196261), t290096, uint32_t(2)); }); });
}
// topAt 184949
Value w22222(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118999 = c[0]; 
double i_119000 = 0.0;
while ((({ double t291115 = i_119000; (t291115 < (num(lengthOf(G.TOP14_6411, SITE(197058))) - 2.0)); }) && less(element(({ Value t291116 = G.TOP14_6411; element(t291116, (i_119000 + 1.0)); }), 0.0), a2_118999, 0))) {
(i_119000 = (i_119000 + 1.0));
}
const Value t291119 = listOf(listed({({ Value t291117 = G.TOP14_6411; element(t291117, i_119000); }), ({ Value t291118 = G.TOP14_6411; element(t291118, (i_119000 + 1.0)); })})); Value p_119001 = element(t291119, 0.0); Value q2_119002 = element(t291119, 1.0);
return ({ const Value t291120[] = {element(p_119001, 1.0), element(q2_119002, 1.0), ({ const Value t291121[] = {Value(({ double t291123 = (num(a2_118999) - num(element(p_119001, 0.0))); (t291123 / ({ Value t291122 = element(q2_119002, 0.0); (num(t291122) - num(element(p_119001, 0.0))); })); }))}; call(G.clamp57_6390, undefined, t291121, uint32_t(1)); })}; call(G.mix31_6391, undefined, t291120, uint32_t(3)); });
}
// heardpump 187816
Value w22596(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120600 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6545, listed({listed({Value(0.4), TX(14532), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14533), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14534), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5030), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22597, "back", 3, {q2_120600}, 2)), Value(function(w22598, "live", 2, {q2_120600}, 2))});
}
// function 187830
Value w22599(const Call& c) { Globals& G = *now_; (void)c;   const double a2_120612 = num(c.fn->held_()[0]); const Value how_120606 = c.fn->held_()[1]; const Value t_120605 = c.fn->held_()[2];  Value p2_120613 = c[0]; 
return ({ const Value t295261[] = {p2_120613, Value(a2_120612), element(how_120606, 2.0), made(SHAPE(3091), {t_120605, element(how_120606, 3.0), (less(t_120605, Value(3.0), 0) ? TX(500) : ({ const Value t295262 = element(how_120606, 4.0); truthy(t295262) ? t295262 : TX(497); }))})}; call(G.man2_6528, undefined, t295261, uint32_t(4)); });
}
// function 188227
Value w22663(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120783 = c.fn->held_()[0];  Value p2_120786 = c[0]; 
(void)({ const Value t295698 = p2_120786; ({ const Value t295699[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t295698, NM(239), SITE(200062), t295699, uint32_t(3)); }); });
(void)({ const Value t295700[] = {p2_120786, Value(3.0)}; call(G.lying_2414, undefined, t295700, uint32_t(2)); });
(void)({ const Value t295701 = p2_120786; ({ const Value t295702[] = {Value(0.72), Value(0.0), Value(function(w22664, "", 1, {}, 2))}; invoke(t295701, NM(664), SITE(200063), t295702, uint32_t(3)); }); });
if (less(u_120783, Value(1.0), 0)) {
(void)({ const Value t295703 = p2_120786; ({ const Value t295704[] = {Value(1.0), Value(function(w22665, "", 0, {}, 2))}; invoke(t295703, NM(1191), SITE(200064), t295704, uint32_t(2)); }); });
}
Value a2_120787 = ({ const Value t295705[] = {Value((-0.4)), Value(0.6), u_120783}; call(G.mix37_6520, undefined, t295705, uint32_t(3)); });
(void)({ const Value t295706 = p2_120786; ({ const Value t295707[] = {glue({TX(89), a2_120787, TX(4739), add(a2_120787, Value(0.03)), TX(67), ({ const Value t295708[] = {Value(0.64), Value(0.6), u_120783}; call(G.mix37_6520, undefined, t295708, uint32_t(3)); }), TX(67), add(a2_120787, ({ const Value t295709[] = {Value(0.35), Value(0.22), u_120783}; call(G.mix37_6520, undefined, t295709, uint32_t(3)); })), TX(17974), ({ const Value t295710[] = {Value(0.75), Value(1.0), u_120783}; call(G.mix37_6520, undefined, t295710, uint32_t(3)); }), TX(17975), ({ const Value t295711[] = {Value(1.1), Value(1.2), u_120783}; call(G.mix37_6520, undefined, t295711, uint32_t(3)); }), TX(67), ({ const Value t295712[] = {Value(0.68), Value(0.74), u_120783}; call(G.mix37_6520, undefined, t295712, uint32_t(3)); }), TX(67), ({ const Value t295713[] = {Value(1.12), Value(1.52), u_120783}; call(G.mix37_6520, undefined, t295713, uint32_t(3)); }), TX(67), ({ const Value t295714[] = {Value(0.4), Value(0.86), u_120783}; call(G.mix37_6520, undefined, t295714, uint32_t(3)); }), TX(473), ({ const Value t295715[] = {Value(1.14), Value(1.5), u_120783}; call(G.mix37_6520, undefined, t295715, uint32_t(3)); }), TX(67), ({ const Value t295716[] = {Value(0.2), Value(0.7), u_120783}; call(G.mix37_6520, undefined, t295716, uint32_t(3)); }), TX(17976), ({ const Value t295717[] = {Value(0.1), Value(0.4), u_120783}; call(G.mix37_6520, undefined, t295717, uint32_t(3)); }), TX(17977), ({ const Value t295718[] = {Value(0.7), Value(0.9), u_120783}; call(G.mix37_6520, undefined, t295718, uint32_t(3)); }), TX(4739), ({ const Value t295719[] = {Value(0.4), Value(0.8), u_120783}; call(G.mix37_6520, undefined, t295719, uint32_t(3)); }), TX(1919), ({ const Value t295720[] = {Value(0.2), Value(0.72), u_120783}; call(G.mix37_6520, undefined, t295720, uint32_t(3)); }), TX(4739), ({ const Value t295721[] = {Value((-0.1)), Value(0.66), u_120783}; call(G.mix37_6520, undefined, t295721, uint32_t(3)); }), TX(17978), a2_120787, TX(17979)}), TX(17980), G.INK21_6518, Value(0.02)}; invoke(t295706, NM(550), SITE(200065), t295707, uint32_t(4)); }); });
for (Walk t295722(listed({Value(0.8), Value(0.95), Value(1.05)})); t295722.next();) { Value b_120789 = t295722.now();
(void)({ const Value t295723 = p2_120786; ({ const Value t295724[] = {listed({listed({b_120789, Value(0.08)}), listed({Value((num(b_120789) - 0.03)), Value(0.5)})}), TX(17981), Value(0.015)}; invoke(t295723, NM(117), SITE(200066), t295724, uint32_t(3)); }); });
}
return undefined;
}
// flagline 189079
Value w22771(const Call& c) { Globals& G = *now_; (void)c;     Value p_121117 = c[0]; Value a2_121118 = c[1]; Value y02_121119 = c[2]; Value y12_121120 = c[3]; 
{ double i_121121 = 0.0;
for (; (i_121121 < 6.0); (i_121121 = (i_121121 + 1.0))) {
(void)({ const Value t296555 = p_121117; ({ const Value t296556[] = {listed({listed({add(a2_121118, Value((truthy(double(i32(i_121121) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296557[] = {y02_121119, y12_121120, Value((i_121121 / 6.0))}; call(G.mix38_6575, undefined, t296557, uint32_t(3)); })}), listed({({ Value t296558 = add(a2_121118, Value(0.09)); add(t296558, Value((truthy(double(i32(i_121121) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296559[] = {y02_121119, y12_121120, Value((i_121121 / 6.0))}; call(G.mix38_6575, undefined, t296559, uint32_t(3)); })}), listed({({ Value t296560 = add(a2_121118, Value(0.09)); add(t296560, Value((truthy(double(i32(i_121121) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296561[] = {y02_121119, y12_121120, Value(((i_121121 + 1.0) / 6.0))}; call(G.mix38_6575, undefined, t296561, uint32_t(3)); })}), listed({add(a2_121118, Value((truthy(double(i32(i_121121) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296562[] = {y02_121119, y12_121120, Value(((i_121121 + 1.0) / 6.0))}; call(G.mix38_6575, undefined, t296562, uint32_t(3)); })})}), TX(18115), Value(0.0)}; invoke(t296555, NM(124), SITE(200475), t296556, uint32_t(3)); }); });
} }
return undefined;
}
// live 189979
Value w22935(const Call& c) { Globals& G = *now_; (void)c;     Value p_121559 = c[0]; Value t_121560 = c[1]; Value q3_121561 = c[2]; 
(void)({ const Value t297859[] = {p_121559, Value(4.42), Value(0.1)}; call(G.eye4_6587, undefined, t297859, uint32_t(3)); });
for (Walk t297860(listed({Value(4.32), Value(4.54)})); t297860.next();) { Value a2_121562 = t297860.now();
(void)({ const Value t297861[] = {p_121559, a2_121562, Value(0.1), Value(1.0)}; call(G.hole4_6596, undefined, t297861, uint32_t(4)); });
}
(void)({ const Value t297862 = q3_121561; ({ const Value t297863[] = {p_121559, t_121560, TX(2649), Value(5.05), made(SHAPE(1204), {Value((-1.0)), TX(1235), Value(1.0)})}; invoke(t297862, NM(2190), SITE(201061), t297863, uint32_t(5)); }); });
(void)({ const Value t297864 = q3_121561; ({ const Value t297865[] = {p_121559, t_121560, TX(3159), Value(2.35), made(SHAPE(1926), {TX(1121), TX(1074)})}; invoke(t297864, NM(2190), SITE(201062), t297865, uint32_t(5)); }); });
(void)({ const Value t297866 = q3_121561; ({ const Value t297867[] = {p_121559, t_121560, TX(15116), Value(1.35), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297866, NM(2190), SITE(201063), t297867, uint32_t(5)); }); });
(void)({ const Value t297868 = q3_121561; ({ const Value t297869[] = {p_121559, t_121560, TX(3051), Value(3.6), made(SHAPE(3160), {Value((-1.0)), TX(1235)})}; invoke(t297868, NM(2190), SITE(201064), t297869, uint32_t(5)); }); });
(void)({ const Value t297870 = q3_121561; ({ const Value t297871[] = {p_121559, t_121560, TX(3234), Value(5.95), made(SHAPE(3161), {Value((-1.0)), TX(11935), TX(11935), Value(8.0)})}; invoke(t297870, NM(2190), SITE(201065), t297871, uint32_t(5)); }); });
(void)({ const Value t297872[] = {p_121559, t_121560, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6595, undefined, t297872, uint32_t(5)); });
return undefined;
}
// inspect 190054
Value w22948(const Call& c) { (void)c;     Value q2_121588 = c[0]; 
return made(SHAPE(3143), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4713), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4713), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18359), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w22949, "back", 3, {q2_121588}, 2)), Value(function(w22950, "live", 3, {}, 2))});
}
// function 190544
Value w23031(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121856 = c.fn->held_()[0];  Value p2_121859 = c[0]; 
(void)({ const Value t298647 = p2_121859; ({ const Value t298648[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1864), Value(0.012)}; invoke(t298647, NM(570), SITE(201426), t298648, uint32_t(3)); }); });
(void)({ const Value t298649 = p2_121859; ({ const Value t298650[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t298651[] = {Value((num(t_121856) * 2.0))}; call(G.sin12_6576, undefined, t298651, uint32_t(1)); }))))), Value((-0.09))})}), TX(17859), Value(0.006)}; invoke(t298649, NM(117), SITE(201427), t298650, uint32_t(3)); }); });
return undefined;
}
// function 190705
Value w23067(const Call& c) { Globals& G = *now_; (void)c;     Value p_121970 = c[0]; Value w_121971 = c[1]; Value h4_121972 = c[2]; 
(void)({ const Value t298906[] = {p_121970, w_121971, h4_121972, made(SHAPE(3193), {Value(0.5), Value(0.0)})}; call(G.FAR15_6625, undefined, t298906, uint32_t(4)); });
(void)({ const Value t298907 = p_121970; ({ const Value t298908[] = {Value((-0.1)), Value((num(h4_121972) * 0.06)), add(w_121971, Value(0.2)), Value((num(h4_121972) * 0.9)), TX(4454), Value(0.0)}; invoke(t298907, NM(61), SITE(201541), t298908, uint32_t(6)); }); });
(void)({ const Value t298909 = p_121970; ({ const Value t298910[] = {Value(0.1), Value((num(h4_121972) * 0.3)), Value(1.85), Value((num(h4_121972) * 0.6)), ({ const Value t298911 = p_121970; ({ const Value t298912[] = {Value(0.0), Value((num(h4_121972) * 0.3)), Value(0.0), Value((num(h4_121972) * 0.9)), listed({Value(0.0), TX(18284)}), listed({Value(0.4), TX(18516)}), listed({Value(1.0), TX(18286)})}; invoke(t298911, NM(127), SITE(201542), t298912, uint32_t(7)); }); }), Value(0.0)}; invoke(t298909, NM(61), SITE(201543), t298910, uint32_t(6)); }); });
(void)({ const Value t298913 = p_121970; ({ const Value t298914[] = {Value(0.92), Value((num(h4_121972) * 0.2)), Value(0.06), Value((num(h4_121972) * 0.74)), TX(361), Value(0.0)}; invoke(t298913, NM(61), SITE(201544), t298914, uint32_t(6)); }); });
return undefined;
}
// function 190775
Value w23083(const Call& c) { (void)c;     Value p2_122019 = c[0]; Value h4_122020 = c[1]; 
return ({ const Value t299030 = p2_122019; ({ const Value t299031[] = {add(element(h4_122020, 0.0), Value(0.09)), Value((num(element(h4_122020, 1.0)) - 0.06)), Value(function(w23084, "", 1, {}, 2))}; invoke(t299030, NM(664), SITE(201609), t299031, uint32_t(3)); }); });
}
// constructor 192462
Value w23402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122991 = c[0]; Value app_122992 = c[1]; 
(void)({ const Value t301488 = el2_122991; set(self, NM(605), t301488, SITE(203298)); t301488; });
(void)({ const Value t301489 = app_122992; set(self, NM(3849), t301489, SITE(203299)); t301489; });
(void)({ Value t301491 = ({ const Value t301490 = get(app_122992, NM(292), SITE(203300)); truthy(t301490) ? t301490 : get(app_122992, NM(1508), SITE(203301)); }); f5752(t301491, get(app_122992, NM(4422), SITE(203302))); });
(void)({ const Value t301492[] = {G.own7_5150}; call(G.useNames_5726, undefined, t301492, uint32_t(1)); });
(void)({ const Value t301499 = ({ const Value t301497 = ({ const Value t301495 = ({ const Value t301493[] = {({ const Value t301494[] = {TX(18879), TX(13947)}; construct(global(NM(3559), SITE(203304)), t301494, uint32_t(2)); })}; call(global(NM(1321), SITE(203303)), undefined, t301493, uint32_t(1)); }); ({ const Value t301496[] = {Value(function(w23403, "", 1, {}, 2))}; invoke(t301495, NM(1332), SITE(203305), t301496, uint32_t(1)); }); }); ({ const Value t301498[] = {Value(function(w23404, "", 1, {}, 2))}; invoke(t301497, NM(1332), SITE(203306), t301498, uint32_t(1)); }); }); ({ const Value t301500[] = {Value(function(w23405, "", 0, {}, 2))}; invoke(t301499, NM(2816), SITE(203307), t301500, uint32_t(1)); }); });
(void)({ const Value t301501 = listed({TX(3166)}); set(self, NM(81), t301501, SITE(203308)); t301501; });
(void)({ const Value t301502 = Value(object()); set(self, NM(1990), t301502, SITE(203309)); t301502; });
if (!truthy(({ const Value t301503 = global(NM(5), SITE(203310)); ({ const Value t301504[] = {TX(18880)}; invoke(t301503, NM(4456), SITE(203311), t301504, uint32_t(1)); }); }))) {
{
Value s2_122995 = ({ const Value t301505 = global(NM(5), SITE(203312)); ({ const Value t301506[] = {TX(18881)}; invoke(t301505, NM(41), SITE(203313), t301506, uint32_t(1)); }); });
(void)({ const Value t301507 = TX(18880); set(s2_122995, NM(80), t301507, SITE(203314)); t301507; });
(void)({ const Value t301517 = ({ Value t301516 = ({ Value t301515 = ({ Value t301514 = ({ Value t301513 = ({ Value t301512 = ({ Value t301511 = ({ Value t301510 = ({ Value t301509 = ({ Value t301508 = G.CSS10_6722; add(t301508, G.CSS_6329); }); add(t301509, G.CSS2_6380); }); add(t301510, G.CSS3_6454); }); add(t301511, G.CSS4_6486); }); add(t301512, G.CSS5_6511); }); add(t301513, G.CSS6_6525); }); add(t301514, G.CSS7_6640); }); add(t301515, G.CSS8_6650); }); add(t301516, G.CSS9_6679); }); set(s2_122995, NM(109), t301517, SITE(203315)); t301517; });
(void)({ const Value t301518 = get(global(NM(5), SITE(203316)), NM(255), SITE(203317)); ({ const Value t301519[] = {s2_122995}; invoke(t301518, NM(2554), SITE(203318), t301519, uint32_t(1)); }); });
}
}
(void)({ const Value t301520 = G.h3_6720; set(self, NM(554), t301520, SITE(203319)); t301520; });
(void)({ const Value t301521 = G.bars6_6726; set(self, NM(4454), t301521, SITE(203320)); t301521; });
(void)({ const Value t301523 = ({ const Value t301522[] = {self}; construct(G.RoadPages_6653, t301522, uint32_t(1)); }); set(self, NM(695), t301523, SITE(203321)); t301523; });
(void)({ const Value t301525 = ({ const Value t301524[] = {app_122992}; construct(G.ShopView_6331, t301524, uint32_t(1)); }); set(self, NM(636), t301525, SITE(203322)); t301525; });
(void)({ const Value t301527 = ({ const Value t301526[] = {app_122992, el2_122991, get(get(self, NM(636), SITE(203323)), NM(1113), SITE(203324))}; construct(G.FilmView_6383, t301526, uint32_t(3)); }); set(self, NM(767), t301527, SITE(203325)); t301527; });
(void)({ const Value t301530 = ({ const Value t301528[] = {({ Obj* t301529 = object(3); copyInto(t301529, app_122992); t301529->put(NM(554), G.h3_6720); t301529->put(NM(1113), get(get(self, NM(636), SITE(203326)), NM(1113), SITE(203327))); Value{t301529}; }), Value(function(w23406, "", 1, {self}, 2))}; construct(G.FirstEvening_6468, t301528, uint32_t(2)); }); set(self, NM(4457), t301530, SITE(203328)); t301530; });
(void)({ const Value t301533 = ({ const Value t301531[] = {({ Obj* t301532 = object(2); copyInto(t301532, app_122992); t301532->put(NM(1113), get(get(self, NM(636), SITE(203329)), NM(1113), SITE(203330))); Value{t301532}; })}; construct(G.LastWeek_6515, t301531, uint32_t(1)); }); set(self, NM(101), t301533, SITE(203331)); t301533; });
(void)({ const Value t301536 = ({ const Value t301534[] = {({ Obj* t301535 = object(2); copyInto(t301535, app_122992); t301535->put(NM(1113), get(get(self, NM(636), SITE(203332)), NM(1113), SITE(203333))); Value{t301535}; })}; construct(G.WeekCard_6557, t301534, uint32_t(1)); }); set(self, NM(219), t301536, SITE(203334)); t301536; });
(void)({ const Value t301539 = ({ const Value t301537[] = {({ Obj* t301538 = object(2); copyInto(t301538, app_122992); t301538->put(NM(1113), get(get(self, NM(636), SITE(203335)), NM(1113), SITE(203336))); Value{t301538}; })}; construct(G.RoadCard_6712, t301537, uint32_t(1)); }); set(self, NM(1820), t301539, SITE(203337)); t301539; });
(void)({ const Value t301542 = ({ const Value t301540[] = {({ Obj* t301541 = object(3); copyInto(t301541, app_122992); t301541->put(NM(1113), get(get(self, NM(636), SITE(203338)), NM(1113), SITE(203339))); t301541->put(NM(1972), Value(function(w23407, "count", 1, {el2_122991}, 2))); Value{t301541}; })}; construct(G.Tin_6493, t301540, uint32_t(1)); }); set(self, NM(1898), t301542, SITE(203340)); t301542; });
(void)({ const Value t301545 = ({ const Value t301543[] = {el2_122991, ({ Obj* t301544 = object(9); copyInto(t301544, app_122992); t301544->put(NM(554), G.h3_6720); t301544->put(NM(1113), get(get(self, NM(636), SITE(203341)), NM(1113), SITE(203342))); t301544->put(NM(2205), Value(function(w23408, "ctx", 0, {self}, 2))); t301544->put(NM(1062), Value(function(w23409, "me", 0, {self}, 2))); t301544->put(NM(2202), Value(function(w23410, "scene", 1, {self}, 2))); t301544->put(NM(1441), Value(function(w23411, "after", 2, {self}, 2))); t301544->put(NM(1072), Value(function(w23412, "done", 2, {self}, 2))); t301544->put(NM(1815), Value(function(w23413, "closed", 0, {self}, 2))); Value{t301544}; })}; construct(G.StoryView_6642, t301543, uint32_t(2)); }); set(self, NM(2236), t301545, SITE(203343)); t301545; });
(void)({ const Value t301546 = get(el2_122991, NM(18), SITE(203344)); ({ const Value t301547[] = {TX(4835)}; invoke(t301546, NM(307), SITE(203345), t301547, uint32_t(1)); }); });
(void)({ const Value t301548 = el2_122991; ({ const Value t301549[] = {TX(4713), Value(function(w23414, "", 1, {self}, 2))}; invoke(t301548, NM(2561), SITE(203346), t301549, uint32_t(2)); }); });
(void)({ const Value t301550[] = {TX(18882), Value(function(w23415, "", 0, {el2_122991, self}, 2))}; call(global(NM(2561), SITE(203347)), undefined, t301550, uint32_t(2)); });
for (Walk t301551(listed({TX(5108), TX(5110), TX(5111), TX(18883)})); t301551.next();) { Value n3_123007 = t301551.now();
(void)({ const Value t301552 = el2_122991; ({ const Value t301553[] = {n3_123007, Value(function(w23416, "", 1, {n3_123007, app_122992}, 2)), Value(true)}; invoke(t301552, NM(2561), SITE(203348), t301553, uint32_t(3)); }); });
}
return self;
}
// function 193073
Value w23551(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_123290 = c.fn->held_()[0];  Value x_123296 = c[0]; 
return glue({TX(19062), ({ const Value t302805[] = {element(keys4_123290, x_123296)}; call(G.h3_6720, undefined, t302805, uint32_t(1)); }), TX(19063)});
}
// keepTank 193547
Value w23656(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t303444 = get(G.tanks_6783, NM(81), SITE(205358)); !equal(t303444, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6783, NM(81));
(void)({ const Value t303445 = G.store4_5144; ({ const Value t303446[] = {TX(19164), G.tanks_6783}; invoke(t303445, NM(76), SITE(205359), t303446, uint32_t(2)); }); });
}
}
return undefined;
}
// can5 194190
Value w23701(const Call& c) { (void)c;   const Value out10_123559 = c.fn->held_()[0];   
return Value(!!truthy(out10_123559));
}
// function 194708
Value w23775(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304346 = G.host4_6742; ({ const Value t304347[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304346, NM(2528), SITE(206199), t304347, uint32_t(2)); }); });
}
// function 195350
Value w23925(const Call& c) { Globals& G = *now_; (void)c;     const Value t305111 = listOf(c[0]); Value k_123842 = element(t305111, 0.0); Value n3_123843 = element(t305111, 1.0); 
return (equal(k_123842, TX(5326)) ? ({ const Value t305112[] = {TX(5326), n3_123843, get(G.S43_6761, NM(2540), SITE(206886)), Value(1.4)}; call(G.slide3_7021, undefined, t305112, uint32_t(4)); }) : (equal(k_123842, TX(1192)) ? ({ const Value t305114 = ({ const Value t305113[] = {k_123842, n3_123843, element(get(G.S43_6761, NM(829), SITE(206887)), k_123842), Value(1.0)}; call(G.slide3_7021, undefined, t305113, uint32_t(4)); }); ({ const Value t305115[] = {regex(TX(19491), ""), glue({TX(19492), Value((truthy(get(get(G.S43_6761, NM(829), SITE(206890)), NM(2541), SITE(206891))) ? std::log2(num(get(get(G.S43_6761, NM(829), SITE(206888)), NM(2541), SITE(206889)))) : (-1.1))), TX(18863)})}; invoke(t305114, NM(1654), SITE(206892), t305115, uint32_t(2)); }); }) : ({ const Value t305116[] = {k_123842, n3_123843, element(get(G.S43_6761, NM(829), SITE(206893)), k_123842), Value(1.6)}; call(G.slide3_7021, undefined, t305116, uint32_t(4)); })));
}
// display 195514
Value w23994(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305498 = ({ const bool t305493 = (((((((((({ Value t305490 = get(get(G.tour_7079, NM(76), SITE(207188)), NM(682), SITE(207189)); equal(t305490, get(G.TOUR_5541, NM(682), SITE(207190))); }) && !truthy(get(get(G.S43_6761, NM(233), SITE(207191)), NM(1077), SITE(207192)))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207193)), NM(424), SITE(207194)))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207195)), NM(2291), SITE(207196)))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207197)), NM(189), SITE(207198)))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207199)), NM(271), SITE(207200)))) && equal(get(get(G.S43_6761, NM(233), SITE(207201)), NM(2573), SITE(207202)), Value(2.0))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207203)), NM(91), SITE(207204)))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207205)), NM(4494), SITE(207206)))) && !truthy(get(get(G.S43_6761, NM(233), SITE(207207)), NM(4493), SITE(207208)))); !t305493 ? Value(t305493) : ({ const Value t305491 = G.TOUCH_7056; ({ const Value t305492[] = {Value(function(w23995, "", 1, {}, 2))}; invoke(t305491, NM(597), SITE(207209), t305492, uint32_t(1)); }); }); }); !truthy(t305498) ? t305498 : ({ const Value t305496 = ({ const Value t305494 = global(NM(50), SITE(207210)); ({ const Value t305495[] = {G.SPEED2_323}; invoke(t305494, NM(112), SITE(207211), t305495, uint32_t(1)); }); }); ({ const Value t305497[] = {Value(function(w23996, "", 1, {}, 2))}; invoke(t305496, NM(597), SITE(207212), t305497, uint32_t(1)); }); }); });
}
// function 196050
Value w24052(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3289), {get(G.S43_6761, NM(956), SITE(207574))});
}
// function 196585
Value w24147(const Call& c) { (void)c;     Value e_124098 = c[0]; 
return ({ const Value t306398 = e_124098; ({ const Value t306399[] = {TX(19784)}; invoke(t306398, NM(2568), SITE(207954), t306399, uint32_t(1)); }); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)f590, "alpsview.js:27 r4"},
{(const void*)f596, "alpsview.js:115 crest3"},
{(const void*)w617, "window.js:20 function"},
{(const void*)f622, "germanyland.js:81 hut2"}, {(const void*)w622, "germanyland.js:81 hut2"},
{(const void*)w735, "road.js:169 function"},
{(const void*)f775, "road.js:50 moved2"},
{(const void*)w960, "figure.js:179 bubble"},
{(const void*)w1083, "fauna.js:192 function"},
{(const void*)w1116, "wildkin.js:17 ring"},
{(const void*)w1156, "nature.js:22 function"},
{(const void*)f1314, "restplace.js:82 table2"},
{(const void*)g1330, "stationlocal.js:54 function"}, {(const void*)w1330, "stationlocal.js:54 function"},
{(const void*)w1337, "stationlocal.js:58 function"},
{(const void*)w1584, "stationwild.js:39 function"},
{(const void*)f1906, "stationway.js:44 hit3"},
{(const void*)w1968, "cloudpaint.js:210 f3"},
{(const void*)f2018, "weather.js:255 sunAt"},
{(const void*)w2067, "roadcut.js:17 function"},
{(const void*)w2072, "roadcut.js:19 function"},
{(const void*)f2077, "roadcut.js:22 Yb"},
{(const void*)f2100, "groundwork.js:16 Y"},
{(const void*)w2311, "roadview.js:407 function"},
{(const void*)f2319, "roadview.js:419 mouth2"},
{(const void*)w2381, "roadview.js:532 function"},
{(const void*)w2401, "roadview.js:571 function"},
{(const void*)w2636, "roadview.js:320 function"},
{(const void*)f2738, "alpsland.js:50 area6"},
{(const void*)w2786, "nevadaview.js:121 function"},
{(const void*)f2823, "nevadaland.js:39 strata"},
{(const void*)w2886, "nevadaland.js:156 function"},
{(const void*)f2903, "nevadaland.js:180 suburbWall"},
{(const void*)w2933, "nevadacity.js:127 function"},
{(const void*)f2974, "africahouses.js:29 tank2"},
{(const void*)w3010, "africaview.js:97 function"},
{(const void*)w3043, "stalls.js:36 tarp"},
{(const void*)f3211, "africaplaces.js:35 at19"},
{(const void*)w3237, "africaplaces.js:97 function"},
{(const void*)f3255, "africaplaces.js:197 robed"},
{(const void*)w3286, "floridaview.js:216 function"},
{(const void*)f3363, "floridacity.js:28 r4"},
{(const void*)f3373, "moonlock.js:38 stepLocks"}, {(const void*)w3373, "moonlock.js:38 stepLocks"},
{(const void*)f3438, "mooncity.js:58 puffs2"},
{(const void*)w3469, "mooncity.js:107 function"},
{(const void*)w3486, "mooncity.js:111 look"},
{(const void*)w3592, "mooncity.js:231 function"},
{(const void*)w3645, "moonlockview.js:67 function"},
{(const void*)f3727, "dreamview.js:131 rock"},
{(const void*)w3747, "japankit.js:124 function"},
{(const void*)w3918, "japantowns.js:17 function"},
{(const void*)f3977, "japansights.js:87 warehouses"}, {(const void*)w3977, "japansights.js:87 warehouses"},
{(const void*)w3989, "japanplaces.js:11 function"},
{(const void*)w3995, "japanplaces.js:91 function"},
{(const void*)w4017, "japancars.js:29 function"},
{(const void*)f4192, "earth.js:126 near15"},
{(const void*)w4247, "stand.js:13 function"},
{(const void*)f4502, "mend.js:19 area6"},
{(const void*)f4519, "canyon.js:12 nose"},
{(const void*)f4545, "stop.js:20 verge5"},
{(const void*)f4595, "form3.js:74 rest2"},
{(const void*)f4596, "form3.js:81 order"},
{(const void*)f4624, "form3.js:144 bb"}, {(const void*)w4624, "form3.js:144 bb"},
{(const void*)w4647, "form3.js:158 function"},
{(const void*)f4681, "form3.js:138 yy"},
{(const void*)f4936, "tokyo.js:15 B14"}, {(const void*)w4936, "tokyo.js:15 B14"},
{(const void*)f4947, "tokyo.js:35 up6"}, {(const void*)w4947, "tokyo.js:35 up6"},
{(const void*)f4966, "cliffs.js:15 X"},
{(const void*)w5126, "solid.js:69 function"},
{(const void*)w5185, "solid.js:98 function"},
{(const void*)f5204, "solid.js:120 ink3"},
{(const void*)f5311, "rear.js:19 rearOf"},
{(const void*)w5341, "fork.js:16 function"},
{(const void*)f5355, "scene.js:208 leg2"},
{(const void*)w5467, "board.js:20 function"},
{(const void*)w5508, "board.js:131 function"},
{(const void*)w5618, "builder.js:41 function"},
{(const void*)w5729, "careerroad.js:43 annul"},
{(const void*)w5748, "careerroad.js:70 grid"},
{(const void*)w5882, "career.js:723 function"},
{(const void*)f5904, "career.js:763 p"},
{(const void*)f5908, "career.js:787 wearRun"},
{(const void*)w5935, "career.js:872 function"},
{(const void*)f5959, "career.js:927 today2"},
{(const void*)w5981, "career.js:934 function"},
{(const void*)w6025, "shoprudy.js:15 function"},
{(const void*)f6069, "shoprudy.js:48 bury"},
{(const void*)w6072, "shoprudy.js:49 function"},
{(const void*)w6148, "shopollie.js:56 function"},
{(const void*)w6170, "shopollie.js:70 function"},
{(const void*)w6212, "shopollie.js:154 at"},
{(const void*)w6238, "shopdrive.js:38 function"},
{(const void*)w6264, "shophome.js:17 function"},
{(const void*)w6372, "shopshed.js:138 function"},
{(const void*)f6381, "shopshed.js:151 ribbonAt"},
{(const void*)w6411, "shopshed.js:199 at"},
{(const void*)w6603, "shopacts.js:91 function"},
{(const void*)w6697, "shopdeal.js:100 function"},
{(const void*)w6713, "shopbig.js:15 view"},
{(const void*)w6724, "shopbig.js:33 function"},
{(const void*)f6776, "storynear.js:89 T6"},
{(const void*)w6836, "main.js:196 function"},
{(const void*)w6845, "main.js:225 function"},
{(const void*)w6960, "draw.js:15 constructor"},
{(const void*)w6961, "draw.js:16 finer"},
{(const void*)w6982, "draw.js:92 evened"},
{(const void*)w7014, "draw.js:179 slim"},
{(const void*)w7027, "draw.js:195 function"},
{(const void*)f7109, "draw.js:306 pos"},
{(const void*)w7163, "dials2.js:29 live"},
{(const void*)w7265, "dials2.js:303 live"},
{(const void*)w7302, "dials2.js:381 back"},
{(const void*)w7305, "dials2.js:388 function"},
{(const void*)w7312, "dials2.js:401 function"},
{(const void*)w7359, "dials.js:43 cap"},
{(const void*)w7476, "dials.js:265 back"},
{(const void*)w7672, "clocks.js:23 v"},
{(const void*)w7677, "clocks.js:33 bar"},
{(const void*)w7733, "clocks.js:220 function"},
{(const void*)w7762, "clocks.js:273 function"},
{(const void*)w7853, "ready.js:22 function"},
{(const void*)w7940, "keysigns.js:8 function"},
{(const void*)w8064, "threewheel.js:71 function"},
{(const void*)w8071, "traffic.js:11 ov3"},
{(const void*)w8180, "traffic.js:254 nose"},
{(const void*)w8207, "traffic.js:288 lid"},
{(const void*)w8281, "traffic.js:429 first"},
{(const void*)w8336, "traffic.js:512 nose"},
{(const void*)w8369, "traffic.js:584 mooncar"},
{(const void*)w8477, "eight.js:271 bonnet"},
{(const void*)w8511, "eight.js:630 bonnet"},
{(const void*)w8512, "eight.js:631 dash"},
{(const void*)w8645, "carart.js:1469 function"},
{(const void*)w8744, "young.js:318 dash"},
{(const void*)w8756, "young.js:445 rear"},
{(const void*)w8808, "bikes.js:94 three"},
{(const void*)w8824, "bikes.js:315 rear"},
{(const void*)w8937, "icons.js:139 front"},
{(const void*)w8944, "icons.js:239 draw"},
{(const void*)w9061, "cars2.js:137 draw"},
{(const void*)f9178, "hoods.js:87 at19"},
{(const void*)w9326, "cars3.js:32 door"},
{(const void*)w9331, "cars2.js:9 door"},
{(const void*)w9386, "peoples.js:48 script"},
{(const void*)f9475, "townside.js:60 line10"},
{(const void*)w9540, "sunside.js:4 sunLean"},
{(const void*)w9547, "germanykit.js:44 kids"},
{(const void*)w9655, "germanchurches.js:40 function"},
{(const void*)w9692, "germanydom.js:54 before"},
{(const void*)w9785, "germanystation.js:25 shop"},
{(const void*)w9891, "alpsview.js:89 function"},
{(const void*)w9910, "alpsview.js:137 stadel"},
{(const void*)w9987, "germanysights.js:88 tvskyline"},
{(const void*)w10064, "germanyland.js:45 stacks"},
{(const void*)f10156, "germanylittles.js:12 q2"},
{(const void*)w10178, "germanylittles.js:59 signpost"},
{(const void*)w10246, "road.js:7 function"},
{(const void*)w10276, "roadlean.js:34 walk"},
{(const void*)w10300, "roadfine.js:48 buggy"},
{(const void*)w10418, "roadfast.js:69 end"},
{(const void*)w10468, "roadclose.js:91 constructor"},
{(const void*)w10580, "roadhand.js:127 guard"},
{(const void*)w10583, "roadhand.js:132 home"},
{(const void*)w10588, "roadhand.js:143 jump"},
{(const void*)w10620, "roadpast.js:41 step"},
{(const void*)w10706, "traffic.js:158 ground"},
{(const void*)w10863, "figure.js:14 pocket"},
{(const void*)w10912, "figure.js:64 flute"},
{(const void*)w10965, "figure.js:117 dustoff"},
{(const void*)w10999, "fauna.js:107 sitAt"},
{(const void*)w11155, "stationroom.js:24 function"},
{(const void*)w11287, "roadstop.js:189 function"},
{(const void*)g11385, "stationplays.js:90 function"}, {(const void*)w11385, "stationplays.js:90 function"},
{(const void*)w11407, "stationplays.js:104 stop"},
{(const void*)w11538, "stationlife.js:125 function"},
{(const void*)f11610, "stationlife.js:213 at19"},
{(const void*)w11630, "stationlife.js:242 dark2"},
{(const void*)w11690, "stationlife.js:267 dust"},
{(const void*)w11801, "shopthings.js:1 engineSize"},
{(const void*)w11835, "cloudpaint.js:6 S11"},
{(const void*)w11877, "cloudpaint.js:172 con"},
{(const void*)w11894, "cloudpaint.js:194 function"},
{(const void*)w11962, "weather.js:86 follow"},
{(const void*)w12245, "shopthings.js:131 mouse"},
{(const void*)w12306, "shopwrecks.js:107 state"},
{(const void*)w12307, "shopwrecks.js:108 still"},
{(const void*)w12375, "roaddust.js:81 soil"},
{(const void*)w12444, "roadview.js:21 hexOf2"},
{(const void*)w12469, "roadview.js:116 stage"},
{(const void*)w12694, "alpsregions.js:5 warm5"},
{(const void*)w12734, "alpslittles.js:19 gelato"},
{(const void*)w12954, "nevadaview.js:299 dino"},
{(const void*)w12980, "nevadaland.js:4 sierra"},
{(const void*)w13050, "nevadaland.js:181 function"},
{(const void*)w13067, "nevadaregions.js:27 species"},
{(const void*)w13140, "nevadasights.js:40 function"},
{(const void*)w13179, "nevadasights.js:81 function"},
{(const void*)w13213, "nevadasights.js:127 radarhill"},
{(const void*)f13221, "nevadasights.js:133 y"},
{(const void*)w13228, "nevadasights.js:139 haulroad"},
{(const void*)w13279, "nevadalittles.js:27 walkers"},
{(const void*)w13342, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13406, "nevadacity.js:5 kit4"},
{(const void*)w13407, "nevadacity.js:5 day8"},
{(const void*)w13410, "nevadacity.js:7 function"},
{(const void*)w13452, "nevadacity.js:89 function"},
{(const void*)w13453, "nevadacity.js:93 watchtower"},
{(const void*)w13484, "nevada.js:42 species"},
{(const void*)w13557, "africahouses.js:7 window2"},
{(const void*)w13577, "africalittles.js:22 table6"},
{(const void*)w13794, "stalls.js:22 function"},
{(const void*)w13858, "africamarket.js:46 function"},
{(const void*)w13872, "africamarket.js:83 function"},
{(const void*)w13988, "asiaview.js:293 function"},
{(const void*)w14185, "asiaplaces.js:252 dragonboat"},
{(const void*)w14194, "africaplaces.js:8 function"},
{(const void*)w14314, "africa.js:8 rgb8"},
{(const void*)w14351, "africa.js:75 species"},
{(const void*)w14369, "africa.js:139 snowline"},
{(const void*)w14485, "asia.js:54 species"},
{(const void*)w14580, "floridaview.js:175 function"},
{(const void*)w14599, "floridaview.js:198 balloons"},
{(const void*)w14645, "floridaview.js:250 bridgefishers"},
{(const void*)w14675, "floridaview.js:282 pickers"},
{(const void*)f14695, "floridaview.js:352 r4"}, {(const void*)w14695, "floridaview.js:352 r4"},
{(const void*)w14749, "floridaplaces.js:161 dominopark"},
{(const void*)w14752, "floridaplaces.js:161 function"},
{(const void*)w14776, "floridaplaces.js:192 oakgate"},
{(const void*)f14784, "floridaplaces.js:197 ring7"},
{(const void*)w14804, "floridaplaces.js:211 dryport"},
{(const void*)w14817, "floridaplaces.js:226 function"},
{(const void*)w14936, "florida.js:45 species"},
{(const void*)w14954, "florida.js:76 function"},
{(const void*)w15002, "moonplace.js:12 function"},
{(const void*)w15036, "moonstamp.js:21 round"},
{(const void*)w15190, "mooncity.js:16 function"},
{(const void*)w15229, "mooncity.js:183 function"},
{(const void*)w15274, "moonlockview.js:28 mural"},
{(const void*)w15338, "moonstation.js:16 vine"},
{(const void*)w15398, "dreamview.js:111 function"},
{(const void*)w15542, "japankit.js:121 placeOf"},
{(const void*)w15577, "japantokyo.js:151 pair2"},
{(const void*)w15631, "japanplaces.js:12 line5"},
{(const void*)f15632, "japanplaces.js:14 nose2"},
{(const void*)w15877, "japanview.js:24 S19"},
{(const void*)w15929, "japan.js:130 function"},
{(const void*)w15956, "track.js:58 room_"},
{(const void*)w15969, "stamps.js:11 constructor"},
{(const void*)w15979, "stamps.js:22 run9"},
{(const void*)w16029, "coarse.js:19 function"},
{(const void*)w16041, "earth.js:13 warm12"},
{(const void*)w16250, "sites.js:60 sock"},
{(const void*)w16284, "sites.js:109 tractor"},
{(const void*)w16310, "sites.js:140 function"},
{(const void*)w16416, "backs.js:7 florida"},
{(const void*)w16474, "moon.js:30 plain"},
{(const void*)f16544, "moon.js:98 grow3"},
{(const void*)w16660, "moon.js:162 function"},
{(const void*)w16690, "moon.js:190 look"},
{(const void*)w16717, "moon.js:233 gather"},
{(const void*)w16822, "loose.js:5 between4"},
{(const void*)w16854, "meet.js:76 function"},
{(const void*)w17153, "scene.js:343 free4"},
{(const void*)w17167, "scene.js:360 function"},
{(const void*)w17183, "scene.js:374 function"},
{(const void*)f17271, "sky.js:69 hi"},
{(const void*)w17272, "sky.js:73 function"},
{(const void*)w17339, "out.js:10 constructor"},
{(const void*)w17363, "out.js:31 function"},
{(const void*)f17373, "out.js:45 turn8"},
{(const void*)f17374, "out.js:45 ring7"},
{(const void*)w17520, "moonview.js:85 white"},
{(const void*)w17804, "cab.js:58 keep"},
{(const void*)w17881, "scene.js:15 mix12"},
{(const void*)w17949, "scene.js:272 options"},
{(const void*)w17997, "scene.js:442 stripes"},
{(const void*)w18096, "crash.js:116 card"},
{(const void*)w18108, "ride.js:9 constructor"},
{(const void*)w18286, "garage.js:74 side"},
{(const void*)f18471, "evening.js:57 note2"},
{(const void*)f18477, "evening.js:74 btn"},
{(const void*)w18575, "crowd.js:268 ctxOk"},
{(const void*)w18641, "surroundlife.js:50 function"},
{(const void*)w18643, "surroundlife.js:52 function"},
{(const void*)w18685, "surroundlife.js:96 function"},
{(const void*)w18697, "surroundlife.js:109 function"},
{(const void*)w18724, "surroundlife.js:137 function"},
{(const void*)w18735, "surroundlife.js:149 function"},
{(const void*)w18819, "surroundlife.js:211 function"},
{(const void*)w18858, "surround.js:67 function"},
{(const void*)w18883, "surround.js:94 function"},
{(const void*)w19019, "surround.js:246 function"},
{(const void*)w19121, "station.js:155 function"},
{(const void*)g19172, "radio.js:32 load"}, {(const void*)w19172, "radio.js:32 load"},
{(const void*)w19275, "announcer.js:104 function"},
{(const void*)f19342, "stage.js:117 nm"},
{(const void*)w19392, "venue.js:45 site"},
{(const void*)w19458, "venue.js:128 function"},
{(const void*)w19509, "board.js:36 thin"},
{(const void*)w19560, "roaddock.js:62 walls"},
{(const void*)w19603, "heard.js:9 step"},
{(const void*)w19627, "reins.js:22 cross"},
{(const void*)w19641, "offroad.js:7 ground6"},
{(const void*)w19651, "jolt.js:16 constructor"},
{(const void*)w19653, "jolt.js:18 strike"},
{(const void*)w19664, "tour.js:5 function"},
{(const void*)w19685, "tour.js:51 news"},
{(const void*)w19693, "tour.js:65 waits"},
{(const void*)w19805, "tour.js:304 function"},
{(const void*)w19853, "hello.js:33 down5"},
{(const void*)w19917, "pad.js:49 function"},
{(const void*)w20087, "story.js:122 act"},
{(const void*)w20186, "story.js:295 log"},
{(const void*)w20195, "story.js:312 with"},
{(const void*)w20220, "story.js:353 only"},
{(const void*)w20246, "story.js:392 lines"},
{(const void*)w20279, "story.js:445 with"},
{(const void*)w20283, "story.js:448 none"},
{(const void*)w20316, "story.js:517 function"},
{(const void*)w20424, "career.js:251 stamp2"},
{(const void*)w20509, "career.js:484 function"},
{(const void*)w20516, "career.js:488 title"},
{(const void*)w20540, "career.js:495 function"},
{(const void*)w20595, "career.js:550 shift"},
{(const void*)w20750, "career.js:913 function"},
{(const void*)f20779, "career.js:970 fits3"}, {(const void*)w20779, "career.js:970 fits3"},
{(const void*)w20789, "career.js:974 function"},
{(const void*)w20846, "career.js:1020 function"},
{(const void*)w20864, "career.js:1029 function"},
{(const void*)f20878, "career.js:1043 one11"},
{(const void*)w20920, "career.js:1073 settle"},
{(const void*)w20983, "careerrun.js:99 function"},
{(const void*)w21013, "shopyard.js:4 function"},
{(const void*)w21167, "shopollie.js:1 weeks"},
{(const void*)w21172, "shopunder.js:8 function"},
{(const void*)w21178, "shopunder.js:23 function"},
{(const void*)w21218, "shopollie.js:85 function"},
{(const void*)w21272, "shopollie.js:138 side6"},
{(const void*)w21293, "shopollie.js:179 at"},
{(const void*)w21301, "shopollie.js:181 function"},
{(const void*)w21309, "shopollie.js:183 at"},
{(const void*)w21419, "shophome.js:5 function"},
{(const void*)w21441, "shophome.js:32 cup"},
{(const void*)w21549, "shophome.js:146 function"},
{(const void*)w21575, "shopshed.js:52 function"},
{(const void*)w21631, "shopshed.js:101 function"},
{(const void*)w21699, "shopacts.js:60 arch3"},
{(const void*)w21745, "shoplife.js:23 function"},
{(const void*)w21748, "shoplife.js:24 function"},
{(const void*)w21763, "shoplife.js:28 function"},
{(const void*)w21780, "shoplife.js:34 function"},
{(const void*)w21802, "shoplife.js:40 function"},
{(const void*)w21854, "shoplife.js:70 seeded"},
{(const void*)w21904, "shopsound.js:33 function"},
{(const void*)w21922, "shopsound.js:58 function"},
{(const void*)w22002, "shop.js:92 function"},
{(const void*)w22057, "shopview.js:30 function"},
{(const void*)w22222, "firstplaces.js:43 topAt"},
{(const void*)w22596, "weekcard.js:104 heardpump"},
{(const void*)w22599, "weekcard.js:107 function"},
{(const void*)w22663, "weekcard.js:147 function"},
{(const void*)w22771, "storyart.js:29 flagline"},
{(const void*)w22935, "storyart.js:134 live"},
{(const void*)w22948, "storyart.js:139 inspect"},
{(const void*)w23031, "storyart.js:188 function"},
{(const void*)w23067, "storyart.js:199 function"},
{(const void*)w23083, "storyart.js:205 function"},
{(const void*)w23402, "careerview.js:69 constructor"},
{(const void*)w23551, "careerview.js:230 function"},
{(const void*)w23656, "main.js:91 keepTank"},
{(const void*)w23701, "main.js:233 can5"},
{(const void*)w23775, "main.js:302 function"},
{(const void*)w23925, "main.js:432 function"},
{(const void*)w23994, "main.js:477 display"},
{(const void*)w24052, "main.js:543 function"},
{(const void*)w24147, "main.js:625 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
