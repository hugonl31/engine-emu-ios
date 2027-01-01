#include "game.hpp"
// function 9588
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_8985 = truthy(c.fn->held_()[0]); const Value b_8984 = c.fn->held_()[1]; const Value a2_8983 = c.fn->held_()[2];  Value i_8986 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_8986, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_8985 ? Value((({ Value t621 = get(i_8986, NM(7), SITE(291)); less(t621, add(b_8984, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_8986, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_8986, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_8983) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_8983, b_8984}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_8986}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// at19 11388
Value f92(double u_9277, double v_9278, Value a2_9260, Value b_9261, Value d_9263, Value c2_9262) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9260, 0.0), element(b_9261, 0.0), Value(u_9277)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9263, 0.0), element(c2_9262, 0.0), Value(u_9277)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9278)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9260, 1.0), element(b_9261, 1.0), Value(u_9277)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9263, 1.0), element(c2_9262, 1.0), Value(u_9277)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9278)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// function 13778
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9434 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9434; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// function 18559
Value w159(const Call& c) { (void)c;   const Value x_9615 = c.fn->held_()[0];  Value p_9619 = c[0]; 
return Value(less(element(p_9619, 0.0), x_9615, 0));
}
// function 19249
Value w163(const Call& c) { (void)c;   const double x02_9655 = num(c.fn->held_()[0]); const double s2_9654 = num(c.fn->held_()[1]); const Value high4_9656 = c.fn->held_()[2];  Value l_9670 = c[0]; 
return ({ const Value t2218 = l_9670; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9655), Value(s2_9654), high4_9656}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// Y 19434
double f177(double r4_9831, Value high4_9785, double cm_9788) { 
return (num(high4_9785) - (r4_9831 * cm_9788));
}
// function 19471
Value w178(const Call& c) { (void)c;     Value a2_9844 = c[0]; Value b_9845 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9845, 1.0); (num(t2561) - num(element(b_9845, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9844, 1.0); (num(t2562) - num(element(a2_9844, 0.0))); })); }) ? b_9845 : a2_9844);
}
// r4 44391
Value f603(double n3_12980, Value world_12960, Box* i_12970) { Globals& G = *now_; 
return ({ const Value t9006[] = {get(world_12960, NM(492), SITE(5639)), Value((940.0 + n3_12980)), i_12970->v}; call(G.hash_268, undefined, t9006, uint32_t(3)); });
}
// hut2 46317
Value f622(Value K2_13152, Value x_13153, Value y_13154, Value m3_13155, Value o_13156) { Globals& G = *now_; 
if (truthy(({ const Value t9344 = ({ const Value t9339 = get(({ Value t9337 = get(K2_13152, NM(646), SITE(5798)); element(t9337, get(K2_13152, NM(647), SITE(5799))); }), NM(648), SITE(5800)); truthy(t9339) ? t9339 : get(({ Value t9338 = get(K2_13152, NM(646), SITE(5801)); element(t9338, get(K2_13152, NM(649), SITE(5802))); }), NM(648), SITE(5803)); }); !truthy(t9344) ? t9344 : Value((({ Value t9343 = ({ const Value t9340[] = {get(get(K2_13152, NM(500), SITE(5804)), NM(492), SITE(5805)), get(o_13156, NM(477), SITE(5806))}; call(G.pit_1387, undefined, t9340, uint32_t(2)); }); (num(t9343) * num(({ const Value t9341 = get(K2_13152, NM(500), SITE(5807)); ({ const Value t9342[] = {get(o_13156, NM(477), SITE(5808)), Value(function(w623, "", 1, {}, 2))}; invoke(t9341, NM(267), SITE(5809), t9342, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t9345 = K2_13152; needObject(t9345); Value c2_13157 = get(t9345, NM(186), SITE(5810)); Value css12_13158 = get(t9345, NM(555), SITE(5811)); Value mixc18_13159 = get(t9345, NM(556), SITE(5812)); Value L5_13160 = get(t9345, NM(207), SITE(5813)); Value sd_13161 = get(get(K2_13152, NM(500), SITE(5814)), NM(492), SITE(5815)); Value type_13163 = get(({ const Value t9346 = get(K2_13152, NM(500), SITE(5816)); ({ const Value t9347[] = {get(o_13156, NM(477), SITE(5817)), Value(12.0)}; invoke(t9346, NM(81), SITE(5818), t9347, uint32_t(2)); }); }), NM(650), SITE(5819));
if ((equal(type_13163, TX(600)) && (less(({ const Value t9348 = get(K2_13152, NM(104), SITE(5820)); ({ const Value t9349[] = {get(o_13156, NM(477), SITE(5821)), get(o_13156, NM(493), SITE(5822))}; invoke(t9348, NM(81), SITE(5823), t9349, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_13156, NM(493), SITE(5824)), Value(150.0), 1) && less(({ const Value t9350 = get(K2_13152, NM(104), SITE(5825)); ({ const Value t9351[] = {get(o_13156, NM(477), SITE(5826))}; invoke(t9350, NM(90), SITE(5827), t9351, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_13164 = ({ const Value t9352 = element(G.FARM_1405, type_13163); !t9352.none() ? t9352 : Value(0.0); });
if (less(f624(1.0, sd_13161, o_13156), Value(0.14), 0)) {
(void)(k_13164 = ({ Value t9353 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t9353, k_13164); }));
}
Value dim15_13165 = Value(function(w625, "dim15", 1, {css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160}, 2)); Value X_13167 = Value(function(w627, "X", 1, {x_13153, m3_13155}, 2)); Value Yb_13168 = Value(function(w628, "Yb", 1, {y_13154, m3_13155}, 2)); Value ink2_13169 = ({ const Value t9354[] = {({ const Value t9355[] = {get(K2_13152, NM(49), SITE(5828)), get(L5_13160, NM(579), SITE(5829)), ({ const Value t9356 = K2_13152; ({ const Value t9357[] = {get(o_13156, NM(493), SITE(5830))}; invoke(t9356, NM(589), SITE(5831), t9357, uint32_t(1)); }); })}; call(mixc18_13159, undefined, t9355, uint32_t(3)); }), Value((less(get(o_13156, NM(493), SITE(5832)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_13158, undefined, t9354, uint32_t(2)); });
(void)({ const Value t9358 = ink2_13169; set(c2_13157, NM(289), t9358, SITE(5833)); t9358; });
(void)({ const double t9359 = 0.7; set(c2_13157, NM(290), Value(t9359), SITE(5834)); t9359; });
Value walls2_13171 = Value(array()); double w_13174 = (9.0 + (5.0 * num(f624(2.0, sd_13161, o_13156)))); Value TI_13175 = ({ Value t9360 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t9360, double(i32((num(f624(3.0, sd_13161, o_13156)) * 3.0)) | i32(0.0))); });
double W9_13176 = w_13174;
if (equal(k_13164, Value(0.0))) {
{
if (less(f624(4.0, sd_13161, o_13156), Value(0.5), 0)) {
(void)({ double t9362 = (W9_13176 = (w_13174 + 4.0)); Value t9363 = ({ Value t9361 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t9361, double(i32((num(f624(5.0, sd_13161, o_13156)) * 3.0)) | i32(0.0))); }); f630(0.0, t9362, 5.0, 4.6, t9363, TI_13175, (less(f624(6.0, sd_13161, o_13156), Value(0.5), 0) ? 2.4 : 0.0), walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
} else {
(void)f631(0.0, w_13174, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_13175, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154);
}
if (truthy(get(o_13156, NM(34), SITE(5835)))) {
(void)({ double t9364 = (W9_13176 + 3.0); f630(t9364, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_13175, MISSING, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
}
}
} else {
if (equal(k_13164, Value(1.0))) {
{
(void)f631(0.0, w_13174, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_13175, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154);
if (less(m3_13155, Value(0.9), 1)) {
{
(void)({ const Value t9365 = c2_13157; invoke(t9365, NM(119), SITE(5836), nullptr, uint32_t(0)); });
for (Walk t9366(listed({Value(2.8), Value(5.4)})); t9366.next();) { Value b_13199 = t9366.now();
{
(void)({ const Value t9367 = c2_13157; ({ const Value t9368[] = {f627(Value(0.0), x_13153, m3_13155), Value(f628(b_13199, y_13154, m3_13155))}; invoke(t9367, NM(326), SITE(5837), t9368, uint32_t(2)); }); });
(void)({ const Value t9369 = c2_13157; ({ const Value t9370[] = {f627(Value(w_13174), x_13153, m3_13155), Value(f628(b_13199, y_13154, m3_13155))}; invoke(t9369, NM(276), SITE(5838), t9370, uint32_t(2)); }); });
}
}
{ double e_13200 = 0.0;
for (; (e_13200 <= 4.0); (e_13200 = (e_13200 + 1.0))) {
{
(void)({ const Value t9372 = c2_13157; ({ const Value t9373[] = {f627(Value(((w_13174 * e_13200) / 4.0)), x_13153, m3_13155), Value(f628(Value(2.8), y_13154, m3_13155))}; invoke(t9372, NM(326), SITE(5839), t9373, uint32_t(2)); }); });
(void)({ const Value t9374 = c2_13157; ({ const Value t9375[] = {f627(Value(((w_13174 * e_13200) / 4.0)), x_13153, m3_13155), Value(f628(Value(5.4), y_13154, m3_13155))}; invoke(t9374, NM(276), SITE(5840), t9375, uint32_t(2)); }); });
}
} }
(void)({ const Value t9376 = f625(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160); set(c2_13157, NM(289), t9376, SITE(5841)); t9376; });
(void)({ const double t9377 = 0.8; set(c2_13157, NM(290), Value(t9377), SITE(5842)); t9377; });
(void)({ const Value t9378 = c2_13157; invoke(t9378, NM(291), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t9379 = ink2_13169; set(c2_13157, NM(289), t9379, SITE(5844)); t9379; });
}
}
if (truthy(get(o_13156, NM(34), SITE(5845)))) {
(void)f630((w_13174 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_13175, 1.0, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154);
}
}
} else {
if (equal(k_13164, Value(2.0))) {
{
(void)({ Value t9380 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_13176 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f629(t9380, f625(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9381 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f629(t9381, f625(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9382 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f629(t9382, f626(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_13152, dim15_13165, css12_13158, mixc18_13159, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
}
} else {
if (equal(k_13164, Value(3.0))) {
{
(void)({ double t9383 = (W9_13176 = (w_13174 + 7.0)); Value t9384 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t9385 = (less(f624(4.0, sd_13161, o_13156), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_13175); f630(0.0, t9383, 2.9, 6.2, t9384, t9385, (less(f624(5.0, sd_13161, o_13156), Value(0.6), 0) ? 3.0 : 0.0), walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
if (truthy(get(o_13156, NM(34), SITE(5846)))) {
(void)({ double t9386 = (W9_13176 + 4.0); Value t9387 = listed({Value(140.0), Value(80.0), Value(64.0)}); f630(t9386, 17.0, 3.4, 6.6, t9387, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
}
}
} else {
if (equal(k_13164, Value(4.0))) {
{
(void)({ Value t9388 = listed({Value(218.0), Value(210.0), Value(192.0)}); f631(0.0, (w_13174 * 0.9), 6.4, 5.0, t9388, G.SLATE_1160, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
if (truthy(get(o_13156, NM(34), SITE(5847)))) {
(void)({ Value t9389 = listed({Value(200.0), Value(188.0), Value(166.0)}); f630(w_13174, 10.0, 5.0, 4.0, t9389, G.SLATE_1160, 1.0, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
}
}
} else {
if (equal(k_13164, Value(5.0))) {
{
(void)({ double t9390 = (W9_13176 = (w_13174 + 3.0)); Value t9391 = listed({Value(226.0), Value(220.0), Value(204.0)}); f631(0.0, t9390, 5.8, 3.0, t9391, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9392 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_13176 / 2.0)), Value(8.4)}), listed({Value(W9_13176), Value(5.8)}), listed({Value(W9_13176), Value(3.2)})}); f629(t9392, f625(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
if (truthy(get(o_13156, NM(34), SITE(5848)))) {
{
(void)({ double t9393 = W9_13176; Value t9394 = listed({Value(112.0), Value(82.0), Value(60.0)}); f630(t9393, 15.0, 5.0, 3.4, t9394, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
}
}
}
} else {
if (equal(k_13164, Value(6.0))) {
{
double n3_13201 = (truthy(get(o_13156, NM(34), SITE(5849))) ? 4.0 : 2.0);
{ double e_13202 = 0.0;
for (; (e_13202 < n3_13201); (e_13202 = (e_13202 + 1.0))) {
(void)({ double t9398 = (e_13202 * 9.4); f630(t9398, 8.6, 5.4, 3.6, ({ Value t9397 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t9397, Jmod(double(i32(({ double t9396 = (num(f624(4.0, sd_13161, o_13156)) * 3.0); (t9396 + e_13202); })) | i32(0.0)), 3.0)); }), TI_13175, 0.6, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
} }
(void)(W9_13176 = (n3_13201 * 9.4));
}
} else {
if (equal(k_13164, Value(7.0))) {
{
(void)f631(0.0, w_13174, 5.4, 5.4, ({ Value t9399 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t9399, double(i32((num(f624(5.0, sd_13161, o_13156)) * 3.0)) | i32(0.0))); }), TI_13175, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154);
if (truthy(get(o_13156, NM(34), SITE(5850)))) {
(void)f630((w_13174 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_13175, MISSING, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154);
}
}
} else {
if (equal(k_13164, Value(8.0))) {
{
(void)({ double t9400 = (W9_13176 = (w_13174 + 3.0)); Value t9401 = listed({Value(150.0), Value(132.0), Value(112.0)}); f630(0.0, t9400, 5.4, 5.0, t9401, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9402 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_13176), Value(2.6)}), listed({Value(W9_13176), Value(0.0)})}); f629(t9402, f625(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
}
} else {
{
(void)({ double t9403 = (W9_13176 = (w_13174 + 3.0)); Value t9404 = listed({Value(228.0), Value(226.0), Value(218.0)}); f630(0.0, t9403, 6.4, 3.6, t9404, (less(f624(4.0, sd_13161, o_13156), Value(0.5), 0) ? TI_13175 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_13171, dim15_13165, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160, c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9405 = listed({listed({Value((W9_13176 * 0.34)), Value(0.0)}), listed({Value((W9_13176 * 0.34)), Value(7.4)}), listed({Value((W9_13176 * 0.5)), Value(9.6)}), listed({Value((W9_13176 * 0.66)), Value(7.4)}), listed({Value((W9_13176 * 0.66)), Value(0.0)})}); f629(t9405, f625(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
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
if (equal(k_13164, Value(2.0))) {
(void)({ const Value t9406 = walls2_13171; ({ const Value t9407[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t9406, NM(2), SITE(5851), t9407, uint32_t(1)); }); });
}
if (less(m3_13155, Value(0.6), 1)) {
(void)({ const Value t9408[] = {c2_13157, walls2_13171, X_13167, Yb_13168, m3_13155, dim15_13165, Value(!equal(k_13164, Value(6.0)))}; call(G.panes2_1406, undefined, t9408, uint32_t(7)); });
}
if (less(get(o_13156, NM(66), SITE(5852)), Value(0.01), 1)) {
{
Value s2_13203 = ({ const Value t9409[] = {Value((1.5 * num(m3_13155))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t9409, uint32_t(3)); });
(void)({ const Value t9411 = ({ const Value t9410[] = {G.WARM4_1157, get(o_13156, NM(66), SITE(5853))}; call(css12_13158, undefined, t9410, uint32_t(2)); }); set(c2_13157, NM(27), t9411, SITE(5854)); t9411; });
(void)({ const Value t9412 = c2_13157; ({ const Value t9413[] = {f627(Value((W9_13176 * 0.2)), x_13153, m3_13155), Value(f628(Value(2.6), y_13154, m3_13155)), s2_13203, Value((num(s2_13203) * 1.1))}; invoke(t9412, NM(46), SITE(5855), t9413, uint32_t(4)); }); });
if (less(f624(8.0, sd_13161, o_13156), Value(0.6), 0)) {
(void)({ const Value t9414 = c2_13157; ({ const Value t9415[] = {f627(Value((W9_13176 * 0.62)), x_13153, m3_13155), Value(f628(Value(2.6), y_13154, m3_13155)), s2_13203, Value((num(s2_13203) * 1.1))}; invoke(t9414, NM(46), SITE(5856), t9415, uint32_t(4)); }); });
}
if (less(f624(9.0, sd_13161, o_13156), Value(0.3), 0)) {
(void)({ const Value t9416 = c2_13157; ({ const Value t9417[] = {f627(Value((W9_13176 * 0.4)), x_13153, m3_13155), Value(f628(Value(5.0), y_13154, m3_13155)), s2_13203, s2_13203}; invoke(t9416, NM(46), SITE(5857), t9417, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w622(const Call& c) { (void)c;  return Value(f622(c[0], c[1], c[2], c[3], c[4])); }
// lights4 48979
Value f737(Value out10_13825, Value put7_13826, Box* seed2_13432) { Globals& G = *now_; 
Value L5_13827 = get(out10_13825, NM(207), SITE(6626)); Value gap3_13828 = get(get(out10_13825, NM(329), SITE(6627)), NM(98), SITE(6628));
{ Box* x_13829 = box(Value((500.0 + (num(gap3_13828) * (0.3 + (0.5 * num(({ const Value t10669[] = {seed2_13432->v, Value(981.0), get(out10_13825, NM(80), SITE(6629))}; call(G.hash_268, undefined, t10669, uint32_t(3)); })))))))); double k_13830 = 0.0;
for (bool t10668 = false;; t10668 = true) { if (t10668) { x_13829 = box(x_13829->v); (k_13830 = (k_13830 + 1.0));
 } if (!({ Value t10670 = x_13829->v; less(t10670, Value((num(L5_13827) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10671 = get(out10_13825, NM(663), SITE(6630)); ({ const Value t10672[] = {Value(function(w738, "", 1, {Value(reinterpret_cast<uint64_t>(x_13829), 0)}, 2))}; invoke(t10671, NM(73), SITE(6631), t10672, uint32_t(1)); }); }))) {
{
double long4_13832 = (62.0 + (24.0 * num(({ const Value t10673[] = {seed2_13432->v, Value(982.0), get(out10_13825, NM(80), SITE(6632))}; call(G.hash_268, undefined, t10673, uint32_t(3)); })))); double v_13833 = (num(({ const Value t10674 = get(get(out10_13825, NM(329), SITE(6633)), NM(746), SITE(6634)); truthy(t10674) ? t10674 : Value(13.0); })) * 0.95);
(void)({ const Value t10675[] = {TX(644), x_13829->v, made(SHAPE(120), {Value(k_13830), Value(long4_13832), Value((0.52 + (0.12 * num(({ const Value t10676[] = {seed2_13432->v, Value(983.0), get(out10_13825, NM(80), SITE(6635)), Value(k_13830)}; call(G.hash_268, undefined, t10676, uint32_t(4)); }))))), Value(({ double t10678 = (num(x_13829->v) / v_13833); (t10678 + (6.0 * (num(({ const Value t10677[] = {seed2_13432->v, Value(984.0), get(out10_13825, NM(80), SITE(6636)), Value(k_13830)}; call(G.hash_268, undefined, t10677, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13826, undefined, t10675, uint32_t(3)); });
}
}
(void)(x_13829->v = ({ Value t10680 = x_13829->v; add(t10680, Value((num(gap3_13828) * (0.7 + (0.6 * num(({ const Value t10679[] = {seed2_13432->v, Value(985.0), get(out10_13825, NM(80), SITE(6637)), Value(k_13830)}; call(G.hash_268, undefined, t10679, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// chapter2 48989
Value f782(double id_13949, Box* chapters_13444, Box* build9_13468) { 
return f741(chapters_13444->v, Value(id_13949), build9_13468->v, 40.0);
}
// across4 49018
Value f789(Value s2_13967, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468, Box* land2_13434, Box* REG_13435) { Globals& G = *now_; 
Value c2_13968 = f783(s2_13967, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double x_13969 = (num(s2_13967) - num(get(c2_13968, NM(486), SITE(6806)))); Value l_13970 = get(c2_13968, NM(732), SITE(6807)); Value a2_13971 = ((x_13969 < 120.0) ? f788(f754(c2_13968, journeys9_13442, JOURNEYS_13436, seed2_13432), land2_13434, REG_13435, seed2_13432) : null); Value b_13972 = (((num(get(c2_13968, NM(101), SITE(6808))) - num(s2_13967)) < 120.0) ? f788(f753(c2_13968, journeys9_13442, JOURNEYS_13436, seed2_13432), land2_13434, REG_13435, seed2_13432) : null);
if (truthy(({ const Value t10874 = a2_13971; !truthy(t10874) ? t10874 : Value(!equal(a2_13971, get(element(l_13970, 0.0), NM(80), SITE(6809)))); }))) {
{
Value h4_13976 = ({ const Value t10875[] = {a2_13971, get(element(l_13970, 0.0), NM(80), SITE(6810))}; call(G.taper_310, undefined, t10875, uint32_t(2)); });
if (less(Value(x_13969), h4_13976, 0)) {
return ({ const Value t10876[] = {element(G.SHAPES_292, a2_13971), ({ Value t10877 = G.SHAPES_292; element(t10877, get(element(l_13970, 0.0), NM(80), SITE(6811))); }), Value((0.5 + (0.5 * num(({ const Value t10878[] = {Value((x_13969 / num(h4_13976)))}; call(G.S2_266, undefined, t10878, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10876, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10881 = b_13972; !truthy(t10881) ? t10881 : Value(!equal(b_13972, get(({ const Value t10879 = l_13970; ({ const Value t10880[] = {Value((-1.0))}; invoke(t10879, NM(81), SITE(6812), t10880, uint32_t(1)); }); }), NM(80), SITE(6813)))); }))) {
{
Value h4_13977 = ({ const Value t10882[] = {b_13972, get(({ const Value t10883 = l_13970; ({ const Value t10884[] = {Value((-1.0))}; invoke(t10883, NM(81), SITE(6814), t10884, uint32_t(1)); }); }), NM(80), SITE(6815))}; call(G.taper_310, undefined, t10882, uint32_t(2)); }); double d_13978 = (num(get(c2_13968, NM(101), SITE(6816))) - num(s2_13967));
if (less(Value(d_13978), h4_13977, 0)) {
return ({ const Value t10885[] = {({ Value t10888 = G.SHAPES_292; element(t10888, get(({ const Value t10886 = l_13970; ({ const Value t10887[] = {Value((-1.0))}; invoke(t10886, NM(81), SITE(6817), t10887, uint32_t(1)); }); }), NM(80), SITE(6818))); }), element(G.SHAPES_292, b_13972), Value((0.5 - (0.5 * num(({ const Value t10889[] = {Value((d_13978 / num(h4_13977)))}; call(G.S2_266, undefined, t10889, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10885, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13970, SITE(6819)), Value(1.0))) {
return ({ Value t10890 = G.SHAPES_292; element(t10890, get(element(l_13970, 0.0), NM(80), SITE(6820))); });
}
double i_13973 = (num(lengthOf(l_13970, SITE(6821))) - 1.0);
while (((i_13973 > 0.0) && less(get(element(l_13970, i_13973), NM(7), SITE(6822)), Value(x_13969), 1))) {
(i_13973 = (i_13973 - 1.0));
}
Value now4_13974 = element(l_13970, i_13973); Value q2_13975 = element(l_13970, (i_13973 + 1.0));
if (truthy(i_13973)) {
{
Value h4_13979 = ({ const Value t10891[] = {get(element(l_13970, (i_13973 - 1.0)), NM(80), SITE(6823)), get(now4_13974, NM(80), SITE(6824))}; call(G.taper_310, undefined, t10891, uint32_t(2)); });
if (less(Value((x_13969 - num(get(now4_13974, NM(7), SITE(6825))))), h4_13979, 0)) {
return ({ const Value t10892[] = {({ Value t10893 = G.SHAPES_292; element(t10893, get(element(l_13970, (i_13973 - 1.0)), NM(80), SITE(6826))); }), ({ Value t10894 = G.SHAPES_292; element(t10894, get(now4_13974, NM(80), SITE(6827))); }), Value((0.5 + (0.5 * num(({ const Value t10895[] = {Value(((x_13969 - num(get(now4_13974, NM(7), SITE(6828)))) / num(h4_13979)))}; call(G.S2_266, undefined, t10895, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10892, uint32_t(3)); });
}
}
}
if (truthy(q2_13975)) {
{
Value h4_13980 = ({ const Value t10896[] = {get(now4_13974, NM(80), SITE(6829)), get(q2_13975, NM(80), SITE(6830))}; call(G.taper_310, undefined, t10896, uint32_t(2)); });
if (less(Value((num(get(q2_13975, NM(7), SITE(6831))) - x_13969)), h4_13980, 0)) {
return ({ const Value t10897[] = {({ Value t10898 = G.SHAPES_292; element(t10898, get(now4_13974, NM(80), SITE(6832))); }), ({ Value t10899 = G.SHAPES_292; element(t10899, get(q2_13975, NM(80), SITE(6833))); }), Value((0.5 - (0.5 * num(({ const Value t10900[] = {Value(((num(get(q2_13975, NM(7), SITE(6834))) - x_13969) / num(h4_13980)))}; call(G.S2_266, undefined, t10900, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10897, uint32_t(3)); });
}
}
}
return ({ Value t10901 = G.SHAPES_292; element(t10901, get(now4_13974, NM(80), SITE(6835))); });
}
Value w789(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f789(c[0], find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468, land2_13434, REG_13435)); }
// function 49831
Value w849(const Call& c) { Globals& G = *now_; (void)c;   const double id_14387 = num(c.fn->held_()[0]); const Value c2_14381 = c.fn->held_()[1]; const Value T6_14384 = c.fn->held_()[2]; const Value look7_14386 = c.fn->held_()[3]; const double m3_14385 = num(c.fn->held_()[4]);  Value p_14393 = c[0]; Value i_14394 = c[1]; 
if (less(({ const Value t11599[] = {Value(id_14387), Value(56.0), i_14394}; call(G.hash_268, undefined, t11599, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11601 = element(p_14393, 0.0); Value t11602 = element(p_14393, 1.0); Value t11603 = add(Value((id_14387 * 7.0)), i_14394); f846(c2_14381, T6_14384, t11601, t11602, t11603, look7_14386, made(SHAPE(139), {({ const Value t11600 = element(p_14393, 2.0); !t11600.none() ? t11600 : Value(2.0); }), Value(m3_14385)})); });
}
return undefined;
}
// inPool 55934
bool f927(Value p_15125, double x_15126, double y_15127, Value b_15128) { if (missing(b_15128)) b_15128 = get(p_15125, NM(129), SITE(8560)); 
if (truthy(({ const Value t13152 = get(p_15125, NM(485), SITE(8561)); !truthy(t13152) ? t13152 : Value(({ double t13151 = (x_15126 * Jsign(num(get(p_15125, NM(485), SITE(8562))))); (t13151 > std::fabs(num(get(p_15125, NM(485), SITE(8563))))); })); }))) {
return false;
}
Value s2_15129 = get(p_15125, NM(492), SITE(8564)); double X_15130 = ({ double t13153 = (x_15126 + (0.05 * std::sin(num(add(Value((y_15127 * 3.9)), s2_15129))))); (t13153 + (0.018 * std::sin((((y_15127 * 8.3) + (x_15126 * 5.0)) + (num(s2_15129) * 2.1))))); }); double Y_15131 = ({ double t13154 = (y_15127 + (0.09 * std::sin((((x_15126 * 4.6) + (y_15127 * 1.9)) + (num(s2_15129) * 1.3))))); (t13154 + (0.025 * std::sin(((x_15126 * 10.0) + (num(s2_15129) * 0.7))))); });
double f3_15132 = 0.0;
{ double j_15133 = 0.0;
for (; (j_15133 < 16.0); (void)(j_15133 = (j_15133 + 4.0))) {
{
double u_15134 = ({ double t13156 = (X_15130 - num(element(b_15128, j_15133))); (t13156 / num(element(b_15128, (j_15133 + 2.0)))); }); double v_15135 = ({ double t13157 = (Y_15131 - num(element(b_15128, (j_15133 + 1.0)))); (t13157 / num(element(b_15128, (j_15133 + 3.0)))); }); double q2_15136 = (1.0 - (((u_15134 * u_15134) + (v_15135 * v_15135)) * 0.25));
if ((q2_15136 > 0.0)) {
(void)(f3_15132 = (f3_15132 + (q2_15136 * q2_15136)));
}
}
} }
return (f3_15132 > 0.5625);
}
// function 56790
Value w932(const Call& c) { (void)c;     Value q2_15211 = c[0]; 
return q2_15211;
}
// function 56851
Value w938(const Call& c) { (void)c;   const bool big4_15174 = truthy(c.fn->held_()[0]); const Value l_15222 = c.fn->held_()[1]; const double w_15168 = num(c.fn->held_()[2]); const Value line10_15171 = c.fn->held_()[3]; const Value c2_15161 = c.fn->held_()[4]; const Value cols3_15223 = c.fn->held_()[5];   
if (big4_15174) {
{
(void)f936(({ const Value t13437 = l_15222; ({ const Value t13438[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t13437, NM(70), SITE(8766), t13438, uint32_t(1)); }); }), (1.3 * w_15168), 0.0, c2_15161);
(void)({ const Value t13439 = line10_15171; set(c2_15161, NM(27), t13439, SITE(8767)); t13439; });
(void)({ const Value t13440 = c2_15161; invoke(t13440, NM(204), SITE(8768), nullptr, uint32_t(0)); });
}
}
for (Walk t13441(cols3_15223); t13441.next();) { Value q2_15238 = t13441.now();
{
(void)f936(({ const Value t13442 = l_15222; ({ const Value t13443[] = {Value(function(w940, "", 1, {q2_15238}, 2))}; invoke(t13442, NM(70), SITE(8769), t13443, uint32_t(1)); }); }), 0.0, (1.1 * w_15168), c2_15161);
(void)({ const Value t13444 = q2_15238; set(c2_15161, NM(27), t13444, SITE(8770)); t13444; });
(void)({ const Value t13445 = c2_15161; invoke(t13445, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foil 57336
Value w971(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value it_15339 = c.fn->held_()[4]; const Value S44_15334 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7]; const Value line10_15330 = c.fn->held_()[8];   
(void)({ const Value t13889[] = {listed({listed({Value((num(x_15337) - 0.06)), Value((num(y_15338) - 0.05))}), listed({add(x_15337, Value(0.1)), Value((num(y_15338) - 0.06))}), listed({add(x_15337, Value(0.09)), add(y_15338, Value(0.07))}), listed({Value((num(x_15337) - 0.05)), add(y_15338, Value(0.08))})}), ({ const Value t13890[] = {TX(800)}; call(tint4_15329, undefined, t13890, uint32_t(1)); })}; call(area6_15332, undefined, t13889, uint32_t(2)); });
(void)({ double t13891 = (num(x_15337) - 0.035); f963(Value(t13891), Value((num(y_15338) - 0.02)), 0.1, 0.055, it_15339, Value(false), area6_15332); });
(void)({ Value t13892 = add(x_15337, Value(0.03)); f966(t13892, add(y_15338, Value(0.07)), S44_15334, tint4_15329, c2_15326, w_15327, line10_15330); });
return undefined;
}
// probe 57605
Value w1041(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value it_15339 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ Value t14216 = listed({listed({Value((num(x_15337) - 0.05)), y_15338}), listed({add(x_15337, Value(0.2)), Value((num(y_15338) - 0.06))})}); f964(t14216, 0.02, ({ const Value t14215[] = {TX(852)}; call(tint4_15329, undefined, t14215, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14217[] = {Value((num(x_15337) - 0.05)), y_15338, Value(0.03), it_15339, Value(false)}; call(disc2_15333, undefined, t14217, uint32_t(5)); });
return undefined;
}
// function 59309
Value w1111(const Call& c) { (void)c;   const Value q2_15784 = c.fn->held_()[0];   
return get(q2_15784, NM(126), SITE(10553));
}
// ring 59640
Value w1116(const Call& c) { (void)c;   const bool fine2_15970 = truthy(c.fn->held_()[0]); const Value al_15967 = c.fn->held_()[1]; const double edge7_15971 = num(c.fn->held_()[2]); Box* c2_15957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_15961 = c.fn->held_()[4]; const double lw_15968 = num(c.fn->held_()[5]);   
if (!fine2_15970) {
return undefined;
}
(void)({ Value t16653 = c2_15957->v; ({ const double t16652 = (num(al_15967) * edge7_15971); set(t16653, NM(30), Value(t16652), SITE(10582)); t16652; }); });
(void)({ Value t16656 = c2_15957->v; ({ const Value t16655 = ({ const Value t16654 = get(o_15961, NM(49), SITE(10583)); truthy(t16654) ? t16654 : TX(1017); }); set(t16656, NM(289), t16655, SITE(10584)); t16655; }); });
(void)({ const double t16657 = (lw_15968 * 2.0); set(c2_15957->v, NM(290), Value(t16657), SITE(10585)); t16657; });
(void)({ const Value t16658 = c2_15957->v; invoke(t16658, NM(291), SITE(10586), nullptr, uint32_t(0)); });
(void)({ const Value t16659 = al_15967; set(c2_15957->v, NM(30), t16659, SITE(10587)); t16659; });
return undefined;
}
// function 61641
Value w1179(const Call& c) { (void)c;   const Value o2_16533 = c.fn->held_()[0]; const double k_16534 = num(c.fn->held_()[1]); const Value v_16532 = c.fn->held_()[2]; const Value n3_16516 = c.fn->held_()[3];  Value e_16535 = c[0]; 
return Value(({ double t18665 = ((num(element(o2_16533, e_16535)) * 0.62) * (1.0 - k_16534)); (t18665 + ({ double t18664 = (({ Value t18663 = element(v_16532, e_16535); (num(t18663) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16535))); }) * k_16534); (t18664 * (0.86 + (0.1 * num(n3_16516)))); })); }));
}
// text 62563
Value w1245(const Call& c) { (void)c; Value self = c.self;  const Value K2_16869 = c.fn->held_()[0]; const double m3_16885 = num(c.fn->held_()[1]); const Value c2_16873 = c.fn->held_()[2];  Value t_16917 = c[0]; Value x_16918 = c[1]; Value y_16919 = c[2]; Value h4_16920 = c[3]; Value col_16921 = c[4]; Value t19207 = c[5]; if (t19207.undef()) t19207 = Value(600.0); Value w_16922 = t19207; Value t19208 = c[6]; if (t19208.undef()) t19208 = TX(13); Value al_16923 = t19208; 
(void)({ const Value t19211 = ({ const Value t19209 = K2_16869; ({ const Value t19210[] = {Value(Jmax(7.0, (num(h4_16920) * m3_16885))), w_16922}; invoke(t19209, NM(586), SITE(12183), t19210, uint32_t(2)); }); }); set(c2_16873, NM(26), t19211, SITE(12184)); t19211; });
(void)({ const Value t19212 = al_16923; set(c2_16873, NM(31), t19212, SITE(12185)); t19212; });
(void)({ const Value t19213 = col_16921; set(c2_16873, NM(27), t19213, SITE(12186)); t19213; });
(void)({ const Value t19214 = c2_16873; ({ const Value t19215[] = {t_16917, ({ const Value t19216 = self; ({ const Value t19217[] = {x_16918}; invoke(t19216, NM(477), SITE(12187), t19217, uint32_t(1)); }); }), ({ const Value t19218 = self; ({ const Value t19219[] = {y_16919, x_16918}; invoke(t19218, NM(560), SITE(12188), t19219, uint32_t(2)); }); })}; invoke(t19214, NM(33), SITE(12189), t19215, uint32_t(3)); }); });
(void)({ const Value t19220 = TX(13); set(c2_16873, NM(31), t19220, SITE(12190)); t19220; });
return undefined;
}
// function 64105
Value w1376(const Call& c) { (void)c;   const Value L5_17440 = c.fn->held_()[0];  Value a2_17445 = c[0]; Value i_17446 = c[1]; 
return ({ const Value t20984 = element(element(L5_17440, i_17446), 0.0); set(a2_17445, NM(84), t20984, SITE(13250)); t20984; });
}
// function 64265
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17499 = c[0]; 
Value s2_17500 = ({ const Value t21316 = S44_17499; ({ const Value t21317[] = {Value((-1.0)), Value(1.0)}; invoke(t21316, NM(1128), SITE(13471), t21317, uint32_t(2)); }); }); Value g_17501 = ({ const Value t21318 = S44_17499; ({ const Value t21319[] = {TX(1450), null, made(SHAPE(289), {(less(s2_17500, Value(0.0), 1) ? Value((num(element(get(S44_17499, NM(603), SITE(13472)), 0.0)) - 3.0)) : add(element(get(S44_17499, NM(603), SITE(13473)), 1.0), Value(3.0))), get(S44_17499, NM(493), SITE(13474)), ({ const Value t21320 = S44_17499; ({ const Value t21321[] = {Value(0.8), Value(1.1)}; invoke(t21320, NM(126), SITE(13475), t21321, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21318, NM(1130), SITE(13476), t21319, uint32_t(3)); }); });
(void)({ const Value t21322 = s2_17500; set(g_17501, NM(370), t21322, SITE(13477)); t21322; });
(void)(co_await Each{({ const Value t21323 = g_17501; ({ const Value t21324[] = {Value(({ Value t21325 = get(S44_17499, NM(7), SITE(13478)); (num(t21325) - (num(s2_17500) * 0.8)); })), get(S44_17499, NM(493), SITE(13479)), made(SHAPE(270), {Value(0.45)})}; invoke(t21323, NM(1127), SITE(13480), t21324, uint32_t(3)); }); })});
Value a2_17502 = ({ const Value t21326 = S44_17499; ({ const Value t21327[] = {TX(1131), (less(s2_17500, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21326, NM(1129), SITE(13481), t21327, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21328 = a2_17502; ({ const Value t21329[] = {({ Value t21330 = get(S44_17499, NM(7), SITE(13482)); add(t21330, Value((num(s2_17500) * 3.4))); }), get(S44_17499, NM(493), SITE(13483))}; invoke(t21328, NM(1127), SITE(13484), t21329, uint32_t(2)); }); })});
(void)({ const Value t21331 = S44_17499; ({ const Value t21332[] = {TX(1440), Value((-12.0)), a2_17502}; invoke(t21331, NM(1113), SITE(13485), t21332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21333 = a2_17502; ({ const Value t21334[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-num(s2_17500)))})}; invoke(t21333, NM(1131), SITE(13486), t21334, uint32_t(3)); }); })});
(void)({ const double t21335 = (-num(s2_17500)); set(a2_17502, NM(370), Value(t21335), SITE(13487)); t21335; });
(void)(co_await Each{({ const Value t21336 = a2_17502; ({ const Value t21337[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t21336, NM(1131), SITE(13488), t21337, uint32_t(3)); }); })});
if (truthy(({ const Value t21338 = S44_17499; ({ const Value t21339[] = {Value(0.5)}; invoke(t21338, NM(124), SITE(13489), t21339, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21340 = g_17501; ({ const Value t21341[] = {({ Value t21342 = get(g_17501, NM(7), SITE(13490)); add(t21342, Value((num(s2_17500) * 0.9))); }), get(S44_17499, NM(493), SITE(13491)), made(SHAPE(270), {Value(2.4)})}; invoke(t21340, NM(1127), SITE(13492), t21341, uint32_t(3)); }); })});
(void)({ const Value t21343 = S44_17499; ({ const Value t21344[] = {TX(1450), Value((-10.0)), g_17501}; invoke(t21343, NM(1113), SITE(13493), t21344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21345 = a2_17502; ({ const Value t21346[] = {s2_17500, made(SHAPE(281), {Value(true)})}; invoke(t21345, NM(143), SITE(13494), t21346, uint32_t(2)); }); })});
}
} else {
{
Value b_17503 = ({ const Value t21347 = S44_17499; ({ const Value t21348[] = {({ Obj* t21349 = object(3); copyInto(t21349, ({ const Value t21350 = S44_17499; ({ const Value t21351[] = {TX(1363)}; invoke(t21350, NM(425), SITE(13495), t21351, uint32_t(1)); }); })); t21349->put(NM(297), Value(2.0)); t21349->put(NM(469), TX(1380)); Value{t21349}; }), (less(s2_17500, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21347, NM(1129), SITE(13496), t21348, uint32_t(2)); }); });
(void)({ const Value t21352 = TX(1077); set(b_17503, NM(84), t21352, SITE(13497)); t21352; });
(void)(co_await Each{({ const Value t21353 = b_17503; ({ const Value t21354[] = {({ Value t21355 = get(g_17501, NM(7), SITE(13498)); add(t21355, Value((num(s2_17500) * 1.9))); }), get(S44_17499, NM(493), SITE(13499))}; invoke(t21353, NM(1127), SITE(13500), t21354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = b_17503; ({ const Value t21357[] = {TX(617), Value(5.0), made(SHAPE(272), {Value((-num(s2_17500)))})}; invoke(t21356, NM(1131), SITE(13501), t21357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21358 = a2_17502; ({ const Value t21359[] = {TX(1261), Value(1.5)}; invoke(t21358, NM(1131), SITE(13502), t21359, uint32_t(2)); }); })});
(void)({ const Value t21360 = S44_17499; ({ const Value t21361[] = {({ const Value t21362 = a2_17502; ({ const Value t21363[] = {s2_17500}; invoke(t21362, NM(143), SITE(13503), t21363, uint32_t(1)); }); })}; invoke(t21360, NM(453), SITE(13504), t21361, uint32_t(1)); }); });
(void)({ const Value t21364 = S44_17499; ({ const Value t21365[] = {({ const Value t21366 = b_17503; ({ const Value t21367[] = {s2_17500}; invoke(t21366, NM(143), SITE(13505), t21367, uint32_t(1)); }); })}; invoke(t21364, NM(453), SITE(13506), t21365, uint32_t(1)); }); });
}
}
(void)({ const double t21368 = (-num(s2_17500)); set(g_17501, NM(370), Value(t21368), SITE(13507)); t21368; });
(void)(co_await Each{({ const Value t21369 = g_17501; ({ const Value t21370[] = {(less(s2_17500, Value(0.0), 1) ? Value((num(element(get(S44_17499, NM(603), SITE(13508)), 0.0)) - 3.0)) : add(element(get(S44_17499, NM(603), SITE(13509)), 1.0), Value(3.0))), get(S44_17499, NM(493), SITE(13510)), made(SHAPE(270), {Value(0.6)})}; invoke(t21369, NM(1127), SITE(13511), t21370, uint32_t(3)); }); })});
(void)({ const bool t21371 = true; set(g_17501, NM(1135), Value(t21371), SITE(13512)); t21371; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64574
Value w1456(const Call& c) { (void)c;   const Value S44_17600 = c.fn->held_()[0]; const Value s2_17601 = c.fn->held_()[1];  Value c2_17605 = c[0]; Value i_17606 = c[1]; 
return ({ const Value t21961 = c2_17605; ({ const Value t21962[] = {Value(({ Value t21963 = get(S44_17600, NM(7), SITE(13940)); (num(t21963) - ((num(s2_17601) * num(i_17606)) * 0.3)); })), get(c2_17605, NM(493), SITE(13941)), made(SHAPE(270), {Value(0.6)})}; invoke(t21961, NM(1127), SITE(13942), t21962, uint32_t(3)); }); });
}
// function 65057
Value w1536(const Call& c) { (void)c;     Value a2_17774 = c[0]; 
return ({ const Value t23053 = a2_17774; ({ const Value t23054[] = {Value(1.0)}; invoke(t23053, NM(143), SITE(14641), t23054, uint32_t(1)); }); });
}
// function 65333
static Sleeper g1563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17849 = c[0]; 
Value l_17850 = ({ const Value t23684[] = {S44_17849, TX(1131), Value(3.0)}; call(G.group3_2136, undefined, t23684, uint32_t(3)); });
(void)(co_await Each{({ const Value t23685 = S44_17849; ({ Arr* t23686 = array(1); spread(t23686, ({ const Value t23687 = l_17850; ({ const Value t23688[] = {Value(function(w1564, "", 2, {S44_17849}, 2))}; invoke(t23687, NM(16), SITE(15072), t23688, uint32_t(1)); }); })); const Value t23686r = invoke(t23685, NM(292), SITE(15073), t23686->a, uint32_t(t23686->n)); keep(t23686); t23686r; }); })});
(void)({ const Value t23689 = l_17850; ({ const Value t23690[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t23689, NM(21), SITE(15074), t23690, uint32_t(1)); }); });
Value u_17851 = ({ const Value t23691 = S44_17849; ({ const Value t23692[] = {TX(1584), add(get(S44_17849, NM(7), SITE(15075)), Value(14.0)), Value(26.8), made(SHAPE(326), {Value(13.0), Value(20.0)})}; invoke(t23691, NM(411), SITE(15076), t23692, uint32_t(4)); }); });
double t_17852 = 0.0;
(void)(co_await Each{({ const Value t23693 = S44_17849; ({ const Value t23694[] = {Value(1.0)}; invoke(t23693, NM(1069), SITE(15077), t23694, uint32_t(1)); }); })});
(void)({ const Value t23695 = l_17850; ({ const Value t23696[] = {Value(function(w1566, "", 1, {}, 2))}; invoke(t23695, NM(21), SITE(15078), t23696, uint32_t(1)); }); });
(void)({ const Value t23697 = S44_17849; ({ const Value t23698[] = {TX(1440), Value((-14.0)), element(l_17850, 0.0)}; invoke(t23697, NM(1113), SITE(15079), t23698, uint32_t(3)); }); });
while ((t_17852 < 1.0)) {
{
(void)(t_17852 = ({ double t23699 = t_17852; (t23699 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23702 = ({ double t23701 = ({ Value t23700 = add(get(S44_17849, NM(7), SITE(15080)), Value(14.0)); (num(t23700) - (22.0 * t_17852)); }); (t23701 + (2.0 * std::sin((t_17852 * 9.0)))); }); set(u_17851, NM(7), Value(t23702), SITE(15081)); t23702; });
(void)({ const double t23704 = ({ double t23703 = (13.0 + (2.0 * std::sin((t_17852 * 14.0)))); (t23703 + ((t_17852 > 0.85) ? ((t_17852 - 0.85) * 90.0) : 0.0)); }); set(u_17851, NM(145), Value(t23704), SITE(15082)); t23704; });
}
}
(void)({ const bool t23705 = true; set(u_17851, NM(1135), Value(t23705), SITE(15083)); t23705; });
(void)({ const Value t23706 = l_17850; ({ const Value t23707[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t23706, NM(21), SITE(15084), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = S44_17849; ({ const Value t23709[] = {({ const Value t23710 = element(l_17850, 0.0); ({ const Value t23711[] = {TX(1382), Value(2.0)}; invoke(t23710, NM(1131), SITE(15085), t23711, uint32_t(2)); }); }), ({ const Value t23712 = element(l_17850, 1.0); ({ const Value t23713[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t23712, NM(1131), SITE(15086), t23713, uint32_t(3)); }); }), ({ const Value t23714 = element(l_17850, 2.0); ({ const Value t23715[] = {TX(1237), Value(3.0)}; invoke(t23714, NM(1131), SITE(15087), t23715, uint32_t(2)); }); })}; invoke(t23708, NM(292), SITE(15088), t23709, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23716 = S44_17849; ({ Arr* t23717 = array(1); spread(t23717, ({ const Value t23718 = l_17850; ({ const Value t23719[] = {Value(function(w1568, "", 1, {S44_17849}, 2))}; invoke(t23718, NM(16), SITE(15089), t23719, uint32_t(1)); }); })); const Value t23717r = invoke(t23716, NM(292), SITE(15090), t23717->a, uint32_t(t23717->n)); keep(t23717); t23717r; }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65896
Value w1623(const Call& c) { (void)c;   const Value S44_17975 = c.fn->held_()[0];  Value b_17987 = c[0]; 
return ({ const Value t24856 = Value(function(w1624, "", 0, {b_17987, S44_17975}, 0)); call(t24856, undefined, nullptr, uint32_t(0)); });
}
// function 66090
Value w1647(const Call& c) { (void)c;     Value m3_18032 = c[0]; 
(void)({ const double t25251 = 0.0; set(m3_18032, NM(145), Value(t25251), SITE(16196)); t25251; });
(void)({ const double t25252 = 0.0; set(m3_18032, NM(990), Value(t25252), SITE(16197)); t25252; });
(void)({ const Value t25253 = TX(1491); set(m3_18032, NM(1152), t25253, SITE(16198)); t25253; });
return undefined;
}
// function 66189
static Sleeper g1664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18062 = c[0]; 
Value l_18063 = ({ const Value t25451[] = {S44_18062, TX(1119), Value(3.0)}; call(G.group3_2136, undefined, t25451, uint32_t(3)); }); Value f3_18064 = ({ const Value t25452 = S44_18062; ({ const Value t25453[] = {TX(178), get(S44_18062, NM(7), SITE(16327)), get(S44_18062, NM(493), SITE(16328))}; invoke(t25452, NM(411), SITE(16329), t25453, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25454 = S44_18062; ({ Arr* t25455 = array(1); spread(t25455, ({ const Value t25456 = l_18063; ({ const Value t25457[] = {Value(function(w1665, "", 2, {S44_18062}, 2))}; invoke(t25456, NM(16), SITE(16330), t25457, uint32_t(1)); }); })); const Value t25455r = invoke(t25454, NM(292), SITE(16331), t25455->a, uint32_t(t25455->n)); keep(t25455); t25455r; }); })});
(void)(co_await Each{({ const Value t25458 = S44_18062; ({ Arr* t25459 = array(1); spread(t25459, ({ const Value t25460 = l_18063; ({ const Value t25461[] = {Value(function(w1666, "", 1, {}, 2))}; invoke(t25460, NM(16), SITE(16332), t25461, uint32_t(1)); }); })); const Value t25459r = invoke(t25458, NM(292), SITE(16333), t25459->a, uint32_t(t25459->n)); keep(t25459); t25459r; }); })});
double t_18065 = 0.0;
(void)({ const Value t25462 = S44_18062; ({ const Value t25463[] = {TX(1583), Value((-12.0)), f3_18064}; invoke(t25462, NM(1113), SITE(16334), t25463, uint32_t(3)); }); });
while ((t_18065 < 1.0)) {
{
(void)(t_18065 = ({ double t25464 = t_18065; (t25464 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25466 = ({ double t25465 = (11.0 * t_18065); (t25465 * t_18065); }); set(f3_18064, NM(145), Value(t25466), SITE(16335)); t25466; });
(void)({ const Value t25467 = l_18063; ({ const Value t25468[] = {Value(function(w1667, "", 1, {}, 2))}; invoke(t25467, NM(21), SITE(16336), t25468, uint32_t(1)); }); });
}
}
(void)({ const bool t25469 = true; set(f3_18064, NM(1135), Value(t25469), SITE(16337)); t25469; });
(void)(co_await Each{({ const Value t25470 = S44_18062; ({ const Value t25471[] = {({ const Value t25472 = element(l_18063, 0.0); ({ const Value t25473[] = {TX(1382), Value(2.0)}; invoke(t25472, NM(1131), SITE(16338), t25473, uint32_t(2)); }); }), ({ const Value t25474 = element(l_18063, 1.0); ({ const Value t25475[] = {TX(1237), Value(2.0)}; invoke(t25474, NM(1131), SITE(16339), t25475, uint32_t(2)); }); }), ({ const Value t25476 = element(l_18063, 2.0); ({ const Value t25477[] = {TX(1179), Value(2.0)}; invoke(t25476, NM(1131), SITE(16340), t25477, uint32_t(2)); }); })}; invoke(t25470, NM(292), SITE(16341), t25471, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25478 = S44_18062; ({ Arr* t25479 = array(1); spread(t25479, ({ const Value t25480 = l_18063; ({ const Value t25481[] = {Value(function(w1668, "", 1, {}, 2))}; invoke(t25480, NM(16), SITE(16342), t25481, uint32_t(1)); }); })); const Value t25479r = invoke(t25478, NM(292), SITE(16343), t25479->a, uint32_t(t25479->n)); keep(t25479); t25479r; }); })});
co_return undefined;
}
Value w1664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66232
Value w1672(const Call& c) { (void)c;   const Value S44_18071 = c.fn->held_()[0]; const Value t0_18086 = c.fn->held_()[1]; const Value secs2_18084 = c.fn->held_()[2];   
return ({ const Value t25566 = get(S44_18071, NM(158), SITE(16414)); truthy(t25566) ? t25566 : Value(less(Value((num(get(S44_18071, NM(174), SITE(16415))) - num(t0_18086))), secs2_18084, 1)); });
}
// bring 67399
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18462 = c[0]; Value a2_18463 = c[1]; Value x_18464 = c[2]; 
Value b_18465 = ({ const Value t27959 = S44_18462; ({ const Value t27960[] = {TX(1734), get(a2_18463, NM(7), SITE(17902)), Value((num(get(S44_18462, NM(493), SITE(17903))) - 0.05)), made(SHAPE(358), {Value(true)})}; invoke(t27959, NM(411), SITE(17904), t27960, uint32_t(4)); }); }); Value q2_18466 = ({ const Value t27961[] = {S44_18462, a2_18463, b_18465}; call(G.wheel2_2157, undefined, t27961, uint32_t(3)); });
(void)({ const double t27962 = 1.0; set(a2_18463, NM(400), Value(t27962), SITE(17905)); t27962; });
(void)({ const Value t27963 = TX(1375); set(a2_18463, NM(361), t27963, SITE(17906)); t27963; });
(void)(co_await Each{({ const Value t27964 = a2_18463; ({ const Value t27965[] = {add(x_18464, Value((less(x_18464, get(a2_18463, NM(7), SITE(17907)), 0) ? 0.5 : (-0.5)))), get(S44_18462, NM(493), SITE(17908)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27964, NM(1127), SITE(17909), t27965, uint32_t(3)); }); })});
(void)({ const bool t27966 = false; set(q2_18466, NM(220), Value(t27966), SITE(17910)); t27966; });
(void)({ const double t27967 = 0.0; set(b_18465, NM(1177), Value(t27967), SITE(17911)); t27967; });
(void)({ const double t27968 = 0.0; set(a2_18463, NM(400), Value(t27968), SITE(17912)); t27968; });
(void)({ const Value t27969 = TX(500); set(a2_18463, NM(361), t27969, SITE(17913)); t27969; });
co_return b_18465;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 69197
Value f1893(Value name_18749, Value x_18750, Value z_18751, double w_18752, double d_18753, Value o_18754, Value l_18747) { 
return ({ const Value t29577 = l_18747; ({ const Value t29578[] = {({ Obj* t29579 = object(6); t29579->put(NM(91), name_18749); t29579->put(NM(7), x_18750); t29579->put(NM(493), z_18751); t29579->put(NM(4), Value(w_18752)); t29579->put(NM(550), Value(d_18753)); copyInto(t29579, o_18754); Value{t29579}; })}; invoke(t29577, NM(2), SITE(18989), t29578, uint32_t(1)); }); });
}
// function 73856
Value w1982(const Call& c) { (void)c;     Value a2_19853 = c[0]; Value q2_19854 = c[1]; 
return Value(Jmax(num(a2_19853), ({ double t31915 = std::fabs(num(element(q2_19854, 1.0))); (t31915 + (num(element(q2_19854, 3.0)) / 2.0)); })));
}
// function 78956
Value w2071(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20562 = c.fn->held_()[0];  Value X_20591 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33508[] = {sd_20562, Value(1013.0), Value((num(X_20591) / 7.0))}; call(G.noise_269, undefined, t33508, uint32_t(3)); })))));
}
// function 79228
Value w2099(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_20844 = c.fn->held_()[0]; const Value PY_20777 = c.fn->held_()[1]; const Value z_20769 = c.fn->held_()[2]; const Value z2_20770 = c.fn->held_()[3]; const Value box11_20784 = c.fn->held_()[4]; const Value right2_20785 = c.fn->held_()[5]; const Value c2_20772 = c.fn->held_()[6];  Value p_20845 = c[0]; Value x_20846 = c[1]; Value y_20847 = c[2]; Value __20848 = c[3]; Value k_20849 = c[4]; 
if ((!equal(get(p_20845, NM(271), SITE(21658)), side8_20844) || less(get(p_20845, NM(632), SITE(21659)), Value(0.62), 1))) {
return undefined;
}
Value y2_20850 = ({ const Value t33742[] = {({ const Value t33743[] = {element(get(p_20845, NM(704), SITE(21660)), 0.0), z_20769}; call(PY_20777, undefined, t33743, uint32_t(2)); }), ({ const Value t33744[] = {element(get(p_20845, NM(704), SITE(21661)), 1.0), z2_20770}; call(PY_20777, undefined, t33744, uint32_t(2)); }), get(p_20845, NM(125), SITE(21662))}; call(G.mix3_265, undefined, t33742, uint32_t(3)); }); double w_20851 = (num(get(p_20845, NM(997), SITE(21663))) * num(k_20849)); double h4_20852 = ({ double t33748 = ((({ double t33745 = (0.9 + (2.2 * num(get(p_20845, NM(632), SITE(21664))))); Jmin(t33745, (num(get(p_20845, NM(997), SITE(21665))) * 0.16)); }) * num(k_20849)) * 0.62); double t33749 = ((num(y_20847) - num(({ const Value t33746[] = {element(get(p_20845, NM(542), SITE(21666)), 0.0), z_20769}; call(PY_20777, undefined, t33746, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33748, t33749), ((num(y2_20850) - num(({ const Value t33747[] = {element(get(p_20845, NM(704), SITE(21667)), 0.0), z_20769}; call(PY_20777, undefined, t33747, uint32_t(2)); }))) / 1.35)); });
if (((((h4_20852 < 0.35) || ({ Value t33750 = add(x_20846, Value(w_20851)); less(t33750, get(box11_20784, NM(7), SITE(21668)), 0); })) || less(x_20846, right2_20785, 1)) || (std::fabs((num(y2_20850) - num(y_20847))) > (w_20851 * 0.6)))) {
return undefined;
}

(void)({ const Value t33751 = c2_20772; ({ const Value t33752[] = {x_20846, y_20847}; invoke(t33751, NM(326), SITE(21669), t33752, uint32_t(2)); }); });
for (Walk t33753(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_20845, NM(632), SITE(21670))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33753.next();) { const Value t33754 = listOf(t33753.now()); Value u_20855 = element(t33754, 0.0); Value v_20856 = element(t33754, 1.0);
(void)({ const Value t33755 = c2_20772; ({ const Value t33756[] = {add(x_20846, Value((num(u_20855) * w_20851))), Value(({ Value t33757 = f2100(u_20855, y_20847, y2_20850); (num(t33757) - (num(v_20856) * h4_20852)); }))}; invoke(t33755, NM(276), SITE(21671), t33756, uint32_t(2)); }); });
}
(void)({ const Value t33758 = c2_20772; ({ const Value t33759[] = {add(x_20846, Value(w_20851)), y2_20850}; invoke(t33758, NM(276), SITE(21672), t33759, uint32_t(2)); }); });
for (Walk t33760(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_20845, NM(632), SITE(21673))))))}), listed({Value(0.24), Value(0.5)})})); t33760.next();) { const Value t33761 = listOf(t33760.now()); Value u_20857 = element(t33761, 0.0); Value v_20858 = element(t33761, 1.0);
(void)({ const Value t33762 = c2_20772; ({ const Value t33763[] = {add(x_20846, Value((num(u_20857) * w_20851))), ({ Value t33764 = f2100(u_20857, y_20847, y2_20850); add(t33764, Value((num(v_20858) * h4_20852))); })}; invoke(t33762, NM(276), SITE(21674), t33763, uint32_t(2)); }); });
}
(void)({ const Value t33765 = c2_20772; invoke(t33765, NM(277), SITE(21675), nullptr, uint32_t(0)); });
return undefined;
}
// far8 79682
Value f2114(Value X_20956, Value world_20934) { Globals& G = *now_; 
return ({ const Value t34052[] = {({ const Value t34053 = world_20934; ({ const Value t34054[] = {X_20956}; invoke(t34053, NM(497), SITE(21943), t34054, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34052, uint32_t(1)); });
}
Value w2114(const Call& c) { (void)c; const Value world_20934 = c.fn->held_()[0]; return Value(f2114(c[0], world_20934)); }
// function 79686
Value w2119(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_20949 = c.fn->held_()[0]; const Value world_20934 = c.fn->held_()[1];  Value X_20965 = c[0]; 
return Value(({ Value t34059 = f2114(X_20965, world_20934); (num(t34059) - G.OURS_289); }));
}
// curb 80120
Value f2206(Value K2_21348, Value R6_21349) { Globals& G = *now_; 
const Value t34530 = K2_21348; needObject(t34530); Value c2_21350 = get(t34530, NM(186), SITE(22232)); Value css12_21351 = get(t34530, NM(555), SITE(22233)); Value mixc18_21352 = get(t34530, NM(556), SITE(22234)); Value L5_21353 = get(t34530, NM(207), SITE(22235)); Value WHITE36_21354 = get(t34530, NM(1225), SITE(22236)); Value on14_21355 = Value(function(w2207, "on14", 1, {R6_21349}, 2));
for (Walk t34531(listed({listed({Value(function(w2208, "", 1, {R6_21349}, 2)), Value(0.7)}), listed({Value(function(w2209, "", 1, {R6_21349}, 2)), Value(0.95)})})); t34531.next();) { const Value t34532 = listOf(t34531.now()); Value z_21359 = element(t34532, 0.0); Value a2_21360 = element(t34532, 1.0);
{
(void)({ const Value t34533 = c2_21350; invoke(t34533, NM(119), SITE(22237), nullptr, uint32_t(0)); });
(void)({ const Value t34534[] = {K2_21348, R6_21349, z_21359, on14_21355, Value(0.06)}; call(G.path2_2536, undefined, t34534, uint32_t(5)); });
(void)({ const Value t34539 = ({ const Value t34535[] = {({ const Value t34536[] = {({ const Value t34537 = L5_21353; ({ const Value t34538[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34537, NM(193), SITE(22238), t34538, uint32_t(1)); }); }), WHITE36_21354, Value(0.1)}; call(mixc18_21352, undefined, t34536, uint32_t(3)); }), a2_21360}; call(css12_21351, undefined, t34535, uint32_t(2)); }); set(c2_21350, NM(289), t34539, SITE(22239)); t34539; });
(void)({ const double t34540 = 1.7; set(c2_21350, NM(290), Value(t34540), SITE(22240)); t34540; });
(void)({ const Value t34541 = c2_21350; invoke(t34541, NM(291), SITE(22241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// one11 80149
Value f2213(Value X0_21392, Value X1_21393, Value z0_21394, Value z1_21395, Value c2_21383, Value PX_21384, Value PY_21385, Value H7_21390) { 
(void)({ const Value t34604 = c2_21383; ({ const Value t34605[] = {({ const Value t34606[] = {X0_21392, z0_21394}; call(PX_21384, undefined, t34606, uint32_t(2)); }), ({ const Value t34607[] = {({ const Value t34608[] = {X0_21392}; call(H7_21390, undefined, t34608, uint32_t(1)); }), z0_21394}; call(PY_21385, undefined, t34607, uint32_t(2)); })}; invoke(t34604, NM(326), SITE(22304), t34605, uint32_t(2)); }); });
(void)({ const Value t34609 = c2_21383; ({ const Value t34610[] = {({ const Value t34611[] = {X1_21393, z0_21394}; call(PX_21384, undefined, t34611, uint32_t(2)); }), ({ const Value t34612[] = {({ const Value t34613[] = {X1_21393}; call(H7_21390, undefined, t34613, uint32_t(1)); }), z0_21394}; call(PY_21385, undefined, t34612, uint32_t(2)); })}; invoke(t34609, NM(276), SITE(22305), t34610, uint32_t(2)); }); });
(void)({ const Value t34614 = c2_21383; ({ const Value t34615[] = {({ const Value t34616[] = {X1_21393, z1_21395}; call(PX_21384, undefined, t34616, uint32_t(2)); }), ({ const Value t34617[] = {({ const Value t34618[] = {X1_21393}; call(H7_21390, undefined, t34618, uint32_t(1)); }), z1_21395}; call(PY_21385, undefined, t34617, uint32_t(2)); })}; invoke(t34614, NM(276), SITE(22306), t34615, uint32_t(2)); }); });
(void)({ const Value t34619 = c2_21383; ({ const Value t34620[] = {({ const Value t34621[] = {X0_21392, z1_21395}; call(PX_21384, undefined, t34621, uint32_t(2)); }), ({ const Value t34622[] = {({ const Value t34623[] = {X0_21392}; call(H7_21390, undefined, t34623, uint32_t(1)); }), z1_21395}; call(PY_21385, undefined, t34622, uint32_t(2)); })}; invoke(t34619, NM(276), SITE(22307), t34620, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_21383; invoke(t34624, NM(277), SITE(22308), nullptr, uint32_t(0)); });
return undefined;
}
// function 80418
Value w2221(const Call& c) { (void)c;     Value x_21603 = c[0]; 
return x_21603;
}
// R6 82211
Value f2265(double n3_22345, Value world_22023, Box* i_22323) { Globals& G = *now_; 
return ({ const Value t37281[] = {get(world_22023, NM(492), SITE(23903)), Value((912.0 + n3_22345)), i_22323->v}; call(G.hash_268, undefined, t37281, uint32_t(3)); });
}
// at19 82920
Value f2293(Value S44_22574, Value T7_22575, Value v2_22576) { Globals& G = *now_; 
return listed({({ const Value t37780[] = {element(S44_22574, 0.0), element(T7_22575, 0.0), v2_22576}; call(G.mix3_265, undefined, t37780, uint32_t(3)); }), ({ const Value t37781[] = {element(S44_22574, 1.0), element(T7_22575, 1.0), v2_22576}; call(G.mix3_265, undefined, t37781, uint32_t(3)); })});
}
// W9 84185
double f2413(double y_23487) { 
return (3.4 - ((2.7 * y_23487) / 30.0));
}
// box_ 84217
Value f2420(Value x_23522, Value yy_23523, Value ww_23524, Value hh_23525, Box* c2_22021, Box* X_23500, double m3_23499, Box* y_23501) { 
return ({ const Value t40433 = c2_22021->v; ({ const Value t40434[] = {({ Value t40435 = X_23500->v; add(t40435, Value((num(x_23522) * m3_23499))); }), Value(({ Value t40436 = y_23501->v; (num(t40436) - (num(add(yy_23523, hh_23525)) * m3_23499)); })), Value((num(ww_23524) * m3_23499)), Value((num(hh_23525) * m3_23499))}; invoke(t40433, NM(120), SITE(25656), t40434, uint32_t(4)); }); });
}
Value w2420(const Call& c) { (void)c; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23499 = num(c.fn->held_()[2]); Box* y_23501 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2420(c[0], c[1], c[2], c[3], c2_22021, X_23500, m3_23499, y_23501)); }
// free4 86619
Value f2709(double l2_25269, double t_25270, Value r4_25271, double b2_25272, Value ax2_25226, double ay2_25227) { Globals& G = *now_; 
return ({ const Value t43945[] = {Value(((({ double t43946 = ((l2_25269 - num(ax2_25226)) - 4.0); Jmax(Jmax(Jmax(t43946, ((num(ax2_25226) - 4.0) - num(r4_25271))), ((t_25270 - ay2_25227) + 1.0)), ((ay2_25227 - 8.0) - b2_25272)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t43945, uint32_t(1)); });
}
// flush2 90172
Value f2798(Value top3_25778, Value c2_25768, Value low9_25779, Value css12_25769, Value K2_25761, double z_25775, Value L5_25771, Value mixc18_25770, Value wet7_25777, Value sd_25774, double m3_25776) { Globals& G = *now_; 
if (less(lengthOf(top3_25778, SITE(28527)), Value(3.0), 1)) {
{

(void)f2799(MISSING, c2_25768, top3_25778, low9_25779);
(void)({ const Value t44943 = ({ const Value t44937[] = {({ const Value t44938 = K2_25761; ({ const Value t44939[] = {Value(z_25775), ({ const Value t44940 = L5_25771; ({ const Value t44941[] = {({ const Value t44942[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25777}; call(mixc18_25770, undefined, t44942, uint32_t(3)); })}; invoke(t44940, NM(193), SITE(28528), t44941, uint32_t(1)); }); })}; invoke(t44938, NM(372), SITE(28529), t44939, uint32_t(2)); }); })}; call(css12_25769, undefined, t44937, uint32_t(1)); }); set(c2_25768, NM(27), t44943, SITE(28530)); t44943; });
(void)({ const Value t44944 = c2_25768; invoke(t44944, NM(204), SITE(28531), nullptr, uint32_t(0)); });
(void)({ const Value t44945 = c2_25768; invoke(t44945, NM(119), SITE(28532), nullptr, uint32_t(0)); });
(void)({ const Value t44946 = top3_25778; ({ const Value t44947[] = {Value(function(w2801, "", 2, {c2_25768}, 2))}; invoke(t44946, NM(21), SITE(28533), t44947, uint32_t(1)); }); });
{ double i_25792 = (num(lengthOf(top3_25778, SITE(28534))) - 1.0);
for (; (i_25792 >= 0.0); (i_25792 = (i_25792 - 1.0))) {
(void)({ const Value t44949 = c2_25768; ({ const Value t44950[] = {element(element(top3_25778, i_25792), 0.0), ({ Value t44953 = element(element(top3_25778, i_25792), 1.0); add(t44953, Value(({ double t44952 = ((0.1 + (0.22 * num(({ const Value t44951[] = {sd_25774, Value(1812.0), Value(Jround((num(element(element(top3_25778, i_25792), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t44951, uint32_t(3)); })))) * m3_25776); (t44952 * num(element(element(top3_25778, i_25792), 3.0))); }))); })}; invoke(t44949, NM(276), SITE(28535), t44950, uint32_t(2)); }); });
} }
(void)({ const Value t44954 = c2_25768; invoke(t44954, NM(277), SITE(28536), nullptr, uint32_t(0)); });
(void)({ const Value t44959 = ({ const Value t44955[] = {({ const Value t44956[] = {({ const Value t44957 = L5_25771; ({ const Value t44958[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t44957, NM(193), SITE(28537), t44958, uint32_t(1)); }); }), get(L5_25771, NM(104), SITE(28538)), Value(0.25)}; call(mixc18_25770, undefined, t44956, uint32_t(3)); })}; call(css12_25769, undefined, t44955, uint32_t(1)); }); set(c2_25768, NM(27), t44959, SITE(28539)); t44959; });
(void)({ const Value t44960 = c2_25768; invoke(t44960, NM(204), SITE(28540), nullptr, uint32_t(0)); });
(void)({ const Value t44961 = c2_25768; invoke(t44961, NM(119), SITE(28541), nullptr, uint32_t(0)); });
(void)({ const Value t44962 = top3_25778; ({ const Value t44963[] = {Value(function(w2802, "", 2, {c2_25768}, 2))}; invoke(t44962, NM(21), SITE(28542), t44963, uint32_t(1)); }); });
(void)({ const Value t44965 = ({ const Value t44964[] = {get(K2_25761, NM(49), SITE(28543)), Value(0.5)}; call(css12_25769, undefined, t44964, uint32_t(2)); }); set(c2_25768, NM(289), t44965, SITE(28544)); t44965; });
(void)({ const double t44966 = 0.9; set(c2_25768, NM(290), Value(t44966), SITE(28545)); t44966; });
(void)({ const Value t44967 = c2_25768; invoke(t44967, NM(291), SITE(28546), nullptr, uint32_t(0)); });
if (less(wet7_25777, Value(0.1), 1)) {
{
(void)({ const Value t44970 = ({ const Value t44968[] = {({ const Value t44969[] = {get(L5_25771, NM(579), SITE(28547)), G.WHITE11_2818, Value(0.2)}; call(mixc18_25770, undefined, t44969, uint32_t(3)); }), Value((0.4 * num(wet7_25777)))}; call(css12_25769, undefined, t44968, uint32_t(2)); }); set(c2_25768, NM(27), t44970, SITE(28548)); t44970; });
{ double i_25795 = 1.0;
for (; ({ double t44972 = i_25795; (t44972 < (num(lengthOf(top3_25778, SITE(28549))) - 1.0)); }); (void)(i_25795 = (i_25795 + 2.0))) {
(void)({ const Value t44973 = c2_25768; ({ const Value t44974[] = {({ Value t44975 = element(element(top3_25778, i_25795), 0.0); add(t44975, Value(Jmod((num(get(K2_25761, NM(502), SITE(28550))) * 14.0), 20.0))); }), ({ const Value t44976[] = {element(element(top3_25778, i_25795), 1.0), element(element(low9_25779, i_25795), 1.0), Value((0.3 + (0.5 * num(({ const Value t44977[] = {Value(i_25795), Value(9.0)}; call(G.hash_268, undefined, t44977, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t44976, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t44973, NM(46), SITE(28551), t44974, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t44979 = ({ const double t44978 = 0.0; set(low9_25779, NM(82), Value(t44978), SITE(28552)); t44978; }); set(top3_25778, NM(82), Value(t44979), SITE(28553)); t44979; });
return undefined;
}
// function 92142
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26392 = c.fn->held_()[0]; const Value d_26393 = c.fn->held_()[1];  Value P15_26394 = c[0]; Value r4_26395 = c[1]; Value i_26396 = c[2]; Value X_26397 = c[3]; Value Q6_26398 = c[4]; Value K3_26399 = c[5]; Value on14_26400 = c[6]; 
Value k_26401 = ({ const Value t46185[] = {K3_26399, i_26396}; call(G.kindOf5_2930, undefined, t46185, uint32_t(2)); }); Value C7_26402 = ({ Value t46187 = G.NEON2_2822; element(t46187, ({ Value t46186 = G.COLS2_2857; element(t46186, Jmod((Jmod(num(i_26396), 6.0) + 6.0), 6.0)); })); }); Value D11_26403 = ({ Value t46189 = G.NEON2_2822; element(t46189, ({ Value t46188 = G.COLS2_2857; element(t46188, Jmod((Jmod(((num(i_26396) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26404 = ({ const Value t46190[] = {K3_26399}; call(G.near5_2823, undefined, t46190, uint32_t(1)); });
if (less(k_26401, Value(0.24), 0)) {
{
double w_26405 = 21.0; double h4_26406 = 5.2; Value q2_26407 = ({ Value t46192 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46192, double(i32((num(({ const Value t46191[] = {Value(1.0)}; call(r4_26395, undefined, t46191, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46193 = P15_26394; ({ const Value t46194[] = {Value(0.0), Value(0.0), Value(w_26405), Value(h4_26406), q2_26407}; invoke(t46193, NM(476), SITE(29265), t46194, uint32_t(5)); }); });
{ double e_26408 = 0.0;
for (; (e_26408 < 3.0); (e_26408 = (e_26408 + 1.0))) {
{
double a2_26409 = (0.5 + (e_26408 * 7.0)); Value n3_26410 = ({ Value t46197 = G.SMALL4_2925; element(t46197, Jmod((Jmod(({ double t46196 = (num(i_26396) * 3.0); (t46196 + e_26408); }), 10.0) + 10.0), 10.0)); }); Value cc_26411 = ({ Value t46199 = G.NEON2_2822; element(t46199, ({ Value t46198 = G.COLS2_2857; element(t46198, Jmod((Jmod(num(add(i_26396, Value(e_26408))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46200 = P15_26394; ({ const Value t46201[] = {Value(a2_26409), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46202 = K3_26399; ({ const Value t46203[] = {({ const Value t46204 = K3_26399; ({ const Value t46205[] = {({ const Value t46206 = L5_26392; ({ const Value t46207[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46206, NM(193), SITE(29266), t46207, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46208 = L5_26392; ({ const Value t46209[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46208, NM(220), SITE(29267), t46209, uint32_t(4)); }); }))))}; invoke(t46204, NM(556), SITE(29268), t46205, uint32_t(3)); }); })}; invoke(t46202, NM(555), SITE(29269), t46203, uint32_t(1)); }); })}; invoke(t46200, NM(476), SITE(29270), t46201, uint32_t(5)); }); });
(void)({ const Value t46210[] = {K3_26399, P15_26394, Value(a2_26409), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(91), {n3_26410, Value(({ double t46211 = (num(i_26396) * 3.0); (t46211 + e_26408); })), ({ const Value t46212 = L5_26392; ({ const Value t46213[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46212, NM(220), SITE(29271), t46213, uint32_t(4)); }); })})}; call(G.goods_7367, undefined, t46210, uint32_t(7)); });
(void)({ const Value t46214 = P15_26394; ({ const Value t46215[] = {listed({listed({listed({Value((a2_26409 + 2.0)), Value(0.5)}), listed({Value((a2_26409 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26409 + 4.0)), Value(0.5)}), listed({Value((a2_26409 + 4.0)), Value(2.9)})})}), get(P15_26394, NM(190), SITE(29272)), Value(0.8)}; invoke(t46214, NM(210), SITE(29273), t46215, uint32_t(3)); }); });
(void)({ const Value t46216 = P15_26394; ({ const Value t46217[] = {Value((a2_26409 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46216, NM(476), SITE(29274), t46217, uint32_t(5)); }); });
(void)({ const Value t46218[] = {K3_26399, Q6_26398, n3_26410, Value((a2_26409 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26410, SITE(29275)))))), cc_26411, ((e_26408 == 1.0) ? on14_26400 : Value(1.0))}; call(G.neonText_2828, undefined, t46218, uint32_t(8)); });
}
} }
(void)({ const Value t46219 = P15_26394; ({ const Value t46220[] = {Value((-0.2)), Value(h4_26406), Value((w_26405 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46219, NM(476), SITE(29276), t46220, uint32_t(5)); }); });
}
} else {
if (less(k_26401, Value(0.42), 0)) {
{
double h4_26412 = (11.0 + (3.0 * num(({ const Value t46221[] = {Value(2.0)}; call(r4_26395, undefined, t46221, uint32_t(1)); })))); double w_26413 = 7.4; Value q2_26414 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46222 = P15_26394; ({ const Value t46223[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26412 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46222, NM(476), SITE(29277), t46223, uint32_t(5)); }); });
(void)({ const Value t46224 = P15_26394; ({ const Value t46225[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26412 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46224, NM(476), SITE(29278), t46225, uint32_t(5)); }); });
(void)({ const Value t46226 = P15_26394; ({ const Value t46227[] = {Value((10.0 - (w_26413 / 2.0))), Value((h4_26412 - 6.4)), Value(w_26413), Value(6.4), q2_26414}; invoke(t46226, NM(476), SITE(29279), t46227, uint32_t(5)); }); });
Value n3_26415 = ({ const Value t46228[] = {i_26396}; call(G.signName_2928, undefined, t46228, uint32_t(1)); });
(void)({ const Value t46229[] = {K3_26399, Q6_26398, n3_26415, Value(10.0), Value((h4_26412 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26415, SITE(29280)))))), C7_26402, on14_26400}; call(G.neonText_2828, undefined, t46229, uint32_t(8)); });
(void)({ const Value t46230 = P15_26394; ({ const Value t46231[] = {Value(((10.0 - (w_26413 / 2.0)) + 0.4)), Value((h4_26412 - 5.9)), Value((w_26413 - 0.8)), Value(3.0), ({ const Value t46232 = K3_26399; ({ const Value t46233[] = {({ const Value t46234 = K3_26399; ({ const Value t46235[] = {({ const Value t46236 = L5_26392; ({ const Value t46237[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46236, NM(193), SITE(29281), t46237, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26393)))}; invoke(t46234, NM(556), SITE(29282), t46235, uint32_t(3)); }); })}; invoke(t46232, NM(555), SITE(29283), t46233, uint32_t(1)); }); })}; invoke(t46230, NM(476), SITE(29284), t46231, uint32_t(5)); }); });
(void)({ const Value t46238 = P15_26394; ({ const Value t46239[] = {({ Value t46241 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t46241, double(i32((num(({ const Value t46240[] = {Value(3.0)}; call(r4_26395, undefined, t46240, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26412 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46238, NM(39), SITE(29285), t46239, uint32_t(5)); }); });
(void)({ const Value t46242 = P15_26394; ({ const Value t46243[] = {({ Value t46245 = listed({TX(2124), TX(2125), TX(2126), TX(2127)}); element(t46245, double(i32((num(({ const Value t46244[] = {Value(4.0)}; call(r4_26395, undefined, t46244, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26412 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46242, NM(39), SITE(29286), t46243, uint32_t(5)); }); });
(void)({ const Value t46246[] = {K3_26399, Q6_26398, listed({listed({listed({Value((10.0 - (w_26413 / 2.0))), Value((h4_26412 - 6.4))}), listed({Value((10.0 - (w_26413 / 2.0))), Value(h4_26412)}), listed({Value((10.0 + (w_26413 / 2.0))), Value(h4_26412)}), listed({Value((10.0 + (w_26413 / 2.0))), Value((h4_26412 - 6.4))}), listed({Value((10.0 - (w_26413 / 2.0))), Value((h4_26412 - 6.4))})})}), D11_26403, Value(1.6)}; call(G.tube5_2827, undefined, t46246, uint32_t(5)); });
(void)({ const Value t46247[] = {K3_26399, P15_26394, Value(function(w2887, "", 2, {Value(w_26413), Value(h4_26412)}, 2))}; call(G.alive_2608, undefined, t46247, uint32_t(3)); });
(void)({ const Value t46248 = P15_26394; ({ const Value t46249[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26396)) & i32(3.0)))}; invoke(t46248, NM(574), SITE(29287), t46249, uint32_t(5)); }); });
(void)({ const Value t46250[] = {P15_26394, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26396)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46250, uint32_t(5)); });
(void)({ const Value t46251[] = {P15_26394, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26396, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46251, uint32_t(5)); });
}
} else {
if (less(k_26401, Value(0.56), 0)) {
{
(void)({ const Value t46252 = P15_26394; ({ const Value t46253[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46252, NM(476), SITE(29288), t46253, uint32_t(5)); }); });
(void)({ const Value t46254 = P15_26394; ({ const Value t46255[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46256 = P15_26394; ({ const Value t46257[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46256, NM(565), SITE(29289), t46257, uint32_t(1)); }); })}; invoke(t46254, NM(562), SITE(29290), t46255, uint32_t(2)); }); });
(void)({ const Value t46258 = P15_26394; ({ const Value t46259[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46258, NM(562), SITE(29291), t46259, uint32_t(2)); }); });
(void)({ const Value t46260 = P15_26394; ({ const Value t46261[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46260, NM(476), SITE(29292), t46261, uint32_t(5)); }); });
(void)({ const Value t46262 = P15_26394; ({ const Value t46263[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46264 = P15_26394; ({ const Value t46265[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46264, NM(565), SITE(29293), t46265, uint32_t(1)); }); })}; invoke(t46262, NM(562), SITE(29294), t46263, uint32_t(2)); }); });
(void)({ const Value t46266 = P15_26394; ({ const Value t46267[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46266, NM(562), SITE(29295), t46267, uint32_t(2)); }); });
(void)({ const Value t46268 = P15_26394; ({ const Value t46269[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26396)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46268, NM(569), SITE(29296), t46269, uint32_t(10)); }); });
(void)({ const Value t46270 = P15_26394; ({ const Value t46271[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26396)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46270, NM(569), SITE(29297), t46271, uint32_t(10)); }); });
Value h4_26419 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46272[] = {K3_26399, Q6_26398, listed({h4_26419}), get(G.NEON2_2822, NM(1027), SITE(29298)), Value(1.7)}; call(G.tube5_2827, undefined, t46272, uint32_t(5)); });
(void)({ const Value t46273 = P15_26394; ({ const Value t46274[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46273, NM(476), SITE(29299), t46274, uint32_t(5)); }); });
(void)({ const Value t46275 = P15_26394; ({ const Value t46276[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46275, NM(476), SITE(29300), t46276, uint32_t(5)); }); });
(void)({ const Value t46277[] = {K3_26399, Q6_26398, TX(2128), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2822, NM(1027), SITE(29301)), on14_26400}; call(G.neonText_2828, undefined, t46277, uint32_t(8)); });
(void)({ const Value t46278 = P15_26394; ({ const Value t46279[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46278, NM(574), SITE(29302), t46279, uint32_t(5)); }); });
}
} else {
if (less(k_26401, Value(0.7), 0)) {
{
double n3_26420 = 5.0; double h4_26421 = (2.9 * n3_26420);
{ double e_26422 = 0.0;
for (; (e_26422 < n3_26420); (e_26422 = (e_26422 + 1.0))) {
{
(void)({ const Value t46281 = P15_26394; ({ const Value t46282[] = {Value(1.0), Value((e_26422 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46283 = K3_26399; ({ const Value t46284[] = {({ const Value t46285 = K3_26399; ({ const Value t46286[] = {({ const Value t46287 = L5_26392; ({ const Value t46288[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46287, NM(193), SITE(29303), t46288, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46289 = L5_26392; ({ const Value t46290[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46289, NM(220), SITE(29304), t46290, uint32_t(4)); }); }))))}; invoke(t46285, NM(556), SITE(29305), t46286, uint32_t(3)); }); })}; invoke(t46283, NM(555), SITE(29306), t46284, uint32_t(1)); }); })}; invoke(t46281, NM(476), SITE(29307), t46282, uint32_t(5)); }); });
(void)({ const Value t46291 = P15_26394; ({ const Value t46292[] = {Value(0.8), Value(((e_26422 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46291, NM(476), SITE(29308), t46292, uint32_t(5)); }); });
if (truthy(e_26422)) {
{
{ double q2_26423 = 0.0;
for (; (q2_26423 < 6.0); (q2_26423 = (q2_26423 + 1.0))) {
if (less(({ const Value t46294[] = {i_26396, Value(e_26422), Value(q2_26423)}; call(G.hash_268, undefined, t46294, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46295 = P15_26394; ({ const Value t46296[] = {listed({listed({Value((2.0 + (q2_26423 * 3.5))), Value(((e_26422 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26423 * 3.5))), Value(((e_26422 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26423 * 3.5))), Value(((e_26422 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26423 * 3.5))), Value(((e_26422 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26423 * 3.5))), Value(((e_26422 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26423 * 3.5))), Value(((e_26422 * 2.9) + 0.1))})}), ({ Value t46298 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46298, double(i32((num(({ const Value t46297[] = {i_26396, Value(e_26422), Value((q2_26423 + 9.0))}; call(G.hash_268, undefined, t46297, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46295, NM(562), SITE(29309), t46296, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46299 = P15_26394; ({ const Value t46300[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46299, NM(476), SITE(29310), t46300, uint32_t(5)); }); });
(void)({ const Value t46301 = P15_26394; ({ const Value t46302[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26421 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46301, NM(476), SITE(29311), t46302, uint32_t(5)); }); });
(void)({ const Value t46303 = P15_26394; ({ const Value t46304[] = {Value(22.2), Value((h4_26421 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46303, NM(476), SITE(29312), t46304, uint32_t(5)); }); });
(void)({ const Value t46305 = P15_26394; ({ const Value t46306[] = {TX(304), Value(23.0), Value((h4_26421 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46305, NM(39), SITE(29313), t46306, uint32_t(5)); }); });
}
} else {
if (less(k_26401, Value(0.82), 0)) {
{
(void)({ const Value t46307 = P15_26394; ({ const Value t46308[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46307, NM(476), SITE(29314), t46308, uint32_t(5)); }); });
(void)({ const Value t46309 = P15_26394; ({ const Value t46310[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46311 = K3_26399; ({ const Value t46312[] = {({ const Value t46313 = K3_26399; ({ const Value t46314[] = {get(L5_26392, NM(579), SITE(29315)), ({ const Value t46315 = L5_26392; ({ const Value t46316[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46315, NM(193), SITE(29316), t46316, uint32_t(1)); }); }), Value(0.6)}; invoke(t46313, NM(556), SITE(29317), t46314, uint32_t(3)); }); })}; invoke(t46311, NM(555), SITE(29318), t46312, uint32_t(1)); }); })}; invoke(t46309, NM(562), SITE(29319), t46310, uint32_t(2)); }); });
(void)({ const Value t46317[] = {K3_26399, P15_26394, Value(function(w2889, "", 2, {i_26396, L5_26392, d_26393}, 2))}; call(G.alive_2608, undefined, t46317, uint32_t(3)); });
(void)({ const Value t46318[] = {P15_26394, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26396)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46318, uint32_t(5)); });
(void)({ const Value t46319[] = {P15_26394, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26396, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46319, uint32_t(5)); });
}
} else {
if (less(k_26401, Value(0.92), 0)) {
{
(void)({ const Value t46320 = P15_26394; ({ const Value t46321[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46320, NM(476), SITE(29320), t46321, uint32_t(5)); }); });
{ double f3_26436 = 0.0;
for (; (f3_26436 < 2.0); (f3_26436 = (f3_26436 + 1.0))) {
{ double e_26437 = 0.0;
for (; (e_26437 < 5.0); (e_26437 = (e_26437 + 1.0))) {
{
(void)({ const Value t46324 = P15_26394; ({ const Value t46325[] = {Value((0.8 + (e_26437 * 3.9))), Value(((f3_26436 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46326 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46326, double(i32(num(i_26396)) & i32(1.0))); })}; invoke(t46324, NM(476), SITE(29321), t46325, uint32_t(5)); }); });
(void)({ const Value t46327 = P15_26394; ({ const Value t46328[] = {Value((2.2 + (e_26437 * 3.9))), Value(((f3_26436 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46330 = ({ double t46329 = (double(i32(num(i_26396)) & i32(127.0)) * 9.0); (t46329 + (f3_26436 * 5.0)); }); (t46330 + e_26437); }))}; invoke(t46327, NM(569), SITE(29322), t46328, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46331 = P15_26394; ({ const Value t46332[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46331, NM(476), SITE(29323), t46332, uint32_t(5)); }); });
(void)({ const Value t46333 = P15_26394; ({ const Value t46334[] = {({ const Value t46335 = global(NM(122), SITE(29324)); ({ const Value t46336[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2891, "", 2, {}, 2))}; invoke(t46335, NM(123), SITE(29325), t46336, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46333, NM(210), SITE(29326), t46334, uint32_t(3)); }); });
(void)({ const Value t46337 = P15_26394; ({ const Value t46338[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46337, NM(476), SITE(29327), t46338, uint32_t(5)); }); });
(void)({ const Value t46339 = P15_26394; ({ const Value t46340[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46339, NM(476), SITE(29328), t46340, uint32_t(5)); }); });
(void)({ const Value t46341 = P15_26394; ({ const Value t46342[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46341, NM(476), SITE(29329), t46342, uint32_t(5)); }); });
(void)({ const Value t46343[] = {K3_26399, Q6_26398, TX(2084), Value(21.4), Value(8.6), Value(1.0), C7_26402, on14_26400}; call(G.neonText_2828, undefined, t46343, uint32_t(8)); });
(void)({ const Value t46344[] = {K3_26399, Q6_26398, (less(({ const Value t46345[] = {Value(5.0)}; call(r4_26395, undefined, t46345, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2130)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2822, NM(24), SITE(29330))}; call(G.neonText_2828, undefined, t46344, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46346 = P15_26394; ({ const Value t46347[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46346, NM(476), SITE(29331), t46347, uint32_t(5)); }); });
{ double e_26440 = 0.0;
for (; (e_26440 < 5.0); (e_26440 = (e_26440 + 1.0))) {
(void)({ const Value t46349 = P15_26394; ({ const Value t46350[] = {Value((2.0 + (e_26440 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26440)}; invoke(t46349, NM(574), SITE(29332), t46350, uint32_t(5)); }); });
} }
(void)({ const Value t46351[] = {P15_26394, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26396)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46351, uint32_t(5)); });
(void)({ const Value t46352[] = {P15_26394, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26396, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46352, uint32_t(5)); });
(void)({ const Value t46353[] = {P15_26394, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26396, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46353, uint32_t(5)); });
(void)({ const Value t46354 = P15_26394; ({ const Value t46355[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46354, NM(476), SITE(29333), t46355, uint32_t(5)); }); });
(void)({ const Value t46356[] = {K3_26399, P15_26394, Value(function(w2892, "", 2, {i_26396}, 2))}; call(G.alive_2608, undefined, t46356, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// bank7 99411
Value f3014(Value X_27271, Value sd_27259, Value world_27257) { Globals& G = *now_; 
double bend4_27272 = (34.0 * num(({ const Value t48253[] = {sd_27259, Value(615.0), Value((num(X_27271) / 1500.0))}; call(G.noise_269, undefined, t48253, uint32_t(3)); }))); Value on14_27273 = ({ const Value t48254[] = {({ const Value t48255 = world_27257; ({ const Value t48256[] = {X_27271, Value(function(w3015, "", 1, {}, 2))}; invoke(t48255, NM(267), SITE(30464), t48256, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48254, uint32_t(3)); }); double a2_27274 = (84.0 + (bend4_27272 * 0.4));
return listed({Value(a2_27274), ({ const Value t48257[] = {Value(a2_27274), Value((330.0 + (bend4_27272 * 2.4))), on14_27273}; call(G.mix3_265, undefined, t48257, uint32_t(3)); })});
}
// function 99974
Value w3052(const Call& c) { (void)c;   const double X_27622 = num(c.fn->held_()[0]);  Value q2_27634 = c[0]; 
return Value(((equal(get(q2_27634, NM(83), SITE(30887)), TX(492)) && less(Value(X_27622), add(get(q2_27634, NM(103), SITE(30888)), Value(70.0)), 1)) && (X_27622 < (num(get(q2_27634, NM(101), SITE(30889))) - 90.0))));
}
// function 100441
Value w3067(const Call& c) { (void)c;   const Value K2_27637 = c.fn->held_()[0]; const Value X_27643 = c.fn->held_()[1]; const Value i_27641 = c.fn->held_()[2];   
{ double j_27689 = 0.0;
for (; (j_27689 < 4.0); (j_27689 = (j_27689 + 1.0))) {
(void)({ const Value t49053 = K2_27637; ({ const Value t49054[] = {({ Value t49055 = add(X_27643, Value(2.0)); add(t49055, Value((j_27689 * 1.5))); }), Value(59.4), ({ Obj* t49056 = object(4); copyInto(t49056, ({ const Value t49057 = K2_27637; ({ const Value t49058[] = {Value(double(i32(num(add(i_27641, Value(j_27689)))) & i32(1023.0)))}; invoke(t49057, NM(631), SITE(30954), t49058, uint32_t(1)); }); })); t49056->put(NM(361), (truthy(double(i32(j_27689) & i32(1.0))) ? TX(1320) : TX(500))); t49056->put(NM(801), TX(1384)); t49056->put(NM(370), Value((truthy(double(i32(j_27689) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49056}; })}; invoke(t49053, NM(505), SITE(30955), t49054, uint32_t(3)); }); });
} }
return undefined;
}
// function 100941
Value w3078(const Call& c) { (void)c;     Value q2_27774 = c[0]; 
return Value((truthy(get(q2_27774, NM(1668), SITE(31072))) ? 1.0 : 0.0));
}
// function 103412
Value w3163(const Call& c) { (void)c;     Value q2_28537 = c[0]; 
return ({ const Value t50859 = get(q2_28537, NM(1691), SITE(32019)); truthy(t50859) ? t50859 : Value(0.0); });
}
// function 103839
Value w3195(const Call& c) { (void)c;     Value __28851 = c[0]; Value e_28852 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28852) * 3.3))}), listed({Value(20.0), Value((num(e_28852) * 3.3))})});
}
// function 109528
Value w3275(const Call& c) { (void)c;   const Value c2_29548 = c.fn->held_()[0]; const Value PX_29552 = c.fn->held_()[1]; const double z1_29560 = num(c.fn->held_()[2]); const Value PY_29553 = c.fn->held_()[3]; const Value K2_29547 = c.fn->held_()[4]; const Value world_29554 = c.fn->held_()[5];  Value X_29574 = c[0]; Value i_29575 = c[1]; 
return ({ const Value t53097 = c2_29548; const Value t53098 = element(t53097, (truthy(i_29575) ? TX(257) : TX(258))); ({ const Value t53099[] = {({ const Value t53100[] = {X_29574, Value(z1_29560)}; call(PX_29552, undefined, t53100, uint32_t(2)); }), ({ const Value t53101[] = {f3272(X_29574, K2_29547, world_29554), Value(z1_29560)}; call(PY_29553, undefined, t53101, uint32_t(2)); })}; call(t53098, t53097, t53099, uint32_t(2)); }); });
}
// deco 111247
bool f3297(double X_29819, Value world_29801) { 
return equal(get(({ const Value t53507 = world_29801; ({ const Value t53508[] = {Value(X_29819), Value(12.0)}; invoke(t53507, NM(81), SITE(33527), t53508, uint32_t(2)); }); }), NM(650), SITE(33528)), TX(2246));
}
// H7 111803
double f3329(double X_30097, Value sd_30085, Value F6_30084, Value n3_30067) { Globals& G = *now_; 
Value q2_30098 = f3328(X_30097, sd_30085, n3_30067, F6_30084);
return (less(q2_30098, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54128[] = {sd_30085, Value(1767.0), Value(std::floor((X_30097 / num(F6_30084))))}; call(G.hash_268, undefined, t54128, uint32_t(3)); })))) : (less(q2_30098, Value(0.74), 0) ? 0.5 : 0.0));
}
// stepLocks 115061
Value f3373(Value w_30521, Value dt_30522, Value me_30523, Value cars6_30524) { Globals& G = *now_; if (missing(cars6_30524)) cars6_30524 = Value(array()); 
Box* A3_30525 = box(({ const Value t55212 = G.all3_3594; ({ const Value t55213[] = {w_30521}; invoke(t55212, NM(75), SITE(34344), t55213, uint32_t(1)); }); }));
if (!truthy(A3_30525->v)) {
(void)({ const Value t55214 = G.all3_3594; ({ const Value t55215[] = {w_30521, (A3_30525->v = made(SHAPE(543), {construct(global(NM(679), SITE(34345)), nullptr, uint32_t(0)), get(me_30523, NM(103), SITE(34346)), get(me_30523, NM(296), SITE(34347)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55214, NM(76), SITE(34348), t55215, uint32_t(2)); }); });
}
bool jump_30526 = ({ double t55217 = std::fabs(({ Value t55216 = get(me_30523, NM(103), SITE(34349)); (num(t55216) - num(get(A3_30525->v, NM(103), SITE(34350)))); })); (t55217 > (30.0 + (std::fabs(num(get(me_30523, NM(296), SITE(34351)))) * 0.6))); });
if (less(dt_30522, Value(0.0), 1)) {
(void)({ Value t55222 = A3_30525->v; ({ const Value t55221 = (jump_30526 ? Value(0.0) : ({ const Value t55218[] = {get(A3_30525->v, NM(60), SITE(34352)), ({ const Value t55219[] = {Value((({ Value t55220 = get(me_30523, NM(296), SITE(34353)); (num(t55220) - num(get(A3_30525->v, NM(296), SITE(34354)))); }) / num(dt_30522))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55219, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30522) * 12.0)))}; call(G.mix3_265, undefined, t55218, uint32_t(3)); })); set(t55222, NM(60), t55221, SITE(34355)); t55221; }); });
}
(void)({ Value t55224 = A3_30525->v; ({ const Value t55223 = get(me_30523, NM(103), SITE(34356)); set(t55224, NM(103), t55223, SITE(34357)); t55223; }); });
(void)({ Value t55226 = A3_30525->v; ({ const Value t55225 = get(me_30523, NM(296), SITE(34358)); set(t55226, NM(296), t55225, SITE(34359)); t55225; }); });
(void)({ const Value t55227 = A3_30525->v; const Value t55229 = get(t55227, NM(174), SITE(34360)); const Value t55230 = add(t55229, dt_30522); set(t55227, NM(174), t55230, SITE(34361)); t55230; });
if (less(get(me_30523, NM(296), SITE(34362)), Value(0.25), 1)) {
(void)({ const double t55231 = 1.0; set(A3_30525->v, NM(370), Value(t55231), SITE(34363)); t55231; });
} else {
if (less(get(me_30523, NM(296), SITE(34364)), Value((-0.25)), 0)) {
(void)({ const double t55232 = (-1.0); set(A3_30525->v, NM(370), Value(t55232), SITE(34365)); t55232; });
}
}
Value near15_30527 = ({ const Value t55233[] = {w_30521, Value((num(get(me_30523, NM(103), SITE(34366))) - 1300.0)), add(get(me_30523, NM(103), SITE(34367)), Value(1300.0))}; call(G.locksNear_3590, undefined, t55233, uint32_t(3)); }); Value shut3_30528 = Value(array());
for (Walk t55234(({ const Value t55235 = get(A3_30525->v, NM(846), SITE(34368)); invoke(t55235, NM(112), SITE(34369), nullptr, uint32_t(0)); })); t55234.next();) { Value id_30529 = t55234.now();
if (!truthy(({ const Value t55236 = near15_30527; ({ const Value t55237[] = {Value(function(w3374, "", 1, {id_30529}, 2))}; invoke(t55236, NM(73), SITE(34370), t55237, uint32_t(1)); }); }))) {
(void)({ const Value t55238 = get(A3_30525->v, NM(846), SITE(34371)); ({ const Value t55239[] = {id_30529}; invoke(t55238, NM(115), SITE(34372), t55239, uint32_t(1)); }); });
}
}
for (Walk t55240(near15_30527); t55240.next();) { Value q2_30531 = t55240.now();
{
Box* S44_30532 = box(({ const Value t55241 = get(A3_30525->v, NM(846), SITE(34373)); ({ const Value t55242[] = {get(q2_30531, NM(80), SITE(34374))}; invoke(t55241, NM(75), SITE(34375), t55242, uint32_t(1)); }); })); bool settle5_30533 = jump_30526;
if (!truthy(S44_30532->v)) {
{
(void)({ const Value t55243 = get(A3_30525->v, NM(846), SITE(34376)); ({ const Value t55244[] = {get(q2_30531, NM(80), SITE(34377)), (S44_30532->v = ({ const Value t55245[] = {q2_30531}; call(G.fresh2_3595, undefined, t55245, uint32_t(1)); }))}; invoke(t55243, NM(76), SITE(34378), t55244, uint32_t(2)); }); });
(void)(settle5_30533 = true);
}
}
Value n3_30534 = lengthOf(get(q2_30531, NM(1710), SITE(34379)), SITE(34380)); Value eager_30535 = ({ const Value t55247 = ({ const Value t55246[] = {n3_30534}; construct(global(NM(205), SITE(34381)), t55246, uint32_t(1)); }); ({ const Value t55248[] = {Value(99.0)}; invoke(t55247, NM(204), SITE(34382), t55248, uint32_t(1)); }); }); Value mine7_30536 = ({ const Value t55249[] = {n3_30534}; construct(global(NM(77), SITE(34383)), t55249, uint32_t(1)); }); Value held6_30537 = ({ const Value t55250[] = {n3_30534}; construct(global(NM(77), SITE(34384)), t55250, uint32_t(1)); }); Value asks_30538 = Value(array()); Value under13_30539 = ({ const Value t55251 = global(NM(122), SITE(34385)); ({ const Value t55252[] = {made(SHAPE(6), {n3_30534}), Value(function(w3375, "", 0, {}, 2))}; invoke(t55251, NM(123), SITE(34386), t55252, uint32_t(2)); }); });

if ((({ Value t55253 = get(me_30523, NM(103), SITE(34387)); less(t55253, Value((num(get(q2_30531, NM(60), SITE(34388))) - 600.0)), 1); }) && ({ Value t55254 = get(me_30523, NM(103), SITE(34389)); less(t55254, add(get(q2_30531, NM(129), SITE(34390)), Value(600.0)), 0); }))) {
(void)({ Value t55255 = get(me_30523, NM(103), SITE(34391)); Value t55256 = get(me_30523, NM(296), SITE(34392)); f3378(t55255, t55256, get(me_30523, NM(85), SITE(34393)), true, undefined, A3_30525, n3_30534, q2_30531, S44_30532, held6_30537, eager_30535, mine7_30536, under13_30539, asks_30538); });
}
Value there2_30542 = ({ const Value t55257 = cars6_30524; ({ const Value t55258[] = {Value(function(w3379, "", 1, {q2_30531}, 2))}; invoke(t55257, NM(70), SITE(34394), t55258, uint32_t(1)); }); });
for (Walk t55259(there2_30542); t55259.next();) { Value o_30585 = t55259.now();
{
if (less(get(o_30585, NM(1236), SITE(34395)), Value(0.3), 0)) {
{ double k_30586 = 0.0;
for (; less(Value(k_30586), n3_30534, 0); (k_30586 = (k_30586 + 1.0))) {
{
double x_30587 = ({ double t55264 = ({ double t55263 = ({ Value t55262 = ({ Value t55261 = get(q2_30531, NM(1710), SITE(34396)); element(t55261, k_30586); }); (num(t55262) - num(get(o_30585, NM(103), SITE(34397)))); }); (t55263 * num(get(o_30585, NM(370), SITE(34398)))); }); (t55264 - (num(get(o_30585, NM(85), SITE(34399))) / 2.0)); });
if ((((x_30587 > 0.0) && (x_30587 < 140.0)) && less(({ Value t55265 = get(S44_30532->v, NM(171), SITE(34400)); element(t55265, k_30586); }), Value(0.5), 0))) {
(void)({ const double t55266 = Jmin(num(get(o_30585, NM(296), SITE(34401))), std::sqrt((3.0 * Jmax(0.0, (x_30587 - 8.0))))); set(o_30585, NM(296), Value(t55266), SITE(34402)); t55266; });
}
}
} }
}
(void)({ Value t55268 = get(o_30585, NM(103), SITE(34403)); double t55269 = ({ Value t55267 = get(o_30585, NM(296), SITE(34404)); (num(t55267) * num(get(o_30585, NM(370), SITE(34405)))); }); f3378(t55268, Value(t55269), get(o_30585, NM(85), SITE(34406)), false, o_30585, A3_30525, n3_30534, q2_30531, S44_30532, held6_30537, eager_30535, mine7_30536, under13_30539, asks_30538); });
}
}
Box* tail4_30543 = box(Value(0.0));
if (less(get(me_30523, NM(296), SITE(34407)), Value((-0.3)), 0)) {
for (Walk t55270(({ const Value t55273 = ({ const Value t55271 = there2_30542; ({ const Value t55272[] = {Value(function(w3380, "", 1, {me_30523}, 2))}; invoke(t55271, NM(70), SITE(34408), t55272, uint32_t(1)); }); }); ({ const Value t55274[] = {Value(function(w3381, "", 2, {}, 2))}; invoke(t55273, NM(78), SITE(34409), t55274, uint32_t(1)); }); })); t55270.next();) { Value o_30591 = t55270.now();
{
double x_30592 = ({ Value t55275 = get(me_30523, NM(103), SITE(34410)); (num(t55275) - num(get(o_30591, NM(103), SITE(34411)))); });
if (({ double t55277 = (x_30592 - (num(get(o_30591, NM(85), SITE(34412))) / 2.0)); less(Value(t55277), add(({ const Value t55276 = tail4_30543->v; truthy(t55276) ? t55276 : Value((num(get(me_30523, NM(85), SITE(34413))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30543->v = Value(({ Value t55278 = tail4_30543->v; Jmax(num(t55278), (x_30592 + (num(get(o_30591, NM(85), SITE(34414))) / 2.0))); })));
}
}
}
if (truthy(tail4_30543->v)) {
(void)({ Value t55282 = ({ Value t55280 = get(me_30523, NM(103), SITE(34415)); add(t55280, Value((({ double t55279 = (num(get(me_30523, NM(85), SITE(34416))) / 2.0); (t55279 - num(tail4_30543->v)); }) / 2.0))); }); Value t55283 = get(me_30523, NM(296), SITE(34417)); f3378(t55282, t55283, ({ Value t55281 = tail4_30543->v; add(t55281, Value((num(get(me_30523, NM(85), SITE(34418))) / 2.0))); }), true, undefined, A3_30525, n3_30534, q2_30531, S44_30532, held6_30537, eager_30535, mine7_30536, under13_30539, asks_30538); });
}
double u_30544 = std::fabs(num(get(me_30523, NM(296), SITE(34419)))); bool close3_30545 = (({ Value t55284 = get(me_30523, NM(103), SITE(34420)); less(t55284, Value(((num(get(q2_30531, NM(60), SITE(34421))) - 60.0) - (u_30544 * 7.0))), 1); }) && ({ Value t55285 = get(me_30523, NM(103), SITE(34422)); less(t55285, add(add(get(q2_30531, NM(129), SITE(34423)), Value(60.0)), Value((u_30544 * 7.0))), 0); })); bool idle5_30546 = (((u_30544 < 0.7) && ({ Value t55286 = get(me_30523, NM(103), SITE(34424)); less(t55286, get(q2_30531, NM(60), SITE(34425)), 1); })) && ({ Value t55287 = get(me_30523, NM(103), SITE(34426)); less(t55287, get(q2_30531, NM(129), SITE(34427)), 0); })); Value open11_30548 = ({ const Value t55288[] = {n3_30534}; construct(global(NM(77), SITE(34428)), t55288, uint32_t(1)); });
double given3_30549 = 0.0;
{ double k_30595 = 0.0;
for (; less(Value(k_30595), n3_30534, 0); (k_30595 = (k_30595 + 1.0))) {
{
Value g_30596 = ({ Value t55290 = get(S44_30532->v, NM(1712), SITE(34429)); element(t55290, k_30595); });
for (Walk t55291(g_30596); t55291.next();) { Value o_30597 = t55291.now();
{
double x_30598 = ({ double t55294 = ({ Value t55293 = ({ Value t55292 = get(q2_30531, NM(1710), SITE(34430)); element(t55292, k_30595); }); (num(t55293) - num(get(o_30597, NM(103), SITE(34431)))); }); (t55294 * num(get(o_30597, NM(370), SITE(34432)))); });
if ((((x_30598 < (((-num(get(o_30597, NM(85), SITE(34433)))) / 2.0) - 2.0)) || !truthy(({ const Value t55295 = there2_30542; ({ const Value t55296[] = {o_30597}; invoke(t55295, NM(443), SITE(34434), t55296, uint32_t(1)); }); }))) || (less(get(o_30597, NM(296), SITE(34435)), Value(0.2), 0) && (x_30598 > 26.0)))) {
(void)({ const Value t55297 = g_30596; ({ const Value t55298[] = {o_30597}; invoke(t55297, NM(115), SITE(34436), t55298, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30596, NM(111), SITE(34437)))) {
(given3_30549 = (given3_30549 + 1.0));
}
if (truthy(({ const Value t55301 = ({ const Value t55300 = ({ const Value t55299 = element(mine7_30536, k_30595); !truthy(t55299) ? t55299 : Value(less(element(eager_30535, k_30595), Value(98.0), 0)); }); truthy(t55300) ? t55300 : element(held6_30537, k_30595); }); truthy(t55301) ? t55301 : get(g_30596, NM(111), SITE(34438)); }))) {
(void)({ const double t55302 = 1.0; put(open11_30548, Value(k_30595), Value(t55302)); t55302; });
} else {
if ((less(({ Value t55303 = get(S44_30532->v, NM(171), SITE(34439)); element(t55303, k_30595); }), Value(0.0), 1) || less(({ Value t55304 = get(S44_30532->v, NM(296), SITE(34440)); element(t55304, k_30595); }), Value(0.0), 1))) {
(void)({ const double t55305 = 2.0; put(open11_30548, Value(k_30595), Value(t55305)); t55305; });
}
}
}
} }
Value W9_30550 = get(S44_30532->v, NM(1713), SITE(34441)); Value now4_30551 = get(A3_30525->v, NM(174), SITE(34442));
for (Walk t55306(({ const Value t55307 = W9_30550; invoke(t55307, NM(112), SITE(34443), nullptr, uint32_t(0)); })); t55306.next();) { Value o_30600 = t55306.now();
if (!truthy(({ const Value t55308 = there2_30542; ({ const Value t55309[] = {o_30600}; invoke(t55308, NM(443), SITE(34444), t55309, uint32_t(1)); }); }))) {
(void)({ const Value t55310 = W9_30550; ({ const Value t55311[] = {o_30600}; invoke(t55310, NM(115), SITE(34445), t55311, uint32_t(1)); }); });
}
}
(void)({ const Value t55312 = asks_30538; ({ const Value t55313[] = {Value(function(w3384, "", 2, {W9_30550, now4_30551}, 2))}; invoke(t55312, NM(78), SITE(34446), t55313, uint32_t(1)); }); });
bool refused_30553 = false; double long4_30554 = (truthy(lengthOf(asks_30538, SITE(34447))) ? f3383(element(element(asks_30538, 0.0), 2.0), W9_30550, now4_30551) : 0.0); Value whose2_30555 = ({ Value t55315; t55315 = ({ const Value t55316 = element(asks_30538, 0.0); if (t55316.none()) goto L55314; element(t55316, 1.0); }); L55314: t55315; });
for (Walk t55317(asks_30538); t55317.next();) { const Value t55318 = listOf(t55317.now()); Value t_30603 = element(t55318, 0.0); Value k_30604 = element(t55318, 1.0); Value o_30605 = element(t55318, 2.0);
{
Value g_30606 = element(get(S44_30532->v, NM(1712), SITE(34448)), k_30604);
if (!truthy(({ const Value t55319 = g_30606; ({ const Value t55320[] = {o_30605}; invoke(t55319, NM(84), SITE(34449), t55320, uint32_t(1)); }); }))) {
{
double left_30607 = 0.0; bool full_30608 = false;
{ double j_30611 = 0.0;
for (; less(Value(j_30611), n3_30534, 0); (j_30611 = (j_30611 + 1.0))) {
if (((!equal(Value(j_30611), k_30604) && !truthy(element(open11_30548, j_30611))) && !(close3_30545 && f3382(Value(j_30611), q2_30531, me_30523, A3_30525, idle5_30546, tail4_30543, u_30544)))) {
(left_30607 = (left_30607 + 1.0));
}
} }
for (Walk t55322(there2_30542); t55322.next();) { Value r4_30612 = t55322.now();
if (((!equal(r4_30612, o_30605) && ({ Value t55323 = get(r4_30612, NM(370), SITE(34450)); equal(t55323, get(o_30605, NM(370), SITE(34451))); })) && less(get(r4_30612, NM(296), SITE(34452)), Value(3.0), 0))) {
{
double x_30613 = ({ double t55326 = ({ double t55325 = ({ Value t55324 = get(r4_30612, NM(103), SITE(34453)); (num(t55324) - num(element(get(q2_30531, NM(1710), SITE(34454)), k_30604))); }); (t55325 * num(get(o_30605, NM(370), SITE(34455)))); }); (t55326 - (num(get(r4_30612, NM(85), SITE(34456))) / 2.0)); });
if (((x_30613 > ((-num(get(r4_30612, NM(85), SITE(34457)))) - 1.0)) && less(Value(x_30613), add(get(o_30605, NM(85), SITE(34458)), Value(5.0)), 0))) {
(void)(full_30608 = true);
}
}
}
}
if (((({ Value t55327 = get(o_30605, NM(370), SITE(34459)); equal(t55327, get(A3_30525->v, NM(370), SITE(34460))); }) && (u_30544 > 0.5)) && (u_30544 < 3.0))) {
{
double x_30614 = ({ double t55330 = ({ double t55329 = ({ Value t55328 = get(me_30523, NM(103), SITE(34461)); (num(t55328) - num(element(get(q2_30531, NM(1710), SITE(34462)), k_30604))); }); (t55329 * num(get(o_30605, NM(370), SITE(34463)))); }); (t55330 - (num(get(me_30523, NM(85), SITE(34464))) / 2.0)); });
if (((x_30614 > ((-num(get(me_30523, NM(85), SITE(34465)))) - 1.0)) && less(Value(x_30614), add(get(o_30605, NM(85), SITE(34466)), Value(5.0)), 0))) {
(void)(full_30608 = true);
}
}
}
double most2_30609 = (less(n3_30534, Value(4.0), 0) ? 1.0 : ({ double t55331 = ((close3_30545 && (u_30544 > 3.0)) ? 1.0 : (close3_30545 ? 2.0 : (num(n3_30534) - 2.0))); (t55331 + (((f3383(o_30605, W9_30550, now4_30551) > 8.0) && (left_30607 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30610 = ({ const Value t55337 = ({ const Value t55336 = ({ const bool t55333 = (!full_30608 && (left_30607 > 0.0)); !t55333 ? Value(t55333) : ({ const Value t55332 = get(g_30606, NM(111), SITE(34467)); truthy(t55332) ? t55332 : Value((given3_30549 < most2_30609)); }); }); !truthy(t55336) ? t55336 : Value(((((long4_30554 < 8.0) || equal(k_30604, whose2_30555)) || (f3383(o_30605, W9_30550, now4_30551) > 7.0)) || (({ double t55335 = ({ Value t55334 = element(get(q2_30531, NM(1710), SITE(34468)), k_30604); (num(t55334) - num(get(o_30605, NM(103), SITE(34469)))); }); (t55335 * num(get(o_30605, NM(370), SITE(34470)))); }) < 0.0))); }); !truthy(t55337) ? t55337 : Value(!((((close3_30545 && f3382(k_30604, q2_30531, me_30523, A3_30525, idle5_30546, tail4_30543, u_30544)) && !truthy(element(mine7_30536, k_30604))) && equal(element(get(S44_30532->v, NM(171), SITE(34471)), k_30604), Value(0.0))) && (u_30544 > 8.0))); });
if ((!truthy(ok2_30610) && !(less(get(S44_30532->v, NM(1069), SITE(34472)), Value(40.0), 1) && !full_30608))) {
{
(void)(refused_30553 = true);
if ((less(get(o_30605, NM(296), SITE(34473)), Value(1.0), 0) && !truthy(({ const Value t55338 = W9_30550; ({ const Value t55339[] = {o_30605}; invoke(t55338, NM(84), SITE(34474), t55339, uint32_t(1)); }); })))) {
(void)({ const Value t55340 = W9_30550; ({ const Value t55341[] = {o_30605, now4_30551}; invoke(t55340, NM(76), SITE(34475), t55341, uint32_t(2)); }); });
}
(void)f3376(k_30604, get(o_30605, NM(370), SITE(34476)), g_30606, shut3_30528, q2_30531, S44_30532, under13_30539);
continue;
}
}
if (truthy(({ const Value t55343 = ({ const bool t55342 = !truthy(ok2_30610); !t55342 ? Value(t55342) : get(q2_30531, NM(271), SITE(34477)); }); !truthy(t55343) ? t55343 : Value(!truthy(left_30607)); }))) {
({ const Value t55344 = S44_30532->v; const Value t55346 = get(t55344, NM(1714), SITE(34478)); const double t55347 = (num(t55346) + 1.0); set(t55344, NM(1714), Value(t55347), SITE(34479)); t55347; });
}
if (!truthy(get(g_30606, NM(111), SITE(34480)))) {
(given3_30549 = (given3_30549 + 1.0));
}
(void)({ const Value t55348 = g_30606; ({ const Value t55349[] = {o_30605}; invoke(t55348, NM(307), SITE(34481), t55349, uint32_t(1)); }); });
(void)({ const double t55350 = 1.0; put(open11_30548, k_30604, Value(t55350)); t55350; });
(void)({ const double t55351 = 0.0; set(S44_30532->v, NM(1069), Value(t55351), SITE(34482)); t55351; });
(void)({ const Value t55352 = W9_30550; ({ const Value t55353[] = {o_30605}; invoke(t55352, NM(115), SITE(34483), t55353, uint32_t(1)); }); });
}
}
(void)({ const double t55354 = Jmin(num(element(eager_30535, k_30604)), Jmax(0.2, num(t_30603))); put(eager_30535, k_30604, Value(t55354)); t55354; });
}
}
(void)({ Value t55356 = S44_30532->v; ({ const Value t55355 = (refused_30553 ? add(get(S44_30532->v, NM(1069), SITE(34484)), dt_30522) : Value(0.0)); set(t55356, NM(1069), t55355, SITE(34485)); t55355; }); });
bool sealed_30556 = false;

{ double k_30619 = 0.0;
for (; less(Value(k_30619), n3_30534, 0); (k_30619 = (k_30619 + 1.0))) {
if ((!truthy(get(({ Value t55358 = get(S44_30532->v, NM(1712), SITE(34486)); element(t55358, k_30619); }), NM(111), SITE(34487))) || less(({ Value t55359 = get(S44_30532->v, NM(171), SITE(34488)); element(t55359, k_30619); }), Value(0.0), 1))) {
(void)({ Value t55361 = get(S44_30532->v, NM(596), SITE(34489)); ({ const double t55360 = 0.0; put(t55361, Value(k_30619), Value(t55360)); t55360; }); });
}
} }
{ Box* k_30620 = box(Value(0.0));
for (bool t55362 = false;; t55362 = true) { if (t55362) { k_30620 = box(k_30620->v); (k_30620->v = Value((num(k_30620->v) + 1.0)));
 } if (!less(k_30620->v, n3_30534, 0)) break;
if (truthy(({ const Value t55370 = ({ const Value t55365 = ({ const bool t55364 = ((f3385(k_30620->v, S44_30532) && !truthy(element(mine7_30536, k_30620->v))) && !truthy(element(held6_30537, k_30620->v))); !t55364 ? Value(t55364) : get(({ Value t55363 = get(S44_30532->v, NM(1712), SITE(34490)); element(t55363, k_30620->v); }), NM(111), SITE(34491)); }); !truthy(t55365) ? t55365 : Value((less(f3386(S44_30532), Value(1.0), 1) || !truthy(get(q2_30531, NM(271), SITE(34492))))); }); !truthy(t55370) ? t55370 : ({ const Value t55368 = ({ Arr* t55366 = array(1); spread(t55366, ({ Value t55367 = get(S44_30532->v, NM(1712), SITE(34493)); element(t55367, k_30620->v); })); Value{t55366}; }); ({ const Value t55369[] = {Value(function(w3388, "", 1, {q2_30531, Value(reinterpret_cast<uint64_t>(k_30620), 0)}, 2))}; invoke(t55368, NM(73), SITE(34494), t55369, uint32_t(1)); }); }); }))) {
(void)({ Value t55372 = get(S44_30532->v, NM(596), SITE(34495)); ({ const double t55371 = 1.0; put(t55372, k_30620->v, Value(t55371)); t55371; }); });
}
} }
bool few2_30559 = less(f3386(S44_30532), Value(2.0), 0);
if (truthy(({ const Value t55377 = ({ const Value t55374 = ({ const bool t55373 = few2_30559; !t55373 ? Value(t55373) : get(q2_30531, NM(271), SITE(34496)); }); !truthy(t55374) ? t55374 : Value(!settle5_30533); }); !truthy(t55377) ? t55377 : ({ const Value t55375 = mine7_30536; ({ const Value t55376[] = {Value(function(w3389, "", 2, {eager_30535, Value(reinterpret_cast<uint64_t>(S44_30532), 0)}, 2))}; invoke(t55375, NM(73), SITE(34497), t55376, uint32_t(1)); }); }); }))) {
{
{ Box* k_30624 = box(Value(0.0));
for (bool t55378 = false;; t55378 = true) { if (t55378) { k_30624 = box(k_30624->v); (k_30624->v = Value((num(k_30624->v) + 1.0)));
 } if (!less(k_30624->v, n3_30534, 0)) break;
if (truthy(({ const Value t55385 = ({ const bool t55380 = (!truthy(element(mine7_30536, k_30624->v)) && !truthy(element(held6_30537, k_30624->v))); !t55380 ? Value(t55380) : get(({ Value t55379 = get(S44_30532->v, NM(1712), SITE(34498)); element(t55379, k_30624->v); }), NM(111), SITE(34499)); }); !truthy(t55385) ? t55385 : Value(!truthy(({ const Value t55383 = ({ Arr* t55381 = array(1); spread(t55381, ({ Value t55382 = get(S44_30532->v, NM(1712), SITE(34500)); element(t55382, k_30624->v); })); Value{t55381}; }); ({ const Value t55384[] = {Value(function(w3390, "", 1, {q2_30531, Value(reinterpret_cast<uint64_t>(k_30624), 0)}, 2))}; invoke(t55383, NM(73), SITE(34501), t55384, uint32_t(1)); }); }))); }))) {
{
for (Walk t55386(({ Value t55387 = get(S44_30532->v, NM(1712), SITE(34502)); element(t55387, k_30624->v); })); t55386.next();) { Value o_30627 = t55386.now();
if (!truthy(({ const Value t55388 = W9_30550; ({ const Value t55389[] = {o_30627}; invoke(t55388, NM(84), SITE(34503), t55389, uint32_t(1)); }); }))) {
(void)({ const Value t55390 = W9_30550; ({ const Value t55391[] = {o_30627, now4_30551}; invoke(t55390, NM(76), SITE(34504), t55391, uint32_t(2)); }); });
}
}
(void)({ const Value t55393 = ({ Value t55392 = get(S44_30532->v, NM(1712), SITE(34505)); element(t55392, k_30624->v); }); invoke(t55393, NM(530), SITE(34506), nullptr, uint32_t(0)); });
(void)({ Value t55395 = get(S44_30532->v, NM(596), SITE(34507)); ({ const double t55394 = 0.0; put(t55395, k_30624->v, Value(t55394)); t55394; }); });
(void)({ const double t55396 = 2.0; put(open11_30548, k_30624->v, Value(t55396)); t55396; });
(void)f3376(k_30624->v, Value(1.0), undefined, shut3_30528, q2_30531, S44_30532, under13_30539);
(void)f3376(k_30624->v, Value((-1.0)), undefined, shut3_30528, q2_30531, S44_30532, under13_30539);
}
}
} }
}
}
if (truthy(({ const Value t55398 = ({ const bool t55397 = few2_30559; !t55397 ? Value(t55397) : get(q2_30531, NM(271), SITE(34508)); }); !truthy(t55398) ? t55398 : Value(!settle5_30533); }))) {
{
{ double k_30628 = 0.0;
for (; less(Value(k_30628), n3_30534, 0); (k_30628 = (k_30628 + 1.0))) {
if ((((f3385(Value(k_30628), S44_30532) && equal(element(open11_30548, k_30628), Value(1.0))) && !truthy(element(held6_30537, k_30628))) && (!truthy(element(mine7_30536, k_30628)) || less(element(eager_30535, k_30628), Value(0.95), 1)))) {
{
(void)({ const double t55400 = 0.0; put(open11_30548, Value(k_30628), Value(t55400)); t55400; });
if (!truthy(element(mine7_30536, k_30628))) {
for (Walk t55401(({ Value t55402 = get(S44_30532->v, NM(1712), SITE(34509)); element(t55402, k_30628); })); t55401.next();) { Value o_30629 = t55401.now();
(void)({ double t55403 = k_30628; f3376(Value(t55403), get(o_30629, NM(370), SITE(34510)), undefined, shut3_30528, q2_30531, S44_30532, under13_30539); });
}
}
}
}
} }
}
}
for (Walk t55404(asks_30538); t55404.next();) { const Value t55405 = listOf(t55404.now()); Value t_30630 = element(t55405, 0.0); Value k_30631 = element(t55405, 1.0); Value o_30632 = element(t55405, 2.0);
if (truthy(({ const Value t55410 = ({ const Value t55409 = ({ const Value t55408 = ({ const Value t55406 = element(get(S44_30532->v, NM(1712), SITE(34511)), k_30631); ({ const Value t55407[] = {o_30632}; invoke(t55406, NM(84), SITE(34512), t55407, uint32_t(1)); }); }); !truthy(t55408) ? t55408 : Value(less(element(get(S44_30532->v, NM(171), SITE(34513)), k_30631), Value(0.97), 0)); }); !truthy(t55409) ? t55409 : Value(!truthy(element(get(S44_30532->v, NM(596), SITE(34514)), k_30631))); }); !truthy(t55410) ? t55410 : Value(less(t_30630, Value((((1.0 - num(element(get(S44_30532->v, NM(171), SITE(34515)), k_30631))) * 1.1) + 0.35)), 0)); }))) {
(void)f3376(k_30631, get(o_30632, NM(370), SITE(34516)), undefined, shut3_30528, q2_30531, S44_30532, under13_30539);
}
}
{ double k_30633 = 0.0;
for (; less(Value(k_30633), n3_30534, 0); (k_30633 = (k_30633 + 1.0))) {
{
double want_30634 = (equal(element(open11_30548, k_30633), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30533) {
{
(void)({ Value t55413 = get(S44_30532->v, NM(171), SITE(34517)); ({ const double t55412 = want_30634; put(t55413, Value(k_30633), Value(t55412)); t55412; }); });
(void)({ Value t55415 = get(S44_30532->v, NM(296), SITE(34518)); ({ const double t55414 = 0.0; put(t55415, Value(k_30633), Value(t55414)); t55414; }); });
}
} else {
{
Value T6_30637 = (truthy(want_30634) ? ({ const Value t55416[] = {Value(((num(element(eager_30535, k_30633)) - 0.3) * 0.86)), Value((truthy(element(held6_30537, k_30633)) ? 0.7 : (less(element(eager_30535, k_30633), Value(1.3), 0) ? 0.8 : G.QUICK_3584))), Value(G.CALM4_3585)}; call(G.clamp4_264, undefined, t55416, uint32_t(3)); }) : (truthy(({ const bool t55418 = few2_30559; !t55418 ? Value(t55418) : get(q2_30531, NM(271), SITE(34519)); })) ? Value(0.85) : ({ const Value t55417[] = {Value((17.0 / Jmax(5.0, u_30544))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55417, uint32_t(3)); }))); double a2_30638 = (4.6 / (num(T6_30637) * num(T6_30637))); double d_30639 = (want_30634 - num(({ Value t55419 = get(S44_30532->v, NM(171), SITE(34520)); element(t55419, k_30633); }))); double to2_30640 = (Jsign(d_30639) * Jmin(std::sqrt(((2.0 * a2_30638) * std::fabs(d_30639))), (2.1 / num(T6_30637))));
(void)({ const Value t55420 = get(S44_30532->v, NM(296), SITE(34521)); const Value t55421 = Value(k_30633); const Value t55422 = element(t55420, t55421); const Value t55423 = add(t55422, ({ const Value t55424[] = {Value((to2_30640 - num(({ Value t55425 = get(S44_30532->v, NM(296), SITE(34522)); element(t55425, k_30633); })))), Value((((-a2_30638) * num(dt_30522)) * 1.6)), Value(((a2_30638 * num(dt_30522)) * 1.6))}; call(G.clamp4_264, undefined, t55424, uint32_t(3)); })); put(t55420, t55421, t55423); t55423; });
Value x_30641 = ({ Value t55428 = ({ Value t55426 = get(S44_30532->v, NM(171), SITE(34523)); element(t55426, k_30633); }); add(t55428, Value((num(({ Value t55427 = get(S44_30532->v, NM(296), SITE(34524)); element(t55427, k_30633); })) * num(dt_30522)))); });
if ((truthy(want_30634) ? less(x_30641, Value(0.996), 1) : less(x_30641, Value(0.004), 0))) {
{
(void)(x_30641 = Value(want_30634));
(void)({ Value t55430 = get(S44_30532->v, NM(296), SITE(34525)); ({ const double t55429 = 0.0; put(t55430, Value(k_30633), Value(t55429)); t55429; }); });
}
}
(void)({ Value t55433 = get(S44_30532->v, NM(171), SITE(34526)); double t55434 = k_30633; ({ const Value t55432 = ({ const Value t55431[] = {x_30641}; call(G.clamp4_264, undefined, t55431, uint32_t(1)); }); put(t55433, Value(t55434), t55432); t55432; }); });
}
}
Value at19_30635 = ({ Value t55435 = get(q2_30531, NM(1710), SITE(34527)); element(t55435, k_30633); }); bool here3_30636 = (!settle5_30533 && (std::fabs((num(at19_30635) - num(get(me_30523, NM(103), SITE(34528))))) < 45.0));
if (((here3_30636 && !equal(({ Value t55436 = get(S44_30532->v, NM(296), SITE(34529)); element(t55436, k_30633); }), Value(0.0))) && !truthy(({ Value t55437 = get(S44_30532->v, NM(1127), SITE(34530)); element(t55437, k_30633); })))) {
(void)({ const Value t55438 = get(S44_30532->v, NM(143), SITE(34531)); ({ const Value t55439[] = {made(SHAPE(544), {TX(1505), Value((-13.0)), Value(0.5), at19_30635})}; invoke(t55438, NM(2), SITE(34532), t55439, uint32_t(1)); }); });
}
if (truthy(({ const Value t55443 = ({ const bool t55441 = here3_30636; !t55441 ? Value(t55441) : ({ Value t55440 = get(S44_30532->v, NM(1127), SITE(34533)); element(t55440, k_30633); }); }); !truthy(t55443) ? t55443 : Value(equal(({ Value t55442 = get(S44_30532->v, NM(296), SITE(34534)); element(t55442, k_30633); }), Value(0.0))); }))) {
(void)({ const Value t55444 = get(S44_30532->v, NM(143), SITE(34535)); ({ const Value t55445[] = {made(SHAPE(544), {TX(1438), Value((truthy(want_30634) ? (-20.0) : (-12.0))), Value(0.62), at19_30635})}; invoke(t55444, NM(2), SITE(34536), t55445, uint32_t(1)); }); });
}
(void)({ Value t55448 = get(S44_30532->v, NM(1127), SITE(34538)); double t55449 = k_30633; ({ const double t55447 = (!equal(({ Value t55446 = get(S44_30532->v, NM(296), SITE(34537)); element(t55446, k_30633); }), Value(0.0)) ? 1.0 : 0.0); put(t55448, Value(t55449), Value(t55447)); t55447; }); });
if ((equal(({ Value t55450 = get(S44_30532->v, NM(171), SITE(34539)); element(t55450, k_30633); }), Value(0.0)) && equal(({ Value t55451 = get(S44_30532->v, NM(296), SITE(34540)); element(t55451, k_30633); }), Value(0.0)))) {
(void)(sealed_30556 = true);
}
}
} }
if (less(dt_30522, Value(0.0), 1)) {
for (Walk t55452(there2_30542); t55452.next();) { Value o_30642 = t55452.now();
{ double k_30643 = 0.0;
for (; less(Value(k_30643), n3_30534, 0); (k_30643 = (k_30643 + 1.0))) {
{
double x_30644 = ({ double t55457 = ({ double t55456 = ({ Value t55455 = ({ Value t55454 = get(q2_30531, NM(1710), SITE(34541)); element(t55454, k_30643); }); (num(t55455) - num(get(o_30642, NM(103), SITE(34542)))); }); (t55456 * num(get(o_30642, NM(370), SITE(34543)))); }); (t55457 - (num(get(o_30642, NM(85), SITE(34544))) / 2.0)); });
if ((((x_30644 < (-0.2)) || (x_30644 > 30.0)) || less(({ Value t55458 = get(S44_30532->v, NM(171), SITE(34545)); element(t55458, k_30643); }), Value(0.97), 3))) {
continue;
}
double left_30645 = (less(({ Value t55462 = get(S44_30532->v, NM(296), SITE(34548)); element(t55462, k_30643); }), Value(0.0), 1) ? ({ double t55461 = (0.99 - num(({ Value t55459 = get(S44_30532->v, NM(171), SITE(34546)); element(t55459, k_30643); }))); (t55461 / num(({ Value t55460 = get(S44_30532->v, NM(296), SITE(34547)); element(t55460, k_30643); }))); }) : 99.0);
if ((x_30644 < (num(get(o_30642, NM(296), SITE(34549))) * left_30645))) {
(void)({ const double t55463 = Jmin(num(get(o_30642, NM(296), SITE(34550))), Jmax((x_30644 / (left_30645 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30644 - 0.5)))))); set(o_30642, NM(296), Value(t55463), SITE(34551)); t55463; });
}
}
} }
}
}
if (truthy(({ const Value t55465 = ({ const bool t55464 = !sealed_30556; !t55464 ? Value(t55464) : get(q2_30531, NM(271), SITE(34552)); }); !truthy(t55465) ? t55465 : Value(!settle5_30533); }))) {
(void)({ Value t55468 = S44_30532->v; ({ const Value t55467 = add(({ const Value t55466 = get(S44_30532->v, NM(1716), SITE(34553)); truthy(t55466) ? t55466 : Value(0.0); }), dt_30522); set(t55468, NM(1716), t55467, SITE(34554)); t55467; }); });
}
const Value t55470 = listOf(({ const Value t55469[] = {q2_30531}; call(G.ends3_3592, undefined, t55469, uint32_t(1)); })); Value lo_30560 = element(t55470, 0.0); Value hi_30561 = element(t55470, 1.0); Value flow2_30563 = ({ const Value t55471[] = {get(q2_30531, NM(1711), SITE(34555))}; construct(global(NM(205), SITE(34556)), t55471, uint32_t(1)); });
(void)({ const Value t55472 = get(S44_30532->v, NM(425), SITE(34557)); ({ const Value t55473[] = {Value(0.0)}; invoke(t55472, NM(204), SITE(34558), t55473, uint32_t(1)); }); });
for (Walk t55474(cars6_30524); t55474.next();) { Value o_30647 = t55474.now();
{
if (truthy(get(o_30647, NM(780), SITE(34559)))) {
continue;
}
Value i_30648 = ({ const Value t55475[] = {q2_30531, get(o_30647, NM(103), SITE(34560))}; call(G.roomAt_3593, undefined, t55475, uint32_t(2)); });
if ((less(i_30648, Value(0.0), 3) && less(i_30648, get(q2_30531, NM(1711), SITE(34561)), 0))) {
(void)({ Value t55478 = get(S44_30532->v, NM(425), SITE(34566)); ({ const Value t55477 = (less(get(o_30647, NM(296), SITE(34565)), Value(0.3), 1) ? get(o_30647, NM(370), SITE(34562)) : ({ const Value t55476 = element(get(S44_30532->v, NM(425), SITE(34563)), i_30648); truthy(t55476) ? t55476 : get(o_30647, NM(370), SITE(34564)); })); put(t55478, i_30648, t55477); t55477; }); });
}
}
}
{
Value i_30649 = ({ const Value t55479[] = {q2_30531, get(me_30523, NM(103), SITE(34567))}; call(G.roomAt_3593, undefined, t55479, uint32_t(2)); });
if ((less(i_30649, Value(0.0), 3) && less(i_30649, get(q2_30531, NM(1711), SITE(34568)), 0))) {
(void)({ Value t55481 = get(S44_30532->v, NM(425), SITE(34570)); ({ const Value t55480 = get(A3_30525->v, NM(370), SITE(34569)); put(t55481, i_30649, t55480); t55480; }); });
}
}
{ double k_30650 = 0.0;
for (; less(Value(k_30650), n3_30534, 0); (k_30650 = (k_30650 + 1.0))) {
if (less(({ Value t55483 = get(S44_30532->v, NM(171), SITE(34571)); element(t55483, k_30650); }), Value(0.0), 1)) {
{
double f3_30651 = (({ double t55486 = ({ Value t55484 = f3391(Value((k_30650 - 1.0)), lo_30560, q2_30531, hi_30561, S44_30532); (num(t55484) - num(f3391(Value(k_30650), lo_30560, q2_30531, hi_30561, S44_30532))); }); (t55486 * (1.0 - std::exp((((-2.6) * num(({ Value t55485 = get(S44_30532->v, NM(171), SITE(34572)); element(t55485, k_30650); }))) * num(dt_30522))))); }) * 0.5);
if ((k_30650 > 0.0)) {
(void)({ const Value t55487 = flow2_30563; const Value t55488 = Value((k_30650 - 1.0)); const Value t55489 = element(t55487, t55488); const double t55490 = (num(t55489) - f3_30651); put(t55487, t55488, Value(t55490)); t55490; });
}
if (({ double t55491 = k_30650; less(Value(t55491), get(q2_30531, NM(1711), SITE(34573)), 0); })) {
(void)({ const Value t55492 = flow2_30563; const Value t55493 = Value(k_30650); const Value t55494 = element(t55492, t55493); const Value t55495 = add(t55494, Value(f3_30651)); put(t55492, t55493, t55495); t55495; });
}
}
}
} }
{ double i_30652 = 0.0;
for (; ({ double t55497 = i_30652; less(Value(t55497), get(q2_30531, NM(1711), SITE(34574)), 0); }); (i_30652 = (i_30652 + 1.0))) {
{
bool calm2_30653 = (!truthy(({ Value t55498 = get(S44_30532->v, NM(171), SITE(34575)); element(t55498, i_30652); })) && !truthy(({ Value t55499 = get(S44_30532->v, NM(171), SITE(34576)); element(t55499, (i_30652 + 1.0)); }))); Value goal_30654 = (truthy(({ const Value t55505 = ({ const Value t55504 = ({ Value t55503 = get(S44_30532->v, NM(425), SITE(34578)); element(t55503, i_30652); }); !truthy(t55504) ? t55504 : Value(calm2_30653); }); !truthy(t55505) ? t55505 : get(q2_30531, NM(271), SITE(34579)); })) ? f3391(({ double t55501 = i_30652; add(Value(t55501), ({ Value t55500 = get(S44_30532->v, NM(425), SITE(34577)); element(t55500, i_30652); })); }), lo_30560, q2_30531, hi_30561, S44_30532) : ({ const Value t55502[] = {q2_30531, Value(i_30652)}; call(G.rest_3591, undefined, t55502, uint32_t(2)); })); Value was_30655 = ({ Value t55506 = get(S44_30532->v, NM(124), SITE(34580)); element(t55506, i_30652); }); Value pump_30656 = (settle5_30533 ? Value(0.0) : ({ const Value t55507[] = {Value((num(goal_30654) - num(({ Value t55508 = get(S44_30532->v, NM(124), SITE(34581)); element(t55508, i_30652); })))), Value(((-0.15) * num(dt_30522))), Value((0.15 * num(dt_30522)))}; call(G.clamp4_264, undefined, t55507, uint32_t(3)); }));
(void)({ Value t55514 = get(S44_30532->v, NM(124), SITE(34583)); double t55515 = i_30652; ({ const Value t55513 = (settle5_30533 ? ({ const Value t55509[] = {q2_30531, Value(i_30652)}; call(G.rest_3591, undefined, t55509, uint32_t(2)); }) : ({ const Value t55510[] = {add(({ Value t55512 = ({ Value t55511 = get(S44_30532->v, NM(124), SITE(34582)); element(t55511, i_30652); }); add(t55512, element(flow2_30563, i_30652)); }), pump_30656)}; call(G.clamp4_264, undefined, t55510, uint32_t(1)); })); put(t55514, Value(t55515), t55513); t55513; }); });
if (less(dt_30522, Value(0.0), 1)) {
(void)({ Value t55520 = get(S44_30532->v, NM(550), SITE(34586)); double t55521 = i_30652; ({ const Value t55519 = ({ const Value t55516[] = {({ Value t55517 = get(S44_30532->v, NM(550), SITE(34584)); element(t55517, i_30652); }), Value(((num(({ Value t55518 = get(S44_30532->v, NM(124), SITE(34585)); element(t55518, i_30652); })) - num(was_30655)) / num(dt_30522))), Value(Jmin(1.0, (num(dt_30522) * 6.0)))}; call(G.mix3_265, undefined, t55516, uint32_t(3)); }); put(t55520, Value(t55521), t55519); t55519; }); });
}
(void)({ Value t55528 = get(S44_30532->v, NM(1717), SITE(34590)); double t55529 = i_30652; ({ const Value t55527 = ({ const Value t55522[] = {({ Value t55526 = ({ Value t55523 = get(S44_30532->v, NM(1717), SITE(34587)); element(t55523, i_30652); }); add(t55526, Value((truthy(({ const Value t55525 = ({ Value t55524 = get(S44_30532->v, NM(425), SITE(34588)); element(t55524, i_30652); }); !truthy(t55525) ? t55525 : Value(!truthy(get(q2_30531, NM(271), SITE(34589)))); })) ? (num(dt_30522) / 0.5) : ((-num(dt_30522)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55522, uint32_t(1)); }); put(t55528, Value(t55529), t55527); t55527; }); });
}
} }
{
Value i_30657 = ({ const Value t55530[] = {q2_30531, get(me_30523, NM(103), SITE(34591))}; call(G.roomAt_3593, undefined, t55530, uint32_t(2)); }); double d_30658 = ({ double t55533 = std::fabs(num(({ const Value t55531 = element(get(S44_30532->v, NM(550), SITE(34592)), i_30657); truthy(t55531) ? t55531 : Value(0.0); }))); (t55533 + (num(({ const Value t55532 = element(get(S44_30532->v, NM(1717), SITE(34593)), i_30657); truthy(t55532) ? t55532 : Value(0.0); })) * 0.1)); });
if ((((less(i_30657, Value(0.0), 3) && less(i_30657, get(q2_30531, NM(1711), SITE(34594)), 0)) && (d_30658 > 0.025)) && ({ Value t55534 = get(A3_30525->v, NM(174), SITE(34595)); less(t55534, get(S44_30532->v, NM(1718), SITE(34596)), 1); }))) {
{
(void)({ Value t55536 = S44_30532->v; ({ const Value t55535 = add(get(A3_30525->v, NM(174), SITE(34597)), Value(1.5)); set(t55536, NM(1718), t55535, SITE(34598)); t55535; }); });
(void)({ const Value t55537 = get(S44_30532->v, NM(143), SITE(34599)); ({ const Value t55538[] = {made(SHAPE(544), {TX(2289), Value(((-27.0) + (60.0 * Jmin(0.2, d_30658)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30525->v, NM(174), SITE(34600))), 1.0)))), add(get(me_30523, NM(103), SITE(34601)), Value(6.0))})}; invoke(t55537, NM(2), SITE(34602), t55538, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30532->v, NM(143), SITE(34603)), SITE(34604)), Value(6.0), 1)) {
(void)({ const Value t55539 = get(S44_30532->v, NM(143), SITE(34605)); ({ const Value t55540[] = {Value(0.0), Value((num(lengthOf(get(S44_30532->v, NM(143), SITE(34606)), SITE(34607))) - 6.0))}; invoke(t55539, NM(526), SITE(34608), t55540, uint32_t(2)); }); });
}
}
}
}
return shut3_30528;
}
Value w3373(const Call& c) { (void)c;  return Value(f3373(c[0], c[1], c[2], c[3])); }
// sunLamps 116897
Value f3432(Value K2_30935, Value Q6_30936, double z_30937, double cell3_30938, Value day17_30939, double len3_30940) { Globals& G = *now_; if (missing(len3_30940)) len3_30940 = 0.56; 
if (truthy(get(K2_30935, NM(1720), SITE(35032)))) {
return undefined;
}
const Value t56133 = listOf(({ const Value t56132[] = {K2_30935, Value(z_30937), Value(cell3_30938)}; call(G.span3_3681, undefined, t56132, uint32_t(3)); })); Value x02_30941 = element(t56133, 0.0); Value x12_30942 = element(t56133, 1.0); const Value t56134 = K2_30935; needObject(t56134); Value c2_30943 = get(t56134, NM(186), SITE(35033)); Value col_30944 = ({ const Value t56135 = K2_30935; ({ const Value t56136[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_30939}; invoke(t56135, NM(556), SITE(35034), t56136, uint32_t(3)); }); }); double a2_30945 = (0.25 + (0.75 * num(day17_30939)));
{ double i_30946 = std::floor((num(x02_30941) / cell3_30938));
for (; ({ double t56138 = i_30946; (t56138 <= std::ceil((num(x12_30942) / cell3_30938))); }); (i_30946 = (i_30946 + 1.0))) {
{
double X_30947 = (i_30946 * cell3_30938); double R6_30948 = (({ Value t56145 = ({ const Value t56139 = Q6_30936; ({ const Value t56140[] = {Value(X_30947), Value(z_30937)}; invoke(t56139, NM(565), SITE(35035), t56140, uint32_t(2)); }); }); Value t56146 = ({ const Value t56141 = Q6_30936; ({ const Value t56142[] = {Value((X_30947 + (cell3_30938 * len3_30940))), Value(z_30937)}; invoke(t56141, NM(565), SITE(35036), t56142, uint32_t(2)); }); }); Jmin(Jmin(num(t56145), num(t56146)), num(({ const Value t56143 = Q6_30936; ({ const Value t56144[] = {Value((X_30947 + ((cell3_30938 * len3_30940) / 2.0))), Value(z_30937)}; invoke(t56143, NM(565), SITE(35037), t56144, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_30948 < 30.0)) {
continue;
}
Value xa_30949 = ({ const Value t56147 = K2_30935; ({ const Value t56148[] = {Value(X_30947), Value(z_30937)}; invoke(t56147, NM(592), SITE(35038), t56148, uint32_t(2)); }); }); Value xb_30950 = ({ const Value t56149 = K2_30935; ({ const Value t56150[] = {Value((X_30947 + (cell3_30938 * len3_30940))), Value(z_30937)}; invoke(t56149, NM(592), SITE(35039), t56150, uint32_t(2)); }); }); Value y_30951 = ({ const Value t56151 = K2_30935; ({ const Value t56152[] = {add(({ const Value t56153 = Q6_30936; ({ const Value t56154[] = {Value(X_30947)}; invoke(t56153, NM(640), SITE(35040), t56154, uint32_t(1)); }); }), Value(R6_30948)), Value(z_30937)}; invoke(t56151, NM(593), SITE(35041), t56152, uint32_t(2)); }); }); double h4_30952 = Jmax(1.4, ({ double t56155 = (3.0 * num(get(K2_30935, NM(116), SITE(35042)))); (t56155 / num(add(Value(z_30937), get(K2_30935, NM(587), SITE(35043))))); }));
if (less(y_30951, Value((num(get(get(K2_30935, NM(476), SITE(35044)), NM(8), SITE(35045))) - 60.0)), 0)) {
continue;
}
double r4_30953 = (26.0 + (9000.0 / (z_30937 + 90.0))); Value g_30954 = ({ const Value t56156 = c2_30943; ({ const Value t56157[] = {Value(0.0), Value((num(y_30951) - (r4_30953 * 0.3))), Value(0.0), add(y_30951, Value(r4_30953))}; invoke(t56156, NM(301), SITE(35046), t56157, uint32_t(4)); }); });
(void)({ const Value t56158 = g_30954; ({ const Value t56159[] = {Value(0.0), ({ const Value t56160 = K2_30935; ({ const Value t56161[] = {col_30944, Value(0.0)}; invoke(t56160, NM(555), SITE(35047), t56161, uint32_t(2)); }); })}; invoke(t56158, NM(45), SITE(35048), t56159, uint32_t(2)); }); });
(void)({ const Value t56162 = g_30954; ({ const Value t56163[] = {Value(0.24), ({ const Value t56164 = K2_30935; ({ const Value t56165[] = {col_30944, Value((0.34 * a2_30945))}; invoke(t56164, NM(555), SITE(35049), t56165, uint32_t(2)); }); })}; invoke(t56162, NM(45), SITE(35050), t56163, uint32_t(2)); }); });
(void)({ const Value t56166 = g_30954; ({ const Value t56167[] = {Value(1.0), ({ const Value t56168 = K2_30935; ({ const Value t56169[] = {col_30944, Value(0.0)}; invoke(t56168, NM(555), SITE(35051), t56169, uint32_t(2)); }); })}; invoke(t56166, NM(45), SITE(35052), t56167, uint32_t(2)); }); });
(void)({ const Value t56170 = g_30954; set(c2_30943, NM(27), t56170, SITE(35053)); t56170; });
(void)({ const Value t56171 = c2_30943; invoke(t56171, NM(119), SITE(35054), nullptr, uint32_t(0)); });
(void)({ const Value t56172 = c2_30943; ({ const Value t56173[] = {xa_30949, Value((num(y_30951) - (r4_30953 * 0.3)))}; invoke(t56172, NM(326), SITE(35055), t56173, uint32_t(2)); }); });
(void)({ const Value t56174 = c2_30943; ({ const Value t56175[] = {xb_30950, Value((num(y_30951) - (r4_30953 * 0.3)))}; invoke(t56174, NM(276), SITE(35056), t56175, uint32_t(2)); }); });
(void)({ const Value t56176 = c2_30943; ({ const Value t56177[] = {add(xb_30950, Value((r4_30953 * 0.5))), add(y_30951, Value(r4_30953))}; invoke(t56176, NM(276), SITE(35057), t56177, uint32_t(2)); }); });
(void)({ const Value t56178 = c2_30943; ({ const Value t56179[] = {Value((num(xa_30949) - (r4_30953 * 0.5))), add(y_30951, Value(r4_30953))}; invoke(t56178, NM(276), SITE(35058), t56179, uint32_t(2)); }); });
(void)({ const Value t56180 = c2_30943; invoke(t56180, NM(204), SITE(35059), nullptr, uint32_t(0)); });
(void)({ const Value t56185 = ({ const Value t56181 = K2_30935; ({ const Value t56182[] = {({ const Value t56183 = K2_30935; ({ const Value t56184[] = {col_30944, G.WHITE20_3678, Value(0.5)}; invoke(t56183, NM(556), SITE(35060), t56184, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_30939))))}; invoke(t56181, NM(555), SITE(35061), t56182, uint32_t(2)); }); }); set(c2_30943, NM(27), t56185, SITE(35062)); t56185; });
(void)({ const Value t56186 = c2_30943; ({ const Value t56187[] = {xa_30949, Value((num(y_30951) - (h4_30952 / 2.0))), Value((num(xb_30950) - num(xa_30949))), Value(h4_30952)}; invoke(t56186, NM(46), SITE(35063), t56187, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 117221
Value w3461(const Call& c) { (void)c;   const Value draw5_31175 = c.fn->held_()[0]; const Value w_31172 = c.fn->held_()[1]; const Value h4_31173 = c.fn->held_()[2]; const Value sd_31174 = c.fn->held_()[3];  Value B14_31176 = c[0]; 
return ({ const Value t56724[] = {B14_31176, w_31172, h4_31173, sd_31174}; call(draw5_31175, undefined, t56724, uint32_t(4)); });
}
// function 117319
Value w3471(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const Value U2_31155 = c.fn->held_()[2]; const Value it_31235 = c.fn->held_()[3]; const double C7_31233 = num(c.fn->held_()[4]); const double z_31230 = num(c.fn->held_()[5]); const Value r4_31227 = c.fn->held_()[6]; const Value i_31226 = c.fn->held_()[7];   
return f3399(K2_31140, Q6_31141, U2_31155, it_31235, C7_31233, z_31230, r4_31227, i_31226, G.KIOSK_3705);
}
// function 117476
Value w3504(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31325 = c.fn->held_()[0]; const Value K2_31319 = c.fn->held_()[1]; const Value Q6_31320 = c.fn->held_()[2]; const Value U2_31321 = c.fn->held_()[3]; const double X_31326 = num(c.fn->held_()[4]); const Value i_31324 = c.fn->held_()[5];   
return ({ const Value t57087 = (less(({ const Value t57086[] = {Value(0.0)}; call(r4_31325, undefined, t57086, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7806 : G.heap4_7807); ({ const Value t57088[] = {K2_31319, Q6_31320, U2_31321, Value(X_31326), i_31324}; call(t57087, undefined, t57088, uint32_t(5)); }); });
}
// function 117794
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const double w_31522 = num(c.fn->held_()[0]); const double h4_31523 = num(c.fn->held_()[1]); const double sd_31521 = num(c.fn->held_()[2]);  Value B14_31525 = c[0]; 
return ({ const Value t57606 = G.TOWER2_3641; ({ const Value t57607[] = {B14_31525, Value(w_31522), Value(h4_31523), Value(sd_31521)}; invoke(t57606, NM(574), SITE(35884), t57607, uint32_t(4)); }); });
}
// cave 118055
Value f3557(Value K2_31723, Value t_31724) { Globals& G = *now_; 
const Value t58166 = K2_31723; needObject(t58166); Value c2_31725 = get(t58166, NM(186), SITE(36212)); Value PX_31726 = get(t58166, NM(592), SITE(36213)); Value PY_31727 = get(t58166, NM(593), SITE(36214)); Value world_31728 = get(t58166, NM(500), SITE(36215)); Value box11_31729 = get(t58166, NM(476), SITE(36216)); Value right2_31730 = get(t58166, NM(595), SITE(36217)); Value bot_31731 = get(t58166, NM(591), SITE(36218)); Value X0_31732 = get(t58166, NM(498), SITE(36219)); Value X1_31733 = get(t58166, NM(499), SITE(36220)); double TZ2_31734 = 29.0;
(void)f3563(K2_31723, t_31724);
for (Walk t58167(get(t_31724, NM(102), SITE(36221))); t58167.next();) { Value h4_31735 = t58167.now();
{
if ((({ Value t58168 = get(h4_31735, NM(129), SITE(36222)); less(t58168, Value((num(X0_31732) - 40.0)), 0); }) || ({ Value t58169 = get(h4_31735, NM(60), SITE(36223)); less(t58169, add(X1_31733, Value(40.0)), 1); }))) {
{
if (((({ Value t58170 = get(h4_31735, NM(60), SITE(36224)); (num(t58170) - num(get(K2_31723, NM(103), SITE(36225)))); }) > 0.0) && (({ Value t58171 = get(h4_31735, NM(60), SITE(36226)); (num(t58171) - num(get(K2_31723, NM(103), SITE(36227)))); }) < 900.0))) {
(void)(void)(({ const Value t58172[] = {world_31728, h4_31735}; call(G.hallPlace_3688, undefined, t58172, uint32_t(2)); })), f3562();
}
continue;
}
}
Value Q6_31736 = ({ const Value t58173[] = {world_31728, h4_31735}; call(G.hallPlace_3688, undefined, t58173, uint32_t(2)); });
Value l_31738 = Value(array());
(void)f3559(get(h4_31735, NM(60), SITE(36228)), 1.0, 0.0, l_31738, h4_31735, world_31728);
Value n3_31740 = lengthOf(l_31738, SITE(36229));
(void)f3559(get(h4_31735, NM(129), SITE(36230)), (-1.0), 1.0, l_31738, h4_31735, world_31728);
Value p_31741 = ({ const Value t58180 = ({ Arr* t58174 = array(2); spread(t58174, ({ const Value t58175 = l_31738; ({ const Value t58176[] = {Value(0.0), n3_31740}; invoke(t58175, NM(74), SITE(36231), t58176, uint32_t(2)); }); })); spread(t58174, ({ const Value t58179 = ({ const Value t58177 = l_31738; ({ const Value t58178[] = {n3_31740}; invoke(t58177, NM(74), SITE(36232), t58178, uint32_t(1)); }); }); invoke(t58179, NM(59), SITE(36233), nullptr, uint32_t(0)); })); Value{t58174}; }); ({ const Value t58181[] = {Value(function(w3560, "", 1, {PX_31726, Value(TZ2_31734), PY_31727}, 2))}; invoke(t58180, NM(16), SITE(36234), t58181, uint32_t(1)); }); });
(void)({ const Value t58182 = c2_31725; invoke(t58182, NM(35), SITE(36235), nullptr, uint32_t(0)); });
(void)({ const Value t58183 = c2_31725; invoke(t58183, NM(119), SITE(36236), nullptr, uint32_t(0)); });
(void)({ const Value t58184 = p_31741; ({ const Value t58185[] = {Value(function(w3561, "", 2, {c2_31725}, 2))}; invoke(t58184, NM(21), SITE(36237), t58185, uint32_t(1)); }); });
(void)({ const Value t58186 = c2_31725; invoke(t58186, NM(277), SITE(36238), nullptr, uint32_t(0)); });
(void)({ const Value t58187 = c2_31725; invoke(t58187, NM(121), SITE(36239), nullptr, uint32_t(0)); });
(void)f3523(K2_31723, Q6_31736);
(void)({ const Value t58188 = c2_31725; invoke(t58188, NM(40), SITE(36240), nullptr, uint32_t(0)); });
for (Walk t58189(listed({listed({Value(1.0), n3_31740}), listed({n3_31740, Value((num(lengthOf(p_31741, SITE(36241))) - 1.0))})})); t58189.next();) { const Value t58190 = listOf(t58189.now()); Value a2_31752 = element(t58190, 0.0); Value b_31753 = element(t58190, 1.0);
{
(void)({ const Value t58191 = c2_31725; invoke(t58191, NM(119), SITE(36242), nullptr, uint32_t(0)); });
{ Value i_31754 = a2_31752;
for (; less(i_31754, b_31753, 0); (i_31754 = Value((num(i_31754) + 1.0)))) {
(void)({ const Value t58193 = c2_31725; ({ const Value t58194[] = {element(element(p_31741, i_31754), 0.0), element(element(p_31741, i_31754), 1.0)}; invoke(t58193, NM(276), SITE(36243), t58194, uint32_t(2)); }); });
} }
(void)({ const Value t58201 = ({ const Value t58195 = K2_31723; ({ const Value t58196[] = {({ const Value t58197 = K2_31723; ({ const Value t58198[] = {({ const Value t58199 = get(K2_31723, NM(207), SITE(36244)); ({ const Value t58200[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58199, NM(193), SITE(36245), t58200, uint32_t(1)); }); }), get(get(K2_31723, NM(207), SITE(36246)), NM(104), SITE(36247)), Value(0.1)}; invoke(t58197, NM(556), SITE(36248), t58198, uint32_t(3)); }); }), Value(0.9)}; invoke(t58195, NM(555), SITE(36249), t58196, uint32_t(2)); }); }); set(c2_31725, NM(289), t58201, SITE(36250)); t58201; });
(void)({ const double t58202 = 2.4; set(c2_31725, NM(290), Value(t58202), SITE(36251)); t58202; });
(void)({ const Value t58203 = c2_31725; invoke(t58203, NM(291), SITE(36252), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31729; undefined; });
(void)({ right2_31730; undefined; });
(void)({ bot_31731; undefined; });
return undefined;
}
Value w3557(const Call& c) { (void)c;  return Value(f3557(c[0], c[1])); }
// r4 120557
Value f3699(double q2_32812, Value sd_32781, Value n3_32754, Box* i_32803) { Globals& G = *now_; 
return ({ const Value t60561[] = {sd_32781, add(add(Value(3060.0), n3_32754), Value((q2_32812 * 50.0))), i_32803->v}; call(G.hash_268, undefined, t60561, uint32_t(3)); });
}
// r4 124061
Value f3933(double n3_34490, double s2_34481) { Globals& G = *now_; 
return ({ const Value t64365[] = {Value(s2_34481), Value(n3_34490), Value(65.0)}; call(G.hash_268, undefined, t64365, uint32_t(3)); });
}
// function 129468
Value w4091(const Call& c) { (void)c;   const Value X_35859 = c.fn->held_()[0]; const Value z_35858 = c.fn->held_()[1]; const Value side8_35855 = c.fn->held_()[2]; const Value sc_35829 = c.fn->held_()[3]; const Value out10_35831 = c.fn->held_()[4];  Value e_35871 = c[0]; 
return f4090(add(X_35859, e_35871), z_35858, side8_35855, sc_35829, out10_35831);
}
// function 129752
Value w4134(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0]; const Value tiled2_36131 = c.fn->held_()[1]; const double j_36116 = num(c.fn->held_()[2]); const Value c2_36129 = c.fn->held_()[3];  Value e_36134 = c[0]; 
return ({ const Value t67994[] = {({ const Value t67995 = sc_36110; ({ const Value t67996[] = {f4133(e_36134, tiled2_36131, j_36116, c2_36129), Value(0.6)}; invoke(t67995, NM(584), SITE(41816), t67996, uint32_t(2)); }); }), get(get(e_36134, NM(1195), SITE(41817)), NM(259), SITE(41818))}; call(G.dim5_4191, undefined, t67994, uint32_t(2)); });
}
// function 129827
Value w4162(const Call& c) { (void)c;     Value e_36188 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36188, NM(1195), SITE(41914)), NM(61), SITE(41915)))));
}
// lines2 129982
Value f4198(Value land2_36385, Value b_36386) { Globals& G = *now_; 
Value M7_36387 = ({ const Value t68329 = land2_36385; Value t68328 = get(t68329, NM(1802), SITE(42166)); if (!truthy(t68328)) { t68328 = construct(global(NM(679), SITE(42168)), nullptr, uint32_t(0)); set(t68329, NM(1802), t68328, SITE(42167)); } t68328; }); double key7_36388 = Jround(num(get(b_36386, NM(103), SITE(42169))));
Value l_36389 = ({ const Value t68330 = M7_36387; ({ const Value t68331[] = {Value(key7_36388)}; invoke(t68330, NM(75), SITE(42170), t68331, uint32_t(1)); }); });
if (truthy(l_36389)) {
return l_36389;
}
if (less(get(M7_36387, NM(111), SITE(42171)), Value(60.0), 1)) {
(void)({ const Value t68332 = M7_36387; invoke(t68332, NM(530), SITE(42172), nullptr, uint32_t(0)); });
}
(void)(l_36389 = Value(array()));
double a2_36390 = ({ Value t68333 = get(b_36386, NM(103), SITE(42173)); (num(t68333) - G.REACH4_4222); }); double n3_36391 = std::ceil((({ double t68335 = ({ Value t68334 = get(b_36386, NM(101), SITE(42174)); (num(t68334) - num(get(b_36386, NM(103), SITE(42175)))); }); (t68335 + (2.0 * G.REACH4_4222)); }) / 2.0)); Value sum5_36392 = ({ const Value t68336[] = {Value((n3_36391 + 1.0))}; construct(global(NM(205), SITE(42176)), t68336, uint32_t(1)); }); Value top3_36393 = ({ const Value t68337[] = {Value((n3_36391 + 1.0))}; construct(global(NM(205), SITE(42177)), t68337, uint32_t(1)); });
for (Walk t68338(listed({Value((-1.0)), Value(1.0)})); t68338.next();) { Value side8_36395 = t68338.now();
for (Walk t68339(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68339.next();) { Value e_36396 = t68339.now();
{
Value z_36397 = add(Value((less(side8_36395, Value(0.0), 0) ? 36.0 : 49.0)), e_36396);
Value was_36398 = ({ const Value t68340 = land2_36385; ({ const Value t68341[] = {Value(a2_36390), z_36397, side8_36395}; invoke(t68340, NM(599), SITE(42178), t68341, uint32_t(3)); }); });
{ double i_36399 = 1.0;
for (; (i_36399 <= n3_36391); (i_36399 = (i_36399 + 1.0))) {
{
Value v_36400 = ({ const Value t68343 = land2_36385; ({ const Value t68344[] = {Value((a2_36390 + (i_36399 * 2.0))), z_36397, side8_36395}; invoke(t68343, NM(599), SITE(42179), t68344, uint32_t(3)); }); }); double q2_36401 = ({ double t68345 = (std::fabs((num(v_36400) - num(was_36398))) / 2.0); (t68345 * (less(e_36396, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68346 = sum5_36392; const Value t68347 = Value(i_36399); const Value t68348 = element(t68346, t68347); const Value t68349 = add(t68348, Value((q2_36401 / 12.0))); put(t68346, t68347, t68349); t68349; });
(void)({ double t68351 = i_36399; ({ const double t68350 = Jmax(num(element(top3_36393, i_36399)), q2_36401); put(top3_36393, Value(t68351), Value(t68350)); t68350; }); });
(void)(was_36398 = v_36400);
}
} }
}
}
}
double way4_36394 = 0.0;
{ double i_36402 = 1.0;
for (; (i_36402 <= n3_36391); (i_36402 = (i_36402 + 1.0))) {
{
double q2_36403 = ({ Value t68353 = element(sum5_36392, i_36402); Jmax(num(t68353), (0.55 * num(element(top3_36393, i_36402)))); });
if ((q2_36403 < 0.05)) {
{
(void)(way4_36394 = 0.0);
continue;
}
}
(void)(way4_36394 = (way4_36394 + (2.0 * Jhypot(1.0, Jmin(q2_36403, 2.2)))));
if (({ double t68354 = way4_36394; (t68354 >= ((q2_36403 < 0.3) ? 6.5 : G.LONG5_4223)); })) {
{
(void)({ const Value t68355 = l_36389; ({ const Value t68356[] = {Value(((a2_36390 + (i_36402 * 2.0)) - 1.0))}; invoke(t68355, NM(2), SITE(42180), t68356, uint32_t(1)); }); });
(void)(way4_36394 = 0.0);
}
}
}
} }
(void)({ const Value t68357 = M7_36387; ({ const Value t68358[] = {Value(key7_36388), l_36389}; invoke(t68357, NM(76), SITE(42181), t68358, uint32_t(2)); }); });
return l_36389;
}
// blocks3 130202
Value w4227(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36718 = c[0]; Value out10_36719 = c[1]; Value S03_36720 = c[2]; Value S110_36721 = c[3]; const Value t68845 = c[4]; needObject(t68845); Value tun_36722 = get(t68845, NM(1793), SITE(42483)); Value bri_36723 = get(t68845, NM(1810), SITE(42484)); Value town2_36724 = get(t68845, NM(487), SITE(42485)); Value stops2_36725 = get(t68845, NM(1811), SITE(42486)); Value rl2_36726 = c[5]; 
Value w_36727 = get(sc_36718, NM(4), SITE(42487)); Value sd_36728 = get(w_36727, NM(492), SITE(42488)); Value keep4_36729 = f4222(sc_36718, S03_36720, S110_36721);
for (Walk t68846(listed({Value((-1.0)), Value(1.0)})); t68846.next();) { Value side8_36730 = t68846.now();
{ Box* s2_36731 = box(Value(std::ceil(num(S03_36720))));
for (bool t68847 = false;; t68847 = true) { if (t68847) { s2_36731 = box(s2_36731->v); (s2_36731->v = Value((num(s2_36731->v) + 1.0)));
 } if (!less(s2_36731->v, S110_36721, 0)) break;
{
const Value t68850 = listOf(({ const Value t68848 = w_36727; ({ const Value t68849[] = {s2_36731->v}; invoke(t68848, NM(684), SITE(42489), t68849, uint32_t(1)); }); })); Value a2_36733 = element(t68850, 0.0); Value b_36734 = element(t68850, 1.0); Value t_36735 = element(t68850, 2.0); Value l_36736 = ({ Value t68852; t68852 = ({ const Value t68855 = ({ const Value t68854 = ({ Value t68853 = get(get(sc_36718, NM(104), SITE(42490)), NM(646), SITE(42491)); element(t68853, (less(f4228(Value(0.0), sd_36728, s2_36731, side8_36730), t_36735, 0) ? b_36734 : a2_36733)); }); if (t68854.none()) goto L68851; get(t68854, NM(450), SITE(42492)); }); if (t68855.none()) goto L68851; ({ const Value t68856[] = {Value(function(w4229, "", 1, {}, 2))}; invoke(t68855, NM(208), SITE(42493), t68856, uint32_t(1)); }); }); L68851: t68852; });
if ((!truthy(l_36736) || ({ Value t68859 = f4228(Value(1.0), sd_36728, s2_36731, side8_36730); less(t68859, Value(({ double t68858 = (num(element(l_36736, 3.0)) * 0.42); (t68858 * (0.65 + (1.3 * num(({ const Value t68857[] = {sd_36728, Value(758.0), Value(((num(s2_36731->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t68857, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36737 = ({ const Value t68860[] = {element(l_36736, 1.0), element(l_36736, 2.0), Value(Jpow(num(f4228(Value(2.0), sd_36728, s2_36731, side8_36730)), 2.0))}; call(G.mix3_265, undefined, t68860, uint32_t(3)); }); double D11_36738 = ({ double t68861 = (1.6 + (2.0 * num(high4_36737))); (t68861 + (15.0 * Jpow(num(f4228(Value(3.0), sd_36728, s2_36731, side8_36730)), 1.3))); });
if (truthy(({ const Value t68881 = ({ const Value t68879 = ({ const Value t68873 = ({ const Value t68870 = ({ const Value t68866 = ({ const Value t68862 = tun_36722; ({ const Value t68863[] = {Value(function(w4230, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36731), 0)}, 2))}; invoke(t68862, NM(73), SITE(42494), t68863, uint32_t(1)); }); }); truthy(t68866) ? t68866 : ({ const Value t68864 = bri_36723; ({ const Value t68865[] = {Value(function(w4231, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36731), 0)}, 2))}; invoke(t68864, NM(73), SITE(42495), t68865, uint32_t(1)); }); }); }); truthy(t68870) ? t68870 : ({ const bool t68869 = less(side8_36730, Value(0.0), 1); !t68869 ? Value(t68869) : ({ const Value t68867 = stops2_36725; ({ const Value t68868[] = {Value(function(w4232, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36731), 0)}, 2))}; invoke(t68867, NM(73), SITE(42496), t68868, uint32_t(1)); }); }); }); }); truthy(t68873) ? t68873 : ({ const Value t68871 = town2_36724; ({ const Value t68872[] = {Value(function(w4233, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36731), 0)}, 2))}; invoke(t68871, NM(73), SITE(42497), t68872, uint32_t(1)); }); }); }); truthy(t68879) ? t68879 : Value(less(({ const Value t68878 = ({ Value t68875; t68875 = ({ const Value t68876 = get(sc_36718, NM(271), SITE(42498)); if (t68876.none()) goto L68874; ({ const Value t68877[] = {s2_36731->v, side8_36730}; invoke(t68876, NM(1500), SITE(42499), t68877, uint32_t(2)); }); }); L68874: t68875; }); truthy(t68878) ? t68878 : Value(0.0); }), Value(0.0), 1)); }); truthy(t68881) ? t68881 : ({ const Value t68880[] = {keep4_36729, s2_36731->v, Value(D11_36738), side8_36730}; call(G.held3_4242, undefined, t68880, uint32_t(4)); }); }))) {
continue;
}
Value p_36739 = ({ const Value t68882 = sc_36718; ({ const Value t68883[] = {s2_36731->v, out10_36719}; invoke(t68882, NM(178), SITE(42500), t68883, uint32_t(2)); }); }); Value o_36740 = add((less(side8_36730, Value(0.0), 0) ? get(p_36739, NM(1784), SITE(42501)) : get(p_36739, NM(1785), SITE(42502))), Value(D11_36738)); Value h4_36741 = ({ const Value t68884 = sc_36718; ({ const Value t68885[] = {p_36739, side8_36730, o_36740, s2_36731->v}; invoke(t68884, NM(1264), SITE(42503), t68885, uint32_t(4)); }); }); double hx7_36742 = (num(({ const Value t68886 = sc_36718; ({ const Value t68887[] = {({ const Value t68888 = sc_36718; ({ const Value t68889[] = {add(s2_36731->v, Value(2.0)), out10_36719}; invoke(t68888, NM(178), SITE(42504), t68889, uint32_t(2)); }); }), side8_36730, o_36740, add(s2_36731->v, Value(2.0))}; invoke(t68886, NM(1264), SITE(42505), t68887, uint32_t(4)); }); })) - num(h4_36741)); double hd_36743 = (num(({ const Value t68890 = sc_36718; ({ const Value t68891[] = {p_36739, side8_36730, add(o_36740, Value(2.0)), s2_36731->v}; invoke(t68890, NM(1264), SITE(42506), t68891, uint32_t(4)); }); })) - num(h4_36741)); double z_36744 = ((less(side8_36730, Value(0.0), 0) ? 36.0 : 49.0) + D11_36738);
if (truthy(({ const Value t68903 = ({ const bool t68900 = ((Jhypot(hx7_36742, hd_36743) > 1.6) || !equal(({ const Value t68892 = sc_36718; ({ const Value t68893[] = {s2_36731->v, ({ const Value t68894 = sc_36718; ({ const Value t68895[] = {p_36739, Value((num(side8_36730) * num(o_36740)))}; invoke(t68894, NM(1807), SITE(42507), t68895, uint32_t(2)); }); }), h4_36741}; invoke(t68892, NM(1592), SITE(42508), t68893, uint32_t(3)); }); }), null)); t68900 ? Value(t68900) : ({ const Value t68899 = ({ const bool t68896 = less(side8_36730, Value(0.0), 0); !t68896 ? Value(t68896) : lengthOf(rl2_36726, SITE(42509)); }); !truthy(t68899) ? t68899 : Value(less(({ const Value t68897 = get(sc_36718, NM(342), SITE(42510)); ({ const Value t68898[] = {rl2_36726, s2_36731->v, add(Value(30.0), o_36740)}; invoke(t68897, NM(530), SITE(42511), t68898, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68903) ? t68903 : get(({ const Value t68901 = sc_36718; ({ const Value t68902[] = {s2_36731->v, Value(z_36744), h4_36741, side8_36730}; invoke(t68901, NM(1787), SITE(42512), t68902, uint32_t(4)); }); }), NM(586), SITE(42513)); }))) {
continue;
}
{ Box* m3_36751 = box(Value(0.0)); double M7_36752 = (1.0 + double(i32((num(f4228(Value(4.0), sd_36728, s2_36731, side8_36730)) * 2.4)) | i32(0.0)));
for (bool t68904 = false;; t68904 = true) { if (t68904) { m3_36751 = box(m3_36751->v); (m3_36751->v = Value((num(m3_36751->v) + 1.0)));
 } if (!less(m3_36751->v, Value(M7_36752), 0)) break;
(void)({ Value t68905 = s2_36731->v; double t68906 = (num(high4_36737) * (truthy(m3_36751->v) ? 0.45 : 1.0)); Value t68907 = Value(function(w4234, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36751), 0), sd_36728, Value(reinterpret_cast<uint64_t>(s2_36731), 0), side8_36730}, 2)); f4199(sc_36718, out10_36719, p_36739, side8_36730, o_36740, num(t68905), z_36744, h4_36741, Value((hx7_36742 / 2.0)), Value((hd_36743 / 2.0)), t68906, null, t68907, num(m3_36751->v)); });
} }
}
} }
}
return undefined;
}
// q2 130374
Value f4264(double e_36967, double x_36968, double k_36963, double g_36960) { 
return listed({Value(x_36968), Value(((k_36963 * 7.0) + (e_36967 * g_36960)))});
}
// tar5 134603
Value f4461(Value X_38535, double l_38536, Value o_38537, double w_38538, Value v_38539, Value h4_38540, double seam_38541, Value out10_38460) { if (missing(seam_38541)) seam_38541 = 0.5; 
bool whole3_38542 = (l_38536 > 9.0); double n3_38543 = (whole3_38542 ? 1.0 : ((l_38536 > 3.0) ? 3.0 : 2.0)); Value f3_38544 = listed({v_38539, Value((num(v_38539) * 0.99)), Value((num(v_38539) * 0.965))}); double e_38545 = (0.5 * (num(({ const Value t71836[] = {Value(90.0)}; call(h4_38540, undefined, t71836, uint32_t(1)); })) - 0.5)); Value at19_38546 = listed({Value(0.0)});
{ double k_38550 = 1.0;
for (; (k_38550 < n3_38543); (k_38550 = (k_38550 + 1.0))) {
(void)({ const Value t71838 = at19_38546; ({ const Value t71839[] = {Value(((l_38536 * ({ double t71841 = k_38550; (t71841 + (0.5 * (num(({ const Value t71840[] = {Value(91.0), Value(k_38550)}; call(h4_38540, undefined, t71840, uint32_t(2)); })) - 0.5))); })) / n3_38543))}; invoke(t71838, NM(2), SITE(44159), t71839, uint32_t(1)); }); });
} }
(void)({ const Value t71842 = at19_38546; ({ const Value t71843[] = {Value(l_38536)}; invoke(t71842, NM(2), SITE(44160), t71843, uint32_t(1)); }); });
Value up6_38548 = ({ const Value t71844 = at19_38546; ({ const Value t71845[] = {Value(function(w4463, "", 2, {X_38535, Value(n3_38543), Value(e_38545), o_38537, Value(whole3_38542), h4_38540, Value(w_38538)}, 2))}; invoke(t71844, NM(16), SITE(44161), t71845, uint32_t(1)); }); }); Value low9_38549 = ({ const Value t71846 = at19_38546; ({ const Value t71847[] = {Value(function(w4464, "", 2, {X_38535, Value(n3_38543), Value(e_38545), h4_38540, o_38537, Value(w_38538), Value(whole3_38542)}, 2))}; invoke(t71846, NM(16), SITE(44162), t71847, uint32_t(1)); }); });
{ double k_38557 = 0.0;
for (; (k_38557 < n3_38543); (k_38557 = (k_38557 + 1.0))) {
{
(void)({ const Value t71849 = out10_38460; ({ const Value t71850[] = {made(SHAPE(680), {listed({element(up6_38548, k_38557), element(up6_38548, (k_38557 + 1.0)), element(low9_38549, (k_38557 + 1.0)), element(low9_38549, k_38557)}), f3_38544, Value(1.0)})}; invoke(t71849, NM(2), SITE(44163), t71850, uint32_t(1)); }); });
if (!whole3_38542) {
{
(void)f4458(listed({element(up6_38548, k_38557), element(up6_38548, (k_38557 + 1.0))}), 0.06, seam_38541, 2.0, out10_38460);
(void)f4458(listed({element(low9_38549, (k_38557 + 1.0)), element(low9_38549, k_38557)}), 0.06, seam_38541, 2.0, out10_38460);
}
}
}
} }
(void)f4458(listed({element(up6_38548, n3_38543), element(low9_38549, n3_38543)}), 0.06, seam_38541, 2.0, out10_38460);
(void)f4458(listed({element(low9_38549, 0.0), element(up6_38548, 0.0)}), 0.06, seam_38541, 2.0, out10_38460);
return undefined;
}
// function 134681
Value w4473(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2];  Value i_38620 = c[0]; Value X_38621 = c[1]; Value h4_38622 = c[2]; 
for (Walk t71928(listed({listed({L5_38461, Value(1.0), Value(0.0)}), listed({R6_38462, Value((-1.0)), Value(1.0)})})); t71928.next();) { const Value t71929 = listOf(t71928.now()); Value e_38623 = element(t71929, 0.0); Value g_38624 = element(t71929, 1.0); Value j_38625 = element(t71929, 2.0);
if (less(({ const Value t71930[] = {j_38625}; call(h4_38622, undefined, t71930, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38626 = ((0.7 + (1.3 * num(({ const Value t71931[] = {j_38625, Value(1.0)}; call(h4_38622, undefined, t71931, uint32_t(2)); })))) * num(g_38624)); double l_38627 = (5.0 + (7.0 * num(({ const Value t71932[] = {j_38625, Value(2.0)}; call(h4_38622, undefined, t71932, uint32_t(2)); })))); Value x_38628 = add(X_38621, Value((4.0 * num(({ const Value t71933[] = {j_38625, Value(3.0)}; call(h4_38622, undefined, t71933, uint32_t(2)); })))));
for (Walk t71934(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t71934.next();) { const Value t71935 = listOf(t71934.now()); Value k_38629 = element(t71935, 0.0); Value c2_38630 = element(t71935, 1.0); Value z_38631 = element(t71935, 2.0);
{
(void)({ const Value t71936 = out10_38460; ({ const Value t71937[] = {made(SHAPE(686), {listed({listed({add(x_38628, Value(((l_38627 * (1.0 - num(k_38629))) * 0.4))), e_38623}), listed({add(x_38628, Value((l_38627 * num(k_38629)))), e_38623}), listed({add(x_38628, Value(((l_38627 * num(k_38629)) * 0.74))), add(e_38623, Value(((w_38626 * num(k_38629)) * 0.7)))}), listed({add(x_38628, Value((l_38627 * (0.2 + (0.2 * (1.0 - num(k_38629))))))), add(e_38623, Value((w_38626 * num(k_38629))))})}), c2_38630, z_38631, j_38625})}; invoke(t71936, NM(2), SITE(44167), t71937, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// uv 137657
Value f4625(Value x_39719, Value y_39720, Value r5_39698, double g_39710, Value rise_39705) { 
return listed({x_39719, Value((((num(y_39720) - num(get(r5_39698, NM(368), SITE(45790)))) * g_39710) / num(rise_39705)))});
}
Value w4625(const Call& c) { (void)c; const Value r5_39698 = c.fn->held_()[0]; const double g_39710 = num(c.fn->held_()[1]); const Value rise_39705 = c.fn->held_()[2]; return Value(f4625(c[0], c[1], r5_39698, g_39710, rise_39705)); }
// function 137665
Value w4627(const Call& c) { (void)c;     Value q2_39723 = c[0]; 
return Value((Jround((num(element(q2_39723, 1.0)) * 20.0)) / 20.0));
}
// wall6 137820
Value f4664(Value q2_39929, Value x_39930, Value sx_39931, Value side8_39692, Value mute_39906, Box* blind_39910, Box* D11_39690, Box* ex_39684, Box* eb_39685, bool tall2_39901, Box* B14_39689, Value s2_39677, Value U2_39667, Value c0_39661, Value c1_39662, Value win3_39902, Value nc_39905, Value y02_39903, Value dy_39904, Value V5_39659, Box* at19_39683, Value f3_39655, Value tone3_39658, Value card5_39656, double W9_39665, double T6_39666) { Globals& G = *now_; 
Value n3_39932 = f4651(sx_39931, 0.0, 0.0, ex_39684, eb_39685); Value col2_39933 = side8_39692;
if (truthy(lengthOf(mute_39906, SITE(45894)))) {
{
Value rest5_39934 = q2_39929;
for (Walk t74218(mute_39906); t74218.next();) { const Value t74219 = listOf(t74218.now()); Value a2_39935 = element(t74219, 0.0); Value b_39936 = element(t74219, 1.0);
{
if (!truthy(rest5_39934)) {
return undefined;
}
Value low9_39937 = f4663(rest5_39934, a2_39935, (-1.0)); Value mid6_39938 = f4663(rest5_39934, a2_39935, 1.0); Value high4_39939 = ({ const Value t74220 = mid6_39938; !truthy(t74220) ? t74220 : f4663(mid6_39938, b_39936, 1.0); }); Value bare6_39940 = ({ const Value t74221 = mid6_39938; !truthy(t74221) ? t74221 : f4663(mid6_39938, b_39936, (-1.0)); });
if (truthy(low9_39937)) {
(void)f4668(low9_39937, x_39930, sx_39931, n3_39932, col2_39933, tall2_39901, B14_39689, s2_39677, U2_39667, c0_39661, c1_39662, D11_39690, win3_39902, nc_39905, y02_39903, dy_39904, V5_39659, at19_39683, card5_39656, W9_39665, T6_39666);
}
if (truthy(bare6_39940)) {
(void)f4654(bare6_39940, G.PLAIN6_4526, col2_39933, n3_39932, undefined, undefined, V5_39659, at19_39683);
}
(void)(rest5_39934 = high4_39939);
}
}
if (truthy(rest5_39934)) {
(void)f4668(rest5_39934, x_39930, sx_39931, n3_39932, col2_39933, tall2_39901, B14_39689, s2_39677, U2_39667, c0_39661, c1_39662, D11_39690, win3_39902, nc_39905, y02_39903, dy_39904, V5_39659, at19_39683, card5_39656, W9_39665, T6_39666);
}
}
} else {
(void)f4668(q2_39929, x_39930, sx_39931, n3_39932, col2_39933, tall2_39901, B14_39689, s2_39677, U2_39667, c0_39661, c1_39662, D11_39690, win3_39902, nc_39905, y02_39903, dy_39904, V5_39659, at19_39683, card5_39656, W9_39665, T6_39666);
}
if (truthy(({ const Value t74232 = blind_39910->v; !truthy(t74232) ? t74232 : Value(({ double t74231 = ({ Value t74230 = ({ const Value t74222 = global(NM(14), SITE(45895)); ({ Arr* t74223 = array(1); spread(t74223, ({ const Value t74224 = q2_39929; ({ const Value t74225[] = {Value(function(w4665, "", 1, {}, 2))}; invoke(t74224, NM(16), SITE(45896), t74225, uint32_t(1)); }); })); const Value t74223r = invoke(t74222, NM(130), SITE(45897), t74223->a, uint32_t(t74223->n)); keep(t74223); t74223r; }); }); (num(t74230) - num(({ const Value t74226 = global(NM(14), SITE(45898)); ({ Arr* t74227 = array(1); spread(t74227, ({ const Value t74228 = q2_39929; ({ const Value t74229[] = {Value(function(w4666, "", 1, {}, 2))}; invoke(t74228, NM(16), SITE(45899), t74229, uint32_t(1)); }); })); const Value t74227r = invoke(t74226, NM(134), SITE(45900), t74227->a, uint32_t(t74227->n)); keep(t74227); t74227r; }); }))); }); (t74231 > (num(D11_39690->v) - 0.1)); })); }))) {
(void)f4673(x_39930, sx_39931, n3_39932, side8_39692, num(({ const Value t74233 = global(NM(14), SITE(45901)); ({ Arr* t74234 = array(1); spread(t74234, ({ const Value t74235 = q2_39929; ({ const Value t74236[] = {Value(function(w4667, "", 1, {}, 2))}; invoke(t74235, NM(16), SITE(45902), t74236, uint32_t(1)); }); })); const Value t74234r = invoke(t74233, NM(130), SITE(45903), t74234->a, uint32_t(t74234->n)); keep(t74234); t74234r; }); })), s2_39677, f3_39655, B14_39689, D11_39690, tone3_39658, V5_39659, at19_39683);
}
return undefined;
}
Value w4664(const Call& c) { (void)c; const Value side8_39692 = c.fn->held_()[0]; const Value mute_39906 = c.fn->held_()[1]; Box* blind_39910 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39684 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39685 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39901 = truthy(c.fn->held_()[6]); Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39677 = c.fn->held_()[8]; const Value U2_39667 = c.fn->held_()[9]; const Value c0_39661 = c.fn->held_()[10]; const Value c1_39662 = c.fn->held_()[11]; const Value win3_39902 = c.fn->held_()[12]; const Value nc_39905 = c.fn->held_()[13]; const Value y02_39903 = c.fn->held_()[14]; const Value dy_39904 = c.fn->held_()[15]; const Value V5_39659 = c.fn->held_()[16]; Box* at19_39683 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39655 = c.fn->held_()[18]; const Value tone3_39658 = c.fn->held_()[19]; const Value card5_39656 = c.fn->held_()[20]; const double W9_39665 = num(c.fn->held_()[21]); const double T6_39666 = num(c.fn->held_()[22]); return Value(f4664(c[0], c[1], c[2], side8_39692, mute_39906, blind_39910, D11_39690, ex_39684, eb_39685, tall2_39901, B14_39689, s2_39677, U2_39667, c0_39661, c1_39662, win3_39902, nc_39905, y02_39903, dy_39904, V5_39659, at19_39683, f3_39655, tone3_39658, card5_39656, W9_39665, T6_39666)); }
// sheet 138301
Value w4740(const Call& c) { (void)c;   const Value at19_40362 = c.fn->held_()[0]; const Value ex_40360 = c.fn->held_()[1]; const Value eb_40361 = c.fn->held_()[2];  Value x_40367 = c[0]; Value b_40368 = c[1]; 
return f4738(x_40367, Value(0.0), b_40368, ex_40360, eb_40361);
}
// body 138388
Value w4756(const Call& c) { (void)c;   const Value lots_40438 = c.fn->held_()[0]; const Value out10_40427 = c.fn->held_()[1]; const Value at19_40436 = c.fn->held_()[2]; const double sg_40430 = num(c.fn->held_()[3]); const Value walk6_40432 = c.fn->held_()[4]; const Value sc_40425 = c.fn->held_()[5]; const Value off3_40429 = c.fn->held_()[6]; const Value mid6_40428 = c.fn->held_()[7]; const Value cols3_40434 = c.fn->held_()[8];  Value s2_40460 = c[0]; 
Value u_40461 = s2_40460;
while (truthy(get(u_40461, NM(176), SITE(46502)))) {
(void)(u_40461 = get(u_40461, NM(176), SITE(46503)));
}
Value e_40462 = ({ const Value t74947 = ({ const Value t74945 = lots_40438; ({ const Value t74946[] = {get(u_40461, NM(1310), SITE(46504))}; invoke(t74945, NM(75), SITE(46505), t74946, uint32_t(1)); }); }); truthy(t74947) ? t74947 : listed({Value(0.0), Value(0.0), f4754(Value(0.0), Value(0.0), walk6_40432, sc_40425, off3_40429, mid6_40428, sg_40430, cols3_40434, out10_40427), f4754(Value(0.0), Value(0.0), walk6_40432, sc_40425, off3_40429, mid6_40428, sg_40430, cols3_40434, out10_40427)}); }); Value p_40463 = f4752(Value((num(({ Value t74948 = get(s2_40460, NM(321), SITE(46506)); add(t74948, get(s2_40460, NM(322), SITE(46507))); })) / 2.0)), cols3_40434, sc_40425, mid6_40428, sg_40430, out10_40427); double y02_40464 = ({ Value t74949 = element(e_40462, 3.0); (num(t74949) - num(get(out10_40427, NM(8), SITE(46508)))); });
return made(SHAPE(711), {Value(function(w4757, "at", 3, {at19_40436, Value(y02_40464), off3_40429, cols3_40434, sc_40425, mid6_40428, Value(sg_40430), out10_40427}, 2)), listed({Value(((-sg_40430) * num(get(p_40463, NM(126), SITE(46509))))), Value((sg_40430 * num(get(p_40463, NM(186), SITE(46510)))))}), listed({get(p_40463, NM(186), SITE(46511)), get(p_40463, NM(126), SITE(46512))}), Value((truthy(({ const Value t74953 = ({ const Value t74952 = get(s2_40460, NM(176), SITE(46514)); truthy(t74952) ? t74952 : Value(equal(get(s2_40460, NM(1869), SITE(46515)), TX(2611))); }); truthy(t74953) ? t74953 : Value(equal(get(s2_40460, NM(1869), SITE(46516)), TX(2299))); })) ? 0.0 : ({ double t74951 = (({ Value t74950 = element(e_40462, 3.0); (num(t74950) - num(element(e_40462, 2.0))); }) + 0.3); (t74951 + Jmax(0.0, num(get(s2_40460, NM(368), SITE(46513))))); })))});
}
// v 140608
double f4964(double b_41854, Value n3_41845, Value sd_41815, Value C7_41818, Value X_41832, double z_41824) { Globals& G = *now_; 
return ((b_41854 + (((b_41854 > 0.0) && less(Value(b_41854), n3_41845, 0)) ? (0.7 * num(({ const Value t77465[] = {add(sd_41815, get(C7_41818, NM(221), SITE(48172))), Value((1621.0 + b_41854)), Value(((num(X_41832) / 130.0) + z_41824))}; call(G.noise_269, undefined, t77465, uint32_t(3)); }))) : 0.0)) / num(n3_41845));
}
// function 144061
Value w5050(const Call& c) { (void)c;   const Value A3_42360 = c.fn->held_()[0];  Value w_42362 = c[0]; 
return made(SHAPE(755), {get(w_42362, NM(204), SITE(48512)), (truthy(({ const Value t78078 = get(w_42362, NM(297), SITE(48514)); truthy(t78078) ? t78078 : get(A3_42360, NM(281), SITE(48515)); })) ? TX(376) : get(w_42362, NM(284), SITE(48513))), (truthy(({ const Value t78079 = get(w_42362, NM(297), SITE(48517)); truthy(t78079) ? t78079 : get(A3_42360, NM(281), SITE(48518)); })) ? TX(376) : get(w_42362, NM(284), SITE(48516))), get(w_42362, NM(284), SITE(48519)), get(w_42362, NM(283), SITE(48520)), ({ const Value t78081 = ({ const Value t78080 = get(A3_42360, NM(297), SITE(48521)); truthy(t78080) ? t78080 : get(w_42362, NM(297), SITE(48522)); }); truthy(t78081) ? t78081 : get(A3_42360, NM(1944), SITE(48523)); }), TX(2693), get(w_42362, NM(284), SITE(48524)), TX(2710), TX(448)});
}
// function 144335
Value w5100(const Call& c) { (void)c;   const Value wide0_42507 = c.fn->held_()[0];  Value __42582 = c[0]; Value i_42583 = c[1]; 
double r4_42584 = Jmin(Jmin(9.0, num(i_42583)), ((num(lengthOf(wide0_42507, SITE(49191))) - 1.0) - num(i_42583)));
Value s2_42585 = Value(0.0);
{ double e_42586 = (-r4_42584);
for (; (e_42586 <= r4_42584); (e_42586 = (e_42586 + 1.0))) {
(void)(s2_42585 = ({ Value t79225 = s2_42585; add(t79225, element(wide0_42507, add(i_42583, Value(e_42586)))); }));
} }
return Value((num(s2_42585) / ((2.0 * r4_42584) + 1.0)));
}
// pipe6 144514
bool f5131(double z_42811, double y_42812, Value pz_42735, Value py2_42736) { 
return (less(Value(z_42811), pz_42735, 0) && less(Value(y_42812), py2_42736, 0));
}
// us_ 144553
Value f5146(Value i_42856, Value ring7_42730) { 
return element(element(element(ring7_42730, i_42856), 0.0), 2.0);
}
// d 144626
double f5165(Value z_42928, Value skin4_42743, Value O2_42715, Value len3_42474, Box* topH_42511, Value base11_42719, Value E2_42459, Box* hem_42725, Value roof6_42720, Value bay4_42721) { 
const Value t79572 = listOf(f5124(z_42928, O2_42715, len3_42474, topH_42511, base11_42719, E2_42459, hem_42725, roof6_42720, bay4_42721)); Value t_42929 = element(t79572, 0.0); Value b_42930 = element(t79572, 1.0);
return ({ double t79573 = (num(t_42929) - Jmin(3.2, ((num(t_42929) - num(b_42930)) * 0.25))); Jmin(t79573, num(get(skin4_42743, NM(13), SITE(49368)))); });
}
// U2 144700
Value f5186(Value p_43018, Value r4_43006, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470) { 
return ({ Value t79633 = (truthy(r4_43006) ? Value((-num(element(p_43018, 0.0)))) : element(p_43018, 0.0)); f5111(t79633, element(p_43018, 1.0), r4_43006, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// sit2 145010
Value f5256(double x02_43484, double y02_43485, double dir_43486, Value kind3_43487, Value V5_42515, Value len3_42474, Value E2_42459) { 
{ double s2_43488 = 0.0;
for (; (s2_43488 < 26.0); (s2_43488 = (s2_43488 + 1.0))) {
for (Walk t79847(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79847.next();) { Value dy_43489 = t79847.now();
{
double x_43490 = Jmax(0.0, (std::fabs(x02_43484) - (s2_43488 * 0.015))); double y_43491 = (y02_43485 + (num(dy_43489) * ((s2_43488 > 3.0) ? 2.0 : 1.0)));
Value z_43492 = null;
{ double i_43493 = 0.0;
for (; ({ double t79849 = i_43493; less(Value(t79849), lengthOf(V5_42515, SITE(49465)), 0); }); (void)(i_43493 = (i_43493 + 30.0))) {
{
Value ax2_43494 = element(V5_42515, i_43493); Value ay2_43495 = element(V5_42515, (i_43493 + 1.0)); Value bx4_43496 = element(V5_42515, (i_43493 + 10.0)); Value by3_43497 = element(V5_42515, (i_43493 + 11.0)); Value cx_43498 = element(V5_42515, (i_43493 + 20.0)); Value cy_43499 = element(V5_42515, (i_43493 + 21.0));
if (((((Jmax(Jmax(num(ax2_43494), num(bx4_43496)), num(cx_43498)) < x_43490) || (Jmin(Jmin(num(ax2_43494), num(bx4_43496)), num(cx_43498)) > x_43490)) || (Jmax(Jmax(num(ay2_43495), num(by3_43497)), num(cy_43499)) < y_43491)) || (Jmin(Jmin(num(ay2_43495), num(by3_43497)), num(cy_43499)) > y_43491))) {
continue;
}
double D11_43500 = ({ double t79852 = ({ double t79850 = (num(by3_43497) - num(cy_43499)); (t79850 * (num(ax2_43494) - num(cx_43498))); }); (t79852 + ({ double t79851 = (num(cx_43498) - num(bx4_43496)); (t79851 * (num(ay2_43495) - num(cy_43499))); })); });
if ((std::fabs(D11_43500) < 1e-7)) {
continue;
}
double u_43501 = (({ double t79855 = ({ double t79853 = (num(by3_43497) - num(cy_43499)); (t79853 * (x_43490 - num(cx_43498))); }); (t79855 + ({ double t79854 = (num(cx_43498) - num(bx4_43496)); (t79854 * (y_43491 - num(cy_43499))); })); }) / D11_43500); double v_43502 = (({ double t79858 = ({ double t79856 = (num(cy_43499) - num(ay2_43495)); (t79856 * (x_43490 - num(cx_43498))); }); (t79858 + ({ double t79857 = (num(ax2_43494) - num(cx_43498)); (t79857 * (y_43491 - num(cy_43499))); })); }) / D11_43500);
if ((((u_43501 < 0.0) || (v_43502 < 0.0)) || ((u_43501 + v_43502) > 1.0))) {
continue;
}
double Z7_43503 = ({ double t79860 = ({ double t79859 = (u_43501 * num(element(V5_42515, (i_43493 + 2.0)))); (t79859 + (v_43502 * num(element(V5_42515, (i_43493 + 12.0))))); }); (t79860 + (((1.0 - u_43501) - v_43502) * num(element(V5_42515, (i_43493 + 22.0))))); });
if ((equal(z_43492, null) || (((Z7_43503 - num(z_43492)) * dir_43486) > 0.0))) {
(void)(z_43492 = Value(Z7_43503));
}
}
} }
if ((!equal(z_43492, null) && ({ double t79861 = (num(z_43492) * dir_43486); (t79861 > (equal(kind3_43487, TX(287)) ? ((-num(len3_42474)) / 200.0) : ((num(len3_42474) / 200.0) - 1.2))); }))) {
return listed({Value(x_43490), Value(y_43491), z_43492});
}
if (truthy(({ const bool t79863 = (!truthy(s2_43488) && equal(dy_43489, Value(0.0))); !t79863 ? Value(t79863) : ({ const Value t79862 = get(E2_42459, NM(212), SITE(49466)); truthy(t79862) ? t79862 : get(E2_42459, NM(1951), SITE(49467)); }); }))) {
return listed({Value(x_43490), Value(y_43491), Value(((dir_43486 * num(len3_42474)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43484)), Value(y02_43485), Value(((dir_43486 * num(len3_42474)) / 200.0))});
}
// rearOf 148160
Value f5315(Value A3_43918, Value K2_43919, Value s2_43920, Value st6_43921) { Globals& G = *now_; 
Value w_43922 = get(A3_43918, NM(4), SITE(49930)); Value T6_43923 = get(get(A3_43918, NM(1186), SITE(49931)), NM(790), SITE(49932));
if (truthy(({ const Value t80561 = ({ const Value t80557 = get(w_43922, NM(482), SITE(49933)); truthy(t80557) ? t80557 : get(w_43922, NM(1902), SITE(49934)); }); truthy(t80561) ? t80561 : Value(!truthy(({ Value t80559; t80559 = ({ const Value t80560 = T6_43923; if (t80560.none()) goto L80558; get(t80560, NM(117), SITE(49935)); }); L80558: t80559; }))); }))) {
return null;
}
Value q2_43924 = ({ const Value t80562 = w_43922; ({ const Value t80563[] = {Value((num(s2_43920) - 6.0))}; invoke(t80562, NM(497), SITE(49936), t80563, uint32_t(1)); }); }); Value t_43925 = get(A3_43918, NM(1556), SITE(49937)); Value me_43926 = ({ const Value t80564 = t_43925; ({ const Value t80565[] = {s2_43920, Value(object())}; invoke(t80564, NM(81), SITE(49938), t80565, uint32_t(2)); }); }); double sn_43927 = std::sin(num(get(me_43926, NM(60), SITE(49939)))); double cs2_43928 = std::cos(num(get(me_43926, NM(60), SITE(49940)))); Value kind3_43929 = get(({ const Value t80566 = w_43922; ({ const Value t80567[] = {s2_43920, get(st6_43921, NM(174), SITE(49941))}; invoke(t80566, NM(81), SITE(49942), t80567, uint32_t(2)); }); }), NM(695), SITE(49943)); Value M7_43930 = f883(w_43922, s2_43920); double z_43931 = ({ Value t80572 = add(Value(30.0), ({ const Value t80568[] = {({ const Value t80569 = w_43922; ({ const Value t80570[] = {s2_43920}; invoke(t80569, NM(497), SITE(49944), t80570, uint32_t(1)); }); }), get(T6_43923, NM(143), SITE(49945))}; call(G.oursAt_297, undefined, t80568, uint32_t(2)); })); (num(t80572) - num(({ const Value t80571 = get(st6_43921, NM(442), SITE(49946)); truthy(t80571) ? t80571 : Value(0.0); }))); }); Value L5_43932 = get(K2_43919, NM(207), SITE(49947));
Value R6_43933 = G.out6_4933;
{ double i_43942 = 0.0;
for (; ({ double t80574 = i_43942; less(Value(t80574), lengthOf(G.AT3_4915, SITE(49948)), 0); }); (i_43942 = (i_43942 + 1.0))) {
{
Value p_43943 = ({ const Value t80575 = t_43925; ({ const Value t80576[] = {Value((num(s2_43920) - num(({ Value t80577 = G.AT3_4915; element(t80577, i_43942); })))), G.Q5_4917}; invoke(t80575, NM(81), SITE(49949), t80576, uint32_t(2)); }); }); double dx_43944 = ({ Value t80578 = get(p_43943, NM(7), SITE(49950)); (num(t80578) - num(get(me_43926, NM(7), SITE(49951)))); }); double dz_43945 = ({ Value t80579 = get(p_43943, NM(493), SITE(49952)); (num(t80579) - num(get(me_43926, NM(493), SITE(49953)))); });
(void)({ Value t80581 = get(R6_43933, NM(7), SITE(49954)); ({ const double t80580 = ((dx_43944 * cs2_43928) + (dz_43945 * sn_43927)); put(t80581, Value(i_43942), Value(t80580)); t80580; }); });
(void)({ Value t80584 = get(R6_43933, NM(8), SITE(49957)); double t80585 = i_43942; ({ const double t80583 = ({ Value t80582 = get(p_43943, NM(8), SITE(49955)); (num(t80582) - num(get(me_43926, NM(8), SITE(49956)))); }); put(t80584, Value(t80585), Value(t80583)); t80583; }); });
}
} }
Value b_43934 = get(R6_43933, NM(1055), SITE(49958));
(void)({ const double t80586 = 0.0; set(b_43934, NM(82), Value(t80586), SITE(49959)); t80586; });
double n3_43936 = std::floor(num(add(get(q2_43924, NM(126), SITE(49960)), Value(0.02)))); double m3_43937 = std::floor(num(add(get(q2_43924, NM(302), SITE(49961)), Value(0.02)))); double mid6_43938 = ({ double t80588 = ({ double t80587 = G.OURS_289; (t80587 + (G.LANE_288 * (n3_43936 - 1.0))); }); (t80588 + G.HALF5_4916); });
(void)f5316(Value((({ double t80589 = G.OURS_289; (t80589 - G.HALF5_4916); }) + 0.15)), 0.0, MISSING, b_43934, z_43931);
(void)f5316(Value((num(({ Value t80592 = ({ Value t80591 = ({ const Value t80590[] = {q2_43924}; call(G.base_295, undefined, t80590, uint32_t(1)); }); add(t80591, Value((G.LANE_288 * (m3_43937 - 1.0)))); }); add(t80592, Value(G.HALF5_4916)); })) - 0.15)), 0.0, MISSING, b_43934, z_43931);
{ double i_43949 = 1.0;
for (; (i_43949 < n3_43936); (i_43949 = (i_43949 + 1.0))) {
(void)f5316(Value(({ double t80596 = ({ double t80595 = G.OURS_289; (t80595 + ({ double t80594 = G.LANE_288; (t80594 * i_43949); })); }); (t80596 - G.HALF5_4916); })), 1.0, MISSING, b_43934, z_43931);
} }
{ double i_43950 = 1.0;
for (; (i_43950 < m3_43937); (i_43950 = (i_43950 + 1.0))) {
(void)f5316(Value(({ Value t80601 = ({ Value t80600 = ({ const Value t80598[] = {q2_43924}; call(G.base_295, undefined, t80598, uint32_t(1)); }); add(t80600, Value(({ double t80599 = G.LANE_288; (t80599 * i_43950); }))); }); (num(t80601) - G.HALF5_4916); })), 1.0, MISSING, b_43934, z_43931);
} }
if (less(get(q2_43924, NM(1422), SITE(49962)), Value(1.2), 1)) {
{
(void)f5316(Value((mid6_43938 - 0.1)), 0.0, MISSING, b_43934, z_43931);
(void)f5316(add(add(Value(mid6_43938), get(q2_43924, NM(1422), SITE(49963))), Value(0.1)), 0.0, MISSING, b_43934, z_43931);
}
} else {
(void)({ double t80602 = (mid6_43938 + (num(get(q2_43924, NM(1422), SITE(49964))) / 2.0)); f5316(Value(t80602), (((n3_43936 > 1.0) || less(get(q2_43924, NM(1422), SITE(49965)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_43934, z_43931); });
}
(void)({ Value t80605 = get(R6_43933, NM(474), SITE(49966)); ({ const double t80604 = (z_43931 - num(({ const Value t80603[] = {q2_43924}; call(G.nearOf_298, undefined, t80603, uint32_t(1)); }))); put(t80605, Value(0.0), Value(t80604)); t80604; }); });
(void)({ Value t80608 = get(R6_43933, NM(474), SITE(49967)); ({ const double t80607 = (z_43931 - num(({ const Value t80606[] = {q2_43924}; call(G.farOf_299, undefined, t80606, uint32_t(1)); }))); put(t80608, Value(1.0), Value(t80607)); t80607; }); });
(void)({ const double t80610 = std::fabs(num(({ const Value t80609 = get(st6_43921, NM(296), SITE(49968)); truthy(t80609) ? t80609 : Value(0.0); }))); set(R6_43933, NM(296), Value(t80610), SITE(49969)); t80610; });
(void)({ const Value t80611 = s2_43920; set(R6_43933, NM(103), t80611, SITE(49970)); t80611; });
(void)({ const Value t80612 = ((n3_43936 > 1.0) ? get(M7_43930, NM(776), SITE(49971)) : get(M7_43930, NM(58), SITE(49972))); set(R6_43933, NM(1161), t80612, SITE(49973)); t80612; });
(void)({ const double t80613 = (truthy(get(A3_43918, NM(12), SITE(49974))) ? (-1.0) : 1.0); set(R6_43933, NM(1512), Value(t80613), SITE(49975)); t80613; });
(void)({ const Value t80615 = ({ const Value t80614 = get(L5_43932, NM(65), SITE(49976)); truthy(t80614) ? t80614 : Value(0.0); }); set(R6_43933, NM(65), t80615, SITE(49977)); t80615; });
(void)({ const Value t80618 = (less(get(K2_43919, NM(613), SITE(49979)), Value(0.5), 1) ? null : ({ const Value t80616 = L5_43932; ({ const Value t80617[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80616, NM(193), SITE(49978), t80617, uint32_t(1)); }); })); set(R6_43933, NM(193), t80618, SITE(49980)); t80618; });
(void)({ Value t80619 = get(get(A3_43918, NM(1186), SITE(49981)), NM(271), SITE(49982)); f5305(A3_43918, st6_43921, s2_43920, t80619, get(R6_43933, NM(1215), SITE(49983))); });
(void)({ const Value t80621 = ({ const Value t80620[] = {w_43922, s2_43920, A3_43918}; call(G.beside6_4932, undefined, t80620, uint32_t(3)); }); set(R6_43933, NM(1625), t80621, SITE(49984)); t80621; });
Value by3_43939 = get(R6_43933, NM(1625), SITE(49985));
(void)({ const Value t80625 = (truthy(({ const Value t80624 = get(by3_43939, NM(1197), SITE(49988)); !truthy(t80624) ? t80624 : lengthOf(get(by3_43939, NM(479), SITE(49989)), SITE(49990)); })) ? ({ const Value t80622 = get(by3_43939, NM(1197), SITE(49986)); ({ const Value t80623[] = {Value(function(w5317, "", 1, {L5_43932}, 2))}; invoke(t80622, NM(16), SITE(49987), t80623, uint32_t(1)); }); }) : null); set(R6_43933, NM(1985), t80625, SITE(49991)); t80625; });
(void)({ const Value t80629 = ({ const Value t80628 = get(R6_43933, NM(1985), SITE(49992)); !truthy(t80628) ? t80628 : ({ const Value t80626 = L5_43932; ({ const Value t80627[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80626, NM(193), SITE(49993), t80627, uint32_t(1)); }); }); }); set(R6_43933, NM(1733), t80629, SITE(49994)); t80629; });
(void)({ const Value t80632 = (truthy(lengthOf(get(by3_43939, NM(552), SITE(49997)), SITE(49998))) ? ({ const Value t80630 = L5_43932; ({ const Value t80631[] = {get(by3_43939, NM(97), SITE(49995))}; invoke(t80630, NM(193), SITE(49996), t80631, uint32_t(1)); }); }) : null); set(R6_43933, NM(97), t80632, SITE(49999)); t80632; });
{
Value h4_43952 = ({ const Value t80633 = get(K2_43919, NM(501), SITE(50000)); truthy(t80633) ? t80633 : Value(object()); }); Value now4_43953 = ({ const Value t80634 = get(st6_43921, NM(502), SITE(50001)); truthy(t80634) ? t80634 : Value(0.0); }); Value dt_43954 = ({ const Value t80635[] = {Value((num(now4_43953) - num(({ const Value t80636 = get(R6_43933, NM(1332), SITE(50002)); !t80636.none() ? t80636 : now4_43953; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80635, uint32_t(3)); }); Value to2_43955 = (truthy(({ const Value t80641 = get(h4_43952, NM(720), SITE(50005)); truthy(t80641) ? t80641 : get(h4_43952, NM(565), SITE(50006)); })) ? Value(0.0) : ({ const Value t80637[] = {Value((({ Value t80640 = ({ const Value t80638 = get(h4_43952, NM(489), SITE(50003)); truthy(t80638) ? t80638 : Value(0.0); }); (num(t80640) * (1.0 - num(({ const Value t80639 = get(h4_43952, NM(1102), SITE(50004)); truthy(t80639) ? t80639 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80637, uint32_t(1)); }));
(void)({ const Value t80642 = now4_43953; set(R6_43933, NM(1332), t80642, SITE(50007)); t80642; });
(void)({ const Value t80643 = R6_43933; const Value t80645 = get(t80643, NM(754), SITE(50008)); const Value t80646 = add(t80645, Value(({ double t80648 = (num(to2_43955) - num(get(R6_43933, NM(754), SITE(50009)))); (t80648 * (1.0 - std::exp(({ double t80647 = (-num(dt_43954)); (t80647 / (less(to2_43955, get(R6_43933, NM(754), SITE(50010)), 1) ? 2.0 : 14.0)); })))); }))); set(t80643, NM(754), t80646, SITE(50011)); t80646; });
if ((less(get(R6_43933, NM(754), SITE(50012)), Value(0.01), 0) && !truthy(to2_43955))) {
(void)({ const double t80649 = 0.0; set(R6_43933, NM(754), Value(t80649), SITE(50013)); t80649; });
}
(void)({ const Value t80654 = ({ const Value t80653 = get(R6_43933, NM(754), SITE(50014)); !truthy(t80653) ? t80653 : ({ const Value t80650[] = {Value(({ Value t80652 = get(R6_43933, NM(754), SITE(50015)); (num(t80652) * (0.3 + (0.7 * num(({ const Value t80651[] = {get(R6_43933, NM(296), SITE(50016)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80651, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80650, uint32_t(1)); }); }); set(R6_43933, NM(1268), t80654, SITE(50017)); t80654; });
(void)({ const Value t80655 = now4_43953; set(R6_43933, NM(219), t80655, SITE(50018)); t80655; });
}
Value l_43940 = get(R6_43933, NM(1508), SITE(50019));
(void)({ const double t80656 = 0.0; set(l_43940, NM(82), Value(t80656), SITE(50020)); t80656; });
for (Walk t80657(get(T6_43923, NM(117), SITE(50021))); t80657.next();) { Value o_43956 = t80657.now();
{
if (truthy(get(o_43956, NM(780), SITE(50022)))) {
continue;
}
double d_43957 = (({ double t80658 = (num(s2_43920) - num(get(o_43956, NM(103), SITE(50023)))); (t80658 - (num(get(o_43956, NM(85), SITE(50024))) / 2.0)); }) + 0.8);
if (((d_43957 < 1.6) || (d_43957 > G.SEEN6_4918))) {
continue;
}
(void)({ const Value t80659 = l_43940; ({ const Value t80660[] = {made(SHAPE(789), {Value(d_43957), Value((z_43931 - num(({ const Value t80661 = w_43922; ({ const Value t80662[] = {get(o_43956, NM(103), SITE(50025)), get(o_43956, NM(81), SITE(50026)), get(o_43956, NM(370), SITE(50027))}; invoke(t80661, NM(493), SITE(50028), t80662, uint32_t(3)); }); })))), ({ const Value t80663[] = {o_43956}; call(G.tall_4920, undefined, t80663, uint32_t(1)); }), (truthy(({ const Value t80665[] = {o_43956}; call(G.slim3_4921, undefined, t80665, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80664[] = {o_43956}; call(G.halfOf_1700, undefined, t80664, uint32_t(1)); })), ({ const Value t80666 = L5_43932; ({ const Value t80667[] = {({ const Value t80668[] = {({ const Value t80672 = ({ Value t80670; t80670 = ({ const Value t80671 = get(o_43956, NM(1223), SITE(50029)); if (t80671.none()) goto L80669; get(t80671, NM(186), SITE(50030)); }); L80669: t80670; }); truthy(t80672) ? t80672 : get(o_43956, NM(193), SITE(50031)); })}; call(G.hex10_4919, undefined, t80668, uint32_t(1)); })}; invoke(t80666, NM(193), SITE(50032), t80667, uint32_t(1)); }); }), Value(less(get(o_43956, NM(370), SITE(50033)), Value(0.0), 1)), ({ const Value t80673 = get(o_43956, NM(392), SITE(50034)); truthy(t80673) ? t80673 : Value(0.0); }), ({ const Value t80674[] = {o_43956}; call(G.slim3_4921, undefined, t80674, uint32_t(1)); }), (truthy(({ const Value t80677 = ({ const Value t80676 = get(o_43956, NM(653), SITE(50036)); !truthy(t80676) ? t80676 : Value(({ Value t80675 = get(o_43956, NM(1986), SITE(50037)); !equal(t80675, ({ 0.0; undefined; })); })); }); !truthy(t80677) ? t80677 : Value((Jmod((num(get(o_43956, NM(1986), SITE(50038))) * 1.5), 1.0) < 0.5)); })) ? get(o_43956, NM(653), SITE(50035)) : Value(0.0))})}; invoke(t80659, NM(2), SITE(50039), t80660, uint32_t(1)); }); });
}
}
Value u_43941 = get(R6_43933, NM(899), SITE(50040));
(void)({ const double t80678 = 0.0; set(u_43941, NM(82), Value(t80678), SITE(50041)); t80678; });
for (Walk t80679(get(({ const Value t80680[] = {w_43922}; call(G.dustOf_2526, undefined, t80680, uint32_t(1)); }), NM(117), SITE(50042))); t80679.next();) { Value p_43958 = t80679.now();
if ((equal(get(p_43958, NM(83), SITE(50043)), TX(2766)) && less(get(p_43958, NM(61), SITE(50044)), Value(0.4), 1))) {
{
double d_43959 = (num(s2_43920) - num(get(p_43958, NM(477), SITE(50045))));
if (((d_43959 > 3.0) && (d_43959 < 60.0))) {
(void)({ const Value t80681 = u_43941; ({ const Value t80682[] = {made(SHAPE(790), {Value(d_43959), Value((z_43931 - num(get(p_43958, NM(493), SITE(50046))))), Value(({ Value t80683 = get(p_43958, NM(140), SITE(50047)); Jmax(num(t80683), (num(get(p_43958, NM(61), SITE(50048))) * 0.55)); })), get(p_43958, NM(61), SITE(50049)), get(p_43958, NM(126), SITE(50050)), ({ const Value t80684 = get(p_43958, NM(186), SITE(50051)); truthy(t80684) ? t80684 : get(p_43958, NM(178), SITE(50052)); }), Value(({ Value t80686 = get(p_43958, NM(152), SITE(50053)); (num(t80686) * Jpow((1.0 - ({ Value t80685 = get(p_43958, NM(174), SITE(50054)); (num(t80685) / num(get(p_43958, NM(101), SITE(50055)))); })), 1.2)); }))})}; invoke(t80681, NM(2), SITE(50056), t80682, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_43941, SITE(50057)), Value(16.0), 1)) {
{
(void)({ const Value t80687 = u_43941; ({ const Value t80688[] = {Value(function(w5318, "", 2, {}, 2))}; invoke(t80687, NM(78), SITE(50058), t80688, uint32_t(1)); }); });
(void)({ const double t80689 = 16.0; set(u_43941, NM(82), Value(t80689), SITE(50059)); t80689; });
}
}
(void)({ const Value t80690 = u_43941; ({ const Value t80691[] = {Value(function(w5319, "", 2, {}, 2))}; invoke(t80690, NM(78), SITE(50060), t80691, uint32_t(1)); }); });
(void)({ const Value t80692 = l_43940; ({ const Value t80693[] = {Value(function(w5320, "", 2, {}, 2))}; invoke(t80692, NM(78), SITE(50061), t80693, uint32_t(1)); }); });
if (less(lengthOf(l_43940, SITE(50062)), Value(6.0), 1)) {
(void)({ const Value t80694 = l_43940; ({ const Value t80695[] = {Value(0.0), Value((num(lengthOf(l_43940, SITE(50063))) - 6.0))}; invoke(t80694, NM(526), SITE(50064), t80695, uint32_t(2)); }); });
}
(void)({ const Value t80696 = null; set(R6_43933, NM(1987), t80696, SITE(50065)); t80696; });
for (Walk t80697(({ const Value t80698 = w_43922; ({ const Value t80699[] = {Value((num(s2_43920) - 4.0)), add(s2_43920, Value(4.0)), TX(61)}; invoke(t80698, NM(100), SITE(50066), t80699, uint32_t(3)); }); })); t80697.next();) { Value t2_43966 = t80697.now();
if (((!truthy(get(t2_43966, NM(102), SITE(50067))) && less(s2_43920, get(t2_43966, NM(103), SITE(50068)), 1)) && less(s2_43920, get(t2_43966, NM(101), SITE(50069)), 0))) {
{
Value c2_43967 = ({ const Value t80700[] = {w_43922, t2_43966}; call(G.kitOf3_1017, undefined, t80700, uint32_t(2)); }); Value k_43968 = (({ Value t80701 = element(get(c2_43967, NM(189), SITE(50070)), 0.0); less(t80701, add(element(get(c2_43967, NM(189), SITE(50071)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80710 = made(SHAPE(791), {get(t2_43966, NM(103), SITE(50072)), Value((num(s2_43920) - num(get(t2_43966, NM(103), SITE(50073))))), f5321(listed({Value(44.0), Value(43.0), Value(41.0)}), k_43968), f5321((truthy(get(c2_43967, NM(1223), SITE(50076))) ? ({ const Value t80702 = get(c2_43967, NM(1223), SITE(50074)); ({ const Value t80703[] = {Value(function(w5323, "", 1, {}, 2))}; invoke(t80702, NM(16), SITE(50075), t80703, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_43968), f5321(listed({Value(38.0), Value(37.0), Value(34.0)}), k_43968), (truthy(get(c2_43967, NM(49), SITE(50079))) ? f5321(({ const Value t80704 = get(c2_43967, NM(49), SITE(50077)); ({ const Value t80705[] = {Value(function(w5324, "", 1, {}, 2))}; invoke(t80704, NM(16), SITE(50078), t80705, uint32_t(1)); }); }), k_43968) : null), get(c2_43967, NM(189), SITE(50080)), f5321(listed({Value(58.0), Value(58.0), Value(56.0)}), k_43968), ({ const Value t80706 = L5_43932; ({ const Value t80707[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80706, NM(193), SITE(50081), t80707, uint32_t(1)); }); }), Value(((z_43931 - num(({ const Value t80708[] = {q2_43924}; call(G.nearOf_298, undefined, t80708, uint32_t(1)); }))) + 1.0)), Value(((z_43931 - num(({ const Value t80709[] = {q2_43924}; call(G.farOf_299, undefined, t80709, uint32_t(1)); }))) - 1.0))}); set(R6_43933, NM(1987), t80710, SITE(50082)); t80710; });
}
}
}
(void)({ const Value t80713 = ({ const Value t80711 = L5_43932; ({ const Value t80712[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80711, NM(193), SITE(50083), t80712, uint32_t(1)); }); }); set(R6_43933, NM(228), t80713, SITE(50084)); t80713; });
(void)({ const Value t80716 = ({ const Value t80714 = L5_43932; ({ const Value t80715[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80714, NM(193), SITE(50085), t80715, uint32_t(1)); }); }); set(R6_43933, NM(176), t80716, SITE(50086)); t80716; });
return R6_43933;
}
// function 155644
Value w5397(const Call& c) { (void)c;   const Value k_44561 = c.fn->held_()[0];  Value a2_44562 = c[0]; Value b_44563 = c[1]; 
return Value(({ const double t82057 = ({ Value t82055 = element(a2_44562, k_44561); (num(t82055) - num(element(b_44563, k_44561))); }); truthy(t82057) ? t82057 : ({ Value t82056 = get(a2_44562, NM(2002), SITE(50998)); (num(t82056) - num(get(b_44563, NM(2002), SITE(50999)))); }); }));
}
// theirs 156383
Value f5430(Value net5_44733, Value cars6_44734, Value shape12_44735) { Globals& G = *now_; 
Value i_44736 = get(net5_44733, NM(2027), SITE(51177));
if ((looseEqual(i_44736, null) || !truthy(element(cars6_44734, i_44736)))) {
return null;
}
Value kind3_44737 = ({ const Value t82373[] = {i_44736}; call(shape12_44735, undefined, t82373, uint32_t(1)); }); Value pos_44738 = Value(array()); Value tape2_44739 = ({ const Value t82374[] = {pos_44738, Value(10.0), Value(3.0)}; construct(G.Tape_5172, t82374, uint32_t(3)); }); Value coat3_44740 = ({ const Value t82375[] = {kind3_44737, ({ const Value t82376 = net5_44733; ({ const Value t82377[] = {TX(2590)}; invoke(t82376, NM(2028), SITE(51178), t82377, uint32_t(1)); }); })}; call(G.coatOf_5180, undefined, t82375, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44736, get(net5_44733, NM(2029), SITE(51179)), kind3_44737, coat3_44740, pos_44738, get(net5_44733, NM(732), SITE(51180)), Value(function(w5431, "now", 1, {net5_44733, tape2_44739, kind3_44737, coat3_44740}, 0))});
}
// function 162423
Value w5466(const Call& c) { (void)c;   const Value x_45020 = c.fn->held_()[0];  Value l2_45036 = c[0]; 
return get(({ const Value t82864 = x_45020; ({ const Value t82865[] = {l2_45036}; invoke(t82864, NM(28), SITE(51572), t82865, uint32_t(1)); }); }), NM(29), SITE(51573));
}
// function 164969
Value w5508(const Call& c) { (void)c;   const Value win3_45280 = c.fn->held_()[0];  Value q2_45285 = c[0]; 
return Value((({ Value t83329 = get(q2_45285, NM(91), SITE(52004)); equal(t83329, get(win3_45280, NM(91), SITE(52005))); }) && !truthy(get(q2_45285, NM(1062), SITE(52006)))));
}
// function 170660
Value w5545(const Call& c) { (void)c;   const Value x_45570 = c.fn->held_()[0];  Value y_45571 = c[0]; 
return Value(({ Value t83772 = get(y_45571, NM(116), SITE(52408)); equal(t83772, get(x_45570, NM(116), SITE(52409))); }));
}
// function 170674
Value w5548(const Call& c) { (void)c;   const Value step5_45576 = c.fn->held_()[0];  Value x2_45586 = c[0]; 
return Value(equal(get(x2_45586, NM(80), SITE(52498)), step5_45576));
}
// under13 171061
Value f5585(Value s2_45691, Value c2_45692, Value base11_45693, Box* stamp3_45490, Box* ch2_45497, Box* low9_45509, Box* HANDS3_45479, Box* sec7_45513, Box* par_45514, Box* round53_45511, Box* money2_45510, Box* clamp64_45512) { Globals& G = *now_; 
Value b_45694 = get(c2_45692, NM(717), SITE(52843)); Value x_45695 = f5596(c2_45692); Value q2_45696 = ({ Value t84162 = G.KITS_130; element(t84162, get(b_45694, NM(152), SITE(52844))); }); bool away3_45697 = ({ Value t84164 = get(c2_45692, NM(143), SITE(52845)); less(t84164, ({ const Value t84163[] = {s2_45691}; call(stamp3_45490->v, undefined, t84163, uint32_t(1)); }), 1); }); Value left_45698 = ({ const Value t84165 = get(q2_45696, NM(869), SITE(52846)); ({ const Value t84166[] = {Value(function(w5586, "", 1, {b_45694}, 2))}; invoke(t84165, NM(70), SITE(52847), t84166, uint32_t(1)); }); }); Value r4_45699 = ({ const Value t84167 = x_45695; !truthy(t84167) ? t84167 : f5642(c2_45692, round53_45511, HANDS3_45479); }); Value g_45700 = get(base11_45693, NM(2171), SITE(52848));
(void)({ const Value t84168 = listed({TX(637)}); set(base11_45693, NM(158), t84168, SITE(52849)); t84168; });
if (less(get(get(c2_45692, NM(2133), SITE(52850)), NM(12), SITE(52851)), Value(0.0), 1)) {
(void)({ const Value t84169 = g_45700; ({ const Value t84170[] = {made(SHAPE(848), {(equal(get(get(c2_45692, NM(2133), SITE(52857)), NM(681), SITE(52858)), TX(272)) ? TX(3136) : (truthy(({ const Value t84171 = get(b_45694, NM(400), SITE(52855)); !truthy(t84171) ? t84171 : get(x_45695, NM(400), SITE(52856)); })) ? get(get(x_45695, NM(400), SITE(52852)), NM(91), SITE(52853)) : get(x_45695, NM(91), SITE(52854)))), glue({f5653(get(get(c2_45692, NM(2133), SITE(52859)), NM(12), SITE(52860))), TX(3137), (equal(get(get(c2_45692, NM(2133), SITE(52866)), NM(681), SITE(52867)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84172 = get(b_45694, NM(400), SITE(52864)); !truthy(t84172) ? t84172 : get(x_45695, NM(400), SITE(52865)); })) ? get(get(x_45695, NM(400), SITE(52861)), NM(742), SITE(52862)) : get(x_45695, NM(39), SITE(52863)))}))}), listed({({ const Value t84173[] = {TX(3138), listed({TX(3139), get(c2_45692, NM(80), SITE(52868))}), made(SHAPE(855), {Value(1.0), Value(true)})}; call(ch2_45497->v, undefined, t84173, uint32_t(3)); })})})}; invoke(t84169, NM(2), SITE(52869), t84170, uint32_t(1)); }); });
} else {
if (truthy(x_45695)) {
{
Value off3_45702 = (away3_45697 ? TX(3140) : TX(2));
(void)({ const Value t84174 = g_45700; ({ const Value t84175[] = {made(SHAPE(848), {glue({TX(3141), ({ const Value t84176[] = {get(x_45695, NM(91), SITE(52870))}; call(low9_45509->v, undefined, t84176, uint32_t(1)); })}), get(x_45695, NM(39), SITE(52871)), ({ Arr* t84177 = array(2); spread(t84177, ({ const Value t84178 = f5611(x_45695); ({ const Value t84179[] = {Value(function(w5587, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45497), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45479), 0), c2_45692, x_45695, off3_45702, s2_45691, Value(reinterpret_cast<uint64_t>(round53_45511), 0), Value(reinterpret_cast<uint64_t>(clamp64_45512), 0)}, 2))}; invoke(t84178, NM(16), SITE(52872), t84179, uint32_t(1)); }); })); spread(t84177, (truthy(get(x_45695, NM(400), SITE(52883))) ? listed({({ const Value t84180[] = {get(get(x_45695, NM(400), SITE(52873)), NM(91), SITE(52874)), listed({TX(604), get(c2_45692, NM(80), SITE(52875)), get(x_45695, NM(80), SITE(52876)), TX(3142)}), made(SHAPE(856), {({ const Value t84181 = get(get(x_45695, NM(400), SITE(52877)), NM(743), SITE(52878)); truthy(t84181) ? t84181 : Value(0.0); }), ({ const Value t84182 = get(get(x_45695, NM(400), SITE(52879)), NM(2173), SITE(52880)); truthy(t84182) ? t84182 : Value(0.0); }), get(get(x_45695, NM(400), SITE(52881)), NM(742), SITE(52882)), off3_45702})}; call(ch2_45497->v, undefined, t84180, uint32_t(3)); })}) : Value(array()))); Value{t84177}; })})}; invoke(t84174, NM(2), SITE(52884), t84175, uint32_t(1)); }); });
(void)({ const Value t84183 = g_45700; ({ const Value t84184[] = {made(SHAPE(845), {TX(2), listed({({ const Value t84185[] = {TX(3143), listed({TX(55), get(c2_45692, NM(80), SITE(52885))}), made(SHAPE(853), {get(r4_45699, NM(743), SITE(52886)), glue({TX(3144), get(r4_45699, NM(2177), SITE(52887)), TX(3145)}), off3_45702})}; call(ch2_45497->v, undefined, t84185, uint32_t(3)); }), ({ const Value t84186[] = {TX(3095), listed({TX(3096), get(c2_45692, NM(80), SITE(52888))}), made(SHAPE(854), {Value(1.0), TX(3146), ({ const Value t84187 = off3_45702; truthy(t84187) ? t84187 : (less(lengthOf(f5591(s2_45691), SITE(52889)), Value(1.0), 1) ? TX(3099) : TX(2)); })})}; call(ch2_45497->v, undefined, t84186, uint32_t(3)); })})})}; invoke(t84183, NM(2), SITE(52890), t84184, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84188 = g_45700; ({ const Value t84189[] = {({ Value t84193 = get(b_45694, NM(152), SITE(52891)); Value t84194 = get(b_45694, NM(1072), SITE(52892)); Value t84195 = ({ Value t84191; t84191 = ({ const Value t84192 = x_45695; if (t84192.none()) goto L84190; get(t84192, NM(80), SITE(52893)); }); L84190: t84191; }); f5654(t84193, t84194, t84195, get(b_45694, NM(400), SITE(52894)), money2_45510); })}; invoke(t84188, NM(2), SITE(52895), t84189, uint32_t(1)); }); });
return ({ Obj* t84196 = object(4); copyInto(t84196, base11_45693); t84196->put(NM(107), TX(3147)); t84196->put(NM(1997), listed({listed({TX(3148), glue({lengthOf(get(b_45694, NM(1072), SITE(52896)), SITE(52897)), TX(2937), lengthOf(get(q2_45696, NM(869), SITE(52898)), SITE(52899))})}), listed({TX(3123), glue({({ const Value t84197[] = {({ const Value t84198[] = {({ Value t84199 = get(b_45694, NM(152), SITE(52900)); f5600(t84199, get(b_45694, NM(400), SITE(52901))); })}; call(par_45514->v, undefined, t84198, uint32_t(1)); })}; call(sec7_45513->v, undefined, t84197, uint32_t(1)); }), TX(2837)})})})); t84196->put(NM(39), (away3_45697 ? TX(3149) : (less(lengthOf(left_45698, SITE(52904)), Value(1.0), 1) ? glue({lengthOf(left_45698, SITE(52902)), TX(3150), f5653(({ const Value t84200 = left_45698; ({ const Value t84201[] = {Value(function(w5588, "", 2, {}, 2)), Value(0.0)}; invoke(t84200, NM(132), SITE(52903), t84201, uint32_t(2)); }); })), TX(3151)}) : TX(3152)))); Value{t84196}; });
}
// function 170844
Value w5634(const Call& c) { (void)c;     Value x2_45828 = c[0]; 
return get(x2_45828, NM(798), SITE(53217));
}
// function 173085
Value w5799(const Call& c) { (void)c;   const Value id2_46391 = c.fn->held_()[0];  Value g_46392 = c[0]; 
return Value(equal(get(g_46392, NM(1913), SITE(54508)), id2_46391));
}
// grudgeOffers 173347
Value f5838(Value s2_46514) { Globals& G = *now_; 
Value car3_46515 = element(({ const Value t86409 = ({ const Value t86407 = get(s2_46514, NM(1508), SITE(54917)); ({ const Value t86408[] = {Value(function(w5839, "", 1, {s2_46514}, 2))}; invoke(t86407, NM(70), SITE(54918), t86408, uint32_t(1)); }); }); ({ const Value t86410[] = {Value(function(w5840, "", 2, {}, 2))}; invoke(t86409, NM(78), SITE(54919), t86410, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46515)) {
return Value(array());
}
Value now4_46516 = ({ const Value t86411[] = {s2_46514}; call(G.stamp2_5823, undefined, t86411, uint32_t(1)); }); Value out10_46517 = Value(array());
for (Walk t86412(({ const Value t86413[] = {s2_46514, ({ const Value t86414 = global(NM(50), SITE(54920)); ({ const Value t86415[] = {G.RIVALS_5773}; invoke(t86414, NM(112), SITE(54921), t86415, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86413, uint32_t(2)); })); t86412.next();) { Value id_46521 = t86412.now();
{
Value r4_46522 = element(G.RIVALS_5773, id_46521); Value m3_46523 = element(get(s2_46514, NM(2166), SITE(54922)), id_46521);
if ((((less(lengthOf(out10_46517, SITE(54923)), Value(2.0), 3) || less(get(m3_46523, NM(143), SITE(54924)), now4_46516, 1)) || less(get(m3_46523, NM(2233), SITE(54925)), Value(50.0), 0)) || less(get(m3_46523, NM(2284), SITE(54926)), now4_46516, 1))) {
continue;
}
double theirs2_46524 = ({ Value t86417 = element(get(({ Value t86416 = G.T5_5725; element(t86416, get(r4_46522, NM(495), SITE(54927))); }), NM(2021), SITE(54928)), 0.0); (num(t86417) * num(get(r4_46522, NM(442), SITE(54929)))); }); double mine7_46525 = f5772(car3_46515, Value(0.0), undefined); double gap3_46526 = (theirs2_46524 - mine7_46525);
if (((std::fabs(gap3_46526) > 1.6) && ({ Value t86418 = get(r4_46522, NM(495), SITE(54930)); !equal(t86418, get(car3_46515, NM(495), SITE(54931))); }))) {
continue;
}
if (!truthy(({ const Value t86419[] = {s2_46514, Value(({ double t86422 = ({ double t86420 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46523, NM(2282), SITE(54932)))))); (t86420 + (num(get(s2_46514, NM(91), SITE(54933))) / 500.0)); }); (t86422 + (((num(now4_46516) - num(({ const Value t86421 = get(get(s2_46514, NM(2143), SITE(54934)), NM(446), SITE(54935)); truthy(t86421) ? t86421 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5716, undefined, t86419, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86423 = out10_46517; ({ const Value t86424[] = {f5837(s2_46514, id_46521, car3_46515)}; invoke(t86423, NM(2), SITE(54936), t86424, uint32_t(1)); }); });
}
}
return out10_46517;
}
// function 174615
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46664 = c.fn->held_()[0]; const Value s2_46659 = c.fn->held_()[1];  Value id_46688 = c[0]; 
return ({ const Value t87064 = ({ const Value t87060 = get(q2_46664, NM(1508), SITE(55530)); ({ const Value t87061[] = {get(element(G.RIVALS_5773, id_46688), NM(495), SITE(55531))}; invoke(t87060, NM(443), SITE(55532), t87061, uint32_t(1)); }); }); !truthy(t87064) ? t87064 : Value(({ Value t87063 = get(element(get(s2_46659, NM(2166), SITE(55533)), id_46688), NM(143), SITE(55534)); less(t87063, ({ const Value t87062[] = {s2_46659}; call(G.stamp2_5823, undefined, t87062, uint32_t(1)); }), 2); })); });
}
// memory 175006
Value f5918(Value s2_46831, Value id_46832, Value won_46833, Value car3_46834, Value e_46835) { Globals& G = *now_; 
Value m3_46836 = element(get(s2_46831, NM(2166), SITE(56212)), id_46832);
if (truthy(won_46833)) {
{
({ const Value t87655 = m3_46836; const Value t87657 = get(t87655, NM(117), SITE(56213)); const double t87658 = (num(t87657) + 1.0); set(t87655, NM(117), Value(t87658), SITE(56214)); t87658; });
(void)({ const Value t87659 = (less(get(m3_46836, NM(617), SITE(56216)), Value(0.0), 1) ? add(get(m3_46836, NM(617), SITE(56215)), Value(1.0)) : Value(1.0)); set(m3_46836, NM(617), t87659, SITE(56217)); t87659; });
(void)({ const double t87660 = Jmin(5.0, num(add(get(m3_46836, NM(2282), SITE(56218)), Value(1.0)))); set(m3_46836, NM(2282), Value(t87660), SITE(56219)); t87660; });
}
} else {
{
({ const Value t87661 = m3_46836; const Value t87663 = get(t87661, NM(4), SITE(56220)); const double t87664 = (num(t87663) + 1.0); set(t87661, NM(4), Value(t87664), SITE(56221)); t87664; });
(void)({ const double t87665 = (less(get(m3_46836, NM(617), SITE(56223)), Value(0.0), 0) ? (num(get(m3_46836, NM(617), SITE(56222))) - 1.0) : (-1.0)); set(m3_46836, NM(617), Value(t87665), SITE(56224)); t87665; });
(void)({ const double t87667 = Jmax(0.0, ({ Value t87666 = get(m3_46836, NM(2282), SITE(56225)); (num(t87666) - (less(get(m3_46836, NM(617), SITE(56226)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_46836, NM(2282), Value(t87667), SITE(56227)); t87667; });
}
}
if (truthy(({ const Value t87669 = ({ const Value t87668 = get(get(e_46835, NM(2196), SITE(56228)), NM(2090), SITE(56229)); !truthy(t87668) ? t87668 : Value(!truthy(get(e_46835, NM(2034), SITE(56230)))); }); !truthy(t87669) ? t87669 : element(G.RIVALS_5773, id_46832); }))) {
(void)({ const Value t87676 = ({ const Value t87670[] = {Value(({ double t87675 = ({ Value t87672 = get(get(e_46835, NM(2196), SITE(56231)), NM(2090), SITE(56232)); (num(t87672) * num(element(get(({ Value t87671 = G.T5_5725; element(t87671, get(element(G.RIVALS_5773, id_46832), NM(495), SITE(56233))); }), NM(2021), SITE(56234)), 0.0))); }); (t87675 / num(({ Value t87674 = get(({ Value t87673 = G.T5_5725; element(t87673, get(element(G.RIVALS_5773, id_46832), NM(495), SITE(56235))); }), NM(2021), SITE(56236)); element(t87674, get(e_46835, NM(1450), SITE(56237))); }))); }))}; call(G.r2_5706, undefined, t87670, uint32_t(1)); }); set(m3_46836, NM(446), t87676, SITE(56238)); t87676; });
}
Value t_46837 = get(({ const Value t87677 = get(e_46835, NM(2089), SITE(56239)); ({ const Value t87678[] = {Value((-1.0))}; invoke(t87677, NM(81), SITE(56240), t87678, uint32_t(1)); }); }), NM(2090), SITE(56241));
if (truthy(({ const Value t87679 = t_46837; !truthy(t87679) ? t87679 : Value(equal(get(e_46835, NM(1450), SITE(56242)), Value(0.0))); }))) {
(void)({ Value t87687 = get(s2_46831, NM(610), SITE(56249)); Value t87688 = get(car3_46834, NM(495), SITE(56250)); ({ const double t87686 = ({ Value t87685 = ({ const Value t87681 = ({ Value t87680 = get(s2_46831, NM(610), SITE(56243)); element(t87680, get(car3_46834, NM(495), SITE(56244))); }); !t87681.none() ? t87681 : Value(99.0); }); Jmin(num(t87685), ({ double t87684 = (num(t_46837) / num(element(get(({ Value t87682 = G.T5_5725; element(t87682, get(car3_46834, NM(495), SITE(56245))); }), NM(2021), SITE(56246)), 0.0))); (t87684 * num(element(get(({ Value t87683 = G.T5_5725; element(t87683, get(car3_46834, NM(495), SITE(56247))); }), NM(2021), SITE(56248)), 2.0))); })); }); put(t87687, t87688, Value(t87686)); t87686; }); });
}
return undefined;
}
// function 175142
Value w5925(const Call& c) { (void)c;     Value x_46872 = c[0]; 
return get(x_46872, NM(2090), SITE(56566));
}
// story 175221
Value f5934(Value s2_46895, Value e_46896, Value car3_46897, Value got_46898) { Globals& G = *now_; 
Value beat3_46899 = ({ const Value t88012 = ({ const Value t88010 = get(e_46896, NM(1039), SITE(56593)); ({ const Value t88011[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88010, NM(70), SITE(56594), t88011, uint32_t(1)); }); }); ({ const Value t88013[] = {Value(function(w5936, "", 1, {s2_46895}, 2))}; invoke(t88012, NM(16), SITE(56595), t88013, uint32_t(1)); }); }); Value who3_46900 = (truthy(lengthOf(beat3_46899, SITE(56601))) ? glue({TX(3816), (less(lengthOf(beat3_46899, SITE(56600)), Value(2.0), 1) ? ({ Value t88020 = add(({ const Value t88016 = ({ const Value t88014 = beat3_46899; ({ const Value t88015[] = {Value(0.0), Value((-1.0))}; invoke(t88014, NM(74), SITE(56596), t88015, uint32_t(2)); }); }); ({ const Value t88017[] = {TX(2834)}; invoke(t88016, NM(17), SITE(56597), t88017, uint32_t(1)); }); }), TX(3817)); add(t88020, ({ const Value t88018 = beat3_46899; ({ const Value t88019[] = {Value((-1.0))}; invoke(t88018, NM(81), SITE(56598), t88019, uint32_t(1)); }); })); }) : ({ const Value t88021 = beat3_46899; ({ const Value t88022[] = {TX(3817)}; invoke(t88021, NM(17), SITE(56599), t88022, uint32_t(1)); }); }))}) : TX(2)); Value o_46901 = get(e_46896, NM(1312), SITE(56602)); Value opp_46902 = ({ const Value t88024 = get(e_46896, NM(2333), SITE(56603)); !truthy(t88024) ? t88024 : ({ const Value t88023[] = {s2_46895, get(e_46896, NM(2333), SITE(56604))}; call(G.nameOf2_5829, undefined, t88023, uint32_t(2)); }); }); Value t_46903 = ({ const Value t88027 = ({ const Value t88025 = get(e_46896, NM(2089), SITE(56605)); ({ const Value t88026[] = {Value((-1.0))}; invoke(t88025, NM(81), SITE(56606), t88026, uint32_t(1)); }); }); truthy(t88027) ? t88027 : Value(object()); }); Value whose2_46904 = (truthy(get(e_46896, NM(87), SITE(56616))) ? glue({TX(3787), get(({ Value t88028 = G.RIVALS_5773; element(t88028, get(e_46896, NM(1163), SITE(56607))); }), NM(126), SITE(56608)), TX(3409), ({ const Value t88029[] = {get(car3_46897, NM(495), SITE(56609))}; call(G.carName_5726, undefined, t88029, uint32_t(1)); })}) : (truthy(get(car3_46897, NM(2167), SITE(56615))) ? glue({TX(3818), ({ const Value t88030[] = {get(car3_46897, NM(495), SITE(56610))}; call(G.carName_5726, undefined, t88030, uint32_t(1)); })}) : (({ Value t88033 = get(get(s2_46895, NM(2143), SITE(56612)), NM(2379), SITE(56613)); !equal(t88033, get(car3_46897, NM(80), SITE(56614))); }) ? glue({TX(3787), ({ const Value t88031[] = {get(car3_46897, NM(495), SITE(56611)), ({ const Value t88032[] = {e_46896, car3_46897}; call(G.foreign_5732, undefined, t88032, uint32_t(2)); })}; call(G.the_5730, undefined, t88031, uint32_t(2)); })}) : TX(2)))); Value title_46905 = add((equal(get(e_46896, NM(83), SITE(56627)), TX(981)) ? glue({get(({ Value t88034 = G.CLASSES_5756; element(t88034, get(e_46896, NM(2295), SITE(56617))); }), NM(91), SITE(56618)), TX(3819), Value((num(get(s2_46895, NM(2121), SITE(56619))) / 2.0))}) : (equal(get(e_46896, NM(83), SITE(56626)), TX(3580)) ? get(e_46896, NM(91), SITE(56620)) : (equal(get(e_46896, NM(83), SITE(56625)), TX(3356)) ? get(e_46896, NM(91), SITE(56621)) : glue({TX(3568), ({ const Value t88036 = get(({ Value t88035 = G.GROUPS2_5758; element(t88035, get(e_46896, NM(2328), SITE(56622))); }), NM(91), SITE(56623)); invoke(t88036, NM(2193), SITE(56624), nullptr, uint32_t(0)); })})))), whose2_46904);
if (!truthy(get(car3_46897, NM(2167), SITE(56628)))) {
(void)({ Value t88038 = get(s2_46895, NM(2143), SITE(56630)); ({ const Value t88037 = get(car3_46897, NM(80), SITE(56629)); set(t88038, NM(2379), t88037, SITE(56631)); t88037; }); });
}
Value first4_46906 = (truthy(get(e_46896, NM(2349), SITE(56633))) ? glue({TX(3820), get(e_46896, NM(2349), SITE(56632)), TX(3821), ({ const Value t88039[] = {who3_46900}; call(G.low6_5784, undefined, t88039, uint32_t(1)); })}) : who3_46900);
Value m3_46907 = (truthy(({ const Value t88041[] = {get(e_46896, NM(2333), SITE(56636))}; call(G.isRival_5827, undefined, t88041, uint32_t(1)); })) ? ({ Value t88040 = get(s2_46895, NM(2166), SITE(56634)); element(t88040, get(e_46896, NM(2333), SITE(56635))); }) : null); Value bent2_46908 = (truthy(({ Value t88047; t88047 = ({ const Value t88048 = get(e_46896, NM(2195), SITE(56640)); if (t88048.none()) goto L88046; get(t88048, NM(203), SITE(56641)); }); L88046: t88047; })) ? (truthy(get(e_46896, NM(1135), SITE(56639))) ? glue({TX(3822), ({ const Value t88042[] = {get(car3_46897, NM(495), SITE(56637)), ({ const Value t88043[] = {e_46896, car3_46897}; call(G.foreign_5732, undefined, t88043, uint32_t(2)); })}; call(G.The_5731, undefined, t88042, uint32_t(2)); }), TX(3823)}) : glue({TX(3824), ({ const Value t88044[] = {get(car3_46897, NM(495), SITE(56638)), ({ const Value t88045[] = {e_46896, car3_46897}; call(G.foreign_5732, undefined, t88045, uint32_t(2)); })}; call(G.The_5731, undefined, t88044, uint32_t(2)); }), TX(3825)})) : TX(2)); Value again4_46909 = (truthy(({ const Value t88054 = ({ const Value t88053 = m3_46907; !truthy(t88053) ? t88053 : Value(!truthy(get(e_46896, NM(2251), SITE(56644)))); }); !truthy(t88054) ? t88054 : Value(less(get(m3_46907, NM(617), SITE(56645)), Value((-3.0)), 2)); })) ? glue({TX(3826), ({ const Value t88050 = ({ Value t88049 = G.WORD2_5938; element(t88049, (-num(get(m3_46907, NM(617), SITE(56642))))); }); truthy(t88050) ? t88050 : TX(3827); }), TX(3828), ({ const Value t88051[] = {({ Value t88052 = G.RIVALS_5773; element(t88052, get(e_46896, NM(2333), SITE(56643))); })}; call(G.him_5780, undefined, t88051, uint32_t(1)); }), TX(2883)}) : TX(2));
if (truthy(get(e_46896, NM(2251), SITE(56646)))) {
{
Value end3_46916 = ({ const Value t88055[] = {s2_46895, TX(264), listed({TX(3829), TX(3830), TX(3831), TX(3832)})}; call(G.say3_5718, undefined, t88055, uint32_t(3)); }); Value last4_46917 = ({ const Value t88056[] = {s2_46895, TX(3833), listed({({ const Value t88057[] = {get(car3_46897, NM(495), SITE(56647)), TX(3834), TX(3835)}; call(G.by2_5737, undefined, t88057, uint32_t(3)); }), TX(3836), TX(3837), TX(3838), TX(3839)})}; call(G.say3_5718, undefined, t88056, uint32_t(3)); });
return glue({title_46905, TX(3038), first4_46906, TX(3038), (truthy(bent2_46908) ? TX(3829) : end3_46916), TX(67), ({ const Value t88058[] = {got_46898}; call(G.money_5709, undefined, t88058, uint32_t(1)); }), (truthy(get(e_46896, NM(87), SITE(56648))) ? TX(3840) : TX(2)), TX(3038), ({ const Value t88059 = bent2_46908; truthy(t88059) ? t88059 : last4_46917; })});
}
}
Value end2_46910 = (!truthy(o_46901) ? (truthy(get(e_46896, NM(2375), SITE(56655))) ? TX(3841) : (truthy(get(e_46896, NM(2147), SITE(56654))) ? (truthy(get(e_46896, NM(1563), SITE(56653))) ? glue({TX(3842), ({ const Value t88060[] = {get(car3_46897, NM(495), SITE(56649))}; call(G.ride5_5735, undefined, t88060, uint32_t(1)); }), TX(3843)}) : (truthy(({ const Value t88063 = get(e_46896, NM(2238), SITE(56651)); ({ const Value t88064[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88063, NM(73), SITE(56652), t88064, uint32_t(1)); }); })) ? TX(3844) : glue({({ const Value t88061[] = {get(car3_46897, NM(495), SITE(56650)), ({ const Value t88062[] = {e_46896, car3_46897}; call(G.foreign_5732, undefined, t88062, uint32_t(2)); })}; call(G.The_5731, undefined, t88061, uint32_t(2)); }), TX(3845)}))) : TX(2))) : (truthy(get(o_46901, NM(154), SITE(56671))) ? (truthy(get(e_46896, NM(2195), SITE(56658))) ? TX(3846) : (truthy(({ const Value t88065 = get(e_46896, NM(2147), SITE(56656)); truthy(t88065) ? t88065 : Value(equal(get(e_46896, NM(1912), SITE(56657)), TX(2895))); })) ? TX(3847) : TX(3848))) : ({ Value t88077 = made(SHAPE(970), {glue({TX(3849), opp_46902, TX(3850), ({ const Value t88066[] = {get(o_46901, NM(2293), SITE(56659)), Value(3.0)}; call(G.sec5_5711, undefined, t88066, uint32_t(2)); })}), glue({opp_46902, TX(3851)}), glue({({ const Value t88067[] = {get(car3_46897, NM(495), SITE(56660)), ({ const Value t88068[] = {e_46896, car3_46897}; call(G.foreign_5732, undefined, t88068, uint32_t(2)); })}; call(G.the_5730, undefined, t88067, uint32_t(2)); }), TX(3852), opp_46902}), glue({TX(3853), ({ const Value t88069[] = {({ const Value t88070 = get(t_46903, NM(2090), SITE(56661)); !t88070.none() ? t88070 : Value(0.0); })}; call(G.sec5_5711, undefined, t88069, uint32_t(1)); }), TX(3727), ({ const Value t88071[] = {get(t_46903, NM(2291), SITE(56662))}; call(G.an_5712, undefined, t88071, uint32_t(1)); }), TX(3854), opp_46902, TX(3855), ({ const Value t88072[] = {get(o_46901, NM(2293), SITE(56663)), Value(3.0)}; call(G.sec5_5711, undefined, t88072, uint32_t(2)); })}), glue({TX(3856), opp_46902}), (less(get(o_46901, NM(2293), SITE(56669)), Value(0.02), 0) ? glue({TX(3857), opp_46902, TX(3858), ({ const Value t88073[] = {get(o_46901, NM(2293), SITE(56664)), Value(3.0)}; call(G.sec5_5711, undefined, t88073, uint32_t(2)); }), TX(2834), ({ const Value t88074[] = {get(o_46901, NM(2293), SITE(56665)), t_46903, e_46896}; call(G.gapText_5939, undefined, t88074, uint32_t(3)); })}) : (less(get(o_46901, NM(2293), SITE(56668)), Value(0.1), 0) ? glue({TX(3857), opp_46902, TX(3858), ({ const Value t88075[] = {get(o_46901, NM(2293), SITE(56666))}; call(G.sec5_5711, undefined, t88075, uint32_t(1)); })}) : glue({opp_46902, TX(3859), ({ const Value t88076[] = {get(o_46901, NM(2293), SITE(56667))}; call(G.sec5_5711, undefined, t88076, uint32_t(1)); }), TX(3860)})))}); element(t88077, get(o_46901, NM(2292), SITE(56670))); })));
Value wall6_46911 = (truthy(({ const Value t88079 = ({ const Value t88078 = get(e_46896, NM(2195), SITE(56673)); !truthy(t88078) ? t88078 : o_46901; }); !truthy(t88079) ? t88079 : Value(!truthy(get(o_46901, NM(154), SITE(56674)))); })) ? glue({TX(3861), (truthy(get(e_46896, NM(1135), SITE(56672))) ? TX(3862) : TX(2))}) : TX(2)); Value tail4_46912 = (truthy(got_46898) ? glue({TX(67), ({ const Value t88080[] = {got_46898}; call(G.money_5709, undefined, t88080, uint32_t(1)); }), (truthy(get(e_46896, NM(87), SITE(56675))) ? TX(3840) : TX(2)), TX(2883)}) : TX(2));
if (truthy(({ const bool t88081 = !truthy(o_46901); t88081 ? Value(t88081) : get(o_46901, NM(154), SITE(56676)); }))) {
return glue({title_46905, TX(3038), (truthy(first4_46906) ? add(first4_46906, TX(3038)) : TX(2)), end2_46910, tail4_46912});
}
Value after_46913 = ((!truthy(who3_46900) && !truthy(get(e_46896, NM(2349), SITE(56683)))) ? ({ const Value t88082[] = {s2_46895, TX(3020), (equal(get(e_46896, NM(1902), SITE(56682)), TX(637)) ? listed({TX(2), TX(3863), TX(3864)}) : listed({TX(2), (truthy(({ Value t88084; t88084 = ({ const Value t88085 = get(e_46896, NM(602), SITE(56677)); if (t88085.none()) goto L88083; get(t88085, NM(489), SITE(56678)); }); L88083: t88084; })) ? TX(2) : TX(3865)), TX(3866), (equal(get(e_46896, NM(1168), SITE(56681)), Value(4.0)) ? (less(({ const Value t88089 = ({ Value t88087; t88087 = ({ const Value t88088 = get(e_46896, NM(602), SITE(56679)); if (t88088.none()) goto L88086; get(t88088, NM(140), SITE(56680)); }); L88086: t88087; }); !t88089.none() ? t88089 : Value(9.0); }), Value(13.0), 0) ? TX(3867) : TX(3868)) : TX(3869)), TX(2)}))}; call(G.say3_5718, undefined, t88082, uint32_t(3)); }) : TX(2));
return glue({title_46905, TX(3038), (truthy(get(e_46896, NM(2349), SITE(56687))) ? ({ Value t88092 = ({ const Value t88090[] = {s2_46895, TX(3870), listed({glue({TX(3871), get(e_46896, NM(2349), SITE(56684)), TX(3872)}), glue({get(e_46896, NM(2349), SITE(56685)), TX(3873)}), glue({TX(3820), get(e_46896, NM(2349), SITE(56686)), TX(3874)})})}; call(G.say3_5718, undefined, t88090, uint32_t(3)); }); add(t88092, (truthy(who3_46900) ? glue({TX(2834), ({ const Value t88091[] = {who3_46900}; call(G.low6_5784, undefined, t88091, uint32_t(1)); }), TX(3875), end2_46910}) : glue({TX(3876), end2_46910}))); }) : (truthy(who3_46900) ? glue({who3_46900, TX(3875), end2_46910}) : ({ const Value t88093[] = {end2_46910}; call(G.cap3_5783, undefined, t88093, uint32_t(1)); }))), TX(2883), tail4_46912, again4_46909, ({ const Value t88094 = wall6_46911; truthy(t88094) ? t88094 : after_46913; })});
}
// function 175326
Value w5950(const Call& c) { (void)c;     Value x_46951 = c[0]; Value y_46952 = c[1]; 
return Value(({ double t88304 = f5771(y_46952); (t88304 - f5771(x_46951)); }));
}
// today2 175465
Value f5963(Value s2_46980) { Globals& G = *now_; 
Value refs_46981 = ({ const Value t88410[] = {s2_46980}; call(G.refsOf_5961, undefined, t88410, uint32_t(1)); }); Value car3_46982 = ({ const Value t88417 = ({ const Value t88416 = ({ const Value t88415 = get(s2_46980, NM(2088), SITE(56974)); truthy(t88415) ? t88415 : element(({ const Value t88413 = ({ const Value t88411 = get(s2_46980, NM(1508), SITE(56975)); ({ const Value t88412[] = {Value(function(w5964, "", 1, {s2_46980}, 2))}; invoke(t88411, NM(70), SITE(56976), t88412, uint32_t(1)); }); }); ({ const Value t88414[] = {Value(function(w5965, "", 2, {}, 2))}; invoke(t88413, NM(78), SITE(56977), t88414, uint32_t(1)); }); }), 0.0); }); truthy(t88416) ? t88416 : element(get(s2_46980, NM(1508), SITE(56978)), 0.0); }); truthy(t88417) ? t88417 : null; }); Value days_46983 = Value(array()); Value asks_46984 = Value(array());
Value rows6_46985 = ({ const Value t88424 = ({ const Value t88422 = ({ const Value t88420 = ({ const Value t88418 = f5866(s2_46980); ({ const Value t88419[] = {Value(function(w5966, "", 1, {s2_46980}, 2))}; invoke(t88418, NM(16), SITE(56979), t88419, uint32_t(1)); }); }); ({ const Value t88421[] = {global(NM(332), SITE(56980))}; invoke(t88420, NM(70), SITE(56981), t88421, uint32_t(1)); }); }); ({ const Value t88423[] = {Value(function(w5967, "", 1, {refs_46981, s2_46980}, 2))}; invoke(t88422, NM(16), SITE(56982), t88423, uint32_t(1)); }); }); ({ const Value t88425[] = {Value(function(w5976, "", 2, {}, 2))}; invoke(t88424, NM(78), SITE(56983), t88425, uint32_t(1)); }); });
for (Walk t88426(listed({TX(3236), TX(3235)})); t88426.next();) { Value day17_47017 = t88426.now();
{
Value l2_47018 = ({ const Value t88427 = rows6_46985; ({ const Value t88428[] = {Value(function(w5977, "", 1, {day17_47017}, 2))}; invoke(t88427, NM(70), SITE(56984), t88428, uint32_t(1)); }); }); Value row9_47019 = Value(function(w5978, "row9", 1, {s2_46980}, 2)); Value can5_47020 = ({ const Value t88429 = l2_47018; ({ const Value t88430[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88429, NM(70), SITE(56985), t88430, uint32_t(1)); }); });
(void)({ const Value t88431 = days_46983; ({ const Value t88432[] = {made(SHAPE(978), {day17_47017, (equal(day17_47017, TX(3236)) ? ({ const Value t88433 = get(s2_46980, NM(2269), SITE(56986)); truthy(t88433) ? t88433 : get(s2_46980, NM(2270), SITE(56987)); }) : get(s2_46980, NM(2270), SITE(56988))), (truthy(element(can5_47020, 0.0)) ? f5978(element(can5_47020, 0.0), s2_46980) : null), ({ const Value t88436 = (truthy(element(can5_47020, 0.0)) ? ({ const Value t88434 = l2_47018; ({ const Value t88435[] = {Value(function(w5980, "", 1, {can5_47020}, 2))}; invoke(t88434, NM(70), SITE(56989), t88435, uint32_t(1)); }); }) : l2_47018); ({ const Value t88437[] = {row9_47019}; invoke(t88436, NM(16), SITE(56990), t88437, uint32_t(1)); }); }), (!truthy(lengthOf(refs_46981, SITE(56994))) ? TX(3934) : (truthy(({ Value t88442; t88442 = ({ const Value t88443 = element(l2_47018, 0.0); if (t88443.none()) goto L88441; get(t88443, NM(442), SITE(56993)); }); L88441: t88442; })) ? ({ const Value t88439 = ({ const Value t88438[] = {get(element(l2_47018, 0.0), NM(442), SITE(56991))}; call(G.low6_5784, undefined, t88438, uint32_t(1)); }); ({ const Value t88440[] = {regex(TX(3935), ""), TX(2)}; invoke(t88439, NM(1654), SITE(56992), t88440, uint32_t(2)); }); }) : TX(3936)))})}; invoke(t88431, NM(2), SITE(56995), t88432, uint32_t(1)); }); });
}
}
if (truthy(get(s2_46980, NM(244), SITE(56996)))) {
(void)({ const Value t88444 = asks_46984; ({ const Value t88445[] = {made(SHAPE(979), {TX(1320), get(get(s2_46980, NM(244), SITE(56997)), NM(107), SITE(56998)), get(get(s2_46980, NM(244), SITE(56999)), NM(39), SITE(57000)), get(element(get(({ const Value t88446 = G.V4_5974; ({ const Value t88447[] = {s2_46980}; invoke(t88446, NM(2121), SITE(57001), t88447, uint32_t(1)); }); }), NM(2171), SITE(57002)), 0.0), NM(2168), SITE(57003))})}; invoke(t88444, NM(2), SITE(57004), t88445, uint32_t(1)); }); });
}
if (truthy(({ const Value t88448 = lengthOf(get(s2_46980, NM(2144), SITE(57005)), SITE(57006)); !truthy(t88448) ? t88448 : lengthOf(get(s2_46980, NM(1508), SITE(57007)), SITE(57008)); }))) {
(void)({ const Value t88449 = asks_46984; ({ const Value t88450[] = {({ Obj* t88451 = object(2); t88451->put(NM(83), TX(3937)); copyInto(t88451, ({ const Value t88454 = get(({ const Value t88452 = G.V4_5974; ({ const Value t88453[] = {s2_46980}; invoke(t88452, NM(2121), SITE(57009), t88453, uint32_t(1)); }); }), NM(2171), SITE(57010)); ({ const Value t88455[] = {Value(function(w5981, "", 1, {}, 2))}; invoke(t88454, NM(208), SITE(57011), t88455, uint32_t(1)); }); })); Value{t88451}; })}; invoke(t88449, NM(2), SITE(57012), t88450, uint32_t(1)); }); });
}
Value sat_46986 = element(days_46983, 1.0); bool none2_46987 = (!truthy(lengthOf(get(s2_46980, NM(1508), SITE(57013)), SITE(57014))) && !truthy(get(s2_46980, NM(2088), SITE(57015)))); Value l_46988 = f5848(s2_46980); Value lines7_46989 = ({ const Value t88458 = ({ Arr* t88456 = array(2); t88456->push((truthy(lengthOf(get(l_46988, NM(2325), SITE(57020)), SITE(57021))) ? glue({lengthOf(get(l_46988, NM(2325), SITE(57016)), SITE(57017)), TX(3222), (less(lengthOf(get(l_46988, NM(2325), SITE(57018)), SITE(57019)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3938)}) : TX(2))); spread(t88456, ({ const Value t88457[] = {s2_46980}; call(G.weekText_5909, undefined, t88457, uint32_t(1)); })); Value{t88456}; }); ({ const Value t88459[] = {global(NM(332), SITE(57022))}; invoke(t88458, NM(70), SITE(57023), t88459, uint32_t(1)); }); }); Value rest5_46990 = (less(lengthOf(lines7_46989, SITE(57025)), Value(2.0), 1) ? listed({element(lines7_46989, 0.0), glue({({ const Value t88460[] = {({ const Value t88461[] = {({ const Value t88463 = ({ const Value t88462[] = {s2_46980}; call(G.weekSum_5908, undefined, t88462, uint32_t(1)); }); ({ const Value t88464[] = {Value(function(w5982, "", 1, {}, 2))}; invoke(t88463, NM(16), SITE(57024), t88464, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t88461, uint32_t(1)); })}; call(G.plus_5788, undefined, t88460, uint32_t(1)); }), TX(3939)})}) : lines7_46989); Value next3_46991 = ({ const Value t88465[] = {(({ Value t88466 = get(s2_46980, NM(2121), SITE(57026)); less(t88466, Value(G.WEEKS_5703), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t88467 = object(2); t88467->put(NM(461), ({ const Value t88468 = rest5_46990; ({ const Value t88469[] = {TX(2063)}; invoke(t88468, NM(17), SITE(57027), t88469, uint32_t(1)); }); })); copyInto(t88467, ({ const Value t88470[] = {({ const Value t88471[] = {({ const Value t88473 = ({ const Value t88472[] = {s2_46980}; call(G.weekSum_5908, undefined, t88472, uint32_t(1)); }); ({ const Value t88474[] = {Value(function(w5983, "", 1, {}, 2))}; invoke(t88473, NM(16), SITE(57028), t88474, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t88471, uint32_t(1)); })}; call(G.net4_5910, undefined, t88470, uint32_t(1)); })); Value{t88467}; })}; call(G.ch_5966, undefined, t88465, uint32_t(3)); });
Value lost2_46992 = ({ const Value t88480 = get(sat_46986, NM(2071), SITE(57029)); !truthy(t88480) ? t88480 : ({ Value t88476; t88476 = ({ const Value t88479 = ({ const Value t88477 = rows6_46985; ({ const Value t88478[] = {Value(function(w5984, "", 1, {sat_46986}, 2))}; invoke(t88477, NM(208), SITE(57030), t88478, uint32_t(1)); }); }); if (t88479.none()) goto L88475; get(t88479, NM(2384), SITE(57031)); }); L88475: t88476; }); });
Value main_46993 = (less(get(s2_46980, NM(2106), SITE(57041)), Value(0.0), 0) ? ({ Obj* t88481 = object(2); copyInto(t88481, ({ const Value t88482[] = {TX(3942), listed({TX(3353)})}; call(G.go_5967, undefined, t88482, uint32_t(2)); })); t88481->put(NM(461), TX(3943)); Value{t88481}; }) : (none2_46987 ? ({ Obj* t88483 = object(2); copyInto(t88483, ({ const Value t88484[] = {TX(3944), listed({TX(3945)})}; call(G.go_5967, undefined, t88484, uint32_t(2)); })); t88483->put(NM(461), glue({lengthOf(get(s2_46980, NM(1310), SITE(57032)), SITE(57033)), TX(3946)})); Value{t88483}; }) : (truthy(({ const Value t88490 = ({ const bool t88489 = !truthy(get(sat_46986, NM(1072), SITE(57039))); !t88489 ? Value(t88489) : get(sat_46986, NM(2071), SITE(57040)); }); !truthy(t88490) ? t88490 : Value(!truthy(lost2_46992)); })) ? ({ Obj* t88485 = object(2); copyInto(t88485, ({ const Value t88486[] = {get(get(sat_46986, NM(2071), SITE(57034)), NM(2169), SITE(57035)), get(get(sat_46986, NM(2071), SITE(57036)), NM(428), SITE(57037))}; call(G.go_5967, undefined, t88486, uint32_t(2)); })); t88485->put(NM(461), (truthy(({ const Value t88487 = rows6_46985; ({ const Value t88488[] = {Value(function(w5985, "", 1, {}, 2))}; invoke(t88487, NM(73), SITE(57038), t88488, uint32_t(1)); }); })) ? TX(3947) : TX(3235))); Value{t88485}; }) : next3_46991)));
Value best2_46994 = ({ const Value t88491[] = {s2_46980}; call(G.place6_5952, undefined, t88491, uint32_t(1)); }); Value work2_46995 = ({ const Value t88498 = ({ const Value t88496 = get(({ const Value t88494 = get(({ const Value t88492 = G.V4_5974; ({ const Value t88493[] = {s2_46980}; invoke(t88492, NM(2121), SITE(57042), t88493, uint32_t(1)); }); }), NM(2171), SITE(57043)); ({ const Value t88495[] = {Value(function(w5986, "", 1, {}, 2))}; invoke(t88494, NM(208), SITE(57044), t88495, uint32_t(1)); }); }), NM(2168), SITE(57045)); ({ const Value t88497[] = {Value(function(w5987, "", 1, {}, 2))}; invoke(t88496, NM(70), SITE(57046), t88497, uint32_t(1)); }); }); ({ const Value t88499[] = {Value(function(w5988, "", 1, {s2_46980}, 2))}; invoke(t88498, NM(16), SITE(57047), t88499, uint32_t(1)); }); });
Value id_46996 = ({ const Value t88500 = G.TALE_5978; ({ const Value t88501[] = {s2_46980}; invoke(t88500, NM(2201), SITE(57048), t88501, uint32_t(1)); }); }); Value tale3_46997 = ({ const Value t88505 = id_46996; !truthy(t88505) ? t88505 : ({ Obj* t88502 = object(3); copyInto(t88502, ({ const Value t88503 = G.TALE_5978; ({ const Value t88504[] = {s2_46980, id_46996}; invoke(t88503, NM(39), SITE(57049), t88504, uint32_t(2)); }); })); t88502->put(NM(2162), Value(equal(get(get(s2_46980, NM(2197), SITE(57050)), NM(2162), SITE(57051)), id_46996))); t88502->put(NM(2121), get(s2_46980, NM(2121), SITE(57052))); Value{t88502}; }); });
return made(SHAPE(980), {({ const Value t88506 = G.WAY6_5976; ({ const Value t88507[] = {s2_46980}; invoke(t88506, NM(1820), SITE(57053), t88507, uint32_t(1)); }); }), tale3_46997, ({ const Value t88508 = G.TALE_5978; ({ const Value t88509[] = {s2_46980}; invoke(t88508, NM(2116), SITE(57054), t88509, uint32_t(1)); }); }), car3_46982, (!truthy(car3_46982) ? TX(2) : (equal(get(s2_46980, NM(2088), SITE(57065)), car3_46982) ? TX(3948) : (({ Value t88522 = get(car3_46982, NM(143), SITE(57064)); less(t88522, ({ const Value t88521[] = {s2_46980}; call(G.stamp2_5823, undefined, t88521, uint32_t(1)); }), 1); }) ? TX(3949) : (truthy(get(car3_46982, NM(2133), SITE(57063))) ? TX(3950) : (((less(get(car3_46982, NM(2000), SITE(57060)), Value(0.0), 2) || less(get(car3_46982, NM(2007), SITE(57061)), Value(0.0), 2)) || less(get(car3_46982, NM(2137), SITE(57062)), Value(0.0), 2)) ? TX(3951) : (truthy(lengthOf(({ const Value t88520[] = {car3_46982}; call(G.lastRuns_5816, undefined, t88520, uint32_t(1)); }), SITE(57059))) ? glue({TX(3952), ({ const Value t88510[] = {({ const Value t88511[] = {car3_46982}; call(G.expected_5817, undefined, t88511, uint32_t(1)); })}; call(G.sec5_5711, undefined, t88510, uint32_t(1)); }), TX(2939)}) : ({ const Value t88519 = element(({ const Value t88514 = ({ const Value t88512 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88513[] = {Value(function(w5989, "", 1, {car3_46982}, 2))}; invoke(t88512, NM(70), SITE(57055), t88513, uint32_t(1)); }); }); ({ const Value t88515[] = {Value(function(w5990, "", 1, {car3_46982}, 2))}; invoke(t88514, NM(16), SITE(57056), t88515, uint32_t(1)); }); }), 0.0); truthy(t88519) ? t88519 : (truthy(({ Value t88517; t88517 = ({ const Value t88518 = get(car3_46982, NM(2089), SITE(57057)); if (t88518.none()) goto L88516; lengthOf(t88518, SITE(57058)); }); L88516: t88517; })) ? TX(3953) : TX(3954)); }))))))), ({ const Value t88523 = asks_46984; ({ const Value t88524[] = {Value(function(w5991, "", 1, {s2_46980}, 2))}; invoke(t88523, NM(16), SITE(57066), t88524, uint32_t(1)); }); }), days_46983, work2_46995, get(s2_46980, NM(2145), SITE(57067)), (({ Value t88529 = ({ Value t88526; t88526 = ({ const Value t88527 = get(s2_46980, NM(2324), SITE(57070)); if (t88527.none()) goto L88525; get(t88527, NM(4), SITE(57071)); }); L88525: t88526; }); less(t88529, Value((num(({ const Value t88528[] = {s2_46980}; call(G.stamp2_5823, undefined, t88528, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_46980, NM(2324), SITE(57068)), NM(174), SITE(57069)) : TX(2)), main_46993, (truthy(({ const Value t88533 = ({ const bool t88532 = equal(main_46993, next3_46991); !t88532 ? Value(t88532) : lost2_46992; }); !truthy(t88533) ? t88533 : Value(!truthy(get(sat_46986, NM(1072), SITE(57078)))); })) ? ({ Obj* t88530 = object(2); copyInto(t88530, ({ const Value t88531[] = {get(get(sat_46986, NM(2071), SITE(57072)), NM(2169), SITE(57073)), get(get(sat_46986, NM(2071), SITE(57074)), NM(428), SITE(57075))}; call(G.go_5967, undefined, t88531, uint32_t(2)); })); t88530->put(NM(461), TX(3955)); Value{t88530}; }) : ((equal(main_46993, next3_46991) || (none2_46987 && !truthy(lengthOf(get(s2_46980, NM(1310), SITE(57076)), SITE(57077))))) ? null : next3_46991)), listed({listed({TX(3945), glue({lengthOf(get(s2_46980, NM(1310), SITE(57079)), SITE(57080)), TX(3956)}), TX(3957)}), listed({TX(3958), TX(3959), TX(3960)}), listed({TX(1109), (truthy(best2_46994) ? element(({ const Value t88534 = best2_46994; ({ const Value t88535[] = {TX(67)}; invoke(t88534, NM(20), SITE(57081), t88535, uint32_t(1)); }); }), 0.0) : TX(3961)), TX(3962)}), listed({TX(3353), (truthy(get(s2_46980, NM(2175), SITE(57084))) ? ({ const Value t88536[] = {Value((-num(get(get(s2_46980, NM(2175), SITE(57082)), NM(12), SITE(57083)))))}; call(G.money_5709, undefined, t88536, uint32_t(1)); }) : TX(3963)), TX(3964)}), listed({TX(3931), glue({TX(3965), ({ const Value t88542 = ({ Value t88538; t88538 = ({ const Value t88541 = ({ const Value t88539 = get(s2_46980, NM(2278), SITE(57085)); ({ const Value t88540[] = {Value((-1.0))}; invoke(t88539, NM(81), SITE(57086), t88540, uint32_t(1)); }); }); if (t88541.none()) goto L88537; get(t88541, NM(4), SITE(57087)); }); L88537: t88538; }); !t88542.none() ? t88542 : Value(1.0); })}), TX(3966)})})});
}
// function 176590
Value w6044(const Call& c) { (void)c;   const Value p2_47277 = c.fn->held_()[0]; const Value s2_47230 = c.fn->held_()[1];  const Value t89206 = listOf(c[0]); Value a2_47278 = element(t89206, 0.0); Value b_47279 = element(t89206, 1.0); Value u_47280 = element(t89206, 2.0); Value v_47281 = element(t89206, 3.0); Value r4_47282 = element(t89206, 4.0); Value n3_47283 = c[1]; 
return ({ const Value t89207 = p2_47277; ({ const Value t89208[] = {a2_47278, b_47279, Value(function(w6045, "", 1, {u_47280, v_47281, n3_47283, s2_47230}, 2)), r4_47282}; invoke(t89207, NM(664), SITE(57562), t89208, uint32_t(4)); }); });
}
// function 177583
Value w6141(const Call& c) { (void)c;   const Value c2_47573 = c.fn->held_()[0];  const Value t89853 = listOf(c[0]); Value t_47601 = element(t89853, 0.0); Value q2_47602 = element(t89853, 2.0); 
return listed({t_47601, ({ const Value t89854 = get(c2_47573, NM(1473), SITE(57979)); truthy(t89854) ? t89854 : get(c2_47573, NM(425), SITE(57980)); }), q2_47602});
}
// function 177913
Value w6161(const Call& c) { (void)c;     Value p2_47689 = c[0]; 
(void)({ const Value t90053 = p2_47689; ({ const Value t90054[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4297)}; invoke(t90053, NM(61), SITE(58089), t90054, uint32_t(5)); }); });
(void)({ const Value t90055 = p2_47689; ({ const Value t90056[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4298)}; invoke(t90055, NM(61), SITE(58090), t90056, uint32_t(5)); }); });
return undefined;
}
// function 178913
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48006 = c[0]; 
return ({ const Value t90962[] = {p3_48006}; call(G.silencer_2429, undefined, t90962, uint32_t(1)); });
}
// function 179614
Value w6293(const Call& c) { (void)c;     Value p2_48133 = c[0]; 
return ({ const Value t91468 = listed({listed({TX(4558), TX(1900)}), listed({TX(4559), TX(4147)}), listed({TX(4560), TX(1829)})}); ({ const Value t91469[] = {Value(function(w6294, "", 2, {p2_48133}, 2))}; invoke(t91468, NM(21), SITE(58820), t91469, uint32_t(1)); }); });
}
// function 179684
Value w6309(const Call& c) { (void)c;     Value p3_48158 = c[0]; 
(void)({ const Value t91586 = p3_48158; ({ const Value t91587[] = {TX(4585), TX(4353)}; invoke(t91586, NM(550), SITE(58877), t91587, uint32_t(2)); }); });
(void)({ const Value t91588 = p3_48158; ({ const Value t91589[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4586), Value(1.0), Value(0.02)}; invoke(t91588, NM(61), SITE(58878), t91589, uint32_t(7)); }); });
return undefined;
}
// act4 180025
Value f6339(Value id_48225, Value c2_48226, Value ACTS3_48227) { Globals& G = *now_; 
Value G22_48228 = get(c2_48226, NM(703), SITE(58995)); Value me_48229 = ({ Obj* t91778 = object(3); copyInto(t91778, c2_48226); t91778->put(NM(425), TX(3154)); t91778->put(NM(1473), TX(4644)); Value{t91778}; });
Value own9_48230 = ({ const bool t91779 = !truthy(get(G22_48228, NM(461), SITE(58996))); !t91779 ? Value(t91779) : f6110(id_48225, me_48229, ACTS3_48227); });
if (truthy(own9_48230)) {
return ({ const Value t91780[] = {own9_48230}; call(G.talk_6184, undefined, t91780, uint32_t(1)); });
}
if (truthy(({ const Value t91781 = get(G22_48228, NM(461), SITE(58997)); truthy(t91781) ? t91781 : Value(!truthy(element(ACTS3_48227, id_48225))); }))) {
return (truthy(({ const Value t91782 = get(G22_48228, NM(461), SITE(58998)); !truthy(t91782) ? t91782 : Value(equal(id_48225, TX(3019))); })) ? null : null);
}
Value a2_48231 = ({ const Value t91783 = ACTS3_48227; const Value t91784 = element(t91783, id_48225); ({ const Value t91785[] = {me_48229}; call(t91784, t91783, t91785, uint32_t(1)); }); });
return (truthy(get(a2_48231, NM(648), SITE(59001))) ? null : ({ const Value t91786[] = {({ const Value t91787[] = {a2_48231, ({ Value t91789; t91789 = ({ const Value t91790 = get(c2_48226, NM(806), SITE(58999)); if (t91790.none()) goto L91788; get(t91790, NM(715), SITE(59000)); }); L91788: t91789; })}; call(G.hired_6185, undefined, t91787, uint32_t(2)); })}; call(G.talk_6184, undefined, t91786, uint32_t(1)); }));
}
Value w6339(const Call& c) { (void)c;  return Value(f6339(c[0], c[1], c[2])); }
// v10 180189
Value f6340(Value p_48232, Value s2_48233) { Globals& G = *now_; if (missing(s2_48233)) s2_48233 = Value(object()); 
(void)f2035(p_48232, Value(5.0), made(SHAPE(403), {Value(0.0), TX(395)}));
double a2_48234 = (-0.4175);
(void)({ const Value t91791 = p_48232; ({ const Value t91792[] = {Value((a2_48234 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4645), Value(0.0)}; invoke(t91791, NM(61), SITE(59002), t91792, uint32_t(6)); }); });
for (Walk t91793(listed({Value(1.0), Value(0.0)})); t91793.next();) { Value far8_48238 = t91793.now();
{ double q2_48239 = 0.0;
for (; (q2_48239 < 5.0); (q2_48239 = (q2_48239 + 1.0))) {
{
double x_48240 = ({ double t91795 = f6341(q2_48239, a2_48234); (t91795 + (truthy(far8_48238) ? 0.05 : 0.0)); }); double y_48241 = (truthy(far8_48238) ? 0.515 : 0.49); Value c2_48242 = (truthy(far8_48238) ? TX(4646) : TX(1864)); double h4_48243 = 0.115;
(void)({ const Value t91796 = p_48232; ({ const Value t91797[] = {glue({TX(89), Value((x_48240 - 0.02)), TX(67), Value(y_48241), TX(393), Value((x_48240 - 0.02)), TX(67), Value((y_48241 + (h4_48243 * 0.6))), TX(67), Value((x_48240 - 0.036)), TX(67), Value((y_48241 + h4_48243)), TX(2089), Value((x_48240 + 0.036)), TX(393), Value((x_48240 + 0.02)), TX(67), Value((y_48241 + (h4_48243 * 0.6))), TX(67), Value((x_48240 + 0.02)), TX(67), Value(y_48241), TX(4007)}), ({ const Value t91798 = p_48232; ({ const Value t91799[] = {Value((x_48240 - 0.036)), Value(0.0), Value((x_48240 + 0.036)), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), c2_48242}), listed({Value(1.0), TX(1882)})}; invoke(t91798, NM(127), SITE(59003), t91799, uint32_t(7)); }); }), G.INK14_6194, Value(0.005)}; invoke(t91796, NM(550), SITE(59004), t91797, uint32_t(4)); }); });
(void)({ const Value t91800 = p_48232; ({ const Value t91801[] = {Value(x_48240), Value((y_48241 + h4_48243)), Value(0.036), Value(0.009), TX(1894), G.INK14_6194, Value(0.004)}; invoke(t91800, NM(549), SITE(59005), t91801, uint32_t(7)); }); });
if ((!truthy(far8_48238) && ((q2_48239 == 1.0) || (q2_48239 == 3.0)))) {
{
(void)({ const Value t91802 = p_48232; ({ const Value t91803[] = {glue({TX(89), Value((x_48240 - 0.031)), TX(67), Value((y_48241 + h4_48243)), TX(393), Value((x_48240 - 0.02)), TX(67), Value(((y_48241 + h4_48243) + 0.02)), TX(67), Value((x_48240 - 0.006)), TX(67), Value(((y_48241 + h4_48243) + 0.012)), TX(393), Value((x_48240 + 0.008)), TX(67), Value(((y_48241 + h4_48243) + 0.026)), TX(67), Value((x_48240 + 0.031)), TX(67), Value((y_48241 + h4_48243)), TX(393), Value(x_48240), TX(67), Value(((y_48241 + h4_48243) - 0.012)), TX(67), Value((x_48240 - 0.031)), TX(67), Value((y_48241 + h4_48243)), TX(4007)}), TX(4647), Value(0.0)}; invoke(t91802, NM(550), SITE(59006), t91803, uint32_t(3)); }); });
(void)({ const Value t91804 = p_48232; ({ const Value t91805[] = {Value((x_48240 + 0.01)), Value(((y_48241 + h4_48243) + 0.008)), Value(0.005), TX(4648), Value(0.0)}; invoke(t91804, NM(171), SITE(59007), t91805, uint32_t(5)); }); });
if ((q2_48239 == 3.0)) {
{
(void)({ const Value t91806 = p_48232; ({ const Value t91807[] = {glue({TX(89), Value(x_48240), TX(67), Value(((y_48241 + h4_48243) + 0.012)), TX(393), Value((x_48240 - 0.006)), TX(67), Value(((y_48241 + h4_48243) + 0.05)), TX(67), Value((x_48240 - 0.024)), TX(67), Value(((y_48241 + h4_48243) + 0.062)), TX(89), Value(x_48240), TX(67), Value(((y_48241 + h4_48243) + 0.012)), TX(393), Value((x_48240 + 0.004)), TX(67), Value(((y_48241 + h4_48243) + 0.04)), TX(67), Value((x_48240 + 0.02)), TX(67), Value(((y_48241 + h4_48243) + 0.046))}), Value(0.0), TX(4649), Value(0.005)}; invoke(t91806, NM(550), SITE(59008), t91807, uint32_t(4)); }); });
}
}
(void)({ const Value t91808 = p_48232; ({ const Value t91809[] = {glue({TX(89), Value((x_48240 - 0.024)), TX(67), Value(((y_48241 + h4_48243) - 0.02)), TX(4650)}), Value(0.0), TX(4647), Value(0.006)}; invoke(t91808, NM(550), SITE(59009), t91809, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t91810 = p_48232; ({ const Value t91811[] = {Value((a2_48234 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1879), Value(0.0)}; invoke(t91810, NM(61), SITE(59010), t91811, uint32_t(6)); }); });
Value R6_48236 = ({ const Value t91812[] = {Value(5.0)}; call(G.rng6_6197, undefined, t91812, uint32_t(1)); });
{ double n3_48244 = 0.0;
for (; (n3_48244 < 16.0); (n3_48244 = (n3_48244 + 1.0))) {
{
double x_48245 = ((a2_48234 + 0.06) + (num(call(R6_48236, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48246 = (0.274 + (num(call(R6_48236, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t91814 = p_48232; ({ const Value t91815[] = {listed({listed({Value(x_48245), Value(y_48246)}), listed({Value(((x_48245 + 0.02) + (num(call(R6_48236, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48246 + ((num(call(R6_48236, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1915), Value(0.0025)}; invoke(t91814, NM(117), SITE(59011), t91815, uint32_t(3)); }); });
}
} }
for (Walk t91816(listed({listed({Value(0.0), Value((a2_48234 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48234 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48234 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48234 + 0.15)), Value(0.135)})})); t91816.next();) { const Value t91817 = listOf(t91816.now()); Value n3_48247 = element(t91817, 0.0); Value x_48248 = element(t91817, 1.0); Value y_48249 = element(t91817, 2.0);
(void)({ const Value t91818 = p_48232; ({ const Value t91819[] = {x_48248, y_48249, Value(function(w6342, "", 1, {n3_48247}, 2))}; invoke(t91818, NM(664), SITE(59012), t91819, uint32_t(3)); }); });
}
(void)({ const Value t91820 = p_48232; ({ const Value t91821[] = {Value((a2_48234 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1868), Value(0.0), Value(0.008)}; invoke(t91820, NM(61), SITE(59013), t91821, uint32_t(7)); }); });
(void)({ const Value t91822 = p_48232; ({ const Value t91823[] = {Value((a2_48234 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4366), Value(0.0)}; invoke(t91822, NM(61), SITE(59014), t91823, uint32_t(6)); }); });
(void)({ const Value t91824 = p_48232; ({ const Value t91825[] = {glue({TX(89), Value((a2_48234 + 0.31)), TX(4651), Value((a2_48234 + 0.42)), TX(4652)}), Value(0.0), TX(1868), Value(0.007)}; invoke(t91824, NM(550), SITE(59015), t91825, uint32_t(4)); }); });
if ((({ Value t91826 = get(p_48232, NM(152), SITE(59016)); (num(t91826) * num(get(G.Pen2_2405, NM(493), SITE(59017)))); }) > 190.0)) {
(void)({ const Value t91827 = p_48232; ({ const Value t91828[] = {TX(4653), Value((a2_48234 + 0.37)), Value(0.172), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t91827, NM(174), SITE(59018), t91828, uint32_t(7)); }); });
}
return undefined;
}
Value w6340(const Call& c) { (void)c;  return Value(f6340(c[0], c[1])); }
// function 180786
Value w6376(const Call& c) { (void)c;   const Value u_48332 = c.fn->held_()[0]; const Value t_48331 = c.fn->held_()[1];  Value p2_48338 = c[0]; 
return f6350(p2_48338, Value(0.62), Value(1.42), u_48332, 0.98, 0.95, t_48331);
}
// function 181262
Value w6513(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48755 = c[0]; 
return ({ const Value t92851[] = {p2_48755, Value(1.15)}; call(G.bow3_6233, undefined, t92851, uint32_t(2)); });
}
// function 184513
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49672 = c.fn->held_()[0]; const Value Y_49671 = c.fn->held_()[1]; const double h4_49656 = num(c.fn->held_()[2]); const bool open11_49681 = truthy(c.fn->held_()[3]); const bool first4_49654 = truthy(c.fn->held_()[4]); const double g_49675 = num(c.fn->held_()[5]); const double land2_49679 = num(c.fn->held_()[6]); const double ly2_49680 = num(c.fn->held_()[7]); const Value t_49665 = c.fn->held_()[8]; const Value P15_49652 = c.fn->held_()[9];  Value p_49683 = c[0]; 
(void)({ const Value t94489 = p_49683; ({ const Value t94490[] = {X_49672, Y_49671, Value(function(w6730, "", 1, {Value(h4_49656), Value(open11_49681), Value(first4_49654)}, 2))}; invoke(t94489, NM(664), SITE(60754), t94490, uint32_t(3)); }); });
if (open11_49681) {
(void)({ const Value t94491 = p_49683; ({ const Value t94492[] = {((g_49675 < land2_49679) ? add(X_49672, Value((0.5 * g_49675))) : ({ Value t94494 = add(X_49672, Value((0.5 * land2_49679))); add(t94494, Value((0.22 * num(({ const Value t94493[] = {Value(((g_49675 - land2_49679) / 0.6))}; call(G.clamp55_6361, undefined, t94493, uint32_t(1)); }))))); })), Value(ly2_49680), Value(function(w6731, "", 1, {Value(h4_49656)}, 2)), Value(((g_49675 < land2_49679) ? (g_49675 * 5.0) : (land2_49679 * 5.0)))}; invoke(t94491, NM(664), SITE(60755), t94492, uint32_t(4)); }); });
}
if (!first4_49654) {
{ Box* n3_49686 = box(Value(0.0));
for (bool t94495 = false;; t94495 = true) { if (t94495) { n3_49686 = box(n3_49686->v); (n3_49686->v = Value((num(n3_49686->v) + 1.0)));
 } if (!less(n3_49686->v, Value(34.0), 0)) break;
{
double s2_49687 = ({ double t94496 = (num(t_49665) - 2.6); (t94496 - (Jmod(num(n3_49686->v), 9.0) * 0.16)); });
if ((s2_49687 < 0.0)) {
continue;
}
double yy_49688 = (3.1 - (s2_49687 * (0.55 + (Jmod(num(n3_49686->v), 5.0) * 0.1))));
if ((yy_49688 > 0.02)) {
(void)({ const Value t94497 = p_49683; ({ const Value t94498[] = {Value(({ double t94500 = ({ double t94499 = (num(get(P15_49652, NM(61), SITE(60756))) - 0.8); (t94499 + ((Jmod((num(n3_49686->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94500 + (0.1 * std::sin(num(add(Value((s2_49687 * 3.0)), n3_49686->v))))); })), Value(yy_49688), Value(function(w6732, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49686), 0)}, 2)), add(Value((s2_49687 * 4.0)), n3_49686->v)}; invoke(t94497, NM(664), SITE(60757), t94498, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 191620
Value w6804(const Call& c) { (void)c;   const Value out10_49980 = c.fn->held_()[0];  Value o_49993 = c[0]; 
return Value((!f6801(o_49993) && !truthy(({ const Value t95187 = out10_49980; ({ const Value t95188[] = {Value(function(w6805, "", 1, {o_49993}, 2))}; invoke(t95187, NM(73), SITE(61278), t95188, uint32_t(1)); }); }))));
}
// function 195627
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     const Value t96056 = listOf(c[0]); Value v_50190 = element(t96056, 0.0); Value n3_50191 = element(t96056, 1.0); 
return glue({TX(5154), v_50190, TX(5155), (equal(v_50190, (truthy(call(G.dragging_7098, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3355))) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_50190, (truthy(call(G.dragging_7098, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3355)))), TX(5097), n3_50191, TX(5149)});
}
// text 196959
Value f6900(Value el2_50292, Value s2_50293) { 
if (!equal(get(get(el2_50292, NM(105), SITE(62890)), NM(103), SITE(62891)), s2_50293)) {
{
(void)({ const Value t96655 = s2_50293; set(get(el2_50292, NM(105), SITE(62892)), NM(103), t96655, SITE(62893)); t96655; });
(void)({ const Value t96656 = s2_50293; set(el2_50292, NM(109), t96656, SITE(62894)); t96656; });
(void)({ const Value t96657 = el2_50292; ({ const Value t96658[] = {({ const Value t96659 = global(NM(5), SITE(62895)); ({ const Value t96660[] = {TX(2583)}; invoke(t96659, NM(41), SITE(62896), t96660, uint32_t(1)); }); })}; invoke(t96657, NM(2554), SITE(62897), t96658, uint32_t(1)); }); });
}
}
return undefined;
}
// core 25
Value w6939(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// function 343
Value w6975(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97931 = self; invoke(t97931, NM(1960), SITE(64292), nullptr, uint32_t(0)); });
}
// channels 548
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50566 = c[0]; 
return ({ const Value t98146 = ({ const Value t98145[] = {car3_50566}; call(G.metric_61, undefined, t98145, uint32_t(1)); }); ({ const Value t98147[] = {Value(function(w6998, "", 1, {}, 2))}; invoke(t98146, NM(16), SITE(64530), t98147, uint32_t(1)); }); });
}
// wide4 1114
Value f7099(Value v_50953, Value dec_50949, double dot4_50946, double minus_50947, double n3_50945) { Globals& G = *now_; 
Value s2_50954 = ({ const Value t98973[] = {v_50953, dec_50949}; call(G.fix_32, undefined, t98973, uint32_t(2)); });
return ({ const Value t98975 = ({ Arr* t98974 = array(1); spread(t98974, s2_50954); Value{t98974}; }); ({ const Value t98976[] = {Value(function(w7100, "", 2, {Value(dot4_50946), Value(minus_50947), Value(n3_50945)}, 2)), Value(0.0)}; invoke(t98975, NM(132), SITE(65301), t98976, uint32_t(2)); }); });
}
// max 3010
Value w7276(const Call& c) { (void)c;      
return Value(10000.0);
}
// dots 4594
Value w7375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52632 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52777 = box(c[0]); Value px3_52778 = c[1]; Value py2_52779 = c[2]; Value h4_52780 = c[3]; Value on14_52781 = c[4]; Value ghost2_52782 = c[5]; Value t103209 = c[6]; if (t103209.undef()) t103209 = Value(object()); Value o_52783 = t103209; 
if (truthy(({ const Value t103211 = get(self, NM(484), SITE(67948)); !truthy(t103211) ? t103211 : ({ const Value t103210[] = {on14_52781}; call(G.bright_150, undefined, t103210, uint32_t(1)); }); }))) {
(void)({ const Value t103212 = get(self, NM(484), SITE(67949)); ({ const Value t103213[] = {Value(function(w7376, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52777), 0), px3_52778, py2_52779, h4_52780, on14_52781, o_52783, self}, 2))}; invoke(t103212, NM(2), SITE(67950), t103213, uint32_t(1)); }); });
}
Value x_52784 = get(self, NM(7), SITE(67951)); double d_52785 = (num(h4_52780) / 7.0); Value n3_52786 = ({ const Value t103214 = get(o_52783, NM(1735), SITE(67952)); truthy(t103214) ? t103214 : Value(0.0); });
(void)(s2_52777->v = Value(toStr(s2_52777->v)));
if (truthy(n3_52786)) {
(void)(s2_52777->v = ({ const Value t103215 = s2_52777->v; ({ const Value t103216[] = {n3_52786, TX(67)}; invoke(t103215, NM(1194), SITE(67953), t103216, uint32_t(2)); }); }));
}
double W9_52787 = (((num(lengthOf(s2_52777->v, SITE(67954))) * 6.0) * d_52785) - d_52785); double sx_52788 = (truthy(get(o_52783, NM(1960), SITE(67956))) ? Jmin(1.0, (num(get(o_52783, NM(1960), SITE(67955))) / W9_52787)) : 1.0);
(void)({ const Value t103217 = x_52784; invoke(t103217, NM(35), SITE(67957), nullptr, uint32_t(0)); });
(void)({ const Value t103218 = x_52784; ({ const Value t103219[] = {px3_52778, py2_52779}; invoke(t103218, NM(187), SITE(67958), t103219, uint32_t(2)); }); });
(void)({ const Value t103220 = x_52784; ({ const Value t103221[] = {Value(sx_52788), Value(1.0)}; invoke(t103220, NM(188), SITE(67959), t103221, uint32_t(2)); }); });
for (Walk t103222(listed({Value(0.0), Value(1.0)})); t103222.next();) { Value lit8_52790 = t103222.now();
{
Value col_52791 = (truthy(lit8_52790) ? on14_52781 : ghost2_52782);
if (!truthy(col_52791)) {
continue;
}
(void)({ const Value t103223 = col_52791; set(x_52784, NM(27), t103223, SITE(67960)); t103223; });
{ double c2_52792 = 0.0;
for (; ({ double t103225 = c2_52792; less(Value(t103225), lengthOf(s2_52777->v, SITE(67961)), 0); }); (c2_52792 = (c2_52792 + 1.0))) {
{ double i_52793 = 0.0;
for (; (i_52793 < 7.0); (i_52793 = (i_52793 + 1.0))) {
{
Value m3_52794 = ({ const Value t103227[] = {({ Value t103231 = ({ const Value t103230 = ({ Value t103229 = G.DOT_144; element(t103229, ({ Value t103228 = s2_52777->v; element(t103228, c2_52792); })); }); truthy(t103230) ? t103230 : element(G.DOT_144, TX(67)); }); element(t103231, i_52793); }), Value(36.0)}; call(global(NM(414), SITE(67962)), undefined, t103227, uint32_t(2)); });
{ double j_52795 = 0.0;
for (; (j_52795 < 5.0); (j_52795 = (j_52795 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52794)) >> (u32((4.0 - j_52795)) & 31))) & i32(1.0))), lit8_52790)) {
(void)({ const Value t103233 = x_52784; ({ const Value t103234[] = {Value(((((-W9_52787) / 2.0) + (({ double t103235 = (c2_52792 * 6.0); (t103235 + j_52795); }) * d_52785)) + (d_52785 * 0.07))), Value((({ double t103236 = ((-num(h4_52780)) / 2.0); (t103236 + (i_52793 * d_52785)); }) + (d_52785 * 0.07))), Value((d_52785 * 0.86)), Value((d_52785 * 0.86))}; invoke(t103233, NM(46), SITE(67963), t103234, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52789 = ({ const Value t103237 = s2_52777->v; invoke(t103237, NM(328), SITE(67964), nullptr, uint32_t(0)); });
(void)({ Value t103239; t103239 = ({ const Value t103240 = _Pen_52632->v; const Value t103241 = get(t103240, NM(742), SITE(67965)); if (t103241.none()) goto L103238; ({ const Value t103242[] = {x_52784, q2_52789, Value((((W9_52787 / 2.0) - ((num(lengthOf(q2_52789, SITE(67966))) * 6.0) * d_52785)) + d_52785)), Value(((-num(h4_52780)) / 2.0)), Value((((num(lengthOf(q2_52789, SITE(67967))) * 6.0) * d_52785) - d_52785)), h4_52780}; call(t103241, t103240, t103242, uint32_t(6)); }); }); L103238: t103239; });
(void)({ const Value t103243 = x_52784; invoke(t103243, NM(40), SITE(67968), nullptr, uint32_t(0)); });
return undefined;
}
// c 4929
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53030 = c[0]; 
Value h4_53031 = ({ const Value t103677[] = {q2_53030}; call(G.hue_149, undefined, t103677, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68273))) || less(get(h4_53031, NM(103), SITE(68274)), Value(0.26), 1)) || less(get(h4_53031, NM(117), SITE(68275)), Value(0.3), 0)) ? q2_53030 : ({ const Value t103678[] = {q2_53030, get(self, NM(126), SITE(68272)), Value(0.82)}; call(G.toward_152, undefined, t103678, uint32_t(3)); }));
}
// back 5671
Value w7488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53366 = c[0]; Value S44_53367 = c[1]; 
Value x_53368 = get(p_53366, NM(7), SITE(68999));
(void)({ const Value t104816 = p_53366; ({ const Value t104817[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t104818 = p_53366; ({ const Value t104819[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t104818, NM(335), SITE(69000), t104819, uint32_t(7)); }); })}; invoke(t104816, NM(476), SITE(69001), t104817, uint32_t(6)); }); });
for (Walk t104820(listed({Value((-1.0)), Value(1.0)})); t104820.next();) { Value m3_53371 = t104820.now();
{
(void)({ const Value t104821 = p_53366; ({ const Value t104822[] = {Value(((num(m3_53371) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t104821, NM(476), SITE(69002), t104822, uint32_t(7)); }); });
(void)({ const Value t104823 = p_53366; ({ const Value t104824[] = {Value((num(m3_53371) * 74.0)), Value((-84.0)), Value(4.6), m3_53371}; invoke(t104823, NM(2744), SITE(69003), t104824, uint32_t(4)); }); });
}
}
(void)({ const Value t104825 = p_53366; ({ const Value t104826[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t104825, NM(581), SITE(69004), t104826, uint32_t(3)); }); });
(void)({ const Value t104827 = p_53366; ({ const Value t104828[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t104827, NM(581), SITE(69005), t104828, uint32_t(5)); }); });
(void)({ const Value t104829 = p_53366; ({ const Value t104830[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4325)}; invoke(t104829, NM(2742), SITE(69006), t104830, uint32_t(5)); }); });
for (Walk t104831(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t104831.next();) { const Value t104832 = listOf(t104831.now()); Value px3_53372 = element(t104832, 0.0); Value n4_53373 = element(t104832, 1.0);
{
(void)({ const Value t104833 = p_53366; ({ const Value t104834[] = {px3_53372, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t104833, NM(349), SITE(69007), t104834, uint32_t(4)); }); });
{ double i_53374 = 0.0;
for (; (i_53374 < 14.0); (i_53374 = (i_53374 + 1.0))) {
{
double a2_53375 = (({ double t104836 = i_53374; (t104836 * G.TAU2_135); }) / 14.0);
(void)({ const Value t104837 = p_53366; ({ const Value t104838[] = {TX(5576), Value(1.6), add(px3_53372, Value((std::cos(a2_53375) * 7.0))), Value(((-36.0) + (std::sin(a2_53375) * 7.0))), add(px3_53372, Value((std::cos(a2_53375) * 10.8))), Value(((-36.0) + (std::sin(a2_53375) * 10.8)))}; invoke(t104837, NM(49), SITE(69008), t104838, uint32_t(6)); }); });
}
} }
(void)({ const Value t104839 = p_53366; ({ const Value t104840[] = {px3_53372, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t104839, NM(349), SITE(69009), t104840, uint32_t(4)); }); });
(void)({ const Value t104841 = p_53366; ({ const Value t104842[] = {n4_53373, px3_53372, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(185), {Value(6.8)})}; invoke(t104841, NM(440), SITE(69010), t104842, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53366, NM(1890), SITE(69011)))) {
{
(void)({ const Value t104843 = p_53366; ({ const Value t104844[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t104843, NM(476), SITE(69012), t104844, uint32_t(8)); }); });
(void)({ const Value t104845 = p_53366; ({ const Value t104846[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t104847 = p_53366; ({ const Value t104848[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t104847, NM(335), SITE(69013), t104848, uint32_t(6)); }); })}; invoke(t104845, NM(476), SITE(69014), t104846, uint32_t(6)); }); });
}
}
(void)({ const Value t104849 = p_53366; ({ const Value t104850[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t104849, NM(476), SITE(69015), t104850, uint32_t(8)); }); });
(void)({ const Value t104851 = p_53366; ({ const Value t104852[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t104853 = p_53366; ({ const Value t104854[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t104853, NM(335), SITE(69016), t104854, uint32_t(6)); }); })}; invoke(t104851, NM(476), SITE(69017), t104852, uint32_t(6)); }); });
{ double i_53376 = 0.0;
for (; (i_53376 < 40.0); (i_53376 = (i_53376 + 1.0))) {
(void)({ const Value t104856 = p_53366; ({ const Value t104857[] = {({ const Value t104858 = self; ({ const Value t104859[] = {Value((i_53376 / 40.0))}; invoke(t104858, NM(477), SITE(69018), t104859, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t104860 = self; ({ const Value t104861[] = {Value((i_53376 / 40.0))}; invoke(t104860, NM(145), SITE(69019), t104861, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t104862 = self; ({ const Value t104863[] = {Value((i_53376 / 40.0))}; invoke(t104862, NM(145), SITE(69020), t104863, uint32_t(1)); }); })))), TX(6383)}; invoke(t104856, NM(120), SITE(69021), t104857, uint32_t(5)); }); });
} }
double n3_53369 = ({ Value t104864 = get(S44_53367, NM(130), SITE(69022)); (num(t104864) / num(get(S44_53367, NM(2755), SITE(69023)))); }); Value e_53370 = ({ const Value t104865 = p_53366; ({ const Value t104866[] = {S44_53367, Value((196.0 / n3_53369)), Value(9.6), Value(1.0)}; invoke(t104865, NM(597), SITE(69024), t104866, uint32_t(4)); }); });
{ Value i_53377 = Value(0.0);
for (; less(i_53377, Value(n3_53369), 2); (void)(i_53377 = add(i_53377, e_53370))) {
(void)({ const Value t104868 = p_53366; ({ const Value t104869[] = {Value(toStr(Value(({ double t104871 = ({ Value t104870 = i_53377; (num(t104870) * num(get(S44_53367, NM(2755), SITE(69025)))); }); (t104871 / num(get(S44_53367, NM(2735), SITE(69026)))); })))), ({ const Value t104872[] = {({ const Value t104873 = self; ({ const Value t104874[] = {Value((num(i_53377) / n3_53369))}; invoke(t104873, NM(477), SITE(69027), t104874, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t104872, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104868, NM(39), SITE(69028), t104869, uint32_t(6)); }); });
} }
if (({ Value t104875 = get(p_53366, NM(152), SITE(69029)); less(t104875, Value(G.SMALL_184), 3); })) {
{ Value q2_53378 = ({ const Value t104877 = self; ({ const Value t104878[] = {Value(({ Value t104879 = get(S44_53367, NM(24), SITE(69030)); (num(t104879) / num(get(S44_53367, NM(130), SITE(69031)))); }))}; invoke(t104877, NM(477), SITE(69032), t104878, uint32_t(1)); }); });
for (; less(q2_53378, Value(97.0), 0); (void)(q2_53378 = add(q2_53378, Value(5.0)))) {
(void)({ const Value t104880 = p_53366; ({ const Value t104881[] = {q2_53378, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t104880, NM(120), SITE(69033), t104881, uint32_t(5)); }); });
} }
}
(void)({ const Value t104882 = p_53366; ({ const Value t104883[] = {add(add(TX(5534), get(S44_53367, NM(2735), SITE(69034))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104882, NM(440), SITE(69035), t104883, uint32_t(6)); }); });
if (!truthy(get(p_53366, NM(2335), SITE(69036)))) {
(void)({ const Value t104884 = p_53366; ({ const Value t104885[] = {get(G.U_21, NM(126), SITE(69037)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1303), {TX(9), Value(700.0), Value(21.0)})}; invoke(t104884, NM(39), SITE(69038), t104885, uint32_t(6)); }); });
}
return undefined;
}
// cell 6590
Value w7581(const Call& c) { (void)c; Value self = c.self;    Value p_53799 = c[0]; Value f3_53800 = c[1]; Value c2_53801 = c[2]; 
(void)({ const Value t106147 = p_53799; ({ const Value t106148[] = {Value((num(({ const Value t106149 = self; ({ const Value t106150[] = {f3_53800}; invoke(t106149, NM(477), SITE(69853), t106150, uint32_t(1)); }); })) - 1.8)), ({ const Value t106151 = self; ({ const Value t106152[] = {f3_53800}; invoke(t106151, NM(790), SITE(69854), t106152, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106153 = self; ({ const Value t106154[] = {f3_53800}; invoke(t106153, NM(790), SITE(69855), t106154, uint32_t(1)); }); })))), c2_53801}; invoke(t106147, NM(120), SITE(69856), t106148, uint32_t(5)); }); });
return undefined;
}
// function 6784
Value w7605(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53886 = c.fn->held_()[0]; const double x_53895 = num(c.fn->held_()[1]); const Value g_53891 = c.fn->held_()[2]; const Value G22_53890 = c.fn->held_()[3];  const Value t106468 = listOf(c[0]); Value n3_53897 = element(t106468, 0.0); Value s2_53898 = element(t106468, 1.0); Value q2_53899 = element(t106468, 2.0); Value i_53900 = c[1]; 
double y_53901 = ((-51.0) + (num(i_53900) * 32.5));
(void)({ const Value t106469 = p_53886; ({ const Value t106470[] = {n3_53897, Value((x_53895 - 27.0)), Value(y_53901), Value(7.6), g_53891, made(SHAPE(1375), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106469, NM(39), SITE(70081), t106470, uint32_t(6)); }); });
(void)({ const Value t106471 = p_53886; ({ const Value t106472[] = {s2_53898, Value((x_53895 + 27.0)), Value(y_53901), Value(8.4), G22_53890, made(SHAPE(1375), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106471, NM(39), SITE(70082), t106472, uint32_t(6)); }); });
(void)({ const Value t106473 = p_53886; ({ const Value t106474[] = {Value((x_53895 - 27.0)), Value((y_53901 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106473, NM(120), SITE(70083), t106474, uint32_t(5)); }); });
(void)({ const Value t106475 = p_53886; ({ const Value t106476[] = {Value((x_53895 - 27.0)), Value((y_53901 + 8.0)), Value((54.0 * num(({ const Value t106477[] = {q2_53899}; call(G.clamp2_136, undefined, t106477, uint32_t(1)); })))), Value(5.0), G22_53890}; invoke(t106475, NM(120), SITE(70084), t106476, uint32_t(5)); }); });
return undefined;
}
// bar 7525
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value p_54305 = c[0]; Value x_54306 = c[1]; Value y_54307 = c[2]; Value w_54308 = c[3]; Value h4_54309 = c[4]; Value f3_54310 = c[5]; Value on14_54311 = c[6]; Value t107437 = c[7]; if (t107437.undef()) t107437 = TX(2783); Value off3_54312 = t107437; 
(void)({ const Value t107438 = p_54305; ({ const Value t107439[] = {x_54306, y_54307, w_54308, h4_54309, off3_54312}; invoke(t107438, NM(120), SITE(71075), t107439, uint32_t(5)); }); });
(void)({ const Value t107440 = p_54305; ({ const Value t107441[] = {x_54306, y_54307, Value((num(w_54308) * num(({ const Value t107442[] = {f3_54310}; call(G.clamp3_188, undefined, t107442, uint32_t(1)); })))), h4_54309, on14_54311}; invoke(t107440, NM(120), SITE(71076), t107441, uint32_t(5)); }); });
return undefined;
}
// function 8041
Value w7740(const Call& c) { (void)c;   const Value put7_54542 = c.fn->held_()[0];  Value c3_54546 = c[0]; 
return Value(({ Value t107862 = get(c3_54546, NM(152), SITE(71466)); equal(t107862, element(put7_54542, 3.0)); }));
}
// function 8042
Value w7741(const Call& c) { (void)c;     Value c3_54547 = c[0]; 
return ({ const bool t107863 = equal(get(c3_54547, NM(152), SITE(71467)), TX(6760)); !t107863 ? Value(t107863) : get(c3_54547, NM(2176), SITE(71468)); });
}
// digits 8546
Value w7791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54865 = c[0]; Value c2_54866 = c[1]; 
double h4_54867 = (truthy(get(c2_54866, NM(176), SITE(72248))) ? 1.15 : (truthy(get(c2_54866, NM(268), SITE(72247))) ? (num(get(c2_54866, NM(140), SITE(72245))) * 0.66) : Jmin((num(get(c2_54866, NM(140), SITE(72246))) * 0.5), 1.25)));
(void)({ const Value t108673 = self; ({ const Value t108674[] = {p_54865, get(c2_54866, NM(478), SITE(72249)), get(c2_54866, NM(7), SITE(72250)), (truthy(get(c2_54866, NM(176), SITE(72254))) ? Value(({ Value t108675 = get(c2_54866, NM(560), SITE(72251)); (num(t108675) - (num(get(c2_54866, NM(140), SITE(72252))) * 0.2)); })) : get(c2_54866, NM(560), SITE(72253))), Value(h4_54867), get(c2_54866, NM(178), SITE(72255))}; invoke(t108673, NM(233), SITE(72256), t108674, uint32_t(6)); }); });
if (truthy(get(c2_54866, NM(176), SITE(72257)))) {
(void)({ const Value t108676 = self; ({ const Value t108677[] = {p_54865, get(c2_54866, NM(176), SITE(72258)), get(c2_54866, NM(7), SITE(72259)), ({ Value t108678 = get(c2_54866, NM(560), SITE(72260)); add(t108678, Value((num(get(c2_54866, NM(140), SITE(72261))) * 0.22))); }), Value(h4_54867), get(c2_54866, NM(178), SITE(72262))}; invoke(t108676, NM(233), SITE(72263), t108677, uint32_t(6)); }); });
}
return undefined;
}
// turn 8668
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_54915 = c[0]; 
(void)({ const bool t108854 = (!!truthy(on14_54915) && !!truthy(get(self, NM(474), SITE(72421)))); set(self, NM(220), Value(t108854), SITE(72422)); t108854; });
{ try {
(void)({ Value t108857; t108857 = ({ const Value t108858 = get(self, NM(288), SITE(72423)); if (t108858.none()) goto L108856; ({ const Value t108859[] = {made(SHAPE(612), {Value(!!truthy(on14_54915))})}; invoke(t108858, NM(2805), SITE(72424), t108859, uint32_t(1)); }); }); L108856: t108857; });
}
 catch (Thrown& t108855) { (void)t108855; 
} }
if (!truthy(get(self, NM(220), SITE(72425)))) {
{
(void)({ const double t108860 = 0.0; set(get(self, NM(855), SITE(72426)), NM(82), Value(t108860), SITE(72427)); t108860; });
(void)({ const Value t108861 = self; invoke(t108861, NM(530), SITE(72428), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// reset 9751
Value w7910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109606 = null; set(self, NM(2583), t109606, SITE(72990)); t109606; });
return undefined;
}
// within 10188
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55584 = c[0]; Value t110277 = c[1]; if (t110277.undef()) t110277 = null; Value w_55585 = t110277; Value t110278 = c[2]; if (t110278.undef()) t110278 = Value(0.0); Value s2_55586 = t110278; 
double k_55587 = (truthy(w_55585) ? f60(w_55585, s2_55586) : 0.0); Value q2_55588 = ({ const Value t110279 = L5_55584; ({ const Value t110280[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110279, NM(193), SITE(73552), t110280, uint32_t(1)); }); });
return ({ const Value t110281 = G.LAMPS_347; ({ const Value t110282[] = {Value(function(w7938, "", 2, {q2_55588, Value(k_55587)}, 2))}; invoke(t110281, NM(16), SITE(73553), t110282, uint32_t(1)); }); });
}
// bx 10661
Value w7991(const Call& c) { (void)c;     Value x02_55800 = c[0]; Value y02_55801 = c[1]; Value x12_55802 = c[2]; Value y12_55803 = c[3]; 
return glue({TX(89), x02_55800, TX(1), y02_55801, TX(69), x12_55802, TX(1), y02_55801, TX(69), x12_55802, TX(1), y12_55803, TX(69), x02_55800, TX(1), y12_55803, TX(91)});
}
// nose 14083
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56643 = c[0]; 
(void)f130(P15_56643, made(SHAPE(1426), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8280, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t113989 = P15_56643; ({ const Value t113990[] = {({ const Value t113991[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t113991, uint32_t(5)); }), TX(165)}; invoke(t113989, NM(116), SITE(74747), t113990, uint32_t(2)); }); });
(void)({ const Value t113992 = P15_56643; ({ const Value t113993[] = {({ const Value t113994[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t113994, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113992, NM(127), SITE(74748), t113993, uint32_t(4)); }); });
(void)({ const Value t113995 = P15_56643; ({ const Value t113996[] = {({ const Value t113997[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t113997, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t113995, NM(116), SITE(74749), t113996, uint32_t(2)); }); });
{ double x_56646 = 12.0;
for (; (x_56646 < 96.0); (void)(x_56646 = (x_56646 + 21.0))) {
(void)({ const Value t113999 = P15_56643; ({ const Value t114000[] = {({ const Value t114001[] = {Value(x_56646), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t114001, uint32_t(3)); }), (truthy(Jmod(x_56646, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t113999, NM(129), SITE(74750), t114000, uint32_t(2)); }); });
} }
(void)({ const Value t114002 = P15_56643; ({ const Value t114003[] = {({ const Value t114004[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t114004, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t114002, NM(116), SITE(74751), t114003, uint32_t(3)); }); });
return undefined;
}
// head 14983
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56847 = c[0]; Value y_56848 = c[1]; Value front7_56849 = c[2]; Value skin4_56850 = c[3]; Value top3_56851 = c[4]; Value brim_56852 = c[5]; 
if (truthy(({ const Value t114999 = P15_56847; invoke(t114999, NM(200), SITE(75077), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115000 = P15_56847; ({ const Value t115001[] = {({ const Value t115002[] = {Value((-5.0)), Value((num(y_56848) - 17.0)), Value(5.0), Value((num(y_56848) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115002, uint32_t(5)); }), skin4_56850}; invoke(t115000, NM(116), SITE(75078), t115001, uint32_t(2)); }); });
(void)({ const Value t115003 = P15_56847; ({ const Value t115004[] = {({ const Value t115005[] = {Value(0.0), y_56848, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115005, uint32_t(4)); }), (truthy(front7_56849) ? skin4_56850 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115003, NM(116), SITE(75079), t115004, uint32_t(2)); }); });
if (truthy(front7_56849)) {
(void)({ const Value t115006 = P15_56847; ({ const Value t115007[] = {({ const Value t115008[] = {Value(0.0), y_56848, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115008, uint32_t(4)); }), Value((num(y_56848) - 11.0)), add(y_56848, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115006, NM(127), SITE(75080), t115007, uint32_t(4)); }); });
}
Value d_56853 = glue({TX(7159), Value((num(y_56848) - (truthy(front7_56849) ? (-2.0) : 3.0))), TX(7160), add(y_56848, Value(15.0)), TX(7161), add(y_56848, Value(15.0)), TX(7162), Value((num(y_56848) - (truthy(front7_56849) ? (-2.0) : 3.0))), TX(125), add(y_56848, Value((truthy(front7_56849) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_56848) - (truthy(front7_56849) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115009 = P15_56847; ({ const Value t115010[] = {d_56853, top3_56851}; invoke(t115009, NM(116), SITE(75081), t115010, uint32_t(2)); }); });
(void)({ const Value t115011 = P15_56847; ({ const Value t115012[] = {d_56853, Value((num(y_56848) - 4.0)), add(y_56848, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115011, NM(127), SITE(75082), t115012, uint32_t(4)); }); });
(void)({ const Value t115013 = P15_56847; ({ const Value t115014[] = {d_56853, Value(0.4), TX(70), Value(0.6)}; invoke(t115013, NM(117), SITE(75083), t115014, uint32_t(4)); }); });
if (truthy(brim_56852)) {
(void)({ const Value t115015 = P15_56847; ({ const Value t115016[] = {({ const Value t115017[] = {Value(0.0), add(y_56848, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115017, uint32_t(4)); }), top3_56851}; invoke(t115015, NM(116), SITE(75084), t115016, uint32_t(2)); }); });
}
return undefined;
}
// function 16036
Value w8428(const Call& c) { (void)c;   const Value P15_57045 = c.fn->held_()[0];   
return f132(P15_57045, 138.0, 150.0, 80.0);
}
// box3 16267
Value w8461(const Call& c) { (void)c;     Value x_57097 = c[0]; Value y_57098 = c[1]; Value w_57099 = c[2]; Value h4_57100 = c[3]; Value t116470 = c[4]; if (t116470.undef()) t116470 = Value(0.0); Value r4_57101 = t116470; 
return glue({TX(89), add(Value((num(x_57097) - (num(w_57099) / 2.0))), r4_57101), TX(1), Value((num(y_57098) - (num(h4_57100) / 2.0))), TX(2725), Value((num(w_57099) - (2.0 * num(r4_57101)))), TX(483), r4_57101, TX(484), r4_57101, TX(1), r4_57101, TX(2726), Value((num(h4_57100) - (2.0 * num(r4_57101)))), TX(7252), r4_57101, TX(67), Value((-num(r4_57101))), TX(1), r4_57101, TX(2725), Value(((2.0 * num(r4_57101)) - num(w_57099))), TX(483), Value((-num(r4_57101))), TX(484), Value((-num(r4_57101))), TX(1), Value((-num(r4_57101))), TX(2726), Value(((2.0 * num(r4_57101)) - num(h4_57100))), TX(7252), Value((-num(r4_57101))), TX(67), r4_57101, TX(1), Value((-num(r4_57101))), TX(91)});
}
// bonnet 17603
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57409 = c[0]; 
(void)({ const Value t119286 = P15_57409; ({ const Value t119287[] = {({ const Value t119288[] = {TX(7873)}; call(G.s_576, undefined, t119288, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119286, NM(116), SITE(76565), t119287, uint32_t(2)); }); });
(void)({ const Value t119289 = P15_57409; ({ const Value t119290[] = {({ const Value t119291[] = {TX(7873)}; call(G.s_576, undefined, t119291, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119289, NM(127), SITE(76566), t119290, uint32_t(4)); }); });
{ double x_57412 = 6.0;
for (; (x_57412 < 31.0); (void)(x_57412 = (x_57412 + 3.2))) {
(void)({ const Value t119293 = P15_57409; ({ const Value t119294[] = {glue({TX(89), Value(x_57412), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119293, NM(117), SITE(76567), t119294, uint32_t(4)); }); });
} }
Value Z7_57410 = ({ const Value t119295[] = {TX(7875)}; call(G.s_576, undefined, t119295, uint32_t(1)); });
(void)({ const Value t119296 = P15_57409; ({ const Value t119297[] = {Z7_57410}; invoke(t119296, NM(116), SITE(76568), t119297, uint32_t(1)); }); });
(void)({ const Value t119298 = P15_57409; ({ const Value t119299[] = {Z7_57410, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119298, NM(127), SITE(76569), t119299, uint32_t(4)); }); });
(void)({ const Value t119300 = P15_57409; ({ const Value t119301[] = {Z7_57410, Value(0.35), TX(123), Value(0.7)}; invoke(t119300, NM(117), SITE(76570), t119301, uint32_t(4)); }); });
(void)({ const Value t119302 = P15_57409; ({ const Value t119303[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119302, NM(117), SITE(76571), t119303, uint32_t(4)); }); });
Value d_57411 = ({ const Value t119304[] = {TX(7877)}; call(G.s_576, undefined, t119304, uint32_t(1)); });
(void)({ const Value t119305 = P15_57409; ({ const Value t119306[] = {d_57411}; invoke(t119305, NM(116), SITE(76572), t119306, uint32_t(1)); }); });
(void)({ const Value t119307 = P15_57409; ({ const Value t119308[] = {d_57411, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119307, NM(127), SITE(76573), t119308, uint32_t(4)); }); });
(void)({ const Value t119309 = P15_57409; ({ const Value t119310[] = {({ const Value t119311[] = {TX(7878)}; call(G.s_576, undefined, t119311, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119309, NM(117), SITE(76574), t119310, uint32_t(4)); }); });
return undefined;
}
// function 19342
Value w8544(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57688 = c.fn->held_()[0];  Value x_57689 = c[0]; 
double i_57690 = 0.0;
while ((({ double t120978 = i_57690; (t120978 < (num(lengthOf(P15_57688, SITE(77175))) - 2.0)); }) && less(x_57689, element(element(P15_57688, (i_57690 + 1.0)), 0.0), 1))) {
(i_57690 = (i_57690 + 1.0));
}
const Value t120979 = listOf(element(P15_57688, i_57690)); Value a2_57691 = element(t120979, 0.0); Value p_57692 = element(t120979, 1.0); const Value t120980 = listOf(element(P15_57688, (i_57690 + 1.0))); Value b_57693 = element(t120980, 0.0); Value q2_57694 = element(t120980, 1.0); Value t_57695 = ({ const Value t120981[] = {Value(({ double t120982 = (num(x_57689) - num(a2_57691)); (t120982 / (num(b_57693) - num(a2_57691))); }))}; call(G.clamp5_610, undefined, t120981, uint32_t(1)); });
return add(p_57692, Value(({ double t120983 = (((num(q2_57694) - num(p_57692)) * num(t_57695)) * num(t_57695)); (t120983 * (3.0 - (2.0 * num(t_57695)))); })));
}
// box4 25437
Value w8709(const Call& c) { (void)c;     Value x_58167 = c[0]; Value y_58168 = c[1]; Value w_58169 = c[2]; Value h4_58170 = c[3]; Value t121952 = c[4]; if (t121952.undef()) t121952 = Value(0.0); Value q2_58171 = t121952; 
return (truthy(q2_58171) ? glue({TX(89), add(x_58167, q2_58171), TX(1), y_58168, TX(2725), Value((num(w_58169) - (2.0 * num(q2_58171)))), TX(6931), q2_58171, TX(1), q2_58171, TX(8179), q2_58171, TX(1), q2_58171, TX(2726), Value((num(h4_58170) - (2.0 * num(q2_58171)))), TX(6931), q2_58171, TX(1), q2_58171, TX(8179), Value((-num(q2_58171))), TX(1), q2_58171, TX(2725), Value(((2.0 * num(q2_58171)) - num(w_58169))), TX(6931), q2_58171, TX(1), q2_58171, TX(8179), Value((-num(q2_58171))), TX(1), Value((-num(q2_58171))), TX(2726), Value(((2.0 * num(q2_58171)) - num(h4_58170))), TX(6931), q2_58171, TX(1), q2_58171, TX(8179), q2_58171, TX(1), Value((-num(q2_58171))), TX(91)}) : glue({TX(89), x_58167, TX(1), y_58168, TX(2725), w_58169, TX(2726), h4_58170, TX(2725), Value((-num(w_58169))), TX(91)}));
}
// m3 25464
Value f8717(Value b_58213, double t_58214, Value col_58209) { 
return ({ const Value t121999 = col_58209; ({ const Value t122000[] = {Value(function(w8718, "", 2, {b_58213, Value(t_58214)}, 2))}; invoke(t121999, NM(16), SITE(77727), t122000, uint32_t(1)); }); });
}
// draw 26602
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58444 = c[0]; 
Value c2_58445 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124410 = P15_58444; ({ const Value t124411[] = {({ const Value t124412[] = {TX(8650)}; call(G.half_737, undefined, t124412, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124410, NM(127), SITE(78519), t124411, uint32_t(4)); }); });
(void)({ const Value t124413 = P15_58444; ({ const Value t124414[] = {({ const Value t124415[] = {TX(8651)}; call(G.run2_740, undefined, t124415, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124413, NM(128), SITE(78520), t124414, uint32_t(4)); }); });
for (Walk t124416(listed({Value((-1.0)), Value(1.0)})); t124416.next();) { Value k_58446 = t124416.now();
{
Value q2_58447 = ({ const Value t124417[] = {Value(((num(k_58446) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124417, uint32_t(5)); });
(void)({ const Value t124418 = P15_58444; ({ const Value t124419[] = {q2_58447, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124418, NM(116), SITE(78521), t124419, uint32_t(2)); }); });
(void)({ const Value t124420 = P15_58444; ({ const Value t124421[] = {q2_58447, Value(0.3), TX(129), Value(0.5)}; invoke(t124420, NM(117), SITE(78522), t124421, uint32_t(4)); }); });
(void)({ const Value t124422 = P15_58444; ({ const Value t124423[] = {({ const Value t124424[] = {Value((num(k_58446) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124424, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124422, NM(116), SITE(78523), t124423, uint32_t(2)); }); });
(void)({ const Value t124425 = P15_58444; ({ const Value t124426[] = {({ const Value t124427[] = {Value((num(k_58446) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124427, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124425, NM(116), SITE(78524), t124426, uint32_t(2)); }); });
}
}
(void)({ const Value t124428[] = {P15_58444, Value(19.0), Value(2.9), c2_58445}; call(G.rim_748, undefined, t124428, uint32_t(4)); });
(void)({ const Value t124429 = P15_58444; ({ const Value t124430[] = {({ const Value t124431[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124431, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124429, NM(117), SITE(78525), t124430, uint32_t(4)); }); });
(void)({ const Value t124432 = P15_58444; ({ const Value t124433[] = {({ const Value t124434[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124434, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124432, NM(127), SITE(78526), t124433, uint32_t(4)); }); });
return undefined;
}
// function 27371
Value w8800(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58587 = c.fn->held_()[0]; const Value lamp8_58588 = c.fn->held_()[1]; const Value w_58590 = c.fn->held_()[2];  Value q2_58593 = c[0]; 
Value k_58594 = element(q2_58593, 0.0);
if (equal(k_58594, TX(245))) {
{
const Value t125872 = listOf(({ const Value t125869[] = {({ const Value t125870 = q2_58593; ({ const Value t125871[] = {Value(2.0)}; invoke(t125870, NM(74), SITE(79020), t125871, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125869, uint32_t(1)); })); Value x_58599 = element(t125872, 0.0); Value y_58600 = element(t125872, 1.0); Value a2_58601 = element(t125872, 2.0); Value t125873 = element(t125872, 3.0); if (t125873.undef()) t125873 = a2_58601; Value b_58602 = t125873;
return made(SHAPE(1464), {({ const Value t125874[] = {x_58599, y_58600, a2_58601, b_58602}; call(G.ov4_741, undefined, t125874, uint32_t(4)); }), Value((num(x_58599) - num(a2_58601))), add(x_58599, a2_58601), Value((num(y_58600) - num(b_58602))), add(y_58600, b_58602)});
}
}
if (equal(k_58594, TX(74))) {
{
const Value t125878 = listOf(({ const Value t125875[] = {({ const Value t125876 = q2_58593; ({ const Value t125877[] = {Value(2.0)}; invoke(t125876, NM(74), SITE(79021), t125877, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125875, uint32_t(1)); })); Value x_58603 = element(t125878, 0.0); Value y_58604 = element(t125878, 1.0); Value u_58605 = element(t125878, 2.0); Value v_58606 = element(t125878, 3.0); Value t125879 = element(t125878, 4.0); if (t125879.undef()) t125879 = Value(0.0); Value r4_58607 = t125879;
return made(SHAPE(1464), {({ const Value t125880[] = {x_58603, y_58604, u_58605, v_58606, r4_58607}; call(G.box4_742, undefined, t125880, uint32_t(5)); }), x_58603, add(x_58603, u_58605), y_58604, add(y_58604, v_58606)});
}
}
Value p_58595 = ({ const Value t125883 = ({ const Value t125881 = q2_58593; ({ const Value t125882[] = {TX(67)}; invoke(t125881, NM(20), SITE(79022), t125882, uint32_t(1)); }); }); ({ const Value t125884[] = {Value(function(w8801, "", 1, {}, 2))}; invoke(t125883, NM(16), SITE(79023), t125884, uint32_t(1)); }); }); Value X_58596 = ({ const Value t125885 = p_58595; ({ const Value t125886[] = {Value(function(w8802, "", 1, {}, 2))}; invoke(t125885, NM(16), SITE(79024), t125886, uint32_t(1)); }); }); Value Y_58597 = ({ const Value t125887 = p_58595; ({ const Value t125888[] = {Value(function(w8803, "", 1, {}, 2))}; invoke(t125887, NM(16), SITE(79025), t125888, uint32_t(1)); }); }); double x12_58598 = num(({ const Value t125889 = global(NM(14), SITE(79026)); ({ Arr* t125890 = array(1); spread(t125890, X_58596); const Value t125890r = invoke(t125889, NM(130), SITE(79027), t125890->a, uint32_t(t125890->n)); keep(t125890); t125890r; }); }));
return made(SHAPE(1464), {(equal(where_58587, TX(975)) ? (truthy(lamp8_58588) ? ({ const Value t125891[] = {({ const Value t125892[] = {q2_58593}; call(G.side1_784, undefined, t125892, uint32_t(1)); })}; call(G.shut_739, undefined, t125891, uint32_t(1)); }) : ({ const Value t125893[] = {q2_58593}; call(G.half_737, undefined, t125893, uint32_t(1)); })) : (truthy(num(w_58590)) ? ({ const Value t125894[] = {q2_58593}; call(G.run2_740, undefined, t125894, uint32_t(1)); }) : ({ const Value t125895[] = {q2_58593}; call(G.shut_739, undefined, t125895, uint32_t(1)); }))), (equal(where_58587, TX(975)) ? Value((-x12_58598)) : ({ const Value t125896 = global(NM(14), SITE(79028)); ({ Arr* t125897 = array(1); spread(t125897, X_58596); const Value t125897r = invoke(t125896, NM(134), SITE(79029), t125897->a, uint32_t(t125897->n)); keep(t125897); t125897r; }); })), Value(x12_58598), ({ const Value t125898 = global(NM(14), SITE(79030)); ({ Arr* t125899 = array(1); spread(t125899, Y_58597); const Value t125899r = invoke(t125898, NM(134), SITE(79031), t125899->a, uint32_t(t125899->n)); keep(t125899); t125899r; }); }), ({ const Value t125900 = global(NM(14), SITE(79032)); ({ Arr* t125901 = array(1); spread(t125901, Y_58597); const Value t125901r = invoke(t125900, NM(130), SITE(79033), t125901->a, uint32_t(t125901->n)); keep(t125901); t125901r; }); })});
}
// draw 28043
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58741 = c[0]; 
(void)({ const Value t126348 = P15_58741; ({ const Value t126349[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126348, NM(128), SITE(79215), t126349, uint32_t(4)); }); });
(void)({ const Value t126350 = P15_58741; ({ const Value t126351[] = {({ const Value t126352[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126352, uint32_t(3)); }), TX(70)}; invoke(t126350, NM(129), SITE(79216), t126351, uint32_t(2)); }); });
(void)({ const Value t126353 = P15_58741; ({ const Value t126354[] = {({ const Value t126355[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126355, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126353, NM(148), SITE(79217), t126354, uint32_t(4)); }); });
(void)({ const Value t126356[] = {P15_58741, ({ const Value t126357[] = {TX(8955)}; call(G.run2_740, undefined, t126357, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126356, uint32_t(5)); });
(void)({ const Value t126358[] = {P15_58741, ({ const Value t126359[] = {TX(8956)}; call(G.run2_740, undefined, t126359, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126358, uint32_t(5)); });
(void)({ const Value t126360 = P15_58741; ({ const Value t126361[] = {({ const Value t126362[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126362, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126360, NM(116), SITE(79218), t126361, uint32_t(2)); }); });
(void)({ const Value t126363 = P15_58741; ({ const Value t126364[] = {({ const Value t126365[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126365, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126363, NM(127), SITE(79219), t126364, uint32_t(4)); }); });
for (Walk t126366(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126366.next();) { const Value t126367 = listOf(t126366.now()); Value x_58742 = element(t126367, 0.0); Value y_58743 = element(t126367, 1.0);
{
(void)({ const Value t126368 = P15_58741; ({ const Value t126369[] = {({ const Value t126370[] = {x_58742, y_58743, Value(1.05)}; call(G.ov4_741, undefined, t126370, uint32_t(3)); }), TX(128)}; invoke(t126368, NM(129), SITE(79220), t126369, uint32_t(2)); }); });
(void)({ const Value t126371 = P15_58741; ({ const Value t126372[] = {({ const Value t126373[] = {x_58742, y_58743, Value(0.5)}; call(G.ov4_741, undefined, t126373, uint32_t(3)); }), TX(70)}; invoke(t126371, NM(129), SITE(79221), t126372, uint32_t(2)); }); });
}
}
(void)({ const Value t126374 = P15_58741; ({ const Value t126375[] = {({ const Value t126376[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126376, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126374, NM(129), SITE(79222), t126375, uint32_t(2)); }); });
(void)({ const Value t126377 = P15_58741; ({ const Value t126378[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126377, NM(128), SITE(79223), t126378, uint32_t(4)); }); });
(void)({ const Value t126379 = P15_58741; ({ const Value t126380[] = {({ const Value t126381[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126381, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126379, NM(129), SITE(79224), t126380, uint32_t(2)); }); });
(void)({ const Value t126382 = P15_58741; ({ const Value t126383[] = {({ const Value t126384[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126384, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126382, NM(129), SITE(79225), t126383, uint32_t(3)); }); });
(void)({ const Value t126385 = P15_58741; ({ const Value t126386[] = {({ const Value t126387[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126387, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126385, NM(129), SITE(79226), t126386, uint32_t(2)); }); });
(void)({ const Value t126388[] = {P15_58741, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126388, uint32_t(5)); });
(void)({ const Value t126389 = P15_58741; ({ const Value t126390[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126389, NM(128), SITE(79227), t126390, uint32_t(4)); }); });
return undefined;
}
// bonnet 28139
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58749 = c[0]; 
Value s2_58750 = ({ const Value t126422[] = {TX(8968)}; call(G.half_737, undefined, t126422, uint32_t(1)); });
(void)({ const Value t126423 = P15_58749; ({ const Value t126424[] = {s2_58750, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126423, NM(116), SITE(79234), t126424, uint32_t(3)); }); });
(void)({ const Value t126425 = P15_58749; ({ const Value t126426[] = {({ const Value t126427[] = {TX(8969)}; call(G.arch_738, undefined, t126427, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126425, NM(117), SITE(79235), t126426, uint32_t(4)); }); });
(void)({ const Value t126428 = P15_58749; ({ const Value t126429[] = {({ const Value t126430[] = {TX(8970)}; call(G.run2_740, undefined, t126430, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126428, NM(117), SITE(79236), t126429, uint32_t(4)); }); });
(void)({ const Value t126431 = P15_58749; ({ const Value t126432[] = {({ const Value t126433[] = {TX(8971)}; call(G.run2_740, undefined, t126433, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126431, NM(117), SITE(79237), t126432, uint32_t(4)); }); });
return undefined;
}
// bonnet 28895
Value w8875(const Call& c) { (void)c;     Value P15_58965 = c[0]; 
(void)({ const Value t127624 = P15_58965; ({ const Value t127625[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127624, NM(127), SITE(79710), t127625, uint32_t(4)); }); });
(void)({ const Value t127626 = P15_58965; ({ const Value t127627[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127626, NM(117), SITE(79711), t127627, uint32_t(4)); }); });
(void)({ const Value t127628 = P15_58965; ({ const Value t127629[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127628, NM(117), SITE(79712), t127629, uint32_t(4)); }); });
return undefined;
}
// draw 29099
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59002 = c[0]; 
(void)({ const Value t127991 = P15_59002; ({ const Value t127992[] = {({ const Value t127993[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t127993, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t127991, NM(117), SITE(79852), t127992, uint32_t(4)); }); });
(void)({ const Value t127994 = P15_59002; ({ const Value t127995[] = {({ const Value t127996[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127996, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t127994, NM(117), SITE(79853), t127995, uint32_t(4)); }); });
(void)({ const Value t127997 = P15_59002; ({ const Value t127998[] = {({ const Value t127999[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t127999, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t127997, NM(117), SITE(79854), t127998, uint32_t(4)); }); });
for (Walk t128000(listed({Value(10.0), Value(170.0), Value(270.0)})); t128000.next();) { Value a2_59003 = t128000.now();
{
double c2_59004 = std::cos(((num(a2_59003) * M_PI) / 180.0)); double s2_59005 = std::sin(((num(a2_59003) * M_PI) / 180.0));
Value S44_59007 = glue({TX(89), f8885(Value(3.0), 2.2, c2_59004, s2_59005), TX(69), f8885(Value(17.8), 2.7, c2_59004, s2_59005), TX(69), f8885(Value(17.8), (-2.7), c2_59004, s2_59005), TX(69), f8885(Value(3.0), (-2.2), c2_59004, s2_59005), TX(91)});
(void)({ const Value t128001 = P15_59002; ({ const Value t128002[] = {S44_59007, TX(152)}; invoke(t128001, NM(116), SITE(79855), t128002, uint32_t(2)); }); });
(void)({ const Value t128003 = P15_59002; ({ const Value t128004[] = {S44_59007, Value(0.35), TX(123), Value(0.5)}; invoke(t128003, NM(117), SITE(79856), t128004, uint32_t(4)); }); });
(void)({ const Value t128005 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t128006[] = {Value(function(w8886, "", 1, {P15_59002, Value(c2_59004), Value(s2_59005)}, 2))}; invoke(t128005, NM(21), SITE(79857), t128006, uint32_t(1)); }); });
}
}
(void)({ const Value t128007 = P15_59002; ({ const Value t128008[] = {({ const Value t128009[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128009, uint32_t(3)); }), TX(152)}; invoke(t128007, NM(116), SITE(79858), t128008, uint32_t(2)); }); });
(void)({ const Value t128010 = P15_59002; ({ const Value t128011[] = {({ const Value t128012[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128012, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128010, NM(117), SITE(79859), t128011, uint32_t(4)); }); });
(void)({ const Value t128013 = P15_59002; ({ const Value t128014[] = {({ const Value t128015[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128015, uint32_t(3)); }), TX(70)}; invoke(t128013, NM(116), SITE(79860), t128014, uint32_t(2)); }); });
(void)({ const Value t128016 = P15_59002; ({ const Value t128017[] = {({ const Value t128018[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128018, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128016, NM(117), SITE(79861), t128017, uint32_t(4)); }); });
return undefined;
}
// dash 29977
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59302 = c[0]; 
(void)({ const Value t129497[] = {P15_59302, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129497, uint32_t(4)); });
(void)({ const Value t129498 = P15_59302; ({ const Value t129499[] = {TX(9594), TX(70)}; invoke(t129498, NM(116), SITE(80455), t129499, uint32_t(2)); }); });
(void)({ const Value t129500 = P15_59302; ({ const Value t129501[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129500, NM(127), SITE(80456), t129501, uint32_t(4)); }); });
(void)({ const Value t129502[] = {P15_59302, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129502, uint32_t(6)); });
(void)({ const Value t129503 = P15_59302; ({ const Value t129504[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129503, NM(117), SITE(80457), t129504, uint32_t(4)); }); });
(void)({ const Value t129505[] = {P15_59302, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129505, uint32_t(4)); });
(void)({ const Value t129506 = P15_59302; ({ const Value t129507[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129506, NM(116), SITE(80458), t129507, uint32_t(2)); }); });
(void)({ const Value t129508 = P15_59302; ({ const Value t129509[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129508, NM(117), SITE(80459), t129509, uint32_t(4)); }); });
(void)({ const Value t129510[] = {P15_59302, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129510, uint32_t(6)); });
(void)({ const Value t129511[] = {P15_59302, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129511, uint32_t(6)); });
(void)({ const Value t129512 = P15_59302; ({ const Value t129513[] = {({ const Value t129514[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129514, uint32_t(5)); }), TX(70)}; invoke(t129512, NM(116), SITE(80460), t129513, uint32_t(2)); }); });
(void)({ const Value t129515 = P15_59302; ({ const Value t129516[] = {({ const Value t129517[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129517, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129515, NM(116), SITE(80461), t129516, uint32_t(3)); }); });
(void)({ const Value t129518 = P15_59302; ({ const Value t129519[] = {({ const Value t129520[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129520, uint32_t(5)); }), TX(70)}; invoke(t129518, NM(116), SITE(80462), t129519, uint32_t(2)); }); });
for (Walk t129521(listed({Value(53.0), Value(55.6), Value(58.2)})); t129521.next();) { Value x_59303 = t129521.now();
for (Walk t129522(listed({Value((-37.8)), Value((-35.6))})); t129522.next();) { Value y_59304 = t129522.now();
(void)({ const Value t129523 = P15_59302; ({ const Value t129524[] = {({ const Value t129525[] = {x_59303, y_59304, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129525, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129523, NM(116), SITE(80463), t129524, uint32_t(2)); }); });
}
}
for (Walk t129526(listed({Value(33.6), Value(45.0), Value(56.4)})); t129526.next();) { Value x_59305 = t129526.now();
(void)({ const Value t129527[] = {P15_59302, x_59305, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129527, uint32_t(4)); });
}
(void)({ const Value t129528 = P15_59302; ({ const Value t129529[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129528, NM(117), SITE(80464), t129529, uint32_t(4)); }); });
(void)({ const Value t129530[] = {P15_59302, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129530, uint32_t(6)); });
(void)({ const Value t129531[] = {P15_59302, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129531, uint32_t(3)); });
return undefined;
}
// rear 30468
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59381 = c[0]; 
(void)({ const Value t130371 = P15_59381; ({ const Value t130372[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130371, NM(150), SITE(80781), t130372, uint32_t(3)); }); });
(void)({ const Value t130373 = P15_59381; ({ const Value t130374[] = {TX(9759), TX(70)}; invoke(t130373, NM(116), SITE(80782), t130374, uint32_t(2)); }); });
(void)({ const Value t130375[] = {P15_59381, ({ const Value t130376[] = {G.S28_857}; call(G.hull2_835, undefined, t130376, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130375, uint32_t(5)); });
(void)({ const Value t130377 = P15_59381; ({ const Value t130378[] = {({ const Value t130379[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130379, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130377, NM(127), SITE(80783), t130378, uint32_t(4)); }); });
(void)({ const Value t130380 = P15_59381; ({ const Value t130381[] = {({ const Value t130382[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130382, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130380, NM(117), SITE(80784), t130381, uint32_t(4)); }); });
(void)({ const Value t130383[] = {P15_59381, ({ const Value t130384[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130384, uint32_t(1)); }), ({ const Value t130385[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130385, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130383, uint32_t(5)); });
(void)({ const Value t130386 = P15_59381; ({ const Value t130387[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130386, NM(128), SITE(80785), t130387, uint32_t(4)); }); });
(void)({ const Value t130388 = P15_59381; ({ const Value t130389[] = {TX(9761), TX(70)}; invoke(t130388, NM(129), SITE(80786), t130389, uint32_t(2)); }); });
(void)({ const Value t130390 = P15_59381; ({ const Value t130391[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130390, NM(128), SITE(80787), t130391, uint32_t(4)); }); });
(void)({ const Value t130392 = P15_59381; ({ const Value t130393[] = {({ const Value t130394[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130394, uint32_t(3)); }), TX(70)}; invoke(t130392, NM(116), SITE(80788), t130393, uint32_t(2)); }); });
(void)({ const Value t130395 = P15_59381; ({ const Value t130396[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130395, NM(117), SITE(80789), t130396, uint32_t(4)); }); });
(void)({ const Value t130397 = P15_59381; ({ const Value t130398[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130397, NM(117), SITE(80790), t130398, uint32_t(4)); }); });
(void)({ const Value t130399 = P15_59381; ({ const Value t130400[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130399, NM(117), SITE(80791), t130400, uint32_t(4)); }); });
(void)({ const Value t130401 = P15_59381; ({ const Value t130402[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130401, NM(117), SITE(80792), t130402, uint32_t(4)); }); });
Value v_59382 = TX(9767);
(void)({ const Value t130403 = P15_59381; ({ const Value t130404[] = {v_59382, TX(70)}; invoke(t130403, NM(129), SITE(80793), t130404, uint32_t(2)); }); });
{ double y_59383 = 63.4;
for (; (y_59383 < 79.0); (void)(y_59383 = (y_59383 + 2.0))) {
(void)({ const Value t130406 = P15_59381; ({ const Value t130407[] = {glue({TX(9768), Value(y_59383), TX(69), Value(((y_59383 > 76.0) ? 78.4 : ((y_59383 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59383)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130406, NM(128), SITE(80794), t130407, uint32_t(4)); }); });
} }
(void)({ const Value t130408 = P15_59381; ({ const Value t130409[] = {v_59382, Value(0.6), TX(123), Value(0.8)}; invoke(t130408, NM(128), SITE(80795), t130409, uint32_t(4)); }); });
(void)({ const Value t130410 = P15_59381; ({ const Value t130411[] = {TX(9769), TX(70)}; invoke(t130410, NM(129), SITE(80796), t130411, uint32_t(2)); }); });
(void)({ const Value t130412 = P15_59381; ({ const Value t130413[] = {TX(143), TX(9770)}; invoke(t130412, NM(133), SITE(80797), t130413, uint32_t(2)); }); });
(void)({ const Value t130414 = P15_59381; ({ const Value t130415[] = {TX(60), TX(9771)}; invoke(t130414, NM(133), SITE(80798), t130415, uint32_t(2)); }); });
{ double y_59384 = 62.4;
for (; (y_59384 < 81.0); (void)(y_59384 = (y_59384 + 1.8))) {
(void)({ const Value t130417 = P15_59381; ({ const Value t130418[] = {glue({TX(9772), Value(y_59384), TX(69), Value(((y_59384 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59384)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130417, NM(128), SITE(80799), t130418, uint32_t(4)); }); });
} }
(void)({ const Value t130419 = P15_59381; ({ const Value t130420[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130419, NM(135), SITE(80800), t130420, uint32_t(4)); }); });
(void)({ const Value t130421 = P15_59381; ({ const Value t130422[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130421, NM(116), SITE(80801), t130422, uint32_t(3)); }); });
(void)({ const Value t130423 = P15_59381; ({ const Value t130424[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130423, NM(127), SITE(80802), t130424, uint32_t(4)); }); });
(void)({ const Value t130425 = P15_59381; ({ const Value t130426[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130425, NM(136), SITE(80803), t130426, uint32_t(4)); }); });
(void)({ const Value t130427 = P15_59381; ({ const Value t130428[] = {({ const Value t130429[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130429, uint32_t(5)); }), TX(1971)}; invoke(t130427, NM(129), SITE(80804), t130428, uint32_t(2)); }); });
(void)({ const Value t130430 = P15_59381; ({ const Value t130431[] = {({ const Value t130432[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130432, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130430, NM(135), SITE(80805), t130431, uint32_t(4)); }); });
(void)({ const Value t130433 = P15_59381; ({ const Value t130434[] = {({ const Value t130435[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130435, uint32_t(5)); }), TX(70)}; invoke(t130433, NM(129), SITE(80806), t130434, uint32_t(2)); }); });
(void)({ const Value t130436 = P15_59381; ({ const Value t130437[] = {TX(144), ({ const Value t130438[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130438, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130436, NM(133), SITE(80807), t130437, uint32_t(3)); }); });
(void)({ const Value t130439 = P15_59381; ({ const Value t130440[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130439, NM(128), SITE(80808), t130440, uint32_t(4)); }); });
(void)({ const Value t130441 = P15_59381; ({ const Value t130442[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130441, NM(117), SITE(80809), t130442, uint32_t(4)); }); });
(void)({ const Value t130443 = P15_59381; ({ const Value t130444[] = {({ const Value t130445[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130445, uint32_t(3)); }), TX(70)}; invoke(t130443, NM(116), SITE(80810), t130444, uint32_t(2)); }); });
(void)({ const Value t130446 = P15_59381; ({ const Value t130447[] = {({ const Value t130448[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130448, uint32_t(3)); }), TX(152)}; invoke(t130446, NM(116), SITE(80811), t130447, uint32_t(2)); }); });
(void)({ const Value t130449 = P15_59381; ({ const Value t130450[] = {TX(9777), TX(1971), Value(0.8)}; invoke(t130449, NM(116), SITE(80812), t130450, uint32_t(3)); }); });
(void)({ const Value t130451 = P15_59381; ({ const Value t130452[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130451, NM(117), SITE(80813), t130452, uint32_t(4)); }); });
(void)({ const Value t130453 = P15_59381; ({ const Value t130454[] = {({ const Value t130455[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130455, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130453, NM(127), SITE(80814), t130454, uint32_t(4)); }); });
(void)({ const Value t130456 = P15_59381; ({ const Value t130457[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130456, NM(117), SITE(80815), t130457, uint32_t(4)); }); });
(void)({ const Value t130458 = P15_59381; ({ const Value t130459[] = {({ const Value t130460[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130460, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130458, NM(127), SITE(80816), t130459, uint32_t(4)); }); });
(void)({ const Value t130461 = P15_59381; ({ const Value t130462[] = {({ const Value t130463[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130463, uint32_t(5)); }), TX(1971)}; invoke(t130461, NM(129), SITE(80817), t130462, uint32_t(2)); }); });
(void)({ const Value t130464 = P15_59381; ({ const Value t130465[] = {({ const Value t130466[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130466, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130464, NM(129), SITE(80818), t130465, uint32_t(2)); }); });
(void)({ const Value t130467 = P15_59381; ({ const Value t130468[] = {TX(9780), TX(70)}; invoke(t130467, NM(116), SITE(80819), t130468, uint32_t(2)); }); });
(void)({ const Value t130469 = P15_59381; ({ const Value t130470[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130469, NM(117), SITE(80820), t130470, uint32_t(4)); }); });
(void)({ const Value t130471 = P15_59381; ({ const Value t130472[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130471, NM(116), SITE(80821), t130472, uint32_t(2)); }); });
{ double x_59385 = (-20.0);
for (; (x_59385 < 46.0); (void)(x_59385 = (x_59385 + 11.0))) {
for (Walk t130474(listed({Value(20.0), Value(22.0), Value(24.0)})); t130474.next();) { Value y_59386 = t130474.now();
(void)({ const Value t130475 = P15_59381; ({ const Value t130476[] = {glue({TX(89), Value(x_59385), TX(1), y_59386, TX(9783)}), TX(70)}; invoke(t130475, NM(116), SITE(80822), t130476, uint32_t(2)); }); });
}
} }
(void)({ const Value t130477 = P15_59381; ({ const Value t130478[] = {({ const Value t130479[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130479, uint32_t(5)); }), TX(70)}; invoke(t130477, NM(116), SITE(80823), t130478, uint32_t(2)); }); });
(void)({ const Value t130480 = P15_59381; ({ const Value t130481[] = {({ const Value t130482[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130482, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130480, NM(116), SITE(80824), t130481, uint32_t(2)); }); });
(void)({ const Value t130483 = P15_59381; ({ const Value t130484[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130483, NM(153), SITE(80825), t130484, uint32_t(5)); }); });
(void)({ const Value t130485 = P15_59381; ({ const Value t130486[] = {({ const Value t130487[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130487, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130485, NM(117), SITE(80826), t130486, uint32_t(4)); }); });
return undefined;
}
// front 33009
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60078 = c[0]; 
Value D11_60079 = ({ const Value t134690[] = {G.F43_888}; call(G.sym_803, undefined, t134690, uint32_t(1)); });
(void)({ const Value t134691 = P15_60078; ({ const Value t134692[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t134691, NM(150), SITE(82491), t134692, uint32_t(3)); }); });
(void)({ const Value t134693[] = {P15_60078, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t134693, uint32_t(4)); });
(void)({ const Value t134694 = P15_60078; ({ const Value t134695[] = {D11_60079}; invoke(t134694, NM(116), SITE(82492), t134695, uint32_t(1)); }); });
(void)({ const Value t134696[] = {P15_60078, D11_60079, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t134696, uint32_t(5)); });
(void)({ const Value t134697[] = {P15_60078, D11_60079, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t134697, uint32_t(7)); });
Value W9_60080 = TX(10616);
(void)({ const Value t134698[] = {P15_60078, W9_60080, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t134698, uint32_t(5)); });
(void)({ const Value t134699 = P15_60078; ({ const Value t134700[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t134699, NM(117), SITE(82493), t134700, uint32_t(4)); }); });
(void)({ const Value t134701 = P15_60078; ({ const Value t134702[] = {W9_60080, Value(0.5), TX(119), Value(0.9)}; invoke(t134701, NM(117), SITE(82494), t134702, uint32_t(4)); }); });
Value N8_60081 = TX(10619);
(void)({ const Value t134703 = P15_60078; ({ const Value t134704[] = {N8_60081, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134703, NM(127), SITE(82495), t134704, uint32_t(4)); }); });
(void)({ const Value t134705 = P15_60078; ({ const Value t134706[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t134705, NM(128), SITE(82496), t134706, uint32_t(4)); }); });
(void)({ const Value t134707 = P15_60078; ({ const Value t134708[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134707, NM(135), SITE(82497), t134708, uint32_t(4)); }); });
Value V5_60082 = TX(10622);
(void)({ const Value t134709 = P15_60078; ({ const Value t134710[] = {V5_60082, TX(70)}; invoke(t134709, NM(129), SITE(82498), t134710, uint32_t(2)); }); });
{ double x_60086 = 26.0;
for (; (x_60086 < 43.0); (void)(x_60086 = (x_60086 + 1.8))) {
(void)({ const Value t134712 = P15_60078; ({ const Value t134713[] = {glue({TX(89), Value(x_60086), TX(10623), Value(x_60086), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t134712, NM(128), SITE(82499), t134713, uint32_t(4)); }); });
} }
(void)({ const Value t134714 = P15_60078; ({ const Value t134715[] = {V5_60082, Value(0.45), TX(123), Value(0.8)}; invoke(t134714, NM(128), SITE(82500), t134715, uint32_t(4)); }); });
(void)({ const Value t134716 = P15_60078; ({ const Value t134717[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134716, NM(135), SITE(82501), t134717, uint32_t(4)); }); });
(void)({ const Value t134718 = P15_60078; ({ const Value t134719[] = {TX(10626), TX(70)}; invoke(t134718, NM(116), SITE(82502), t134719, uint32_t(2)); }); });
(void)({ const Value t134720 = P15_60078; ({ const Value t134721[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t134720, NM(127), SITE(82503), t134721, uint32_t(4)); }); });
(void)({ const Value t134722 = P15_60078; ({ const Value t134723[] = {({ const Value t134724[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134724, uint32_t(4)); }), TX(116)}; invoke(t134722, NM(116), SITE(82504), t134723, uint32_t(2)); }); });
(void)({ const Value t134725 = P15_60078; ({ const Value t134726[] = {({ const Value t134727[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t134727, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134725, NM(116), SITE(82505), t134726, uint32_t(2)); }); });
(void)({ const Value t134728 = P15_60078; ({ const Value t134729[] = {({ const Value t134730[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t134730, uint32_t(4)); }), TX(116)}; invoke(t134728, NM(116), SITE(82506), t134729, uint32_t(2)); }); });
(void)({ const Value t134731 = P15_60078; ({ const Value t134732[] = {({ const Value t134733[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134733, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134731, NM(117), SITE(82507), t134732, uint32_t(4)); }); });
Value L5_60083 = TX(10628);
(void)({ const Value t134734 = P15_60078; ({ const Value t134735[] = {L5_60083, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t134734, NM(129), SITE(82508), t134735, uint32_t(2)); }); });
(void)({ const Value t134736 = P15_60078; ({ const Value t134737[] = {L5_60083, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t134736, NM(135), SITE(82509), t134737, uint32_t(4)); }); });
(void)({ const Value t134738 = P15_60078; ({ const Value t134739[] = {({ const Value t134740[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t134740, uint32_t(3)); }), TX(70)}; invoke(t134738, NM(129), SITE(82510), t134739, uint32_t(2)); }); });
(void)({ const Value t134741 = P15_60078; ({ const Value t134742[] = {({ const Value t134743[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t134743, uint32_t(3)); }), TX(116)}; invoke(t134741, NM(129), SITE(82511), t134742, uint32_t(2)); }); });
(void)({ const Value t134744 = P15_60078; ({ const Value t134745[] = {TX(117), ({ const Value t134746[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t134746, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t134744, NM(133), SITE(82512), t134745, uint32_t(3)); }); });
(void)({ const Value t134747 = P15_60078; ({ const Value t134748[] = {({ const Value t134749[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t134749, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t134747, NM(129), SITE(82513), t134748, uint32_t(3)); }); });
(void)({ const Value t134750 = P15_60078; ({ const Value t134751[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t134750, NM(129), SITE(82514), t134751, uint32_t(2)); }); });
(void)({ const Value t134752 = P15_60078; ({ const Value t134753[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t134752, NM(133), SITE(82515), t134753, uint32_t(3)); }); });
(void)({ const Value t134754 = P15_60078; ({ const Value t134755[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t134754, NM(133), SITE(82516), t134755, uint32_t(3)); }); });
(void)({ const Value t134756 = P15_60078; ({ const Value t134757[] = {L5_60083, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t134756, NM(135), SITE(82517), t134757, uint32_t(4)); }); });
(void)({ const Value t134758 = P15_60078; ({ const Value t134759[] = {L5_60083, Value(0.5), TX(123), Value(0.85)}; invoke(t134758, NM(128), SITE(82518), t134759, uint32_t(4)); }); });
Value O2_60084 = TX(10632);
(void)({ const Value t134760 = P15_60078; ({ const Value t134761[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134760, NM(135), SITE(82519), t134761, uint32_t(4)); }); });
(void)({ const Value t134762 = P15_60078; ({ const Value t134763[] = {O2_60084, TX(70)}; invoke(t134762, NM(129), SITE(82520), t134763, uint32_t(2)); }); });
(void)({ const Value t134764[] = {P15_60078, O2_60084, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134764, uint32_t(10)); });
(void)({ const Value t134765[] = {P15_60078, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134765, uint32_t(10)); });
(void)({ const Value t134766 = P15_60078; ({ const Value t134767[] = {O2_60084, Value(0.55), TX(123), Value(0.8)}; invoke(t134766, NM(128), SITE(82521), t134767, uint32_t(4)); }); });
(void)({ const Value t134768 = P15_60078; ({ const Value t134769[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134768, NM(135), SITE(82522), t134769, uint32_t(4)); }); });
Value G22_60085 = TX(10636);
(void)({ const Value t134770 = P15_60078; ({ const Value t134771[] = {G22_60085, TX(70)}; invoke(t134770, NM(116), SITE(82523), t134771, uint32_t(2)); }); });
(void)({ const Value t134772[] = {P15_60078, G22_60085, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t134772, uint32_t(10)); });
(void)({ const Value t134773 = P15_60078; ({ const Value t134774[] = {G22_60085, Value(0.55), TX(123), Value(0.8)}; invoke(t134773, NM(117), SITE(82524), t134774, uint32_t(4)); }); });
(void)({ const Value t134775 = P15_60078; ({ const Value t134776[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134775, NM(116), SITE(82525), t134776, uint32_t(2)); }); });
(void)({ const Value t134777 = P15_60078; ({ const Value t134778[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t134777, NM(117), SITE(82526), t134778, uint32_t(4)); }); });
(void)({ const Value t134779 = P15_60078; ({ const Value t134780[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t134779, NM(136), SITE(82527), t134780, uint32_t(4)); }); });
return undefined;
}
// dash 33473
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60175 = c[0]; 
(void)({ const Value t135532 = P15_60175; ({ const Value t135533[] = {({ const Value t135534[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135534, uint32_t(5)); }), TX(70)}; invoke(t135532, NM(116), SITE(82785), t135533, uint32_t(2)); }); });
(void)({ const Value t135535 = P15_60175; ({ const Value t135536[] = {({ const Value t135537[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135537, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135535, NM(127), SITE(82786), t135536, uint32_t(4)); }); });
(void)({ const Value t135538 = P15_60175; ({ const Value t135539[] = {({ const Value t135540[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135540, uint32_t(4)); }), TX(70)}; invoke(t135538, NM(116), SITE(82787), t135539, uint32_t(2)); }); });
Value d_60176 = ({ const Value t135541[] = {TX(10787)}; call(G.shut_739, undefined, t135541, uint32_t(1)); });
(void)({ const Value t135542 = P15_60175; ({ const Value t135543[] = {d_60176, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135542, NM(116), SITE(82788), t135543, uint32_t(2)); }); });
(void)({ const Value t135544 = P15_60175; ({ const Value t135545[] = {d_60176, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135544, NM(127), SITE(82789), t135545, uint32_t(4)); }); });
Value w_60177 = ({ const Value t135546[] = {TX(10788)}; call(G.shut_739, undefined, t135546, uint32_t(1)); });
(void)({ const Value t135547 = P15_60175; ({ const Value t135548[] = {w_60177, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135547, NM(127), SITE(82790), t135548, uint32_t(4)); }); });
{ double x_60178 = 34.0;
for (; (x_60178 < 128.0); (void)(x_60178 = (x_60178 + 3.0))) {
(void)({ const Value t135550 = P15_60175; ({ const Value t135551[] = {glue({TX(89), Value(x_60178), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135550, NM(117), SITE(82791), t135551, uint32_t(4)); }); });
} }
for (Walk t135552(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135552.next();) { Value y_60179 = t135552.now();
(void)({ const Value t135553 = P15_60175; ({ const Value t135554[] = {glue({TX(10223), y_60179, TX(10790), Value((num(y_60179) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135553, NM(117), SITE(82792), t135554, uint32_t(4)); }); });
}
(void)({ const Value t135555 = P15_60175; ({ const Value t135556[] = {({ const Value t135557[] = {TX(10791)}; call(G.run2_740, undefined, t135557, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135555, NM(117), SITE(82793), t135556, uint32_t(4)); }); });
(void)({ const Value t135558 = P15_60175; ({ const Value t135559[] = {({ const Value t135560[] = {TX(10792)}; call(G.shut_739, undefined, t135560, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135558, NM(127), SITE(82794), t135559, uint32_t(4)); }); });
(void)({ const Value t135561 = P15_60175; ({ const Value t135562[] = {({ const Value t135563[] = {TX(10793)}; call(G.shut_739, undefined, t135563, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135561, NM(127), SITE(82795), t135562, uint32_t(4)); }); });
(void)({ const Value t135564 = P15_60175; ({ const Value t135565[] = {({ const Value t135566[] = {TX(10794)}; call(G.run2_740, undefined, t135566, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135564, NM(117), SITE(82796), t135565, uint32_t(4)); }); });
(void)({ const Value t135567 = P15_60175; ({ const Value t135568[] = {({ const Value t135569[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135569, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135567, NM(116), SITE(82797), t135568, uint32_t(2)); }); });
(void)({ const Value t135570 = P15_60175; ({ const Value t135571[] = {({ const Value t135572[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135572, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135570, NM(117), SITE(82798), t135571, uint32_t(4)); }); });
(void)({ const Value t135573 = P15_60175; ({ const Value t135574[] = {({ const Value t135575[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135575, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135573, NM(116), SITE(82799), t135574, uint32_t(2)); }); });
for (Walk t135576(listed({Value(39.3), Value(52.7)})); t135576.next();) { Value x_60180 = t135576.now();
{
(void)({ const Value t135577 = P15_60175; ({ const Value t135578[] = {({ const Value t135579[] = {x_60180, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135579, uint32_t(3)); }), TX(152)}; invoke(t135577, NM(116), SITE(82800), t135578, uint32_t(2)); }); });
(void)({ const Value t135580 = P15_60175; ({ const Value t135581[] = {({ const Value t135582[] = {x_60180, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135582, uint32_t(3)); }), TX(70)}; invoke(t135580, NM(116), SITE(82801), t135581, uint32_t(2)); }); });
}
}
(void)({ const Value t135583 = P15_60175; ({ const Value t135584[] = {({ const Value t135585[] = {TX(10795)}; call(G.shut_739, undefined, t135585, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135583, NM(117), SITE(82802), t135584, uint32_t(4)); }); });
(void)({ const Value t135586 = P15_60175; ({ const Value t135587[] = {({ const Value t135588[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135588, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135586, NM(116), SITE(82803), t135587, uint32_t(3)); }); });
(void)({ const Value t135589[] = {P15_60175, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135589, uint32_t(7)); });
for (Walk t135590(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135590.next();) { const Value t135591 = listOf(t135590.now()); Value x_60181 = element(t135591, 0.0); Value c2_60182 = element(t135591, 1.0);
{
(void)({ const Value t135592 = P15_60175; ({ const Value t135593[] = {({ const Value t135594[] = {x_60181, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135594, uint32_t(3)); }), TX(70)}; invoke(t135592, NM(116), SITE(82804), t135593, uint32_t(2)); }); });
(void)({ const Value t135595 = P15_60175; ({ const Value t135596[] = {({ const Value t135597[] = {x_60181, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135597, uint32_t(3)); }), c2_60182}; invoke(t135595, NM(116), SITE(82805), t135596, uint32_t(2)); }); });
(void)({ const Value t135598 = P15_60175; ({ const Value t135599[] = {({ const Value t135600[] = {Value((num(x_60181) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135600, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135598, NM(116), SITE(82806), t135599, uint32_t(3)); }); });
}
}
(void)({ const Value t135601 = P15_60175; ({ const Value t135602[] = {({ const Value t135603[] = {TX(10796)}; call(G.run2_740, undefined, t135603, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135601, NM(117), SITE(82807), t135602, uint32_t(4)); }); });
(void)({ const Value t135604 = P15_60175; ({ const Value t135605[] = {({ const Value t135606[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135606, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135604, NM(116), SITE(82808), t135605, uint32_t(2)); }); });
(void)({ const Value t135607 = P15_60175; ({ const Value t135608[] = {({ const Value t135609[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135609, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135607, NM(116), SITE(82809), t135608, uint32_t(3)); }); });
return undefined;
}
// bonnet 33987
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60272 = c[0]; 
Value d_60273 = ({ const Value t136578[] = {TX(10975)}; call(G.shut_739, undefined, t136578, uint32_t(1)); });
(void)({ const Value t136579 = P15_60272; ({ const Value t136580[] = {d_60273}; invoke(t136579, NM(116), SITE(83143), t136580, uint32_t(1)); }); });
(void)({ const Value t136581 = P15_60272; ({ const Value t136582[] = {d_60273, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136581, NM(127), SITE(83144), t136582, uint32_t(4)); }); });
(void)({ const Value t136583 = P15_60272; ({ const Value t136584[] = {({ const Value t136585[] = {TX(10976)}; call(G.run2_740, undefined, t136585, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136583, NM(117), SITE(83145), t136584, uint32_t(4)); }); });
(void)({ const Value t136586 = P15_60272; ({ const Value t136587[] = {({ const Value t136588[] = {TX(10977)}; call(G.run2_740, undefined, t136588, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136586, NM(117), SITE(83146), t136587, uint32_t(4)); }); });
for (Walk t136589(listed({Value(6.0), Value(42.0)})); t136589.next();) { Value x_60274 = t136589.now();
{
(void)({ const Value t136590 = P15_60272; ({ const Value t136591[] = {({ const Value t136592[] = {glue({Value((num(x_60274) - 4.0)), TX(10978), add(x_60274, Value(4.0)), TX(10978), add(x_60274, Value(1.0)), TX(10979), x_60274, TX(10980), Value((num(x_60274) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136592, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136590, NM(116), SITE(83147), t136591, uint32_t(3)); }); });
}
}
return undefined;
}
// function 35084
Value w9135(const Call& c) { (void)c;     Value q2_60609 = c[0]; 
return element(q2_60609, 1.0);
}
// function 35709
Value w9233(const Call& c) { (void)c;     const Value t139701 = listOf(c[0]); Value b_61113 = element(t139701, 0.0); Value h4_61114 = element(t139701, 1.0); Value i_61115 = c[1]; 
return listed({b_61113, h4_61114, Value(false), i_61115});
}
// function 35756
Value w9249(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61187 = c.fn->held_()[0];  Value p_61189 = c[0]; Value i_61190 = c[1]; 
return listed({Value(({ Value t139872 = element(p_61189, 0.0); (num(t139872) * num(get(self, NM(103), SITE(84177)))); })), element(p_61189, 1.0), Value((equal(i_61190, Value(0.0)) || equal(i_61190, Value((num(lengthOf(a2_61187, SITE(84178))) - 1.0)))))});
}
// resetTransform 38354
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142240 = get(G.P_1053, NM(2901), SITE(85439)); ({ const Value t142241[] = {self}; invoke(t142240, NM(516), SITE(85440), t142241, uint32_t(1)); }); });
return undefined;
}
// high4 38672
Value w9476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62014 = c[0]; 
return ({ const Value t142654 = self; ({ const Value t142655[] = {X_62014}; invoke(t142654, NM(227), SITE(85727), t142655, uint32_t(1)); }); });
}
// win 41097
Value w9639(const Call& c) { (void)c;     Value P15_62902 = c[0]; Value a2_62903 = c[1]; Value b_62904 = c[2]; Value n3_62905 = c[3]; Value d_62906 = c[4]; Value w_62907 = c[5]; Value h4_62908 = c[6]; Value s2_62909 = c[7]; Value t144352 = c[8]; if (t144352.undef()) t144352 = Value(0.28); Value al_62910 = t144352; 
return ({ const Value t144353 = P15_62902; ({ const Value t144354[] = {a2_62903, b_62904, n3_62905, Value(1.0), d_62906, Value(0.0), w_62907, h4_62908, s2_62909, made(SHAPE(510), {Value(1.0), al_62910})}; invoke(t144353, NM(569), SITE(87010), t144354, uint32_t(10)); }); });
}
// function 41130
Value w9648(const Call& c) { (void)c;     Value v_62949 = c[0]; 
return Value((num(v_62949) * 0.8));
}
// draw 41188
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62965 = c[0]; Value r4_62966 = c[1]; Value s2_62967 = c[2]; 
(void)({ const Value t144521 = P15_62965; ({ const Value t144522[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1210}; invoke(t144521, NM(476), SITE(87081), t144522, uint32_t(5)); }); });
(void)({ const Value t144523 = P15_62965; ({ const Value t144524[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144525 = P15_62965; ({ const Value t144526[] = {G.SLATE2_1215}; invoke(t144525, NM(565), SITE(87082), t144526, uint32_t(1)); }); })}; invoke(t144523, NM(562), SITE(87083), t144524, uint32_t(2)); }); });
{ double e_62968 = 0.0;
for (; (e_62968 < 3.0); (e_62968 = (e_62968 + 1.0))) {
{
double a2_62969 = (13.0 + (e_62968 * 11.0));
(void)({ const Value t144528 = P15_62965; ({ const Value t144529[] = {listed({listed({Value(a2_62969), Value((-2.0))}), listed({Value(a2_62969), Value(13.0)}), listed({Value((a2_62969 + 4.6)), Value(21.5)}), listed({Value((a2_62969 + 9.2)), Value(13.0)}), listed({Value((a2_62969 + 9.2)), Value((-2.0))})}), G.RED5_1210}; invoke(t144528, NM(562), SITE(87084), t144529, uint32_t(2)); }); });
(void)({ const Value t144530 = P15_62965; ({ const Value t144531[] = {listed({listed({listed({Value(a2_62969), Value(13.0)}), listed({Value((a2_62969 + 4.6)), Value(21.5)}), listed({Value((a2_62969 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62965, NM(302), SITE(87085))))))}; invoke(t144530, NM(210), SITE(87086), t144531, uint32_t(3)); }); });
(void)({ const Value t144532[] = {P15_62965, listed({listed({Value((a2_62969 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144532, uint32_t(3)); });
(void)({ const Value t144533[] = {P15_62965, Value((a2_62969 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62967, Value(e_62968)), Value(0.3)}; call(G.win_1219, undefined, t144533, uint32_t(9)); });
}
} }
(void)({ const Value t144534 = P15_62965; ({ const Value t144535[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1210}; invoke(t144534, NM(476), SITE(87087), t144535, uint32_t(5)); }); });
for (Walk t144536(listed({Value(12.0), Value(24.0), Value(35.0)})); t144536.next();) { Value b_62970 = t144536.now();
(void)({ const Value t144537 = P15_62965; ({ const Value t144538[] = {listed({listed({listed({Value(0.0), b_62970}), listed({Value(10.0), b_62970})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62965, NM(302), SITE(87088))))))}; invoke(t144537, NM(210), SITE(87089), t144538, uint32_t(3)); }); });
}
(void)({ const Value t144539[] = {P15_62965, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144539, uint32_t(3)); });
(void)({ const Value t144540[] = {P15_62965, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1221, undefined, t144540, uint32_t(4)); });
(void)({ const Value t144541 = P15_62965; ({ const Value t144542[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144543 = P15_62965; ({ const Value t144544[] = {G.COPPER_1214}; invoke(t144543, NM(565), SITE(87090), t144544, uint32_t(1)); }); })}; invoke(t144541, NM(562), SITE(87091), t144542, uint32_t(2)); }); });
for (Walk t144545(listed({Value((-0.4)), Value(8.2)})); t144545.next();) { Value a2_62971 = t144545.now();
{
(void)({ const Value t144546 = P15_62965; ({ const Value t144547[] = {a2_62971, Value(33.0), Value(2.2), Value(5.0), G.RED5_1210}; invoke(t144546, NM(476), SITE(87092), t144547, uint32_t(5)); }); });
(void)({ const Value t144548[] = {P15_62965, a2_62971, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144548, uint32_t(7)); });
}
}
(void)({ const Value t144549[] = {P15_62965, Value(5.0), Value(63.0)}; call(G.cross2_1220, undefined, t144549, uint32_t(3)); });
return undefined;
}
// Y 42887
double f9841(Value b_63831, Value y_63820, Value m3_63821) { 
return (num(y_63820) - (num(b_63831) * num(m3_63821)));
}
// function 45750
Value w10027(const Call& c) { (void)c;     Value p_65269 = c[0]; Value q2_65270 = c[1]; 
return Value(({ Value t151269 = element(q2_65270, 1.0); (num(t151269) - num(element(p_65269, 1.0))); }));
}
// cranes 47590
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66068 = c[0]; Value q2_66069 = c[1]; Value T6_66070 = c[2]; 
Value doy_66071 = ({ const Value t153079[] = {K2_66068}; call(G.doyOf_1165, undefined, t153079, uint32_t(1)); });
double n3_66072 = (((less(doy_66071, Value(250.0), 1) && less(doy_66071, Value(320.0), 0)) || (less(doy_66071, Value(60.0), 1) && less(doy_66071, Value(95.0), 0))) ? 12.0 : 3.0); const Value t153080 = K2_66068; needObject(t153080); Value c2_66073 = get(t153080, NM(186), SITE(92652));
{ double e_66074 = 0.0;
for (; (e_66074 < n3_66072); (e_66074 = (e_66074 + 1.0))) {
{
Value X_66075 = ({ Value t153085 = ({ Value t153082 = get(q2_66069, NM(103), SITE(92653)); add(t153082, Value(((e_66074 - (n3_66072 / 2.0)) * 3.0))); }); add(t153085, Value((2.0 * num(({ const Value t153083 = T6_66070; ({ const Value t153084[] = {Value(e_66074)}; invoke(t153083, NM(61), SITE(92654), t153084, uint32_t(1)); }); }))))); }); const Value t153088 = listOf(({ const Value t153086 = T6_66070; ({ const Value t153087[] = {X_66075}; invoke(t153086, NM(81), SITE(92655), t153087, uint32_t(1)); }); })); Value x_66076 = element(t153088, 0.0); Value y_66077 = element(t153088, 1.0); Value P15_66078 = ({ Value t153092 = ({ Obj* t153089 = object(3); copyInto(t153089, T6_66070); t153089->put(NM(7), x_66076); t153089->put(NM(8), y_66077); Value{t153089}; }); f477(K2_66068, t153092, made(SHAPE(272), {Value((less(({ const Value t153090 = T6_66070; ({ const Value t153091[] = {Value((e_66074 + 20.0))}; invoke(t153090, NM(61), SITE(92656), t153091, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_66079 = ((std::sin(({ double t153093 = (num(get(K2_66068, NM(502), SITE(92657))) * 0.3); (t153093 + (e_66074 * 2.2)); })) > 0.2) && !(e_66074 == 1.0));
(void)({ const Value t153094 = P15_66078; ({ const Value t153095[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153094, NM(210), SITE(92658), t153095, uint32_t(3)); }); });
(void)({ const Value t153096 = P15_66078; ({ const Value t153097[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t153096, NM(564), SITE(92659), t153097, uint32_t(5)); }); });
(void)({ const Value t153098 = P15_66078; ({ const Value t153099[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t153098, NM(562), SITE(92660), t153099, uint32_t(3)); }); });
(void)({ const Value t153100 = P15_66078; ({ const Value t153101[] = {listed({(eat_66079 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t153100, NM(210), SITE(92661), t153101, uint32_t(3)); }); });
(void)({ const Value t153102 = P15_66078; ({ const Value t153103[] = {Value((eat_66079 ? 0.62 : 0.43)), Value((eat_66079 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t153102, NM(349), SITE(92662), t153103, uint32_t(5)); }); });
}
} }
(void)({ c2_66073; undefined; });
return undefined;
}
// plateauAt 49266
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value w_66422 = c[0]; Value X_66423 = c[1]; Value side8_66424 = c[2]; 
return Value((truthy(({ const bool t153989 = (less(side8_66424, Value(0.0), 0) || !equal(get(get(w_66422, NM(104), SITE(93205)), NM(80), SITE(93206)), TX(48))); t153989 ? Value(t153989) : get(w_66422, NM(482), SITE(93207)); })) ? 0.0 : ({ Value t153988 = ({ const Value t153984[] = {({ const Value t153985[] = {w_66422, X_66423}; call(G.rimmed_1489, undefined, t153985, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153984, uint32_t(3)); }); (num(t153988) * num(({ const Value t153986[] = {({ const Value t153987[] = {get(w_66422, NM(492), SITE(93204)), Value(1730.0), Value((num(X_66423) / 3400.0))}; call(G.noise_269, undefined, t153987, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153986, uint32_t(3)); }))); })));
}
// lane 51672
Value w10443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67061 = c[0]; 
return (equal(o_67061, get(self, NM(790), SITE(94494))) ? Value(({ Value t155480 = get(o_67061, NM(143), SITE(94486)); Jmax(num(t155480), num((less(get(o_67061, NM(143), SITE(94488)), Value(0.0), 0) ? get(o_67061, NM(143), SITE(94487)) : Value(0.0)))); })) : (less(get(o_67061, NM(370), SITE(94493)), Value(0.0), 1) ? get(o_67061, NM(81), SITE(94489)) : ({ Value t155481 = get(o_67061, NM(81), SITE(94490)); add(t155481, get(get(o_67061, NM(806), SITE(94491)), NM(302), SITE(94492))); })));
}
// word 52261
Value w10489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67312 = get(self, NM(790), SITE(95231));
return (((({ Value t156137 = get(T6_67312, NM(502), SITE(95232)); (num(t156137) - num(get(self, NM(1499), SITE(95233)))); }) < 1.6) && ({ Value t156138 = get(T6_67312, NM(502), SITE(95234)); less(t156138, get(self, NM(1499), SITE(95235)), 3); })) ? listed({TX(11830), TX(5301)}) : null);
}
// lean 52615
Value w10525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67549 = c[0]; Value t_67550 = c[1]; Value me_67551 = c[2]; Value W9_67552 = c[3]; Value wild3_67553 = c[4]; 
Value T6_67554 = get(self, NM(790), SITE(95691)); Value near15_67555 = ({ const Value t156617 = ({ const Value t156615 = get(T6_67554, NM(117), SITE(95692)); ({ const Value t156616[] = {Value(function(w10526, "", 1, {o_67549}, 2))}; invoke(t156615, NM(70), SITE(95693), t156616, uint32_t(1)); }); }); ({ const Value t156618[] = {Value(function(w10527, "", 2, {o_67549}, 2))}; invoke(t156617, NM(78), SITE(95694), t156618, uint32_t(1)); }); });
for (Walk t156619(near15_67555); t156619.next();) { Value q2_67559 = t156619.now();
{
Value E2_67560 = ({ const Value t156620 = self; ({ const Value t156621[] = {q2_67559, Value(2.0)}; invoke(t156620, NM(1420), SITE(95695), t156621, uint32_t(2)); }); }); Value h4_67561 = ({ const Value t156622[] = {q2_67559}; call(G.halfOf_1700, undefined, t156622, uint32_t(1)); }); Value z0_67562 = ({ const Value t156623 = self; ({ const Value t156624[] = {q2_67559}; invoke(t156623, NM(493), SITE(95696), t156624, uint32_t(1)); }); }); double side8_67563 = (less(z0_67562, ({ const Value t156625 = self; ({ const Value t156626[] = {o_67549}; invoke(t156625, NM(493), SITE(95697), t156626, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_67564 = equal(Value(side8_67563), get(o_67549, NM(370), SITE(95698)));
if (truthy(({ const Value t156627 = wild3_67553; !truthy(t156627) ? t156627 : Value(!out10_67564); }))) {
continue;
}
for (Walk t156628((truthy(wild3_67553) ? listed({({ const Value t156629 = self; ({ const Value t156630[] = {q2_67559, Value(side8_67563)}; invoke(t156629, NM(452), SITE(95699), t156630, uint32_t(2)); }); })}) : (out10_67564 ? listed({((side8_67563 > 0.0) ? add(add(get(E2_67560, NM(319), SITE(95700)), h4_67561), Value(0.05)) : Value(((num(get(E2_67560, NM(320), SITE(95701))) - num(h4_67561)) - 0.05)))}) : (truthy(get(E2_67560, NM(763), SITE(95705))) ? listed({({ Value t156631 = get(E2_67560, NM(58), SITE(95702)); add(t156631, Value((side8_67563 * num(h4_67561)))); })}) : listed({({ Value t156632 = get(E2_67560, NM(58), SITE(95703)); add(t156632, Value((side8_67563 * num(h4_67561)))); }), Value(({ Value t156633 = get(E2_67560, NM(58), SITE(95704)); (num(t156633) - (side8_67563 * num(add(h4_67561, Value(0.2))))); }))}))))); t156628.next();) { Value to2_67565 = t156628.now();
{
if (((side8_67563 > 0.0) ? ((num(z0_67562) - num(to2_67565)) < 0.3) : ((num(to2_67565) - num(z0_67562)) < 0.3))) {
continue;
}
if (truthy(({ const Value t156636 = ({ const Value t156634 = self; ({ const Value t156635[] = {q2_67559, Value(2.4), o_67549}; invoke(t156634, NM(1186), SITE(95706), t156635, uint32_t(3)); }); }); ({ const Value t156637[] = {Value(function(w10528, "", 1, {z0_67562, to2_67565, h4_67561}, 2))}; invoke(t156636, NM(73), SITE(95707), t156637, uint32_t(1)); }); }))) {
continue;
}
Value u_67566 = ({ Value t156639; t156639 = ({ const Value t156640 = self; const Value t156641 = get(t156640, NM(2666), SITE(95708)); if (t156641.none()) goto L156638; ({ const Value t156642[] = {q2_67559}; call(t156641, t156640, t156642, uint32_t(1)); }); }); L156638: t156639; });
if (truthy(({ const Value t156646 = ({ const Value t156644 = u_67566; !truthy(t156644) ? t156644 : Value(({ Value t156643 = get(u_67566, NM(129), SITE(95709)); less(t156643, Value((Jmin(num(z0_67562), num(to2_67565)) - num(h4_67561))), 1); })); }); !truthy(t156646) ? t156646 : Value(({ Value t156645 = get(u_67566, NM(60), SITE(95710)); less(t156645, add(Value(Jmax(num(z0_67562), num(to2_67565))), h4_67561), 0); })); }))) {
continue;
}
(void)({ const Value t156647 = to2_67565; set(q2_67559, NM(224), t156647, SITE(95711)); t156647; });
Value r4_67567 = ({ const Value t156648 = self; ({ const Value t156649[] = {o_67549, t_67550, me_67551, W9_67552}; invoke(t156648, NM(208), SITE(95712), t156649, uint32_t(4)); }); });
(void)({ const Value t156650 = ({ 0.0; undefined; }); set(q2_67559, NM(224), t156650, SITE(95713)); t156650; });
if (truthy(({ const Value t156651 = r4_67567; !truthy(t156651) ? t156651 : Value(!less(get(r4_67567, NM(1069), SITE(95714)), Value(0.0), 1)); }))) {
return ({ Obj* t156652 = object(3); copyInto(t156652, r4_67567); t156652->put(NM(453), q2_67559); t156652->put(NM(428), to2_67565); Value{t156652}; });
}
}
}
}
}
return null;
}
// ok2 53165
bool f10572(Value c3_67841, Value top3_67831, Value no_67830, Value me_67805) { 
if ((less(c3_67841, Value((-0.1)), 0) || less(c3_67841, top3_67831, 1))) {
return false;
}
{ double i_67842 = 0.0;
for (; ({ double t157452 = i_67842; less(Value(t157452), lengthOf(no_67830, SITE(96503)), 0); }); (void)(i_67842 = (i_67842 + 3.0))) {
{
if ((less(c3_67841, add(element(no_67830, i_67842), Value(0.000001)), 1) && less(c3_67841, Value((num(element(no_67830, (i_67842 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_67805, add(element(no_67830, i_67842), Value(0.05)), 2) && less(c3_67841, Value((num(element(no_67830, (i_67842 + 1.0))) - 0.000001)), 3)) && ({ Value t157453 = element(no_67830, (i_67842 + 2.0)); less(t157453, Value((((num(element(no_67830, (i_67842 + 1.0))) - num(me_67805)) / 1.6) + 0.15)), 0); })) || ((less(me_67805, Value((num(element(no_67830, (i_67842 + 1.0))) - 0.05)), 3) && less(c3_67841, add(element(no_67830, i_67842), Value(0.000001)), 2)) && ({ Value t157454 = element(no_67830, (i_67842 + 2.0)); less(t157454, Value((((num(me_67805) - num(element(no_67830, i_67842))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// tires 54720
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68534 = c[0]; Value s2_68535 = c[1]; Value v_68536 = c[2]; Value here3_68537 = c[3]; 
bool T6_68538 = !!truthy(get(here3_68537, NM(720), SITE(98897))); Value W9_68539 = get(self, NM(1634), SITE(98898)); bool gate3_68540 = !equal(Value(T6_68538), get(self, NM(1188), SITE(98899)));
(void)({ const bool t159633 = T6_68538; set(self, NM(1188), Value(t159633), SITE(98900)); t159633; });
if ((((equal(get(self, NM(1930), SITE(98901)), Value(1.0)) && !truthy(W9_68539)) && less(get(self, NM(143), SITE(98902)), Value((-0.3)), 1)) && !less(get(self, NM(3086), SITE(98903)), Value((-0.4)), 0))) {
{
if (less(({ const Value t159635 = add(({ const Value t159634 = get(self, NM(441), SITE(98904)); truthy(t159634) ? t159634 : Value(0.0); }), dt_68534); set(self, NM(441), t159635, SITE(98905)); t159635; }), Value(1.5), 1)) {
(void)({ const double t159636 = 0.0; set(self, NM(1930), Value(t159636), SITE(98906)); t159636; });
}
}
} else {
(void)({ const double t159637 = 0.0; set(self, NM(441), Value(t159637), SITE(98907)); t159637; });
}
if (!truthy(W9_68539)) {
return undefined;
}
Value a2_68541 = ({ const Value t159638 = self; invoke(t159638, NM(3084), SITE(98908), nullptr, uint32_t(0)); }); double d_68542 = ({ Value t159641 = ({ const Value t159639 = self; ({ const Value t159640[] = {get(W9_68539, NM(60), SITE(98909))}; invoke(t159639, NM(3087), SITE(98910), t159640, uint32_t(1)); }); }); (num(t159641) - num(get(self, NM(143), SITE(98911)))); });
if (((std::fabs(d_68542) < 0.3) && ((num(get(self, NM(1583), SITE(98912))) * d_68542) > (-0.02)))) {
{
(void)({ const Value t159642 = null; set(self, NM(1634), t159642, SITE(98913)); t159642; });
return undefined;
}
}
if ((!equal(a2_68541, get(W9_68539, NM(60), SITE(98914))) || gate3_68540)) {
return ({ const Value t159643 = self; invoke(t159643, NM(3083), SITE(98915), nullptr, uint32_t(0)); });
}
(void)({ const Value t159645 = add(({ const Value t159644 = get(W9_68539, NM(292), SITE(98916)); truthy(t159644) ? t159644 : Value(0.0); }), dt_68534); set(W9_68539, NM(292), t159645, SITE(98917)); t159645; });
if (((((num(get(self, NM(1583), SITE(98918))) * Jsign(d_68542)) > 0.12) && ((({ Value t159646 = get(self, NM(143), SITE(98919)); (num(t159646) - num(get(W9_68539, NM(123), SITE(98920)))); }) * Jsign(d_68542)) > (-0.05))) && less(get(W9_68539, NM(292), SITE(98921)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t159647 = W9_68539; const Value t159649 = get(t159647, NM(174), SITE(98922)); const Value t159650 = add(t159649, dt_68534); set(t159647, NM(174), t159650, SITE(98923)); t159650; });
if ((less(get(W9_68539, NM(174), SITE(98924)), Value(1.5), 1) && (less(get(W9_68539, NM(174), SITE(98925)), Value(2.0), 1) || !truthy(({ const Value t159651 = get(self, NM(117), SITE(98926)); ({ const Value t159652[] = {Value(function(w10700, "", 1, {s2_68535, v_68536, self}, 2))}; invoke(t159651, NM(73), SITE(98927), t159652, uint32_t(1)); }); }))))) {
(void)({ const Value t159653 = self; invoke(t159653, NM(3083), SITE(98928), nullptr, uint32_t(0)); });
}
return undefined;
}
// sanded 56047
Value w10749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68906 = c[0]; 
return ({ const Value t160965[] = {({ const Value t160966[] = {Value((Jmod(num(s2_68906), G.LOOP_1833) * 0.04)), Value(7.0)}; call(G.worn2_1834, undefined, t160966, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1836, undefined, t160965, uint32_t(3)); });
}
// function 56413
Value w10830(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69310 = c.fn->held_()[0]; const Value l_69311 = c.fn->held_()[1];  Value i_69323 = c[0]; 
return Value((({ Value t161735 = add(X_69310, l_69311); less(t161735, Value((({ Value t161734 = get(i_69323, NM(103), SITE(100925)); (num(t161734) - num(get(G.STOP_1480, NM(123), SITE(100926)))); }) - 28.0)), 1); }) && less(X_69310, add(({ Value t161736 = get(i_69323, NM(103), SITE(100927)); add(t161736, get(G.STOP_1480, NM(123), SITE(100928))); }), Value(28.0)), 0)));
}
// ageOf 56528
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value w_69443 = c[0]; 
Value a2_69444 = ({ const Value t161964 = G.own3_1839; ({ const Value t161965[] = {w_69443}; invoke(t161964, NM(75), SITE(101026), t161965, uint32_t(1)); }); });
if (!truthy(a2_69444)) {
(void)({ const Value t161966 = G.own3_1839; ({ const Value t161967[] = {w_69443, (a2_69444 = ({ const Value t161968[] = {w_69443}; construct(G.Age_1838, t161968, uint32_t(1)); }))}; invoke(t161966, NM(76), SITE(101027), t161967, uint32_t(2)); }); });
}
return a2_69444;
}
// squat 56606
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value t_69500 = c[0]; 
return made(SHAPE(1703), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t162053[] = {Value((num(t_69500) * 0.6))}; call(G.sin3_1842, undefined, t162053, uint32_t(1)); }))))});
}
// fall 56747
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value t_69597 = c[0]; 
Value u_69598 = ({ const Value t162223[] = {t_69597, Value(0.0), Value(0.45)}; call(G.ease3_1852, undefined, t162223, uint32_t(3)); });
return made(SHAPE(1733), {Value(((-1.35) * num(u_69598))), ({ const Value t162224[] = {Value(0.9), Value(0.16), Value((num(u_69598) * num(u_69598)))}; call(G.mix6_1851, undefined, t162224, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t162225[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_69598}; call(G.mid2_1854, undefined, t162225, uint32_t(3)); }), ({ const Value t162226[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_69598}; call(G.mid2_1854, undefined, t162226, uint32_t(3)); })}), Value(1.0)});
}
// rails 60928
Value w11081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70026 = c[0]; Value b_70027 = c[1]; Value side8_70028 = c[2]; 
Value out10_70029 = Value(array());
{ double i_70030 = std::floor((num(a2_70026) / G.STEP4_1972));
for (; less(Value(({ double t162928 = i_70030; (t162928 * G.STEP4_1972); })), b_70027, 0); (i_70030 = (i_70030 + 1.0))) {
if (truthy(({ const Value t162929 = self; ({ const Value t162930[] = {Value(i_70030), side8_70028}; invoke(t162929, NM(220), SITE(101413), t162930, uint32_t(2)); }); }))) {
{
Value l_70031 = ({ const Value t162931 = out10_70029; ({ const Value t162932[] = {Value((-1.0))}; invoke(t162931, NM(81), SITE(101414), t162932, uint32_t(1)); }); });
if (truthy(({ const Value t162935 = l_70031; !truthy(t162935) ? t162935 : Value(({ Value t162934 = element(l_70031, 1.0); equal(t162934, Value(({ double t162933 = i_70030; (t162933 * G.STEP4_1972); }))); })); }))) {
(void)({ const Value t162936 = l_70031; const Value t162937 = Value(1.0); const Value t162938 = element(t162936, t162937); const Value t162939 = add(t162938, Value(G.STEP4_1972)); put(t162936, t162937, t162939); t162939; });
} else {
(void)({ const Value t162940 = out10_70029; ({ const Value t162941[] = {listed({Value(({ double t162942 = i_70030; (t162942 * G.STEP4_1972); })), Value(({ double t162943 = (i_70030 + 1.0); (t162943 * G.STEP4_1972); }))})}; invoke(t162940, NM(2), SITE(101415), t162941, uint32_t(1)); }); });
}
}
}
} }
return out10_70029;
}
// function 60953
Value w11084(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70045 = c.fn->held_()[0]; const Value X_70038 = c.fn->held_()[1]; const Value R6_70041 = c.fn->held_()[2];  Value d_70046 = c[0]; 
return Value(({ double t163016 = std::fabs(((({ Value t163015 = get(i_70045, NM(103), SITE(101491)); (num(t163015) - num(get(G.STOP_1480, NM(123), SITE(101492)))); }) - num(d_70046)) - num(X_70038))); less(Value(t163016), add(R6_70041, Value(8.0)), 0); }));
}
// verge 61090
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value d_70145 = c[0]; 
return ({ const Value t163232[] = {d_70145, Value(G.SIDE4_2001)}; call(G.edge3_2009, undefined, t163232, uint32_t(2)); });
}
// locked 61413
Value w11154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1083), SITE(101840)), NM(1126), SITE(101841))) ? ({ const Value t163494 = ({ const Value t163493 = get(self, NM(1083), SITE(101837)); invoke(t163493, NM(292), SITE(101838), nullptr, uint32_t(0)); }); ({ const Value t163495[] = {Value(function(w11155, "", 1, {}, 2))}; invoke(t163494, NM(70), SITE(101839), t163495, uint32_t(1)); }); }) : Value(array()));
}
// function 62926
Value w11267(const Call& c) { (void)c;   const Value x_70780 = c.fn->held_()[0]; const Value len3_70758 = c.fn->held_()[1]; const Value l_70765 = c.fn->held_()[2];  Value g_70781 = c[0]; 
return ({ const bool t165267 = (equal(get(g_70781, NM(776), SITE(102978)), TX(1387)) && !truthy(get(g_70781, NM(1135), SITE(102979)))); !t165267 ? Value(t165267) : ({ const bool t165266 = ({ double t165263 = std::fabs((num(get(g_70781, NM(1123), SITE(102980))) - num(x_70780))); (t165263 < ((num(add(get(g_70781, NM(85), SITE(102981)), len3_70758)) / 2.0) + 0.6)); }); t165266 ? Value(t165266) : ({ const Value t165264 = l_70765; ({ const Value t165265[] = {Value(function(w11268, "", 1, {x_70780}, 2))}; invoke(t165264, NM(73), SITE(102982), t165265, uint32_t(1)); }); }); }); });
}
// guitarcase 70736
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72255 = c[0]; Value a2_72256 = c[1]; Value x_72257 = c[2]; Value y_72258 = c[3]; Value m3_72259 = c[4]; Value t_72260 = c[5]; Value line10_72261 = c[6]; 
Value P15_72262 = ({ const Value t170738[] = {K2_72255, a2_72256, x_72257, y_72258, m3_72259, line10_72261}; call(G.pen2_2212, undefined, t170738, uint32_t(6)); });
(void)({ const Value t170739 = P15_72262; ({ const Value t170740[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t170741[] = {TX(514)}; call(t_72260, undefined, t170741, uint32_t(1)); })}; invoke(t170739, NM(581), SITE(107394), t170740, uint32_t(2)); }); });
if (truthy(get(a2_72256, NM(3130), SITE(107395)))) {
{ double i_72263 = 0.0;
for (; ({ double t170744 = i_72263; less(Value(t170744), ({ const Value t170743[] = {Value(5.0), get(a2_72256, NM(3130), SITE(107396))}; call(G.min9_2188, undefined, t170743, uint32_t(2)); }), 0); }); (i_72263 = (i_72263 + 1.0))) {
(void)({ const Value t170745 = P15_72262; ({ const Value t170746[] = {Value(((-0.3) + (i_72263 * 0.14))), Value(0.13), Value(0.025), ({ const Value t170747[] = {TX(778)}; call(t_72260, undefined, t170747, uint32_t(1)); }), Value(false)}; invoke(t170745, NM(349), SITE(107397), t170746, uint32_t(5)); }); });
} }
}
return undefined;
}
// balls 70752
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72293 = c[0]; Value a2_72294 = c[1]; Value x_72295 = c[2]; Value y_72296 = c[3]; Value m3_72297 = c[4]; Value t_72298 = c[5]; 
Value P15_72299 = ({ const Value t170771[] = {K2_72293, a2_72294, x_72295, y_72296, m3_72297}; call(G.pen2_2212, undefined, t170771, uint32_t(5)); });
{ double i_72300 = 0.0;
for (; (i_72300 < 9.0); (i_72300 = (i_72300 + 1.0))) {
(void)({ const Value t170773 = P15_72299; ({ const Value t170774[] = {Value(({ double t170777 = (Jmod((i_72300 * 0.37), 1.0) - 0.5); (t170777 + (({ Value t170776 = ({ const Value t170775[] = {Value((num(get(a2_72294, NM(174), SITE(107406))) / 2.0))}; call(G.clamp7_2194, undefined, t170775, uint32_t(1)); }); (num(t170776) * (i_72300 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t170779 = ({ const Value t170778[] = {Value(0.0), Value((0.5 - num(get(a2_72294, NM(174), SITE(107407)))))}; call(G.max9_2189, undefined, t170778, uint32_t(2)); }); (num(t170779) * i_72300); }) * 0.1))), Value(0.05), ({ const Value t170780[] = {({ Value t170781 = listed({TX(863), TX(887), TX(895)}); element(t170781, Jmod(i_72300, 3.0)); })}; call(t_72298, undefined, t170780, uint32_t(1)); }), Value(false)}; invoke(t170773, NM(349), SITE(107408), t170774, uint32_t(5)); }); });
} }
return undefined;
}
// blink 71412
Value w11727(const Call& c) { (void)c;     Value c2_72636 = c[0]; Value x_72637 = c[1]; Value y_72638 = c[2]; Value o_72639 = c[3]; 
if ((Jmod(num(get(o_72639, NM(502), SITE(108101))), 1.1) < 0.12)) {
{
(void)({ const Value t171767 = ({ const Value t171765 = o_72639; ({ const Value t171766[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_72639, NM(65), SITE(108102))}; invoke(t171765, NM(555), SITE(108103), t171766, uint32_t(2)); }); }); set(c2_72636, NM(27), t171767, SITE(108104)); t171767; });
(void)({ const Value t171768 = c2_72636; ({ const Value t171769[] = {Value((num(x_72637) - 1.0)), add(y_72638, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t171768, NM(46), SITE(108105), t171769, uint32_t(4)); }); });
}
}
return undefined;
}
// creeper 72588
Value w11799(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2420;
}
// hat 75723
Value w12029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74082 = c[0]; Value e_74083 = c[1]; Value c2_74084 = c[2]; Value P15_74085 = c[3]; Value t_74086 = c[4]; 
(void)({ const Value t175045 = c2_74084; ({ const Value t175046[] = {Value(0.0), Value(0.16)}; invoke(t175045, NM(187), SITE(110501), t175046, uint32_t(2)); }); });
(void)({ const Value t175047 = c2_74084; ({ const Value t175048[] = {Value(({ double t175049 = ((-num(t_74086)) * 7.0); (t175049 * Jsign(num(get(e_74083, NM(3210), SITE(110502))))); }))}; invoke(t175047, NM(279), SITE(110503), t175048, uint32_t(1)); }); });
(void)({ const Value t175051 = ({ const Value t175050[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74085, undefined, t175050, uint32_t(1)); }); set(c2_74084, NM(27), t175051, SITE(110504)); t175051; });
(void)({ const Value t175052 = c2_74084; invoke(t175052, NM(119), SITE(110505), nullptr, uint32_t(0)); });
(void)({ const Value t175053 = c2_74084; ({ const Value t175054[] = {Value((-0.25)), Value((-0.05))}; invoke(t175053, NM(326), SITE(110506), t175054, uint32_t(2)); }); });
(void)({ const Value t175055 = c2_74084; ({ const Value t175056[] = {Value(0.25), Value((-0.05))}; invoke(t175055, NM(276), SITE(110507), t175056, uint32_t(2)); }); });
(void)({ const Value t175057 = c2_74084; ({ const Value t175058[] = {Value(0.13), Value((-0.02))}; invoke(t175057, NM(276), SITE(110508), t175058, uint32_t(2)); }); });
(void)({ const Value t175059 = c2_74084; ({ const Value t175060[] = {Value(0.1), Value(0.15)}; invoke(t175059, NM(276), SITE(110509), t175060, uint32_t(2)); }); });
(void)({ const Value t175061 = c2_74084; ({ const Value t175062[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175061, NM(327), SITE(110510), t175062, uint32_t(4)); }); });
(void)({ const Value t175063 = c2_74084; ({ const Value t175064[] = {Value((-0.13)), Value((-0.02))}; invoke(t175063, NM(276), SITE(110511), t175064, uint32_t(2)); }); });
(void)({ const Value t175065 = c2_74084; invoke(t175065, NM(277), SITE(110512), nullptr, uint32_t(0)); });
(void)({ const Value t175066 = c2_74084; invoke(t175066, NM(204), SITE(110513), nullptr, uint32_t(0)); });
(void)({ const Value t175067 = c2_74084; invoke(t175067, NM(291), SITE(110514), nullptr, uint32_t(0)); });
return undefined;
}
// funnel 76459
Value w12083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74370 = c[0]; 
Value q2_74371 = get(get(get(self, NM(4), SITE(111341)), NM(693), SITE(111342)), NM(3184), SITE(111343));
if ((!truthy(q2_74371) || less(get(q2_74371, NM(125), SITE(111344)), Value(0.01), 0))) {
return undefined;
}
const Value t176149 = K2_74370; needObject(t176149); Value c2_74372 = get(t176149, NM(186), SITE(111345)); Value css12_74373 = get(t176149, NM(555), SITE(111346)); Value mixc18_74374 = get(t176149, NM(556), SITE(111347)); Value L5_74375 = get(t176149, NM(207), SITE(111348)); Value box11_74376 = get(t176149, NM(476), SITE(111349)); Value time_74377 = get(t176149, NM(502), SITE(111350)); Value WHITE36_74378 = get(t176149, NM(1225), SITE(111351)); Value z_74379 = get(q2_74371, NM(493), SITE(111352)); double m3_74380 = ({ Value t176150 = get(K2_74370, NM(116), SITE(111353)); (num(t176150) / num(add(z_74379, get(K2_74370, NM(587), SITE(111354))))); }); Value G22_74381 = ({ const Value t176151 = self; ({ const Value t176152[] = {K2_74370, get(q2_74371, NM(477), SITE(111355)), z_74379}; invoke(t176151, NM(640), SITE(111356), t176152, uint32_t(3)); }); }); double H7_74382 = Jmax(430.0, ((({ Value t176155 = ({ const Value t176153 = K2_74370; ({ const Value t176154[] = {G22_74381, z_74379}; invoke(t176153, NM(593), SITE(111357), t176154, uint32_t(2)); }); }); (num(t176155) - num(get(box11_74376, NM(8), SITE(111358)))); }) + 30.0) / m3_74380)); double tip2_74385 = (H7_74382 * Jpow((1.0 - num(get(q2_74371, NM(125), SITE(111359)))), 1.4)); double slim4_74386 = (1.0 - (0.72 * num(get(q2_74371, NM(162), SITE(111360))))); Value x02_74388 = ({ const Value t176156 = K2_74370; ({ const Value t176157[] = {get(q2_74371, NM(477), SITE(111361)), z_74379}; invoke(t176156, NM(592), SITE(111362), t176157, uint32_t(2)); }); });
if ((less(x02_74388, Value((num(get(box11_74376, NM(7), SITE(111363))) - (260.0 * m3_74380))), 0) || less(x02_74388, add(get(K2_74370, NM(595), SITE(111364)), Value((260.0 * m3_74380))), 1))) {
return undefined;
}
Value air_74389 = ({ const Value t176158[] = {Value((num(({ const Value t176159 = K2_74370; ({ const Value t176160[] = {z_74379}; invoke(t176159, NM(589), SITE(111365), t176160, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176158, uint32_t(1)); }); Value cloud3_74390 = ({ const Value t176161[] = {({ const Value t176162[] = {({ const Value t176163[] = {get(L5_74375, NM(13), SITE(111366)), get(L5_74375, NM(104), SITE(111367)), Value(0.34)}; call(mixc18_74374, undefined, t176163, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74375, NM(576), SITE(111368)))))}; call(mixc18_74374, undefined, t176162, uint32_t(3)); }), get(L5_74375, NM(579), SITE(111369)), Value((num(air_74389) * 0.7))}; call(mixc18_74374, undefined, t176161, uint32_t(3)); }); Value soil_74391 = ({ const Value t176164[] = {({ const Value t176165[] = {get(K2_74370, NM(640), SITE(111370)), ({ const Value t176166 = L5_74375; ({ const Value t176167[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176166, NM(193), SITE(111371), t176167, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74374, undefined, t176165, uint32_t(3)); }), get(L5_74375, NM(579), SITE(111372)), air_74389}; call(mixc18_74374, undefined, t176164, uint32_t(3)); }); double N8_74392 = 44.0; Value hs_74393 = ({ const Value t176168 = global(NM(122), SITE(111373)); ({ const Value t176169[] = {made(SHAPE(6), {Value((N8_74392 + 1.0))}), Value(function(w12087, "", 2, {Value(tip2_74385), Value(H7_74382), Value(N8_74392)}, 2))}; invoke(t176168, NM(123), SITE(111374), t176169, uint32_t(2)); }); }); Value y12_74395 = f12085(Value(H7_74382), K2_74370, G22_74381, z_74379); Value y02_74396 = f12085(Value(tip2_74385), K2_74370, G22_74381, z_74379);
(void)({ const Value t176170 = c2_74372; invoke(t176170, NM(35), SITE(111375), nullptr, uint32_t(0)); });
(void)({ const Value t176171 = TX(225); set(c2_74372, NM(303), t176171, SITE(111376)); t176171; });
{
double R6_74410 = (420.0 * m3_74380);
(void)({ const Value t176172 = get(self, NM(296), SITE(111377)); ({ const Value t176173[] = {c2_74372, f12084(Value(H7_74382), K2_74370, q2_74371, time_74377, z_74379), add(y12_74395, Value(4.0)), Value((R6_74410 * 1.5)), Value(((62.0 * m3_74380) + 12.0)), ({ const Value t176174[] = {cloud3_74390, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74374, undefined, t176174, uint32_t(3)); }), Value(({ double t176176 = (0.9 * num(({ const Value t176175[] = {get(q2_74371, NM(174), SITE(111378)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176175, uint32_t(3)); }))); (t176176 * (1.0 - (0.6 * num(get(q2_74371, NM(162), SITE(111379)))))); }))}; invoke(t176172, NM(211), SITE(111380), t176173, uint32_t(7)); }); });
}
double dusty2_74397 = ({ Value t176178 = ({ const Value t176177[] = {get(q2_74371, NM(125), SITE(111381)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176177, uint32_t(3)); }); (num(t176178) * (1.0 - (0.5 * num(get(q2_74371, NM(162), SITE(111382)))))); }); Value swarm_74398 = Value(function(w12090, "swarm", 1, {Value(dusty2_74397), css12_74373, mixc18_74374, L5_74375, air_74389, c2_74372, time_74377, q2_74371, Value(slim4_74386), Value(m3_74380), K2_74370, z_74379, G22_74381, self}, 2));
Value foot8_74399 = Value(function(w12091, "foot8", 2, {q2_74371, Value(slim4_74386), time_74377, c2_74372, K2_74370, z_74379, Value(m3_74380), soil_74391, Value(dusty2_74397), G22_74381, self}, 2));
(void)({ const Value t176179[] = {Value(false), Value(0.8)}; call(foot8_74399, undefined, t176179, uint32_t(2)); });
(void)({ const Value t176180[] = {Value(false)}; call(swarm_74398, undefined, t176180, uint32_t(1)); });
Value g_74400 = ({ const Value t176181 = c2_74372; ({ const Value t176182[] = {Value(0.0), y12_74395, Value(0.0), add(y02_74396, Value(1.0))}; invoke(t176181, NM(301), SITE(111383), t176182, uint32_t(4)); }); });
(void)({ const Value t176183 = g_74400; ({ const Value t176184[] = {Value(0.0), ({ const Value t176185[] = {cloud3_74390, Value(0.0)}; call(css12_74373, undefined, t176185, uint32_t(2)); })}; invoke(t176183, NM(45), SITE(111384), t176184, uint32_t(2)); }); });
(void)({ const Value t176186 = g_74400; ({ const Value t176187[] = {Value(0.12), ({ const Value t176188[] = {cloud3_74390, Value(0.8)}; call(css12_74373, undefined, t176188, uint32_t(2)); })}; invoke(t176186, NM(45), SITE(111385), t176187, uint32_t(2)); }); });
(void)({ const Value t176189 = g_74400; ({ const Value t176190[] = {Value(0.4), ({ const Value t176191[] = {cloud3_74390, Value(0.97)}; call(css12_74373, undefined, t176191, uint32_t(2)); })}; invoke(t176189, NM(45), SITE(111386), t176190, uint32_t(2)); }); });
(void)({ const Value t176192 = g_74400; ({ const Value t176193[] = {Value(0.78), ({ const Value t176194[] = {({ const Value t176195[] = {cloud3_74390, soil_74391, Value(0.25)}; call(mixc18_74374, undefined, t176195, uint32_t(3)); }), Value(0.95)}; call(css12_74373, undefined, t176194, uint32_t(2)); })}; invoke(t176192, NM(45), SITE(111387), t176193, uint32_t(2)); }); });
(void)({ const Value t176196 = g_74400; ({ const Value t176197[] = {Value(1.0), ({ const Value t176198[] = {({ const Value t176199[] = {cloud3_74390, soil_74391, Value(0.6)}; call(mixc18_74374, undefined, t176199, uint32_t(3)); }), Value(0.9)}; call(css12_74373, undefined, t176198, uint32_t(2)); })}; invoke(t176196, NM(45), SITE(111388), t176197, uint32_t(2)); }); });
(void)f12092(1.2, 1.2, 0.14, g_74400, c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
(void)f12092(1.1, 1.1, 0.3, g_74400, c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
(void)f12092(1.0, 1.0, 1.0, g_74400, c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
{ double i_74447 = 0.0;
for (; (i_74447 < 6.0); (i_74447 = (i_74447 + 1.0))) {
(void)({ double t176202 = (0.45 - (0.24 * i_74447)); f12092(t176202, 0.985, 0.055, ({ const Value t176201[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74373, undefined, t176201, uint32_t(1)); }), c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381); });
} }
{ double i_74448 = 0.0;
for (; (i_74448 < 5.0); (i_74448 = (i_74448 + 1.0))) {
(void)({ double t176206 = (0.97 - (0.015 * i_74448)); double t176207 = ((-0.1) - (0.17 * i_74448)); f12092(t176206, t176207, 0.05, ({ const Value t176204[] = {({ const Value t176205[] = {get(L5_74375, NM(579), SITE(111389)), WHITE36_74378, Value(0.4)}; call(mixc18_74374, undefined, t176205, uint32_t(3)); })}; call(css12_74373, undefined, t176204, uint32_t(1)); }), c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381); });
} }
(void)({ const double t176208 = 1.0; set(c2_74372, NM(30), Value(t176208), SITE(111390)); t176208; });
{ double i_74449 = 0.0;
for (; (i_74449 < 11.0); (i_74449 = (i_74449 + 1.0))) {
{
const Value t176210 = listOf(f418(time_74377, Value(0.13), Value(i_74449), Value(87.0))); Value u_74450 = element(t176210, 0.0); Value r4_74451 = element(t176210, 1.0); Value sh4_74452 = ({ const Value t176211[] = {Value(1.0)}; call(r4_74451, undefined, t176211, uint32_t(1)); });
(void)({ const Value t176218 = ({ const Value t176212[] = {(less(sh4_74452, Value(0.5), 0) ? ({ const Value t176213[] = {cloud3_74390, get(L5_74375, NM(579), SITE(111391)), Value(0.5)}; call(mixc18_74374, undefined, t176213, uint32_t(3)); }) : ({ const Value t176214[] = {cloud3_74390, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74374, undefined, t176214, uint32_t(3)); })), Value(({ double t176217 = (0.16 * num(({ const Value t176215[] = {u_74450, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176215, uint32_t(3)); }))); (t176217 * (1.0 - num(({ const Value t176216[] = {u_74450, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176216, uint32_t(3)); })))); }))}; call(css12_74373, undefined, t176212, uint32_t(2)); }); set(c2_74372, NM(289), t176218, SITE(111392)); t176218; });
(void)({ const double t176221 = Jmax(1.0, ({ double t176220 = ((2.5 + (5.0 * num(({ const Value t176219[] = {Value(2.0)}; call(r4_74451, undefined, t176219, uint32_t(1)); })))) * m3_74380); (t176220 * (1.0 + (2.0 * num(u_74450)))); })); set(c2_74372, NM(290), Value(t176221), SITE(111393)); t176221; });
(void)({ const Value t176222 = c2_74372; invoke(t176222, NM(119), SITE(111394), nullptr, uint32_t(0)); });
double h4_74453 = (tip2_74385 + (((H7_74382 * 0.86) - tip2_74385) * num(u_74450)));
if ((h4_74453 < (tip2_74385 + 4.0))) {
continue;
}
double w_74454 = (f12086(Value(h4_74453), q2_74371, slim4_74386, H7_74382, time_74377, tip2_74385) * m3_74380);
{ double e_74455 = 0.0;
for (; (e_74455 <= 6.0); (e_74455 = (e_74455 + 1.0))) {
{
double a2_74456 = (M_PI * (0.06 + ((0.88 * e_74455) / 6.0))); double X_74457 = (num(f12084(Value((h4_74453 + ((34.0 * e_74455) / 6.0))), K2_74370, q2_74371, time_74377, z_74379)) - ((std::cos(a2_74456) * w_74454) * 0.93)); Value Y_74458 = add(f12085(Value((h4_74453 + ((34.0 * e_74455) / 6.0))), K2_74370, G22_74381, z_74379), Value(((std::sin(a2_74456) * w_74454) * 0.16)));
(void)({ const Value t176224 = c2_74372; const Value t176225 = element(t176224, (truthy(e_74455) ? TX(257) : TX(258))); ({ const Value t176226[] = {Value(X_74457), Y_74458}; call(t176225, t176224, t176226, uint32_t(2)); }); });
}
} }
(void)({ const Value t176227 = c2_74372; invoke(t176227, NM(291), SITE(111395), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176228[] = {Value(true)}; call(swarm_74398, undefined, t176228, uint32_t(1)); });
(void)({ const Value t176229[] = {Value(true), Value(0.9)}; call(foot8_74399, undefined, t176229, uint32_t(2)); });
(void)({ const Value t176230 = get(self, NM(296), SITE(111396)); ({ const Value t176231[] = {c2_74372, ({ const Value t176232 = K2_74370; ({ const Value t176233[] = {get(q2_74371, NM(477), SITE(111397)), z_74379}; invoke(t176232, NM(592), SITE(111398), t176233, uint32_t(2)); }); }), Value((num(y02_74396) - (3.0 * m3_74380))), Value(((((num(get(q2_74371, NM(61), SITE(111399))) * 2.4) * slim4_74386) + 34.0) * m3_74380)), Value((((num(get(q2_74371, NM(61), SITE(111400))) * 0.8) + 12.0) * m3_74380)), soil_74391, Value((0.8 * dusty2_74397))}; invoke(t176230, NM(211), SITE(111401), t176231, uint32_t(7)); }); });
(void)({ const Value t176234 = c2_74372; invoke(t176234, NM(40), SITE(111402), nullptr, uint32_t(0)); });
return undefined;
}
// side8 76464
Value f12088(double d_74407, double k_74408, Value hs_74393, double m3_74380, Value K2_74370, Value q2_74371, Value time_74377, Value z_74379, double slim4_74386, double H7_74382, double tip2_74385, Value G22_74381) { if (missing(k_74408)) k_74408 = 1.0; 
return ({ const Value t176257 = hs_74393; ({ const Value t176258[] = {Value(function(w12089, "", 1, {Value(d_74407), Value(k_74408), Value(m3_74380), K2_74370, q2_74371, time_74377, z_74379, Value(slim4_74386), Value(H7_74382), Value(tip2_74385), G22_74381}, 2))}; invoke(t176257, NM(16), SITE(111410), t176258, uint32_t(1)); }); });
}
// l 77590
Value w12169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75373 = c[0]; Value s2_75374 = c[1]; Value w_75375 = c[2]; 
Value x_75376 = get(self, NM(7), SITE(112813));
(void)({ const Value t177894 = x_75376; invoke(t177894, NM(119), SITE(112814), nullptr, uint32_t(0)); });
(void)({ const Value t177895 = q2_75373; ({ const Value t177896[] = {Value(function(w12170, "", 2, {x_75376}, 2))}; invoke(t177895, NM(21), SITE(112815), t177896, uint32_t(1)); }); });
(void)({ const Value t177897 = self; ({ const Value t177898[] = {s2_75374, w_75375}; invoke(t177897, NM(190), SITE(112816), t177898, uint32_t(2)); }); });
return undefined;
}
// jack 77776
Value w12196(const Call& c) { Globals& G = *now_; (void)c;     Value p_75496 = c[0]; Value t178112 = c[1]; if (t178112.undef()) t178112 = Value(0.14); Value h4_75497 = t178112; Value t178113 = c[2]; if (t178113.undef()) t178113 = Value(0.0); Value u_75498 = t178113; 
(void)({ const Value t178114 = p_75496; ({ const Value t178115[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12076), Value(1.0), Value(0.02)}; invoke(t178114, NM(61), SITE(112960), t178115, uint32_t(7)); }); });
(void)({ const Value t178116 = p_75496; ({ const Value t178117[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178116, NM(171), SITE(112961), t178117, uint32_t(4)); }); });
(void)({ const Value t178118 = p_75496; ({ const Value t178119[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178118, NM(171), SITE(112962), t178119, uint32_t(4)); }); });
(void)({ const Value t178120 = p_75496; ({ const Value t178121[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75497) - 0.03))})}), TX(4132), Value(0.045)}; invoke(t178120, NM(570), SITE(112963), t178121, uint32_t(3)); }); });
(void)({ const Value t178122 = p_75496; ({ const Value t178123[] = {Value((-0.03)), Value((num(h4_75497) - 0.012)), Value(0.06), Value(0.02), TX(1840)}; invoke(t178122, NM(549), SITE(112964), t178123, uint32_t(5)); }); });
(void)({ const Value t178124 = p_75496; ({ const Value t178125[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75498))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178124, NM(570), SITE(112965), t178125, uint32_t(3)); }); });
(void)({ const Value t178126 = p_75496; ({ const Value t178127[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75498))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75498))))})}), G.BLACK6_2411, Value(0.034)}; invoke(t178126, NM(117), SITE(112966), t178127, uint32_t(3)); }); });
return undefined;
}
// chain2 77957
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value p_75537 = c[0]; Value a2_75538 = c[1]; Value b_75539 = c[2]; Value load_75540 = c[3]; 
double n3_75541 = Jmax(2.0, Jround((({ double t178247 = ({ Value t178245 = element(b_75539, 0.0); (num(t178245) - num(element(a2_75538, 0.0))); }); Jhypot(t178247, ({ Value t178246 = element(b_75539, 1.0); (num(t178246) - num(element(a2_75538, 1.0))); })); }) / 0.045)));
{ double i_75542 = 0.0;
for (; (i_75542 < n3_75541); (i_75542 = (i_75542 + 1.0))) {
{
double u_75543 = ((i_75542 + 0.5) / n3_75541); Value X_75544 = ({ const Value t178249[] = {element(a2_75538, 0.0), element(b_75539, 0.0), Value(u_75543)}; call(G.mix7_2399, undefined, t178249, uint32_t(3)); }); Value Y_75545 = ({ const Value t178250[] = {element(a2_75538, 1.0), element(b_75539, 1.0), Value(u_75543)}; call(G.mix7_2399, undefined, t178250, uint32_t(3)); });
(void)({ const Value t178251 = p_75537; ({ const Value t178252[] = {X_75544, Y_75545, Value(0.016), Value(0.0), (truthy(double(i32(i_75542) & i32(1.0))) ? TX(1840) : TX(4612)), Value(0.007)}; invoke(t178251, NM(171), SITE(113026), t178252, uint32_t(6)); }); });
}
} }
return undefined;
}
// can 78069
Value w12220(const Call& c) { (void)c;     Value p_75581 = c[0]; Value t178432 = c[1]; if (t178432.undef()) t178432 = TX(12128); Value c2_75582 = t178432; 
(void)({ const Value t178433 = p_75581; ({ const Value t178434[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75582, Value(1.0), Value(0.01)}; invoke(t178433, NM(61), SITE(113120), t178434, uint32_t(7)); }); });
(void)({ const Value t178435 = p_75581; ({ const Value t178436[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1864), Value(0.0)}; invoke(t178435, NM(61), SITE(113121), t178436, uint32_t(6)); }); });
return undefined;
}
// jacket 78176
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value p_75624 = c[0]; 
(void)({ const Value t178599 = p_75624; ({ const Value t178600[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2406}; invoke(t178599, NM(171), SITE(113213), t178600, uint32_t(4)); }); });
(void)({ const Value t178601 = p_75624; ({ const Value t178602[] = {TX(12168), ({ const Value t178603 = p_75624; ({ const Value t178604[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12169)}), listed({Value(0.5), TX(12170)}), listed({Value(1.0), TX(12171)})}; invoke(t178603, NM(127), SITE(113214), t178604, uint32_t(7)); }); })}; invoke(t178601, NM(550), SITE(113215), t178602, uint32_t(2)); }); });
(void)({ const Value t178605 = p_75624; ({ const Value t178606[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12172), Value(0.012)}; invoke(t178605, NM(117), SITE(113216), t178606, uint32_t(3)); }); });
(void)({ const Value t178607 = p_75624; ({ const Value t178608[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2643)}; invoke(t178607, NM(61), SITE(113217), t178608, uint32_t(5)); }); });
(void)({ const Value t178609 = p_75624; ({ const Value t178610[] = {TX(12173), Value((-0.1)), Value(0.508), Value(0.034), TX(4134)}; invoke(t178609, NM(174), SITE(113218), t178610, uint32_t(5)); }); });
(void)({ const Value t178611 = p_75624; ({ const Value t178612[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t178611, NM(117), SITE(113219), t178612, uint32_t(3)); }); });
(void)({ const Value t178613 = p_75624; ({ const Value t178614[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t178613, NM(117), SITE(113220), t178614, uint32_t(3)); }); });
return undefined;
}
// rng 78346
Value w12263(const Call& c) { (void)c;     Box* s2_75718 = box(c[0]); 
return Value(function(w12264, "", 0, {Value(reinterpret_cast<uint64_t>(s2_75718), 0)}, 2));
}
// hex4 78354
Value w12269(const Call& c) { (void)c;     Value r4_75719 = c[0]; Value t178884 = c[1]; if (t178884.undef()) t178884 = Value(6.0); Value n3_75720 = t178884; 
return ({ const Value t178885 = global(NM(122), SITE(113372)); ({ const Value t178886[] = {made(SHAPE(6), {n3_75720}), Value(function(w12270, "", 2, {n3_75720, r4_75719}, 2))}; invoke(t178885, NM(123), SITE(113373), t178886, uint32_t(2)); }); });
}
// tuft 78843
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75895 = c[0]; Value x_75896 = c[1]; Value y_75897 = c[2]; Value rx_75898 = c[3]; Value ry_75899 = c[4]; Value n3_75900 = c[5]; Value rough_75901 = c[6]; 
Value l_75902 = Value(array());
{ double e_75903 = 0.0;
for (; less(Value(e_75903), n3_75900, 0); (e_75903 = (e_75903 + 1.0))) {
{
double a2_75904 = ({ double t179252 = ({ double t179250 = ((-e_75903) / num(n3_75900)); (t179250 * G.TAU31_2508); }); (t179252 + (0.5 * num(({ const Value t179251[] = {s2_75895, Value(77.0)}; call(G.hash_268, undefined, t179251, uint32_t(2)); })))); }); double k_75905 = ({ double t179254 = (1.0 + (num(rough_75901) * (num(({ const Value t179253[] = {s2_75895, Value(e_75903)}; call(G.hash_268, undefined, t179253, uint32_t(2)); })) - 0.5))); (t179254 - (truthy(double(i32(e_75903) & i32(1.0))) ? (num(rough_75901) * 0.45) : 0.0)); });
(void)({ const Value t179255 = l_75902; ({ const Value t179256[] = {listed({add(x_75896, Value(((std::cos(a2_75904) * num(rx_75898)) * k_75905))), Value(Jmax(0.0, num(add(y_75897, Value(((std::sin(a2_75904) * num(ry_75899)) * k_75905))))))})}; invoke(t179255, NM(2), SITE(113567), t179256, uint32_t(1)); }); });
}
} }
return l_75902;
}
// due2 79396
double f12359(double i_76036, Value e_76033, Value rnd5_76030) { 
double n3_76037 = 0.0;
while (less(element(e_76033, i_76036), Value(0.0), 1)) {
{
(void)({ const Value t179431 = e_76033; const Value t179432 = Value(i_76036); const Value t179433 = element(t179431, t179432); const double t179434 = (num(t179433) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))))); put(t179431, t179432, Value(t179434)); t179434; });
(n3_76037 = (n3_76037 + 1.0));
}
}
return Jmin(n3_76037, 12.0);
}
// curve4 80350
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value X_76384 = c[0]; Value Y_76385 = c[1]; Value x_76386 = c[2]; 
Value i_76387 = ({ const Value t180083[] = {X_76384, x_76386, G.W4_2569}; call(G.near4_2568, undefined, t180083, uint32_t(3)); }); Value n3_76388 = lengthOf(element(Y_76385, 0.0), SITE(114119)); Value out10_76389 = ({ const Value t180085 = ({ const Value t180084[] = {n3_76388}; construct(global(NM(122), SITE(114120)), t180084, uint32_t(1)); }); ({ const Value t180086[] = {Value(0.0)}; invoke(t180085, NM(204), SITE(114121), t180086, uint32_t(1)); }); });
{ double k_76390 = 0.0;
for (; (k_76390 < 4.0); (k_76390 = (k_76390 + 1.0))) {
{
Value w_76391 = ({ Value t180088 = G.W4_2569; element(t180088, k_76390); }); double j_76392 = ({ double t180089 = (num(i_76387) - 1.0); (t180089 + k_76390); });
if (truthy(w_76391)) {
{ double e_76393 = 0.0;
for (; less(Value(e_76393), n3_76388, 0); (e_76393 = (e_76393 + 1.0))) {
(void)({ const Value t180091 = out10_76389; const Value t180092 = Value(e_76393); const Value t180093 = element(t180091, t180092); const Value t180094 = add(t180093, Value((num(w_76391) * num(({ Value t180095 = element(Y_76385, j_76392); element(t180095, e_76393); }))))); put(t180091, t180092, t180094); t180094; });
} }
}
}
} }
return out10_76389;
}
// driver2 80732
Value w12423(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76433 = c[0]; Value r4_76434 = c[1]; Value t180168 = c[2]; if (t180168.undef()) t180168 = Value(0.0); Value need3_76435 = t180168; 
return Value(({ Value t180171 = ({ const Value t180169[] = {get(L5_76433, NM(630), SITE(114129)), Value((num(r4_76434) * num(r4_76434))), Value(3.6), Value((-2.6))}; call(G.lampAt_2590, undefined, t180169, uint32_t(4)); }); Jmax(num(t180171), num(({ const Value t180170[] = {need3_76435}; call(G.clamp4_264, undefined, t180170, uint32_t(1)); }))); }));
}
// function 81252
Value w12450(const Call& c) { (void)c;      
return made(SHAPE(1882), {({ const Value t180450 = ({ const Value t180449[] = {Value(1024.0)}; construct(global(NM(1403), SITE(114360)), t180449, uint32_t(1)); }); ({ const Value t180451[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180450, NM(204), SITE(114361), t180451, uint32_t(1)); }); }), ({ const Value t180452[] = {Value(1024.0)}; construct(global(NM(205), SITE(114362)), t180452, uint32_t(1)); }), ({ const Value t180453[] = {Value(1024.0)}; construct(global(NM(77), SITE(114363)), t180453, uint32_t(1)); })});
}
// firBig 81620
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76822 = c[0]; 
Value l_76823 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_76824 = Value(array()); double n3_76825 = (8.0 + double(i32((num(({ const Value t181064[] = {s2_76822, Value(1.0)}; call(G.hash_268, undefined, t181064, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_76826 = (0.17 + (0.06 * num(({ const Value t181065[] = {s2_76822, Value(2.0)}; call(G.hash_268, undefined, t181065, uint32_t(2)); }))));
(void)({ const Value t181066 = Value(array()); set(l_76823, NM(561), t181066, SITE(114759)); t181066; });
{ double i_76832 = 0.0;
for (; (i_76832 < n3_76825); (i_76832 = (i_76832 + 1.0))) {
{
const Value t181068 = listOf(f12485(i_76832, 3.0, n3_76825, w_76826, s2_76822)); Value q2_76833 = element(t181068, 0.0); Value y_76834 = element(t181068, 1.0); double g_76835 = (0.93 / n3_76825);
(void)({ const Value t181069 = l_76823; ({ const Value t181070[] = {listed({Value(((-num(q2_76833)) * 0.9)), add(y_76834, Value(0.012))}), listed({Value((-num(q2_76833))), Value((num(y_76834) - 0.006))}), listed({Value(((-num(q2_76833)) * 0.62)), add(y_76834, Value((g_76835 * 0.34)))}), listed({Value(((-num(q2_76833)) * 0.44)), add(y_76834, Value((g_76835 * 0.62)))})}; invoke(t181069, NM(2), SITE(114760), t181070, uint32_t(4)); }); });
if (truthy(i_76832)) {
(void)({ const Value t181071 = get(l_76823, NM(561), SITE(114761)); ({ const Value t181072[] = {listed({listed({Value(((-num(q2_76833)) * 0.98)), add(y_76834, Value(0.002))}), listed({Value(((-num(q2_76833)) * 0.6)), add(y_76834, Value((g_76835 * 0.36)))}), listed({Value(((-num(q2_76833)) * 0.12)), add(y_76834, Value((g_76835 * 0.5)))}), listed({Value(((-num(q2_76833)) * 0.3)), add(y_76834, Value((g_76835 * 0.16)))})})}; invoke(t181071, NM(2), SITE(114762), t181072, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181073 = l_76823; ({ const Value t181074[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181073, NM(2), SITE(114763), t181074, uint32_t(1)); }); });
{ double i_76836 = (n3_76825 - 1.0);
for (; (i_76836 >= 0.0); (i_76836 = (i_76836 - 1.0))) {
{
const Value t181076 = listOf(f12485(i_76836, 4.0, n3_76825, w_76826, s2_76822)); Value q2_76837 = element(t181076, 0.0); Value y_76838 = element(t181076, 1.0); double g_76839 = (0.93 / n3_76825);
(void)({ const Value t181077 = l_76823; ({ const Value t181078[] = {listed({Value((num(q2_76837) * 0.44)), add(y_76838, Value((g_76839 * 0.62)))}), listed({Value((num(q2_76837) * 0.62)), add(y_76838, Value((g_76839 * 0.34)))}), listed({q2_76837, Value((num(y_76838) - 0.006))}), listed({Value((num(q2_76837) * 0.9)), add(y_76838, Value(0.012))})}; invoke(t181077, NM(2), SITE(114764), t181078, uint32_t(4)); }); });
if (truthy(i_76836)) {
(void)({ const Value t181079 = get(l_76823, NM(561), SITE(114765)); ({ const Value t181080[] = {listed({listed({Value((num(q2_76837) * 0.98)), add(y_76838, Value(0.002))}), listed({Value((num(q2_76837) * 0.6)), add(y_76838, Value((g_76839 * 0.36)))}), listed({Value((num(q2_76837) * 0.06)), add(y_76838, Value((g_76839 * 0.5)))}), listed({Value((num(q2_76837) * 0.34)), add(y_76838, Value((g_76839 * 0.16)))})})}; invoke(t181079, NM(2), SITE(114766), t181080, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181081 = l_76823; ({ const Value t181082[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181081, NM(2), SITE(114767), t181082, uint32_t(2)); }); });
(void)({ const Value t181083 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_76823, NM(52), t181083, SITE(114768)); t181083; });
(void)({ R6_76824; undefined; });
return l_76823;
}
// shape6 87646
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value X_77607 = c[0]; Value z_77608 = c[1]; Value base11_77609 = c[2]; Value k_77610 = c[3]; Value sd_77611 = c[4]; 
Value n3_77612 = ({ const Value t183030[] = {sd_77611, add(Value(1460.0), k_77610), Value((num(X_77607) / ((num(z_77608) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183030, uint32_t(3)); }); Value g_77613 = ({ const Value t183031[] = {sd_77611, add(Value(1461.0), k_77610), Value((num(X_77607) / ((num(z_77608) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183031, uint32_t(3)); }); double off3_77614 = Jmax(0.0, (num(z_77608) - 62.0)); double a2_77615 = ((0.185 * Jmin(off3_77614, 170.0)) + ((1.4 * num(n3_77612)) * Jmin(1.0, (off3_77614 / 60.0)))); double b_77616 = ({ double t183033 = ({ double t183032 = Jmax(0.0, (num(z_77608) - 250.0)); (t183032 * (0.15 + (0.09 * num(n3_77612)))); }); (t183033 + ((0.02 * Jmin(num(z_77608), 900.0)) * num(g_77613))); });
return (less(z_77608, Value(62.0), 0) ? base11_77609 : ({ Value t183034 = add(base11_77609, Value(a2_77615)); add(t183034, Value(Jmin(b_77616, (90.0 + (40.0 * num(n3_77612)))))); }));
}
// swisslake 88031
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77822 = c[0]; Value X_77823 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t183630[] = {sd_77822, Value(1422.0), Value((num(X_77823) / 3000.0))}; call(G.noise_269, undefined, t183630, uint32_t(3)); })))));
}
// function 88096
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77903 = c[0]; Value p_77904 = c[1]; Value T6_77905 = c[2]; 
if (less(({ const Value t183717 = T6_77905; ({ const Value t183718[] = {Value(1.0)}; invoke(t183717, NM(61), SITE(116308), t183718, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t183719[] = {P15_77903, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_77904, NM(140), SITE(116309)))))), Value(double(i32(num(({ Value t183720 = get(p_77904, NM(495), SITE(116310)); add(t183720, get(T6_77905, NM(127), SITE(116311))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t183719, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_77904, NM(495), SITE(116312)))) & i32(1.0)))) {
(void)({ const Value t183721[] = {P15_77903, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_77904, NM(140), SITE(116313)))))), get(p_77904, NM(495), SITE(116314))}; call(G.cypress_2702, undefined, t183721, uint32_t(5)); });
} else {
{
double h4_77906 = (2.2 + (0.8 * num(get(p_77904, NM(140), SITE(116315))))); double w_77907 = (1.5 + (0.5 * num(get(p_77904, NM(140), SITE(116316)))));
(void)({ const Value t183722 = P15_77903; ({ const Value t183723[] = {Value(0.0), Value((-0.1)), Value(h4_77906), TX(24), get(p_77904, NM(495), SITE(116317))}; invoke(t183722, NM(574), SITE(116318), t183723, uint32_t(5)); }); });
bool day17_77908 = (less(get(get(P15_77903, NM(1195), SITE(116319)), NM(583), SITE(116320)), Value(0.6), 0) && less(get(get(P15_77903, NM(1195), SITE(116321)), NM(613), SITE(116322)), Value(0.3), 0));
if (day17_77908) {
{ double e_77909 = 0.0;
for (; (e_77909 < 11.0); (e_77909 = (e_77909 + 1.0))) {
{
Value u_77910 = ({ const Value t183725[] = {Value(e_77909), get(p_77904, NM(495), SITE(116323)), get(T6_77905, NM(127), SITE(116324))}; call(G.hash_268, undefined, t183725, uint32_t(3)); }); Value v_77911 = ({ const Value t183726[] = {Value(e_77909), get(p_77904, NM(495), SITE(116325)), add(get(T6_77905, NM(127), SITE(116326)), Value(1.0))}; call(G.hash_268, undefined, t183726, uint32_t(3)); }); double t_77912 = (num(u_77910) * G.TAU8_1155);
(void)({ const Value t183727 = P15_77903; ({ const Value t183728[] = {Value((((std::cos(t_77912) * w_77907) * 0.55) * std::sqrt(num(v_77911)))), Value(((h4_77906 * 0.56) + (((std::sin(t_77912) * h4_77906) * 0.3) * std::sqrt(num(v_77911))))), Value((0.17 + (0.07 * num(u_77910)))), ({ Value t183729 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t183729, double(i32(num(get(T6_77905, NM(127), SITE(116327)))) & i32(1.0))); }), Value(false)}; invoke(t183727, NM(349), SITE(116328), t183728, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 88297
Value w12691(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78025 = c.fn->held_()[0]; const double H7_78026 = num(c.fn->held_()[1]); const double rise_78029 = num(c.fn->held_()[2]);  Value e_78040 = c[0]; 
return listed({listed({Value(({ double t184010 = (num(w_78025) / 2.0); (t184010 - (0.75 * std::cos(((num(e_78040) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78026 + (rise_78029 * 0.3)) - (0.75 * std::sin(((num(e_78040) * G.TAU8_1155) / 6.0)))))}), listed({Value(({ double t184011 = (num(w_78025) / 2.0); (t184011 + (0.75 * std::cos(((num(e_78040) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78026 + (rise_78029 * 0.3)) + (0.75 * std::sin(((num(e_78040) * G.TAU8_1155) / 6.0)))))})});
}
// species 88466
Value w12712(const Call& c) { (void)c;     Value r4_78100 = c[0]; 
return (less(r4_78100, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78100, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// gelato 88743
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78169 = c[0]; Value q2_78170 = c[1]; Value T6_78171 = c[2]; 
if ((!truthy(({ const Value t184172[] = {K2_78169}; call(G.warm6_2790, undefined, t184172, uint32_t(1)); })) || less(get(get(K2_78169, NM(501), SITE(116640)), NM(489), SITE(116641)), Value(0.3), 1))) {
return undefined;
}
Value P15_78172 = f477(K2_78169, T6_78171, undefined);
(void)({ const Value t184173[] = {P15_78172, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2795, undefined, t184173, uint32_t(6)); });
for (Walk t184174(listed({Value((-0.8)), Value(0.8)})); t184174.next();) { Value a2_78173 = t184174.now();
(void)({ const Value t184175 = P15_78172; ({ const Value t184176[] = {a2_78173, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184175, NM(349), SITE(116642), t184176, uint32_t(4)); }); });
}
(void)({ const Value t184177[] = {P15_78172, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2798, undefined, t184177, uint32_t(6)); });
if (truthy(({ const Value t184178[] = {K2_78169}; call(G.out4_2789, undefined, t184178, uint32_t(1)); }))) {
{
(void)({ const Value t184179[] = {K2_78169, q2_78170, Value((-2.0)), made(SHAPE(1903), {Value(1.0), TX(2285)})}; call(G.one6_2792, undefined, t184179, uint32_t(4)); });
{ double e_78174 = 0.0;
for (; (e_78174 < 4.0); (e_78174 = (e_78174 + 1.0))) {
(void)({ const Value t184181 = K2_78169; ({ const Value t184182[] = {({ Value t184183 = add(get(q2_78170, NM(103), SITE(116643)), Value(2.2)); add(t184183, Value((e_78174 * 0.95))); }), get(q2_78170, NM(493), SITE(116644)), (truthy(double(i32(e_78174) & i32(1.0))) ? ({ const Value t184184[] = {K2_78169, ({ Value t184185 = get(q2_78170, NM(495), SITE(116645)); add(t184185, Value(e_78174)); }), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184184, uint32_t(3)); }) : ({ Obj* t184186 = object(3); copyInto(t184186, ({ const Value t184187 = K2_78169; ({ const Value t184188[] = {({ Value t184189 = get(q2_78170, NM(495), SITE(116646)); add(t184189, Value(e_78174)); })}; invoke(t184187, NM(631), SITE(116647), t184188, uint32_t(1)); }); })); t184186->put(NM(370), Value((-1.0))); t184186->put(NM(84), ((e_78174 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t184186}; }))}; invoke(t184181, NM(505), SITE(116648), t184182, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// watertrough 88872
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78240 = c[0]; Value q2_78241 = c[1]; Value T6_78242 = c[2]; 
Value P15_78243 = f477(K2_78240, T6_78242, undefined); double t_78244 = (num(get(K2_78240, NM(502), SITE(116731))) * 1.6);
Value l_78245 = Value(array());
{ double e_78246 = 0.0;
for (; (e_78246 < 8.0); (e_78246 = (e_78246 + 1.0))) {
(void)({ const Value t184351 = l_78245; ({ const Value t184352[] = {listed({listed({Value(((-10.0) + (e_78246 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78246 * 2.8))), Value((1.5 - (e_78246 * 0.09)))})})}; invoke(t184351, NM(2), SITE(116732), t184352, uint32_t(1)); }); });
} }
(void)({ const Value t184353 = P15_78243; ({ const Value t184354[] = {l_78245, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t184353, NM(210), SITE(116733), t184354, uint32_t(3)); }); });
(void)({ const Value t184355 = P15_78243; ({ const Value t184356[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t184355, NM(562), SITE(116734), t184356, uint32_t(2)); }); });
if (less(get(get(K2_78240, NM(501), SITE(116735)), NM(490), SITE(116736)), Value(1.0), 1)) {
{
(void)({ const Value t184357 = P15_78243; ({ const Value t184358[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t184359 = K2_78240; ({ const Value t184360[] = {({ const Value t184361 = K2_78240; ({ const Value t184362[] = {get(get(K2_78240, NM(207), SITE(116737)), NM(579), SITE(116738)), G.WHITE3_1156, Value(0.5)}; invoke(t184361, NM(556), SITE(116739), t184362, uint32_t(3)); }); }), Value(0.85)}; invoke(t184359, NM(555), SITE(116740), t184360, uint32_t(2)); }); }), Value(1.3)}; invoke(t184357, NM(210), SITE(116741), t184358, uint32_t(3)); }); });
(void)({ const Value t184363 = P15_78243; ({ const Value t184364[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t184365 = K2_78240; ({ const Value t184366[] = {({ const Value t184367 = K2_78240; ({ const Value t184368[] = {get(get(K2_78240, NM(207), SITE(116742)), NM(579), SITE(116743)), G.WHITE3_1156, Value(0.5)}; invoke(t184367, NM(556), SITE(116744), t184368, uint32_t(3)); }); }), Value(0.85)}; invoke(t184365, NM(555), SITE(116745), t184366, uint32_t(2)); }); }), Value(1.4)}; invoke(t184363, NM(210), SITE(116746), t184364, uint32_t(3)); }); });
}
}
(void)({ const Value t184369 = P15_78243; ({ const Value t184370[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t184369, NM(349), SITE(116747), t184370, uint32_t(4)); }); });
(void)({ const Value t184371 = P15_78243; ({ const Value t184372[] = {({ const Value t184373 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t184374[] = {Value(function(w12749, "", 1, {Value(t_78244)}, 2))}; invoke(t184373, NM(16), SITE(116748), t184374, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t184371, NM(210), SITE(116749), t184372, uint32_t(3)); }); });
if (truthy(({ const Value t184375[] = {K2_78240}; call(G.out4_2789, undefined, t184375, uint32_t(1)); }))) {
(void)({ const Value t184376 = K2_78240; ({ const Value t184377[] = {({ Obj* t184378 = object(2); copyInto(t184378, q2_78241); t184378->put(NM(103), Value((num(get(q2_78241, NM(103), SITE(116750))) - 4.0))); Value{t184378}; }), Value(14.0), Value(1.1), ({ Obj* t184379 = object(2); copyInto(t184379, ({ const Value t184380 = K2_78240; ({ const Value t184381[] = {get(q2_78241, NM(495), SITE(116751))}; invoke(t184380, NM(631), SITE(116752), t184381, uint32_t(1)); }); })); t184379->put(NM(84), TX(511)); Value{t184379}; })}; invoke(t184376, NM(1598), SITE(116753), t184377, uint32_t(4)); }); });
}
return undefined;
}
// pinyon 89818
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78712 = c[0]; 
double lean6_78713 = ((num(({ const Value t185276[] = {s2_78712, Value(1.0)}; call(G.hash_268, undefined, t185276, uint32_t(2)); })) - 0.5) * 0.12); Value m3_78714 = listed({({ const Value t185277[] = {Value(0.0), Value(0.0), Value(lean6_78713), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2833, undefined, t185277, uint32_t(6)); })}); double n3_78715 = 11.0;
{ double i_78717 = 0.0;
for (; (i_78717 < n3_78715); (i_78717 = (i_78717 + 1.0))) {
{
Value a2_78718 = add(Value((i_78717 * 2.4)), s2_78712); double q2_78719 = std::sqrt(((i_78717 + 0.4) / n3_78715)); double x_78720 = (lean6_78713 + ((std::cos(num(a2_78718)) * 0.34) * q2_78719)); double y_78721 = (0.56 + ((std::sin(num(a2_78718)) * 0.33) * q2_78719));
(void)({ const Value t185279 = m3_78714; ({ const Value t185280[] = {({ const Value t185281[] = {Value(({ double t185282 = (num(s2_78712) * 5.0); (t185282 + i_78717); })), Value(x_78720), Value(y_78721), Value((0.15 + (0.07 * num(({ const Value t185283[] = {s2_78712, Value(i_78717), Value(3.0)}; call(G.hash_268, undefined, t185283, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2840, undefined, t185281, uint32_t(5)); })}; invoke(t185279, NM(2), SITE(117253), t185280, uint32_t(1)); }); });
}
} }
(void)({ const Value t185284 = m3_78714; ({ const Value t185285[] = {({ const Value t185286[] = {s2_78712, Value(lean6_78713), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2840, undefined, t185286, uint32_t(5)); })}; invoke(t185284, NM(2), SITE(117254), t185285, uint32_t(1)); }); });
Value g_78716 = ({ const Value t185287[] = {m3_78714}; call(G.many_2831, undefined, t185287, uint32_t(1)); });
(void)({ const Value t185289 = listed({({ const Value t185288[] = {Value(0.0), Value(0.0), Value((lean6_78713 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2833, undefined, t185288, uint32_t(6)); })}); set(g_78716, NM(53), t185289, SITE(117255)); t185289; });
return g_78716;
}
// function 91374
Value w12973(const Call& c) { (void)c;     const Value t187570 = listOf(c[0]); Value k_79423 = element(t187570, 0.0); Value g_79424 = element(t187570, 1.0); 
return listed({k_79423, Value(function(w12974, "", 3, {g_79424}, 2))});
}
// function 92311
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     const Value t188097 = listOf(c[0]); Value k_79747 = element(t188097, 0.0); Value f3_79748 = element(t188097, 1.0); 
return listed({k_79747, (truthy(({ const Value t188100 = G.FLOAT2_2935; ({ const Value t188101[] = {k_79747}; invoke(t188100, NM(443), SITE(119017), t188101, uint32_t(1)); }); })) ? f3_79748 : ({ const Value t188098 = global(NM(50), SITE(119015)); ({ const Value t188099[] = {Value(function(w13055, "", 3, {f3_79748}, 2)), made(SHAPE(1000), {f3_79748})}; invoke(t188098, NM(55), SITE(119016), t188099, uint32_t(2)); }); }))});
}
// species 93192
Value w13099(const Call& c) { (void)c;     Value r4_79851 = c[0]; 
return (less(r4_79851, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79851, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// sail 93354
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79865 = c[0]; Value t_79866 = c[1]; Value v_79867 = c[2]; Value half6_79868 = c[3]; Value R6_79869 = c[4]; Value t188248 = c[5]; if (t188248.undef()) t188248 = Value(0.0); Value x_79870 = t188248; 
return (truthy(({ Value t188251; t188251 = ({ const Value t188252 = get(K2_79865, NM(268), SITE(119095)); if (t188252.none()) goto L188250; get(t188252, NM(1455), SITE(119096)); }); L188250: t188251; })) ? listed({x_79870, Value(0.0), Value(1.0)}) : ({ const Value t188249[] = {t_79866, v_79867, half6_79868, R6_79869}; call(G.lap_2972, undefined, t188249, uint32_t(4)); }));
}
// saltworks 93483
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80008 = c[0]; Value i_80009 = c[1]; Value T6_80010 = c[2]; 
Value P15_80011 = ({ const Value t188480[] = {K2_80008, T6_80010, made(SHAPE(1565), {({ const Value t188481 = K2_80008; ({ const Value t188482[] = {Value(0.8), get(T6_80010, NM(302), SITE(119234))}; invoke(t188481, NM(34), SITE(119235), t188482, uint32_t(2)); }); }), Value((less(({ const Value t188483 = T6_80010; ({ const Value t188484[] = {Value(1.0)}; invoke(t188483, NM(61), SITE(119236), t188484, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188480, uint32_t(3)); });
{ double e_80012 = 0.0;
for (; (e_80012 < 5.0); (e_80012 = (e_80012 + 1.0))) {
(void)({ const Value t188486 = P15_80011; ({ const Value t188487[] = {listed({listed({Value(((-96.0) + (e_80012 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80012 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80012 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80012 * 34.0))), Value((-5.0))})}), ({ const Value t188488 = K2_80008; ({ const Value t188489[] = {({ Value t188490 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t188490, e_80012); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t188488, NM(556), SITE(119237), t188489, uint32_t(3)); }); }), Value(false)}; invoke(t188486, NM(562), SITE(119238), t188487, uint32_t(3)); }); });
} }
for (Walk t188491(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t188491.next();) { const Value t188492 = listOf(t188491.now()); Value a2_80013 = element(t188492, 0.0); Value h4_80014 = element(t188492, 1.0);
{
(void)({ const Value t188493 = P15_80011; ({ const Value t188494[] = {listed({listed({Value((num(a2_80013) - (num(h4_80014) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80013) - (num(h4_80014) * 0.3))), Value((num(h4_80014) * 0.86))}), listed({a2_80013, h4_80014}), listed({add(a2_80013, Value((num(h4_80014) * 0.34))), Value((num(h4_80014) * 0.84))}), listed({add(a2_80013, Value((num(h4_80014) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t188493, NM(562), SITE(119239), t188494, uint32_t(2)); }); });
(void)({ const Value t188495 = P15_80011; ({ const Value t188496[] = {listed({listed({a2_80013, h4_80014}), listed({add(a2_80013, Value((num(h4_80014) * 0.34))), Value((num(h4_80014) * 0.84))}), listed({add(a2_80013, Value((num(h4_80014) * 1.45))), Value((-1.0))}), listed({add(a2_80013, Value((num(h4_80014) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t188495, NM(215), SITE(119240), t188496, uint32_t(2)); }); });
}
}
(void)({ const Value t188497 = P15_80011; ({ const Value t188498[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t188497, NM(571), SITE(119241), t188498, uint32_t(5)); }); });
for (Walk t188499(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t188499.next();) { Value a2_80015 = t188499.now();
(void)({ const Value t188500 = P15_80011; ({ const Value t188501[] = {listed({listed({listed({Value((num(a2_80015) - 2.0)), Value(0.0)}), listed({a2_80015, Value((less(a2_80015, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80015, Value(2.0)), Value(0.0)})})}), get(P15_80011, NM(190), SITE(119242)), Value(1.0)}; invoke(t188500, NM(210), SITE(119243), t188501, uint32_t(3)); }); });
}
(void)({ const Value t188502[] = {P15_80011, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2994, undefined, t188502, uint32_t(7)); });
(void)({ const Value t188503 = P15_80011; ({ const Value t188504[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80009, NM(492), SITE(119244)), made(SHAPE(518), {Value(0.8)})}; invoke(t188503, NM(569), SITE(119245), t188504, uint32_t(10)); }); });
(void)({ const Value t188505 = P15_80011; ({ const Value t188506[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t188505, NM(570), SITE(119246), t188506, uint32_t(5)); }); });
(void)({ const Value t188507 = P15_80011; ({ const Value t188508[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188507, NM(476), SITE(119247), t188508, uint32_t(5)); }); });
(void)({ const Value t188509 = P15_80011; ({ const Value t188510[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188509, NM(476), SITE(119248), t188510, uint32_t(5)); }); });
for (Walk t188511(listed({Value((-12.6)), Value((-8.6))})); t188511.next();) { Value a2_80016 = t188511.now();
(void)({ const Value t188512 = P15_80011; ({ const Value t188513[] = {a2_80016, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t188512, NM(349), SITE(119249), t188513, uint32_t(4)); }); });
}
return undefined;
}
// fossilhall 94647
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80712 = c[0]; Value i_80713 = c[1]; Value T6_80714 = c[2]; 
Value P15_80715 = ({ const Value t190531[] = {K2_80712, T6_80714}; call(G.kit3_2978, undefined, t190531, uint32_t(2)); }); Value q2_80716 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t190532 = P15_80715; ({ const Value t190533[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_80716}; invoke(t190532, NM(476), SITE(120436), t190533, uint32_t(5)); }); });
(void)({ const Value t190534 = P15_80715; ({ const Value t190535[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190534, NM(476), SITE(120437), t190535, uint32_t(5)); }); });
(void)({ const Value t190536 = P15_80715; ({ const Value t190537[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t190538 = K2_80712; ({ const Value t190539[] = {({ const Value t190540 = K2_80712; ({ const Value t190541[] = {({ const Value t190542 = get(K2_80712, NM(207), SITE(120438)); ({ const Value t190543[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t190542, NM(193), SITE(120439), t190543, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t190544 = get(K2_80712, NM(207), SITE(120440)); ({ const Value t190545[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190544, NM(220), SITE(120441), t190545, uint32_t(4)); }); }))))}; invoke(t190540, NM(556), SITE(120442), t190541, uint32_t(3)); }); })}; invoke(t190538, NM(555), SITE(120443), t190539, uint32_t(1)); }); })}; invoke(t190536, NM(562), SITE(120444), t190537, uint32_t(2)); }); });
(void)({ const Value t190546 = P15_80715; ({ const Value t190547[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190546, NM(476), SITE(120445), t190547, uint32_t(5)); }); });
Value b_80717 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t190548 = P15_80715; ({ const Value t190549[] = {({ Arr* t190550 = array(4); t190550->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t190550->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t190550->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t190550, ({ const Value t190551 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t190552[] = {Value(function(w13236, "", 1, {}, 2))}; invoke(t190551, NM(16), SITE(120446), t190552, uint32_t(1)); }); })); Value{t190550}; }), b_80717, Value(Jmax(1.4, (0.3 * num(get(P15_80715, NM(302), SITE(120447))))))}; invoke(t190548, NM(210), SITE(120448), t190549, uint32_t(3)); }); });
(void)({ const Value t190553 = P15_80715; ({ const Value t190554[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_80717, Value(false)}; invoke(t190553, NM(562), SITE(120449), t190554, uint32_t(3)); }); });
(void)({ const Value t190555 = P15_80715; ({ const Value t190556[] = {({ const Value t190557 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t190558[] = {Value(function(w13237, "", 1, {}, 2))}; invoke(t190557, NM(16), SITE(120450), t190558, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t190555, NM(210), SITE(120451), t190556, uint32_t(3)); }); });
(void)({ const Value t190559 = P15_80715; ({ const Value t190560[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_80713, NM(492), SITE(120452))}; invoke(t190559, NM(569), SITE(120453), t190560, uint32_t(9)); }); });
(void)({ const Value t190561 = P15_80715; ({ const Value t190562[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t190561, NM(476), SITE(120454), t190562, uint32_t(5)); }); });
(void)({ const Value t190563 = P15_80715; ({ const Value t190564[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t190563, NM(39), SITE(120455), t190564, uint32_t(5)); }); });
(void)({ const Value t190565 = P15_80715; ({ const Value t190566[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t190565, NM(210), SITE(120456), t190566, uint32_t(3)); }); });
(void)({ const Value t190567 = P15_80715; ({ const Value t190568[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t190567, NM(562), SITE(120457), t190568, uint32_t(2)); }); });
(void)({ const Value t190569 = K2_80712; ({ const Value t190570[] = {made(SHAPE(520), {TX(12856), Value((num(get(i_80713, NM(103), SITE(120458))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80713, NM(493), SITE(120459))) - 1.0)), Value(function(w13238, "", 1, {K2_80712, i_80713}, 2))}; invoke(t190569, NM(1596), SITE(120460), t190570, uint32_t(3)); }); });
(void)({ const Value t190571[] = {K2_80712, i_80713, Value((num(get(i_80713, NM(493), SITE(120461))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1957), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1957), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1957), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(749)})})})}; call(G.people3_2984, undefined, t190571, uint32_t(4)); });
return undefined;
}
// one7 94894
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80860 = c[0]; Value q2_80861 = c[1]; Value d_80862 = c[2]; Value o_80863 = c[3]; Value t190977 = c[4]; if (t190977.undef()) t190977 = Value(0.0); Value i_80864 = t190977; 
if (equal(get(o_80863, NM(361), SITE(120725)), TX(1320))) {
(void)({ const Value t190978[] = {K2_80860, add(get(q2_80861, NM(103), SITE(120726)), d_80862), get(q2_80861, NM(493), SITE(120727)), ({ const Value t190979 = get(o_80863, NM(370), SITE(120728)); truthy(t190979) ? t190979 : Value(1.0); }), add(get(q2_80861, NM(495), SITE(120729)), i_80864)}; call(G.chair_2998, undefined, t190978, uint32_t(5)); });
}
(void)({ const Value t190980 = K2_80860; ({ const Value t190981[] = {add(get(q2_80861, NM(103), SITE(120730)), d_80862), get(q2_80861, NM(493), SITE(120731)), ({ Obj* t190982 = object(2); copyInto(t190982, ({ const Value t190983 = K2_80860; ({ const Value t190984[] = {add(Value((num(get(q2_80861, NM(495), SITE(120732))) * 3.0)), i_80864)}; invoke(t190983, NM(631), SITE(120733), t190984, uint32_t(1)); }); })); copyInto(t190982, o_80863); Value{t190982}; })}; invoke(t190980, NM(505), SITE(120734), t190981, uint32_t(3)); }); });
return undefined;
}
// bearbin 95640
Value w13355(const Call& c) { (void)c;     Value K2_81359 = c[0]; Value q2_81360 = c[1]; Value T6_81361 = c[2]; 
Value P15_81362 = f477(K2_81359, T6_81361, undefined);
(void)({ const Value t192136 = P15_81362; ({ const Value t192137[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192136, NM(476), SITE(121477), t192137, uint32_t(5)); }); });
(void)({ const Value t192138 = P15_81362; ({ const Value t192139[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192138, NM(476), SITE(121478), t192139, uint32_t(5)); }); });
(void)({ const Value t192140 = P15_81362; ({ const Value t192141[] = {TX(12929), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192140, NM(39), SITE(121479), t192141, uint32_t(5)); }); });
(void)({ const Value t192142 = P15_81362; ({ const Value t192143[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192142, NM(210), SITE(121480), t192143, uint32_t(3)); }); });
{ double e_81363 = 0.0;
for (; (e_81363 < 3.0); (e_81363 = (e_81363 + 1.0))) {
(void)({ const Value t192145 = P15_81362; ({ const Value t192146[] = {listed({listed({listed({Value((0.5 + (e_81363 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81363 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192145, NM(210), SITE(121481), t192146, uint32_t(3)); }); });
} }
return undefined;
}
// R6 95714
Value f13364(Value l_81398) { 
return ({ const Value t192232 = l_81398; ({ const Value t192233[] = {Value(function(w13365, "", 1, {}, 2))}; invoke(t192232, NM(16), SITE(121528), t192233, uint32_t(1)); }); });
}
// digteam 95864
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81494 = c[0]; Value q2_81495 = c[1]; Value T6_81496 = c[2]; 
Value P15_81497 = f477(K2_81494, T6_81496, undefined);
(void)({ const Value t192464 = P15_81497; ({ const Value t192465[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t192464, NM(562), SITE(121674), t192465, uint32_t(2)); }); });
(void)({ const Value t192466 = P15_81497; ({ const Value t192467[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81496, NM(302), SITE(121675))))))}; invoke(t192466, NM(210), SITE(121676), t192467, uint32_t(3)); }); });
(void)({ const Value t192468 = P15_81497; ({ const Value t192469[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t192468, NM(564), SITE(121677), t192469, uint32_t(5)); }); });
(void)({ const Value t192470[] = {P15_81497, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3011, undefined, t192470, uint32_t(5)); });
(void)({ const Value t192471[] = {K2_81494, q2_81495, Value((-2.4)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t192471, uint32_t(4)); });
(void)({ const Value t192472[] = {K2_81494, q2_81495, Value(2.8), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t192472, uint32_t(5)); });
(void)({ const Value t192473[] = {K2_81494, q2_81495, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t192473, uint32_t(5)); });
return undefined;
}
// watchtower 96607
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81985 = c[0]; Value i_81986 = c[1]; Value T6_81987 = c[2]; 
Value P15_81988 = ({ const Value t193794[] = {K2_81985, ({ const Value t193795[] = {K2_81985, i_81986, T6_81987}; call(G.atRoad_3022, undefined, t193795, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193794, uint32_t(2)); }); Value q2_81989 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_81990 = 20.6; Value c2_81991 = get(K2_81985, NM(186), SITE(122482)); Value prof_81992 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_81990)}), listed({Value(3.9), Value(H7_81990)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t193796 = P15_81988; ({ const Value t193797[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t193796, NM(562), SITE(122483), t193797, uint32_t(2)); }); });
(void)({ const Value t193798 = P15_81988; ({ const Value t193799[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t193800 = P15_81988; ({ const Value t193801[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t193800, NM(565), SITE(122484), t193801, uint32_t(1)); }); })}; invoke(t193798, NM(562), SITE(122485), t193799, uint32_t(2)); }); });
{ double e_81993 = 0.0;
for (; (e_81993 < 5.0); (e_81993 = (e_81993 + 1.0))) {
(void)({ const Value t193803 = P15_81988; ({ const Value t193804[] = {Value((6.0 + (e_81993 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193803, NM(349), SITE(122486), t193804, uint32_t(4)); }); });
} }
(void)({ const Value t193805 = P15_81988; ({ const Value t193806[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_81986, NM(492), SITE(122487)), made(SHAPE(513), {Value(1.0)})}; invoke(t193805, NM(569), SITE(122488), t193806, uint32_t(10)); }); });
(void)({ const Value t193807 = P15_81988; ({ const Value t193808[] = {prof_81992, q2_81989}; invoke(t193807, NM(562), SITE(122489), t193808, uint32_t(2)); }); });
(void)({ const Value t193809 = c2_81991; invoke(t193809, NM(35), SITE(122490), nullptr, uint32_t(0)); });
(void)({ const Value t193810 = P15_81988; ({ const Value t193811[] = {prof_81992}; invoke(t193810, NM(314), SITE(122491), t193811, uint32_t(1)); }); });
(void)({ const Value t193812 = c2_81991; invoke(t193812, NM(121), SITE(122492), nullptr, uint32_t(0)); });
{ double y_81994 = 0.0; double j_81995 = 0.0;
for (; (y_81994 < H7_81990); (void)(y_81994 = (y_81994 + 0.52)), (j_81995 = (j_81995 + 1.0))) {
{
double x_81996 = ((-5.0) + (0.4 * num(({ const Value t193814[] = {Value(j_81995), Value(1.0)}; call(G.hash_268, undefined, t193814, uint32_t(2)); }))));
while ((x_81996 < 5.0)) {
{
double w_81997 = (0.5 + (0.9 * num(({ const Value t193815[] = {Value(j_81995), Value(double(i32((x_81996 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t193815, uint32_t(2)); })))); Value v_81998 = ({ const Value t193816[] = {Value(j_81995), Value(double(i32((x_81996 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t193816, uint32_t(3)); });
if (less(v_81998, Value(0.66), 0)) {
{
(void)({ const Value t193817 = P15_81988; ({ const Value t193818[] = {Value(x_81996), Value(y_81994), Value((w_81997 - 0.06)), Value(0.46), (less(v_81998, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_81998, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t193817, NM(476), SITE(122493), t193818, uint32_t(6)); }); });
}
}
(void)(x_81996 = (x_81996 + w_81997));
}
}
}
} }
(void)({ const Value t193819 = P15_81988; ({ const Value t193820[] = {({ const Value t193821 = global(NM(122), SITE(122494)); ({ const Value t193822[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13458, "", 2, {}, 2))}; invoke(t193821, NM(123), SITE(122495), t193822, uint32_t(2)); }); }), ({ const Value t193823 = K2_81985; ({ const Value t193824[] = {get(get(K2_81985, NM(207), SITE(122496)), NM(104), SITE(122497)), Value(0.3)}; invoke(t193823, NM(555), SITE(122498), t193824, uint32_t(2)); }); }), Value(0.7)}; invoke(t193819, NM(210), SITE(122499), t193820, uint32_t(3)); }); });
(void)({ const Value t193825 = c2_81991; invoke(t193825, NM(40), SITE(122500), nullptr, uint32_t(0)); });
(void)({ const Value t193826 = P15_81988; ({ const Value t193827[] = {Value((-4.3)), Value((H7_81990 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t193826, NM(476), SITE(122501), t193827, uint32_t(5)); }); });
for (Walk t193828(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t193828.next();) { const Value t193829 = listOf(t193828.now()); Value a2_82001 = element(t193829, 0.0); Value b_82002 = element(t193829, 1.0); Value w_82003 = element(t193829, 2.0); Value h4_82004 = element(t193829, 3.0);
(void)({ const Value t193830 = P15_81988; ({ const Value t193831[] = {a2_82001, b_82002, w_82003, h4_82004, ({ const Value t193832 = K2_81985; ({ const Value t193833[] = {({ const Value t193834 = K2_81985; ({ const Value t193835[] = {({ const Value t193836 = get(K2_81985, NM(207), SITE(122502)); ({ const Value t193837[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t193836, NM(193), SITE(122503), t193837, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193838 = get(K2_81985, NM(207), SITE(122504)); ({ const Value t193839[] = {({ const Value t193840[] = {b_82002, Value(1.0)}; call(G.hash_268, undefined, t193840, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193838, NM(220), SITE(122505), t193839, uint32_t(4)); }); }))))}; invoke(t193834, NM(556), SITE(122506), t193835, uint32_t(3)); }); })}; invoke(t193832, NM(555), SITE(122507), t193833, uint32_t(1)); }); })}; invoke(t193830, NM(476), SITE(122508), t193831, uint32_t(5)); }); });
}
{ double e_82005 = 0.0;
for (; (e_82005 < 5.0); (e_82005 = (e_82005 + 1.0))) {
(void)({ const Value t193842 = P15_81988; ({ const Value t193843[] = {Value(((-3.4) + (e_82005 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t193844 = K2_81985; ({ const Value t193845[] = {({ const Value t193846 = K2_81985; ({ const Value t193847[] = {({ const Value t193848 = get(K2_81985, NM(207), SITE(122509)); ({ const Value t193849[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t193848, NM(193), SITE(122510), t193849, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193850 = get(K2_81985, NM(207), SITE(122511)); ({ const Value t193851[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193850, NM(220), SITE(122512), t193851, uint32_t(4)); }); }))))}; invoke(t193846, NM(556), SITE(122513), t193847, uint32_t(3)); }); })}; invoke(t193844, NM(555), SITE(122514), t193845, uint32_t(1)); }); })}; invoke(t193842, NM(476), SITE(122515), t193843, uint32_t(5)); }); });
} }
(void)({ const Value t193852 = P15_81988; ({ const Value t193853[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(541), Value(2.0)}; invoke(t193852, NM(574), SITE(122516), t193853, uint32_t(5)); }); });
(void)({ const Value t193854 = P15_81988; ({ const Value t193855[] = {Value(21.0), Value(0.0), Value(5.0), TX(541), Value(5.0)}; invoke(t193854, NM(574), SITE(122517), t193855, uint32_t(5)); }); });
(void)({ const Value t193856[] = {K2_81985, i_81986, Value((num(get(i_81986, NM(493), SITE(122518))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value(1.2), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3023, undefined, t193856, uint32_t(4)); });
(void)({ const Value t193857[] = {K2_81985, i_81986, Value((num(get(i_81986, NM(493), SITE(122519))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2158)}), listed({Value(33.0), TX(757), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3024, undefined, t193857, uint32_t(4)); });
return undefined;
}
// umbrella4 97459
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82187 = c[0]; 
double lean6_82189 = (0.12 * (num(f13503(1.0, s2_82187)) - 0.5)); Value L5_82190 = Value(array()); Value W9_82191 = listed({({ const Value t194188[] = {Value(0.0), Value(0.0), Value((lean6_82189 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3055, undefined, t194188, uint32_t(6)); })}); double n3_82192 = (3.0 + double(i32((num(f13503(2.0, s2_82187)) * 2.6)) | i32(0.0))); double y02_82193 = (0.74 + (0.06 * num(f13503(3.0, s2_82187))));
{ double i_82195 = 0.0;
for (; (i_82195 < n3_82192); (i_82195 = (i_82195 + 1.0))) {
{
double u_82196 = ((n3_82192 > 1.0) ? (((i_82195 / (n3_82192 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82197 = (lean6_82189 + (u_82196 * (0.46 + (0.14 * num(f13503(4.0, s2_82187)))))); double y_82198 = ((y02_82193 - ((0.05 * u_82196) * u_82196)) + (0.06 * num(f13503((10.0 + i_82195), s2_82187))));
(void)({ const Value t194190 = W9_82191; ({ const Value t194191[] = {({ const Value t194192[] = {Value((lean6_82189 * 0.6)), Value(0.33), Value((x_82197 * 0.55)), Value((y02_82193 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3055, undefined, t194192, uint32_t(6)); }), ({ const Value t194193[] = {Value((x_82197 * 0.55)), Value((y02_82193 - 0.16)), Value(x_82197), Value((y_82198 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3055, undefined, t194193, uint32_t(6)); })}; invoke(t194190, NM(2), SITE(122731), t194191, uint32_t(2)); }); });
(void)({ const Value t194194 = L5_82190; ({ const Value t194195[] = {({ const Value t194196[] = {Value(({ double t194197 = (num(s2_82187) * 9.0); (t194197 + i_82195); })), Value(x_82197), Value(y_82198), Value((0.27 + (0.12 * num(f13503((20.0 + i_82195), s2_82187))))), Value((0.13 + (0.07 * num(f13503((30.0 + i_82195), s2_82187)))))}; call(G.cushion2_3057, undefined, t194196, uint32_t(5)); })}; invoke(t194194, NM(2), SITE(122732), t194195, uint32_t(1)); }); });
}
} }
(void)({ const Value t194198 = L5_82190; ({ const Value t194199[] = {({ const Value t194200[] = {Value(((num(s2_82187) * 9.0) + 8.0)), Value(lean6_82189), Value((y02_82193 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3057, undefined, t194200, uint32_t(5)); })}; invoke(t194198, NM(2), SITE(122733), t194199, uint32_t(1)); }); });
return ({ const Value t194201[] = {({ const Value t194202[] = {L5_82190, W9_82191}; call(G.many2_3054, undefined, t194202, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194201, uint32_t(2)); });
}
// straight3 97924
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82505 = c[0]; Value q2_82506 = c[1]; Value T6_82507 = c[2]; 
return ({ const Value t194614[] = {K2_82505, get(T6_82507, NM(7), SITE(122849)), get(T6_82507, NM(8), SITE(122850)), get(T6_82507, NM(302), SITE(122851)), get(T6_82507, NM(190), SITE(122852))}; call(G.pen4_2825, undefined, t194614, uint32_t(5)); });
}
// ostriches 98032
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82604 = c[0]; Value q2_82605 = c[1]; Value T6_82606 = c[2]; 
if ((less(({ const Value t194711 = T6_82606; ({ const Value t194712[] = {Value(2.0)}; invoke(t194711, NM(61), SITE(122910), t194712, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82604, NM(207), SITE(122911)), NM(576), SITE(122912)), Value(0.3), 1))) {
{
const Value t194716 = listOf(({ Value t194714 = listed({TX(1331), TX(13033), TX(13033)}); Value t194715 = ({ const Value t194713[] = {T6_82606, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194713, uint32_t(4)); }); f2983(K2_82604, q2_82605, T6_82606, t194714, t194715, 4.0, 9.0, 190.0, made(SHAPE(281), {Value(1.0)})); })); Value X_82607 = element(t194716, 0.0); Value dir_82608 = element(t194716, 1.0);
if (less(get(get(K2_82604, NM(501), SITE(122913)), NM(754), SITE(122914)), Value(0.2), 0)) {
(void)({ const Value t194717 = K2_82604; ({ const Value t194718[] = {Value((num(X_82607) - (num(dir_82608) * 1.0))), Value(function(w13601, "", 1, {q2_82605, K2_82604}, 2)), get(q2_82605, NM(493), SITE(122915)), dir_82608, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t194717, NM(899), SITE(122916), t194718, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t194720 = listed({TX(1331), TX(13033)}); f2981(K2_82604, q2_82605, T6_82606, t194720, ({ const Value t194719[] = {T6_82606, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194719, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// guineas 98078
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82647 = c[0]; Value q2_82648 = c[1]; Value T6_82649 = c[2]; 
(void)({ Value t194815 = ({ const Value t194814[] = {T6_82649, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3098, undefined, t194814, uint32_t(4)); }); f2983(K2_82647, q2_82648, T6_82649, TX(1327), t194815, 0.55, 0.55, 26.0, made(SHAPE(2018), {Value(function(w13608, "each", 1, {K2_82647}, 2))})); });
return undefined;
}
// handcart 98368
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82889 = c[0]; Value q2_82890 = c[1]; Value T6_82891 = c[2]; 
const Value t195504 = listOf(({ const Value t195503[] = {K2_82889, q2_82890, T6_82891, Value(26.0), Value(1.0)}; call(G.walkOf_3105, undefined, t195503, uint32_t(5)); })); Value X_82892 = element(t195504, 0.0); Value dir_82893 = element(t195504, 1.0); Value walk6_82894 = element(t195504, 2.0); Value P15_82895 = ({ const Value t195505[] = {K2_82889, add(X_82892, Value((num(dir_82893) * 1.3))), get(q2_82890, NM(493), SITE(123412)), get(T6_82891, NM(190), SITE(123413)), dir_82893}; call(G.spot_3091, undefined, t195505, uint32_t(5)); }); Value wood5_82896 = ({ const Value t195506 = T6_82891; ({ const Value t195507[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t195506, NM(204), SITE(123414), t195507, uint32_t(1)); }); });
(void)({ const Value t195508 = K2_82889; ({ const Value t195509[] = {X_82892, get(q2_82890, NM(493), SITE(123415)), ({ Obj* t195510 = object(4); copyInto(t195510, ({ const Value t195511 = K2_82889; ({ const Value t195512[] = {get(q2_82890, NM(495), SITE(123416))}; invoke(t195511, NM(631), SITE(123417), t195512, uint32_t(1)); }); })); t195510->put(NM(361), TX(501)); t195510->put(NM(496), walk6_82894); t195510->put(NM(370), dir_82893); Value{t195510}; })}; invoke(t195508, NM(505), SITE(123418), t195509, uint32_t(3)); }); });
(void)({ const Value t195513 = P15_82895; ({ const Value t195514[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_82896, Value(Jmax(1.6, (0.08 * num(get(P15_82895, NM(302), SITE(123419))))))}; invoke(t195513, NM(210), SITE(123420), t195514, uint32_t(3)); }); });
(void)({ const Value t195515 = P15_82895; ({ const Value t195516[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_82896}; invoke(t195515, NM(562), SITE(123421), t195516, uint32_t(2)); }); });
(void)({ const Value t195517[] = {T6_82891, P15_82895, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3110, undefined, t195517, uint32_t(7)); });
(void)({ const Value t195518 = P15_82895; ({ const Value t195519[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t195520 = T6_82891; ({ const Value t195521[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t195520, NM(204), SITE(123422), t195521, uint32_t(1)); }); }), Value(true)}; invoke(t195518, NM(349), SITE(123423), t195519, uint32_t(5)); }); });
(void)({ const Value t195522 = P15_82895; ({ const Value t195523[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t195524 = T6_82891; ({ const Value t195525[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t195524, NM(204), SITE(123424), t195525, uint32_t(1)); }); })}; invoke(t195522, NM(349), SITE(123425), t195523, uint32_t(4)); }); });
return undefined;
}
// lodge 98759
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83150 = c[0]; Value i_83151 = c[1]; Value T6_83152 = c[2]; 
if (!truthy(({ const Value t196236[] = {K2_83150, i_83151, Value((-44.0)), Value(44.0)}; call(G.wide2_3118, undefined, t196236, uint32_t(4)); }))) {
return undefined;
}
Value P15_83153 = ({ const Value t196237[] = {K2_83150, i_83151, T6_83152}; call(G.at9_3117, undefined, t196237, uint32_t(3)); }); Value th2_83154 = ({ const Value t196238 = T6_83152; ({ const Value t196239[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t196238, NM(559), SITE(123890), t196239, uint32_t(1)); }); }); Value wood5_83155 = ({ const Value t196240 = T6_83152; ({ const Value t196241[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t196240, NM(559), SITE(123891), t196241, uint32_t(1)); }); }); Value n3_83156 = ({ const Value t196242[] = {K2_83150, get(i_83151, NM(492), SITE(123892))}; call(G.lamp4_3081, undefined, t196242, uint32_t(2)); });
for (Walk t196243(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t196243.next();) { Value x_83157 = t196243.now();
{
(void)({ const Value t196244 = P15_83153; ({ const Value t196245[] = {Value((num(x_83157) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83155}; invoke(t196244, NM(476), SITE(123893), t196245, uint32_t(5)); }); });
(void)({ const Value t196246 = P15_83153; ({ const Value t196247[] = {listed({listed({Value((num(x_83157) - 2.5)), Value(0.5)}), listed({Value((num(x_83157) - 2.6)), Value(2.4)}), listed({x_83157, Value(3.7)}), listed({add(x_83157, Value(2.6)), Value(2.4)}), listed({add(x_83157, Value(2.5)), Value(0.5)})}), ({ const Value t196248 = K2_83150; ({ const Value t196249[] = {({ const Value t196250 = K2_83150; ({ const Value t196251[] = {({ const Value t196252 = K2_83150; ({ const Value t196253[] = {({ const Value t196254 = get(K2_83150, NM(207), SITE(123894)); ({ const Value t196255[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t196254, NM(193), SITE(123895), t196255, uint32_t(1)); }); }), get(get(K2_83150, NM(207), SITE(123896)), NM(104), SITE(123897)), Value((0.16 * (1.0 - num(n3_83156))))}; invoke(t196252, NM(556), SITE(123898), t196253, uint32_t(3)); }); }), G.WARM13_3086, Value((0.55 * num(n3_83156)))}; invoke(t196250, NM(556), SITE(123899), t196251, uint32_t(3)); }); })}; invoke(t196248, NM(555), SITE(123900), t196249, uint32_t(1)); }); })}; invoke(t196246, NM(562), SITE(123901), t196247, uint32_t(2)); }); });
(void)({ const Value t196256 = P15_83153; ({ const Value t196257[] = {listed({listed({Value((num(x_83157) - 0.6)), Value(0.5)}), listed({x_83157, Value(2.6)}), listed({add(x_83157, Value(0.6)), Value(0.5)})}), ({ const Value t196258 = T6_83152; ({ const Value t196259[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t196258, NM(559), SITE(123902), t196259, uint32_t(1)); }); })}; invoke(t196256, NM(562), SITE(123903), t196257, uint32_t(2)); }); });
}
}
(void)({ const Value t196260 = P15_83153; ({ const Value t196261[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83155}; invoke(t196260, NM(476), SITE(123904), t196261, uint32_t(5)); }); });
(void)({ const Value t196262 = P15_83153; ({ const Value t196263[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t196264 = K2_83150; ({ const Value t196265[] = {({ const Value t196266 = K2_83150; ({ const Value t196267[] = {({ const Value t196268 = K2_83150; ({ const Value t196269[] = {({ const Value t196270 = get(K2_83150, NM(207), SITE(123905)); ({ const Value t196271[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t196270, NM(193), SITE(123906), t196271, uint32_t(1)); }); }), get(get(K2_83150, NM(207), SITE(123907)), NM(104), SITE(123908)), Value((0.16 * (1.0 - num(n3_83156))))}; invoke(t196268, NM(556), SITE(123909), t196269, uint32_t(3)); }); }), G.WARM13_3086, Value((0.75 * num(n3_83156)))}; invoke(t196266, NM(556), SITE(123910), t196267, uint32_t(3)); }); })}; invoke(t196264, NM(555), SITE(123911), t196265, uint32_t(1)); }); })}; invoke(t196262, NM(476), SITE(123912), t196263, uint32_t(5)); }); });
(void)({ const Value t196272 = P15_83153; ({ const Value t196273[] = {({ const Value t196274 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t196275[] = {Value(function(w13708, "", 1, {}, 2))}; invoke(t196274, NM(16), SITE(123913), t196275, uint32_t(1)); }); }), wood5_83155, Value(Jmax(1.3, (0.24 * num(get(P15_83153, NM(302), SITE(123914))))))}; invoke(t196272, NM(210), SITE(123915), t196273, uint32_t(3)); }); });
(void)({ const Value t196276 = P15_83153; ({ const Value t196277[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83154}; invoke(t196276, NM(562), SITE(123916), t196277, uint32_t(2)); }); });
(void)({ const Value t196278 = P15_83153; ({ const Value t196279[] = {({ const Value t196280 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t196281[] = {Value(function(w13709, "", 1, {}, 2))}; invoke(t196280, NM(16), SITE(123917), t196281, uint32_t(1)); }); }), ({ const Value t196282[] = {K2_83150}; call(G.SKIRT_3114, undefined, t196282, uint32_t(1)); }), Value(0.8)}; invoke(t196278, NM(210), SITE(123918), t196279, uint32_t(3)); }); });
{ double j_83160 = 0.0;
for (; (j_83160 < 4.0); (j_83160 = (j_83160 + 1.0))) {
(void)({ const Value t196284 = K2_83150; ({ const Value t196285[] = {Value(({ double t196286 = (num(get(i_83151, NM(103), SITE(123919))) - 9.0); (t196286 + (j_83160 * 5.0)); })), Value((num(get(i_83151, NM(493), SITE(123920))) - 1.0)), ({ Obj* t196287 = object(5); copyInto(t196287, ({ const Value t196288 = K2_83150; ({ const Value t196289[] = {Value(Jmod(num(({ Value t196290 = get(i_83151, NM(492), SITE(123921)); add(t196290, Value(j_83160)); })), 71.0))}; invoke(t196288, NM(631), SITE(123922), t196289, uint32_t(1)); }); })); t196287->put(NM(361), TX(1320)); t196287->put(NM(801), TX(1384)); t196287->put(NM(297), Value((truthy(double(i32(j_83160) & i32(1.0))) ? 2.0 : 0.0))); t196287->put(NM(469), TX(2172)); Value{t196287}; })}; invoke(t196284, NM(505), SITE(123923), t196285, uint32_t(3)); }); });
} }
(void)({ const Value t196291 = K2_83150; ({ const Value t196292[] = {made(SHAPE(520), {TX(679), add(get(i_83151, NM(103), SITE(123924)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83151, NM(493), SITE(123925))) - 2.0)), get(get(K2_83150, NM(500), SITE(123926)), NM(42), SITE(123927))}; invoke(t196291, NM(1596), SITE(123928), t196292, uint32_t(3)); }); });
if (less(n3_83156, Value(0.01), 1)) {
for (Walk t196293(listed({Value((-15.0)), Value(15.0)})); t196293.next();) { Value x_83161 = t196293.now();
(void)({ const Value t196294[] = {K2_83150, ({ const Value t196295 = P15_83153; ({ const Value t196296[] = {x_83161}; invoke(t196295, NM(477), SITE(123929), t196296, uint32_t(1)); }); }), ({ const Value t196297 = P15_83153; ({ const Value t196298[] = {Value(2.2)}; invoke(t196297, NM(560), SITE(123930), t196298, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83153, NM(302), SITE(123931))))), G.WARM13_3086, Value((0.5 * num(n3_83156)))}; call(G.glow2_2826, undefined, t196294, uint32_t(6)); });
}
}
(void)({ double t196299 = (num(get(i_83151, NM(103), SITE(123932))) - 18.5); Value t196300 = get(i_83151, NM(493), SITE(123933)); Value t196301 = get(i_83151, NM(492), SITE(123934)); f2980(K2_83150, TX(512), Value(t196299), t196300, Value(9.0), t196301, get(T6_83152, NM(559), SITE(123935)), undefined, undefined); });
return undefined;
}
// function 98968
Value w13732(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83283 = c.fn->held_()[0]; const Value K2_83282 = c.fn->held_()[1]; const Value y_83285 = c.fn->held_()[2]; const Value T6_83284 = c.fn->held_()[3]; const Value P15_83286 = c.fn->held_()[4];   
{ double j_83289 = 0.0;
for (; (j_83289 < 4.0); (j_83289 = (j_83289 + 1.0))) {
{
Value X_83290 = ({ Value t196750 = get(i_83283, NM(103), SITE(124262)); add(t196750, ({ Value t196749 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t196749, j_83289); })); }); Value k_83291 = ((j_83289 == 1.0) ? TX(1605) : TX(1604));
(void)({ const Value t196751 = K2_83282; ({ const Value t196752[] = {k_83291, X_83290, get(i_83283, NM(493), SITE(124263)), made(SHAPE(2061), {Value((truthy(double(i32(j_83289) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83285, Value(({ double t196753 = (equal(k_83291, TX(1604)) ? 0.7 : 0.3); (t196753 * num(get(T6_83284, NM(302), SITE(124264)))); }))), ({ Value t196754 = get(K2_83282, NM(502), SITE(124265)); add(t196754, Value(j_83289)); }), Value(((j_83289 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t196751, NM(1152), SITE(124266), t196752, uint32_t(4)); }); });
(void)({ const Value t196755[] = {K2_83282, ({ const Value t196756 = K2_83282; ({ const Value t196757[] = {X_83290, get(i_83283, NM(493), SITE(124267))}; invoke(t196756, NM(592), SITE(124268), t196757, uint32_t(2)); }); }), add(y_83285, Value(2.0)), Value((3.0 * num(get(T6_83284, NM(302), SITE(124269))))), Value(2.0)}; call(G.ripple_3124, undefined, t196755, uint32_t(5)); });
}
} }
double s2_83288 = Jmod((num(get(K2_83282, NM(502), SITE(124270))) * 0.3), 3.0);
if ((s2_83288 < 1.0)) {
{
(void)({ Value t196761 = get(K2_83282, NM(186), SITE(124272)); ({ const Value t196760 = ({ const Value t196758 = K2_83282; ({ const Value t196759[] = {G.WHITE12_3085, Value((0.5 * (1.0 - s2_83288)))}; invoke(t196758, NM(555), SITE(124271), t196759, uint32_t(2)); }); }); set(t196761, NM(27), t196760, SITE(124273)); t196760; }); });
{ double e_83292 = 0.0;
for (; (e_83292 < 12.0); (e_83292 = (e_83292 + 1.0))) {
{
(void)({ const Value t196763 = get(K2_83282, NM(186), SITE(124274)); invoke(t196763, NM(119), SITE(124275), nullptr, uint32_t(0)); });
(void)({ const Value t196764 = get(K2_83282, NM(186), SITE(124276)); ({ const Value t196765[] = {({ const Value t196766 = P15_83286; ({ const Value t196767[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t196768[] = {get(i_83283, NM(492), SITE(124277)), Value((40.0 + e_83292))}; call(G.hash_268, undefined, t196768, uint32_t(2)); })))) * s2_83288)))}; invoke(t196766, NM(477), SITE(124278), t196767, uint32_t(1)); }); }), ({ const Value t196769 = P15_83286; ({ const Value t196770[] = {Value((((0.9 + (5.0 * s2_83288)) - ((4.6 * s2_83288) * s2_83288)) + (0.9 * num(({ const Value t196771[] = {get(i_83283, NM(492), SITE(124279)), Value((60.0 + e_83292))}; call(G.hash_268, undefined, t196771, uint32_t(2)); })))))}; invoke(t196769, NM(560), SITE(124280), t196770, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83284, NM(302), SITE(124281)))) + 0.4)), Value(0.0), Value(G.TAU39_3084)}; invoke(t196764, NM(275), SITE(124282), t196765, uint32_t(5)); }); });
(void)({ const Value t196772 = get(K2_83282, NM(186), SITE(124283)); invoke(t196772, NM(204), SITE(124284), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t196782 = get(K2_83282, NM(186), SITE(124294)); ({ const Value t196781 = ({ const Value t196773 = K2_83282; ({ const Value t196774[] = {({ const Value t196775 = K2_83282; ({ const Value t196776[] = {({ const Value t196777 = K2_83282; ({ const Value t196778[] = {get(get(K2_83282, NM(207), SITE(124285)), NM(13), SITE(124286)), get(get(K2_83282, NM(207), SITE(124287)), NM(579), SITE(124288)), Value(0.6)}; invoke(t196777, NM(556), SITE(124289), t196778, uint32_t(3)); }); }), ({ const Value t196779 = get(K2_83282, NM(207), SITE(124290)); ({ const Value t196780[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t196779, NM(193), SITE(124291), t196780, uint32_t(1)); }); }), Value(0.5)}; invoke(t196775, NM(556), SITE(124292), t196776, uint32_t(3)); }); })}; invoke(t196773, NM(555), SITE(124293), t196774, uint32_t(1)); }); }); set(t196782, NM(27), t196781, SITE(124295)); t196781; }); });
(void)({ const Value t196783 = get(K2_83282, NM(186), SITE(124296)); invoke(t196783, NM(119), SITE(124297), nullptr, uint32_t(0)); });
(void)({ const Value t196784 = get(K2_83282, NM(186), SITE(124298)); ({ const Value t196785[] = {({ const Value t196786 = P15_83286; ({ const Value t196787[] = {Value(0.0)}; invoke(t196786, NM(477), SITE(124299), t196787, uint32_t(1)); }); }), add(y_83285, Value((0.5 * num(get(T6_83284, NM(302), SITE(124300)))))), Value((17.0 * num(get(T6_83284, NM(302), SITE(124301))))), Value((0.75 * num(get(T6_83284, NM(302), SITE(124302))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196784, NM(324), SITE(124303), t196785, uint32_t(7)); }); });
(void)({ const Value t196788 = get(K2_83282, NM(186), SITE(124304)); invoke(t196788, NM(204), SITE(124305), nullptr, uint32_t(0)); });
return undefined;
}
// function 99847
Value w13789(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value c2_83619 = c.fn->held_()[1]; const Value i_83614 = c.fn->held_()[2];  Value n3_83635 = c[0]; Value X_83636 = c[1]; Value z_83637 = c[2]; Value o_83638 = c[3]; 
return f13786(X_83636, z_83637, Value(function(w13790, "", 0, {K2_83613, n3_83635, X_83636, z_83637, o_83638}, 2)), c2_83619, K2_83613, i_83614);
}
// function 99866
Value w13802(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_83665 = c.fn->held_()[0];  Value k_83667 = c[0]; Value P15_83668 = c[1]; 
return ({ const Value t197900[] = {({ const Value t197901[] = {k_83667}; call(G.onPavement_3141, undefined, t197901, uint32_t(1)); }), P15_83668}; call(paint4_83665, undefined, t197900, uint32_t(2)); });
}
// tuft3 100012
Value w13812(const Call& c) { (void)c;     Value S44_83695 = c[0]; Value x_83696 = c[1]; Value y_83697 = c[2]; 
return ({ const Value t197990 = get(S44_83695, NM(876), SITE(125076)); ({ const Value t197991[] = {listed({listed({Value((num(x_83696) - 0.16)), y_83697}), listed({Value((num(x_83696) - 0.3)), add(y_83697, Value(0.3))}), listed({Value((num(x_83696) - 0.08)), add(y_83697, Value(0.22))}), listed({x_83696, add(y_83697, Value(0.42))}), listed({add(x_83696, Value(0.1)), add(y_83697, Value(0.22))}), listed({add(x_83696, Value(0.3)), add(y_83697, Value(0.3))}), listed({add(x_83696, Value(0.16)), y_83697})}), ({ const Value t197992 = S44_83695; ({ const Value t197993[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t197992, NM(559), SITE(125077), t197993, uint32_t(1)); }); }), Value(false)}; invoke(t197990, NM(562), SITE(125078), t197991, uint32_t(3)); }); });
}
// tomatoes 100015
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83698 = c[0]; 
const Value t197994 = S44_83698; needObject(t197994); Value P15_83699 = get(t197994, NM(876), SITE(125079)); Value mat5_83700 = get(t197994, NM(559), SITE(125080));
if (less(({ const Value t197995 = S44_83698; ({ const Value t197996[] = {Value(1.0)}; invoke(t197995, NM(61), SITE(125081), t197996, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197997[] = {S44_83698, Value(0.0), Value(3.8), Value(2.05), ({ const Value t197998 = S44_83698; ({ const Value t197999[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197998, NM(1128), SITE(125082), t197999, uint32_t(2)); }); })}; call(G.tarp_7675, undefined, t197997, uint32_t(5)); });
} else {
(void)({ const Value t198000[] = {S44_83698, Value(0.1), ({ const Value t198001 = S44_83698; ({ const Value t198002[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198001, NM(1128), SITE(125083), t198002, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7676, undefined, t198000, uint32_t(4)); });
}
(void)({ const Value t198003[] = {S44_83698, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3143, undefined, t198003, uint32_t(4)); });
(void)({ const Value t198004 = S44_83698; ({ const Value t198005[] = {Value(function(w13814, "", 0, {S44_83698}, 2))}; invoke(t198004, NM(233), SITE(125084), t198005, uint32_t(1)); }); });
(void)({ const Value t198006[] = {S44_83698, Value(0.3)}; call(G.seller_3152, undefined, t198006, uint32_t(2)); });
(void)({ const Value t198007[] = {S44_83698, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3153, undefined, t198007, uint32_t(2)); });
(void)({ const Value t198008 = S44_83698; ({ const Value t198009[] = {Value(0.0), Value(1.9)}; invoke(t198008, NM(1664), SITE(125085), t198009, uint32_t(2)); }); });
return undefined;
}
// goats 100142
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83762 = c[0]; 
const Value t198181 = S44_83762; needObject(t198181); Value P15_83763 = get(t198181, NM(876), SITE(125181)); Value mat5_83764 = get(t198181, NM(559), SITE(125182)); Value K2_83765 = get(t198181, NM(1195), SITE(125183));
if (less(({ const Value t198182 = S44_83762; ({ const Value t198183[] = {Value(1.0)}; invoke(t198182, NM(61), SITE(125184), t198183, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198184 = (num(get(S44_83762, NM(477), SITE(125185))) - 0.4); Value t198185 = add(get(S44_83762, NM(493), SITE(125186)), Value(1.6)); f2980(K2_83765, TX(2228), Value(t198184), t198185, Value(4.6), Value(double(i32(num(get(S44_83762, NM(495), SITE(125187)))) & i32(15.0))), mat5_83764, undefined, undefined); });
} else {
(void)({ const Value t198186[] = {S44_83762, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7675, undefined, t198186, uint32_t(5)); });
}
(void)({ const Value t198187 = S44_83762; ({ const Value t198188[] = {Value(function(w13834, "", 0, {K2_83765, S44_83762, P15_83763, mat5_83764}, 2))}; invoke(t198187, NM(233), SITE(125188), t198188, uint32_t(1)); }); });
(void)({ const Value t198189[] = {S44_83762, listed({Value((-2.8))})}; call(G.buyers_3153, undefined, t198189, uint32_t(2)); });
return undefined;
}
// put7 100752
Value f13916(double n3_84135, double w_84136, double y_84137, double rx_84138, double ry_84139, double k_84140, Value low9_84121, Value m3_84125, Value s2_84119, Value wide4_84122, double form2_84120, double lean6_84123) { Globals& G = *now_; 
{ double i_84141 = 0.0;
for (; (i_84141 < n3_84135); (i_84141 = (i_84141 + 1.0))) {
{
double u_84142 = ((n3_84135 > 1.0) ? ((((i_84141 + 0.5) / n3_84135) * 2.0) - 1.0) : 0.0); Value v_84143 = ({ const Value t199053[] = {low9_84121, Value(1.0), Value(y_84137)}; call(G.mix3_265, undefined, t199053, uint32_t(3)); });
(void)({ const Value t199054 = m3_84125; ({ const Value t199055[] = {({ const Value t199056[] = {Value((({ double t199057 = (num(s2_84119) * 11.0); (t199057 + i_84141); }) + k_84140)), Value(({ double t199060 = ({ double t199058 = f13915(v_84143, form2_84120, lean6_84123); (t199058 + ((u_84142 * w_84136) * num(wide4_84122))); }); (t199060 + (0.05 * (num(({ const Value t199059[] = {s2_84119, Value(i_84141), Value(k_84140)}; call(G.hash_268, undefined, t199059, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84143, Value((0.09 * (num(({ const Value t199061[] = {s2_84119, Value(i_84141), Value((k_84140 + 1.0))}; call(G.hash_268, undefined, t199061, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84142) * u_84142))), Value((rx_84138 * (0.8 + (0.4 * num(({ const Value t199062[] = {s2_84119, Value(i_84141), Value((k_84140 + 2.0))}; call(G.hash_268, undefined, t199062, uint32_t(3)); })))))), Value((ry_84139 * (0.85 + (0.3 * num(({ const Value t199063[] = {s2_84119, Value(i_84141), Value((k_84140 + 3.0))}; call(G.hash_268, undefined, t199063, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3187, undefined, t199056, uint32_t(7)); })}; invoke(t199054, NM(2), SITE(125650), t199055, uint32_t(1)); }); });
}
} }
return undefined;
}
// ruins 101870
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84512 = c[0]; Value i_84513 = c[1]; Value T6_84514 = c[2]; 
const Value t199914 = T6_84514; needObject(t199914); Value r4_84515 = get(t199914, NM(61), SITE(126152)); double dir_84516 = (less(({ const Value t199915[] = {Value(1.0)}; call(r4_84515, undefined, t199915, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84517 = ({ const Value t199916[] = {K2_84512, get(T6_84514, NM(477), SITE(126153)), add(get(T6_84514, NM(8), SITE(126154)), Value(1.0)), get(T6_84514, NM(302), SITE(126155)), get(T6_84514, NM(49), SITE(126156)), Value(dir_84516)}; call(G.pen5_3174, undefined, t199916, uint32_t(6)); }); Value st6_84518 = ({ const Value t199917 = T6_84514; ({ const Value t199918[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t199917, NM(559), SITE(126157), t199918, uint32_t(1)); }); }); Value dk_84519 = ({ const Value t199919 = T6_84514; ({ const Value t199920[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t199919, NM(559), SITE(126158), t199920, uint32_t(1)); }); }); Value moss_84520 = ({ const Value t199921 = T6_84514; ({ const Value t199922[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t199921, NM(559), SITE(126159), t199922, uint32_t(1)); }); }); const Value t199923 = K2_84512; needObject(t199923); Value c2_84521 = get(t199923, NM(186), SITE(126160));
(void)({ const double t199924 = 0.9; set(c2_84521, NM(290), Value(t199924), SITE(126161)); t199924; });
(void)({ const Value t199925 = P15_84517; ({ const Value t199926[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84518}; invoke(t199925, NM(562), SITE(126162), t199926, uint32_t(2)); }); });
(void)({ const Value t199927 = P15_84517; ({ const Value t199928[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84518}; invoke(t199927, NM(562), SITE(126163), t199928, uint32_t(2)); }); });

(void)f13988((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t199929[] = {Value(5.0)}; call(r4_84515, undefined, t199929, uint32_t(1)); })))), 40.0, r4_84515, P15_84517, st6_84518, K2_84512, T6_84514);
(void)f13988(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t199930[] = {Value(6.0)}; call(r4_84515, undefined, t199930, uint32_t(1)); })))), 60.0, r4_84515, P15_84517, st6_84518, K2_84512, T6_84514);
(void)f13988(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t199931[] = {Value(7.0)}; call(r4_84515, undefined, t199931, uint32_t(1)); })))), 80.0, r4_84515, P15_84517, st6_84518, K2_84512, T6_84514);
(void)({ const Value t199932 = P15_84517; ({ const Value t199933[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84519}; invoke(t199932, NM(476), SITE(126164), t199933, uint32_t(5)); }); });
(void)({ const Value t199934 = P15_84517; ({ const Value t199935[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84518}; invoke(t199934, NM(562), SITE(126165), t199935, uint32_t(2)); }); });
(void)({ const Value t199936 = c2_84521; invoke(t199936, NM(119), SITE(126166), nullptr, uint32_t(0)); });
for (Walk t199937(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t199937.next();) { const Value t199938 = listOf(t199937.now()); Value a2_84537 = element(t199938, 0.0); Value h4_84538 = element(t199938, 1.0);
{ double e_84539 = 0.0;
for (; (e_84539 < 6.0); (e_84539 = (e_84539 + 1.0))) {
{
Value x_84540 = add(a2_84537, Value(((e_84539 - 2.5) * 0.55)));
(void)({ const Value t199940 = c2_84521; ({ const Value t199941[] = {({ const Value t199942 = P15_84517; ({ const Value t199943[] = {a2_84537}; invoke(t199942, NM(477), SITE(126167), t199943, uint32_t(1)); }); }), ({ const Value t199944 = P15_84517; ({ const Value t199945[] = {add(h4_84538, Value(1.0))}; invoke(t199944, NM(560), SITE(126168), t199945, uint32_t(1)); }); })}; invoke(t199940, NM(326), SITE(126169), t199941, uint32_t(2)); }); });
(void)({ const Value t199946 = c2_84521; ({ const Value t199947[] = {({ const Value t199948 = P15_84517; ({ const Value t199949[] = {add(x_84540, Value(0.3))}; invoke(t199948, NM(477), SITE(126170), t199949, uint32_t(1)); }); }), ({ const Value t199950 = P15_84517; ({ const Value t199951[] = {h4_84538}; invoke(t199950, NM(560), SITE(126171), t199951, uint32_t(1)); }); }), ({ const Value t199952 = P15_84517; ({ const Value t199953[] = {Value((num(x_84540) - 0.4))}; invoke(t199952, NM(477), SITE(126172), t199953, uint32_t(1)); }); }), ({ const Value t199954 = P15_84517; ({ const Value t199955[] = {Value((num(h4_84538) * 0.5))}; invoke(t199954, NM(560), SITE(126173), t199955, uint32_t(1)); }); }), ({ const Value t199956 = P15_84517; ({ const Value t199957[] = {Value(({ double t199958 = (num(x_84540) * 1.0); (t199958 + ((e_84539 - 2.5) * 0.5)); }))}; invoke(t199956, NM(477), SITE(126174), t199957, uint32_t(1)); }); }), ({ const Value t199959 = P15_84517; ({ const Value t199960[] = {Value(0.0)}; invoke(t199959, NM(560), SITE(126175), t199960, uint32_t(1)); }); })}; invoke(t199946, NM(338), SITE(126176), t199947, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t199963 = ({ const Value t199961 = T6_84514; ({ const Value t199962[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199961, NM(559), SITE(126177), t199962, uint32_t(1)); }); }); set(c2_84521, NM(289), t199963, SITE(126178)); t199963; });
(void)({ const double t199964 = Jmax(1.2, (0.34 * num(get(T6_84514, NM(302), SITE(126179))))); set(c2_84521, NM(290), Value(t199964), SITE(126180)); t199964; });
(void)({ const Value t199965 = c2_84521; invoke(t199965, NM(291), SITE(126181), nullptr, uint32_t(0)); });
(void)({ const double t199966 = 0.9; set(c2_84521, NM(290), Value(t199966), SITE(126182)); t199966; });
for (Walk t199967(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t199967.next();) { const Value t199968 = listOf(t199967.now()); Value a2_84541 = element(t199968, 0.0); Value h4_84542 = element(t199968, 1.0); Value w_84543 = element(t199968, 2.0);
{
(void)({ const Value t199969 = P15_84517; ({ const Value t199970[] = {listed({listed({Value((num(a2_84541) - 1.0)), Value(4.4)}), listed({Value((num(a2_84541) - 0.5)), Value(6.0)}), listed({Value((num(a2_84541) - 2.8)), h4_84542}), listed({Value((num(a2_84541) - 2.0)), h4_84542}), listed({a2_84541, Value(6.8)}), listed({add(a2_84541, Value(1.6)), add(h4_84542, Value(1.4))}), listed({add(a2_84541, Value(2.4)), add(h4_84542, Value(1.2))}), listed({add(a2_84541, Value(0.6)), Value(6.0)}), listed({add(a2_84541, Value(1.0)), Value(4.4)})}), ({ const Value t199971 = T6_84514; ({ const Value t199972[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199971, NM(559), SITE(126183), t199972, uint32_t(1)); }); }), Value(false)}; invoke(t199969, NM(562), SITE(126184), t199970, uint32_t(3)); }); });
(void)({ const Value t199973 = P15_84517; ({ const Value t199974[] = {({ const Value t199975[] = {({ Value t199976 = get(i_84513, NM(492), SITE(126185)); add(t199976, Value(double(i32(num(a2_84541)) | i32(0.0)))); }), a2_84541, h4_84542, w_84543, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3187, undefined, t199975, uint32_t(7)); }), ({ const Value t199977 = T6_84514; ({ const Value t199978[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t199977, NM(559), SITE(126186), t199978, uint32_t(1)); }); })}; invoke(t199973, NM(562), SITE(126187), t199974, uint32_t(2)); }); });
(void)({ const Value t199979 = P15_84517; ({ const Value t199980[] = {({ const Value t199981[] = {add(get(i_84513, NM(492), SITE(126188)), Value(9.0)), add(a2_84541, Value(1.4)), add(h4_84542, Value(2.2)), Value((num(w_84543) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3187, undefined, t199981, uint32_t(7)); }), ({ const Value t199982 = T6_84514; ({ const Value t199983[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t199982, NM(559), SITE(126189), t199983, uint32_t(1)); }); })}; invoke(t199979, NM(562), SITE(126190), t199980, uint32_t(2)); }); });
}
}
(void)({ const Value t199984 = P15_84517; ({ const Value t199985[] = {({ const Value t199986[] = {get(i_84513, NM(492), SITE(126191)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199986, uint32_t(7)); }), moss_84520, Value(false)}; invoke(t199984, NM(562), SITE(126192), t199985, uint32_t(3)); }); });
(void)({ const Value t199987 = P15_84517; ({ const Value t199988[] = {({ const Value t199989[] = {add(get(i_84513, NM(492), SITE(126193)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199989, uint32_t(7)); }), moss_84520, Value(false)}; invoke(t199987, NM(562), SITE(126194), t199988, uint32_t(3)); }); });
if (less(({ const Value t199990[] = {Value(8.0)}; call(r4_84515, undefined, t199990, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84544 = 0.0;
for (; (e_84544 < 3.0); (e_84544 = (e_84544 + 1.0))) {
(void)({ const Value t199992 = K2_84512; ({ const Value t199993[] = {TX(1032), ({ Value t199994 = get(i_84513, NM(103), SITE(126195)); add(t199994, Value((dir_84516 * ((-24.0) + (e_84544 * 1.3))))); }), Value((num(get(i_84513, NM(493), SITE(126196))) - 1.0)), made(SHAPE(1955), {Value((truthy(double(i32(e_84544) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t199995 = get(K2_84512, NM(502), SITE(126197)); add(t199995, Value(e_84544)); })})}; invoke(t199992, NM(1152), SITE(126198), t199993, uint32_t(4)); }); });
} }
}
return undefined;
}
// express 102024
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84616 = c[0]; Value i_84617 = c[1]; Value T6_84618 = c[2]; 
const Value t200318 = T6_84618; needObject(t200318); Value r4_84619 = get(t200318, NM(61), SITE(126403)); const Value t200319 = f422(i_84617, get(K2_84616, NM(502), SITE(126404))); needObject(t200319); Value X0_84620 = get(t200319, NM(7), SITE(126405)); Value dir_84621 = get(t200319, NM(370), SITE(126406)); Value n3_84622 = get(t200319, NM(126), SITE(126407)); Value span7_84623 = get(t200319, NM(527), SITE(126408)); Value z_84624 = get(i_84617, NM(493), SITE(126409)); double m3_84625 = ({ Value t200320 = get(K2_84616, NM(116), SITE(126410)); (num(t200320) / num(add(z_84624, get(K2_84616, NM(587), SITE(126411))))); }); double L1_84626 = 20.0; const Value t200321 = K2_84616; needObject(t200321); Value c2_84627 = get(t200321, NM(186), SITE(126412)); Value css12_84628 = get(t200321, NM(555), SITE(126413)); Value L5_84629 = get(t200321, NM(207), SITE(126414)); Value blue2_84630 = ({ const Value t200322 = T6_84618; ({ const Value t200323[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t200322, NM(559), SITE(126415), t200323, uint32_t(1)); }); }); Value red_84631 = ({ const Value t200324 = T6_84618; ({ const Value t200325[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t200324, NM(559), SITE(126416), t200325, uint32_t(1)); }); }); Value pale2_84632 = ({ const Value t200326 = T6_84618; ({ const Value t200327[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t200326, NM(559), SITE(126417), t200327, uint32_t(1)); }); }); Value dark5_84633 = ({ const Value t200328 = T6_84618; ({ const Value t200329[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t200328, NM(559), SITE(126418), t200329, uint32_t(1)); }); });
(void)({ const double t200330 = 0.8; set(c2_84627, NM(290), Value(t200330), SITE(126419)); t200330; });
{ double j_84634 = 0.0;
for (; less(Value(j_84634), n3_84622, 0); (j_84634 = (j_84634 + 1.0))) {
{
double wx_84635 = (num(X0_84620) - ((num(dir_84621) * j_84634) * (L1_84626 + 0.8))); Value x_84636 = ({ const Value t200332 = K2_84616; ({ const Value t200333[] = {Value(wx_84635), z_84624}; invoke(t200332, NM(592), SITE(126420), t200333, uint32_t(2)); }); }); double W9_84637 = (L1_84626 * m3_84625);
if (((less(x_84636, Value((num(get(get(K2_84616, NM(476), SITE(126421)), NM(7), SITE(126422))) - W9_84637)), 0) || less(x_84636, add(get(K2_84616, NM(595), SITE(126423)), Value(W9_84637)), 1)) || ({ double t200334 = std::fabs((wx_84635 - num(get(i_84617, NM(103), SITE(126424))))); (t200334 > ((num(span7_84623) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t200335 = get(K2_84616, NM(500), SITE(126425)); ({ const Value t200336[] = {Value(wx_84635), Value(function(w13996, "", 1, {}, 2))}; invoke(t200335, NM(267), SITE(126426), t200336, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t200338 = (1.0 - num(({ const Value t200337[] = {Value(std::fabs((wx_84635 - num(get(i_84617, NM(103), SITE(126427)))))), Value(((num(span7_84623) / 2.0) - 440.0)), Value(((num(span7_84623) / 2.0) - 40.0))}; call(G.ease_267, undefined, t200337, uint32_t(3)); }))); set(c2_84627, NM(30), Value(t200338), SITE(126428)); t200338; });
Value P15_84638 = ({ const Value t200339[] = {K2_84616, x_84636, Value((num(({ const Value t200340 = K2_84616; ({ const Value t200341[] = {({ const Value t200342 = get(K2_84616, NM(104), SITE(126429)); ({ const Value t200343[] = {Value(wx_84635), z_84624}; invoke(t200342, NM(81), SITE(126430), t200343, uint32_t(2)); }); }), z_84624}; invoke(t200340, NM(593), SITE(126431), t200341, uint32_t(2)); }); })) - (0.8 * m3_84625))), Value(m3_84625), get(T6_84618, NM(49), SITE(126432)), dir_84621}; call(G.pen5_3174, undefined, t200339, uint32_t(6)); }); double h4_84639 = (L1_84626 / 2.0);
(void)({ const Value t200344 = P15_84638; ({ const Value t200345[] = {Value(((-h4_84639) + 0.4)), Value(0.3), Value((L1_84626 - 0.8)), Value(0.7), dark5_84633, Value(false)}; invoke(t200344, NM(476), SITE(126433), t200345, uint32_t(6)); }); });
if (!truthy(j_84634)) {
{
(void)({ const Value t200346 = P15_84638; ({ const Value t200347[] = {listed({listed({Value((-h4_84639)), Value(1.0)}), listed({Value((-h4_84639)), Value(3.9)}), listed({Value((h4_84639 - 2.6)), Value(3.9)}), listed({Value((h4_84639 - 0.9)), Value(3.0)}), listed({Value(h4_84639), Value(2.4)}), listed({Value(h4_84639), Value(1.0)})}), red_84631}; invoke(t200346, NM(562), SITE(126434), t200347, uint32_t(2)); }); });
(void)({ const Value t200348 = P15_84638; ({ const Value t200349[] = {Value((-h4_84639)), Value(1.5), Value(L1_84626), Value(0.5), ({ const Value t200350 = T6_84618; ({ const Value t200351[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t200350, NM(559), SITE(126435), t200351, uint32_t(1)); }); }), Value(false)}; invoke(t200348, NM(476), SITE(126436), t200349, uint32_t(6)); }); });
(void)({ const Value t200352 = P15_84638; ({ const Value t200353[] = {Value((h4_84639 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t200354[] = {G.BLACK12_3166, Value(0.7)}; call(css12_84628, undefined, t200354, uint32_t(2)); }), Value(false)}; invoke(t200352, NM(476), SITE(126437), t200353, uint32_t(6)); }); });
(void)({ const Value t200356 = ({ const Value t200355[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_84629, NM(65), SITE(126438))))))}; call(css12_84628, undefined, t200355, uint32_t(2)); }); set(c2_84627, NM(27), t200356, SITE(126439)); t200356; });
(void)({ const Value t200357 = c2_84627; ({ const Value t200358[] = {Value((num(({ const Value t200359 = P15_84638; ({ const Value t200360[] = {Value((h4_84639 - 0.2))}; invoke(t200359, NM(477), SITE(126440), t200360, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t200361 = P15_84638; ({ const Value t200362[] = {Value(2.0)}; invoke(t200361, NM(560), SITE(126441), t200362, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t200357, NM(46), SITE(126442), t200358, uint32_t(4)); }); });
if (less(get(L5_84629, NM(65), SITE(126443)), Value(0.01), 1)) {
(void)({ const Value t200363[] = {K2_84616, ({ const Value t200364 = P15_84638; ({ const Value t200365[] = {Value(h4_84639)}; invoke(t200364, NM(477), SITE(126444), t200365, uint32_t(1)); }); }), ({ const Value t200366 = P15_84638; ({ const Value t200367[] = {Value(2.0)}; invoke(t200366, NM(560), SITE(126445), t200367, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_84629, NM(65), SITE(126446)))))}; call(G.glow3_3175, undefined, t200363, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t200368 = P15_84638; ({ const Value t200369[] = {Value((-h4_84639)), Value(1.0), Value(L1_84626), Value(2.7), blue2_84630}; invoke(t200368, NM(476), SITE(126447), t200369, uint32_t(5)); }); });
(void)({ const Value t200370 = P15_84638; ({ const Value t200371[] = {Value((-h4_84639)), Value(2.05), Value(L1_84626), Value(1.0), pale2_84632, Value(false)}; invoke(t200370, NM(476), SITE(126448), t200371, uint32_t(6)); }); });
(void)({ const Value t200372 = P15_84638; ({ const Value t200373[] = {Value((-h4_84639)), Value(1.2), Value(L1_84626), Value(0.22), red_84631, Value(false)}; invoke(t200372, NM(476), SITE(126449), t200373, uint32_t(6)); }); });
(void)({ const Value t200374 = P15_84638; ({ const Value t200375[] = {listed({listed({Value((-h4_84639)), Value(3.7)}), listed({Value(((-h4_84639) + 0.6)), Value(4.1)}), listed({Value((h4_84639 - 0.6)), Value(4.1)}), listed({Value(h4_84639), Value(3.7)})}), dark5_84633}; invoke(t200374, NM(562), SITE(126450), t200375, uint32_t(2)); }); });
Value win3_84640 = ({ const Value t200376[] = {({ const Value t200377 = K2_84616; ({ const Value t200378[] = {({ const Value t200379 = K2_84616; ({ const Value t200380[] = {({ const Value t200381 = L5_84629; ({ const Value t200382[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t200381, NM(193), SITE(126451), t200382, uint32_t(1)); }); }), get(L5_84629, NM(104), SITE(126452)), Value(0.3)}; invoke(t200379, NM(556), SITE(126453), t200380, uint32_t(3)); }); }), G.WARM15_3165, Value((0.9 * num(get(L5_84629, NM(65), SITE(126454)))))}; invoke(t200377, NM(556), SITE(126455), t200378, uint32_t(3)); }); })}; call(css12_84628, undefined, t200376, uint32_t(1)); });
{ double e_84642 = 0.0;
for (; (e_84642 < 8.0); (e_84642 = (e_84642 + 1.0))) {
(void)({ const Value t200384 = P15_84638; ({ const Value t200385[] = {Value((((-h4_84639) + 1.4) + (e_84642 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_84640, Value(false)}; invoke(t200384, NM(476), SITE(126456), t200385, uint32_t(6)); }); });
} }
if ((m3_84625 > 2.6)) {
{
{ double e_84643 = 0.0;
for (; (e_84643 < 8.0); (e_84643 = (e_84643 + 1.0))) {
if (less(({ const Value t200387[] = {Value(({ double t200388 = (40.0 + e_84643); (t200388 + (j_84634 * 8.0)); }))}; call(r4_84619, undefined, t200387, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t200389 = P15_84638; ({ const Value t200390[] = {Value((((-h4_84639) + 2.1) + (e_84643 * 2.24))), Value(2.4), Value(0.2), ({ const Value t200391 = T6_84618; ({ const Value t200392[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t200391, NM(559), SITE(126457), t200392, uint32_t(1)); }); }), Value(false)}; invoke(t200389, NM(349), SITE(126458), t200390, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t200393 = 1.0; set(c2_84627, NM(30), Value(t200393), SITE(126459)); t200393; });
return undefined;
}
// function 105055
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86259 = c[0]; 
return ({ const Value t205089[] = {add(s2_86259, Value(40.0))}; call(G.palm4_3189, undefined, t205089, uint32_t(1)); });
}
// kasbah 105836
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86587 = c[0]; Value i_86588 = c[1]; Value T6_86589 = c[2]; 
const Value t205915 = T6_86589; needObject(t205915); Value r4_86590 = get(t205915, NM(61), SITE(129904)); Value P15_86591 = ({ const Value t205916[] = {K2_86587, T6_86589, ({ const Value t205917[] = {T6_86589}; call(G.flip2_3293, undefined, t205917, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205916, uint32_t(4)); }); Value q2_86592 = ({ Value t205919 = G.MUD_3307; element(t205919, double(i32((num(({ const Value t205918[] = {Value(2.0)}; call(r4_86590, undefined, t205918, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86593 = ({ const Value t205920 = T6_86589; ({ const Value t205921[] = {q2_86592}; invoke(t205920, NM(559), SITE(129905), t205921, uint32_t(1)); }); }); Value dk_86594 = ({ const Value t205922 = T6_86589; ({ const Value t205923[] = {({ const Value t205924 = K2_86587; ({ const Value t205925[] = {q2_86592, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t205924, NM(556), SITE(129906), t205925, uint32_t(3)); }); })}; invoke(t205922, NM(559), SITE(129907), t205923, uint32_t(1)); }); });
(void)({ const Value t205926 = P15_86591; ({ const Value t205927[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86594}; invoke(t205926, NM(476), SITE(129908), t205927, uint32_t(5)); }); });
{ double y_86595 = 0.0;
for (; (y_86595 < 2.0); (y_86595 = (y_86595 + 1.0))) {
{ double e_86596 = 0.0;
for (; (e_86596 < 5.0); (e_86596 = (e_86596 + 1.0))) {
(void)({ const Value t205930 = P15_86591; ({ const Value t205931[] = {listed({listed({Value((((-6.6) + (e_86596 * 3.0)) - 0.4)), Value((2.0 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) - 0.4)), Value((3.0 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) - 0.4)), Value((3.6 + (y_86595 * 3.0))), Value(((-6.6) + (e_86596 * 3.0))), Value((3.7 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) + 0.4)), Value((3.6 + (y_86595 * 3.0))), Value((((-6.6) + (e_86596 * 3.0)) + 0.4)), Value((3.0 + (y_86595 * 3.0)))}), listed({Value((((-6.6) + (e_86596 * 3.0)) + 0.4)), Value((2.0 + (y_86595 * 3.0)))})}), ({ const Value t205932[] = {K2_86587, ({ const Value t205933[] = {Value(({ double t205934 = (10.0 + e_86596); (t205934 + (y_86595 * 5.0)); }))}; call(r4_86590, undefined, t205933, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205932, uint32_t(3)); })}; invoke(t205930, NM(747), SITE(129909), t205931, uint32_t(2)); }); });
} }
} }
for (Walk t205935(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t205935.next();) { const Value t205936 = listOf(t205935.now()); Value a2_86597 = element(t205936, 0.0); Value h4_86598 = element(t205936, 1.0);
{
(void)({ const Value t205937 = P15_86591; ({ const Value t205938[] = {listed({listed({Value((num(a2_86597) - 2.6)), Value(0.0)}), listed({Value((num(a2_86597) - 1.9)), h4_86598}), listed({add(a2_86597, Value(1.9)), h4_86598}), listed({add(a2_86597, Value(2.6)), Value(0.0)})}), col_86593}; invoke(t205937, NM(562), SITE(129910), t205938, uint32_t(2)); }); });
for (Walk t205939(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t205939.next();) { Value d_86599 = t205939.now();
(void)({ const Value t205940 = P15_86591; ({ const Value t205941[] = {listed({listed({add(a2_86597, d_86599), h4_86598}), listed({add(add(a2_86597, d_86599), Value(0.1)), add(h4_86598, Value(0.9))}), listed({add(add(a2_86597, d_86599), Value(0.55)), add(h4_86598, Value(1.3))}), listed({add(add(a2_86597, d_86599), Value(1.0)), add(h4_86598, Value(0.9))}), listed({add(add(a2_86597, d_86599), Value(1.1)), h4_86598})}), col_86593}; invoke(t205940, NM(562), SITE(129911), t205941, uint32_t(2)); }); });
}
if (less(get(T6_86589, NM(302), SITE(129912)), Value(2.4), 1)) {
{
(void)({ const Value t205942 = P15_86591; ({ const Value t205943[] = {listed({listed({listed({Value((num(a2_86597) - 1.8)), Value((num(h4_86598) - 0.7))}), listed({add(a2_86597, Value(1.8)), Value((num(h4_86598) - 0.7))})}), listed({listed({Value((num(a2_86597) - 1.9)), Value((num(h4_86598) - 3.0))}), listed({add(a2_86597, Value(1.9)), Value((num(h4_86598) - 3.0))})})}), ({ const Value t205944[] = {K2_86587, Value(0.26)}; call(G.shade8_3292, undefined, t205944, uint32_t(2)); }), Value(0.9)}; invoke(t205942, NM(210), SITE(129913), t205943, uint32_t(3)); }); });
{ double e_86600 = 0.0;
for (; (e_86600 < 3.0); (e_86600 = (e_86600 + 1.0))) {
(void)({ const Value t205946 = P15_86591; ({ const Value t205947[] = {listed({listed({Value(({ double t205948 = (num(a2_86597) - 1.4); (t205948 + (e_86600 * 1.1)); })), Value((num(h4_86598) - 2.6))}), listed({Value(({ double t205949 = (num(a2_86597) - 0.9); (t205949 + (e_86600 * 1.1)); })), Value((num(h4_86598) - 1.1))}), listed({Value(({ double t205950 = (num(a2_86597) - 0.4); (t205950 + (e_86600 * 1.1)); })), Value((num(h4_86598) - 2.6))})}), ({ const Value t205951[] = {K2_86587, Value(0.24)}; call(G.shade8_3292, undefined, t205951, uint32_t(2)); }), Value(false)}; invoke(t205946, NM(562), SITE(129914), t205947, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t205952 = P15_86591; ({ const Value t205953[] = {Value((num(a2_86597) - 0.3)), Value((num(h4_86598) * 0.55)), Value(0.6), Value(0.9), ({ const Value t205954[] = {K2_86587, ({ const Value t205955[] = {add(a2_86597, Value(40.0))}; call(r4_86590, undefined, t205955, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205954, uint32_t(3)); })}; invoke(t205952, NM(476), SITE(129915), t205953, uint32_t(5)); }); });
}
}
(void)({ const Value t205956 = P15_86591; ({ const Value t205957[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t205958 = T6_86589; ({ const Value t205959[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t205958, NM(559), SITE(129916), t205959, uint32_t(1)); }); })}; invoke(t205956, NM(747), SITE(129917), t205957, uint32_t(2)); }); });
for (Walk t205960(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t205960.next();) { Value a2_86601 = t205960.now();
(void)({ Value t205963 = ({ Value t205961 = get(i_86588, NM(103), SITE(129918)); add(t205961, Value((num(get(P15_86591, NM(370), SITE(129919))) * num(a2_86601)))); }); Value t205964 = add(get(i_86588, NM(493), SITE(129920)), Value(1.0)); double t205965 = (8.0 + (4.0 * num(({ const Value t205962[] = {add(a2_86601, Value(50.0))}; call(r4_86590, undefined, t205962, uint32_t(1)); })))); double t205966 = double(i32(num(a2_86601)) & i32(7.0)); f2980(K2_86587, TX(13190), t205963, t205964, Value(t205965), Value(t205966), get(T6_86589, NM(559), SITE(129921)), undefined, undefined); });
}
return undefined;
}
// desertwell 105985
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86700 = c[0]; Value i_86701 = c[1]; Value T6_86702 = c[2]; 
Value P15_86703 = ({ const Value t206296[] = {K2_86700, T6_86702, ({ const Value t206297[] = {T6_86702}; call(G.flip2_3293, undefined, t206297, uint32_t(1)); })}; call(G.P02_3290, undefined, t206296, uint32_t(3)); }); Value wood5_86704 = ({ const Value t206298 = T6_86702; ({ const Value t206299[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t206298, NM(559), SITE(130092), t206299, uint32_t(1)); }); }); double u_86705 = (0.5 + (0.5 * std::sin((num(get(K2_86700, NM(502), SITE(130093))) * 0.22))));
(void)({ const Value t206300 = P15_86703; ({ const Value t206301[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t206302 = T6_86702; ({ const Value t206303[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t206302, NM(559), SITE(130094), t206303, uint32_t(1)); }); })}; invoke(t206300, NM(747), SITE(130095), t206301, uint32_t(2)); }); });
(void)({ const Value t206304 = P15_86703; ({ const Value t206305[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_86704, Value(Jmax(1.4, (0.2 * num(get(T6_86702, NM(302), SITE(130096))))))}; invoke(t206304, NM(210), SITE(130097), t206305, uint32_t(3)); }); });
(void)({ const Value t206306 = P15_86703; ({ const Value t206307[] = {Value(0.0), Value(3.0), Value(0.36), wood5_86704}; invoke(t206306, NM(349), SITE(130098), t206307, uint32_t(4)); }); });
(void)({ const Value t206308 = P15_86703; ({ const Value t206309[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_86705))), Value(0.9)})})}), get(T6_86702, NM(49), SITE(130099)), Value(0.9)}; invoke(t206308, NM(210), SITE(130100), t206309, uint32_t(3)); }); });
(void)({ const Value t206310 = K2_86700; ({ const Value t206311[] = {TX(13054), ({ Value t206312 = get(i_86701, NM(103), SITE(130101)); add(t206312, Value((num(get(P15_86703, NM(370), SITE(130102))) * (8.0 + (8.0 * u_86705))))); }), get(i_86701, NM(493), SITE(130103)), made(SHAPE(481), {((std::cos((num(get(K2_86700, NM(502), SITE(130106))) * 0.22)) > 0.0) ? get(P15_86703, NM(370), SITE(130104)) : Value((-num(get(P15_86703, NM(370), SITE(130105)))))), Value(((num(get(K2_86700, NM(502), SITE(130107))) * 0.22) * 4.0)), TX(13193), get(K2_86700, NM(502), SITE(130108))})}; invoke(t206310, NM(1152), SITE(130109), t206311, uint32_t(4)); }); });
(void)({ Value t206314 = ({ Value t206313 = get(i_86701, NM(103), SITE(130110)); add(t206313, Value((num(get(P15_86703, NM(370), SITE(130111))) * (6.6 + (8.0 * u_86705))))); }); double t206315 = (num(get(i_86701, NM(493), SITE(130112))) - 0.4); Value t206316 = get(i_86701, NM(492), SITE(130113)); Value t206317 = get(P15_86703, NM(370), SITE(130114)); f3255(K2_86700, t206314, Value(t206315), t206316, t206317, Value((num(get(K2_86700, NM(502), SITE(130115))) * 2.0))); });
(void)({ double t206319 = ({ Value t206318 = get(i_86701, NM(103), SITE(130116)); (num(t206318) - (num(get(P15_86703, NM(370), SITE(130117))) * 2.8)); }); double t206320 = (num(get(i_86701, NM(493), SITE(130118))) - 0.4); Value t206321 = add(get(i_86701, NM(492), SITE(130119)), Value(1.0)); f3255(K2_86700, Value(t206319), Value(t206320), t206321, get(P15_86703, NM(370), SITE(130120)), undefined); });
(void)({ const Value t206322 = P15_86703; ({ const Value t206323[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t206324 = T6_86702; ({ const Value t206325[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t206324, NM(559), SITE(130121), t206325, uint32_t(1)); }); })}; invoke(t206322, NM(476), SITE(130122), t206323, uint32_t(5)); }); });
{ double e_86706 = 0.0;
for (; (e_86706 < 4.0); (e_86706 = (e_86706 + 1.0))) {
(void)({ const Value t206327 = K2_86700; ({ const Value t206328[] = {TX(2167), Value(({ Value t206330 = get(i_86701, NM(103), SITE(130123)); (num(t206330) - ({ Value t206329 = get(P15_86703, NM(370), SITE(130124)); (num(t206329) * (8.0 + (e_86706 * 4.4))); })); })), add(get(i_86701, NM(493), SITE(130125)), Value(0.5)), made(SHAPE(2100), {(truthy(Jmod(e_86706, 3.0)) ? get(P15_86703, NM(370), SITE(130126)) : Value((-num(get(P15_86703, NM(370), SITE(130127)))))), Value(((e_86706 == 1.0) ? 1.0 : 0.1)), ({ Value t206331 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t206331, e_86706); }), ({ Value t206332 = get(K2_86700, NM(502), SITE(130128)); add(t206332, Value(e_86706)); }), Value((0.92 + (0.1 * e_86706)))})}; invoke(t206327, NM(1152), SITE(130129), t206328, uint32_t(4)); }); });
} }
(void)({ Value t206334 = ({ Value t206333 = get(i_86701, NM(103), SITE(130130)); add(t206333, Value((num(get(P15_86703, NM(370), SITE(130131))) * 21.0))); }); Value t206335 = add(get(i_86701, NM(493), SITE(130132)), Value(1.0)); f2980(K2_86700, TX(2228), t206334, t206335, Value(5.0), Value(3.0), get(T6_86702, NM(559), SITE(130133)), undefined, undefined); });
return undefined;
}
// function 106019
Value w14266(const Call& c) { (void)c;     Value __86730 = c[0]; Value e_86731 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_86731) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_86731) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_86731), 3.0))))})});
}
// rgb8 106498
Value w14318(const Call& c) { (void)c;     Value a2_87073 = c[0]; Value b_87074 = c[1]; Value t_87075 = c[2]; 
return ({ const Value t207418 = a2_87073; ({ const Value t207419[] = {Value(function(w14319, "", 2, {b_87074, t_87075}, 2))}; invoke(t207418, NM(16), SITE(130847), t207419, uint32_t(1)); }); });
}
// harvest 106561
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value e_87191 = c[0]; 
return ({ const Value t207543 = ({ const Value t207541[] = {e_87191}; call(G.dryDay2_3329, undefined, t207541, uint32_t(1)); }); !truthy(t207543) ? t207543 : Value((({ Value t207542 = get(e_87191, NM(614), SITE(130868)); equal(t207542, ({ 0.0; undefined; })); }) || (less(get(e_87191, NM(614), SITE(130869)), Value(22.0), 1) && less(get(e_87191, NM(614), SITE(130870)), Value(105.0), 0)))); });
}
// dry 106712
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value d_87197 = c[0]; 
return Value(((0.24 * num(({ const Value t207545[] = {d_87197}; call(G.green3_3324, undefined, t207545, uint32_t(1)); }))) - 0.52));
}
// stilthouse 110114
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88094 = c[0]; Value i_88095 = c[1]; Value T6_88096 = c[2]; 
const Value t209691 = T6_88096; needObject(t209691); Value r4_88097 = get(t209691, NM(61), SITE(132067)); Value P15_88098 = ({ const Value t209692[] = {K2_88094, i_88095, T6_88096}; call(G.float_3423, undefined, t209692, uint32_t(3)); }); double w_88099 = (9.0 + (3.0 * num(({ const Value t209693[] = {Value(1.0)}; call(r4_88097, undefined, t209693, uint32_t(1)); })))); Value q2_88100 = ({ const Value t209694 = T6_88096; ({ const Value t209695[] = {({ Value t209696 = G.CONCH_3420; element(t209696, Jmod(num(get(i_88095, NM(492), SITE(132068))), 6.0)); })}; invoke(t209694, NM(559), SITE(132069), t209695, uint32_t(1)); }); }); Value wood5_88101 = ({ const Value t209697 = T6_88096; ({ const Value t209698[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t209697, NM(559), SITE(132070), t209698, uint32_t(1)); }); });
(void)({ const Value t209699 = P15_88098; ({ const Value t209700[] = {({ const Value t209703 = ({ const Value t209701 = global(NM(122), SITE(132071)); ({ const Value t209702[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14587, "", 2, {Value(w_88099)}, 2))}; invoke(t209701, NM(123), SITE(132072), t209702, uint32_t(2)); }); }); ({ const Value t209704[] = {listed({listed({listed({Value((((-w_88099) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88099 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t209703, NM(358), SITE(132073), t209704, uint32_t(1)); }); }), wood5_88101, Value(Jmax(1.1, (0.22 * num(get(P15_88098, NM(302), SITE(132074))))))}; invoke(t209699, NM(210), SITE(132075), t209700, uint32_t(3)); }); });
(void)({ const Value t209705 = P15_88098; ({ const Value t209706[] = {Value((((-w_88099) / 2.0) - 2.6)), Value(3.3), Value((w_88099 + 5.2)), Value(0.4), wood5_88101}; invoke(t209705, NM(476), SITE(132076), t209706, uint32_t(5)); }); });
(void)({ const Value t209707 = P15_88098; ({ const Value t209708[] = {listed({listed({listed({Value((((-w_88099) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88099) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88099 / 2.0)), Value(4.7)}), listed({Value(((w_88099 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88099) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88099) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88099 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88099 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88101}; invoke(t209707, NM(210), SITE(132077), t209708, uint32_t(2)); }); });
(void)({ const Value t209709 = P15_88098; ({ const Value t209710[] = {Value(((-w_88099) / 2.0)), Value(3.7), Value(w_88099), Value(3.2), q2_88100}; invoke(t209709, NM(476), SITE(132078), t209710, uint32_t(5)); }); });
(void)({ const Value t209711 = P15_88098; ({ const Value t209712[] = {listed({listed({Value((((-w_88099) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88099) * 0.3)), Value(9.2)}), listed({Value((w_88099 * 0.3)), Value(9.2)}), listed({Value(((w_88099 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t209713 = T6_88096; ({ const Value t209714[] = {({ Value t209715 = G.TIN4_3419; element(t209715, Jmod(num(get(i_88095, NM(492), SITE(132079))), 3.0)); })}; invoke(t209713, NM(559), SITE(132080), t209714, uint32_t(1)); }); })}; invoke(t209711, NM(562), SITE(132081), t209712, uint32_t(2)); }); });
(void)({ const Value t209716 = P15_88098; ({ const Value t209717[] = {Value(((-w_88099) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209718[] = {K2_88094, ({ const Value t209719[] = {Value(2.0)}; call(r4_88097, undefined, t209719, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209718, uint32_t(2)); })}; invoke(t209716, NM(476), SITE(132082), t209717, uint32_t(5)); }); });
(void)({ const Value t209720 = P15_88098; ({ const Value t209721[] = {Value((w_88099 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209722[] = {K2_88094, ({ const Value t209723[] = {Value(3.0)}; call(r4_88097, undefined, t209723, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209722, uint32_t(2)); })}; invoke(t209720, NM(476), SITE(132083), t209721, uint32_t(5)); }); });
(void)({ const Value t209724 = P15_88098; ({ const Value t209725[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t209726 = T6_88096; ({ const Value t209727[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t209726, NM(559), SITE(132084), t209727, uint32_t(1)); }); })}; invoke(t209724, NM(476), SITE(132085), t209725, uint32_t(5)); }); });
(void)({ const Value t209728[] = {K2_88094, P15_88098, Value(((w_88099 / 2.0) + 6.0)), Value(5.0), ({ const Value t209729 = T6_88096; ({ const Value t209730[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t209729, NM(559), SITE(132086), t209730, uint32_t(1)); }); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t209728, uint32_t(6)); });
{ double e_88104 = 0.0;
for (; (e_88104 < 5.0); (e_88104 = (e_88104 + 1.0))) {
{
(void)({ Value t209737 = get(K2_88094, NM(186), SITE(132091)); ({ const Value t209736 = ({ const Value t209732 = K2_88094; ({ const Value t209733[] = {({ const Value t209734 = K2_88094; ({ const Value t209735[] = {get(get(K2_88094, NM(207), SITE(132087)), NM(104), SITE(132088)), G.BLACK15_3412, Value(0.2)}; invoke(t209734, NM(556), SITE(132089), t209735, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88104)))}; invoke(t209732, NM(555), SITE(132090), t209733, uint32_t(2)); }); }); set(t209737, NM(27), t209736, SITE(132092)); t209736; }); });
double d_88105 = ({ double t209740 = ((num(({ const Value t209738[] = {Value((30.0 + e_88104))}; call(r4_88097, undefined, t209738, uint32_t(1)); })) - 0.5) * 1.6); (t209740 + (0.25 * std::sin(({ double t209739 = (num(get(K2_88094, NM(502), SITE(132093))) * 0.7); (t209739 + (e_88104 * 1.9)); })))); }); double g_88106 = ((w_88099 + 3.0) - (e_88104 * 1.1));
(void)({ const Value t209741 = get(K2_88094, NM(186), SITE(132094)); ({ const Value t209742[] = {({ const Value t209743 = P15_88098; ({ const Value t209744[] = {Value((d_88105 - (g_88106 / 2.0)))}; invoke(t209743, NM(477), SITE(132095), t209744, uint32_t(1)); }); }), ({ const Value t209745 = P15_88098; ({ const Value t209746[] = {Value(((-0.1) - (e_88104 * 0.42)))}; invoke(t209745, NM(560), SITE(132096), t209746, uint32_t(1)); }); }), Value((g_88106 * num(get(P15_88098, NM(302), SITE(132097))))), Value((0.26 * num(get(P15_88098, NM(302), SITE(132098)))))}; invoke(t209741, NM(46), SITE(132099), t209742, uint32_t(4)); }); });
}
} }
return undefined;
}
// cranes 111085
Value w14681(const Call& c) { (void)c;     Value K2_88801 = c[0]; Value q2_88802 = c[1]; Value T6_88803 = c[2]; 
double n3_88804 = (2.0 + double(i32((num(({ const Value t211975 = T6_88803; ({ const Value t211976[] = {Value(1.0)}; invoke(t211975, NM(61), SITE(133514), t211976, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_88805 = 0.0;
for (; (j_88805 < n3_88804); (j_88805 = (j_88805 + 1.0))) {
(void)({ const Value t211978 = K2_88801; ({ const Value t211979[] = {TX(13443), ({ Value t211982 = ({ Value t211980 = get(q2_88802, NM(103), SITE(133515)); add(t211980, Value((j_88805 * 1.7))); }); add(t211982, Value((0.4 * std::sin(({ double t211981 = (num(get(K2_88801, NM(502), SITE(133516))) * 0.25); (t211981 + j_88805); }))))); }), ({ Value t211983 = get(q2_88802, NM(493), SITE(133517)); add(t211983, Value((0.6 * j_88805))); }), made(SHAPE(1931), {Value((less(({ const Value t211984 = T6_88803; ({ const Value t211985[] = {Value(2.0)}; invoke(t211984, NM(61), SITE(133518), t211985, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t211978, NM(1152), SITE(133519), t211979, uint32_t(4)); }); });
} }
if (less(({ const Value t211986 = T6_88803; ({ const Value t211987[] = {Value(5.0)}; invoke(t211986, NM(61), SITE(133520), t211987, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t211988 = K2_88801; ({ const Value t211989[] = {TX(1015), add(get(q2_88802, NM(103), SITE(133521)), Value(0.8)), Value((num(get(q2_88802, NM(493), SITE(133522))) - 0.3)), made(SHAPE(2124), {Value(1.0), TX(1620), Value(0.5)})}; invoke(t211988, NM(1152), SITE(133523), t211989, uint32_t(4)); }); });
}
return undefined;
}
// function 112301
Value w14744(const Call& c) { (void)c;     Value __89163 = c[0]; Value e_89164 = c[1]; 
return listed({Value(((-176.0) + (num(e_89164) * 44.0))), Value(20.0)});
}
// afloat3 113369
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89903 = c[0]; Value T6_89904 = c[1]; Value X_89905 = c[2]; Value z_89906 = c[3]; Value t215381 = c[4]; if (t215381.undef()) t215381 = Value(1.0); Value dir_89907 = t215381; 
(void)({ const double t215382 = 0.9; set(get(K2_89903, NM(186), SITE(135387)), NM(290), Value(t215382), SITE(135388)); t215382; });
return ({ const Value t215383[] = {K2_89903, ({ const Value t215384 = K2_89903; ({ const Value t215385[] = {X_89905, z_89906}; invoke(t215384, NM(592), SITE(135389), t215385, uint32_t(2)); }); }), ({ const Value t215386 = K2_89903; ({ const Value t215387[] = {({ const Value t215388[] = {K2_89903, X_89905}; call(G.levOf_3513, undefined, t215388, uint32_t(2)); }), z_89906}; invoke(t215386, NM(593), SITE(135390), t215387, uint32_t(2)); }); }), Value(({ Value t215389 = get(K2_89903, NM(116), SITE(135391)); (num(t215389) / num(add(z_89906, get(K2_89903, NM(587), SITE(135392))))); })), get(T6_89904, NM(190), SITE(135393)), dir_89907}; call(G.pen5_3174, undefined, t215383, uint32_t(6)); });
}
// manateesign 113417
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89942 = c[0]; Value q2_89943 = c[1]; Value T6_89944 = c[2]; 
Value P15_89945 = ({ const Value t215465[] = {K2_89942, T6_89944}; call(G.S02_3526, undefined, t215465, uint32_t(2)); }); Value f3_89946 = get(T6_89944, NM(204), SITE(135426));
(void)({ const Value t215466 = P15_89945; ({ const Value t215467[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t215468[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_89946, undefined, t215468, uint32_t(1)); }), Value(1.7)}; invoke(t215466, NM(210), SITE(135427), t215467, uint32_t(3)); }); });
(void)({ const Value t215469 = P15_89945; ({ const Value t215470[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t215471[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_89946, undefined, t215471, uint32_t(1)); })}; invoke(t215469, NM(476), SITE(135428), t215470, uint32_t(5)); }); });
(void)({ const Value t215472 = P15_89945; ({ const Value t215473[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t215474[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_89946, undefined, t215474, uint32_t(1)); }), Value(false)}; invoke(t215472, NM(476), SITE(135429), t215473, uint32_t(6)); }); });
(void)({ const Value t215475 = P15_89945; ({ const Value t215476[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t215477[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_89946, undefined, t215477, uint32_t(1)); })}; invoke(t215475, NM(747), SITE(135430), t215476, uint32_t(2)); }); });
(void)({ const Value t215478 = P15_89945; ({ const Value t215479[] = {TX(12188), Value(0.0), Value(1.66), Value(0.46), ({ const Value t215480 = K2_89942; ({ const Value t215481[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t215480, NM(555), SITE(135431), t215481, uint32_t(1)); }); })}; invoke(t215478, NM(39), SITE(135432), t215479, uint32_t(5)); }); });
if (truthy(({ const Value t215482[] = {K2_89942}; call(G.day13_3489, undefined, t215482, uint32_t(1)); }))) {
(void)({ const Value t215483 = K2_89942; ({ const Value t215484[] = {add(get(q2_89943, NM(103), SITE(135433)), Value(2.0)), get(q2_89943, NM(493), SITE(135434)), ({ Obj* t215485 = object(3); copyInto(t215485, ({ const Value t215486 = K2_89942; ({ const Value t215487[] = {get(q2_89943, NM(495), SITE(135435))}; invoke(t215486, NM(631), SITE(135436), t215487, uint32_t(1)); }); })); t215485->put(NM(370), Value(1.0)); t215485->put(NM(84), TX(1075)); Value{t215485}; })}; invoke(t215483, NM(505), SITE(135437), t215484, uint32_t(3)); }); });
}
return undefined;
}
// castnet 113487
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89999 = c[0]; Value q2_90000 = c[1]; Value T6_90001 = c[2]; 
Value f3_90002 = get(T6_90001, NM(204), SITE(135519)); double t_90003 = Jmod(num(({ double t215627 = (num(get(K2_89999, NM(502), SITE(135520))) * 0.16); add(Value(t215627), ({ const Value t215625 = T6_90001; ({ const Value t215626[] = {Value(1.0)}; invoke(t215625, NM(61), SITE(135521), t215626, uint32_t(1)); }); })); })), 1.0); Value P15_90004 = ({ const Value t215628[] = {K2_89999, T6_90001}; call(G.S02_3526, undefined, t215628, uint32_t(2)); }); double d_90005 = (less(({ const Value t215629 = T6_90001; ({ const Value t215630[] = {Value(2.0)}; invoke(t215629, NM(61), SITE(135522), t215630, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90007 = (less(get(q2_90000, NM(493), SITE(135523)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90008 = less(({ const Value t215631 = get(K2_89999, NM(104), SITE(135524)); ({ const Value t215632[] = {add(get(q2_90000, NM(103), SITE(135525)), Value((5.0 * d_90005))), Value(far8_90007)}; invoke(t215631, NM(81), SITE(135526), t215632, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t215633 = K2_89999; ({ const Value t215634[] = {get(q2_90000, NM(103), SITE(135527)), get(q2_90000, NM(493), SITE(135528)), ({ Obj* t215635 = object(4); copyInto(t215635, ({ const Value t215636 = K2_89999; ({ const Value t215637[] = {get(q2_90000, NM(495), SITE(135529))}; invoke(t215636, NM(631), SITE(135530), t215637, uint32_t(1)); }); })); t215635->put(NM(361), ((t_90003 < 0.2) ? TX(1076) : ((t_90003 < 0.34) ? TX(1413) : TX(500)))); t215635->put(NM(370), Value(d_90005)); t215635->put(NM(297), Value(1.0)); Value{t215635}; })}; invoke(t215633, NM(505), SITE(135531), t215634, uint32_t(3)); }); });
Value u_90009 = ({ const Value t215638[] = {Value(t_90003), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t215638, uint32_t(3)); });
if (((wet7_90008 && (t_90003 > 0.14)) && (t_90003 < 0.5))) {
{
Value zz_90011 = ({ const Value t215639[] = {get(q2_90000, NM(493), SITE(135532)), Value(far8_90007), u_90009}; call(G.mix3_265, undefined, t215639, uint32_t(3)); }); Value Q6_90012 = ({ const Value t215640[] = {K2_89999, ({ const Value t215641 = K2_89999; ({ const Value t215642[] = {get(q2_90000, NM(103), SITE(135533)), zz_90011}; invoke(t215641, NM(592), SITE(135534), t215642, uint32_t(2)); }); }), ({ const Value t215643[] = {get(T6_90001, NM(8), SITE(135535)), ({ const Value t215644 = K2_89999; ({ const Value t215645[] = {Value(0.0), Value(far8_90007)}; invoke(t215644, NM(593), SITE(135536), t215645, uint32_t(2)); }); }), u_90009}; call(G.mix3_265, undefined, t215643, uint32_t(3)); }), Value(({ Value t215646 = get(K2_89999, NM(116), SITE(135537)); (num(t215646) / num(add(zz_90011, get(K2_89999, NM(587), SITE(135538))))); })), get(T6_90001, NM(190), SITE(135539))}; call(G.pen5_3174, undefined, t215640, uint32_t(5)); }); double r4_90013 = (0.3 + (1.7 * num(u_90009))); double h4_90014 = (({ double t215647 = (1.6 * (1.0 - num(u_90009))); (t215647 + (2.4 * std::sin((M_PI * num(u_90009))))); }) + 0.1); double g_90015 = (1.0 - num(({ const Value t215648[] = {Value(t_90003), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t215648, uint32_t(3)); }))); double cx_90016 = (1.0 + (4.0 * num(u_90009))); Value l_90017 = ({ const Value t215649 = global(NM(122), SITE(135540)); ({ const Value t215650[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14864, "", 2, {Value(cx_90016), Value(r4_90013), Value(h4_90014), Value(d_90005)}, 2))}; invoke(t215649, NM(123), SITE(135541), t215650, uint32_t(2)); }); });
(void)({ const Value t215651 = Q6_90012; ({ const Value t215652[] = {({ Arr* t215653 = array(2); t215653->push(l_90017); spread(t215653, ({ const Value t215654 = global(NM(122), SITE(135542)); ({ const Value t215655[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14865, "", 2, {Value(cx_90016), Value(h4_90014), Value(r4_90013), Value(d_90005)}, 2))}; invoke(t215654, NM(123), SITE(135543), t215655, uint32_t(2)); }); })); Value{t215653}; }), ({ const Value t215656 = K2_89999; ({ const Value t215657[] = {({ const Value t215658 = K2_89999; ({ const Value t215659[] = {({ const Value t215660 = get(K2_89999, NM(207), SITE(135544)); ({ const Value t215661[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t215660, NM(193), SITE(135545), t215661, uint32_t(1)); }); }), get(get(K2_89999, NM(207), SITE(135546)), NM(104), SITE(135547)), Value((0.2 * num(get(get(K2_89999, NM(207), SITE(135548)), NM(65), SITE(135549)))))}; invoke(t215658, NM(556), SITE(135550), t215659, uint32_t(3)); }); }), Value((0.8 * g_90015))}; invoke(t215656, NM(555), SITE(135551), t215657, uint32_t(2)); }); }), Value(0.9)}; invoke(t215651, NM(210), SITE(135552), t215652, uint32_t(3)); }); });
}
}
(void)({ const Value t215662 = P15_90004; ({ const Value t215663[] = {listed({listed({Value(f14863((-1.3), d_90005)), Value(0.0)}), listed({Value(f14863((-1.38), d_90005)), Value(0.42)}), listed({Value(f14863((-0.9), d_90005)), Value(0.42)}), listed({Value(f14863((-0.98), d_90005)), Value(0.0)})}), ({ const Value t215664[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90002, undefined, t215664, uint32_t(1)); })}; invoke(t215662, NM(562), SITE(135553), t215663, uint32_t(2)); }); });
return undefined;
}
// function 113602
Value w14876(const Call& c) { (void)c;   const double n3_90089 = num(c.fn->held_()[0]); const Value K2_90085 = c.fn->held_()[1]; const Value q2_90086 = c.fn->held_()[2]; const double dir_90088 = num(c.fn->held_()[3]); const Value u_90090 = c.fn->held_()[4]; const Value T6_90087 = c.fn->held_()[5];   
{ double e_90092 = 0.0;
for (; (e_90092 < n3_90089); (e_90092 = (e_90092 + 1.0))) {
(void)({ Value t215913 = ({ Value t215909 = get(q2_90086, NM(103), SITE(135678)); add(t215909, Value((dir_90088 * (num(u_90090) - (e_90092 * 3.6))))); }); Value t215914 = ({ Value t215910 = get(q2_90086, NM(493), SITE(135679)); add(t215910, Value((double(i32(e_90092) & i32(1.0)) * 1.2))); }); Value t215915 = ({ Value t215911 = get(q2_90086, NM(495), SITE(135680)); add(t215911, Value(e_90092)); }); f3358(K2_90085, t215913, t215914, t215915, dir_90088, ({ double t215912 = (num(u_90090) * 1.3); (t215912 + e_90092); }), T6_90087, false); });
} }
return undefined;
}
// function 114429
Value w14952(const Call& c) { (void)c;     Value e_90344 = c[0]; 
return Value(less(get(get(e_90344, NM(501), SITE(135999)), NM(489), SITE(136000)), Value(0.3), 0));
}
// lockState 115045
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value w_90436 = c[0]; Value q2_90437 = c[1]; 
return ({ const Value t216566 = ({ const Value t216564[] = {w_90436, q2_90437}; call(G.stateOf_3596, undefined, t216564, uint32_t(2)); }); truthy(t216566) ? t216566 : ({ const Value t216565[] = {q2_90437}; call(G.fresh2_3595, undefined, t216565, uint32_t(1)); }); });
}
// constructor 115409
Value w15030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90556 = c[0]; Value n3_90557 = c[1]; Value px3_90558 = c[2]; 
(void)({ const Value t216743 = c2_90556; set(self, NM(186), t216743, SITE(136256)); t216743; });
(void)({ const Value t216744 = n3_90557; set(self, NM(126), t216744, SITE(136257)); t216744; });
(void)({ const Value t216745 = px3_90558; set(self, NM(185), t216745, SITE(136258)); t216745; });
(void)({ const Value t216746 = TX(225); set(c2_90556, NM(303), t216746, SITE(136259)); t216746; });
(void)({ const double t216747 = (0.8 * num(px3_90558)); set(c2_90556, NM(290), Value(t216747), SITE(136260)); t216747; });
return self;
}
// function 115889
Value w15081(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90868 = c.fn->held_()[0];  Value k_90870 = c[0]; Value i_90871 = c[1]; 
return listed({({ const Value t217332[] = {get(w_90868, NM(492), SITE(136526)), Value(7900.0), i_90871}; call(G.hash_268, undefined, t217332, uint32_t(3)); }), k_90870});
}
// busker 116386
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91183 = c[0]; 
Value k_91184 = (truthy(double(i32(num(get(E2_91183, NM(495), SITE(136886)))) & i32(1.0))) ? TX(1422) : TX(1200));
if (less(get(E2_91183, NM(1132), SITE(136887)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218082 = E2_91183; ({ const Value t218083[] = {Value(1.0), Value(0.0), made(SHAPE(2153), {k_91184, (equal(k_91184, TX(1200)) ? TX(1200) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218082, NM(425), SITE(136888), t218083, uint32_t(3)); }); });
(void)({ const Value t218084 = get(E2_91183, NM(876), SITE(136889)); ({ const Value t218085[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218086 = E2_91183; ({ const Value t218087[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218086, NM(178), SITE(136890), t218087, uint32_t(1)); }); }), Value(true)}; invoke(t218084, NM(476), SITE(136891), t218085, uint32_t(6)); }); });
for (Walk t218088(({ const Value t218090 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218090, NM(71), SITE(136892), nullptr, uint32_t(0)); })); t218088.next();) { const Value t218089 = listOf(t218088.now()); Value i_91185 = element(t218089, 0.0); Value x_91186 = element(t218089, 1.0);
if (less(({ const Value t218091 = E2_91183; ({ const Value t218092[] = {add(Value(10.0), i_91185)}; invoke(t218091, NM(61), SITE(136893), t218092, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218093 = E2_91183; ({ const Value t218094[] = {add(Value(2.0), i_91185), x_91186, ({ Obj* t218095 = object(3); t218095->put(NM(361), element(listed({TX(1428), TX(500), TX(499)}), i_91185)); t218095->put(NM(370), Value((-1.0))); copyInto(t218095, (equal(i_91185, Value(1.0)) ? made(SHAPE(594), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218095}; })}; invoke(t218093, NM(425), SITE(136894), t218094, uint32_t(3)); }); });
}
}
(void)({ const Value t218096[] = {E2_91183, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3667, undefined, t218096, uint32_t(5)); });
return undefined;
}
// BENCH2 117170
Value w15210(const Call& c) { (void)c;     Value B14_91386 = c[0]; 
(void)({ const Value t218498 = B14_91386; ({ const Value t218499[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218498, NM(476), SITE(137194), t218499, uint32_t(5)); }); });
(void)({ const Value t218500 = B14_91386; ({ const Value t218501[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218500, NM(476), SITE(137195), t218501, uint32_t(5)); }); });
(void)({ const Value t218502 = B14_91386; ({ const Value t218503[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218502, NM(49), SITE(137196), t218503, uint32_t(3)); }); });
(void)({ const Value t218504 = B14_91386; ({ const Value t218505[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218504, NM(49), SITE(137197), t218505, uint32_t(3)); }); });
return undefined;
}
// ribs 118878
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91520 = c[0]; Value col_91521 = c[1]; 
for (Walk t218732(listed({Value((-6.0)), Value(5.66)})); t218732.next();) { Value x_91522 = t218732.now();
{
(void)({ const Value t218733 = B14_91520; ({ const Value t218734[] = {x_91522, Value(0.0), Value(0.34), Value(G.H4_3749), col_91521, Value(0.3)}; invoke(t218733, NM(476), SITE(137377), t218734, uint32_t(6)); }); });
{ double y_91523 = 0.5;
for (; ({ double t218736 = y_91523; (t218736 < G.H4_3749); }); (void)(y_91523 = (y_91523 + 0.8))) {
(void)({ const Value t218737 = B14_91520; ({ const Value t218738[] = {add(x_91522, Value(0.17)), Value(y_91523), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t218737, NM(349), SITE(137378), t218738, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 121217
Value w15428(const Call& c) { (void)c;   const Value q2_92473 = c.fn->held_()[0]; const Value K2_92472 = c.fn->held_()[1];  Value X_92474 = c[0]; 
return (less(get(q2_92473, NM(493), SITE(138880)), Value(52.0), 0) ? ({ const Value t221364 = get(K2_92472, NM(500), SITE(138875)); ({ const Value t221365[] = {X_92474}; invoke(t221364, NM(42), SITE(138876), t221365, uint32_t(1)); }); }) : ({ const Value t221366 = get(K2_92472, NM(104), SITE(138877)); ({ const Value t221367[] = {X_92474, get(q2_92473, NM(493), SITE(138878))}; invoke(t221366, NM(81), SITE(138879), t221367, uint32_t(2)); }); }));
}
// function 121740
Value w15465(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92642 = c.fn->held_()[0]; const Value K2_92639 = c.fn->held_()[1]; const Value P15_92645 = c.fn->held_()[2];  Value t_92646 = c[0]; Value a2_92647 = c[1]; Value b_92648 = c[2]; Value h4_92649 = c[3]; Value col_92650 = c[4]; Value t221729 = c[5]; if (t221729.undef()) t221729 = TX(11); Value al_92651 = t221729; Value t221730 = c[6]; if (t221730.undef()) t221730 = Value(700.0); Value w_92652 = t221730; 
if (((num(h4_92649) * num(m3_92642)) < 3.2)) {
return undefined;
}
const Value t221731 = K2_92639; needObject(t221731); Value c2_92653 = get(t221731, NM(186), SITE(139100));
(void)({ const Value t221733 = ({ const Value t221732[] = {Value((num(h4_92649) * num(m3_92642))), w_92652}; call(G.JF_3894, undefined, t221732, uint32_t(2)); }); set(c2_92653, NM(26), t221733, SITE(139101)); t221733; });
(void)({ const Value t221734 = al_92651; set(c2_92653, NM(31), t221734, SITE(139102)); t221734; });
(void)({ const Value t221735 = col_92650; set(c2_92653, NM(27), t221735, SITE(139103)); t221735; });
(void)({ const Value t221736 = c2_92653; ({ const Value t221737[] = {t_92646, ({ const Value t221738 = P15_92645; ({ const Value t221739[] = {a2_92647}; invoke(t221738, NM(477), SITE(139104), t221739, uint32_t(1)); }); }), ({ const Value t221740 = P15_92645; ({ const Value t221741[] = {b_92648}; invoke(t221740, NM(560), SITE(139105), t221741, uint32_t(1)); }); })}; invoke(t221736, NM(33), SITE(139106), t221737, uint32_t(3)); }); });
(void)({ const Value t221742 = TX(13); set(c2_92653, NM(31), t221742, SITE(139107)); t221742; });
return undefined;
}
// crown2 122007
Value w15519(const Call& c) { (void)c;     Value n3_92913 = c[0]; Value wide4_92914 = c[1]; Value low9_92915 = c[2]; Value high4_92916 = c[3]; Value rx_92917 = c[4]; Value ry_92918 = c[5]; Value t222207 = c[6]; if (t222207.undef()) t222207 = Value(0.0); Value lay5_92919 = t222207; 
return Value(function(w15520, "", 1, {low9_92915, n3_92913, wide4_92914, lay5_92919, high4_92916, rx_92917, ry_92918}, 2));
}
// nightTex 122748
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93204 = c[0]; Value px3_93205 = c[1]; Value a2_93206 = c[2]; Value b_93207 = c[3]; Value d_93208 = c[4]; 
double key7_93209 = ({ Value t222694 = add(Value(({ double t222693 = ({ double t222692 = (num(px3_93205) * 1000.0); (t222692 + (num(a2_93206) * 100.0)); }); (t222693 + (num(b_93207) * 10.0)); })), d_93208); (num(t222694) * (equal(get(get(K2_93204, NM(186), SITE(139543)), NM(522), SITE(139544)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93210 = ({ const Value t222695 = G.NIGHT2_3971; ({ const Value t222696[] = {Value(key7_93209)}; invoke(t222695, NM(75), SITE(139545), t222696, uint32_t(1)); }); });
if (({ Value t222697 = t_93210; !equal(t222697, ({ 0.0; undefined; })); })) {
return t_93210;
}
Value o_93211 = ({ const Value t222698[] = {Value((16.0 * num(px3_93205))), Value((32.0 * num(px3_93205)))}; call(G.can3_3968, undefined, t222698, uint32_t(2)); }); Value g_93212 = ({ Value t222700; t222700 = ({ const Value t222701 = o_93211; if (t222701.none()) goto L222699; const Value t222702 = get(t222701, NM(43), SITE(139546)); if (t222702.none()) goto L222699; ({ const Value t222703[] = {TX(20)}; call(t222702, t222701, t222703, uint32_t(1)); }); }); L222699: t222700; });
if ((!truthy(g_93212) || !truthy(get(get(K2_93204, NM(186), SITE(139547)), NM(3246), SITE(139548))))) {
return null;
}

{ double e_93217 = 0.0;
for (; (e_93217 < 32.0); (e_93217 = (e_93217 + 1.0))) {
{ double k_93218 = 0.0;
for (; (k_93218 < 16.0); (k_93218 = (k_93218 + 1.0))) {
{
Value v_93219 = ({ double t222706 = e_93217; f15570(t222706, k_93218, 1.0); }); Value al_93220 = (less(v_93219, Value(0.3), 0) ? a2_93206 : (less(v_93219, Value(0.62), 0) ? b_93207 : (less(v_93219, Value(0.74), 0) ? d_93208 : Value(0.0)))); Value u_93221 = ({ double t222707 = e_93217; f15570(t222707, k_93218, 3.0); }); Value col_93222 = (less(v_93219, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93221)))), Value(110.0)}) : (less(u_93221, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93221, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93223 = ((less(v_93219, Value(0.3), 3) && less(v_93219, Value(0.62), 0)) && less(f15570(e_93217, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t222711 = (truthy(al_93220) ? glue({TX(218), ({ const Value t222708 = col_93222; ({ const Value t222709[] = {Value(function(w15571, "", 1, {}, 2))}; invoke(t222708, NM(16), SITE(139549), t222709, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t222710 = e_93217; f15570(t222710, k_93218, 4.0); })))) * num(al_93220)) / 6.0)), TX(22)}) : TX(13673)); set(g_93212, NM(27), t222711, SITE(139550)); t222711; });
(void)({ const Value t222712 = g_93212; ({ const Value t222713[] = {Value(({ double t222714 = (k_93218 * num(px3_93205)); (t222714 + (row9_93223 ? 0.0 : (num(px3_93205) * 0.14))); })), Value(({ double t222715 = (e_93217 * num(px3_93205)); (t222715 + (num(px3_93205) * 0.24)); })), (row9_93223 ? px3_93205 : Value((num(px3_93205) * 0.72))), Value((num(px3_93205) * 0.56))}; invoke(t222712, NM(46), SITE(139551), t222713, uint32_t(4)); }); });
}
} }
} }
(void)(t_93210 = ({ const Value t222716 = get(K2_93204, NM(186), SITE(139552)); ({ const Value t222717[] = {o_93211, TX(12328)}; invoke(t222716, NM(3246), SITE(139553), t222717, uint32_t(2)); }); }));
(void)({ const Value t222718 = G.NIGHT2_3971; ({ const Value t222719[] = {Value(key7_93209), t_93210}; invoke(t222718, NM(76), SITE(139554), t222719, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3971, NM(111), SITE(139555)), Value(70.0), 1)) {
(void)({ const Value t222720 = G.NIGHT2_3971; ({ const Value t222721[] = {get(({ const Value t222723 = ({ const Value t222722 = G.NIGHT2_3971; invoke(t222722, NM(112), SITE(139556), nullptr, uint32_t(0)); }); invoke(t222723, NM(113), SITE(139557), nullptr, uint32_t(0)); }), NM(114), SITE(139558))}; invoke(t222720, NM(115), SITE(139559), t222721, uint32_t(1)); }); });
}
return t_93210;
}
// q2 122768
double f15574(double z_93249) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t222751[] = {Value(z_93249)}; call(G.clamp4_264, undefined, t222751, uint32_t(1)); }))));
}
// farmhouse 124917
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93569 = c[0]; Value i_93570 = c[1]; Value T6_93571 = c[2]; 
(void)({ Value t223313 = ({ const Value t223312[] = {K2_93569, T6_93571}; call(G.at10_4012, undefined, t223312, uint32_t(2)); }); f3986(K2_93569, t223313, 0.0, get(i_93570, NM(492), SITE(139829)), undefined); });
if (less(({ const Value t223314 = T6_93571; ({ const Value t223315[] = {Value(1.0)}; invoke(t223314, NM(61), SITE(139830), t223315, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t223316[] = {K2_93569, Value((num(get(i_93570, NM(103), SITE(139831))) - 9.0)), Value((num(get(i_93570, NM(493), SITE(139832))) - 3.0)), (less(({ const Value t223317 = T6_93571; ({ const Value t223318[] = {Value(2.0)}; invoke(t223317, NM(61), SITE(139833), t223318, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2528) : TX(2437)), Value(1.0), get(i_93570, NM(492), SITE(139834))}; call(G.park3_4015, undefined, t223316, uint32_t(6)); });
}
return undefined;
}
// koiriver 125034
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93654 = c[0]; Value i_93655 = c[1]; Value T6_93656 = c[2]; 
Value P15_93657 = ({ const Value t223591[] = {K2_93654, T6_93656}; call(G.at10_4012, undefined, t223591, uint32_t(2)); }); Value f3_93658 = ({ const Value t223592[] = {K2_93654}; call(G.near6_3171, undefined, t223592, uint32_t(1)); }); Value s2_93659 = get(i_93655, NM(492), SITE(139990));
(void)({ const Value t223593 = P15_93657; ({ const Value t223594[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t223595[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_93658, undefined, t223595, uint32_t(1)); })}; invoke(t223593, NM(562), SITE(139991), t223594, uint32_t(2)); }); });
(void)({ const Value t223596 = P15_93657; ({ const Value t223597[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t223598[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_93658, undefined, t223598, uint32_t(1)); }), Value(false)}; invoke(t223596, NM(476), SITE(139992), t223597, uint32_t(6)); }); });
{ double e_93661 = 0.0;
for (; (e_93661 < 13.0); (e_93661 = (e_93661 + 1.0))) {
(void)({ const Value t223600[] = {K2_93654, P15_93657, Value(({ double t223603 = ((-64.0) + (e_93661 * 10.6)); (t223603 + (2.0 * num(({ const Value t223601 = T6_93656; ({ const Value t223602[] = {Value(e_93661)}; invoke(t223601, NM(61), SITE(139993), t223602, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t223604 = T6_93656; ({ const Value t223605[] = {Value((20.0 + e_93661))}; invoke(t223604, NM(61), SITE(139994), t223605, uint32_t(1)); }); }))))), TX(1820), ({ const Value t223606[] = {add(s2_93659, Value(e_93661)), Value(6.0)}; call(G.mod2_3958, undefined, t223606, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3945, undefined, t223600, uint32_t(8)); });
} }
Value d_93660 = ({ const Value t223607[] = {K2_93654}; call(G.dayOf2_3892, undefined, t223607, uint32_t(1)); });
if (truthy(({ const Value t223608 = G.WHEN_3897; ({ const Value t223609[] = {d_93660}; invoke(t223608, NM(1776), SITE(139995), t223609, uint32_t(1)); }); }))) {
{
Value w_93662 = ({ const Value t223610[] = {Value((num(({ const Value t223611 = get(get(K2_93654, NM(501), SITE(139996)), NM(578), SITE(139997)); truthy(t223611) ? t223611 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t223610, uint32_t(3)); });
(void)({ const Value t223612 = P15_93657; ({ const Value t223613[] = {({ const Value t223614 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t223615[] = {Value(function(w15649, "", 1, {}, 2))}; invoke(t223614, NM(16), SITE(139998), t223615, uint32_t(1)); }); }), ({ const Value t223616[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_93658, undefined, t223616, uint32_t(1)); }), Value(1.6)}; invoke(t223612, NM(210), SITE(139999), t223613, uint32_t(3)); }); });
Value l_93663 = Value(array());
{ Box* q2_93665 = box(Value(0.0));
for (bool t223617 = false;; t223617 = true) { if (t223617) { q2_93665 = box(q2_93665->v); (q2_93665->v = Value((num(q2_93665->v) + 1.0)));
 } if (!less(q2_93665->v, Value(2.0), 0)) break;
{

(void)({ const Value t223618 = l_93663; ({ const Value t223619[] = {({ const Value t223620 = global(NM(122), SITE(140000)); ({ const Value t223621[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15651, "", 2, {Value(reinterpret_cast<uint64_t>(q2_93665), 0)}, 2))}; invoke(t223620, NM(123), SITE(140001), t223621, uint32_t(2)); }); })}; invoke(t223618, NM(2), SITE(140002), t223619, uint32_t(1)); }); });
{ double e_93670 = 0.0;
for (; (e_93670 < 17.0); (e_93670 = (e_93670 + 1.0))) {
{
double u_93671 = ((e_93670 + 0.5) / 17.0); double x_93672 = ((-66.0) + (132.0 * u_93671)); double y_93673 = f15650(u_93671, q2_93665); double Ln_93674 = 3.2; double a2_93675 = ({ double t223625 = ((-(1.0 - num(w_93662))) * 1.1); (t223625 + (0.16 * std::sin(num(({ double t223624 = ({ double t223623 = (num(get(K2_93654, NM(502), SITE(140003))) * 2.0); (t223623 + (e_93670 * 1.7)); }); add(Value(t223624), q2_93665->v); }))))); });
double ex_93676 = (x_93672 + (std::cos(a2_93675) * Ln_93674)); double ey_93677 = ((y_93673 - 0.3) + (std::sin(a2_93675) * Ln_93674));
(void)({ const Value t223626 = P15_93657; ({ const Value t223627[] = {listed({listed({Value(x_93672), Value(y_93673)}), listed({({ const Value t223628[] = {Value(x_93672), Value(ex_93676), Value(0.6)}; call(G.mix3_265, undefined, t223628, uint32_t(3)); }), add(({ const Value t223629[] = {Value(y_93673), Value(ey_93677), Value(0.6)}; call(G.mix3_265, undefined, t223629, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_93676), Value((ey_93677 + 0.4))}), listed({({ const Value t223630[] = {Value(x_93672), Value(ex_93676), Value(0.94)}; call(G.mix3_265, undefined, t223630, uint32_t(3)); }), Value(ey_93677)}), listed({Value(ex_93676), Value((ey_93677 - 0.4))}), listed({({ const Value t223631[] = {Value(x_93672), Value(ex_93676), Value(0.6)}; call(G.mix3_265, undefined, t223631, uint32_t(3)); }), Value((num(({ const Value t223632[] = {Value(y_93673), Value(ey_93677), Value(0.6)}; call(G.mix3_265, undefined, t223632, uint32_t(3)); })) - 0.45))}), listed({Value(x_93672), Value((y_93673 - 0.7))})}), ({ const Value t223633[] = {({ Value t223635 = G.BAND_3891; element(t223635, Jmod(({ double t223634 = (e_93670 * 3.0); (t223634 + (num(q2_93665->v) * 2.0)); }), 8.0)); })}; call(f3_93658, undefined, t223633, uint32_t(1)); }), Value(less(get(P15_93657, NM(302), SITE(140004)), Value(4.0), 1))}; invoke(t223626, NM(562), SITE(140005), t223627, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t223636 = P15_93657; ({ const Value t223637[] = {l_93663, get(T6_93656, NM(49), SITE(140006)), Value(0.8)}; invoke(t223636, NM(210), SITE(140007), t223637, uint32_t(3)); }); });
}
}
if ((less(({ const Value t223638 = G.WHEN_3897; ({ const Value t223639[] = {d_93660}; invoke(t223638, NM(3351), SITE(140008), t223639, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_93654, NM(207), SITE(140009)), NM(576), SITE(140010)), Value(0.4), 1))) {
(void)({ const Value t223640[] = {K2_93654, get(i_93655, NM(103), SITE(140011)), get(i_93655, NM(493), SITE(140012)), Value(6.0), s2_93659, Value(70.0), made(SHAPE(2214), {Value(1.0)})}; call(G.crowd3_4014, undefined, t223640, uint32_t(7)); });
}
return undefined;
}
// granny 126252
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94440 = c[0]; Value q2_94441 = c[1]; Value T6_94442 = c[2]; 
(void)({ const Value t225809[] = {K2_94440, get(q2_94441, NM(103), SITE(141137)), get(q2_94441, NM(493), SITE(141138)), get(q2_94441, NM(495), SITE(141139)), Value(30.0), Value(0.5), Value(object()), Value(function(w15766, "", 3, {K2_94440, q2_94441, T6_94442}, 2))}; call(G.goes_4016, undefined, t225809, uint32_t(8)); });
return undefined;
}
// function 128652
Value w15982(const Call& c) { (void)c;   const Value draw__95577 = c.fn->held_()[0]; const Value K2_95608 = c.fn->held_()[1];   
return ({ const Value t228689[] = {K2_95608}; call(draw__95577, undefined, t228689, uint32_t(1)); });
}
// warm12 129544
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95824 = c[0]; 
double k_95825 = (1.0 - num(({ const Value t229043[] = {Value(({ Value t229048 = ({ const Value t229044 = global(NM(14), SITE(143138)); ({ Arr* t229045 = array(1); spread(t229045, c2_95824); const Value t229045r = invoke(t229044, NM(130), SITE(143139), t229045->a, uint32_t(t229045->n)); keep(t229045); t229045r; }); }); (num(t229048) - num(({ const Value t229046 = global(NM(14), SITE(143140)); ({ Arr* t229047 = array(1); spread(t229047, c2_95824); const Value t229047r = invoke(t229046, NM(134), SITE(143141), t229047->a, uint32_t(t229047->n)); keep(t229047); t229047r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t229043, uint32_t(3)); }))); double l_95826 = (num(({ Value t229050 = ({ Value t229049 = element(c2_95824, 0.0); add(t229049, element(c2_95824, 1.0)); }); add(t229050, element(c2_95824, 2.0)); })) / 3.0);
return ((k_95825 > 0.0) ? listed({({ const Value t229051[] = {element(c2_95824, 0.0), Value((l_95826 * 1.035)), Value(k_95825)}; call(G.mix3_265, undefined, t229051, uint32_t(3)); }), ({ const Value t229052[] = {element(c2_95824, 1.0), Value((l_95826 * 1.005)), Value(k_95825)}; call(G.mix3_265, undefined, t229052, uint32_t(3)); }), ({ const Value t229053[] = {element(c2_95824, 2.0), Value((l_95826 * 0.915)), Value(k_95825)}; call(G.mix3_265, undefined, t229053, uint32_t(3)); })}) : c2_95824);
}
// wet7 131499
bool f16168(Value z_96493, double a2_96486, Value b_96487, Value c2_96484) { 
{ double X_96494 = a2_96486;
for (; less(Value(X_96494), b_96487, 2); (void)(X_96494 = (X_96494 + 150.0))) {
{
Value p_96495 = ({ Obj* t230014 = object(2); t230014->put(NM(103), Value(X_96494)); copyInto(t230014, ({ const Value t230015 = get(c2_96484, NM(174), SITE(143672)); ({ const Value t230016[] = {Value(X_96494), Value(object())}; invoke(t230015, NM(1188), SITE(143673), t230016, uint32_t(2)); }); })); Value{t230014}; }); Value h4_96496 = ({ const Value t230017 = c2_96484; ({ const Value t230018[] = {Value(X_96494), z_96493}; invoke(t230017, NM(12), SITE(143674), t230018, uint32_t(2)); }); });
(void)({ p_96495; undefined; });
if (!equal(({ const Value t230019 = c2_96484; ({ const Value t230020[] = {Value(X_96494), z_96493, h4_96496}; invoke(t230019, NM(1592), SITE(143675), t230020, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// constructor 132645
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96833 = c[0]; Value s2_96834 = c[1]; Value site_96835 = c[2]; 
(void)({ const Value t230408 = n3_96833; set(self, NM(126), t230408, SITE(143941)); t230408; });
(void)({ const Value t230409 = s2_96834; set(self, NM(103), t230409, SITE(143942)); t230409; });
(void)({ const Value t230410 = site_96835; set(self, NM(1902), t230410, SITE(143943)); t230410; });
(void)({ const double t230411 = ((num(n3_96833) * G.G13_4377) + 4.0); set(self, NM(477), Value(t230411), SITE(143944)); t230411; });
(void)({ const Value t230412 = Value(array()); set(self, NM(116), t230412, SITE(143945)); t230412; });
(void)({ const Value t230413 = Value(array()); set(self, NM(505), t230413, SITE(143946)); t230413; });
(void)({ const Value t230414 = Value(array()); set(self, NM(197), t230414, SITE(143947)); t230414; });
(void)({ const Value t230415 = Value(array()); set(self, NM(1919), t230415, SITE(143948)); t230415; });
(void)({ const double t230416 = 0.0; set(self, NM(495), Value(t230416), SITE(143949)); t230416; });
(void)({ const Value t230417 = listed({add(get(self, NM(477), SITE(143950)), Value(12.0)), Value(0.0)}); set(self, NM(127), t230417, SITE(143951)); t230417; });
return self;
}
// conc 133374
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97415 = c[0]; Value a2_97416 = c[1]; Value b_97417 = c[2]; 
{ Value X_97418 = a2_97416;
for (; ({ Value t231542 = X_97418; less(t231542, Value((num(b_97417) - 0.1)), 0); }); (void)(X_97418 = add(X_97418, Value(10.0)))) {
{
double i_97419 = Jround((num(X_97418) / 10.0)); Value p_97420 = ((less(X_97418, Value(140.0), 0) || (std::fabs(({ Value t231543 = X_97418; (num(t231543) - num(get(K2_97415, NM(586), SITE(144485)))); })) < 90.0)) ? Value(double(i32(i_97419) & i32(1.0))) : Value((Jmod(i_97419, 5.0) == 0.0))); Value c2_97421 = (truthy(p_97420) ? ({ const Value t231544[] = {({ Value t231546 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t231546, double(i32((num(({ const Value t231545[] = {Value(77.0), Value(i_97419), add(get(K2_97415, NM(103), SITE(144486)), Value(2.0))}; call(G.hash_268, undefined, t231545, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4378, undefined, t231544, uint32_t(2)); }) : ({ const Value t231547[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4378, undefined, t231547, uint32_t(2)); }));
(void)({ const Value t231548 = K2_97415; ({ const Value t231549[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t231550[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4378, undefined, t231550, uint32_t(2)); })}; invoke(t231548, NM(621), SITE(144487), t231549, uint32_t(6)); }); });
(void)({ const Value t231551 = K2_97415; ({ const Value t231552[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97421}; invoke(t231551, NM(621), SITE(144488), t231552, uint32_t(6)); }); });
(void)({ const Value t231553 = K2_97415; ({ const Value t231554[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t231555[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4378, undefined, t231555, uint32_t(2)); })}; invoke(t231553, NM(700), SITE(144489), t231554, uint32_t(7)); }); });
(void)({ const Value t231556 = K2_97415; ({ const Value t231557[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t231558[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4378, undefined, t231558, uint32_t(2)); })}; invoke(t231556, NM(621), SITE(144490), t231557, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 133685
Value w16342(const Call& c) { (void)c;     Value X_97671 = c[0]; 
return (less(X_97671, Value(100.0), 0) ? TX(13860) : TX(2598));
}
// function 136111
Value w16530(const Call& c) { (void)c;     Value f3_98519 = c[0]; 
return add(get(f3_98519, NM(1788), SITE(146058)), Value(1.36));
}
// function 136265
Value w16554(const Call& c) { (void)c;   const Value hits2_98724 = c.fn->held_()[0];  Value what_98725 = c[0]; Value e_98726 = c[1]; 
if ((!equal(what_98725, TX(2296)) && !equal(what_98725, TX(625)))) {
(void)({ const Value t234539 = hits2_98724; ({ const Value t234540[] = {listed({what_98725, e_98726})}; invoke(t234539, NM(2), SITE(146171), t234540, uint32_t(1)); }); });
}
return undefined;
}
// function 136373
Value w16575(const Call& c) { (void)c;     Value i_98874 = c[0]; 
return Value((equal(get(i_98874, NM(83), SITE(146286)), TX(54)) || (equal(get(i_98874, NM(83), SITE(146287)), TX(55)) && ({ Value t234781 = get(i_98874, NM(492), SITE(146288)); !equal(t234781, ({ 0.0; undefined; })); }))));
}
// v 136984
double f16718(Value h4_99542, Value d_99520, Value NH2_99511) { 
return (num(({ Value t235690 = get(d_99520, NM(8), SITE(147081)); add(t235690, Value(({ double t235689 = (num(element(get(d_99520, NM(476), SITE(147082)), 3.0)) - num(h4_99542)); (t235689 * num(get(d_99520, NM(806), SITE(147083)))); }))); })) / num(NH2_99511));
}
// F6 137030
Value f16729(Value s2_99597, Value sc_99584, Value out10_99585) { 
return ({ const Value t235765 = sc_99584; ({ const Value t235766[] = {s2_99597, out10_99585}; invoke(t235765, NM(178), SITE(147150), t235766, uint32_t(2)); }); });
}
// clamp13 138790
Value w16823(const Call& c) { (void)c;     Value x_99873 = c[0]; Value t236167 = c[1]; if (t236167.undef()) t236167 = Value(0.0); Value a2_99874 = t236167; Value t236168 = c[2]; if (t236168.undef()) t236168 = Value(1.0); Value b_99875 = t236168; 
return (less(x_99873, a2_99874, 0) ? a2_99874 : (less(x_99873, b_99875, 1) ? b_99875 : x_99873));
}
// bankAt 141298
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100483 = c[0]; Value side8_100484 = c[1]; Value o_100485 = c[2]; Value X_100486 = c[3]; 
Value C7_100487 = get(self, NM(1726), SITE(148545));
(void)({ const Value t237634 = null; set(C7_100487, NM(60), t237634, SITE(148546)); t237634; });
Value h4_100488 = ({ const Value t237635 = self; ({ const Value t237636[] = {p_100483, side8_100484, o_100485, X_100486}; invoke(t237635, NM(1264), SITE(148547), t237636, uint32_t(4)); }); }); Value A3_100489 = get(C7_100487, NM(60), SITE(148548)); Value B14_100490 = get(C7_100487, NM(129), SITE(148549)); Value j_100491 = get(C7_100487, NM(632), SITE(148550)); Value v_100492 = get(C7_100487, NM(296), SITE(148551)); Value u_100493 = get(C7_100487, NM(125), SITE(148552));
if (truthy(({ const bool t237637 = (!truthy(A3_100489) || !truthy(B14_100490)); t237637 ? Value(t237637) : get(self, NM(606), SITE(148553)); }))) {
return h4_100488;
}
Value wets_100494 = listed({({ const Value t237638 = self; ({ const Value t237639[] = {A3_100489, side8_100484, j_100491}; invoke(t237638, NM(3480), SITE(148554), t237639, uint32_t(3)); }); }), ({ const Value t237640 = self; ({ const Value t237641[] = {A3_100489, side8_100484, add(j_100491, Value(1.0))}; invoke(t237640, NM(3480), SITE(148555), t237641, uint32_t(3)); }); }), ({ const Value t237642 = self; ({ const Value t237643[] = {B14_100490, side8_100484, j_100491}; invoke(t237642, NM(3480), SITE(148556), t237643, uint32_t(3)); }); }), ({ const Value t237644 = self; ({ const Value t237645[] = {B14_100490, side8_100484, add(j_100491, Value(1.0))}; invoke(t237644, NM(3480), SITE(148557), t237645, uint32_t(3)); }); })});
if (truthy(({ const Value t237646 = wets_100494; ({ const Value t237647[] = {Value(function(w16960, "", 1, {}, 2))}; invoke(t237646, NM(597), SITE(148558), t237647, uint32_t(1)); }); }))) {
return h4_100488;
}
double n3_100495 = (less(side8_100484, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100496 = Value(function(w16961, "line10", 3, {Value(n3_100495), j_100491, v_100492, side8_100484, self}, 2));
Value a2_100497 = ({ const Value t237648[] = {A3_100489, element(wets_100494, 0.0), element(wets_100494, 1.0)}; call(line10_100496, undefined, t237648, uint32_t(3)); }); Value b_100498 = ({ const Value t237649[] = {B14_100490, element(wets_100494, 2.0), element(wets_100494, 3.0)}; call(line10_100496, undefined, t237649, uint32_t(3)); });
return ((equal(a2_100497, null) || equal(b_100498, null)) ? null : ({ const Value t237650[] = {a2_100497, b_100498, u_100493}; call(G.mix3_265, undefined, t237650, uint32_t(3)); }));
}
// function 141517
Value w16988(const Call& c) { (void)c;     Value i_100752 = c[0]; 
return Value(equal(get(i_100752, NM(83), SITE(149243)), TX(61)));
}
// function 142154
Value w17118(const Call& c) { (void)c;   const Value s2_101299 = c.fn->held_()[0]; const Value f3_101301 = c.fn->held_()[1];  Value o_101304 = c[0]; 
return Value(((equal(get(o_101304, NM(83), SITE(150042)), TX(61)) && less(get(o_101304, NM(103), SITE(150043)), Value((Jmax(num(s2_101299), num(f3_101301)) + 6.0)), 0)) && less(get(o_101304, NM(101), SITE(150044)), Value((Jmin(num(s2_101299), num(f3_101301)) - 6.0)), 1)));
}
// function 142342
Value w17151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101524 = c.fn->held_()[0]; const Value S110_101525 = c.fn->held_()[1]; const Value side8_101532 = c.fn->held_()[2]; const Value sd_101530 = c.fn->held_()[3]; const Value tun_101526 = c.fn->held_()[4]; const Value out10_101523 = c.fn->held_()[5]; const bool jp_101531 = truthy(c.fn->held_()[6]); const Value w_101528 = c.fn->held_()[7]; const Value st6_101529 = c.fn->held_()[8]; const Value all6_101527 = c.fn->held_()[9];  Value z0_101533 = c[0]; Value e_101534 = c[1]; 
double G22_101535 = (9.0 + (num(e_101534) * 1.5));
{ double i_101536 = std::ceil((num(S03_101524) / G22_101535));
for (; less(Value((i_101536 * G22_101535)), S110_101525, 0); (i_101536 = (i_101536 + 1.0))) {
{
Value j_101537 = ({ Value t239667 = add(Value((i_101536 * 9.0)), e_101534); add(t239667, Value((less(side8_101532, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101538 = ({ double t239670 = (num(S110_101525) - 0.01); Jmin(t239670, (({ double t239669 = i_101536; (t239669 + (0.8 * num(({ const Value t239668[] = {sd_101530, Value(86.0), j_101537}; call(G.hash_268, undefined, t239668, uint32_t(3)); })))); }) * G22_101535)); });
if (truthy(({ const Value t239674 = ({ const Value t239671 = tun_101526; ({ const Value t239672[] = {Value(function(w17152, "", 1, {Value(X_101538)}, 2))}; invoke(t239671, NM(73), SITE(150313), t239672, uint32_t(1)); }); }); truthy(t239674) ? t239674 : Value(less(({ const Value t239673 = get(out10_101523, NM(1806), SITE(150314)); truthy(t239673) ? t239673 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101539 = (num(z0_101533) * (1.0 + (0.12 * num(({ const Value t239675[] = {sd_101530, Value(87.0), j_101537}; call(G.hash_268, undefined, t239675, uint32_t(3)); }))))); Value p_101540 = ({ const Value t239676 = self; ({ const Value t239677[] = {Value(X_101538), out10_101523}; invoke(t239676, NM(178), SITE(150315), t239677, uint32_t(2)); }); }); double lat2_101541 = (less(side8_101532, Value(0.0), 0) ? (30.0 - z_101539) : (num(add(get(p_101540, NM(1785), SITE(150316)), Value(z_101539))) - 47.5)); Value h4_101542 = ({ const Value t239678 = self; ({ const Value t239679[] = {p_101540, side8_101532, Value(std::fabs(lat2_101541)), Value(X_101538)}; invoke(t239678, NM(1809), SITE(150317), t239679, uint32_t(4)); }); });
if (((((equal(h4_101542, null) || ((jp_101531 ? f4034(self, Value(X_101538), Value(z_101539), h4_101542, side8_101532) : ({ Value t239684 = ({ const Value t239680 = self; ({ const Value t239681[] = {Value(X_101538), Value(z_101539), h4_101542, side8_101532}; invoke(t239680, NM(1109), SITE(150318), t239681, uint32_t(4)); }); }); (num(t239684) * num((less(side8_101532, Value(0.0), 0) ? ({ const Value t239682 = get(self, NM(104), SITE(150319)); ({ const Value t239683[] = {Value(X_101538), Value(z_101539)}; invoke(t239682, NM(137), SITE(150320), t239683, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101531 && less(({ const Value t239685 = get(self, NM(104), SITE(150321)); ({ const Value t239686[] = {Value(X_101538), Value(z_101539), side8_101532}; invoke(t239685, NM(599), SITE(150322), t239686, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101539 < 132.0) && less(f833(w_101528, Value(X_101538), side8_101532), Value((z_101539 - 50.0)), 0))) || (less(side8_101532, Value(0.0), 0) && !equal(({ const Value t239687 = self; ({ const Value t239688[] = {Value(X_101538), Value(z_101539), h4_101542}; invoke(t239687, NM(1592), SITE(150323), t239688, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101543 = ({ const Value t239689[] = {Value(z_101539)}; call(G.rowOf2_4165, undefined, t239689, uint32_t(1)); }); double x__101544 = (X_101538 + (less(side8_101532, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101545 = less(({ Value t239694 = ({ Value t239692 = ({ const Value t239690[] = {sd_101530, add(Value(3585.0), n3_101543), Value((x__101544 / 130.0))}; call(G.noise_269, undefined, t239690, uint32_t(3)); }); add(t239692, Value((0.3 * num(({ const Value t239691[] = {sd_101530, add(Value(3586.0), n3_101543), Value((x__101544 / 40.0))}; call(G.noise_269, undefined, t239691, uint32_t(3)); }))))); }); add(t239694, Value((0.4 * (num(({ const Value t239693[] = {sd_101530, Value(88.0), j_101537}; call(G.hash_268, undefined, t239693, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101546 = ({ const Value t239695[] = {sd_101530, Value(89.0), j_101537}; call(G.hash_268, undefined, t239695, uint32_t(3)); }); Value wild3_101547 = (jp_101531 ? null : ({ const Value t239696 = self; ({ const Value t239697[] = {Value(X_101538), Value(z_101539), h4_101542, k_101546, ({ const Value t239698[] = {sd_101530, Value(88.0), j_101537}; call(G.hash_268, undefined, t239698, uint32_t(3)); })}; invoke(t239696, NM(226), SITE(150324), t239697, uint32_t(5)); }); }));
if ((!jp_101531 && !truthy(wild3_101547))) {
continue;
}
Value q2_101548 = ({ const Value t239699 = st6_101529; ({ const Value t239700[] = {(truthy(wild3_101547) ? element(wild3_101547, 0.0) : (leafy_101545 ? (less(k_101546, Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387))), Value(std::floor((num(k_101546) * 4.0))), Value(double(i32(i_101536) & i32(1.0))), ({ Value t239702 = (less(get(self, NM(613), SITE(150325)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239702, ({ const Value t239701 = get(st6_101529, NM(1460), SITE(150326)); truthy(t239701) ? t239701 : TX(2); })); })}; invoke(t239699, NM(574), SITE(150327), t239700, uint32_t(4)); }); }); double T6_101549 = ({ Value t239704 = (truthy(wild3_101547) ? ({ const Value t239703[] = {element(wild3_101547, 1.0), element(wild3_101547, 2.0), Value((0.3 + (0.7 * num(k_101546))))}; call(G.mix3_265, undefined, t239703, uint32_t(3)); }) : Value((leafy_101545 ? (11.0 + (6.0 * num(k_101546))) : (17.0 + (9.0 * num(k_101546)))))); (num(t239704) * (1.0 + (0.05 * num(e_101534)))); }); double half6_101550 = ((T6_101549 * 0.5) / num(get(q2_101548, NM(111), SITE(150328)))); Value lb_101551 = ({ const Value t239705[] = {p_101540, Value(lat2_101541)}; call(G.lay3_4147, undefined, t239705, uint32_t(2)); }); Value x_101552 = ({ Value t239706 = get(p_101540, NM(7), SITE(150329)); add(t239706, element(lb_101551, 0.0)); }); Value zq_101553 = ({ Value t239707 = get(p_101540, NM(493), SITE(150330)); add(t239707, element(lb_101551, 1.0)); }); double y02_101554 = (({ double t239708 = (num(h4_101542) - num(get(out10_101523, NM(8), SITE(150331)))); (t239708 - ((T6_101549 * 0.06) / num(get(q2_101548, NM(111), SITE(150332))))); }) - 0.3); double y12_101555 = (y02_101554 + (T6_101549 / num(get(q2_101548, NM(111), SITE(150333))))); Value a2_101556 = listed({Value((num(x_101552) - (num(get(p_101540, NM(186), SITE(150334))) * half6_101550))), Value(y02_101554), Value((num(zq_101553) - (num(get(p_101540, NM(126), SITE(150335))) * half6_101550)))}); Value b_101557 = listed({add(x_101552, Value((num(get(p_101540, NM(186), SITE(150336))) * half6_101550))), Value(y02_101554), add(zq_101553, Value((num(get(p_101540, NM(126), SITE(150337))) * half6_101550)))}); Value u0_101558 = add(get(q2_101548, NM(125), SITE(150338)), Value(0.001)); Value u1_101559 = add(get(q2_101548, NM(125), SITE(150339)), Value(0.124)); Value v0_101560 = add(get(q2_101548, NM(296), SITE(150340)), Value(0.124)); Value v1_101561 = add(get(q2_101548, NM(296), SITE(150341)), Value(0.001));
(void)({ const Value t239710 = add(({ const Value t239709 = get(out10_101523, NM(1806), SITE(150342)); truthy(t239709) ? t239709 : Value(0.0); }), Value(1.0)); set(out10_101523, NM(1806), t239710, SITE(150343)); t239710; });
(void)({ const Value t239711 = all6_101527; ({ const Value t239712[] = {listed({Value(X_101538), ({ Arr* t239713 = array(24); spread(t239713, a2_101556); t239713->push(u0_101558); t239713->push(v0_101560); spread(t239713, b_101557); t239713->push(u1_101559); t239713->push(v0_101560); t239713->push(element(b_101557, 0.0)); t239713->push(Value(y12_101555)); t239713->push(element(b_101557, 2.0)); t239713->push(u1_101559); t239713->push(v1_101561); spread(t239713, a2_101556); t239713->push(u0_101558); t239713->push(v0_101560); t239713->push(element(b_101557, 0.0)); t239713->push(Value(y12_101555)); t239713->push(element(b_101557, 2.0)); t239713->push(u1_101559); t239713->push(v1_101561); t239713->push(element(a2_101556, 0.0)); t239713->push(Value(y12_101555)); t239713->push(element(a2_101556, 2.0)); t239713->push(u0_101558); t239713->push(v1_101561); Value{t239713}; })})}; invoke(t239711, NM(2), SITE(150344), t239712, uint32_t(1)); }); });
}
} }
return undefined;
}
// relight 142520
Value w17174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4917(self);
for (Walk t240037(({ const Value t240038 = get(self, NM(450), SITE(150651)); invoke(t240038, NM(1411), SITE(150652), nullptr, uint32_t(0)); })); t240037.next();) { Value q2_101709 = t240037.now();
for (Walk t240039(get(q2_101709, NM(663), SITE(150653))); t240039.next();) { Value i_101710 = t240039.now();
if (truthy(get(i_101710, NM(1072), SITE(150654)))) {
(void)({ const Value t240043 = ({ const bool t240042 = !equal(get(i_101710, NM(83), SITE(150655)), TX(132)); t240042 ? Value(t240042) : ({ const Value t240040 = get(self, NM(606), SITE(150656)); ({ const Value t240041[] = {i_101710}; invoke(t240040, NM(2569), SITE(150657), t240041, uint32_t(1)); }); }); }); set(i_101710, NM(456), t240043, SITE(150658)); t240043; });
}
}
}
for (Walk t240044(({ const Value t240045 = get(self, NM(721), SITE(150659)); invoke(t240045, NM(1411), SITE(150660), nullptr, uint32_t(0)); })); t240044.next();) { Value q2_101711 = t240044.now();
if (truthy(get(q2_101711, NM(1072), SITE(150661)))) {
(void)({ const bool t240046 = true; set(q2_101711, NM(456), Value(t240046), SITE(150662)); t240046; });
}
}
return undefined;
}
// function 142526
Value w17176(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101712 = c.fn->held_()[0];  Value x_101727 = c[0]; 
return Value(({ Value t240449 = ({ const Value t240445 = get(self, NM(3390), SITE(151210)); ({ const Value t240446[] = {add(get(i_101712, NM(1937), SITE(151211)), x_101727), get(i_101712, NM(493), SITE(151212))}; invoke(t240445, NM(81), SITE(151213), t240446, uint32_t(2)); }); }); (num(t240449) - num(({ const Value t240447 = get(self, NM(3390), SITE(151214)); ({ const Value t240448[] = {get(i_101712, NM(1937), SITE(151215)), get(i_101712, NM(493), SITE(151216))}; invoke(t240447, NM(81), SITE(151217), t240448, uint32_t(2)); }); }))); }));
}
// function 142629
Value w17193(const Call& c) { (void)c;   const Value w_101720 = c.fn->held_()[0]; const Value X2_101767 = c.fn->held_()[1]; const Value H8_101770 = c.fn->held_()[2];  Value x_101775 = c[0]; 
return Value((num(({ const Value t240493 = w_101720; ({ const Value t240494[] = {add(X2_101767, x_101775)}; invoke(t240493, NM(42), SITE(151271), t240494, uint32_t(1)); }); })) - num(H8_101770)));
}
// function 143711
Value w17306(const Call& c) { (void)c;     Value n3_102535 = c[0]; 
return Value(Jround((num(n3_102535) * 0.92)));
}
// q2 145247
Value f17391(double x_102881, Value e_102882, double k_102883, Value N8_102850) { 
return listed({Value(x_102881), ({ Value t242588 = element(e_102882, 1.0); add(t242588, Value(((num(element(N8_102850, 1.0)) * k_102883) * (-1.0)))); }), Value(({ Value t242589 = element(e_102882, 0.0); (num(t242589) - (num(element(N8_102850, 2.0)) * k_102883)); }))});
}
// function 146647
Value w17545(const Call& c) { (void)c;   const Value eye5_103587 = c.fn->held_()[0];  Value v_103589 = c[0]; Value i_103590 = c[1]; 
return Value((num(v_103589) - num(element(eye5_103587, i_103590))));
}
// sure 148792
Value w17688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104456 = c[0]; Value f3_104457 = c[1]; 
{ try {
return call(f3_104457, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t246652) { (void)t246652; Value e_104458 = t246652.v;
Value T6_104459 = ({ const Value t246654 = _Ahead_104331->v; Value t246653 = get(t246654, NM(2236), SITE(156757)); if (!truthy(t246653)) { t246653 = construct(global(NM(679), SITE(156759)), nullptr, uint32_t(0)); set(t246654, NM(2236), t246653, SITE(156758)); } t246653; }); Value k_104460 = ({ Value t246655 = add(name_104456, TX(2953)); add(t246655, get(e_104458, NM(2817), SITE(156760))); }); Value n3_104461 = ({ const Value t246658 = ({ const Value t246656 = T6_104459; ({ const Value t246657[] = {k_104460}; invoke(t246656, NM(75), SITE(156761), t246657, uint32_t(1)); }); }); truthy(t246658) ? t246658 : Value(0.0); });
(void)({ const Value t246659 = T6_104459; ({ const Value t246660[] = {k_104460, add(n3_104461, Value(1.0))}; invoke(t246659, NM(76), SITE(156762), t246660, uint32_t(2)); }); });
if (!truthy(n3_104461)) {
(void)({ const Value t246661 = global(NM(2498), SITE(156763)); ({ const Value t246662[] = {TX(2903), k_104460, ({ const Value t246668 = ({ const Value t246666 = ({ const Value t246664 = ({ const Value t246663 = get(e_104458, NM(1612), SITE(156764)); truthy(t246663) ? t246663 : TX(2); }); ({ const Value t246665[] = {TX(2063)}; invoke(t246664, NM(20), SITE(156765), t246665, uint32_t(1)); }); }); ({ const Value t246667[] = {Value(1.0), Value(4.0)}; invoke(t246666, NM(74), SITE(156766), t246667, uint32_t(2)); }); }); ({ const Value t246669[] = {TX(67)}; invoke(t246668, NM(17), SITE(156767), t246669, uint32_t(1)); }); })}; invoke(t246661, NM(32), SITE(156768), t246662, uint32_t(3)); }); });
}
return null;
} }
}
// crystals 150606
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105607 = c[0]; 
Value q2_105608 = construct(global(NM(274), SITE(159644)), nullptr, uint32_t(0)); Value S44_105609 = get(p_105607, NM(192), SITE(159645));
Box* seed2_105610 = box(Value(7.0));
double mx_105612 = ({ Value t249808 = ({ const Value t249806 = S44_105609; ({ const Value t249807[] = {Value(function(w17858, "", 2, {}, 2)), Value(0.0)}; invoke(t249806, NM(132), SITE(159646), t249807, uint32_t(2)); }); }); (num(t249808) / num(lengthOf(S44_105609, SITE(159647)))); }); double my_105613 = 14.0;
{ double i_105616 = 0.0;
for (; ({ double t249810 = i_105616; less(Value(t249810), lengthOf(S44_105609, SITE(159648)), 0); }); (i_105616 = (i_105616 + 1.0))) {
{
const Value t249811 = listOf(element(S44_105609, i_105616)); Value x02_105617 = element(t249811, 0.0); Value y02_105618 = element(t249811, 1.0); const Value t249813 = listOf(element(S44_105609, ({ double t249812 = (i_105616 + 1.0); Jmod(t249812, num(lengthOf(S44_105609, SITE(159649)))); }))); Value x12_105619 = element(t249813, 0.0); Value y12_105620 = element(t249813, 1.0); double n3_105621 = Jmax(1.0, Jround((({ double t249814 = (num(x12_105619) - num(x02_105617)); Jhypot(t249814, (num(y12_105620) - num(y02_105618))); }) / 0.55)));
{ double j_105622 = 0.0;
for (; (j_105622 < n3_105621); (j_105622 = (j_105622 + 1.0))) {
{
double t_105623 = (({ double t249816 = j_105622; (t249816 + f17857(seed2_105610)); }) / n3_105621); Value x_105624 = add(x02_105617, Value(((num(x12_105619) - num(x02_105617)) * t_105623))); Value y_105625 = add(y02_105618, Value(((num(y12_105620) - num(y02_105618)) * t_105623))); double a2_105626 = ({ double t249818 = ({ double t249817 = (my_105613 - num(y_105625)); std::atan2(t249817, (mx_105612 - num(x_105624))); }); (t249818 + ((f17857(seed2_105610) - 0.5) * 1.5)); }); double l_105627 = (1.5 + ({ double t249820 = ({ double t249819 = (7.0 * f17857(seed2_105610)); (t249819 * f17857(seed2_105610)); }); (t249820 * f17857(seed2_105610)); })); double ca_105628 = std::cos(a2_105626); double sa_105629 = std::sin(a2_105626);
(void)({ const Value t249821 = q2_105608; ({ const Value t249822[] = {x_105624, y_105625}; invoke(t249821, NM(326), SITE(159650), t249822, uint32_t(2)); }); });
(void)({ const Value t249823 = q2_105608; ({ const Value t249824[] = {add(x_105624, Value((ca_105628 * l_105627))), add(y_105625, Value((sa_105629 * l_105627)))}; invoke(t249823, NM(276), SITE(159651), t249824, uint32_t(2)); }); });
{ double k_105630 = 1.0;
for (; (k_105630 < 5.0); (k_105630 = (k_105630 + 1.0))) {
{
double d_105631 = ((l_105627 * k_105630) / 5.0); double b_105632 = ((l_105627 - d_105631) * 0.42); double e_105633 = (truthy(Jmod(k_105630, 2.0)) ? 1.0 : (-1.0)); Value px3_105634 = add(x_105624, Value((ca_105628 * d_105631))); Value py2_105635 = add(y_105625, Value((sa_105629 * d_105631)));
(void)({ const Value t249826 = q2_105608; ({ const Value t249827[] = {px3_105634, py2_105635}; invoke(t249826, NM(326), SITE(159652), t249827, uint32_t(2)); }); });
(void)({ const Value t249828 = q2_105608; ({ const Value t249829[] = {add(px3_105634, Value((std::cos((a2_105626 + e_105633)) * b_105632))), add(py2_105635, Value((std::sin((a2_105626 + e_105633)) * b_105632)))}; invoke(t249828, NM(276), SITE(159653), t249829, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_105608;
}
// busy 152097
Value w17965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(160407)), SITE(160408)), Value(0.0), 1) || !!truthy(get(self, NM(2255), SITE(160409)))) || (!!truthy(get(self, NM(2195), SITE(160410))) && less(get(get(self, NM(2195), SITE(160411)), NM(174), SITE(160412)), Value(3.0), 0))));
}
// cheer 153472
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_106804 = get(self, NM(404), SITE(162429));
return (truthy(f3_106804) ? made(SHAPE(2476), {Value(({ Value t253228 = ({ const Value t253226[] = {Value((num(get(f3_106804, NM(174), SITE(162430))) * 3.0))}; call(G.ease10_5017, undefined, t253226, uint32_t(1)); }); (num(t253228) * (1.0 - num(({ const Value t253227[] = {Value(((num(get(f3_106804, NM(174), SITE(162431))) * 3.0) - 11.0))}; call(G.ease10_5017, undefined, t253227, uint32_t(1)); })))); })), Value((equal(get(f3_106804, NM(83), SITE(162433)), TX(1413)) ? std::sin((({ Value t253229 = get(f3_106804, NM(174), SITE(162432)); (num(t253229) * G.TAU63_5010); }) * 1.6)) : 0.0)), Value((equal(get(f3_106804, NM(83), SITE(162435)), TX(14033)) ? (std::sin((({ Value t253230 = get(f3_106804, NM(174), SITE(162434)); (num(t253230) * G.TAU63_5010); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_106804, NM(83), SITE(162436)), TX(14033)))}) : null);
}
// function 155933
Value w18269(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_107983 = c.fn->held_()[1]; Box* x02_107968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107969 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_107975 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107970 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_107973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_107972 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107977 = c.fn->held_()[9]; Box* W9_107974 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_107976 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108002 = c[0]; 
if (truthy(({ const Value t256801 = ({ const bool t256798 = !equal(id_107967->v, null); t256798 ? Value(t256798) : get(e_108002, NM(2678), SITE(165866)); }); truthy(t256801) ? t256801 : Value(!truthy(({ const Value t256799 = get(e_108002, NM(3870), SITE(165867)); ({ const Value t256800[] = {TX(14147)}; invoke(t256799, NM(2603), SITE(165868), t256800, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18266(land2_107976);
(void)(id_107967->v = get(e_108002, NM(2564), SITE(165869)));
(void)(x02_107968->v = get(e_108002, NM(2559), SITE(165870)));
(void)(y02_107969->v = get(e_108002, NM(2560), SITE(165871)));
(void)(dx_107970->v = (vx_107971->v = (way4_107975->v = Value(0.0))));
(void)(on14_107973->v = Value(false));
(void)(last4_107972->v = get(e_108002, NM(2673), SITE(165872)));
(void)(W9_107974->v = ({ const Value t256802 = get(call(at19_107977, undefined, nullptr, uint32_t(0)), NM(3841), SITE(165873)); truthy(t256802) ? t256802 : Value(1.0); }));
return undefined;
}
// give 157058
Value w18369(const Call& c) { Globals& G = *now_; (void)c;     Value x_108318 = c[0]; 
return (less(x_108318, Value(G.LINEAR_5235), 0) ? x_108318 : Value(({ double t257836 = G.LINEAR_5235; (t257836 + ({ double t257835 = (1.0 - G.LINEAR_5235); (t257835 * (1.0 - std::exp(({ double t257834 = (-(num(x_108318) - G.LINEAR_5235)); (t257834 / (1.0 - G.LINEAR_5235)); })))); })); })));
}
// gap 157774
Value w18421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108656 = c[0]; Value y_108657 = c[1]; Value t_108658 = c[2]; Value d_108659 = c[3]; Value u_108660 = c[4]; 
Value air_108661 = get(get(self, NM(846), SITE(167696)), NM(756), SITE(167697));
{ double i_108662 = 0.0;
for (; ({ double t258716 = i_108662; less(Value(t258716), get(H7_108656, NM(126), SITE(167698)), 0); }); (i_108662 = (i_108662 + 1.0))) {
{
Value b_108663 = ({ Value t258717 = get(H7_108656, NM(292), SITE(167699)); element(t258717, i_108662); });
if (equal(b_108663, self)) {
continue;
}
Value by3_108664 = (truthy(({ const Value t258720 = get(b_108663, NM(3911), SITE(167703)); !truthy(t258720) ? t258720 : Value(!truthy(({ const Value t258719 = get(b_108663, NM(1062), SITE(167704)); truthy(t258719) ? t258719 : get(b_108663, NM(1606), SITE(167705)); }))); })) ? get(b_108663, NM(792), SITE(167700)) : ({ const Value t258718 = get(b_108663, NM(428), SITE(167701)); !t258718.none() ? t258718 : get(b_108663, NM(8), SITE(167702)); }));
if (({ double t258722 = std::fabs((num(by3_108664) - num(y_108657))); (t258722 > ((num(({ Value t258721 = get(b_108663, NM(4), SITE(167706)); add(t258721, get(self, NM(4), SITE(167707))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108665 = ({ const Value t258723[] = {b_108663, u_108660}; call(G.paceOf_5273, undefined, t258723, uint32_t(2)); }); double e_108666 = (({ double t258725 = ({ Value t258724 = get(b_108663, NM(103), SITE(167708)); (num(t258724) - num(get(self, NM(103), SITE(167709)))); }); (t258725 + (num(w_108665) * num(t_108658))); }) - num(d_108659)); double L5_108667 = (num(({ Value t258726 = get(b_108663, NM(85), SITE(167710)); add(t258726, get(self, NM(85), SITE(167711))); })) / 2.0);
if (((e_108666 > ((-L5_108667) - num(air_108661))) && less(Value(e_108666), ({ Value t258727 = add(Value(L5_108667), air_108661); add(t258727, Value((Jmax(0.0, (num(u_108660) - num(w_108665))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// them 157948
Value w18440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108739 = c[0]; Value slot_108740 = c[1]; 
Value i_108741 = get(n3_108739, NM(2027), SITE(167856)); Value k_108742 = ({ const Value t258886[] = {i_108741}; call(G.bodyOf_127, undefined, t258886, uint32_t(1)); }); double no_108743 = (truthy(get(n3_108739, NM(3936), SITE(167857))) ? 1.0 : 0.0);
return made(SHAPE(2542), {Value(no_108743), get(n3_108739, NM(2029), SITE(167858)), ({ const Value t258887 = get(self, NM(60), SITE(167859)); ({ const Value t258888[] = {i_108741}; invoke(t258887, NM(3937), SITE(167860), t258888, uint32_t(1)); }); }), k_108742, ({ const Value t258889[] = {({ const Value t258896 = ({ const double t258895 = num(({ const Value t258890 = n3_108739; ({ const Value t258891[] = {TX(14282)}; invoke(t258890, NM(2028), SITE(167861), t258891, uint32_t(1)); }); })); truthy(t258895) ? Value(t258895) : ({ Value t258893; t258893 = ({ const Value t258894 = f5444(k_108742); if (t258894.none()) goto L258892; get(t258894, NM(2010), SITE(167862)); }); L258892: t258893; }); }); truthy(t258896) ? t258896 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258889, uint32_t(3)); }), ({ const Value t258897[] = {Value(({ const double t258900 = num(({ const Value t258898 = n3_108739; ({ const Value t258899[] = {TX(14283)}; invoke(t258898, NM(2028), SITE(167863), t258899, uint32_t(1)); }); })); truthy(t258900) ? t258900 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258897, uint32_t(3)); }), ({ const Value t258901[] = {k_108742, ({ const Value t258902 = n3_108739; ({ const Value t258903[] = {TX(2590)}; invoke(t258902, NM(2028), SITE(167864), t258903, uint32_t(1)); }); })}; call(G.coatOf_5180, undefined, t258901, uint32_t(2)); }), slot_108740});
}
// function 158903
Value w18528(const Call& c) { (void)c;     Value p_109000 = c[0]; 
return Value(less(get(p_109000, NM(4010), SITE(169140)), Value(1.0), 1));
}
// function 159199
Value w18565(const Call& c) { (void)c;   const Value many4_109128 = c.fn->held_()[0];  Value v2_109136 = c[0]; 
return Value(equal(get(v2_109136, NM(51), SITE(169719)), many4_109128));
}
// drop 159227
Value w18570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109146 = c[0]; Value t260627 = c[1]; if (t260627.undef()) t260627 = Value(0.4); Value s2_109147 = t260627; 
(void)({ const double t260629 = ({ Value t260628 = get(v_109146, NM(428), SITE(169725)); Jmin(num(t260628), num(add(get(self, NM(174), SITE(169726)), s2_109147))); }); set(v_109146, NM(428), Value(t260629), SITE(169727)); t260629; });
(void)({ const Value t260634 = ({ Arr* t260630 = array(2); spread(t260630, ({ const Value t260632 = ({ const Value t260631 = get(self, NM(1167), SITE(169728)); truthy(t260631) ? t260631 : Value(array()); }); ({ const Value t260633[] = {Value(function(w18571, "", 1, {v_109146, self}, 2))}; invoke(t260632, NM(70), SITE(169729), t260633, uint32_t(1)); }); })); t260630->push(v_109146); Value{t260630}; }); set(self, NM(1167), t260634, SITE(169730)); t260634; });
(void)({ Value t260636; t260636 = ({ const Value t260637 = self; const Value t260638 = get(t260637, NM(2089), SITE(169731)); if (t260638.none()) goto L260635; ({ const Value t260639[] = {made(SHAPE(2578), {get(self, NM(174), SITE(169732)), get(v_109146, NM(80), SITE(169733)), s2_109147})}; call(t260638, t260637, t260639, uint32_t(1)); }); }); L260635: t260636; });
Value g_109148 = get(v_109146, NM(870), SITE(169734));
if (truthy(g_109148)) {
{
Value c2_109151 = get(self, NM(2205), SITE(169735)); Value a2_109152 = get(c2_109151, NM(4026), SITE(169736));
{ try {
(void)({ const Value t260641 = get(g_109148, NM(870), SITE(169737)); ({ const Value t260642[] = {a2_109152}; invoke(t260641, NM(4027), SITE(169738), t260642, uint32_t(1)); }); });
(void)({ const Value t260643 = get(g_109148, NM(870), SITE(169739)); ({ const Value t260644[] = {Value(0.0), a2_109152, Value((num(s2_109147) / 4.0))}; invoke(t260643, NM(4028), SITE(169740), t260644, uint32_t(3)); }); });
(void)({ const Value t260645 = get(v_109146, NM(1061), SITE(169741)); ({ const Value t260646[] = {add(a2_109152, Value((num(s2_109147) * 1.2)))}; invoke(t260645, NM(1150), SITE(169742), t260646, uint32_t(1)); }); });
}
 catch (Thrown& t260640) { (void)t260640; 
} }
}
} else {
(void)({ const bool t260647 = true; set(v_109146, NM(2360), Value(t260647), SITE(169743)); t260647; });
}
Value i_109149 = ({ const Value t260648 = get(self, NM(1474), SITE(169744)); ({ const Value t260649[] = {v_109146}; invoke(t260648, NM(229), SITE(169745), t260649, uint32_t(1)); }); });
if (less(i_109149, Value(0.0), 3)) {
(void)({ const Value t260650 = get(self, NM(1474), SITE(169746)); ({ const Value t260651[] = {i_109149, Value(1.0)}; invoke(t260650, NM(526), SITE(169747), t260651, uint32_t(2)); }); });
}
return undefined;
}
// chain 159312
Value w18586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109186 = get(get(self, NM(140), SITE(169861)), NM(2205), SITE(169862)); Value to2_109187 = (equal(({ Value t260768; t260768 = ({ const Value t260769 = get(get(self, NM(140), SITE(169866)), NM(673), SITE(169867)); if (t260769.none()) goto L260767; get(t260769, NM(4035), SITE(169868)); }); L260767: t260768; }), c2_109186) ? get(get(self, NM(140), SITE(169863)), NM(673), SITE(169864)) : get(c2_109186, NM(4034), SITE(169865)));
if (equal(c2_109186, get(self, NM(2205), SITE(169869)))) {
{
if (!equal(to2_109187, get(self, NM(428), SITE(169870)))) {
{
(void)({ const Value t260770 = get(self, NM(143), SITE(169871)); invoke(t260770, NM(3883), SITE(169872), nullptr, uint32_t(0)); });
(void)({ const Value t260771 = get(self, NM(143), SITE(169873)); ({ const Value t260772[] = {({ const Value t260773 = to2_109187; set(self, NM(428), t260773, SITE(169874)); t260773; })}; invoke(t260771, NM(4036), SITE(169875), t260772, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t260774 = c2_109186; set(self, NM(2205), t260774, SITE(169876)); t260774; });
(void)({ const Value t260775 = to2_109187; set(self, NM(428), t260775, SITE(169877)); t260775; });
(void)({ const Value t260776 = null; set(self, NM(819), t260776, SITE(169878)); t260776; });
(void)({ const Value t260777 = Value(object()); set(self, NM(756), t260777, SITE(169879)); t260777; });
(void)({ const Value t260778 = get(self, NM(1474), SITE(169880)); ({ const Value t260779[] = {Value(function(w18587, "", 1, {}, 2))}; invoke(t260778, NM(21), SITE(169881), t260779, uint32_t(1)); }); });

(void)({ const Value t260780 = f18588(0.0, c2_109186); set(self, NM(143), t260780, SITE(169882)); t260780; });
Value lim__109190 = ({ const Value t260781 = c2_109186; invoke(t260781, NM(4037), SITE(169883), nullptr, uint32_t(0)); });
(void)({ const double t260782 = (-12.0); set(get(lim__109190, NM(4038), SITE(169884)), NM(114), Value(t260782), SITE(169885)); t260782; });
(void)({ const double t260783 = 8.0; set(get(lim__109190, NM(250), SITE(169886)), NM(114), Value(t260783), SITE(169887)); t260783; });
(void)({ const double t260784 = 8.0; set(get(lim__109190, NM(2025), SITE(169888)), NM(114), Value(t260784), SITE(169889)); t260784; });
(void)({ const double t260785 = 0.004; set(get(lim__109190, NM(4039), SITE(169890)), NM(114), Value(t260785), SITE(169891)); t260785; });
(void)({ const double t260786 = 0.22; set(get(lim__109190, NM(4040), SITE(169892)), NM(114), Value(t260786), SITE(169893)); t260786; });
(void)({ const Value t260787 = f18589(TX(14430), 16000.0, c2_109186); set(self, NM(372), t260787, SITE(169894)); t260787; });
Value cut3_109191 = f18589(TX(14431), 110.0, c2_109186);
(void)({ const Value t260788 = f18588(1.0, c2_109186); set(self, NM(450), t260788, SITE(169895)); t260788; });
(void)({ const Value t260789 = get(self, NM(450), SITE(169896)); ({ const Value t260790[] = {cut3_109191}; invoke(t260789, NM(4036), SITE(169897), t260790, uint32_t(1)); }); });
(void)({ const Value t260791 = f18588(1.0, c2_109186); set(self, NM(158), t260791, SITE(169898)); t260791; });
(void)({ const Value t260792 = get(self, NM(158), SITE(169899)); ({ const Value t260793[] = {cut3_109191}; invoke(t260792, NM(4036), SITE(169900), t260793, uint32_t(1)); }); });
(void)({ const Value t260794 = cut3_109191; ({ const Value t260795[] = {get(self, NM(372), SITE(169901))}; invoke(t260794, NM(4036), SITE(169902), t260795, uint32_t(1)); }); });
(void)({ const Value t260796 = get(self, NM(372), SITE(169903)); ({ const Value t260797[] = {lim__109190}; invoke(t260796, NM(4036), SITE(169904), t260797, uint32_t(1)); }); });
(void)({ const Value t260798 = lim__109190; ({ const Value t260799[] = {get(self, NM(143), SITE(169905))}; invoke(t260798, NM(4036), SITE(169906), t260799, uint32_t(1)); }); });
(void)({ const Value t260800 = get(self, NM(143), SITE(169907)); ({ const Value t260801[] = {to2_109187}; invoke(t260800, NM(4036), SITE(169908), t260801, uint32_t(1)); }); });
Value d_109192 = ({ const Value t260802 = c2_109186; ({ const Value t260803[] = {Value(0.3)}; invoke(t260802, NM(4041), SITE(169909), t260803, uint32_t(1)); }); }); Value l_109193 = f18589(TX(14430), 2100.0, c2_109186); Value e_109194 = f18588(0.2, c2_109186);
(void)({ const double t260804 = 0.094; set(get(d_109192, NM(4042), SITE(169910)), NM(114), Value(t260804), SITE(169911)); t260804; });
(void)({ const Value t260805 = get(self, NM(450), SITE(169912)); ({ const Value t260806[] = {d_109192}; invoke(t260805, NM(4036), SITE(169913), t260806, uint32_t(1)); }); });
(void)({ const Value t260807 = d_109192; ({ const Value t260808[] = {l_109193}; invoke(t260807, NM(4036), SITE(169914), t260808, uint32_t(1)); }); });
(void)({ const Value t260809 = l_109193; ({ const Value t260810[] = {e_109194}; invoke(t260809, NM(4036), SITE(169915), t260810, uint32_t(1)); }); });
(void)({ const Value t260811 = e_109194; ({ const Value t260812[] = {cut3_109191}; invoke(t260811, NM(4036), SITE(169916), t260812, uint32_t(1)); }); });
Value fb2_109195 = f18588(0.42, c2_109186);
(void)({ const Value t260813 = l_109193; ({ const Value t260814[] = {fb2_109195}; invoke(t260813, NM(4036), SITE(169917), t260814, uint32_t(1)); }); });
(void)({ const Value t260815 = fb2_109195; ({ const Value t260816[] = {d_109192}; invoke(t260815, NM(4036), SITE(169918), t260816, uint32_t(1)); }); });
(void)({ const Value t260817 = f18588(1.0, c2_109186); set(self, NM(62), t260817, SITE(169919)); t260817; });
(void)({ const Value t260818 = get(self, NM(62), SITE(169920)); ({ const Value t260819[] = {get(self, NM(450), SITE(169921))}; invoke(t260818, NM(4036), SITE(169922), t260819, uint32_t(1)); }); });
Value w_109196 = ({ const Value t260820 = c2_109186; ({ const Value t260821[] = {Value(0.05)}; invoke(t260820, NM(4041), SITE(169923), t260821, uint32_t(1)); }); }); Value a2_109197 = f18588(0.55, c2_109186); Value b_109198 = f18588((-0.55), c2_109186); Value m3_109199 = ({ const Value t260822 = c2_109186; ({ const Value t260823[] = {Value(2.0)}; invoke(t260822, NM(4043), SITE(169924), t260823, uint32_t(1)); }); });
(void)({ const double t260824 = 0.0127; set(get(w_109196, NM(4042), SITE(169925)), NM(114), Value(t260824), SITE(169926)); t260824; });
(void)({ const Value t260825 = get(self, NM(62), SITE(169927)); ({ const Value t260826[] = {w_109196}; invoke(t260825, NM(4036), SITE(169928), t260826, uint32_t(1)); }); });
(void)({ const Value t260827 = w_109196; ({ const Value t260828[] = {a2_109197}; invoke(t260827, NM(4036), SITE(169929), t260828, uint32_t(1)); }); });
(void)({ const Value t260829 = w_109196; ({ const Value t260830[] = {b_109198}; invoke(t260829, NM(4036), SITE(169930), t260830, uint32_t(1)); }); });
(void)({ const Value t260831 = a2_109197; ({ const Value t260832[] = {m3_109199, Value(0.0), Value(0.0)}; invoke(t260831, NM(4036), SITE(169931), t260832, uint32_t(3)); }); });
(void)({ const Value t260833 = b_109198; ({ const Value t260834[] = {m3_109199, Value(0.0), Value(1.0)}; invoke(t260833, NM(4036), SITE(169932), t260834, uint32_t(3)); }); });
(void)({ const Value t260835 = m3_109199; ({ const Value t260836[] = {get(self, NM(450), SITE(169933))}; invoke(t260835, NM(4036), SITE(169934), t260836, uint32_t(1)); }); });
return undefined;
}
// function 159978
Value w18970(const Call& c) { (void)c;     Value e_109646 = c[0]; 
return Value(({ Value t263525 = ({ const Value t263523 = e_109646; ({ const Value t263524[] = {TX(646)}; invoke(t263523, NM(81), SITE(171414), t263524, uint32_t(1)); }); }); (num(t263525) * (equal(get(e_109646, NM(650), SITE(171415)), TX(2273)) ? 0.35 : 1.0)); }));
}
// function 159979
Value w18977(const Call& c) { (void)c;     Value e_109653 = c[0]; 
return Value(({ double t263588 = ({ double t263587 = ({ Value t263584 = ({ Value t263581 = get(e_109653, NM(607), SITE(171445)); add(t263581, Value((0.5 * num(get(e_109653, NM(426), SITE(171446)))))); }); (num(t263584) * num(({ const Value t263582 = e_109653; ({ const Value t263583[] = {Value(80.0), Value(270.0)}; invoke(t263582, NM(678), SITE(171447), t263583, uint32_t(2)); }); }))); }); (t263587 * num(({ const Value t263585 = e_109653; ({ const Value t263586[] = {TX(14446)}; invoke(t263585, NM(81), SITE(171448), t263586, uint32_t(1)); }); }))); }); (t263588 * (truthy(get(e_109653, NM(1441), SITE(171449))) ? 1.2 : 0.6)); }));
}
// function 159980
Value w18978(const Call& c) { (void)c;     Value e_109654 = c[0]; 
return Value((equal(get(e_109654, NM(673), SITE(171451)), TX(627)) ? 1.0 : (equal(get(e_109654, NM(673), SITE(171450)), TX(601)) ? 0.5 : 0.0)));
}
// decode 161230
Value w19129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110211 = c[0]; 
Value c2_110212 = get(self, NM(2205), SITE(173456));
return ({ const Value t265715 = ({ const Value t265713 = ({ const Value t265711 = self; ({ const Value t265712[] = {id_110211}; invoke(t265711, NM(1321), SITE(173457), t265712, uint32_t(1)); }); }); ({ const Value t265714[] = {Value(function(w19130, "", 1, {c2_110212}, 2))}; invoke(t265713, NM(1332), SITE(173458), t265714, uint32_t(1)); }); }); ({ const Value t265716[] = {Value(function(w19132, "", 0, {}, 2))}; invoke(t265715, NM(2816), SITE(173459), t265716, uint32_t(1)); }); });
}
// function 162382
Value w19306(const Call& c) { (void)c;     Value l_110834 = c[0]; 
return ({ const Value t267611 = l_110834; ({ const Value t267612[] = {Value(function(w19307, "", 1, {}, 2))}; invoke(t267611, NM(16), SITE(175123), t267612, uint32_t(1)); }); });
}
// way 162384
Value w19308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110836 = c[0]; Value f3_110837 = c[1]; 
if (truthy(({ const Value t267613 = get(f3_110837, NM(989), SITE(175124)); !truthy(t267613) ? t267613 : Value(!equal(who3_110836, TX(1971))); }))) {
return Value(array());
}
for (Walk t267614(get(f3_110837, NM(2075), SITE(175125))); t267614.next();) { Value l_110838 = t267614.now();
{
Value c2_110839 = ({ const Value t267615 = l_110838; ({ const Value t267616[] = {Value(function(w19309, "", 1, {who3_110836, self}, 2))}; invoke(t267615, NM(16), SITE(175126), t267616, uint32_t(1)); }); });
if (truthy(({ const Value t267617 = c2_110839; ({ const Value t267618[] = {Value(function(w19310, "", 1, {}, 2))}; invoke(t267617, NM(597), SITE(175127), t267618, uint32_t(1)); }); }))) {
return (truthy(get(f3_110837, NM(989), SITE(175129))) ? ({ const Value t267619 = c2_110839; ({ const Value t267620[] = {Value(function(w19311, "", 1, {}, 2))}; invoke(t267619, NM(16), SITE(175128), t267620, uint32_t(1)); }); }) : c2_110839);
}
}
}
return Value(array());
}
// room 163708
Value w19391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111362 = get(self, NM(501), SITE(176598));
return (truthy(({ const Value t269344 = ({ const bool t269343 = !truthy(h4_111362); t269343 ? Value(t269343) : get(self, NM(1259), SITE(176599)); }); truthy(t269344) ? t269344 : get(self, NM(2356), SITE(176600)); })) ? Value(1.0) : ({ const Value t269342[] = {h4_111362}; call(G.stretch2_5167, undefined, t269342, uint32_t(1)); }));
}
// function 164128
Value w19467(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111649 = c.fn->held_()[0]; const double warm16_111664 = num(c.fn->held_()[1]); const double li_111679 = num(c.fn->held_()[2]); const Value hz_111661 = c.fn->held_()[3]; const Value here3_111650 = c.fn->held_()[4];  Value q2_111712 = c[0]; 
return ({ const Value t270221[] = {({ const Value t270222[] = {({ const Value t270223 = L5_111649; ({ const Value t270224[] = {q2_111712}; invoke(t270223, NM(193), SITE(177349), t270224, uint32_t(1)); }); }), q2_111712, Value(((warm16_111664 + 0.05) * li_111679))}; call(G.mixc3_2555, undefined, t270222, uint32_t(3)); }), get(L5_111649, NM(579), SITE(177350)), Value((Jround((num(f19456(Value(3.0), here3_111650)) * 20.0)) / 20.0))}; call(G.mixc3_2555, undefined, t270221, uint32_t(3)); });
}
// slows 165004
Value w19545(const Call& c) { (void)c;     Value q2_112136 = c[0]; 
for (Walk t270960(get(q2_112136, NM(100), SITE(177998))); t270960.next();) { Value b_112137 = t270960.now();
(void)({ const double t270961 = 0.0; set(b_112137, NM(296), Value(t270961), SITE(177999)); t270961; });
}
(void)({ const double t270962 = 0.0; set(q2_112136, NM(203), Value(t270962), SITE(178000)); t270962; });
return Value(function(w19546, "", 2, {q2_112136}, 2));
}
// clamp30 165919
Value w19615(const Call& c) { (void)c;     Value x_112493 = c[0]; Value t272123 = c[1]; if (t272123.undef()) t272123 = Value(0.0); Value a2_112494 = t272123; Value t272124 = c[2]; if (t272124.undef()) t272124 = Value(1.0); Value b_112495 = t272124; 
return (less(x_112493, a2_112494, 0) ? a2_112494 : (less(x_112493, b_112495, 1) ? b_112495 : x_112493));
}
// leave 166093
Value w19635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112554 = get(self, NM(790), SITE(179360));
if (!truthy(T6_112554)) {
return undefined;
}
(void)eraseName(T6_112554, NM(2526));
(void)eraseName(T6_112554, NM(681));
(void)({ const Value t272302 = null; set(T6_112554, NM(756), t272302, SITE(179361)); t272302; });
if (truthy(get(get(self, NM(3845), SITE(179362)), NM(2202), SITE(179363)))) {
(void)({ const double t272303 = 0.0; set(get(get(self, NM(3845), SITE(179364)), NM(2202), SITE(179365)), NM(1175), Value(t272303), SITE(179366)); t272303; });
}
(void)({ Value t272305; t272305 = ({ const Value t272306 = get(self, NM(234), SITE(179367)); if (t272306.none()) goto L272304; invoke(t272306, NM(1140), SITE(179368), nullptr, uint32_t(0)); }); L272304: t272305; });
(void)({ const Value t272307 = null; set(self, NM(234), t272307, SITE(179369)); t272307; });
(void)({ const double t272308 = 0.0; set(T6_112554, NM(1583), Value(t272308), SITE(179370)); t272308; });
(void)({ const double t272309 = 0.0; set(T6_112554, NM(3012), Value(t272309), SITE(179371)); t272309; });
(void)({ const bool t272310 = false; set(get(T6_112554, NM(1512), SITE(179372)), NM(2062), Value(t272310), SITE(179373)); t272310; });
(void)({ const Value t272311 = null; set(self, NM(790), t272311, SITE(179374)); t272311; });
(void)({ const Value t272312 = null; set(get(T6_112554, NM(1512), SITE(179375)), NM(152), t272312, SITE(179376)); t272312; });
(void)({ Value t272316 = get(T6_112554, NM(1512), SITE(179379)); ({ const double t272315 = Jmax(0.0, ({ double t272314 = (num(({ const Value t272313 = get(T6_112554, NM(1509), SITE(179377)); truthy(t272313) ? t272313 : Value(1.0); })) - 1.0); Jmin(t272314, Jround(num(get(T6_112554, NM(143), SITE(179378))))); })); set(t272316, NM(117), Value(t272315), SITE(179380)); t272315; }); });
(void)({ const double t272317 = (less(get(T6_112554, NM(143), SITE(179381)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_112554, NM(1930), Value(t272317), SITE(179382)); t272317; });
(void)({ const bool t272318 = less(get(T6_112554, NM(143), SITE(179383)), Value(0.5), 1); set(T6_112554, NM(12), Value(t272318), SITE(179384)); t272318; });
return undefined;
}
// fit 166218
Value w19643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112595 = c[0]; 
Value g_112596 = get(get(self, NM(3845), SITE(179469)), NM(3851), SITE(179470)); Value i_112597 = ({ const Value t272414 = g_112596; invoke(t272414, NM(1137), SITE(179471), nullptr, uint32_t(0)); }); Value kg_112598 = ({ const Value t272416 = get(({ const Value t272415 = g_112596; invoke(t272415, NM(2431), SITE(179472), nullptr, uint32_t(0)); }), NM(2518), SITE(179473)); truthy(t272416) ? t272416 : Value(1400.0); }); Value key7_112599 = add(add(i_112597, TX(115)), kg_112598);
if (equal(get(self, NM(1137), SITE(179474)), key7_112599)) {
return undefined;
}
(void)({ const Value t272417 = key7_112599; set(self, NM(1137), t272417, SITE(179475)); t272417; });
Value b_112600 = ({ const Value t272418[] = {i_112597}; call(G.bodyOf_127, undefined, t272418, uint32_t(1)); });
(void)({ const Value t272420 = ({ const Value t272419[] = {b_112600, kg_112598}; call(G.shoes_5230, undefined, t272419, uint32_t(2)); }); set(self, NM(273), t272420, SITE(179476)); t272420; });
(void)({ const Value t272422 = ({ const Value t272421[] = {i_112597, b_112600}; call(G.airOf2_5247, undefined, t272421, uint32_t(2)); }); set(self, NM(756), t272422, SITE(179477)); t272422; });
(void)({ const Value t272423 = b_112600; set(self, NM(6), t272423, SITE(179478)); t272423; });
(void)({ const Value t272424 = get(self, NM(150), SITE(179479)); ({ const Value t272425[] = {get(self, NM(273), SITE(179480))}; invoke(t272424, NM(1960), SITE(179481), t272425, uint32_t(1)); }); });
Value A3_112601 = ({ const Value t272426 = element(G.ART2_708, b_112600); truthy(t272426) ? t272426 : element(G.ART2_708, 21.0); });
(void)({ const Value t272427 = global(NM(50), SITE(179482)); ({ const Value t272428[] = {get(self, NM(1062), SITE(179483)), made(SHAPE(2712), {lengthOf(A3_112601, SITE(179484)), kg_112598, Value((2.0 * num(({ const Value t272429[] = {made(SHAPE(2713), {(truthy(({ const Value t272430 = G.BIKES4_5229; ({ const Value t272431[] = {b_112600}; invoke(t272430, NM(84), SITE(179485), t272431, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_112601, SITE(179486)), Value(equal(b_112600, Value(15.0)))})}; call(G.halfOf_1700, undefined, t272429, uint32_t(1)); }))))})}; invoke(t272427, NM(55), SITE(179487), t272428, uint32_t(2)); }); });
return undefined;
}
// fresh 166382
Value w19653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272837 = ({ const double t272836 = ({ const double t272835 = ({ const double t272834 = ({ const double t272833 = ({ const double t272832 = ({ const double t272831 = ({ const double t272830 = ({ const double t272829 = ({ const double t272828 = ({ const double t272827 = ({ const double t272826 = 0.0; set(self, NM(474), Value(t272826), SITE(179862)); t272826; }); set(self, NM(3628), Value(t272827), SITE(179863)); t272827; }); set(self, NM(2526), Value(t272828), SITE(179864)); t272828; }); set(self, NM(2437), Value(t272829), SITE(179865)); t272829; }); set(self, NM(1851), Value(t272830), SITE(179866)); t272830; }); set(self, NM(4195), Value(t272831), SITE(179867)); t272831; }); set(self, NM(850), Value(t272832), SITE(179868)); t272832; }); set(self, NM(847), Value(t272833), SITE(179869)); t272833; }); set(self, NM(374), Value(t272834), SITE(179870)); t272834; }); set(self, NM(849), Value(t272835), SITE(179871)); t272835; }); set(self, NM(882), Value(t272836), SITE(179872)); t272836; }); set(self, NM(143), Value(t272837), SITE(179873)); t272837; });
(void)({ const Value t272838 = null; set(self, NM(1305), t272838, SITE(179874)); t272838; });
(void)({ const Value t272839 = null; set(self, NM(493), t272839, SITE(179875)); t272839; });
(void)({ const double t272840 = 0.0; set(self, NM(125), Value(t272840), SITE(179876)); t272840; });
return undefined;
}
// end2 166895
Value w19699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_112839 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_112840 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112843 = c[0]; 
if (truthy(({ const Value t273539 = at19_112839->v; !truthy(t273539) ? t273539 : Value(({ Value t273538 = get(e_112843, NM(2564), SITE(180619)); equal(t273538, get(at19_112839->v, NM(80), SITE(180620))); })); }))) {
{
if ((!truthy(get(at19_112839->v, NM(1877), SITE(180621))) && (({ Value t273541 = ({ const Value t273540[] = {e_112843}; call(G.fingerTime_51, undefined, t273540, uint32_t(1)); }); (num(t273541) - num(get(at19_112839->v, NM(174), SITE(180622)))); }) < 300.0))) {
{
Value n3_112844 = ({ const Value t273542 = global(NM(218), SITE(180623)); invoke(t273542, NM(219), SITE(180624), nullptr, uint32_t(0)); });
if (((num(n3_112844) - num(tap_112840->v)) < 350.0)) {
{
(void)({ const double t273543 = Jmod(num(add(get(self, NM(395), SITE(180625)), Value(1.0))), 3.0); set(self, NM(395), Value(t273543), SITE(180626)); t273543; });
(void)(tap_112840->v = Value(0.0));
}
} else {
(void)(tap_112840->v = n3_112844);
}
}
}
(void)(at19_112839->v = null);
}
}
return undefined;
}
// strip6 167603
Value w19765(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113104 = c.fn->held_()[0]; const Value x_113093 = c.fn->held_()[1]; const Value w_113095 = c.fn->held_()[2];  Value Y_113128 = c[0]; Value air_113129 = c[1]; 
return ({ const Value t274698 = prof_113104; !truthy(t274698) ? t274698 : ({ const Value t274696 = self; ({ const Value t274697[] = {x_113093, made(SHAPE(2233), {Value(0.0), Y_113128, w_113095, (less(prof_113104, Value(30.0), 0) ? prof_113104 : Value(62.0))}), get(self, NM(500), SITE(182063)), made(SHAPE(342), {air_113129})}; invoke(t274696, NM(4241), SITE(182064), t274697, uint32_t(4)); }); }); });
}
// wide_ 167776
Value f19782(Value q2_113280, Value x_113137) { 
return ({ double t275431 = (truthy(element(q2_113280, 3.0)) ? 16.0 : 0.0); add(Value(t275431), get(({ const Value t275429 = x_113137; ({ const Value t275430[] = {element(q2_113280, 1.0)}; invoke(t275429, NM(28), SITE(182989), t275430, uint32_t(1)); }); }), NM(29), SITE(182990))); });
}
// function 167876
Value w19797(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113143 = c.fn->held_()[0]; const Value seen4_113193 = c.fn->held_()[1]; const Value x_113137 = c.fn->held_()[2]; const Value t_113136 = c.fn->held_()[3]; const double e_113164 = num(c.fn->held_()[4]); const Value l_113163 = c.fn->held_()[5]; const double y_113159 = num(c.fn->held_()[6]); const double over__113191 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_113320 = ({ const Value t275510 = self; ({ const Value t275511[] = {f3_113143}; invoke(t275510, NM(432), SITE(183039), t275511, uint32_t(1)); }); });
if (!truthy(seen4_113193)) {
(void)({ double t275514 = Jround(({ double t275513 = std::fabs(num(({ const Value t275512 = get(t_113136, NM(1991), SITE(183040)); truthy(t275512) ? t275512 : Value(0.0); }))); (t275513 * num(get(G.U_21, NM(152), SITE(183041)))); })); Value t275515 = get(G.U_21, NM(126), SITE(183042)); Value t275516 = (truthy(at19_113320) ? Value((e_113164 - (truthy(get(self, NM(2529), SITE(183043))) ? 166.0 : G.BIG_65))) : l_113163); f6(x_113137, t_113136, t275514, t275515, t275516, (truthy(at19_113320) ? (y_113159 - (truthy(get(self, NM(2529), SITE(183044))) ? 88.0 : 68.0)) : (y_113159 + 16.0)), Value(0.0), over__113191); });
}
if (truthy(({ const Value t275519 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t275519) ? t275519 : Value(!truthy(({ const Value t275517 = get(get(global(NM(5), SITE(183045)), NM(6), SITE(183046)), NM(18), SITE(183047)); ({ const Value t275518[] = {TX(2903)}; invoke(t275517, NM(2082), SITE(183048), t275518, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t275520 = x_113137; invoke(t275520, NM(35), SITE(183049), nullptr, uint32_t(0)); });
(void)({ const Value t275521 = TX(2070); set(x_113137, NM(37), t275521, SITE(183050)); t275521; });
(void)({ const double t275522 = 4.0; set(x_113137, NM(25), Value(t275522), SITE(183051)); t275522; });
if (less(get(t_113136, NM(2000), SITE(183052)), Value(99.5), 0)) {
(void)({ const Value t275523 = self; ({ const Value t275524[] = {x_113137, TX(5454), add(l_113163, Value(2.0)), Value((y_113159 - 20.0)), Value(28.0), get(t_113136, NM(2000), SITE(183053))}; invoke(t275523, NM(504), SITE(183054), t275524, uint32_t(6)); }); });
}
if (less(get(t_113136, NM(2007), SITE(183055)), Value(99.5), 0)) {
(void)({ const Value t275525 = self; ({ const Value t275526[] = {x_113137, TX(5455), add(l_113163, Value(38.0)), Value((y_113159 - 20.0)), Value(28.0), get(t_113136, NM(2007), SITE(183056))}; invoke(t275525, NM(504), SITE(183057), t275526, uint32_t(6)); }); });
}
(void)({ const Value t275527 = x_113137; invoke(t275527, NM(40), SITE(183058), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 168474
Value w19857(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113580 = c.fn->held_()[0];  const Value t276023 = listOf(c[0]); Value w_113594 = element(t276023, 0.0); Value s2_113595 = element(t276023, 1.0); Value i_113596 = c[1]; 
return glue({TX(14817), (truthy(get(o_113580, NM(1390), SITE(183423))) ? glue({TX(14818), i_113596, TX(14819)}) : TX(2)), TX(5143), ({ const Value t276024[] = {i_113596}; call(G.bars5_5581, undefined, t276024, uint32_t(1)); }), TX(14161), w_113594, TX(14815), s2_113595, TX(14820)});
}
// pull 170447
Value w20023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_114307 = c[0]; 
double t_114308 = 0.0;
{ double i_114309 = 0.0;
for (; ({ double t278356 = i_114309; less(Value(t278356), get(self, NM(126), SITE(185795)), 0); }); (i_114309 = (i_114309 + 1.0))) {
{
Value b_114310 = ({ Value t278357 = get(self, NM(292), SITE(185796)); element(t278357, i_114309); });
if (equal(b_114310, m3_114307)) {
continue;
}
double g_114311 = ({ double t278360 = ({ Value t278358 = get(b_114310, NM(103), SITE(185797)); (num(t278358) - num(get(m3_114307, NM(103), SITE(185798)))); }); (t278360 - (num(({ Value t278359 = get(b_114310, NM(85), SITE(185799)); add(t278359, get(m3_114307, NM(85), SITE(185800))); })) / 2.0)); }); double d_114312 = std::fabs(({ Value t278361 = get(b_114310, NM(8), SITE(185801)); (num(t278361) - num(get(m3_114307, NM(8), SITE(185802)))); }));
if ((((g_114311 > 0.0) && (g_114311 < 60.0)) && (d_114312 < 1.6))) {
(void)(t_114308 = ({ double t278368 = t_114308; Jmax(t278368, (({ double t278367 = ({ double t278365 = ({ double t278363 = (less(get(b_114310, NM(2010), SITE(185803)), Value(6000.0), 1) ? 0.42 : 0.3); (t278363 * num(({ const Value t278362[] = {Value((1.6 - d_114312))}; call(G.clamp4_264, undefined, t278362, uint32_t(1)); }))); }); (t278365 * Jmin(1.0, (({ Value t278364 = get(b_114310, NM(4), SITE(185804)); (num(t278364) * num(get(b_114310, NM(85), SITE(185805)))); }) / 7.5))); }); (t278367 * num(({ const Value t278366[] = {Value((num(get(b_114310, NM(296), SITE(185806))) / 30.0))}; call(G.clamp4_264, undefined, t278366, uint32_t(1)); }))); }) * (1.0 - (g_114311 / 62.0)))); }));
}
}
} }
(void)({ const Value t278369 = m3_114307; const Value t278371 = get(t278369, NM(2255), SITE(185807)); const Value t278372 = add(t278371, Value((({ double t278373 = t_114308; (t278373 - num(get(m3_114307, NM(2255), SITE(185808)))); }) * 0.08))); set(t278369, NM(2255), t278372, SITE(185809)); t278372; });
return undefined;
}
// function 170541
Value w20032(const Call& c) { (void)c;   const Value rows6_114346 = c.fn->held_()[0];  Value q3_114354 = c[0]; Value i_114355 = c[1]; 
(void)({ const Value t278479 = add(i_114355, Value(1.0)); set(q3_114354, NM(1136), t278479, SITE(185983)); t278479; });
(void)({ const Value t278481 = (equal(get(q3_114354, NM(502), SITE(185986)), null) ? null : Value(({ Value t278480 = get(q3_114354, NM(502), SITE(185984)); (num(t278480) - num(get(element(rows6_114346, 0.0), NM(502), SITE(185985)))); }))); set(q3_114354, NM(359), t278481, SITE(185987)); t278481; });
return undefined;
}
// log 171150
Value w20057(const Call& c) { (void)c;     Value x_114385 = c[0]; Value k_114386 = c[1]; 
return glue({TX(14945), (equal(k_114386, TX(9)) ? TX(14946) : TX(14947)), TX(14948)});
}
// function 172021
Value w20326(const Call& c) { (void)c;     Value x_114640 = c[0]; 
return Value(!truthy(({ Value t278695; t278695 = ({ const Value t278696 = get(x_114640, NM(116), SITE(186380)); if (t278696.none()) goto L278694; get(t278696, NM(2215), SITE(186381)); }); L278694: t278695; })));
}
// lines 172266
Value w20338(const Call& c) { (void)c;     Value q2_114654 = c[0]; 
return listed({listed({TX(2), TX(15905)}), listed({TX(2651), TX(15906)}), listed({TX(2651), (truthy(get(get(q2_114654, NM(116), SITE(186401)), NM(2215), SITE(186402))) ? TX(15907) : TX(15908))})});
}
// mixWear 172862
Value w20412(const Call& c) { (void)c;     Value car3_114798 = c[0]; 
return Value((!truthy(get(car3_114798, NM(829), SITE(186522))) ? 1.0 : (!truthy(get(get(car3_114798, NM(829), SITE(186520)), NM(1328), SITE(186521))) ? 1.6 : (equal(get(get(car3_114798, NM(829), SITE(186518)), NM(152), SITE(186519)), TX(15140)) ? 1.35 : 0.8))));
}
// function 173269
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114947 = c[0]; 
return ({ const Value t279215 = ({ const Value t279214[] = {q2_114947}; call(G.q4_5874, undefined, t279214, uint32_t(1)); }); !truthy(t279215) ? t279215 : get(q2_114947, NM(174), SITE(186726)); });
}
// ok 173440
Value w20523(const Call& c) { (void)c;     Value s2_114993 = c[0]; 
return ({ const Value t279291 = get(s2_114993, NM(1508), SITE(186791)); ({ const Value t279292[] = {Value(function(w20524, "", 1, {}, 2))}; invoke(t279291, NM(73), SITE(186792), t279292, uint32_t(1)); }); });
}
// ok 173458
Value w20577(const Call& c) { (void)c;     Value s2_115023 = c[0]; 
return ({ const bool t279343 = (!truthy(get(get(s2_115023, NM(2143), SITE(186838)), NM(2312), SITE(186839))) && !truthy(get(get(s2_115023, NM(2143), SITE(186840)), NM(1184), SITE(186841)))); !t279343 ? Value(t279343) : lengthOf(get(s2_115023, NM(1508), SITE(186842)), SITE(186843)); });
}
// stop 173569
Value w20602(const Call& c) { (void)c;     Value why_115045 = c[0]; 
throw Thrown{({ const Value t279381[] = {why_115045}; construct(global(NM(1611), SITE(186874)), t279381, uint32_t(1)); })};
}
// next 174344
Value w20694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115321 = c[0]; 
Value e_115322 = get(s2_115321, NM(2240), SITE(187756));
(void)({ const Value t280557[] = {Value(equal(({ Value t280559; t280559 = ({ const Value t280560 = e_115322; if (t280560.none()) goto L280558; get(t280560, NM(1912), SITE(187757)); }); L280558: t280559; }), TX(3306))), TX(16047)}; call(G.need2_5896, undefined, t280557, uint32_t(2)); });
(void)f5889(s2_115321);
return undefined;
}
// otherBuilder 174641
Value w20741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115403 = c[0]; Value car3_115404 = c[1]; 
double mine7_115405 = f5772(car3_115404, undefined, undefined); Value near15_115406 = ({ const Value t280720 = ({ Arr* t280719 = array(10); spread(t280719, get(get(G.GROUPS2_5758, NM(2265), SITE(187894)), NM(1508), SITE(187895))); t280719->push(Value(0.0)); t280719->push(Value(1.0)); t280719->push(Value(6.0)); t280719->push(Value(7.0)); t280719->push(Value(9.0)); t280719->push(Value(10.0)); t280719->push(Value(11.0)); t280719->push(Value(21.0)); t280719->push(Value(22.0)); Value{t280719}; }); ({ const Value t280721[] = {Value(function(w20742, "", 1, {Value(mine7_115405)}, 2))}; invoke(t280720, NM(70), SITE(187896), t280721, uint32_t(1)); }); }); Value i_115407 = ({ const Value t280722[] = {s2_115403, (truthy(lengthOf(near15_115406, SITE(187898))) ? near15_115406 : listed({get(car3_115404, NM(495), SITE(187897))}))}; call(G.pick4_5714, undefined, t280722, uint32_t(2)); });
return made(SHAPE(948), {i_115407, ({ const Value t280723[] = {Value(({ double t280725 = (mine7_115405 * num(({ const Value t280724[] = {s2_115403, Value(0.965), Value(1.05)}; call(G.between5_5715, undefined, t280724, uint32_t(3)); }))); (t280725 / num(element(get(element(G.T5_5725, i_115407), NM(2021), SITE(187899)), 2.0))); }))}; call(G.r3_5707, undefined, t280723, uint32_t(1)); })});
}
// nth 175068
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115428 = c[0]; 
return ({ const Value t280751 = element(G.NTH3_5942, n3_115428); truthy(t280751) ? t280751 : add(n3_115428, (((Jmod(num(n3_115428), 100.0) > 10.0) && (Jmod(num(n3_115428), 100.0) < 14.0)) ? TX(1274) : ({ const Value t280750 = ({ Value t280749 = listed({TX(1274), TX(1115), TX(14633), TX(14634)}); element(t280749, Jmod(num(n3_115428), 10.0)); }); truthy(t280750) ? t280750 : TX(1274); }))); });
}
// function 175453
Value w20764(const Call& c) { (void)c;     Value c2_115460 = c[0]; 
return get(c2_115460, NM(495), SITE(187986));
}
// base9 175537
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115495 = c[0]; 
return ({ Arr* t280889 = array(3); t280889->push(listed({TX(3964), ({ const Value t280890[] = {get(s2_115495, NM(2106), SITE(188083))}; call(G.money_5709, undefined, t280890, uint32_t(1)); })})); t280889->push(listed({TX(3124), Value(toStr(get(s2_115495, NM(2173), SITE(188084))))})); spread(t280889, (truthy(get(s2_115495, NM(2175), SITE(188087))) ? listed({listed({TX(16280), ({ const Value t280891[] = {get(get(s2_115495, NM(2175), SITE(188085)), NM(12), SITE(188086))}; call(G.money_5709, undefined, t280891, uint32_t(1)); })})}) : Value(array()))); Value{t280889}; });
}
// function 175557
Value w20798(const Call& c) { (void)c;     Value m3_115527 = c[0]; 
return ({ const Value t281056 = get(m3_115527, NM(2330), SITE(188269)); !t281056.none() ? t281056 : Value(0.0); });
}
// function 175694
Value w20885(const Call& c) { (void)c;     Value x_115698 = c[0]; 
return ({ const Value t281989 = ({ const Value t281985 = ({ const Value t281984 = get(x_115698, NM(806), SITE(189184)); !truthy(t281984) ? t281984 : Value(!truthy(get(get(x_115698, NM(806), SITE(189185)), NM(1119), SITE(189186)))); }); !truthy(t281985) ? t281985 : Value(!truthy(get(get(x_115698, NM(806), SITE(189187)), NM(127), SITE(189188)))); }); !truthy(t281989) ? t281989 : ({ const bool t281988 = !truthy(get(get(x_115698, NM(302), SITE(189189)), NM(442), SITE(189190))); t281988 ? Value(t281988) : ({ const Value t281986 = regex(TX(16308), ""); ({ const Value t281987[] = {get(get(x_115698, NM(302), SITE(189191)), NM(442), SITE(189192))}; invoke(t281986, NM(72), SITE(189193), t281987, uint32_t(1)); }); }); }); });
}
// function 175741
Value w20917(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115757 = c.fn->held_()[0];  Value c2_115759 = c[0]; 
return Value(f5771(({ const Value t282248[] = {s2_115757, c2_115759}; call(G.asLeft_5972, undefined, t282248, uint32_t(2)); })));
}
// first 176110
Value w20997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115940 = c[0]; 
Value d_115941 = ({ const Value t282782 = self; ({ const Value t282783[] = {run9_115940}; invoke(t282782, NM(1069), SITE(190146), t282783, uint32_t(1)); }); });
return ((std::fabs(num(d_115941)) < 0.05) ? TX(2) : (less(d_115941, Value(0.0), 1) ? glue({TX(16736), ({ const Value t282784 = d_115941; ({ const Value t282785[] = {Value(2.0)}; invoke(t282784, NM(437), SITE(190147), t282785, uint32_t(1)); }); }), TX(16737)}) : glue({TX(16738), ({ const Value t282786 = Value((-num(d_115941))); ({ const Value t282787[] = {Value(2.0)}; invoke(t282786, NM(437), SITE(190148), t282787, uint32_t(1)); }); }), TX(16737)})));
}
// function 176779
Value w21051(const Call& c) { (void)c;   const Value c2_116054 = c.fn->held_()[0];  Value p_116055 = c[0]; 
(void)({ const Value t283054 = p_116055; ({ const Value t283055[] = {Value(0.041), Value(0.0), Value(function(w21052, "", 1, {}, 2))}; invoke(t283054, NM(664), SITE(190499), t283055, uint32_t(3)); }); });
{ double n3_116057 = 0.0;
for (; (n3_116057 < 3.0); (n3_116057 = (n3_116057 + 1.0))) {
{
Value f3_116058 = ({ Value t283057 = get(c2_116054, NM(174), SITE(190500)); f417(t283057, 0.32, n3_116057, Value(3.0), undefined); });
(void)({ const Value t283058 = p_116055; ({ const Value t283059[] = {Value((0.041 + (0.025 * std::sin(({ double t283061 = ({ double t283060 = (num(get(c2_116054, NM(174), SITE(190501))) * 1.6); (t283060 + (n3_116057 * 2.0)); }); (t283061 + (num(f3_116058) * 3.0)); }))))), Value((0.11 + (num(f3_116058) * 0.34))), Value((0.025 + (num(f3_116058) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116058) * M_PI))))}; invoke(t283058, NM(524), SITE(190502), t283059, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 176984
Value w21088(const Call& c) { (void)c;     Value q2_116170 = c[0]; 
return Value((num(q2_116170) / 100.0));
}
// HIGH 177429
Value w21152(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6061);
}
// function 178127
Value w21234(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116495 = c.fn->held_()[0]; const Value u_116496 = c.fn->held_()[1];  Value q2_116497 = c[0]; Value i_116498 = c[1]; 
return Value(double(i32(num(({ const Value t284191[] = {q2_116497, element(b_116495, i_116498), u_116496}; call(G.mix21_6054, undefined, t284191, uint32_t(3)); }))) | i32(0.0)));
}
// function 178179
Value w21237(const Call& c) { (void)c;   const Value c2_116501 = c.fn->held_()[0];  Value p_116502 = c[0]; 
return ({ Value t284195 = get(c2_116501, NM(103), SITE(191416)); f6182(p_116502, 1.05, 1.5, t284195, get(c2_116501, NM(174), SITE(191417))); });
}
// still 178688
Value w21385(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8347;
}
// css11 178698
Value w21391(const Call& c) { (void)c;     Value c2_116780 = c[0]; Value t284886 = c[1]; if (t284886.undef()) t284886 = Value(1.0); Value a2_116781 = t284886; 
return glue({TX(218), element(c2_116780, 0.0), TX(1), element(c2_116780, 1.0), TX(1), element(c2_116780, 2.0), TX(1), a2_116781, TX(22)});
}
// shaft 179409
Value w21458(const Call& c) { (void)c;     Value p_116959 = c[0]; 
(void)({ const Value t285442 = p_116959; ({ const Value t285443[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285442, NM(61), SITE(192391), t285443, uint32_t(5)); }); });
(void)({ const double t285444 = 0.03; set(get(p_116959, NM(7), SITE(192392)), NM(290), Value(t285444), SITE(192393)); t285444; });
{ Box* n3_116960 = box(Value(0.0));
for (bool t285445 = false;; t285445 = true) { if (t285445) { n3_116960 = box(n3_116960->v); (n3_116960->v = Value((num(n3_116960->v) + 1.0)));
 } if (!less(n3_116960->v, Value(9.0), 0)) break;
(void)({ const Value t285446 = p_116959; ({ const Value t285447[] = {Value((0.045 + (num(n3_116960->v) * 0.031))), Value(0.13), Value(function(w21459, "", 1, {Value(reinterpret_cast<uint64_t>(n3_116960), 0)}, 2)), Value(0.5)}; invoke(t285446, NM(664), SITE(192394), t285447, uint32_t(4)); }); });
} }
(void)({ const Value t285448 = p_116959; ({ const Value t285449[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17042), Value(0.006)}; invoke(t285448, NM(117), SITE(192395), t285449, uint32_t(3)); }); });
for (Walk t285450(listed({Value(0.03), Value(0.31)})); t285450.next();) { Value a2_116962 = t285450.now();
(void)({ const Value t285451 = p_116959; ({ const Value t285452[] = {a2_116962, Value(0.13), Value(0.026), TX(1829)}; invoke(t285451, NM(171), SITE(192396), t285452, uint32_t(4)); }); });
}
for (Walk t285453(listed({Value(0.08), Value(0.26)})); t285453.next();) { Value a2_116963 = t285453.now();
(void)({ const Value t285454 = p_116959; ({ const Value t285455[] = {listed({listed({a2_116963, Value(0.02)}), listed({a2_116963, Value(0.11)})}), TX(4535), Value(0.008)}; invoke(t285454, NM(117), SITE(192397), t285455, uint32_t(3)); }); });
}
(void)({ const Value t285456 = p_116959; ({ const Value t285457[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285456, NM(61), SITE(192398), t285457, uint32_t(7)); }); });
(void)({ const Value t285458 = p_116959; ({ const Value t285459[] = {TX(17043), Value(0.17), Value(0.064), Value(0.023), TX(4616)}; invoke(t285458, NM(174), SITE(192399), t285459, uint32_t(5)); }); });
(void)({ const Value t285460 = p_116959; ({ const Value t285461[] = {TX(17044), Value(0.17), Value(0.036), Value(0.023), TX(4616)}; invoke(t285460, NM(174), SITE(192400), t285461, uint32_t(5)); }); });
return undefined;
}
// function 179849
Value w21488(const Call& c) { (void)c;     Value c2_117043 = c[0]; 
return ({ const Value t285656 = c2_117043; ({ const Value t285657[] = {TX(77), Value(function(w21489, "", 1, {c2_117043}, 2))}; invoke(t285656, NM(2432), SITE(192530), t285657, uint32_t(2)); }); });
}
// function 180471
Value w21602(const Call& c) { (void)c;   const Value c2_117306 = c.fn->held_()[0];  Value p2_117309 = c[0]; 
(void)({ const Value t286494 = p2_117309; ({ const Value t286495[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1913), Value(0.012)}; invoke(t286494, NM(117), SITE(193104), t286495, uint32_t(3)); }); });
(void)({ const Value t286496 = p2_117309; ({ const Value t286497[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1913)}; invoke(t286496, NM(61), SITE(193105), t286497, uint32_t(5)); }); });
(void)({ const Value t286498 = p2_117309; ({ const Value t286499[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12235), Value(0.0)}; invoke(t286498, NM(171), SITE(193106), t286499, uint32_t(5)); }); });
(void)({ const Value t286500 = p2_117309; ({ const Value t286501[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_117306, NM(174), SITE(193107))) * 23.0)))))}; invoke(t286500, NM(524), SITE(193108), t286501, uint32_t(5)); }); });
return undefined;
}
// at 180721
Value w21653(const Call& c) { (void)c;   const double a2_117481 = num(c.fn->held_()[0]); const Value z_117482 = c.fn->held_()[1];  Value t_117483 = c[0]; 
return made(SHAPE(1184), {listed({made(SHAPE(1077), {TX(3154), Value((a2_117481 + 0.45)), Value(1.0), (less(t_117483, Value(3.4), 0) ? TX(1396) : TX(1413)), t_117483}), ({ const Value t286926 = z_117482; ({ const Value t286927[] = {t_117483}; invoke(t286926, NM(81), SITE(193359), t286927, uint32_t(1)); }); })})});
}
// function 180891
Value w21680(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_117529 = c.fn->held_()[0];  Value p2_117530 = c[0]; 
(void)({ const Value t286998 = p2_117530; ({ const Value t286999[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17214), G.INK14_6194, Value(0.12)}; invoke(t286998, NM(61), SITE(193409), t286999, uint32_t(7)); }); });
(void)({ const Value t287000 = p2_117530; ({ const Value t287001[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17215), Value(0.0), Value(0.06)}; invoke(t287000, NM(61), SITE(193410), t287001, uint32_t(7)); }); });
{ double a2_117531 = (-0.24);
for (; (a2_117531 < 0.3); (void)(a2_117531 = (a2_117531 + 0.12))) {
{
(void)({ const Value t287003 = p2_117530; ({ const Value t287004[] = {listed({listed({Value(a2_117531), Value((-0.25))}), listed({Value(a2_117531), Value(0.29)})}), TX(17216), Value(0.016)}; invoke(t287003, NM(117), SITE(193411), t287004, uint32_t(3)); }); });
(void)({ const Value t287005 = p2_117530; ({ const Value t287006[] = {listed({listed({Value((-0.29)), Value(a2_117531)}), listed({Value(0.29), Value(a2_117531)})}), TX(17217), Value(0.009)}; invoke(t287005, NM(117), SITE(193412), t287006, uint32_t(3)); }); });
}
} }
(void)({ const Value t287007 = p2_117530; ({ const Value t287008[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(652), G.INK14_6194, Value(0.03)}; invoke(t287007, NM(61), SITE(193413), t287008, uint32_t(7)); }); });
(void)({ const Value t287009 = p2_117530; ({ const Value t287010[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4748), G.INK14_6194, Value(0.01)}; invoke(t287009, NM(61), SITE(193414), t287010, uint32_t(7)); }); });
if (truthy(bottle2_117529)) {
(void)({ const Value t287011 = p2_117530; ({ const Value t287012[] = {Value((-0.02)), Value(0.02), Value(function(w21681, "", 1, {}, 2)), Value(0.4)}; invoke(t287011, NM(664), SITE(193415), t287012, uint32_t(4)); }); });
} else {
(void)({ const Value t287013 = p2_117530; ({ const Value t287014[] = {Value(0.02), Value(0.02), Value(function(w21682, "", 1, {}, 2)), Value(0.5)}; invoke(t287013, NM(664), SITE(193416), t287014, uint32_t(4)); }); });
}
return undefined;
}
// function 182252
Value w21747(const Call& c) { (void)c;   const Value P15_117709 = c.fn->held_()[0]; const Value c2_117708 = c.fn->held_()[1];  Value p_117716 = c[0]; 
return ({ const Value t287295 = p_117716; ({ const Value t287296[] = {Value((num(get(P15_117709, NM(186), SITE(193600))) - 0.02)), add(({ Value t287298 = get(get(c2_117708, NM(703), SITE(193601)), NM(227), SITE(193602)); add(t287298, ({ const Value t287297 = get(c2_117708, NM(145), SITE(193603)); truthy(t287297) ? t287297 : Value(0.0); })); }), Value(0.008)), Value(function(w21748, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t287295, NM(664), SITE(193604), t287296, uint32_t(4)); }); });
}
// function 182996
Value w21897(const Call& c) { (void)c;   const Value I2_118106 = c.fn->held_()[0];  Value q2_118108 = c[0]; 
return element(I2_118106, q2_118108);
}
// play 184646
Value w22173(const Call& c) { (void)c;   const Value d_118876 = c.fn->held_()[0];  Value c2_118877 = c[0]; 
return f6712(c2_118877, d_118876);
}
// function 185187
Value w22250(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119154 = c.fn->held_()[0]; const double jolt_119161 = num(c.fn->held_()[1]); const Value car3_119157 = c.fn->held_()[2]; const Value c2_119153 = c.fn->held_()[3]; const double u_119158 = num(c.fn->held_()[4]); const Value T6_119155 = c.fn->held_()[5]; const Value L5_119156 = c.fn->held_()[6];  Value p2_119162 = c[0]; 
(void)({ const Value t291455 = p2_119162; ({ const Value t291456[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t291455, NM(239), SITE(197214), t291456, uint32_t(4)); }); });
double door5_119163 = ({ Value t291459 = ({ const Value t291457[] = {t_119154, Value(3.35), Value(3.75)}; call(G.st3_6395, undefined, t291457, uint32_t(3)); }); (num(t291459) - num(({ const Value t291458[] = {t_119154, Value((G.SIT2_6417 + 0.1)), Value((G.SIT2_6417 + 0.35))}; call(G.st3_6395, undefined, t291458, uint32_t(3)); }))); }); bool sat_119164 = less(t_119154, Value(G.SIT2_6417), 1);
(void)({ const Value t291460[] = {p2_119162, Value(0.0), Value(0.0), Value(function(w22251, "", 2, {Value(jolt_119161), car3_119157, Value(door5_119163), Value(sat_119164), c2_119153}, 2))}; call(G.px2_6402, undefined, t291460, uint32_t(4)); });
if (((u_119158 < 1.0) || less(t_119154, Value(G.PULL_6416), 1))) {
(void)({ const Value t291461[] = {p2_119162, Value((less(t_119154, Value(0.0), 2) ? 0.0 : u_119158)), T6_119155}; call(G.cloth3_6424, undefined, t291461, uint32_t(3)); });
}
(void)({ const Value t291462[] = {p2_119162, c2_119153, Value(false)}; call(G.hens_6427, undefined, t291462, uint32_t(3)); });
if ((less(t_119154, Value(G.SIT2_6417), 0) && less(L5_119156, Value(0.01), 1))) {
{
Value m3_119170 = undefined;
if (less(t_119154, Value(2.75), 0)) {
{
double x_119171 = ((-1.36) - (0.28 * u_119158));
(void)(m3_119170 = made(SHAPE(3052), {Value(x_119171), Value(1.0), (less(t_119154, Value(G.PULL_6416), 0) ? TX(500) : TX(1383)), t_119154, Value((-0.04))}));
if ((u_119158 < 0.97)) {
(void)({ Value t291463 = m3_119170; f6109(t291463, Value(((-1.1) - (0.3 * u_119158))), Value(1.04), made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ const Value t291464 = TX(1209); set(m3_119170, NM(361), t291464, SITE(197215)); t291464; });
}
}
} else {
(void)(m3_119170 = ({ Value t291465 = listed({listed({Value(2.75), Value((-1.64)), TX(500)}), listed({Value(3.95), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})})}); f6108(t_119154, TX(3345), t291465, made(SHAPE(3053), {Value((-0.06))})); }));
}
if (less(t_119154, Value(3.95), 1)) {
{
Value q2_119172 = ({ const Value t291466[] = {t_119154, Value(3.95), Value(G.SIT2_6417)}; call(G.st3_6395, undefined, t291466, uint32_t(3)); });
(void)(m3_119170 = made(SHAPE(3054), {Value((1.05 + (0.2 * num(q2_119172)))), Value(((-0.06) + (0.1 * num(q2_119172)))), Value(1.0), TX(500), made(SHAPE(3055), {({ const Value t291467[] = {Value(0.9), Value(0.62), q2_119172}; call(G.mix31_6393, undefined, t291467, uint32_t(3)); }), Value((0.45 * num(q2_119172))), listed({listed({Value((0.1 + (0.2 * num(q2_119172)))), Value((0.12 * num(q2_119172)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t291468[] = {p2_119162, m3_119170, G.UNCLE_6415, T6_119155}; call(G.who2_6404, undefined, t291468, uint32_t(4)); });
}
}
if (less(L5_119156, Value(1.0), 0)) {
{
(void)({ Value t291470 = get(p2_119162, NM(7), SITE(197216)); ({ const Value t291469 = glue({TX(17492), Value((0.93 * (1.0 - num(L5_119156)))), TX(22)}); set(t291470, NM(27), t291469, SITE(197217)); t291469; }); });
(void)({ const Value t291471 = get(p2_119162, NM(7), SITE(197218)); ({ const Value t291472[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291473 = G.D1_6421; (t291473 - G.D0_6420); })), Value(({ double t291474 = G.DH2_6422; (t291474 - G.FLOOR4_6423); }))}; invoke(t291471, NM(46), SITE(197219), t291472, uint32_t(4)); }); });
}
}
return undefined;
}
// live 185338
Value w22276(const Call& c) { (void)c;      
return undefined;
}
// function 185641
Value w22316(const Call& c) { (void)c;     Value u_119426 = c[0]; 
return listed({Value(({ double t292127 = ((-0.046) + (num(u_119426) * 0.078)); (t292127 + (0.007 * std::sin((num(u_119426) * 31.0)))); })), Value(({ double t292130 = (0.0025 + ({ double t292129 = ({ double t292128 = (0.011 * (1.0 - (0.55 * num(u_119426)))); (t292128 + (less(u_119426, Value(0.16), 0) ? 0.008 : 0.0)); }); (t292129 * std::sin(((num(u_119426) * 31.0) + 1.2))); })); (t292130 + (0.004 * std::sin((num(u_119426) * 9.0)))); }))});
}
// function 185714
Value w22327(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 186634
Value w22438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119974 = c[0]; Value name_119975 = c[1]; Value heard_119976 = c[2]; 
(void)({ const Value t293558 = app_119974; set(self, NM(3851), t293558, SITE(198856)); t293558; });
(void)({ const Value t293559 = heard_119976; set(self, NM(2116), t293559, SITE(198857)); t293559; });
Value b_119977 = ({ const Value t293562 = ({ const Value t293560 = global(NM(5), SITE(198858)); ({ const Value t293561[] = {TX(14143)}; invoke(t293560, NM(41), SITE(198859), t293561, uint32_t(1)); }); }); set(self, NM(476), t293562, SITE(198860)); t293562; });
(void)({ const Value t293563 = TX(14143); set(b_119977, NM(199), t293563, SITE(198861)); t293563; });
(void)({ const Value t293564 = name_119975; set(b_119977, NM(2555), t293564, SITE(198862)); t293564; });
(void)({ const Value t293565 = TX(17717); set(b_119977, NM(108), t293565, SITE(198863)); t293565; });
(void)({ const Value t293566 = get(b_119977, NM(2606), SITE(198864)); set(self, NM(186), t293566, SITE(198865)); t293566; });
(void)({ const Value t293569 = ({ const Value t293567 = get(self, NM(186), SITE(198866)); ({ const Value t293568[] = {TX(20)}; invoke(t293567, NM(43), SITE(198867), t293568, uint32_t(1)); }); }); set(self, NM(7), t293569, SITE(198868)); t293569; });
(void)({ const double t293570 = 0.0; set(self, NM(174), Value(t293570), SITE(198869)); t293570; });
(void)({ Value t293572; t293572 = ({ const Value t293574 = ({ const Value t293573 = get(global(NM(421), SITE(198870)), NM(5), SITE(198871)); if (t293573.none()) goto L293571; get(t293573, NM(4424), SITE(198872)); }); if (t293574.none()) goto L293571; const Value t293575 = get(t293574, NM(2561), SITE(198873)); if (t293575.none()) goto L293571; ({ const Value t293576[] = {TX(17325), Value(function(w22439, "", 0, {self}, 2))}; call(t293575, t293574, t293576, uint32_t(2)); }); }); L293571: t293572; });
return self;
}
// function 187400
Value w22536(const Call& c) { (void)c;   const Value q2_120369 = c.fn->held_()[0];  Value x_120370 = c[0]; Value k_120371 = c[1]; 
return f931(x_120370, Value(0.0), Value(0.0), k_120371, q2_120369);
}
// prace 187931
Value w22620(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120679 = c[0]; 
Value la_120680 = ({ const Value t295356[] = {get(q2_120679, NM(1062), SITE(199930))}; call(G.long3_6532, undefined, t295356, uint32_t(1)); }); Value lb_120681 = ({ const Value t295357[] = {get(q2_120679, NM(2960), SITE(199931))}; call(G.long3_6532, undefined, t295357, uint32_t(1)); }); double w_120682 = Jmax(11.5, num(add(add(la_120680, Value(Jmin(num(lb_120681), 5.0))), Value(3.4)))); double a2_120683 = (0.3 + (num(la_120680) / 2.0)); Value b_120684 = ({ Value t295358 = add(la_120680, Value(2.9)); add(t295358, Value((num(lb_120681) / 2.0))); });
return made(SHAPE(3092), {Value(w_120682), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t295359 = G.UNDER6_6547; ({ const Value t295360[] = {Value(function(w22621, "", 1, {Value(w_120682)}, 2))}; invoke(t295359, NM(16), SITE(199932), t295360, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14532), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14533), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4713), Value((-4.0)), Value(0.6)})}), Value(function(w22622, "back", 3, {la_120680, lb_120681}, 2)), Value(function(w22623, "live", 2, {q2_120679, Value(a2_120683), b_120684, la_120680}, 2))});
}
// live 189277
Value w22810(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_121280 = c.fn->held_()[0]; const Value morning_121281 = c.fn->held_()[1];  Value p_121292 = c[0]; Value t_121293 = c[1]; Value q2_121294 = c[2]; 
(void)({ const Value t296894[] = {p_121292, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_121280) ? 3.0 : 9.0)), Value((truthy(stop2_121280) ? 41.0 : 47.0)), made(SHAPE(3122), {TX(17852), (truthy(stop2_121280) ? Value(12.0) : add(Value(8.0), t_121293))})}; call(G.clockface_6594, undefined, t296894, uint32_t(7)); });
if (!truthy(morning_121281)) {
{
(void)({ const Value t296895 = p_121292; ({ const Value t296896[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t296895, NM(117), SITE(200633), t296896, uint32_t(3)); }); });
(void)({ const Value t296897 = p_121292; ({ const Value t296898[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17415)}; invoke(t296897, NM(124), SITE(200634), t296898, uint32_t(2)); }); });
}
}
if (truthy(stop2_121280)) {
{
(void)({ const Value t296899 = p_121292; ({ const Value t296900[] = {Value(2.72), Value(0.74), Value(function(w22811, "", 1, {}, 2))}; invoke(t296899, NM(664), SITE(200635), t296900, uint32_t(3)); }); });
(void)({ const Value t296901 = p_121292; ({ const Value t296902[] = {Value(1.4), Value(0.74), Value(function(w22812, "", 1, {}, 2))}; invoke(t296901, NM(664), SITE(200636), t296902, uint32_t(3)); }); });
(void)({ const Value t296903[] = {p_121292, t_121293, Value(1.4), Value(0.86)}; call(G.steam3_6538, undefined, t296903, uint32_t(4)); });
}
}
return undefined;
}
// function 189292
Value w22813(const Call& c) { (void)c;     Value p_121297 = c[0]; 
return ({ const Value t296909 = p_121297; ({ const Value t296910[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t296909, NM(524), SITE(200639), t296910, uint32_t(5)); }); });
}
// function 189622
Value w22873(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121443 = c[0]; 
(void)({ const Value t297372 = p2_121443; ({ const Value t297373[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t297372, NM(239), SITE(200870), t297373, uint32_t(4)); }); });
(void)({ const Value t297374[] = {p2_121443, Value(0.0), Value(2.3), Value(1.0), TX(18238), Value(0.23)}; call(G.planks3_6551, undefined, t297374, uint32_t(6)); });
(void)({ const Value t297375 = p2_121443; ({ const Value t297376[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17059)}; invoke(t297375, NM(61), SITE(200871), t297376, uint32_t(5)); }); });
for (Walk t297377(listed({Value(1.45), Value(1.78)})); t297377.next();) { Value y_121444 = t297377.now();
{
(void)({ const Value t297378 = p2_121443; ({ const Value t297379[] = {Value(0.1), y_121444, Value(2.1), Value(0.03), TX(4042)}; invoke(t297378, NM(61), SITE(200872), t297379, uint32_t(5)); }); });
{ double i_121445 = 0.0;
for (; (i_121445 < 15.0); (i_121445 = (i_121445 + 1.0))) {
{
(void)({ const Value t297381 = p2_121443; ({ const Value t297382[] = {Value((0.15 + (i_121445 * 0.135))), add(y_121444, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_121445, 4.0) == 3.0) ? TX(1864) : TX(18239)), G.INK22_6575, Value(0.008)}; invoke(t297381, NM(61), SITE(200873), t297382, uint32_t(7)); }); });
(void)({ const Value t297383 = p2_121443; ({ const Value t297384[] = {Value((0.15 + (i_121445 * 0.135))), add(y_121444, Value(0.06)), Value(0.095), Value(0.05), TX(18240), Value(0.0)}; invoke(t297383, NM(61), SITE(200874), t297384, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t297385 = p2_121443; ({ const Value t297386[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t297385, NM(61), SITE(200875), t297386, uint32_t(5)); }); });
for (Walk t297387(listed({Value(0.0), Value(2.23)})); t297387.next();) { Value a2_121446 = t297387.now();
(void)({ const Value t297388 = p2_121443; ({ const Value t297389[] = {a2_121446, Value(1.0), Value(0.07), Value(1.1), TX(18242)}; invoke(t297388, NM(61), SITE(200876), t297389, uint32_t(5)); }); });
}
(void)({ const Value t297390 = p2_121443; ({ const Value t297391[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17415)}; invoke(t297390, NM(124), SITE(200877), t297391, uint32_t(2)); }); });
{ double i_121447 = 0.0;
for (; (i_121447 < 9.0); (void)(i_121447 = (i_121447 + 2.0))) {
(void)({ const Value t297393 = p2_121443; ({ const Value t297394[] = {listed({listed({Value(((-0.2) + (i_121447 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_121447 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_121447 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_121447 * 0.29))), Value(2.36)})}), TX(18243), Value(0.0)}; invoke(t297393, NM(124), SITE(200878), t297394, uint32_t(3)); }); });
} }
(void)({ const Value t297395 = p2_121443; ({ const Value t297396[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18243)}; invoke(t297395, NM(61), SITE(200879), t297396, uint32_t(5)); }); });
(void)({ const Value t297397 = p2_121443; ({ const Value t297398[] = {TX(18244), Value(1.15), Value(2.47), Value(0.24), TX(4132)}; invoke(t297397, NM(174), SITE(200880), t297398, uint32_t(5)); }); });
(void)({ const Value t297399 = p2_121443; ({ const Value t297400[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18122)}; invoke(t297399, NM(61), SITE(200881), t297400, uint32_t(5)); }); });
(void)({ const Value t297401 = p2_121443; ({ const Value t297402[] = {TX(18245), Value(0.64), Value(0.66), Value(0.115), TX(18240)}; invoke(t297401, NM(174), SITE(200882), t297402, uint32_t(5)); }); });
(void)({ const Value t297403 = p2_121443; ({ const Value t297404[] = {TX(18246), Value(0.64), Value(0.51), Value(0.09), TX(17732)}; invoke(t297403, NM(174), SITE(200883), t297404, uint32_t(5)); }); });
(void)({ const Value t297405 = p2_121443; ({ const Value t297406[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18122)}; invoke(t297405, NM(61), SITE(200884), t297406, uint32_t(5)); }); });
(void)({ const Value t297407 = p2_121443; ({ const Value t297408[] = {TX(2655), Value(1.76), Value(0.66), Value(0.115), TX(4132)}; invoke(t297407, NM(174), SITE(200885), t297408, uint32_t(5)); }); });
(void)({ const Value t297409 = p2_121443; ({ const Value t297410[] = {TX(18247), Value(1.76), Value(0.51), Value(0.09), TX(17732)}; invoke(t297409, NM(174), SITE(200886), t297410, uint32_t(5)); }); });
return undefined;
}
// function 189981
Value w22935(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121579 = c.fn->held_()[0]; const Value go4_121581 = c.fn->held_()[1];  Value x_121583 = c[0]; Value k_121584 = c[1]; 
return ({ double t297870 = (num(k_121584) * 0.92); f1061(x_121583, TX(1559), Value(0.0), Value(0.0), Value(t297870), ({ Obj* t297868 = object(5); t297868->put(NM(502), t_121579); t297868->put(NM(370), Value((-1.0))); t297868->put(NM(168), Value(function(w22936, "tint", 1, {}, 2))); t297868->put(NM(80), Value(5.0)); copyInto(t297868, ((less(go4_121581, Value(0.0), 1) && less(go4_121581, Value(9.0), 0)) ? made(SHAPE(2671), {Value((num(go4_121581) * 2.6))}) : made(SHAPE(3158), {Value((0.4 * num(({ const Value t297869[] = {t_121579, Value(2.0), Value(3.0)}; call(G.st5_6477, undefined, t297869, uint32_t(3)); }))))}))); Value{t297868}; })); });
}
// function 190831
Value w23097(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122068 = c[0]; 
(void)({ const Value t299108 = p2_122068; ({ const Value t299109[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4381), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t299108, NM(61), SITE(201648), t299109, uint32_t(8)); }); });
(void)({ const Value t299110 = p2_122068; ({ const Value t299111[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t299110, NM(61), SITE(201649), t299111, uint32_t(8)); }); });
(void)({ const Value t299112 = p2_122068; ({ const Value t299113[] = {TX(18192), Value(0.0), Value(0.06), Value(0.09), TX(18193)}; invoke(t299112, NM(174), SITE(201650), t299113, uint32_t(5)); }); });
return undefined;
}
// function 191002
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122176 = c[0]; 
return ({ const Value t299380 = p2_122176; ({ const Value t299381[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1864), G.INK22_6575, Value(0.002)}; invoke(t299380, NM(549), SITE(201779), t299381, uint32_t(7)); }); });
}
// at19 191344
Value w23197(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122385 = c.fn->held_()[0];  Value f3_122387 = c[0]; 
return ({ const Value t299885 = p_122385; ({ const Value t299886[] = {Value(0.0), get(self, NM(368), SITE(202115)), f3_122387}; invoke(t299885, NM(81), SITE(202116), t299886, uint32_t(3)); }); });
}
// function 191733
Value w23272(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122572 = c.fn->held_()[0]; const Value v_122570 = c.fn->held_()[1]; const Value first4_122576 = c.fn->held_()[2];  Value q2_122584 = c[0]; 
return glue({TX(18725), (truthy(get(q2_122584, NM(1062), SITE(202882))) ? TX(1083) : TX(2)), TX(18726), (truthy(get(q2_122584, NM(143), SITE(202884))) ? TX(2920) : get(q2_122584, NM(1136), SITE(202883))), TX(2855), (truthy(get(q2_122584, NM(1062), SITE(202886))) ? TX(2624) : ({ const Value t300607[] = {get(q2_122584, NM(91), SITE(202885))}; call(h4_122572, undefined, t300607, uint32_t(1)); })), TX(2963), ({ const Value t300608[] = {(truthy(get(q2_122584, NM(1062), SITE(202889))) ? ({ const Value t300609[] = {get(v_122570, NM(495), SITE(202887))}; call(G.ours2_5729, undefined, t300609, uint32_t(1)); }) : get(q2_122584, NM(1137), SITE(202888)))}; call(h4_122572, undefined, t300608, uint32_t(1)); }), TX(18727), (truthy(get(q2_122584, NM(143), SITE(202895))) ? TX(2919) : (looseEqual(get(q2_122584, NM(502), SITE(202894)), null) ? TX(2) : (equal(get(q2_122584, NM(502), SITE(202893)), first4_122576) ? ({ const Value t300610[] = {get(q2_122584, NM(502), SITE(202890))}; call(G.clock6_6651, undefined, t300610, uint32_t(1)); }) : glue({TX(2973), ({ const Value t300611 = Value((num(get(q2_122584, NM(502), SITE(202891))) - num(first4_122576))); ({ const Value t300612[] = {Value(1.0)}; invoke(t300611, NM(437), SITE(202892), t300612, uint32_t(1)); }); })})))), TX(2856)});
}
// over 192397
Value w23385(const Call& c) { (void)c;     Value p_122983 = c[0]; 
return ({ const Value t301437 = p_122983; ({ const Value t301438[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t301437, NM(524), SITE(203221), t301438, uint32_t(5)); }); });
}
// pits 193072
Value w23540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123283 = c[0]; 
Value e_123284 = get(get(self, NM(103), SITE(204552)), NM(2240), SITE(204553)); Value out10_123285 = listed({({ const Value t302686 = self; invoke(t302686, NM(2308), SITE(204554), nullptr, uint32_t(0)); }), (truthy(({ const Value t302689 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302690[] = {get(e_123284, NM(1912), SITE(204558))}; invoke(t302689, NM(443), SITE(204559), t302690, uint32_t(1)); }); })) ? ({ const Value t302687 = self; ({ const Value t302688[] = {(equal(get(e_123284, NM(1912), SITE(204556)), TX(3306)) ? TX(225) : (truthy(get(e_123284, NM(2251), SITE(204555))) ? TX(18998) : TX(3020))), Value(object())}; invoke(t302687, NM(4455), SITE(204557), t302688, uint32_t(2)); }); }) : TX(2))}); Value main_123286 = ({ const Value t302695 = ({ const Value t302693 = ({ const Value t302691 = get(v_123283, NM(2171), SITE(204560)); ({ const Value t302692[] = {Value(function(w23541, "", 1, {}, 2))}; invoke(t302691, NM(70), SITE(204561), t302692, uint32_t(1)); }); }); ({ const Value t302694[] = {Value(function(w23542, "", 1, {}, 2))}; invoke(t302693, NM(206), SITE(204562), t302694, uint32_t(1)); }); }); ({ const Value t302696[] = {Value(function(w23543, "", 1, {}, 2))}; invoke(t302695, NM(208), SITE(204563), t302696, uint32_t(1)); }); });
if (truthy(get(v_123283, NM(39), SITE(204564)))) {
(void)({ const Value t302697 = out10_123285; ({ const Value t302698[] = {glue({TX(18673), ({ const Value t302699[] = {get(v_123283, NM(39), SITE(204565))}; call(G.h3_6722, undefined, t302699, uint32_t(1)); }), TX(2803)})}; invoke(t302697, NM(2), SITE(204566), t302698, uint32_t(1)); }); });
}
Value say6_123287 = (truthy(({ const Value t302702 = ({ const Value t302700 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302701[] = {get(e_123284, NM(1912), SITE(204569))}; invoke(t302700, NM(443), SITE(204570), t302701, uint32_t(1)); }); }); truthy(t302702) ? t302702 : get(e_123284, NM(2250), SITE(204571)); })) ? get(e_123284, NM(2250), SITE(204567)) : get(e_123284, NM(2260), SITE(204568)));
if (truthy(({ const Value t302703 = say6_123287; !truthy(t302703) ? t302703 : get(e_123284, NM(2333), SITE(204572)); }))) {
{
(void)({ const Value t302704 = out10_123285; ({ const Value t302705[] = {({ const Value t302706 = self; ({ const Value t302707[] = {get(e_123284, NM(2333), SITE(204573)), say6_123287}; invoke(t302706, NM(69), SITE(204574), t302707, uint32_t(2)); }); })}; invoke(t302704, NM(2), SITE(204575), t302705, uint32_t(1)); }); });
(void)({ Value t302709; t302709 = ({ const Value t302710 = get(get(self, NM(3851), SITE(204576)), NM(2385), SITE(204577)); if (t302710.none()) goto L302708; ({ const Value t302711[] = {TX(11920), get(e_123284, NM(2333), SITE(204578)), say6_123287}; invoke(t302710, NM(423), SITE(204579), t302711, uint32_t(3)); }); }); L302708: t302709; });
}
}
(void)({ const Value t302712 = out10_123285; ({ const Value t302713[] = {({ const Value t302714 = self; ({ const Value t302715[] = {({ const Value t302716 = get(v_123283, NM(1997), SITE(204580)); ({ const Value t302717[] = {Value(function(w23544, "", 1, {}, 2))}; invoke(t302716, NM(70), SITE(204581), t302717, uint32_t(1)); }); })}; invoke(t302714, NM(1997), SITE(204582), t302715, uint32_t(1)); }); })}; invoke(t302712, NM(2), SITE(204583), t302713, uint32_t(1)); }); });
if (truthy(({ const Value t302718 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302719[] = {get(e_123284, NM(1912), SITE(204584))}; invoke(t302718, NM(443), SITE(204585), t302719, uint32_t(1)); }); }))) {
{
Value l_123294 = get(element(get(v_123283, NM(2171), SITE(204586)), 0.0), NM(2168), SITE(204587)); Value m3_123295 = ({ const Value t302722 = ({ const Value t302720 = l_123294; ({ const Value t302721[] = {Value(function(w23545, "", 1, {}, 2))}; invoke(t302720, NM(208), SITE(204588), t302721, uint32_t(1)); }); }); truthy(t302722) ? t302722 : element(l_123294, 0.0); }); Value o_123296 = ({ const Value t302723 = l_123294; ({ const Value t302724[] = {Value(function(w23546, "", 1, {m3_123295}, 2))}; invoke(t302723, NM(70), SITE(204589), t302724, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_123283, NM(107), SITE(204590)), get(e_123284, NM(91), SITE(204591)), ({ const Value t302725 = out10_123285; ({ const Value t302726[] = {TX(2)}; invoke(t302725, NM(17), SITE(204592), t302726, uint32_t(1)); }); }), ({ Value t302735 = ({ const Value t302729 = ({ const Value t302727 = o_123296; ({ const Value t302728[] = {Value(function(w23547, "", 1, {self}, 2))}; invoke(t302727, NM(16), SITE(204593), t302728, uint32_t(1)); }); }); ({ const Value t302730[] = {TX(2)}; invoke(t302729, NM(17), SITE(204594), t302730, uint32_t(1)); }); }); add(t302735, ({ const Value t302731 = self; ({ const Value t302732[] = {m3_123295, ((equal(element(get(m3_123295, NM(1131), SITE(204596)), 0.0), TX(3335)) && !truthy(({ const Value t302733 = regex(TX(1), ""); ({ const Value t302734[] = {get(m3_123295, NM(742), SITE(204597))}; invoke(t302733, NM(72), SITE(204598), t302734, uint32_t(1)); }); }))) ? TX(2) : get(m3_123295, NM(742), SITE(204595)))}; invoke(t302731, NM(2176), SITE(204599), t302732, uint32_t(2)); }); })); })});
}
}
Value foot8_123288 = TX(2);
Value home2_123289 = ({ const Value t302738 = ({ const Value t302736 = get(v_123283, NM(2171), SITE(204600)); ({ const Value t302737[] = {Value(function(w23548, "", 1, {}, 2))}; invoke(t302736, NM(206), SITE(204601), t302737, uint32_t(1)); }); }); ({ const Value t302739[] = {Value(function(w23549, "", 1, {}, 2))}; invoke(t302738, NM(208), SITE(204602), t302739, uint32_t(1)); }); });
for (Walk t302740(get(v_123283, NM(2171), SITE(204603))); t302740.next();) { Value g_123302 = t302740.now();
{
if (truthy(get(g_123302, NM(2291), SITE(204604)))) {
{
(void)({ const Value t302742 = self; Value t302741 = get(t302742, NM(2291), SITE(204605)); if (t302741.none()) { t302741 = ({ const Value t302746 = get(({ const Value t302745 = ({ const Value t302743 = get(g_123302, NM(2168), SITE(204607)); ({ const Value t302744[] = {Value(function(w23550, "", 1, {}, 2))}; invoke(t302743, NM(208), SITE(204608), t302744, uint32_t(1)); }); }); truthy(t302745) ? t302745 : Value(object()); }), NM(2291), SITE(204609)); !t302746.none() ? t302746 : get(get(g_123302, NM(2291), SITE(204610)), NM(114), SITE(204611)); }); set(t302742, NM(2291), t302741, SITE(204606)); } t302741; });
Value q2_123304 = get(self, NM(2291), SITE(204612)); Value near15_123305 = ({ const Value t302747 = get(g_123302, NM(2168), SITE(204613)); ({ const Value t302748[] = {Value(function(w23551, "", 2, {q2_123304}, 2))}; invoke(t302747, NM(132), SITE(204614), t302748, uint32_t(1)); }); });
(void)({ const Value t302749 = out10_123285; ({ const Value t302750[] = {glue({TX(18999), get(g_123302, NM(220), SITE(204615)), TX(18964), ({ const Value t302751[] = {get(g_123302, NM(39), SITE(204616))}; call(G.h3_6722, undefined, t302751, uint32_t(1)); }), TX(19000), ({ const Value t302752 = q2_123304; ({ const Value t302753[] = {Value(2.0)}; invoke(t302752, NM(437), SITE(204617), t302753, uint32_t(1)); }); }), TX(19001), ({ const Value t302756 = ({ const Value t302754 = get(g_123302, NM(2168), SITE(204618)); ({ const Value t302755[] = {Value(function(w23552, "", 1, {q2_123304}, 2))}; invoke(t302754, NM(16), SITE(204619), t302755, uint32_t(1)); }); }); ({ const Value t302757[] = {TX(2)}; invoke(t302756, NM(17), SITE(204620), t302757, uint32_t(1)); }); }), TX(18657), ({ const Value t302758[] = {get(near15_123305, NM(742), SITE(204621))}; call(G.h3_6722, undefined, t302758, uint32_t(1)); }), TX(18660)})}; invoke(t302749, NM(2), SITE(204622), t302750, uint32_t(1)); }); });
(void)(foot8_123288 = glue({TX(19002), (truthy(main_123286) ? TX(19003) : TX(5092)), TX(19004), ({ const Value t302759 = q2_123304; ({ const Value t302760[] = {Value(2.0)}; invoke(t302759, NM(437), SITE(204623), t302760, uint32_t(1)); }); }), TX(16108), get(g_123302, NM(220), SITE(204624)), TX(14222), (truthy(main_123286) ? ({ const Value t302761 = self; ({ const Value t302762[] = {main_123286, TX(19005)}; invoke(t302761, NM(2176), SITE(204625), t302762, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_123302, NM(495), SITE(204626)), null)) {
{
(void)({ const Value t302763 = out10_123285; ({ const Value t302764[] = {glue({TX(19006), ({ const Value t302765[] = {g_123302}; call(G.pic3_6715, undefined, t302765, uint32_t(1)); }), TX(19007), ({ const Value t302766[] = {get(g_123302, NM(107), SITE(204627))}; call(G.h3_6722, undefined, t302766, uint32_t(1)); }), TX(18964), ({ const Value t302767[] = {get(g_123302, NM(39), SITE(204628))}; call(G.h3_6722, undefined, t302767, uint32_t(1)); }), TX(18660)})}; invoke(t302763, NM(2), SITE(204629), t302764, uint32_t(1)); }); });
continue;
}
}
Value l_123303 = ({ const Value t302768 = get(g_123302, NM(2168), SITE(204630)); ({ const Value t302769[] = {Value(function(w23553, "", 1, {main_123286, home2_123289}, 2))}; invoke(t302768, NM(70), SITE(204631), t302769, uint32_t(1)); }); });
if (truthy(get(g_123302, NM(2346), SITE(204632)))) {
{
(void)({ const Value t302770 = out10_123285; ({ const Value t302771[] = {({ const Value t302772 = self; ({ const Value t302773[] = {TX(3009), TX(19008), TX(2), TX(2), Value(function(w23554, "", 0, {l_123303, self}, 2))}; invoke(t302772, NM(4477), SITE(204633), t302773, uint32_t(5)); }); })}; invoke(t302770, NM(2), SITE(204634), t302771, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t302779 = get(g_123302, NM(107), SITE(204635)); !truthy(t302779) ? t302779 : ({ const Value t302778 = lengthOf(l_123303, SITE(204636)); truthy(t302778) ? t302778 : ({ const Value t302777 = ({ const Value t302776 = get(g_123302, NM(39), SITE(204637)); !truthy(t302776) ? t302776 : ({ const Value t302774 = get(g_123302, NM(2168), SITE(204638)); ({ const Value t302775[] = {main_123286}; invoke(t302774, NM(443), SITE(204639), t302775, uint32_t(1)); }); }); }); !truthy(t302777) ? t302777 : Value(less(lengthOf(get(v_123283, NM(2171), SITE(204640)), SITE(204641)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t302780 = out10_123285; ({ const Value t302781[] = {({ const Value t302782 = self; ({ const Value t302783[] = {g_123302, l_123303}; invoke(t302782, NM(476), SITE(204642), t302783, uint32_t(2)); }); })}; invoke(t302780, NM(2), SITE(204643), t302781, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t302784 = !truthy(foot8_123288); !t302784 ? Value(t302784) : main_123286; }))) {
(void)(foot8_123288 = ({ const Value t302785 = self; ({ const Value t302786[] = {main_123286}; invoke(t302785, NM(2176), SITE(204644), t302786, uint32_t(1)); }); }));
}
return made(SHAPE(3223), {get(v_123283, NM(107), SITE(204645)), ({ const Value t302787[] = {get(self, NM(103), SITE(204646))}; call(G.dayOf3_5954, undefined, t302787, uint32_t(1)); }), ({ Value t302792 = ({ const Value t302788 = out10_123285; ({ const Value t302789[] = {TX(2)}; invoke(t302788, NM(17), SITE(204647), t302789, uint32_t(1)); }); }); add(t302792, (truthy(home2_123289) ? glue({TX(18668), ({ const Value t302790 = self; ({ const Value t302791[] = {home2_123289}; invoke(t302790, NM(1494), SITE(204648), t302791, uint32_t(1)); }); }), TX(2848)}) : TX(2))); }), foot8_123288});
}
// downDown 194801
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6935 = ({ const Value t304455 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t304455) ? t304455 : Value(!truthy(({ const Value t304454 = get(G.S43_6763, NM(1904), SITE(206272)); !truthy(t304454) ? t304454 : Value(equal(get(get(G.host4_6744, NM(219), SITE(206273)), NM(38), SITE(206274)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6935)) {
return call(G.down4_6933, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304456 = true; set(G.S43_6763, NM(1877), Value(t304456), SITE(206275)); t304456; });
(void)(G.byDown_6853 = 1.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// peek 194862
Value w23815(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304513 = get(G.body2_6737, NM(18), SITE(206323)); ({ const Value t304514[] = {TX(5356)}; invoke(t304513, NM(307), SITE(206324), t304514, uint32_t(1)); }); });
(void)({ const Value t304515[] = {G.peekT_6945}; call(global(NM(1327), SITE(206325)), undefined, t304515, uint32_t(1)); });
(void)(G.peekT_6945 = ({ const Value t304516[] = {Value(function(w23816, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(206326)), undefined, t304516, uint32_t(2)); }));
return undefined;
}
// drop3 195323
Value w23893(const Call& c) { Globals& G = *now_; (void)c;     Value y_123817 = c[0]; 
Value d_123818 = ({ const Value t304889 = G.shEl_6990; ({ const Value t304890[] = {TX(5134)}; invoke(t304889, NM(2575), SITE(206643), t304890, uint32_t(1)); }); }); Value me_123819 = ({ const Value t304891 = G.shEl_6990; ({ const Value t304892[] = {TX(5152)}; invoke(t304891, NM(2575), SITE(206644), t304892, uint32_t(1)); }); });
if ((!truthy(d_123818) || !truthy(me_123819))) {
return undefined;
}
Value b_123820 = ({ const Value t304893 = G.shEl_6990; invoke(t304893, NM(11), SITE(206645), nullptr, uint32_t(0)); }); Value r4_123821 = ({ const Value t304894 = me_123819; invoke(t304894, NM(11), SITE(206646), nullptr, uint32_t(0)); }); double floor9_123822 = (num(global(NM(10), SITE(206647))) - 22.0); bool two11_123823 = less(get(b_123820, NM(29), SITE(206648)), Value(620.0), 1);
Value h4_123824 = add(get(d_123818, NM(4453), SITE(206649)), Value(2.0)); Value top3_123825 = undefined; Value most2_123826 = undefined;
if (two11_123823) {
{
bool left_123828 = ({ Value t304896 = get(r4_123821, NM(12), SITE(206650)); less(t304896, ({ Value t304895 = get(b_123820, NM(12), SITE(206651)); add(t304895, Value((num(get(b_123820, NM(29), SITE(206652))) / 2.0))); }), 0); });
(void)({ Value t304898 = get(d_123818, NM(22), SITE(206654)); ({ const Value t304897 = add(Value(Jround(((num(get(b_123820, NM(29), SITE(206653))) / 2.0) - 32.0))), TX(8)); set(t304898, NM(29), t304897, SITE(206655)); t304897; }); });
(void)({ const Value t304899 = TX(307); set(get(d_123818, NM(22), SITE(206656)), NM(595), t304899, SITE(206657)); t304899; });
(void)({ Value t304901 = get(d_123818, NM(22), SITE(206659)); ({ const Value t304900 = add(Value((left_123828 ? Jround(((num(get(b_123820, NM(29), SITE(206658))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t304901, NM(12), t304900, SITE(206660)); t304900; }); });
(void)(h4_123824 = add(get(d_123818, NM(4453), SITE(206661)), Value(2.0)));
(void)(most2_123826 = Value(((floor9_123822 - num(get(b_123820, NM(13), SITE(206662)))) - 6.0)));
(void)(top3_123825 = Value(Jmax(6.0, ({ double t304905 = ({ Value t304902 = get(r4_123821, NM(13), SITE(206663)); (num(t304902) - num(get(b_123820, NM(13), SITE(206664)))); }); Jmin(t304905, ({ double t304904 = (floor9_123822 - num(get(b_123820, NM(13), SITE(206665)))); (t304904 - ({ Value t304903 = h4_123824; Jmin(num(t304903), num(most2_123826)); })); })); }))));
}
} else {
{
double under13_123829 = ((floor9_123822 - num(get(r4_123821, NM(2081), SITE(206666)))) - 2.0); double over25_123830 = (({ Value t304906 = get(r4_123821, NM(13), SITE(206667)); (num(t304906) - Jmin(num(get(b_123820, NM(13), SITE(206668))), 110.0)); }) - 6.0);
if ((less(h4_123824, Value(under13_123829), 2) || (under13_123829 >= over25_123830))) {
{
(void)(most2_123826 = Value(under13_123829));
(void)(top3_123825 = Value((({ Value t304907 = get(r4_123821, NM(2081), SITE(206669)); (num(t304907) - num(get(b_123820, NM(13), SITE(206670)))); }) + 1.0)));
}
} else {
{
(void)(most2_123826 = Value(over25_123830));
(void)(top3_123825 = Value((({ double t304909 = ({ Value t304908 = get(r4_123821, NM(13), SITE(206671)); (num(t304908) - num(get(b_123820, NM(13), SITE(206672)))); }); (t304909 - Jmin(num(h4_123824), over25_123830)); }) - 3.0)));
}
}
}
}
(void)({ Value t304911 = get(d_123818, NM(22), SITE(206673)); ({ const Value t304910 = add(Value(Jround(num(top3_123825))), TX(8)); set(t304911, NM(13), t304910, SITE(206674)); t304910; }); });
(void)({ Value t304913 = get(d_123818, NM(22), SITE(206675)); ({ const Value t304912 = add(Value(Jround(num(most2_123826))), TX(8)); set(t304913, NM(4495), t304912, SITE(206676)); t304912; }); });
Value on14_123827 = ({ const Value t304914 = d_123818; ({ const Value t304915[] = {TX(19330)}; invoke(t304914, NM(2575), SITE(206677), t304915, uint32_t(1)); }); });
if (!looseEqual(y_123817, null)) {
(void)({ const Value t304916 = y_123817; set(d_123818, NM(2576), t304916, SITE(206678)); t304916; });
} else {
if (truthy(({ const Value t304918 = on14_123827; !truthy(t304918) ? t304918 : Value(({ Value t304917 = h4_123824; less(t304917, most2_123826, 1); })); }))) {
(void)({ const double t304923 = Jmax(0.0, ({ double t304922 = ({ Value t304921 = get(({ const Value t304919 = on14_123827; invoke(t304919, NM(11), SITE(206679), nullptr, uint32_t(0)); }), NM(13), SITE(206680)); (num(t304921) - num(get(({ const Value t304920 = d_123818; invoke(t304920, NM(11), SITE(206681), nullptr, uint32_t(0)); }), NM(13), SITE(206682)))); }); (t304922 - (num(most2_123826) / 2.0)); })); set(d_123818, NM(2576), Value(t304923), SITE(206683)); t304923; });
}
}
return undefined;
}
// function 195368
Value w23911(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123850 = c[0]; 
return ({ const Value t305036[] = {({ const Value t305039 = ({ const Value t305037 = a2_123850; ({ const Value t305038[] = {Value(0.0), Value(2.0)}; invoke(t305037, NM(74), SITE(206804), t305038, uint32_t(2)); }); }); ({ const Value t305040[] = {TX(2)}; invoke(t305039, NM(17), SITE(206805), t305040, uint32_t(1)); }); }), ({ const Value t305043 = ({ const Value t305041 = a2_123850; ({ const Value t305042[] = {Value(2.0)}; invoke(t305041, NM(74), SITE(206806), t305042, uint32_t(1)); }); }); ({ const Value t305044[] = {TX(2)}; invoke(t305043, NM(17), SITE(206807), t305044, uint32_t(1)); }); })}; call(G.cols2_7014, undefined, t305036, uint32_t(2)); });
}
// rumbleAsk 195423
Value w23943(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305236[] = {TX(19568), TX(19569), listed({listed({Value(0.0), TX(19303)}), listed({Value(2.0), TX(19570)}), listed({Value(1.0), TX(19419)}), listed({Value(3.0), TX(19571)})}), get(get(G.S43_6763, NM(2566), SITE(206977)), NM(3608), SITE(206978)), (truthy(get(G.pad2_7151, NM(220), SITE(206979))) ? TX(2) : call(G.RUMBLES_7034, undefined, nullptr, uint32_t(0)))}; call(G.ask_7010, undefined, t305236, uint32_t(5)); }), (truthy(({ const Value t305239 = get(G.pad2_7151, NM(220), SITE(206982)); !truthy(t305239) ? t305239 : get(get(G.S43_6763, NM(2566), SITE(206983)), NM(3608), SITE(206984)); })) ? glue({TX(19572), (truthy(({ const Value t305238 = get(G.rum_7150, NM(2317), SITE(206980)); truthy(t305238) ? t305238 : Value(equal(({ const Value t305237 = G.rum_7150; invoke(t305237, NM(907), SITE(206981), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2963), call(G.RUMBLES_7034, undefined, nullptr, uint32_t(0)), TX(2964)}) : TX(2))}) : TX(2))});
}
// function 195433
Value w23955(const Call& c) { Globals& G = *now_; (void)c;     const Value t305342 = listOf(c[0]); Value k_123918 = element(t305342, 0.0); Value n3_123919 = element(t305342, 1.0); 
return glue({TX(19683), k_123918, TX(5155), (truthy(({ const Value t305344 = ({ const Value t305343[] = {element(get(G.pad2_7151, NM(16), SITE(207064)), k_123918)}; call(G.codes_5586, undefined, t305343, uint32_t(1)); }); ({ const Value t305345[] = {G.chosen_7027}; invoke(t305344, NM(443), SITE(207065), t305345, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), n3_123919, TX(5149)});
}
// auto 196081
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6938, undefined, nullptr, uint32_t(0));
}
// function 196209
Value w24093(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124046 = c.fn->held_()[0];  Value c2_124048 = c[0]; 
return Value(({ Value t306080 = get(c2_124048, NM(80), SITE(207683)); equal(t306080, element(get(G.pick6_7090, NM(1830), SITE(207684)), n3_124046)); }));
}
// things20 196528
Value w24131(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306300 = ({ Arr* t306292 = array(2); spread(t306292, ({ const Value t306293 = call(G.room8_7121, undefined, nullptr, uint32_t(0)); ({ const Value t306294[] = {TX(19771)}; invoke(t306293, NM(2579), SITE(207874), t306294, uint32_t(1)); }); })); spread(t306292, (truthy(({ const Value t306299 = ({ const Value t306298 = ({ const Value t306297 = G.sheet9_6988; !truthy(t306297) ? t306297 : Value(!truthy(G.openK_6993)); }); !truthy(t306298) ? t306298 : Value(!truthy(G.hello_6984)); }); !truthy(t306299) ? t306299 : get(G.S43_6763, NM(2547), SITE(207877)); })) ? ({ const Value t306295 = global(NM(5), SITE(207875)); ({ const Value t306296[] = {TX(19772)}; invoke(t306295, NM(2579), SITE(207876), t306296, uint32_t(1)); }); }) : Value(array()))); Value{t306292}; }); ({ const Value t306301[] = {Value(function(w24132, "", 1, {}, 2))}; invoke(t306300, NM(70), SITE(207878), t306301, uint32_t(1)); }); });
}
// function 196700
Value w24191(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6763, NM(1221), SITE(208029)), TX(2385)) && !truthy(({ const Value t306537 = get(G.body2_6737, NM(18), SITE(208030)); ({ const Value t306538[] = {TX(5260)}; invoke(t306537, NM(2082), SITE(208031), t306538, uint32_t(1)); }); })))) {
return call(G.togDemo_6972, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306539[] = {G.againT_7143}; call(global(NM(1327), SITE(208032)), undefined, t306539, uint32_t(1)); });
if (((equal(get(G.S43_6763, NM(1221), SITE(208033)), TX(52)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7143 = ({ const Value t306540[] = {G.again3_7149, Value(600.0)}; call(global(NM(223), SITE(208034)), undefined, t306540, uint32_t(2)); }));
} else {
(void)call(G.again3_7149, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// page 196827
Value w24211(const Call& c) { Globals& G = *now_; (void)c;     Value d_124168 = c[0]; 
if (truthy(G.hello_6984)) {
return ({ const Value t306684 = G.hello_6984; ({ const Value t306685[] = {d_124168}; invoke(t306684, NM(639), SITE(208099), t306685, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6763, NM(2547), SITE(208100)))) {
return undefined;
}
if (truthy(({ const Value t306687 = ({ const Value t306686 = G.sheet9_6988; !truthy(t306686) ? t306686 : Value(!equal(G.sheet9_6988, TX(3248))); }); !truthy(t306687) ? t306687 : Value(!equal(G.sheet9_6988, TX(3026))); }))) {
{
(void)(G.openK_6993 = TX(2));
Value k_124169 = ({ const Value t306688 = G.PAGES3_6991; ({ const Value t306689[] = {Value(function(w24212, "", 1, {}, 2))}; invoke(t306688, NM(16), SITE(208101), t306689, uint32_t(1)); }); });
(void)f6862(element(k_124169, ({ Value t306693 = ({ Value t306692 = add(({ const Value t306690 = k_124169; ({ const Value t306691[] = {G.sheet9_6988}; invoke(t306690, NM(229), SITE(208102), t306691, uint32_t(1)); }); }), d_124168); add(t306692, lengthOf(k_124169, SITE(208103))); }); Jmod(num(t306693), num(lengthOf(k_124169, SITE(208104)))); })), Value(true));
(void)({ const Value t306694[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306694, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_6988, TX(3248))) {
{
Value v_124171 = ({ const Value t306698 = ({ Arr* t306695 = array(1); spread(t306695, ({ const Value t306696 = global(NM(5), SITE(208105)); ({ const Value t306697[] = {TX(19744)}; invoke(t306696, NM(2579), SITE(208106), t306697, uint32_t(1)); }); })); Value{t306695}; }); ({ const Value t306699[] = {Value(function(w24213, "", 1, {}, 2))}; invoke(t306698, NM(16), SITE(208107), t306699, uint32_t(1)); }); }); Value at19_124172 = (equal(G.sheet9_6988, TX(3026)) ? TX(3355) : call(G.lit7_7115, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7079 = equal(G.sheet9_6988, TX(3026)));
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, undefined);
}
Value to__124173 = element(v_124171, ({ Value t306703 = ({ Value t306702 = add(({ const Value t306700 = v_124171; ({ const Value t306701[] = {at19_124172}; invoke(t306700, NM(229), SITE(208108), t306701, uint32_t(1)); }); }), d_124168); add(t306702, lengthOf(v_124171, SITE(208109))); }); Jmod(num(t306703), num(lengthOf(v_124171, SITE(208110)))); }));
if ((({ Value t306704 = to__124173; equal(t306704, get(G.S43_6763, NM(603), SITE(208111))); }) && !truthy(get(G.tour_7080, NM(2529), SITE(208112))))) {
(void)(to__124173 = element(v_124171, ({ Value t306708 = ({ Value t306707 = add(({ const Value t306705 = v_124171; ({ const Value t306706[] = {to__124173}; invoke(t306705, NM(229), SITE(208113), t306706, uint32_t(1)); }); }), d_124168); add(t306707, lengthOf(v_124171, SITE(208114))); }); Jmod(num(t306708), num(lengthOf(v_124171, SITE(208115)))); })));
}
(void)({ const Value t306709[] = {to__124173}; call(G.toward2_7114, undefined, t306709, uint32_t(1)); });
(void)(G.tabbed_7079 = false);
(void)call(G.settle4_7144, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// onmessage 197901
Value w24275(const Call& c) { Globals& G = *now_; (void)c;     Value e_124258 = c[0]; 
if (truthy(get(get(e_124258, NM(235), SITE(208453)), NM(2254), SITE(208454)))) {
{
(void)(G.open10_7195 = Value(({ Value t306975 = G.open10_7195; (num(t306975) - num(get(get(e_124258, NM(235), SITE(208455)), NM(2254), SITE(208456)))); })));
(void)call(G.wake6_7203, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7204 = ({ const Value t306976 = G.row8_7204; ({ const Value t306977[] = {Value(function(w24276, "", 0, {e_124258}, 2))}; invoke(t306976, NM(1332), SITE(208457), t306977, uint32_t(1)); }); }));
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w47, "roadshape.js:46 function"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)w163, "carforms.js:384 function"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)f603, "alpsview.js:177 r4"},
{(const void*)f622, "germanyland.js:81 hut2"}, {(const void*)w622, "germanyland.js:81 hut2"},
{(const void*)f737, "road.js:172 lights4"},
{(const void*)f782, "road.js:173 chapter2"},
{(const void*)f789, "road.js:184 across4"}, {(const void*)w789, "road.js:184 across4"},
{(const void*)w849, "roadfine.js:62 function"},
{(const void*)f927, "blobs.js:3 inPool"},
{(const void*)w932, "figure.js:146 function"},
{(const void*)w938, "figure.js:156 function"},
{(const void*)w971, "figure.js:205 foil"},
{(const void*)w1041, "figure.js:214 probe"},
{(const void*)w1111, "fauna.js:294 function"},
{(const void*)w1116, "wildkin.js:17 ring"},
{(const void*)w1179, "stationroom.js:73 function"},
{(const void*)w1245, "roadstop.js:39 text"},
{(const void*)w1376, "stationlocal.js:81 function"},
{(const void*)g1406, "stationlocal.js:99 function"}, {(const void*)w1406, "stationlocal.js:99 function"},
{(const void*)w1456, "stationlocal.js:128 function"},
{(const void*)w1536, "stationwild.js:17 function"},
{(const void*)g1563, "stationwild.js:30 function"}, {(const void*)w1563, "stationwild.js:30 function"},
{(const void*)w1623, "stationwild.js:55 function"},
{(const void*)w1647, "stationwild.js:61 function"},
{(const void*)g1664, "stationwild.js:65 function"}, {(const void*)w1664, "stationwild.js:65 function"},
{(const void*)w1672, "stationrest.js:16 function"},
{(const void*)g1799, "stationplays.js:21 bring"}, {(const void*)w1799, "stationplays.js:21 bring"},
{(const void*)f1893, "stationway.js:19 put7"},
{(const void*)w1982, "clouds.js:109 function"},
{(const void*)w2071, "roadcut.js:18 function"},
{(const void*)w2099, "groundwork.js:16 function"},
{(const void*)f2114, "roadpaint.js:16 far8"}, {(const void*)w2114, "roadpaint.js:16 far8"},
{(const void*)w2119, "roadpaint.js:18 function"},
{(const void*)f2206, "roadpaint.js:95 curb"},
{(const void*)f2213, "roadpaint.js:102 one11"},
{(const void*)w2221, "light.js:56 function"},
{(const void*)f2265, "roadview.js:254 R6"},
{(const void*)f2293, "roadview.js:384 at19"},
{(const void*)f2413, "roadview.js:581 W9"},
{(const void*)f2420, "roadview.js:589 box_"}, {(const void*)w2420, "roadview.js:589 box_"},
{(const void*)f2709, "roadview.js:947 free4"},
{(const void*)f2798, "nevadaview.js:136 flush2"},
{(const void*)w2886, "nevadaland.js:156 function"},
{(const void*)f3014, "africaview.js:107 bank7"},
{(const void*)w3052, "stalls.js:51 function"},
{(const void*)w3067, "africamarket.js:68 function"},
{(const void*)w3078, "asiaview.js:101 function"},
{(const void*)w3163, "asiaplaces.js:50 function"},
{(const void*)w3195, "asiaplaces.js:123 function"},
{(const void*)w3275, "floridaview.js:91 function"},
{(const void*)f3297, "floridaview.js:315 deco"},
{(const void*)f3329, "floridaplaces.js:70 H7"},
{(const void*)f3373, "moonlock.js:38 stepLocks"}, {(const void*)w3373, "moonlock.js:38 stepLocks"},
{(const void*)f3432, "mooncity.js:48 sunLamps"},
{(const void*)w3461, "mooncity.js:95 function"},
{(const void*)w3471, "mooncity.js:107 function"},
{(const void*)w3504, "mooncity.js:128 function"},
{(const void*)w3534, "mooncity.js:172 function"},
{(const void*)f3557, "mooncity.js:191 cave"}, {(const void*)w3557, "mooncity.js:191 cave"},
{(const void*)f3699, "dreamview.js:33 r4"},
{(const void*)f3933, "japantowns.js:35 r4"},
{(const void*)w4091, "bridges.js:46 function"},
{(const void*)w4134, "earth.js:73 function"},
{(const void*)w4162, "earth.js:85 function"},
{(const void*)f4198, "gorge.js:5 lines2"},
{(const void*)w4227, "gorge.js:72 blocks3"},
{(const void*)f4264, "sown.js:14 q2"},
{(const void*)f4461, "sites.js:318 tar5"},
{(const void*)w4473, "sites.js:330 function"},
{(const void*)f4625, "form3.js:144 uv"}, {(const void*)w4625, "form3.js:144 uv"},
{(const void*)w4627, "form3.js:146 function"},
{(const void*)f4664, "form3.js:133 wall6"}, {(const void*)w4664, "form3.js:133 wall6"},
{(const void*)w4740, "houses.js:28 sheet"},
{(const void*)w4756, "houses.js:43 body"},
{(const void*)f4964, "cliffs.js:13 v"},
{(const void*)w5050, "solid.js:8 function"},
{(const void*)w5100, "solid.js:49 function"},
{(const void*)f5131, "solid.js:70 pipe6"},
{(const void*)f5146, "solid.js:76 us_"},
{(const void*)f5165, "solid.js:82 d"},
{(const void*)f5186, "solid.js:92 U2"},
{(const void*)f5256, "solid.js:159 sit2"},
{(const void*)f5315, "rear.js:19 rearOf"},
{(const void*)w5397, "order.js:10 function"},
{(const void*)f5430, "together.js:12 theirs"},
{(const void*)w5466, "stage.js:14 function"},
{(const void*)w5508, "board.js:122 function"},
{(const void*)w5545, "builder.js:23 function"},
{(const void*)w5548, "builder.js:28 function"},
{(const void*)f5585, "builder.js:122 under13"},
{(const void*)w5634, "builder.js:51 function"},
{(const void*)w5799, "career.js:361 function"},
{(const void*)f5838, "career.js:440 grudgeOffers"},
{(const void*)w5885, "career.js:723 function"},
{(const void*)f5918, "career.js:807 memory"},
{(const void*)w5925, "career.js:843 function"},
{(const void*)f5934, "career.js:859 story"},
{(const void*)w5950, "career.js:892 function"},
{(const void*)f5963, "career.js:927 today2"},
{(const void*)w6044, "shoprudy.js:33 function"},
{(const void*)w6141, "shopunder.js:49 function"},
{(const void*)w6161, "shopollie.js:65 function"},
{(const void*)w6253, "shopdrive.js:42 function"},
{(const void*)w6293, "shophome.js:57 function"},
{(const void*)w6309, "shophome.js:64 function"},
{(const void*)f6339, "shophome.js:124 act4"}, {(const void*)w6339, "shophome.js:124 act4"},
{(const void*)f6340, "shopshed.js:10 v10"}, {(const void*)w6340, "shopshed.js:10 v10"},
{(const void*)w6376, "shopshed.js:138 function"},
{(const void*)w6513, "shopshed.js:296 function"},
{(const void*)w6729, "shopbig.js:34 function"},
{(const void*)w6804, "careerfield.js:15 function"},
{(const void*)w6863, "main.js:487 function"},
{(const void*)f6900, "main.js:663 text"},
{(const void*)w6939, "clocks.js:1 core"},
{(const void*)w6975, "draw.js:50 function"},
{(const void*)w6997, "draw.js:119 channels"},
{(const void*)f7099, "draw.js:291 wide4"},
{(const void*)w7276, "dials2.js:320 max"},
{(const void*)w7375, "dials.js:72 dots"},
{(const void*)w7416, "dials.js:134 c"},
{(const void*)w7488, "dials.js:282 back"},
{(const void*)w7581, "dials.js:427 cell"},
{(const void*)w7605, "dials.js:453 function"},
{(const void*)w7681, "clocks.js:33 bar"},
{(const void*)w7740, "clocks.js:227 function"},
{(const void*)w7741, "clocks.js:227 function"},
{(const void*)w7791, "clocks.js:338 digits"},
{(const void*)w7818, "report.js:22 turn"},
{(const void*)w7910, "motion.js:41 reset"},
{(const void*)w7937, "shelter.js:16 within"},
{(const void*)w7991, "loads.js:17 bx"},
{(const void*)w8279, "traffic.js:421 nose"},
{(const void*)w8355, "traffic.js:544 head"},
{(const void*)w8428, "traffic.js:660 function"},
{(const void*)w8461, "eight.js:17 box3"},
{(const void*)w8502, "eight.js:490 bonnet"},
{(const void*)w8544, "bodylight.js:6 function"},
{(const void*)w8709, "young.js:14 box4"},
{(const void*)f8717, "young.js:22 m3"},
{(const void*)w8759, "young.js:436 draw"},
{(const void*)w8800, "bikes.js:13 function"},
{(const void*)w8834, "bikes.js:488 draw"},
{(const void*)w8837, "bikes.js:552 bonnet"},
{(const void*)w8875, "street.js:246 bonnet"},
{(const void*)w8884, "street.js:316 draw"},
{(const void*)w8939, "icons.js:103 dash"},
{(const void*)w8956, "icons.js:317 rear"},
{(const void*)w9049, "cars3.js:424 front"},
{(const void*)w9064, "cars2.js:122 dash"},
{(const void*)w9085, "cars2.js:308 bonnet"},
{(const void*)w9135, "hoods.js:16 function"},
{(const void*)w9233, "room.js:34 function"},
{(const void*)w9249, "room.js:52 function"},
{(const void*)w9435, "form.js:44 resetTransform"},
{(const void*)w9476, "townside.js:59 high4"},
{(const void*)w9639, "germanchurches.js:6 win"},
{(const void*)w9648, "germanchurches.js:17 function"},
{(const void*)w9652, "germanchurches.js:26 draw"},
{(const void*)f9841, "alpsview.js:33 Y"},
{(const void*)w10027, "germanysights.js:150 function"},
{(const void*)w10185, "germanylittles.js:65 cranes"},
{(const void*)w10261, "groves.js:17 plateauAt"},
{(const void*)w10443, "roadclose.js:13 lane"},
{(const void*)w10489, "roadsolid.js:45 word"},
{(const void*)w10525, "roadroom.js:61 lean"},
{(const void*)f10572, "roadhand.js:96 ok2"},
{(const void*)w10699, "traffic.js:133 tires"},
{(const void*)w10749, "roadage.js:47 sanded"},
{(const void*)w10830, "roadage.js:148 function"},
{(const void*)w10858, "roadage.js:176 ageOf"},
{(const void*)w10891, "figure.js:38 squat"},
{(const void*)w10974, "figure.js:122 fall"},
{(const void*)w11081, "roadside.js:64 rails"},
{(const void*)w11084, "roadside.js:73 function"},
{(const void*)w11113, "roadyard.js:22 verge"},
{(const void*)w11154, "stationroom.js:23 locked"},
{(const void*)w11267, "roadstop.js:134 function"},
{(const void*)w11674, "stationlife.js:263 guitarcase"},
{(const void*)w11679, "stationlife.js:263 balls"},
{(const void*)w11727, "roadsky.js:79 blink"},
{(const void*)w11799, "shopthings.js:1 creeper"},
{(const void*)w12029, "wild.js:55 hat"},
{(const void*)w12083, "wild.js:144 funnel"},
{(const void*)f12088, "wild.js:146 side8"},
{(const void*)w12169, "shopthings.js:26 l"},
{(const void*)w12196, "shopthings.js:59 jack"},
{(const void*)w12207, "shopthings.js:93 chain2"},
{(const void*)w12220, "shopthings.js:105 can"},
{(const void*)w12231, "shopthings.js:116 jacket"},
{(const void*)w12263, "shopwrecks.js:4 rng"},
{(const void*)w12269, "shopwrecks.js:6 hex4"},
{(const void*)w12329, "cropforms.js:4 tuft"},
{(const void*)f12359, "roaddust.js:30 due2"},
{(const void*)w12407, "light.js:27 curve4"},
{(const void*)w12423, "light.js:152 driver2"},
{(const void*)w12450, "roadview.js:41 function"},
{(const void*)w12484, "roadview.js:137 firBig"},
{(const void*)w12599, "alpsvillage.js:9 shape6"},
{(const void*)w12647, "alpsland.js:5 swisslake"},
{(const void*)w12664, "alpsland.js:24 function"},
{(const void*)w12691, "alpsland.js:70 function"},
{(const void*)w12712, "alpsregions.js:16 species"},
{(const void*)w12738, "alpslittles.js:19 gelato"},
{(const void*)w12748, "alpslittles.js:38 watertrough"},
{(const void*)w12849, "nevadaview.js:45 pinyon"},
{(const void*)w12973, "nevadaview.js:347 function"},
{(const void*)w13054, "nevadaland.js:181 function"},
{(const void*)w13099, "nevadathird.js:10 species"},
{(const void*)w13104, "lap.js:9 sail"},
{(const void*)w13132, "nevadasights.js:27 saltworks"},
{(const void*)w13235, "nevadasights.js:146 fossilhall"},
{(const void*)w13266, "nevadalittles.js:12 one7"},
{(const void*)w13355, "nevadalittles.js:126 bearbin"},
{(const void*)f13364, "nevadalittles.js:134 R6"},
{(const void*)w13381, "nevadalittles.js:154 digteam"},
{(const void*)w13457, "nevadacity.js:93 watchtower"},
{(const void*)w13502, "africaplants.js:9 umbrella4"},
{(const void*)w13573, "africalittles.js:4 straight3"},
{(const void*)w13600, "africalittles.js:38 ostriches"},
{(const void*)w13607, "africalittles.js:43 guineas"},
{(const void*)w13659, "africalittles.js:81 handcart"},
{(const void*)w13707, "africaview.js:33 lodge"},
{(const void*)w13732, "africaview.js:55 function"},
{(const void*)w13789, "stalls.js:18 function"},
{(const void*)w13802, "stalls.js:23 function"},
{(const void*)w13812, "africamarket.js:7 tuft3"},
{(const void*)w13813, "africamarket.js:10 tomatoes"},
{(const void*)w13833, "africamarket.js:25 goats"},
{(const void*)f13916, "asiaview.js:49 put7"},
{(const void*)w13987, "asiaview.js:278 ruins"},
{(const void*)w13995, "asiaview.js:302 express"},
{(const void*)w14201, "africaplaces.js:11 function"},
{(const void*)w14249, "africaplaces.js:152 kasbah"},
{(const void*)w14263, "africaplaces.js:168 desertwell"},
{(const void*)w14266, "africaplaces.js:172 function"},
{(const void*)w14318, "africa.js:8 rgb8"},
{(const void*)w14344, "africa.js:32 harvest"},
{(const void*)w14349, "africa.js:57 dry"},
{(const void*)w14586, "floridaview.js:177 stilthouse"},
{(const void*)w14681, "floridaview.js:283 cranes"},
{(const void*)w14744, "floridaplaces.js:151 function"},
{(const void*)w14849, "floridaplaces.js:251 afloat3"},
{(const void*)w14855, "floridaplaces.js:260 manateesign"},
{(const void*)w14862, "floridaplaces.js:272 castnet"},
{(const void*)w14876, "floridaplaces.js:284 function"},
{(const void*)w14952, "florida.js:65 function"},
{(const void*)w15002, "moonlock.js:30 lockState"},
{(const void*)w15030, "moonstamp.js:10 constructor"},
{(const void*)w15081, "moontown.js:9 function"},
{(const void*)w15147, "moontown.js:91 busker"},
{(const void*)w15210, "mooncity.js:88 BENCH2"},
{(const void*)w15266, "moonlockview.js:15 ribs"},
{(const void*)w15428, "dreamview.js:146 function"},
{(const void*)w15465, "japankit.js:10 function"},
{(const void*)w15519, "japankit.js:93 crown2"},
{(const void*)w15569, "japantokyo.js:32 nightTex"},
{(const void*)f15574, "japantokyo.js:35 q2"},
{(const void*)w15637, "japanplaces.js:17 farmhouse"},
{(const void*)w15648, "japanplaces.js:33 koiriver"},
{(const void*)w15765, "japanlittles.js:62 granny"},
{(const void*)w15982, "stamps.js:22 function"},
{(const void*)w16046, "earth.js:13 warm12"},
{(const void*)f16168, "rails.js:19 wet7"},
{(const void*)w16224, "sites.js:19 constructor"},
{(const void*)w16300, "sites.js:125 conc"},
{(const void*)w16342, "sites.js:178 up"},
{(const void*)w16530, "moon.js:76 function"},
{(const void*)w16554, "moon.js:108 function"},
{(const void*)w16575, "moon.js:126 function"},
{(const void*)f16718, "moon.js:222 v"},
{(const void*)f16729, "moon.js:238 F6"},
{(const void*)w16823, "loose.js:4 clamp13"},
{(const void*)w16959, "scene.js:137 bankAt"},
{(const void*)w16988, "scene.js:190 function"},
{(const void*)w17118, "scene.js:294 function"},
{(const void*)w17151, "scene.js:335 function"},
{(const void*)w17174, "scene.js:369 relight"},
{(const void*)w17176, "scene.js:371 function"},
{(const void*)w17193, "scene.js:381 function"},
{(const void*)w17306, "pen.js:37 function"},
{(const void*)f17391, "out.js:68 q2"},
{(const void*)w17545, "folk.js:26 function"},
{(const void*)w17688, "view.js:36 sure"},
{(const void*)w17856, "glass.js:86 crystals"},
{(const void*)w17965, "scene.js:287 busy"},
{(const void*)w18050, "scene.js:617 cheer"},
{(const void*)w18269, "garage.js:38 function"},
{(const void*)w18369, "wheel.js:22 give"},
{(const void*)w18421, "rivals.js:136 gap"},
{(const void*)w18440, "eveningroad.js:12 them"},
{(const void*)w18528, "crowd.js:140 function"},
{(const void*)w18565, "crowd.js:241 function"},
{(const void*)w18570, "crowd.js:249 drop"},
{(const void*)w18586, "crowd.js:269 chain"},
{(const void*)w18970, "surround.js:165 function"},
{(const void*)w18977, "surround.js:166 function"},
{(const void*)w18978, "surround.js:166 function"},
{(const void*)w19129, "station.js:155 decode"},
{(const void*)w19306, "announcer.js:126 function"},
{(const void*)w19308, "announcer.js:128 way"},
{(const void*)w19391, "venue.js:31 room"},
{(const void*)w19467, "venue.js:128 function"},
{(const void*)w19545, "board.js:136 slows"},
{(const void*)w19615, "bend.js:6 clamp30"},
{(const void*)w19635, "reins.js:20 leave"},
{(const void*)w19643, "reins.js:37 fit"},
{(const void*)w19653, "offroad.js:11 fresh"},
{(const void*)w19699, "tour.js:56 end2"},
{(const void*)w19765, "tour.js:225 strip6"},
{(const void*)f19782, "tour.js:256 wide_"},
{(const void*)w19797, "tour.js:278 function"},
{(const void*)w19857, "hello.js:28 function"},
{(const void*)w20023, "heat.js:83 pull"},
{(const void*)w20032, "heat.js:98 function"},
{(const void*)w20057, "story.js:40 log"},
{(const void*)w20326, "story.js:516 function"},
{(const void*)w20338, "roadwords.js:33 lines"},
{(const void*)w20412, "career.js:232 mixWear"},
{(const void*)w20497, "career.js:409 function"},
{(const void*)w20523, "career.js:487 ok"},
{(const void*)w20577, "career.js:502 ok"},
{(const void*)w20602, "career.js:546 stop"},
{(const void*)w20694, "career.js:634 next"},
{(const void*)w20741, "career.js:729 otherBuilder"},
{(const void*)w20749, "career.js:824 nth"},
{(const void*)w20764, "career.js:914 function"},
{(const void*)w20782, "career.js:962 base9"},
{(const void*)w20798, "career.js:973 function"},
{(const void*)w20885, "career.js:1037 function"},
{(const void*)w20917, "career.js:1056 function"},
{(const void*)w20997, "careerrun.js:100 first"},
{(const void*)w21051, "shoprudy.js:68 function"},
{(const void*)w21088, "shopcar.js:33 function"},
{(const void*)w21152, "shopollie.js:1 HIGH"},
{(const void*)w21234, "shopollie.js:87 function"},
{(const void*)w21237, "shopollie.js:100 function"},
{(const void*)w21385, "shopdrive.js:1 still"},
{(const void*)w21391, "shopdrive.js:6 css11"},
{(const void*)w21458, "shophome.js:36 shaft"},
{(const void*)w21488, "shophome.js:93 function"},
{(const void*)w21602, "shopshed.js:57 function"},
{(const void*)w21653, "shopshed.js:111 at"},
{(const void*)w21680, "shopshed.js:177 function"},
{(const void*)w21747, "shoplife.js:21 function"},
{(const void*)w21897, "shopsound.js:18 function"},
{(const void*)w22173, "shopbig.js:65 play"},
{(const void*)w22250, "firstplaces.js:79 function"},
{(const void*)w22276, "firstplaces.js:118 live"},
{(const void*)w22316, "firstevening.js:29 function"},
{(const void*)w22327, "firstevening.js:45 function"},
{(const void*)w22438, "tin.js:39 constructor"},
{(const void*)w22536, "weekcard.js:24 function"},
{(const void*)w22620, "weekcard.js:113 prace"},
{(const void*)w22810, "storyart.js:57 live"},
{(const void*)w22813, "storyart.js:58 function"},
{(const void*)w22873, "storyart.js:99 function"},
{(const void*)w22935, "storyart.js:131 function"},
{(const void*)w23097, "storyart.js:205 function"},
{(const void*)w23129, "storyart.js:215 function"},
{(const void*)w23197, "storyart.js:268 at19"},
{(const void*)w23272, "roadpages.js:55 function"},
{(const void*)w23385, "roadcards.js:107 over"},
{(const void*)w23540, "careerview.js:209 pits"},
{(const void*)w23797, "main.js:308 downDown"},
{(const void*)w23815, "main.js:315 peek"},
{(const void*)w23893, "main.js:404 drop3"},
{(const void*)w23911, "main.js:422 function"},
{(const void*)w23943, "main.js:441 rumbleAsk"},
{(const void*)w23955, "main.js:448 function"},
{(const void*)w24046, "main.js:538 auto"},
{(const void*)w24093, "main.js:556 function"},
{(const void*)w24131, "main.js:604 things20"},
{(const void*)w24191, "main.js:634 function"},
{(const void*)w24211, "main.js:644 page"},
{(const void*)w24275, "makerwork.js:5 onmessage"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
