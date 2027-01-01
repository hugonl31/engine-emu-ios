#include "game.hpp"
// round2 11372
Value f84(Value P15_9236, Value s2_9237, Value k_9238) { Globals& G = *now_; if (missing(k_9238)) k_9238 = Value(1.0); 
Value d_9239 = ({ const Value t928[] = {s2_9237}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9240 = element(element(s2_9237, (num(lengthOf(s2_9237, SITE(438))) - 1.0)), 1.0); Value y_9241 = element(element(s2_9237, 0.0), 1.0); double w_9242 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9237; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9236; ({ const Value t934[] = {d_9239, y_9241, h4_9240, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9236; ({ const Value t936[] = {d_9239, y_9241, h4_9240, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9238))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9243 = (0.15 + (0.2 * num(k_9238)));
(void)({ const Value t937 = P15_9236; ({ const Value t938[] = {d_9239, Value((-w_9242)), Value(w_9242), listed({listed({Value(0.0), G.SH_453, Value(a2_9243)}), listed({Value(0.05), G.SH_453, Value((a2_9243 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9238)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9238)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9243 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9243)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// function 11485
Value w103(const Call& c) { (void)c;   const Value q2_9314 = c.fn->held_()[0]; const Value P15_9323 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9314; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9323}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// function 19251
Value w166(const Call& c) { (void)c;     Value p_9665 = c[0]; 
return element(p_9665, 1.0);
}
// put7 19806
Value f197(Value p_10011, Value col_10012, Value o_10006, Value c2_10003) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10006, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10012; }); set(c2_10003, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10003; ({ const Value t2782[] = {p_10011}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// function 19934
Value w213(const Call& c) { (void)c;     Value h4_10147 = c[0]; Value v_10148 = c[1]; 
return ((((std::fabs(num(h4_10147)) < 72.0) && less(v_10148, Value((-14.0)), 1)) && less(v_10148, Value(24.0), 0)) ? TX(207) : TX(206));
}
// at19 23472
Value f245(double i2_10381, Value loop2_10374, Value pts3_10373, Value n3_10375) { 
return (truthy(loop2_10374) ? element(pts3_10373, Jmod(num(add(Value(i2_10381), n3_10375)), num(n3_10375))) : element(pts3_10373, i2_10381));
}
// function 23517
Value w248(const Call& c) { (void)c;     Value t_10403 = c[0]; 
return get(t_10403, NM(209), SITE(1787));
}
// function 23907
Value w290(const Call& c) { (void)c;     Value e_10682 = c[0]; 
return element(e_10682, 1.0);
}
// function 23934
Value w296(const Call& c) { (void)c;   const Value k_10698 = c.fn->held_()[0];  Value f3_10699 = c[0]; 
return Value(equal(get(f3_10699, NM(83), SITE(2089)), k_10698));
}
// grad 24784
Value f341(Value S44_11008, Value R6_11009, Value ctx_10712, Value tone3_10730) { 
Value g_11010 = ({ const Value t5279 = ctx_10712; ({ const Value t5280[] = {Value(0.0), R6_11009, Value(0.0), Value((-num(R6_11009)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11008; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11010, S44_11008, tone3_10730}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11010;
}
// lamps 39775
Value w501(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11878 = c.fn->held_()[0]; const Value X_11886 = c.fn->held_()[1]; const Value Y_11887 = c.fn->held_()[2]; const Value c2_11875 = c.fn->held_()[3]; const Value css12_11876 = c.fn->held_()[4]; const Value x_11882 = c.fn->held_()[5]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11880 = num(c.fn->held_()[7]); const Value dir_11881 = c.fn->held_()[8]; const double y_11883 = num(c.fn->held_()[9]);  Value n3_12022 = c[0]; Value at19_12023 = c[1]; Value t6917 = c[2]; if (t6917.undef()) t6917 = Value(1.5); Value r4_12024 = t6917; Value t6918 = c[3]; if (t6918.undef()) t6918 = G.WARM4_1157; Value q2_12025 = t6918; Value t6919 = c[4]; if (t6919.undef()) t6919 = Value(0.4); Value p_12026 = t6919; 
Value v_12027 = ({ const Value t6920 = L5_11878; ({ const Value t6921[] = {p_12026, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6920, NM(220), SITE(4306), t6921, uint32_t(4)); }); }); Value l_12028 = Value(array());
{ double k_12029 = 0.0;
for (; less(Value(k_12029), n3_12022, 0); (k_12029 = (k_12029 + 1.0))) {
{
const Value t6924 = listOf(({ const Value t6923[] = {Value(k_12029)}; call(at19_12023, undefined, t6923, uint32_t(1)); })); Value a2_12030 = element(t6924, 0.0); Value b_12031 = element(t6924, 1.0); Value al_12032 = element(t6924, 2.0); double e_12033 = Jround((num(({ const Value t6925[] = {Value((num(v_12027) * num(al_12032)))}; call(G.clamp4_264, undefined, t6925, uint32_t(1)); })) * 20.0));
if (truthy(e_12033)) {
(void)({ const Value t6929 = ({ const Value t6927 = l_12028; const Value t6928 = Value(e_12033); Value t6926 = element(t6927, t6928); if (!truthy(t6926)) { t6926 = Value(array()); put(t6927, t6928, t6926); } t6926; }); ({ const Value t6930[] = {Value(({ Value t6931 = f478(a2_12030, x_11882, ox_11892, m3_11880, dir_11881); (num(t6931) - (num(r4_12024) / 2.0)); })), Value(({ double t6932 = f479(b_12031, y_11883, m3_11880); (t6932 - (num(r4_12024) / 2.0)); }))}; invoke(t6929, NM(2), SITE(4307), t6930, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6933 = l_12028; ({ const Value t6934[] = {Value(function(w502, "", 2, {c2_11875, r4_12024, css12_11876, q2_12025}, 2))}; invoke(t6933, NM(21), SITE(4308), t6934, uint32_t(1)); }); });
return undefined;
}
// function 43457
Value w598(const Call& c) { (void)c;      
return Value(0.0);
}
// rise 44441
double f607(double X_13021, double A3_13012, Value g_12979, Value B14_13013, Value sd_13014) { Globals& G = *now_; 
return ({ double t9118 = ({ Value t9114 = ({ const Value t9112[] = {Value(X_13021), Value(A3_13012), add(get(g_12979, NM(103), SITE(5719)), Value(10.0))}; call(G.ease_267, undefined, t9112, uint32_t(3)); }); (num(t9114) * (1.0 - num(({ const Value t9113[] = {Value(X_13021), Value((num(get(g_12979, NM(101), SITE(5720))) - 10.0)), B14_13013}; call(G.ease_267, undefined, t9113, uint32_t(3)); })))); }); (t9118 * ({ double t9117 = (12.0 + (3.4 * num(({ const Value t9115[] = {sd_13014, Value(850.0), Value((X_13021 / 60.0))}; call(G.noise_269, undefined, t9115, uint32_t(3)); })))); (t9117 + (1.1 * num(({ const Value t9116[] = {sd_13014, Value(851.0), Value((X_13021 / 13.0))}; call(G.noise_269, undefined, t9116, uint32_t(3)); })))); })); });
}
// hut2 46317
Value f622(Value K2_13143, Value x_13144, Value y_13145, Value m3_13146, Value o_13147) { Globals& G = *now_; 
if (truthy(({ const Value t9344 = ({ const Value t9339 = get(({ Value t9337 = get(K2_13143, NM(646), SITE(5798)); element(t9337, get(K2_13143, NM(647), SITE(5799))); }), NM(648), SITE(5800)); truthy(t9339) ? t9339 : get(({ Value t9338 = get(K2_13143, NM(646), SITE(5801)); element(t9338, get(K2_13143, NM(649), SITE(5802))); }), NM(648), SITE(5803)); }); !truthy(t9344) ? t9344 : Value((({ Value t9343 = ({ const Value t9340[] = {get(get(K2_13143, NM(500), SITE(5804)), NM(492), SITE(5805)), get(o_13147, NM(477), SITE(5806))}; call(G.pit_1387, undefined, t9340, uint32_t(2)); }); (num(t9343) * num(({ const Value t9341 = get(K2_13143, NM(500), SITE(5807)); ({ const Value t9342[] = {get(o_13147, NM(477), SITE(5808)), Value(function(w623, "", 1, {}, 2))}; invoke(t9341, NM(267), SITE(5809), t9342, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t9345 = K2_13143; needObject(t9345); Value c2_13148 = get(t9345, NM(186), SITE(5810)); Value css12_13149 = get(t9345, NM(555), SITE(5811)); Value mixc18_13150 = get(t9345, NM(556), SITE(5812)); Value L5_13151 = get(t9345, NM(207), SITE(5813)); Value sd_13152 = get(get(K2_13143, NM(500), SITE(5814)), NM(492), SITE(5815)); Value type_13154 = get(({ const Value t9346 = get(K2_13143, NM(500), SITE(5816)); ({ const Value t9347[] = {get(o_13147, NM(477), SITE(5817)), Value(12.0)}; invoke(t9346, NM(81), SITE(5818), t9347, uint32_t(2)); }); }), NM(650), SITE(5819));
if ((equal(type_13154, TX(600)) && (less(({ const Value t9348 = get(K2_13143, NM(104), SITE(5820)); ({ const Value t9349[] = {get(o_13147, NM(477), SITE(5821)), get(o_13147, NM(493), SITE(5822))}; invoke(t9348, NM(81), SITE(5823), t9349, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_13147, NM(493), SITE(5824)), Value(150.0), 1) && less(({ const Value t9350 = get(K2_13143, NM(104), SITE(5825)); ({ const Value t9351[] = {get(o_13147, NM(477), SITE(5826))}; invoke(t9350, NM(90), SITE(5827), t9351, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_13155 = ({ const Value t9352 = element(G.FARM_1405, type_13154); !t9352.none() ? t9352 : Value(0.0); });
if (less(f624(1.0, sd_13152, o_13147), Value(0.14), 0)) {
(void)(k_13155 = ({ Value t9353 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t9353, k_13155); }));
}
Value dim15_13156 = Value(function(w625, "dim15", 1, {css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151}, 2)); Value X_13158 = Value(function(w627, "X", 1, {x_13144, m3_13146}, 2)); Value Yb_13159 = Value(function(w628, "Yb", 1, {y_13145, m3_13146}, 2)); Value ink2_13160 = ({ const Value t9354[] = {({ const Value t9355[] = {get(K2_13143, NM(49), SITE(5828)), get(L5_13151, NM(579), SITE(5829)), ({ const Value t9356 = K2_13143; ({ const Value t9357[] = {get(o_13147, NM(493), SITE(5830))}; invoke(t9356, NM(589), SITE(5831), t9357, uint32_t(1)); }); })}; call(mixc18_13150, undefined, t9355, uint32_t(3)); }), Value((less(get(o_13147, NM(493), SITE(5832)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_13149, undefined, t9354, uint32_t(2)); });
(void)({ const Value t9358 = ink2_13160; set(c2_13148, NM(289), t9358, SITE(5833)); t9358; });
(void)({ const double t9359 = 0.7; set(c2_13148, NM(290), Value(t9359), SITE(5834)); t9359; });
Value walls2_13162 = Value(array()); double w_13165 = (9.0 + (5.0 * num(f624(2.0, sd_13152, o_13147)))); Value TI_13166 = ({ Value t9360 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t9360, double(i32((num(f624(3.0, sd_13152, o_13147)) * 3.0)) | i32(0.0))); });
double W9_13167 = w_13165;
if (equal(k_13155, Value(0.0))) {
{
if (less(f624(4.0, sd_13152, o_13147), Value(0.5), 0)) {
(void)({ double t9362 = (W9_13167 = (w_13165 + 4.0)); Value t9363 = ({ Value t9361 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t9361, double(i32((num(f624(5.0, sd_13152, o_13147)) * 3.0)) | i32(0.0))); }); f630(0.0, t9362, 5.0, 4.6, t9363, TI_13166, (less(f624(6.0, sd_13152, o_13147), Value(0.5), 0) ? 2.4 : 0.0), walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
} else {
(void)f631(0.0, w_13165, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_13166, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145);
}
if (truthy(get(o_13147, NM(34), SITE(5835)))) {
(void)({ double t9364 = (W9_13167 + 3.0); f630(t9364, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_13166, MISSING, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
}
}
} else {
if (equal(k_13155, Value(1.0))) {
{
(void)f631(0.0, w_13165, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_13166, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145);
if (less(m3_13146, Value(0.9), 1)) {
{
(void)({ const Value t9365 = c2_13148; invoke(t9365, NM(119), SITE(5836), nullptr, uint32_t(0)); });
for (Walk t9366(listed({Value(2.8), Value(5.4)})); t9366.next();) { Value b_13190 = t9366.now();
{
(void)({ const Value t9367 = c2_13148; ({ const Value t9368[] = {f627(Value(0.0), x_13144, m3_13146), Value(f628(b_13190, y_13145, m3_13146))}; invoke(t9367, NM(326), SITE(5837), t9368, uint32_t(2)); }); });
(void)({ const Value t9369 = c2_13148; ({ const Value t9370[] = {f627(Value(w_13165), x_13144, m3_13146), Value(f628(b_13190, y_13145, m3_13146))}; invoke(t9369, NM(276), SITE(5838), t9370, uint32_t(2)); }); });
}
}
{ double e_13191 = 0.0;
for (; (e_13191 <= 4.0); (e_13191 = (e_13191 + 1.0))) {
{
(void)({ const Value t9372 = c2_13148; ({ const Value t9373[] = {f627(Value(((w_13165 * e_13191) / 4.0)), x_13144, m3_13146), Value(f628(Value(2.8), y_13145, m3_13146))}; invoke(t9372, NM(326), SITE(5839), t9373, uint32_t(2)); }); });
(void)({ const Value t9374 = c2_13148; ({ const Value t9375[] = {f627(Value(((w_13165 * e_13191) / 4.0)), x_13144, m3_13146), Value(f628(Value(5.4), y_13145, m3_13146))}; invoke(t9374, NM(276), SITE(5840), t9375, uint32_t(2)); }); });
}
} }
(void)({ const Value t9376 = f625(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151); set(c2_13148, NM(289), t9376, SITE(5841)); t9376; });
(void)({ const double t9377 = 0.8; set(c2_13148, NM(290), Value(t9377), SITE(5842)); t9377; });
(void)({ const Value t9378 = c2_13148; invoke(t9378, NM(291), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t9379 = ink2_13160; set(c2_13148, NM(289), t9379, SITE(5844)); t9379; });
}
}
if (truthy(get(o_13147, NM(34), SITE(5845)))) {
(void)f630((w_13165 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_13166, 1.0, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145);
}
}
} else {
if (equal(k_13155, Value(2.0))) {
{
(void)({ Value t9380 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_13167 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f629(t9380, f625(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
(void)({ Value t9381 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f629(t9381, f625(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
(void)({ Value t9382 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f629(t9382, f626(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_13143, dim15_13156, css12_13149, mixc18_13150, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
}
} else {
if (equal(k_13155, Value(3.0))) {
{
(void)({ double t9383 = (W9_13167 = (w_13165 + 7.0)); Value t9384 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t9385 = (less(f624(4.0, sd_13152, o_13147), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_13166); f630(0.0, t9383, 2.9, 6.2, t9384, t9385, (less(f624(5.0, sd_13152, o_13147), Value(0.6), 0) ? 3.0 : 0.0), walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
if (truthy(get(o_13147, NM(34), SITE(5846)))) {
(void)({ double t9386 = (W9_13167 + 4.0); Value t9387 = listed({Value(140.0), Value(80.0), Value(64.0)}); f630(t9386, 17.0, 3.4, 6.6, t9387, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
}
}
} else {
if (equal(k_13155, Value(4.0))) {
{
(void)({ Value t9388 = listed({Value(218.0), Value(210.0), Value(192.0)}); f631(0.0, (w_13165 * 0.9), 6.4, 5.0, t9388, G.SLATE_1160, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
if (truthy(get(o_13147, NM(34), SITE(5847)))) {
(void)({ Value t9389 = listed({Value(200.0), Value(188.0), Value(166.0)}); f630(w_13165, 10.0, 5.0, 4.0, t9389, G.SLATE_1160, 1.0, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
}
}
} else {
if (equal(k_13155, Value(5.0))) {
{
(void)({ double t9390 = (W9_13167 = (w_13165 + 3.0)); Value t9391 = listed({Value(226.0), Value(220.0), Value(204.0)}); f631(0.0, t9390, 5.8, 3.0, t9391, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
(void)({ Value t9392 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_13167 / 2.0)), Value(8.4)}), listed({Value(W9_13167), Value(5.8)}), listed({Value(W9_13167), Value(3.2)})}); f629(t9392, f625(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
if (truthy(get(o_13147, NM(34), SITE(5848)))) {
{
(void)({ double t9393 = W9_13167; Value t9394 = listed({Value(112.0), Value(82.0), Value(60.0)}); f630(t9393, 15.0, 5.0, 3.4, t9394, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
}
}
}
} else {
if (equal(k_13155, Value(6.0))) {
{
double n3_13192 = (truthy(get(o_13147, NM(34), SITE(5849))) ? 4.0 : 2.0);
{ double e_13193 = 0.0;
for (; (e_13193 < n3_13192); (e_13193 = (e_13193 + 1.0))) {
(void)({ double t9398 = (e_13193 * 9.4); f630(t9398, 8.6, 5.4, 3.6, ({ Value t9397 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t9397, Jmod(double(i32(({ double t9396 = (num(f624(4.0, sd_13152, o_13147)) * 3.0); (t9396 + e_13193); })) | i32(0.0)), 3.0)); }), TI_13166, 0.6, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
} }
(void)(W9_13167 = (n3_13192 * 9.4));
}
} else {
if (equal(k_13155, Value(7.0))) {
{
(void)f631(0.0, w_13165, 5.4, 5.4, ({ Value t9399 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t9399, double(i32((num(f624(5.0, sd_13152, o_13147)) * 3.0)) | i32(0.0))); }), TI_13166, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145);
if (truthy(get(o_13147, NM(34), SITE(5850)))) {
(void)f630((w_13165 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_13166, MISSING, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145);
}
}
} else {
if (equal(k_13155, Value(8.0))) {
{
(void)({ double t9400 = (W9_13167 = (w_13165 + 3.0)); Value t9401 = listed({Value(150.0), Value(132.0), Value(112.0)}); f630(0.0, t9400, 5.4, 5.0, t9401, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
(void)({ Value t9402 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_13167), Value(2.6)}), listed({Value(W9_13167), Value(0.0)})}); f629(t9402, f625(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
}
} else {
{
(void)({ double t9403 = (W9_13167 = (w_13165 + 3.0)); Value t9404 = listed({Value(228.0), Value(226.0), Value(218.0)}); f630(0.0, t9403, 6.4, 3.6, t9404, (less(f624(4.0, sd_13152, o_13147), Value(0.5), 0) ? TI_13166 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_13162, dim15_13156, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151, c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
(void)({ Value t9405 = listed({listed({Value((W9_13167 * 0.34)), Value(0.0)}), listed({Value((W9_13167 * 0.34)), Value(7.4)}), listed({Value((W9_13167 * 0.5)), Value(9.6)}), listed({Value((W9_13167 * 0.66)), Value(7.4)}), listed({Value((W9_13167 * 0.66)), Value(0.0)})}); f629(t9405, f625(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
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
if (equal(k_13155, Value(2.0))) {
(void)({ const Value t9406 = walls2_13162; ({ const Value t9407[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t9406, NM(2), SITE(5851), t9407, uint32_t(1)); }); });
}
if (less(m3_13146, Value(0.6), 1)) {
(void)({ const Value t9408[] = {c2_13148, walls2_13162, X_13158, Yb_13159, m3_13146, dim15_13156, Value(!equal(k_13155, Value(6.0)))}; call(G.panes2_1406, undefined, t9408, uint32_t(7)); });
}
if (less(get(o_13147, NM(66), SITE(5852)), Value(0.01), 1)) {
{
Value s2_13194 = ({ const Value t9409[] = {Value((1.5 * num(m3_13146))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t9409, uint32_t(3)); });
(void)({ const Value t9411 = ({ const Value t9410[] = {G.WARM4_1157, get(o_13147, NM(66), SITE(5853))}; call(css12_13149, undefined, t9410, uint32_t(2)); }); set(c2_13148, NM(27), t9411, SITE(5854)); t9411; });
(void)({ const Value t9412 = c2_13148; ({ const Value t9413[] = {f627(Value((W9_13167 * 0.2)), x_13144, m3_13146), Value(f628(Value(2.6), y_13145, m3_13146)), s2_13194, Value((num(s2_13194) * 1.1))}; invoke(t9412, NM(46), SITE(5855), t9413, uint32_t(4)); }); });
if (less(f624(8.0, sd_13152, o_13147), Value(0.6), 0)) {
(void)({ const Value t9414 = c2_13148; ({ const Value t9415[] = {f627(Value((W9_13167 * 0.62)), x_13144, m3_13146), Value(f628(Value(2.6), y_13145, m3_13146)), s2_13194, Value((num(s2_13194) * 1.1))}; invoke(t9414, NM(46), SITE(5856), t9415, uint32_t(4)); }); });
}
if (less(f624(9.0, sd_13152, o_13147), Value(0.3), 0)) {
(void)({ const Value t9416 = c2_13148; ({ const Value t9417[] = {f627(Value((W9_13167 * 0.4)), x_13144, m3_13146), Value(f628(Value(5.0), y_13145, m3_13146)), s2_13194, s2_13194}; invoke(t9416, NM(46), SITE(5857), t9417, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w622(const Call& c) { (void)c;  return Value(f622(c[0], c[1], c[2], c[3], c[4])); }
// function 48862
Value w712(const Call& c) { (void)c;   const Value seen4_13545 = c.fn->held_()[0];  Value q2_13739 = c[0]; 
return ({ const Value t10611 = seen4_13545; ({ const Value t10612[] = {element(q2_13739, 0.0)}; invoke(t10611, NM(84), SITE(6580), t10612, uint32_t(1)); }); });
}
// function 48970
Value w735(const Call& c) { (void)c;     Value i_13810 = c[0]; 
return Value((equal(get(i_13810, NM(83), SITE(6622)), TX(616)) && equal(get(i_13810, NM(478), SITE(6623)), TX(643))));
}
// pool4 50408
Value f873(double px3_14588, double py2_14589, double rx_14590, double ry_14591, Value col_14592, double A3_14593, Value c2_14578) { Globals& G = *now_; 
if ((A3_14593 < 0.01)) {
return undefined;
}
(void)({ const Value t12035 = c2_14578; invoke(t12035, NM(35), SITE(7758), nullptr, uint32_t(0)); });
(void)({ const Value t12036 = c2_14578; ({ const Value t12037[] = {Value(px3_14588), Value(py2_14589)}; invoke(t12036, NM(187), SITE(7759), t12037, uint32_t(2)); }); });
(void)({ const Value t12038 = c2_14578; ({ const Value t12039[] = {Value(1.0), Value((ry_14591 / rx_14590))}; invoke(t12038, NM(188), SITE(7760), t12039, uint32_t(2)); }); });
Value g_14594 = ({ const Value t12040 = c2_14578; ({ const Value t12041[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14590)}; invoke(t12040, NM(44), SITE(7761), t12041, uint32_t(6)); }); });
(void)({ const Value t12042 = g_14594; ({ const Value t12043[] = {Value(0.0), ({ const Value t12044[] = {col_14592, Value(A3_14593)}; call(G.rgba_1606, undefined, t12044, uint32_t(2)); })}; invoke(t12042, NM(45), SITE(7762), t12043, uint32_t(2)); }); });
(void)({ const Value t12045 = g_14594; ({ const Value t12046[] = {Value(0.45), ({ const Value t12047[] = {col_14592, Value((A3_14593 * 0.42))}; call(G.rgba_1606, undefined, t12047, uint32_t(2)); })}; invoke(t12045, NM(45), SITE(7763), t12046, uint32_t(2)); }); });
(void)({ const Value t12048 = g_14594; ({ const Value t12049[] = {Value(1.0), ({ const Value t12050[] = {col_14592, Value(0.0)}; call(G.rgba_1606, undefined, t12050, uint32_t(2)); })}; invoke(t12048, NM(45), SITE(7764), t12049, uint32_t(2)); }); });
(void)({ const Value t12051 = g_14594; set(c2_14578, NM(27), t12051, SITE(7765)); t12051; });
(void)({ const Value t12052 = c2_14578; ({ const Value t12053[] = {Value((-rx_14590)), Value((-rx_14590)), Value((rx_14590 * 2.0)), Value((rx_14590 * 2.0))}; invoke(t12052, NM(46), SITE(7766), t12053, uint32_t(4)); }); });
(void)({ const Value t12054 = c2_14578; invoke(t12054, NM(40), SITE(7767), nullptr, uint32_t(0)); });
return undefined;
}
// patch2 55813
Value w918(const Call& c) { Globals& G = *now_; (void)c;     const Value t13029 = c[0]; needObject(t13029); Value Z7_15023 = get(t13029, NM(867), SITE(8518)); Value e_15024 = get(t13029, NM(549), SITE(8519)); Value f3_15025 = get(t13029, NM(116), SITE(8520)); Value dir_15026 = get(t13029, NM(370), SITE(8521)); Value hi_15027 = get(t13029, NM(320), SITE(8522)); Value reach9_15028 = get(t13029, NM(214), SITE(8523)); Value gap3_15029 = get(t13029, NM(359), SITE(8524)); Value edges2_15030 = get(t13029, NM(868), SITE(8525)); Value rough_15031 = get(t13029, NM(92), SITE(8526)); Value steps3_15032 = get(t13029, NM(869), SITE(8527)); Value warm16_15033 = get(t13029, NM(766), SITE(8528)); Value gain2_15034 = get(t13029, NM(870), SITE(8529)); 
double near15_15035 = Jmin(10.0, (num(Z7_15023) - 8.0)); Value key7_15036 = ({ const Value t13032 = ({ const Value t13030 = listed({Value((num(Z7_15023) * 2.0)), Value((num(e_15024) * 10.0)), Value((num(f3_15025) / 8.0)), dir_15026, Value((num(hi_15027) * 5.0)), reach9_15028, Value((num(gap3_15029) * 4.0)), Value((num(element(edges2_15030, 0.0)) * 2.0)), Value((num(element(edges2_15030, 1.0)) * 2.0)), Value((num(rough_15031) * 10.0)), steps3_15032, Value((num(warm16_15033) * 10.0)), Value((num(gain2_15034) * 5.0))}); ({ const Value t13031[] = {get(global(NM(14), SITE(8530)), NM(15), SITE(8531))}; invoke(t13030, NM(16), SITE(8532), t13031, uint32_t(1)); }); }); invoke(t13032, NM(17), SITE(8533), nullptr, uint32_t(0)); });
Value q2_15037 = ({ const Value t13033 = G.have_1781; ({ const Value t13034[] = {key7_15036}; invoke(t13033, NM(75), SITE(8534), t13034, uint32_t(1)); }); });
if (truthy(q2_15037)) {
{
(void)({ const Value t13035 = G.have_1781; ({ const Value t13036[] = {key7_15036}; invoke(t13035, NM(115), SITE(8535), t13036, uint32_t(1)); }); });
(void)({ const Value t13037 = G.have_1781; ({ const Value t13038[] = {key7_15036, q2_15037}; invoke(t13037, NM(76), SITE(8536), t13038, uint32_t(2)); }); });
return q2_15037;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15039 = f919(G.FAR3_1779, e_15024, f3_15025, Z7_15023); double y12_15040 = f919((-near15_15035), e_15024, f3_15025, Z7_15023); double x12_15041 = ({ double t13039 = (num(reach9_15028) * num(f3_15025)); (t13039 / (num(Z7_15023) - 3.0)); }); Value cv_15042 = ({ const Value t13040 = global(NM(5), SITE(8537)); ({ const Value t13041[] = {TX(19)}; invoke(t13040, NM(41), SITE(8538), t13041, uint32_t(1)); }); });
(void)({ const double t13042 = G.NX_1777; set(cv_15042, NM(29), Value(t13042), SITE(8539)); t13042; });
(void)({ const double t13043 = G.NY_1778; set(cv_15042, NM(42), Value(t13043), SITE(8540)); t13043; });
Value x_15043 = ({ const Value t13044 = cv_15042; ({ const Value t13045[] = {TX(20)}; invoke(t13044, NM(43), SITE(8541), t13045, uint32_t(1)); }); }); Value im_15044 = ({ Value t13047; t13047 = ({ const Value t13048 = x_15043; const Value t13049 = get(t13048, NM(871), SITE(8542)); if (t13049.none()) goto L13046; ({ const Value t13050[] = {Value(G.NX_1777), Value(G.NY_1778)}; call(t13049, t13048, t13050, uint32_t(2)); }); }); L13046: t13047; });
if (!truthy(({ Value t13052; t13052 = ({ const Value t13053 = im_15044; if (t13053.none()) goto L13051; get(t13053, NM(235), SITE(8543)); }); L13051: t13052; }))) {
return null;
}
Value D11_15045 = get(im_15044, NM(235), SITE(8544)); Value tint4_15046 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15050 = 0.0;
for (; ({ double t13055 = j_15050; (t13055 < G.NY_1778); }); (j_15050 = (j_15050 + 1.0))) {
{
double y_15051 = (y02_15039 + ({ double t13056 = ((y12_15040 - y02_15039) * j_15050); (t13056 / (G.NY_1778 - 1.0)); })); double z_15052 = (1.0 / ({ double t13057 = (1.0 / num(Z7_15023)); (t13057 + (y_15051 / (num(e_15024) * num(f3_15025)))); })); double u_15053 = (z_15052 - num(Z7_15023)); double side8_15054 = ({ Value t13060 = ({ const Value t13058[] = {Value((G.FAR3_1779 - u_15053)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13058, uint32_t(3)); }); (num(t13060) * num(({ const Value t13059[] = {Value((u_15053 + near15_15035)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13059, uint32_t(3)); }))); }); double off3_15055 = ({ double t13061 = (num(element(edges2_15030, 0.0)) - u_15053); Jmax(t13061, (u_15053 - num(element(edges2_15030, 1.0)))); }); double k_15056 = (side8_15054 * (1.0 - ({ double t13063 = (1.0 - num(rough_15031)); (t13063 * num(({ const Value t13062[] = {Value(off3_15055), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13062, uint32_t(3)); }))); })));
{ double i_15057 = 0.0;
for (; ({ double t13065 = i_15057; (t13065 < G.NX_1777); }); (i_15057 = (i_15057 + 1.0))) {
{
double s2_15058 = ({ double t13066 = i_15057; (t13066 / (G.NX_1777 - 1.0)); }); double X_15059 = ((x12_15041 * s2_15058) * s2_15058); double a2_15060 = ((X_15059 * z_15052) / num(f3_15025)); double b_15061 = ((-u_15053) * num(dir_15026)); double E2_15062 = ({ double t13072 = ({ double t13068 = (num(gain2_15034) * k_15056); (t13068 * (1.0 - num(({ const Value t13067[] = {Value(s2_15058), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13067, uint32_t(3)); })))); }); (t13072 * ({ double t13071 = ({ double t13069 = (1.0 - (0.3 * num(hi_15027))); (t13069 * f916(a2_15060, b_15061, (-0.66), gap3_15029)); }); (t13071 + ({ double t13070 = (0.8 * num(hi_15027)); (t13070 * f917(a2_15060, b_15061, (-0.66), gap3_15029)); })); })); }); double o_15063 = (({ double t13074 = ({ double t13073 = j_15050; (t13073 * G.NX_1777); }); (t13074 + i_15057); }) * 4.0);
{ double n3_15064 = 0.0;
for (; (n3_15064 < 3.0); (n3_15064 = (n3_15064 + 1.0))) {
{
double G22_15065 = (1.0 + (E2_15062 * Jpow(num(element(tint4_15046, n3_15064)), ((E2_15062 > 1.0) ? 1.0 : E2_15062))));
(void)({ double t13077 = (o_15063 + n3_15064); ({ const double t13076 = (truthy(steps3_15032) ? (255.0 * (Jpow(G22_15065, (1.0 / num(steps3_15032))) - 1.0)) : (255.0 * (1.0 - (1.0 / G22_15065)))); put(D11_15045, Value(t13077), Value(t13076)); t13076; }); });
}
} }
(void)({ const double t13078 = 255.0; put(D11_15045, Value((o_15063 + 3.0)), Value(t13078)); t13078; });
}
} }
}
} }
(void)({ const Value t13079 = x_15043; ({ const Value t13080[] = {im_15044, Value(0.0), Value(0.0)}; invoke(t13079, NM(243), SITE(8545), t13080, uint32_t(3)); }); });
Value wide4_15047 = ({ const Value t13081 = global(NM(5), SITE(8546)); ({ const Value t13082[] = {TX(19)}; invoke(t13081, NM(41), SITE(8547), t13082, uint32_t(1)); }); });
(void)({ const double t13083 = 320.0; set(wide4_15047, NM(29), Value(t13083), SITE(8548)); t13083; });
(void)({ const double t13084 = G.NY_1778; set(wide4_15047, NM(42), Value(t13084), SITE(8549)); t13084; });
Value w_15048 = ({ const Value t13085 = wide4_15047; ({ const Value t13086[] = {TX(20)}; invoke(t13085, NM(43), SITE(8550), t13086, uint32_t(1)); }); });
{ double i_15066 = 0.0;
for (; (i_15066 < 320.0); (i_15066 = (i_15066 + 1.0))) {
{
double s2_15067 = ({ double t13088 = std::sqrt(((i_15066 + 0.5) / 320.0)); (t13088 * (G.NX_1777 - 1.0)); });
(void)({ const Value t13089 = w_15048; ({ const Value t13090[] = {cv_15042, ({ const Value t13091[] = {Value(s2_15067), Value(0.0), Value((G.NX_1777 - 1.0))}; call(G.clamp4_264, undefined, t13091, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1778), Value(i_15066), Value(0.0), Value(1.0), Value(G.NY_1778)}; invoke(t13089, NM(47), SITE(8551), t13090, uint32_t(9)); }); });
}
} }
(void)(q2_15037 = made(SHAPE(157), {wide4_15047, Value(0.0), Value(x12_15041), Value(y02_15039), Value(y12_15040)}));
(void)({ const Value t13092 = G.have_1781; ({ const Value t13093[] = {key7_15036, q2_15037}; invoke(t13092, NM(76), SITE(8552), t13093, uint32_t(2)); }); });
if (({ Value t13094 = get(G.have_1781, NM(111), SITE(8553)); less(t13094, Value(G.KEEP2_1780), 1); })) {
(void)({ const Value t13095 = G.have_1781; ({ const Value t13096[] = {get(({ const Value t13098 = ({ const Value t13097 = G.have_1781; invoke(t13097, NM(112), SITE(8554), nullptr, uint32_t(0)); }); invoke(t13098, NM(113), SITE(8555), nullptr, uint32_t(0)); }), NM(114), SITE(8556))}; invoke(t13095, NM(115), SITE(8557), t13096, uint32_t(1)); }); });
}
return q2_15037;
}
// function 56994
Value w955(const Call& c) { (void)c;   const Value c2_15152 = c.fn->held_()[0];  Value q2_15278 = c[0]; Value i_15279 = c[1]; 
return ({ const Value t13556 = c2_15152; const Value t13557 = element(t13556, (truthy(i_15279) ? TX(257) : TX(258))); ({ const Value t13558[] = {element(q2_15278, 0.0), element(q2_15278, 1.0)}; call(t13557, t13556, t13558, uint32_t(2)); }); });
}
// fill 59646
Value w1117(const Call& c) { (void)c;   Box* c2_15948 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_15967 = c[0]; 
(void)({ const Value t16660 = col_15967; set(c2_15948->v, NM(27), t16660, SITE(10588)); t16660; });
(void)({ const Value t16661 = c2_15948->v; invoke(t16661, NM(204), SITE(10589), nullptr, uint32_t(0)); });
return undefined;
}
// run9 60203
Value f1140(double off3_16188, double a2_16189, double b_16190, double x02_16191, double x12_16192, double lift6_16193, double f3_16167, double big4_16168) { Globals& G = *now_; 
double u_16194 = Jmod((Jmod((f3_16167 - off3_16188), 1.0) + 1.0), 1.0);
if (((u_16194 >= a2_16189) && (u_16194 < b_16190))) {
return listed({Value((num(({ const Value t17499[] = {Value(x02_16191), Value(x12_16192), Value(((u_16194 - a2_16189) / (b_16190 - a2_16189)))}; call(G.mix3_265, undefined, t17499, uint32_t(3)); })) * big4_16168)), Value(0.0), Value(((u_16194 - a2_16189) / (b_16190 - a2_16189)))});
}
double v_16195 = (((u_16194 < a2_16189) ? ((u_16194 + 1.0) - b_16190) : (u_16194 - b_16190)) / ((1.0 - b_16190) + a2_16189)); double e_16196 = ((v_16195 * v_16195) * (3.0 - (2.0 * v_16195)));
return listed({Value((num(({ const Value t17500[] = {Value(x12_16192), Value(x02_16191), Value(e_16196)}; call(G.mix3_265, undefined, t17500, uint32_t(3)); })) * big4_16168)), Value(((lift6_16193 * num(({ const Value t17501[] = {Value((v_16195 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17501, uint32_t(1)); }))) * big4_16168)), Value((1.0 - v_16195))});
}
// mirrorAt 60799
Value f1159(Value w_16366, Value l_16367, Value X_16368, Value z_16369, Value moon3_16370) { Globals& G = *now_; 
double n3_16371 = 0.0;
while ((({ double t17954 = n3_16371; (t17954 < (num(lengthOf(G.RIGHTS_1983, SITE(11377))) - 1.0)); }) && less(({ Value t17955 = G.RIGHTS_1983; element(t17955, (n3_16371 + 1.0)); }), z_16369, 2))) {
(n3_16371 = (n3_16371 + 1.0));
}
double a2_16372 = f1158(w_16366, l_16367, X_16368, ({ Value t17956 = G.RIGHTS_1983; element(t17956, n3_16371); }), moon3_16370);
return ((({ double t17964 = (n3_16371 + 1.0); less(Value(t17964), lengthOf(G.RIGHTS_1983, SITE(11378)), 0); }) && less(z_16369, add(({ Value t17965 = G.RIGHTS_1983; element(t17965, n3_16371); }), Value(0.01)), 1)) ? ({ const Value t17957[] = {Value(a2_16372), Value(f1158(w_16366, l_16367, X_16368, ({ Value t17958 = G.RIGHTS_1983; element(t17958, (n3_16371 + 1.0)); }), moon3_16370)), Value(({ double t17963 = (num(z_16369) - num(({ Value t17959 = G.RIGHTS_1983; element(t17959, n3_16371); }))); (t17963 / ({ Value t17962 = ({ Value t17960 = G.RIGHTS_1983; element(t17960, (n3_16371 + 1.0)); }); (num(t17962) - num(({ Value t17961 = G.RIGHTS_1983; element(t17961, n3_16371); }))); })); }))}; call(G.mix3_265, undefined, t17957, uint32_t(3)); }) : Value(a2_16372));
}
// function 61751
Value w1194(const Call& c) { (void)c;     Value v_16615 = c[0]; 
return Value((num(v_16615) * 0.8));
}
// function 63986
Value w1349(const Call& c) { (void)c;   const Value S44_17380 = c.fn->held_()[0];  Value a2_17384 = c[0]; Value i_17385 = c[1]; 
return ({ const Value t20739 = a2_17384; ({ const Value t20740[] = {Value(({ double t20741 = (num(get(S44_17380, NM(7), SITE(13093))) - 3.0); (t20741 + (num(i_17385) * 3.0)); })), get(S44_17380, NM(493), SITE(13094))}; invoke(t20739, NM(1127), SITE(13095), t20740, uint32_t(2)); }); });
}
// function 64038
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17403 = c[0]; 
Value o_17404 = ({ const Value t20796 = S44_17403; ({ const Value t20797[] = {TX(1119), ({ const Value t20798 = S44_17403; ({ const Value t20799[] = {TX(13), TX(9)}; invoke(t20798, NM(1128), SITE(13134), t20799, uint32_t(2)); }); })}; invoke(t20796, NM(1129), SITE(13135), t20797, uint32_t(2)); }); }); Value d_17405 = ({ const Value t20800 = S44_17403; ({ const Value t20801[] = {TX(1410), o_17404, made(SHAPE(283), {TX(1132), TX(1411), Value(1.45)})}; invoke(t20800, NM(1130), SITE(13136), t20801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20802 = o_17404; ({ const Value t20803[] = {get(S44_17403, NM(7), SITE(13137)), get(S44_17403, NM(493), SITE(13138))}; invoke(t20802, NM(1127), SITE(13139), t20803, uint32_t(2)); }); })});
(void)({ const Value t20804[] = {S44_17403, d_17405, Value((-14.0))}; call(G.bark_2155, undefined, t20804, uint32_t(3)); });
(void)({ const bool t20805 = true; set(d_17405, NM(1132), Value(t20805), SITE(13140)); t20805; });
(void)({ const bool t20806 = true; set(d_17405, NM(993), Value(t20806), SITE(13141)); t20806; });
Value k_17406 = ({ const Value t20807[] = {S44_17403, listed({TX(1399), TX(1168)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t20807, uint32_t(5)); });
(void)(co_await Each{({ const Value t20808 = S44_17403; ({ Arr* t20809 = array(1); spread(t20809, ({ const Value t20810 = k_17406; ({ const Value t20811[] = {Value(function(w1360, "", 2, {d_17405, S44_17403}, 2))}; invoke(t20810, NM(16), SITE(13142), t20811, uint32_t(1)); }); })); const Value t20809r = invoke(t20808, NM(292), SITE(13143), t20809->a, uint32_t(t20809->n)); keep(t20809); t20809r; }); })});
(void)({ const Value t20812 = k_17406; ({ const Value t20813[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t20812, NM(21), SITE(13144), t20813, uint32_t(1)); }); });
(void)({ const Value t20814 = S44_17403; ({ const Value t20815[] = {TX(1412), Value((-18.0)), element(k_17406, 0.0)}; invoke(t20814, NM(1113), SITE(13145), t20815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20816 = S44_17403; ({ Arr* t20817 = array(1); spread(t20817, ({ const Value t20818 = k_17406; ({ const Value t20819[] = {Value(function(w1362, "", 1, {S44_17403}, 2))}; invoke(t20818, NM(16), SITE(13146), t20819, uint32_t(1)); }); })); const Value t20817r = invoke(t20816, NM(292), SITE(13147), t20817->a, uint32_t(t20817->n)); keep(t20817); t20817r; }); })});
(void)({ const bool t20820 = false; set(d_17405, NM(993), Value(t20820), SITE(13148)); t20820; });
(void)({ const bool t20821 = false; set(d_17405, NM(1132), Value(t20821), SITE(13149)); t20821; });
(void)(co_await Each{({ const Value t20822 = S44_17403; ({ Arr* t20823 = array(1); spread(t20823, ({ const Value t20824 = k_17406; ({ const Value t20825[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20824, NM(16), SITE(13150), t20825, uint32_t(1)); }); })); const Value t20823r = invoke(t20822, NM(292), SITE(13151), t20823->a, uint32_t(t20823->n)); keep(t20823); t20823r; }); })});
(void)({ const Value t20826 = S44_17403; ({ const Value t20827[] = {({ const Value t20828 = element(k_17406, 0.0); ({ const Value t20829[] = {Value(1.0)}; invoke(t20828, NM(143), SITE(13152), t20829, uint32_t(1)); }); })}; invoke(t20826, NM(453), SITE(13153), t20827, uint32_t(1)); }); });
(void)({ const Value t20830 = S44_17403; ({ const Value t20831[] = {({ const Value t20832 = element(k_17406, 1.0); ({ const Value t20833[] = {Value(1.0)}; invoke(t20832, NM(143), SITE(13154), t20833, uint32_t(1)); }); })}; invoke(t20830, NM(453), SITE(13155), t20831, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20834 = o_17404; ({ const Value t20835[] = {Value((-1.0))}; invoke(t20834, NM(143), SITE(13156), t20835, uint32_t(1)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64735
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17653 = c.fn->held_()[0]; const Value s2_17652 = c.fn->held_()[1]; const Value S44_17651 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22309 = o_17653; ({ const Value t22310[] = {(less(s2_17652, Value(0.0), 1) ? Value((num(element(get(S44_17651, NM(603), SITE(14196)), 0.0)) - 3.0)) : add(element(get(S44_17651, NM(603), SITE(14197)), 1.0), Value(3.0))), get(S44_17651, NM(493), SITE(14198)), made(SHAPE(270), {Value(4.6)})}; invoke(t22309, NM(1127), SITE(14199), t22310, uint32_t(3)); }); })});
(void)({ const bool t22311 = true; set(o_17653, NM(1135), Value(t22311), SITE(14200)); t22311; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65095
Value w1543(const Call& c) { (void)c;     Value b_17778 = c[0]; 
return ({ const Value t23175 = b_17778; ({ const Value t23176[] = {TX(1179), Value(2.5)}; invoke(t23175, NM(1131), SITE(14715), t23176, uint32_t(2)); }); });
}
// function 65206
static Sleeper g1557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17813 = c[0]; 
Value l_17814 = ({ const Value t23423 = S44_17813; ({ const Value t23424[] = {TX(1578), get(S44_17813, NM(7), SITE(14885)), get(S44_17813, NM(493), SITE(14886))}; invoke(t23423, NM(411), SITE(14887), t23424, uint32_t(3)); }); }); Value a2_17815 = ({ const Value t23425 = S44_17813; ({ const Value t23426[] = {({ Obj* t23427 = object(6); copyInto(t23427, ({ const Value t23428 = S44_17813; ({ const Value t23429[] = {TX(1126)}; invoke(t23428, NM(425), SITE(14888), t23429, uint32_t(1)); }); })); t23427->put(NM(890), Value(0.0)); t23427->put(NM(297), Value(1.0)); t23427->put(NM(469), TX(519)); t23427->put(NM(460), TX(519)); t23427->put(NM(258), TX(519)); Value{t23427}; }), TX(13)}; invoke(t23425, NM(1129), SITE(14889), t23426, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23430 = a2_17815; ({ const Value t23431[] = {Value((num(get(S44_17813, NM(7), SITE(14890))) - 0.3)), get(S44_17813, NM(493), SITE(14891))}; invoke(t23430, NM(1127), SITE(14892), t23431, uint32_t(2)); }); })});
double t_17816 = 0.0;
while ((t_17816 < 1.0)) {
{
(void)(t_17816 = ({ double t23432 = t_17816; (t23432 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23433 = (1.6 * t_17816); set(a2_17815, NM(145), Value(t23433), SITE(14893)); t23433; });
(void)({ const Value t23434 = TX(1375); set(a2_17815, NM(361), t23434, SITE(14894)); t23434; });
}
}
(void)({ const Value t23435 = TX(1077); set(a2_17815, NM(84), t23435, SITE(14895)); t23435; });
{ double i_17817 = 0.0;
for (; (i_17817 < 4.0); (i_17817 = (i_17817 + 1.0))) {
(void)(co_await Each{({ const Value t23437 = a2_17815; ({ const Value t23438[] = {TX(1138), ({ const Value t23439 = S44_17813; ({ const Value t23440[] = {Value(4.0), Value(7.0)}; invoke(t23439, NM(126), SITE(14896), t23440, uint32_t(2)); }); }), made(SHAPE(322), {Value(1.0), Value(true)})}; invoke(t23437, NM(1131), SITE(14897), t23438, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23441 = S44_17813; ({ const Value t23442[] = {Value(0.5)}; invoke(t23441, NM(124), SITE(14898), t23442, uint32_t(1)); }); }))) {
{
Value b_17818 = ({ const Value t23443 = S44_17813; ({ const Value t23444[] = {TX(1436), add(get(S44_17813, NM(7), SITE(14899)), Value(0.6)), Value((num(get(S44_17813, NM(493), SITE(14900))) - 0.1))}; invoke(t23443, NM(411), SITE(14901), t23444, uint32_t(3)); }); });
(void)({ const Value t23445 = S44_17813; ({ const Value t23446[] = {TX(1421), Value((-12.0)), b_17818}; invoke(t23445, NM(1113), SITE(14902), t23446, uint32_t(3)); }); });
(void)({ const Value t23447 = S44_17813; ({ const Value t23448[] = {TX(1449), add(get(S44_17813, NM(7), SITE(14903)), Value(0.8)), Value((num(get(S44_17813, NM(493), SITE(14904))) - 0.1)), Value(120.0), made(SHAPE(286), {Value(0.7)})}; invoke(t23447, NM(1140), SITE(14905), t23448, uint32_t(5)); }); });
(void)({ const Value t23449 = ({ 0.0; undefined; }); set(a2_17815, NM(84), t23449, SITE(14906)); t23449; });
(void)(co_await Each{({ const Value t23450 = a2_17815; ({ const Value t23451[] = {TX(1382), Value(2.4), made(SHAPE(323), {Value(true)})}; invoke(t23450, NM(1131), SITE(14907), t23451, uint32_t(3)); }); })});
(void)({ const bool t23452 = true; set(b_17818, NM(1135), Value(t23452), SITE(14908)); t23452; });
}
}
(void)({ const Value t23453 = ({ 0.0; undefined; }); set(a2_17815, NM(84), t23453, SITE(14909)); t23453; });
while ((t_17816 > 0.0)) {
{
(void)(t_17816 = ({ double t23454 = t_17816; (t23454 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23455 = Jmax(0.0, (1.6 * t_17816)); set(a2_17815, NM(145), Value(t23455), SITE(14910)); t23455; });
}
}
(void)({ const double t23456 = 0.0; set(a2_17815, NM(145), Value(t23456), SITE(14911)); t23456; });
(void)(co_await Each{({ const Value t23457 = a2_17815; ({ const Value t23458[] = {TX(1209), Value(3.0)}; invoke(t23457, NM(1131), SITE(14912), t23458, uint32_t(2)); }); })});
(void)({ const bool t23459 = true; set(l_17814, NM(1135), Value(t23459), SITE(14913)); t23459; });
(void)(co_await Each{({ const Value t23460 = a2_17815; ({ const Value t23461[] = {Value((-1.0))}; invoke(t23460, NM(143), SITE(14914), t23461, uint32_t(1)); }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66517
Value w1701(const Call& c) { (void)c;     Value a2_18157 = c[0]; 
return ({ const Value t26061 = a2_18157; invoke(t26061, NM(143), SITE(16679), nullptr, uint32_t(0)); });
}
// function 66857
Value w1739(const Call& c) { (void)c;     Value a2_18270 = c[0]; 
return ({ const Value t26798 = a2_18270; ({ const Value t26799[] = {TX(1364), Value(3.0)}; invoke(t26798, NM(1131), SITE(17180), t26799, uint32_t(2)); }); });
}
// function 66860
static Sleeper g1741(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18272 = c[0]; 
Value T6_18273 = ({ const Value t26802 = get(S44_18272, NM(1083), SITE(17182)); ({ const Value t26803[] = {S44_18272, get(S44_18272, NM(7), SITE(17183))}; invoke(t26802, NM(1165), SITE(17184), t26803, uint32_t(2)); }); });
if (!truthy(T6_18273)) {
co_return undefined;
}
double z_18274 = (G.TZ_2106 - 0.05); Value o_18275 = ({ const Value t26804 = S44_18272; ({ const Value t26805[] = {({ const Value t26806 = S44_18272; ({ const Value t26807[] = {TX(53), TX(1119), TX(1168)}; invoke(t26806, NM(1128), SITE(17185), t26807, uint32_t(3)); }); }), TX(13)}; invoke(t26804, NM(1129), SITE(17186), t26805, uint32_t(2)); }); }); Value g_18276 = ({ const Value t26808 = S44_18272; ({ const Value t26809[] = {TX(1142), null, made(SHAPE(295), {add(get(o_18275, NM(7), SITE(17187)), Value(2.4)), Value(z_18274), Value(1.0)})}; invoke(t26808, NM(1130), SITE(17188), t26809, uint32_t(3)); }); });
(void)({ const Value t26810 = S44_18272; ({ const Value t26811[] = {TX(1142), Value((-18.0)), g_18276}; invoke(t26810, NM(1113), SITE(17189), t26811, uint32_t(3)); }); });
(void)({ const Value t26812 = S44_18272; ({ const Value t26813[] = {({ const Value t26814 = o_18275; ({ const Value t26815[] = {Value((num(get(T6_18273, NM(7), SITE(17190))) - 3.4)), Value(z_18274), made(SHAPE(270), {Value(0.75)})}; invoke(t26814, NM(1127), SITE(17191), t26815, uint32_t(3)); }); })}; invoke(t26812, NM(453), SITE(17192), t26813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26816 = g_18276; ({ const Value t26817[] = {Value((num(get(T6_18273, NM(7), SITE(17193))) - 1.75)), Value(z_18274), made(SHAPE(270), {Value(0.95)})}; invoke(t26816, NM(1127), SITE(17194), t26817, uint32_t(3)); }); })});
(void)({ const double t26818 = 1.0; set(g_18276, NM(256), Value(t26818), SITE(17195)); t26818; });
(void)(co_await Each{({ const Value t26819 = S44_18272; ({ const Value t26820[] = {Value(1.6)}; invoke(t26819, NM(1069), SITE(17196), t26820, uint32_t(1)); }); })});
(void)({ const Value t26821 = ({ 0.0; undefined; }); set(g_18276, NM(256), t26821, SITE(17197)); t26821; });
(void)(co_await Each{({ const Value t26822[] = {S44_18272, g_18276, Value((num(get(T6_18273, NM(7), SITE(17198))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7477, undefined, t26822, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26823 = S44_18272; ({ const Value t26824[] = {Value(1.2)}; invoke(t26823, NM(1069), SITE(17199), t26824, uint32_t(1)); }); })});
(void)({ const double t26825 = 1.0; set(g_18276, NM(256), Value(t26825), SITE(17200)); t26825; });
(void)({ const Value t26826 = S44_18272; ({ const Value t26827[] = {TX(1142), Value((-14.0)), g_18276}; invoke(t26826, NM(1113), SITE(17201), t26827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26828 = S44_18272; ({ const Value t26829[] = {({ const Value t26830 = S44_18272; ({ const Value t26831[] = {Value(2.5), Value(4.0)}; invoke(t26830, NM(126), SITE(17202), t26831, uint32_t(2)); }); })}; invoke(t26828, NM(1069), SITE(17203), t26829, uint32_t(1)); }); })});
(void)({ const Value t26832 = ({ 0.0; undefined; }); set(g_18276, NM(256), t26832, SITE(17204)); t26832; });
Value b_18277 = ({ const Value t26833 = S44_18272; ({ const Value t26834[] = {TX(1131), TX(9)}; invoke(t26833, NM(1129), SITE(17205), t26834, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26835 = b_18277; ({ const Value t26836[] = {add(get(T6_18273, NM(7), SITE(17206)), Value(2.7)), Value(z_18274)}; invoke(t26835, NM(1127), SITE(17207), t26836, uint32_t(2)); }); })});
(void)({ const double t26837 = (-1.0); set(b_18277, NM(370), Value(t26837), SITE(17208)); t26837; });
(void)(co_await Each{({ const Value t26838 = S44_18272; ({ const Value t26839[] = {({ const Value t26840 = b_18277; ({ const Value t26841[] = {TX(1071), ({ const Value t26842 = S44_18272; ({ const Value t26843[] = {Value(4.0), Value(7.0)}; invoke(t26842, NM(126), SITE(17209), t26843, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t26840, NM(1131), SITE(17210), t26841, uint32_t(3)); }); }), ({ const Value t26844 = Value(function(w1742, "", 0, {S44_18272, g_18276}, 0)); call(t26844, undefined, nullptr, uint32_t(0)); })}; invoke(t26838, NM(292), SITE(17211), t26839, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26845 = o_18275; ({ const Value t26846[] = {TX(1183), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26845, NM(1131), SITE(17212), t26846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26847 = S44_18272; ({ const Value t26848[] = {({ const Value t26849 = S44_18272; ({ const Value t26850[] = {Value(2.0), Value(5.0)}; invoke(t26849, NM(126), SITE(17213), t26850, uint32_t(2)); }); })}; invoke(t26847, NM(1069), SITE(17214), t26848, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26851 = o_18275; ({ const Value t26852[] = {TX(1413), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26851, NM(1131), SITE(17215), t26852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26853 = o_18275; ({ const Value t26854[] = {TX(1237), Value(1.5)}; invoke(t26853, NM(1131), SITE(17216), t26854, uint32_t(2)); }); })});
(void)({ const double t26855 = (-1.0); set(g_18276, NM(370), Value(t26855), SITE(17217)); t26855; });
(void)(co_await Each{({ const Value t26856 = S44_18272; ({ const Value t26857[] = {Value(0.6)}; invoke(t26856, NM(1069), SITE(17218), t26857, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26858[] = {S44_18272, g_18276, Value((num(get(T6_18273, NM(7), SITE(17219))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7477, undefined, t26858, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26859 = S44_18272; ({ const Value t26860[] = {Value(0.5)}; invoke(t26859, NM(1069), SITE(17220), t26860, uint32_t(1)); }); })});
(void)({ const Value t26861 = S44_18272; ({ const Value t26862[] = {({ const Value t26863 = b_18277; ({ const Value t26864[] = {Value(1.0)}; invoke(t26863, NM(143), SITE(17221), t26864, uint32_t(1)); }); })}; invoke(t26861, NM(453), SITE(17222), t26862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26865 = S44_18272; ({ const Value t26866[] = {({ const Value t26867 = o_18275; ({ const Value t26868[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t26867, NM(143), SITE(17223), t26868, uint32_t(2)); }); }), ({ const Value t26869 = Value(function(w1743, "", 0, {S44_18272, g_18276}, 0)); call(t26869, undefined, nullptr, uint32_t(0)); })}; invoke(t26865, NM(292), SITE(17224), t26866, uint32_t(2)); }); })});
co_return undefined;
}
Value w1741(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1741(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 66972
Value f1755(Value S44_18327) { Globals& G = *now_; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(17301)), Value(24.2)});
}
// function 68846
Value w1835(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18613 = c[0]; 
return ({ const Value t28819 = a2_18613; ({ const Value t28820[] = {Value(1.0), G.slow3_2163}; invoke(t28819, NM(143), SITE(18467), t28820, uint32_t(2)); }); });
}
// function 68866
static Sleeper g1838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18619 = c.fn->held_()[0]; Box* t_18620 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18618 = c.fn->held_()[2];  
while (!truthy(get(r4_18619, NM(735), SITE(18520)))) {
{
(void)(t_18620->v = ({ Value t28894 = t_18620->v; add(t28894, (co_await Rest{undefined})); }));
(void)({ const Value t28896 = ({ Value t28895 = get(S44_18618, NM(7), SITE(18521)); add(t28895, Value((0.05 * std::sin((num(t_18620->v) * 7.0))))); }); set(r4_18619, NM(7), t28896, SITE(18522)); t28896; });
}
}
co_return undefined;
}
Value w1838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68955
static Sleeper g1854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18638 = c.fn->held_()[0]; const Value i_18646 = c.fn->held_()[1]; const Value a2_18645 = c.fn->held_()[2]; const Value p_18644 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29079 = S44_18638; ({ const Value t29080[] = {Value((num(i_18646) * 0.3))}; invoke(t29079, NM(1069), SITE(18644), t29080, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29081 = a2_18645; ({ const Value t29082[] = {p_18644, Value((4.2 - (num(i_18646) * 0.3))), made(SHAPE(272), {Value(1.0)})}; invoke(t29081, NM(1131), SITE(18645), t29082, uint32_t(3)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71805
Value w1930(const Call& c) { (void)c;   const Value c2_18971 = c.fn->held_()[0]; const Value q2_18977 = c.fn->held_()[1]; const double turn8_18996 = num(c.fn->held_()[2]); const Value f3_19028 = c.fn->held_()[3];   
(void)({ const Value t30221 = c2_18971; ({ Arr* t30222 = array(1); spread(t30222, get(q2_18977, NM(124), SITE(19554))); const Value t30222r = invoke(t30221, NM(187), SITE(19555), t30222->a, uint32_t(t30222->n)); keep(t30222); t30222r; }); });
(void)({ const Value t30223 = c2_18971; ({ const Value t30224[] = {Value(turn8_18996)}; invoke(t30223, NM(279), SITE(19556), t30224, uint32_t(1)); }); });
(void)call(f3_19028, undefined, nullptr, uint32_t(0));
return undefined;
}
// retire 73417
Value f1971(Value can5_19548, Value g_19549) { Globals& G = *now_; 
if (truthy(({ const Value t31256 = can5_19548; !truthy(t31256) ? t31256 : get(can5_19548, NM(29), SITE(20169)); }))) {
{
Value q2_19550 = made(SHAPE(376), {can5_19548, g_19549, call(G.now2_2287, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31257 = G.old_2285; ({ const Value t31258[] = {q2_19550}; invoke(t31257, NM(2), SITE(20170), t31258, uint32_t(1)); }); });
(void)(G.held2_2286 = ({ Value t31260 = G.held2_2286; add(t31260, ({ const Value t31259[] = {q2_19550}; call(G.size_2288, undefined, t31259, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 78414
Value w2041(const Call& c) { (void)c;     Value p2_20411 = c[0]; 
(void)({ const Value t32927 = p2_20411; ({ const Value t32928[] = {Value(0.0), Value(0.0), Value(0.06), TX(1860)}; invoke(t32927, NM(171), SITE(21265), t32928, uint32_t(4)); }); });
(void)({ const Value t32929 = p2_20411; ({ const Value t32930[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1864)}; invoke(t32929, NM(124), SITE(21266), t32930, uint32_t(2)); }); });
{ double e_20412 = 0.0;
for (; (e_20412 < 4.0); (e_20412 = (e_20412 + 1.0))) {
(void)({ const Value t32932 = p2_20411; ({ const Value t32933[] = {listed({listed({Value(((-0.01) + (e_20412 * 0.014))), Value(0.02)}), listed({Value((e_20412 * 0.014)), Value(0.1)})}), TX(1881), Value(0.004)}; invoke(t32932, NM(117), SITE(21267), t32933, uint32_t(3)); }); });
} }
return undefined;
}
// function 78422
Value w2044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20415 = c[0]; 
return ({ const Value t32936[] = {p2_20415, Value(0.04)}; call(G.spud_2479, undefined, t32936, uint32_t(2)); });
}
// function 79117
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0]; const Value c2_20532 = c.fn->held_()[1]; const Value m3_20543 = c.fn->held_()[2]; const Value PX_20536 = c.fn->held_()[3]; const Value z_20542 = c.fn->held_()[4]; const Value PY_20537 = c.fn->held_()[5]; const Value world_20538 = c.fn->held_()[6];  Value X_20722 = c[0]; Value t_20723 = c[1]; Value i_20724 = c[2]; 
double l_20725 = (0.25 + (0.9 * Jpow(num(({ const Value t33601[] = {sd_20553, Value(1052.0), i_20724}; call(G.hash_268, undefined, t33601, uint32_t(3)); })), 2.0))); double g_20726 = (num(({ const Value t33602[] = {sd_20553, Value(1053.0), i_20724}; call(G.hash_268, undefined, t33602, uint32_t(3)); })) - 0.5); const Value t33603 = listOf(f2083(X_20722, Value((num(t_20723) - 0.2)), PX_20536, z_20542, m3_20543, PY_20537, world_20538)); Value x_20727 = element(t33603, 0.0); Value y_20728 = element(t33603, 1.0);
(void)({ const Value t33604 = c2_20532; ({ const Value t33605[] = {x_20727, y_20728}; invoke(t33604, NM(326), SITE(21568), t33605, uint32_t(2)); }); });
(void)({ const Value t33606 = c2_20532; ({ const Value t33607[] = {add(x_20727, Value(((g_20726 * 0.9) * num(m3_20543)))), add(y_20728, Value(((l_20725 * 0.4) * num(m3_20543)))), add(x_20727, Value((((g_20726 * 0.6) * l_20725) * num(m3_20543)))), add(y_20728, Value((l_20725 * num(m3_20543))))}; invoke(t33606, NM(327), SITE(21569), t33607, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20724)) & i32(1.0)))) {
{
(void)({ const Value t33608 = c2_20532; ({ const Value t33609[] = {add(x_20727, Value(((g_20726 * 0.5) * num(m3_20543)))), add(y_20728, Value(((l_20725 * 0.35) * num(m3_20543))))}; invoke(t33608, NM(326), SITE(21570), t33609, uint32_t(2)); }); });
(void)({ const Value t33610 = c2_20532; ({ const Value t33611[] = {add(x_20727, Value((((g_20726 * 0.5) - 0.22) * num(m3_20543)))), add(y_20728, Value(((l_20725 * 0.75) * num(m3_20543))))}; invoke(t33610, NM(276), SITE(21571), t33611, uint32_t(2)); }); });
}
}
return undefined;
}
// curb 80118
Value f2206(Value K2_21339, Value R6_21340) { Globals& G = *now_; 
const Value t34530 = K2_21339; needObject(t34530); Value c2_21341 = get(t34530, NM(186), SITE(22232)); Value css12_21342 = get(t34530, NM(555), SITE(22233)); Value mixc18_21343 = get(t34530, NM(556), SITE(22234)); Value L5_21344 = get(t34530, NM(207), SITE(22235)); Value WHITE36_21345 = get(t34530, NM(1225), SITE(22236)); Value on14_21346 = Value(function(w2207, "on14", 1, {R6_21340}, 2));
for (Walk t34531(listed({listed({Value(function(w2208, "", 1, {R6_21340}, 2)), Value(0.7)}), listed({Value(function(w2209, "", 1, {R6_21340}, 2)), Value(0.95)})})); t34531.next();) { const Value t34532 = listOf(t34531.now()); Value z_21350 = element(t34532, 0.0); Value a2_21351 = element(t34532, 1.0);
{
(void)({ const Value t34533 = c2_21341; invoke(t34533, NM(119), SITE(22237), nullptr, uint32_t(0)); });
(void)({ const Value t34534[] = {K2_21339, R6_21340, z_21350, on14_21346, Value(0.06)}; call(G.path2_2536, undefined, t34534, uint32_t(5)); });
(void)({ const Value t34539 = ({ const Value t34535[] = {({ const Value t34536[] = {({ const Value t34537 = L5_21344; ({ const Value t34538[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34537, NM(193), SITE(22238), t34538, uint32_t(1)); }); }), WHITE36_21345, Value(0.1)}; call(mixc18_21343, undefined, t34536, uint32_t(3)); }), a2_21351}; call(css12_21342, undefined, t34535, uint32_t(2)); }); set(c2_21341, NM(289), t34539, SITE(22239)); t34539; });
(void)({ const double t34540 = 1.7; set(c2_21341, NM(290), Value(t34540), SITE(22240)); t34540; });
(void)({ const Value t34541 = c2_21341; invoke(t34541, NM(291), SITE(22241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80654
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   const double b_21708 = num(c.fn->held_()[0]);  Value u_21712 = c[0]; 
double o_21713 = (({ double t35341 = Jround(({ Value t35340 = ({ const Value t35339[] = {u_21712}; call(G.clamp4_264, undefined, t35339, uint32_t(1)); }); (num(t35340) * (G.TX_2585 - 1.0)); })); (t35341 * num(G.NV_2559)); }) * 3.0);
return ({ Value t35342 = f2226(o_21713, Value(0.8), undefined); f2230(t35342, f2226(o_21713, Value(13.0), undefined), b_21708); });
}
// function 80716
Value w2241(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21518 = c.fn->held_()[0];  Value r4_21758 = c[0]; Value p_21759 = c[1]; 
return ({ const Value t35409[] = {L5_21518, get(L5_21518, NM(488), SITE(22544)), Value((num(r4_21758) * 0.97)), p_21759}; call(G.window__2595, undefined, t35409, uint32_t(4)); });
}
// function 83994
Value w2390(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23306 = c.fn->held_()[0]; Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23307 = c.fn->held_()[2]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23250 = num(c.fn->held_()[4]);  Value i_23335 = c[0]; 
if (truthy(get(element(l_23306, i_23335), NM(53), SITE(25146)))) {
{
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39551 = WX_22071->v; ({ const Value t39552[] = {element(l_23306, add(i_23335, Value(1.0))), element(l_23306, add(i_23335, Value(4.0))), name_23307}; invoke(t39551, NM(708), SITE(25147), t39552, uint32_t(3)); }); }));
}
for (Walk t39553(get(element(l_23306, i_23335), NM(53), SITE(25148))); t39553.next();) { Value q2_23336 = t39553.now();
(void)({ const Value t39554[] = {c2_22012->v, q2_23336, element(l_23306, add(i_23335, Value(1.0))), element(l_23306, add(i_23335, Value(2.0))), element(l_23306, add(i_23335, Value(3.0))), Value((1.0 + (blur3_23250 / ((num(element(l_23306, add(i_23335, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2672, undefined, t39554, uint32_t(6)); });
}
}
}
return undefined;
}
// fits3 84699
bool f2430(double X_23655, Value z_23656, Value what_23657, bool far8_23658, Value RR_23659, Value world_22014, Box* land2_22030, Value rill_22094, Box* seaNow_22138) { 
return (!truthy(({ const Value t40518 = ({ const bool t40510 = less(z_23656, Value(45.0), 1); !t40510 ? Value(t40510) : (truthy(({ Value t40507; t40507 = ({ const Value t40508 = get(get(world_22014, NM(104), SITE(25680)), NM(1552), SITE(25681)); if (t40508.none()) goto L40506; ({ const Value t40509[] = {what_23657}; invoke(t40508, NM(84), SITE(25682), t40509, uint32_t(1)); }); }); L40506: t40507; })) ? Value(({ Value t40483 = ({ const Value t40480 = land2_22030->v; ({ const Value t40481[] = {Value(X_23655), z_23656}; invoke(t40480, NM(81), SITE(25670), t40481, uint32_t(2)); }); }); less(t40483, Value((num(({ const Value t40482 = rill_22094; truthy(t40482) ? t40482 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40503; t40503 = ({ const Value t40504 = get(get(world_22014, NM(104), SITE(25677)), NM(1551), SITE(25678)); if (t40504.none()) goto L40502; ({ const Value t40505[] = {what_23657}; invoke(t40504, NM(84), SITE(25679), t40505, uint32_t(1)); }); }); L40502: t40503; })) ? Value(({ Value t40487 = ({ const Value t40484 = land2_22030->v; ({ const Value t40485[] = {Value(X_23655), z_23656}; invoke(t40484, NM(81), SITE(25671), t40485, uint32_t(2)); }); }); less(t40487, add(({ const Value t40486 = rill_22094; truthy(t40486) ? t40486 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40501 = ({ const Value t40498 = ({ const Value t40495 = ({ const Value t40490 = seaNow_22138->v; !truthy(t40490) ? t40490 : Value(less(({ const Value t40488 = land2_22030->v; ({ const Value t40489[] = {Value(X_23655), z_23656}; invoke(t40488, NM(81), SITE(25672), t40489, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40495) ? t40495 : ({ const Value t40494 = rill_22094; !truthy(t40494) ? t40494 : Value(({ Value t40493 = ({ const Value t40491 = land2_22030->v; ({ const Value t40492[] = {Value(X_23655), z_23656}; invoke(t40491, NM(81), SITE(25673), t40492, uint32_t(2)); }); }); less(t40493, add(rill_22094, Value(1.0)), 0); })); }); }); truthy(t40498) ? t40498 : Value(less(({ const Value t40496 = land2_22030->v; ({ const Value t40497[] = {Value(X_23655), z_23656}; invoke(t40496, NM(599), SITE(25674), t40497, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40501) ? t40501 : ({ const Value t40499 = get(land2_22030->v, NM(615), SITE(25675)); ({ const Value t40500[] = {Value(X_23655), z_23656}; invoke(t40499, NM(754), SITE(25676), t40500, uint32_t(2)); }); }); }))); }); truthy(t40518) ? t40518 : ({ const Value t40517 = get(RR_23659, NM(90), SITE(25683)); !truthy(t40517) ? t40517 : Value((truthy(({ const Value t40515 = what_23657; ({ const Value t40516[] = {TX(648)}; invoke(t40515, NM(201), SITE(25686), t40516, uint32_t(1)); }); })) ? less(({ const Value t40511 = land2_22030->v; ({ const Value t40512[] = {Value(X_23655)}; invoke(t40511, NM(90), SITE(25684), t40512, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23657, TX(1998)) && less(({ const Value t40513 = land2_22030->v; ({ const Value t40514[] = {Value(X_23655)}; invoke(t40513, NM(90), SITE(25685), t40514, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23656, Value(52.0), 1) && far8_23658) && !truthy(({ Value t40520; t40520 = ({ const Value t40521 = get(get(world_22014, NM(104), SITE(25687)), NM(1552), SITE(25688)); if (t40521.none()) goto L40519; ({ const Value t40522[] = {what_23657}; invoke(t40521, NM(84), SITE(25689), t40522, uint32_t(1)); }); }); L40519: t40520; }))) && f2429(X_23655, z_23656, world_22014, land2_22030)));
}
// function 84713
Value w2433(const Call& c) { (void)c;     Value q2_23678 = c[0]; Value r4_23679 = c[1]; 
return add(q2_23678, element(r4_23679, 1.0));
}
// function 85025
Value w2462(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23897 = c[0]; Value i_23898 = c[1]; 
return ({ const Value t41262 = c2_22012->v; const Value t41263 = element(t41262, (truthy(i_23898) ? TX(257) : TX(258))); ({ const Value t41264[] = {element(p_23897, 0.0), Value(({ Value t41265 = element(p_23897, 1.0); (num(t41265) - num(element(p_23897, 2.0))); }))}; call(t41263, t41262, t41264, uint32_t(2)); }); });
}
// tone 86033
Value w2538(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24336 = num(c.fn->held_()[0]); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24332 = c.fn->held_()[2]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24331 = c.fn->held_()[4]; const double lit__24337 = num(c.fn->held_()[5]); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22015 = c.fn->held_()[8]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24369 = c[0]; 
return ({ const Value t42466[] = {f2531(h5_24369, kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t42466, uint32_t(1)); });
}
// span7 86205
Value f2555(double z2_24470, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* dz_22025, Box* f3_22033, Box* right2_22047) { 
return listed({Value(((num(s2_22035->v) - (({ double t43008 = (num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(27183)))); (t43008 * num(add(Value(z2_24470), dz_22025->v))); }) / num(f3_22033->v))) - 1.0)), add(add(s2_22035->v, Value((({ double t43009 = (num(right2_22047->v) - num(carX_22043->v)); (t43009 * num(add(Value(z2_24470), dz_22025->v))); }) / num(f3_22033->v)))), Value(1.0))});
}
// nearAt 82421
Value f2616(Value X_24794, Value world_22014) { Globals& G = *now_; 
return ({ const Value t43322[] = {({ const Value t43323 = world_22014; ({ const Value t43324[] = {X_24794}; invoke(t43323, NM(497), SITE(27344), t43324, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43322, uint32_t(1)); });
}
// back6 85120
Value f2662(Value z_24985, Value up6_24986, double M7_22150, Box* c2_22012, Box* PX_22048, Box* X0_22148, double dX_22147, Box* PY_22049, Value P15_22151, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { if (missing(up6_24986)) up6_24986 = Value(0.0); 
{ double i_24987 = M7_22150;
for (; (i_24987 >= 0.0); (i_24987 = (i_24987 - 1.0))) {
{
Value q2_24988 = f2660(i_24987, z_24985);
(void)({ const Value t43483 = c2_22012->v; ({ const Value t43484[] = {f2571(add(X0_22148->v, Value((i_24987 * dX_22147))), q2_24988, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(add(element(P15_22151, i_24987), up6_24986), q2_24988, yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t43483, NM(276), SITE(27466), t43484, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2662(const Call& c) { (void)c; const double M7_22150 = num(c.fn->held_()[0]); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22147 = num(c.fn->held_()[4]); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22151 = c.fn->held_()[6]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2662(c[0], c[1], M7_22150, c2_22012, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); }
// function 86087
Value w2687(const Call& c) { (void)c;   Box* mine7_22294 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25096 = c[0]; 
return ({ const Value t43561 = mine7_22294->v; ({ const Value t43562[] = {q2_25096}; invoke(t43561, NM(372), SITE(27496), t43562, uint32_t(1)); }); });
}
// function 86616
Value w2706(const Call& c) { (void)c;     Value p_25256 = c[0]; Value q2_25257 = c[1]; 
return Value(({ Value t43937 = get(p_25256, NM(103), SITE(27851)); (num(t43937) - num(get(q2_25257, NM(103), SITE(27852)))); }));
}
// function 86652
Value w2717(const Call& c) { (void)c;   const Value marks5_25216 = c.fn->held_()[0]; const double per_25211 = num(c.fn->held_()[1]);  Value q2_25287 = c[0]; 
return ({ const Value t43967 = get(q2_25287, NM(1622), SITE(27885)); !truthy(t43967) ? t43967 : Value(f2707(q2_25287, marks5_25216, per_25211)); });
}
// function 92140
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26383 = c.fn->held_()[0]; const Value d_26384 = c.fn->held_()[1];  Value P15_26385 = c[0]; Value r4_26386 = c[1]; Value i_26387 = c[2]; Value X_26388 = c[3]; Value Q6_26389 = c[4]; Value K3_26390 = c[5]; Value on14_26391 = c[6]; 
Value k_26392 = ({ const Value t46185[] = {K3_26390, i_26387}; call(G.kindOf5_2930, undefined, t46185, uint32_t(2)); }); Value C7_26393 = ({ Value t46187 = G.NEON2_2822; element(t46187, ({ Value t46186 = G.COLS2_2857; element(t46186, Jmod((Jmod(num(i_26387), 6.0) + 6.0), 6.0)); })); }); Value D11_26394 = ({ Value t46189 = G.NEON2_2822; element(t46189, ({ Value t46188 = G.COLS2_2857; element(t46188, Jmod((Jmod(((num(i_26387) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26395 = ({ const Value t46190[] = {K3_26390}; call(G.near5_2823, undefined, t46190, uint32_t(1)); });
if (less(k_26392, Value(0.24), 0)) {
{
double w_26396 = 21.0; double h4_26397 = 5.2; Value q2_26398 = ({ Value t46192 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46192, double(i32((num(({ const Value t46191[] = {Value(1.0)}; call(r4_26386, undefined, t46191, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46193 = P15_26385; ({ const Value t46194[] = {Value(0.0), Value(0.0), Value(w_26396), Value(h4_26397), q2_26398}; invoke(t46193, NM(476), SITE(29265), t46194, uint32_t(5)); }); });
{ double e_26399 = 0.0;
for (; (e_26399 < 3.0); (e_26399 = (e_26399 + 1.0))) {
{
double a2_26400 = (0.5 + (e_26399 * 7.0)); Value n3_26401 = ({ Value t46197 = G.SMALL4_2925; element(t46197, Jmod((Jmod(({ double t46196 = (num(i_26387) * 3.0); (t46196 + e_26399); }), 10.0) + 10.0), 10.0)); }); Value cc_26402 = ({ Value t46199 = G.NEON2_2822; element(t46199, ({ Value t46198 = G.COLS2_2857; element(t46198, Jmod((Jmod(num(add(i_26387, Value(e_26399))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46200 = P15_26385; ({ const Value t46201[] = {Value(a2_26400), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46202 = K3_26390; ({ const Value t46203[] = {({ const Value t46204 = K3_26390; ({ const Value t46205[] = {({ const Value t46206 = L5_26383; ({ const Value t46207[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46206, NM(193), SITE(29266), t46207, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46208 = L5_26383; ({ const Value t46209[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46208, NM(220), SITE(29267), t46209, uint32_t(4)); }); }))))}; invoke(t46204, NM(556), SITE(29268), t46205, uint32_t(3)); }); })}; invoke(t46202, NM(555), SITE(29269), t46203, uint32_t(1)); }); })}; invoke(t46200, NM(476), SITE(29270), t46201, uint32_t(5)); }); });
(void)({ const Value t46210[] = {K3_26390, P15_26385, Value(a2_26400), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(91), {n3_26401, Value(({ double t46211 = (num(i_26387) * 3.0); (t46211 + e_26399); })), ({ const Value t46212 = L5_26383; ({ const Value t46213[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46212, NM(220), SITE(29271), t46213, uint32_t(4)); }); })})}; call(G.goods_7359, undefined, t46210, uint32_t(7)); });
(void)({ const Value t46214 = P15_26385; ({ const Value t46215[] = {listed({listed({listed({Value((a2_26400 + 2.0)), Value(0.5)}), listed({Value((a2_26400 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26400 + 4.0)), Value(0.5)}), listed({Value((a2_26400 + 4.0)), Value(2.9)})})}), get(P15_26385, NM(190), SITE(29272)), Value(0.8)}; invoke(t46214, NM(210), SITE(29273), t46215, uint32_t(3)); }); });
(void)({ const Value t46216 = P15_26385; ({ const Value t46217[] = {Value((a2_26400 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46216, NM(476), SITE(29274), t46217, uint32_t(5)); }); });
(void)({ const Value t46218[] = {K3_26390, Q6_26389, n3_26401, Value((a2_26400 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26401, SITE(29275)))))), cc_26402, ((e_26399 == 1.0) ? on14_26391 : Value(1.0))}; call(G.neonText_2828, undefined, t46218, uint32_t(8)); });
}
} }
(void)({ const Value t46219 = P15_26385; ({ const Value t46220[] = {Value((-0.2)), Value(h4_26397), Value((w_26396 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46219, NM(476), SITE(29276), t46220, uint32_t(5)); }); });
}
} else {
if (less(k_26392, Value(0.42), 0)) {
{
double h4_26403 = (11.0 + (3.0 * num(({ const Value t46221[] = {Value(2.0)}; call(r4_26386, undefined, t46221, uint32_t(1)); })))); double w_26404 = 7.4; Value q2_26405 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46222 = P15_26385; ({ const Value t46223[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26403 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46222, NM(476), SITE(29277), t46223, uint32_t(5)); }); });
(void)({ const Value t46224 = P15_26385; ({ const Value t46225[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26403 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46224, NM(476), SITE(29278), t46225, uint32_t(5)); }); });
(void)({ const Value t46226 = P15_26385; ({ const Value t46227[] = {Value((10.0 - (w_26404 / 2.0))), Value((h4_26403 - 6.4)), Value(w_26404), Value(6.4), q2_26405}; invoke(t46226, NM(476), SITE(29279), t46227, uint32_t(5)); }); });
Value n3_26406 = ({ const Value t46228[] = {i_26387}; call(G.signName_2928, undefined, t46228, uint32_t(1)); });
(void)({ const Value t46229[] = {K3_26390, Q6_26389, n3_26406, Value(10.0), Value((h4_26403 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26406, SITE(29280)))))), C7_26393, on14_26391}; call(G.neonText_2828, undefined, t46229, uint32_t(8)); });
(void)({ const Value t46230 = P15_26385; ({ const Value t46231[] = {Value(((10.0 - (w_26404 / 2.0)) + 0.4)), Value((h4_26403 - 5.9)), Value((w_26404 - 0.8)), Value(3.0), ({ const Value t46232 = K3_26390; ({ const Value t46233[] = {({ const Value t46234 = K3_26390; ({ const Value t46235[] = {({ const Value t46236 = L5_26383; ({ const Value t46237[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46236, NM(193), SITE(29281), t46237, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26384)))}; invoke(t46234, NM(556), SITE(29282), t46235, uint32_t(3)); }); })}; invoke(t46232, NM(555), SITE(29283), t46233, uint32_t(1)); }); })}; invoke(t46230, NM(476), SITE(29284), t46231, uint32_t(5)); }); });
(void)({ const Value t46238 = P15_26385; ({ const Value t46239[] = {({ Value t46241 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t46241, double(i32((num(({ const Value t46240[] = {Value(3.0)}; call(r4_26386, undefined, t46240, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26403 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46238, NM(39), SITE(29285), t46239, uint32_t(5)); }); });
(void)({ const Value t46242 = P15_26385; ({ const Value t46243[] = {({ Value t46245 = listed({TX(2124), TX(2125), TX(2126), TX(2127)}); element(t46245, double(i32((num(({ const Value t46244[] = {Value(4.0)}; call(r4_26386, undefined, t46244, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26403 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46242, NM(39), SITE(29286), t46243, uint32_t(5)); }); });
(void)({ const Value t46246[] = {K3_26390, Q6_26389, listed({listed({listed({Value((10.0 - (w_26404 / 2.0))), Value((h4_26403 - 6.4))}), listed({Value((10.0 - (w_26404 / 2.0))), Value(h4_26403)}), listed({Value((10.0 + (w_26404 / 2.0))), Value(h4_26403)}), listed({Value((10.0 + (w_26404 / 2.0))), Value((h4_26403 - 6.4))}), listed({Value((10.0 - (w_26404 / 2.0))), Value((h4_26403 - 6.4))})})}), D11_26394, Value(1.6)}; call(G.tube5_2827, undefined, t46246, uint32_t(5)); });
(void)({ const Value t46247[] = {K3_26390, P15_26385, Value(function(w2887, "", 2, {Value(w_26404), Value(h4_26403)}, 2))}; call(G.alive_2608, undefined, t46247, uint32_t(3)); });
(void)({ const Value t46248 = P15_26385; ({ const Value t46249[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26387)) & i32(3.0)))}; invoke(t46248, NM(574), SITE(29287), t46249, uint32_t(5)); }); });
(void)({ const Value t46250[] = {P15_26385, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26387)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46250, uint32_t(5)); });
(void)({ const Value t46251[] = {P15_26385, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26387, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46251, uint32_t(5)); });
}
} else {
if (less(k_26392, Value(0.56), 0)) {
{
(void)({ const Value t46252 = P15_26385; ({ const Value t46253[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46252, NM(476), SITE(29288), t46253, uint32_t(5)); }); });
(void)({ const Value t46254 = P15_26385; ({ const Value t46255[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46256 = P15_26385; ({ const Value t46257[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46256, NM(565), SITE(29289), t46257, uint32_t(1)); }); })}; invoke(t46254, NM(562), SITE(29290), t46255, uint32_t(2)); }); });
(void)({ const Value t46258 = P15_26385; ({ const Value t46259[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46258, NM(562), SITE(29291), t46259, uint32_t(2)); }); });
(void)({ const Value t46260 = P15_26385; ({ const Value t46261[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46260, NM(476), SITE(29292), t46261, uint32_t(5)); }); });
(void)({ const Value t46262 = P15_26385; ({ const Value t46263[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46264 = P15_26385; ({ const Value t46265[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46264, NM(565), SITE(29293), t46265, uint32_t(1)); }); })}; invoke(t46262, NM(562), SITE(29294), t46263, uint32_t(2)); }); });
(void)({ const Value t46266 = P15_26385; ({ const Value t46267[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46266, NM(562), SITE(29295), t46267, uint32_t(2)); }); });
(void)({ const Value t46268 = P15_26385; ({ const Value t46269[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26387)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46268, NM(569), SITE(29296), t46269, uint32_t(10)); }); });
(void)({ const Value t46270 = P15_26385; ({ const Value t46271[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26387)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46270, NM(569), SITE(29297), t46271, uint32_t(10)); }); });
Value h4_26410 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46272[] = {K3_26390, Q6_26389, listed({h4_26410}), get(G.NEON2_2822, NM(1027), SITE(29298)), Value(1.7)}; call(G.tube5_2827, undefined, t46272, uint32_t(5)); });
(void)({ const Value t46273 = P15_26385; ({ const Value t46274[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46273, NM(476), SITE(29299), t46274, uint32_t(5)); }); });
(void)({ const Value t46275 = P15_26385; ({ const Value t46276[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46275, NM(476), SITE(29300), t46276, uint32_t(5)); }); });
(void)({ const Value t46277[] = {K3_26390, Q6_26389, TX(2128), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2822, NM(1027), SITE(29301)), on14_26391}; call(G.neonText_2828, undefined, t46277, uint32_t(8)); });
(void)({ const Value t46278 = P15_26385; ({ const Value t46279[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46278, NM(574), SITE(29302), t46279, uint32_t(5)); }); });
}
} else {
if (less(k_26392, Value(0.7), 0)) {
{
double n3_26411 = 5.0; double h4_26412 = (2.9 * n3_26411);
{ double e_26413 = 0.0;
for (; (e_26413 < n3_26411); (e_26413 = (e_26413 + 1.0))) {
{
(void)({ const Value t46281 = P15_26385; ({ const Value t46282[] = {Value(1.0), Value((e_26413 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46283 = K3_26390; ({ const Value t46284[] = {({ const Value t46285 = K3_26390; ({ const Value t46286[] = {({ const Value t46287 = L5_26383; ({ const Value t46288[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46287, NM(193), SITE(29303), t46288, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46289 = L5_26383; ({ const Value t46290[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46289, NM(220), SITE(29304), t46290, uint32_t(4)); }); }))))}; invoke(t46285, NM(556), SITE(29305), t46286, uint32_t(3)); }); })}; invoke(t46283, NM(555), SITE(29306), t46284, uint32_t(1)); }); })}; invoke(t46281, NM(476), SITE(29307), t46282, uint32_t(5)); }); });
(void)({ const Value t46291 = P15_26385; ({ const Value t46292[] = {Value(0.8), Value(((e_26413 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46291, NM(476), SITE(29308), t46292, uint32_t(5)); }); });
if (truthy(e_26413)) {
{
{ double q2_26414 = 0.0;
for (; (q2_26414 < 6.0); (q2_26414 = (q2_26414 + 1.0))) {
if (less(({ const Value t46294[] = {i_26387, Value(e_26413), Value(q2_26414)}; call(G.hash_268, undefined, t46294, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46295 = P15_26385; ({ const Value t46296[] = {listed({listed({Value((2.0 + (q2_26414 * 3.5))), Value(((e_26413 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26414 * 3.5))), Value(((e_26413 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26414 * 3.5))), Value(((e_26413 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26414 * 3.5))), Value(((e_26413 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26414 * 3.5))), Value(((e_26413 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26414 * 3.5))), Value(((e_26413 * 2.9) + 0.1))})}), ({ Value t46298 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46298, double(i32((num(({ const Value t46297[] = {i_26387, Value(e_26413), Value((q2_26414 + 9.0))}; call(G.hash_268, undefined, t46297, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46295, NM(562), SITE(29309), t46296, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46299 = P15_26385; ({ const Value t46300[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46299, NM(476), SITE(29310), t46300, uint32_t(5)); }); });
(void)({ const Value t46301 = P15_26385; ({ const Value t46302[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26412 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46301, NM(476), SITE(29311), t46302, uint32_t(5)); }); });
(void)({ const Value t46303 = P15_26385; ({ const Value t46304[] = {Value(22.2), Value((h4_26412 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46303, NM(476), SITE(29312), t46304, uint32_t(5)); }); });
(void)({ const Value t46305 = P15_26385; ({ const Value t46306[] = {TX(304), Value(23.0), Value((h4_26412 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46305, NM(39), SITE(29313), t46306, uint32_t(5)); }); });
}
} else {
if (less(k_26392, Value(0.82), 0)) {
{
(void)({ const Value t46307 = P15_26385; ({ const Value t46308[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46307, NM(476), SITE(29314), t46308, uint32_t(5)); }); });
(void)({ const Value t46309 = P15_26385; ({ const Value t46310[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46311 = K3_26390; ({ const Value t46312[] = {({ const Value t46313 = K3_26390; ({ const Value t46314[] = {get(L5_26383, NM(579), SITE(29315)), ({ const Value t46315 = L5_26383; ({ const Value t46316[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46315, NM(193), SITE(29316), t46316, uint32_t(1)); }); }), Value(0.6)}; invoke(t46313, NM(556), SITE(29317), t46314, uint32_t(3)); }); })}; invoke(t46311, NM(555), SITE(29318), t46312, uint32_t(1)); }); })}; invoke(t46309, NM(562), SITE(29319), t46310, uint32_t(2)); }); });
(void)({ const Value t46317[] = {K3_26390, P15_26385, Value(function(w2889, "", 2, {i_26387, L5_26383, d_26384}, 2))}; call(G.alive_2608, undefined, t46317, uint32_t(3)); });
(void)({ const Value t46318[] = {P15_26385, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26387)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46318, uint32_t(5)); });
(void)({ const Value t46319[] = {P15_26385, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26387, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46319, uint32_t(5)); });
}
} else {
if (less(k_26392, Value(0.92), 0)) {
{
(void)({ const Value t46320 = P15_26385; ({ const Value t46321[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46320, NM(476), SITE(29320), t46321, uint32_t(5)); }); });
{ double f3_26427 = 0.0;
for (; (f3_26427 < 2.0); (f3_26427 = (f3_26427 + 1.0))) {
{ double e_26428 = 0.0;
for (; (e_26428 < 5.0); (e_26428 = (e_26428 + 1.0))) {
{
(void)({ const Value t46324 = P15_26385; ({ const Value t46325[] = {Value((0.8 + (e_26428 * 3.9))), Value(((f3_26427 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46326 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46326, double(i32(num(i_26387)) & i32(1.0))); })}; invoke(t46324, NM(476), SITE(29321), t46325, uint32_t(5)); }); });
(void)({ const Value t46327 = P15_26385; ({ const Value t46328[] = {Value((2.2 + (e_26428 * 3.9))), Value(((f3_26427 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46330 = ({ double t46329 = (double(i32(num(i_26387)) & i32(127.0)) * 9.0); (t46329 + (f3_26427 * 5.0)); }); (t46330 + e_26428); }))}; invoke(t46327, NM(569), SITE(29322), t46328, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46331 = P15_26385; ({ const Value t46332[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46331, NM(476), SITE(29323), t46332, uint32_t(5)); }); });
(void)({ const Value t46333 = P15_26385; ({ const Value t46334[] = {({ const Value t46335 = global(NM(122), SITE(29324)); ({ const Value t46336[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2891, "", 2, {}, 2))}; invoke(t46335, NM(123), SITE(29325), t46336, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46333, NM(210), SITE(29326), t46334, uint32_t(3)); }); });
(void)({ const Value t46337 = P15_26385; ({ const Value t46338[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46337, NM(476), SITE(29327), t46338, uint32_t(5)); }); });
(void)({ const Value t46339 = P15_26385; ({ const Value t46340[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46339, NM(476), SITE(29328), t46340, uint32_t(5)); }); });
(void)({ const Value t46341 = P15_26385; ({ const Value t46342[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46341, NM(476), SITE(29329), t46342, uint32_t(5)); }); });
(void)({ const Value t46343[] = {K3_26390, Q6_26389, TX(2084), Value(21.4), Value(8.6), Value(1.0), C7_26393, on14_26391}; call(G.neonText_2828, undefined, t46343, uint32_t(8)); });
(void)({ const Value t46344[] = {K3_26390, Q6_26389, (less(({ const Value t46345[] = {Value(5.0)}; call(r4_26386, undefined, t46345, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2130)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2822, NM(24), SITE(29330))}; call(G.neonText_2828, undefined, t46344, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46346 = P15_26385; ({ const Value t46347[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46346, NM(476), SITE(29331), t46347, uint32_t(5)); }); });
{ double e_26431 = 0.0;
for (; (e_26431 < 5.0); (e_26431 = (e_26431 + 1.0))) {
(void)({ const Value t46349 = P15_26385; ({ const Value t46350[] = {Value((2.0 + (e_26431 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26431)}; invoke(t46349, NM(574), SITE(29332), t46350, uint32_t(5)); }); });
} }
(void)({ const Value t46351[] = {P15_26385, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26387)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46351, uint32_t(5)); });
(void)({ const Value t46352[] = {P15_26385, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26387, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46352, uint32_t(5)); });
(void)({ const Value t46353[] = {P15_26385, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26387, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46353, uint32_t(5)); });
(void)({ const Value t46354 = P15_26385; ({ const Value t46355[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46354, NM(476), SITE(29333), t46355, uint32_t(5)); }); });
(void)({ const Value t46356[] = {K3_26390, P15_26385, Value(function(w2892, "", 2, {i_26387}, 2))}; call(G.alive_2608, undefined, t46356, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 96809
Value w2939(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26745 = c.fn->held_()[0]; const Value r4_26743 = c.fn->held_()[1];  Value K4_26770 = c[0]; 
return ({ const Value t47154[] = {K4_26770, made(SHAPE(515), {X_26745}), Value(58.4), ({ Arr* t47155 = array(2); t47155->push(listed({Value((3.0 + (5.0 * num(({ const Value t47156[] = {Value(10.0)}; call(r4_26743, undefined, t47156, uint32_t(1)); }))))), TX(139), ({ Value t47158 = listed({TX(2155), TX(2156), TX(2157)}); element(t47158, double(i32((num(({ const Value t47157[] = {Value(11.0)}; call(r4_26743, undefined, t47157, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47155, (less(({ const Value t47162[] = {Value(12.0)}; call(r4_26743, undefined, t47162, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47159[] = {Value(13.0)}; call(r4_26743, undefined, t47159, uint32_t(1)); }))))), TX(1735), ({ Value t47161 = listed({TX(2158), TX(2159), TX(2160)}); element(t47161, double(i32((num(({ const Value t47160[] = {Value(14.0)}; call(r4_26743, undefined, t47160, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47155}; })}; call(G.cars3_3024, undefined, t47154, uint32_t(4)); });
}
// function 99362
Value w3008(const Call& c) { Globals& G = *now_; (void)c;   const double X_27198 = num(c.fn->held_()[0]);  Value q2_27203 = c[0]; 
return Value(((equal(get(q2_27203, NM(83), SITE(30361)), TX(616)) && less(get(q2_27203, NM(493), SITE(30362)), Value(90.0), 0)) && ({ double t48101 = std::fabs(((X_27198 + 5.0) - num(get(q2_27203, NM(103), SITE(30363))))); less(Value(t48101), add(({ const Value t48100 = ({ Value t48099 = G.ROOM5_3128; element(t48099, get(q2_27203, NM(478), SITE(30364))); }); !t48100.none() ? t48100 : Value(16.0); }), Value(5.0)), 0); })));
}
// y 99444
Value f3019(double k_27292, Value V5_27289, double M7_27286) { 
return element(V5_27289, (k_27292 + (2.0 * M7_27286)));
}
// water3 101245
Value f3102(Value K2_27963) { Globals& G = *now_; 
const Value t49612 = K2_27963; needObject(t49612); Value c2_27964 = get(t49612, NM(186), SITE(31285)); Value L5_27965 = get(t49612, NM(207), SITE(31286)); Value world_27966 = get(t49612, NM(500), SITE(31287)); Value PX_27967 = get(t49612, NM(592), SITE(31288)); Value PY_27968 = get(t49612, NM(593), SITE(31289)); Value css12_27969 = get(t49612, NM(555), SITE(31290)); Value mixc18_27970 = get(t49612, NM(556), SITE(31291)); Value tone3_27971 = get(t49612, NM(372), SITE(31292)); Value box11_27972 = get(t49612, NM(476), SITE(31293)); Value right2_27973 = get(t49612, NM(595), SITE(31294)); Value f3_27974 = get(t49612, NM(116), SITE(31295)); Value dz_27975 = get(t49612, NM(587), SITE(31296)); Value R6_27976 = get((less(({ Value t49616; t49616 = ({ const Value t49618 = get(({ Value t49617 = get(K2_27963, NM(646), SITE(31301)); element(t49617, get(K2_27963, NM(647), SITE(31302))); }), NM(701), SITE(31303)); if (t49618.none()) goto L49615; get(t49618, NM(702), SITE(31304)); }); L49615: t49616; }), Value(1.0), 1) ? ({ Value t49613 = get(K2_27963, NM(646), SITE(31297)); element(t49613, get(K2_27963, NM(647), SITE(31298))); }) : ({ Value t49614 = get(K2_27963, NM(646), SITE(31299)); element(t49614, get(K2_27963, NM(649), SITE(31300))); })), NM(701), SITE(31305)); Value top3_27977 = Value(array()); double step5_27978 = 8.0;
bool any2_27979 = false;
{ double i_27988 = std::floor((num(({ Value t49623 = get(K2_27963, NM(103), SITE(31306)); add(t49623, Value((({ double t49622 = ({ double t49621 = (num(get(box11_27972, NM(7), SITE(31307))) - 20.0); (t49621 - num(({ const Value t49620[] = {get(K2_27963, NM(103), SITE(31308)), Value(300.0)}; call(PX_27967, undefined, t49620, uint32_t(2)); }))); }); (t49622 * num(add(Value(300.0), dz_27975))); }) / num(f3_27974)))); })) / step5_27978)); Value x_27989 = Value((-9000000000.0));
for (; ({ Value t49624 = x_27989; less(t49624, add(right2_27973, Value(20.0)), 2); }); (i_27988 = (i_27988 + 1.0))) {
{
(void)(x_27989 = ({ const Value t49625[] = {Value((i_27988 * step5_27978)), Value(300.0)}; call(PX_27967, undefined, t49625, uint32_t(2)); }));
Value zf_27990 = Value(300.0);
{ double e_27991 = 0.0;
for (; (e_27991 < 2.0); (e_27991 = (e_27991 + 1.0))) {
(void)(zf_27990 = ({ const Value t49627[] = {world_27966, ({ Value t49631 = get(K2_27963, NM(103), SITE(31309)); add(t49631, Value((({ double t49630 = ({ Value t49629 = x_27989; (num(t49629) - num(({ const Value t49628[] = {get(K2_27963, NM(103), SITE(31310)), Value(30.0)}; call(PX_27967, undefined, t49628, uint32_t(2)); }))); }); (t49630 * num(add(zf_27990, dz_27975))); }) / num(f3_27974)))); })}; call(G.far3_1205, undefined, t49627, uint32_t(2)); }));
} }
if (less(({ const Value t49632 = world_27966; ({ const Value t49633[] = {({ Value t49637 = get(K2_27963, NM(103), SITE(31311)); add(t49637, Value((({ double t49636 = ({ Value t49635 = x_27989; (num(t49635) - num(({ const Value t49634[] = {get(K2_27963, NM(103), SITE(31312)), Value(30.0)}; call(PX_27967, undefined, t49634, uint32_t(2)); }))); }); (t49636 * num(add(Value(120.0), dz_27975))); }) / num(f3_27974)))); })}; invoke(t49632, NM(42), SITE(31313), t49633, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_27990 = Value(78.0));
}
if (less(zf_27990, Value(84.0), 1)) {
(void)(any2_27979 = true);
}
(void)({ const Value t49638 = top3_27977; ({ const Value t49639[] = {listed({x_27989, ({ const Value t49640[] = {get(R6_27976, NM(702), SITE(31314)), zf_27990}; call(PY_27968, undefined, t49640, uint32_t(2)); })})}; invoke(t49638, NM(2), SITE(31315), t49639, uint32_t(1)); }); });
}
} }
if (!any2_27979) {
return undefined;
}
Value y12_27980 = ({ const Value t49641[] = {get(R6_27976, NM(702), SITE(31316)), Value(78.0)}; call(PY_27968, undefined, t49641, uint32_t(2)); }); double y02_27981 = num(({ const Value t49642 = global(NM(14), SITE(31317)); ({ Arr* t49643 = array(1); spread(t49643, ({ const Value t49644 = top3_27977; ({ const Value t49645[] = {Value(function(w3103, "", 1, {}, 2))}; invoke(t49644, NM(16), SITE(31318), t49645, uint32_t(1)); }); })); const Value t49643r = invoke(t49642, NM(134), SITE(31319), t49643->a, uint32_t(t49643->n)); keep(t49643); t49643r; }); })); Value g_27982 = ({ const Value t49646 = c2_27964; ({ const Value t49647[] = {Value(0.0), Value(y02_27981), Value(0.0), Value(Jmax(num(y12_27980), (y02_27981 + 4.0)))}; invoke(t49646, NM(301), SITE(31320), t49647, uint32_t(4)); }); }); Value wood5_27983 = ({ const Value t49648[] = {({ const Value t49649[] = {Value(500.0), ({ const Value t49650 = L5_27965; ({ const Value t49651[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49650, NM(193), SITE(31321), t49651, uint32_t(1)); }); })}; call(tone3_27971, undefined, t49649, uint32_t(2)); }), get(L5_27965, NM(104), SITE(31322)), Value(0.3)}; call(mixc18_27970, undefined, t49648, uint32_t(3)); }); Value sky3_27984 = ({ const Value t49652[] = {get(L5_27965, NM(13), SITE(31323)), get(L5_27965, NM(579), SITE(31324)), Value(0.7)}; call(mixc18_27970, undefined, t49652, uint32_t(3)); }); Value deep4_27985 = ({ const Value t49653[] = {sky3_27984, ({ const Value t49654 = L5_27965; ({ const Value t49655[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49654, NM(193), SITE(31325), t49655, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27970, undefined, t49653, uint32_t(3)); });
(void)({ const Value t49656 = g_27982; ({ const Value t49657[] = {Value(0.0), ({ const Value t49658[] = {({ const Value t49659[] = {wood5_27983, deep4_27985, Value(0.3)}; call(mixc18_27970, undefined, t49659, uint32_t(3)); })}; call(css12_27969, undefined, t49658, uint32_t(1)); })}; invoke(t49656, NM(45), SITE(31326), t49657, uint32_t(2)); }); });
(void)({ const Value t49660 = g_27982; ({ const Value t49661[] = {Value(0.28), ({ const Value t49662[] = {({ const Value t49663[] = {wood5_27983, deep4_27985, Value(0.75)}; call(mixc18_27970, undefined, t49663, uint32_t(3)); })}; call(css12_27969, undefined, t49662, uint32_t(1)); })}; invoke(t49660, NM(45), SITE(31327), t49661, uint32_t(2)); }); });
(void)({ const Value t49664 = g_27982; ({ const Value t49665[] = {Value(0.7), ({ const Value t49666[] = {deep4_27985}; call(css12_27969, undefined, t49666, uint32_t(1)); })}; invoke(t49664, NM(45), SITE(31328), t49665, uint32_t(2)); }); });
(void)({ const Value t49667 = g_27982; ({ const Value t49668[] = {Value(1.0), ({ const Value t49669[] = {({ const Value t49670[] = {deep4_27985, get(L5_27965, NM(104), SITE(31329)), Value(0.3)}; call(mixc18_27970, undefined, t49670, uint32_t(3)); })}; call(css12_27969, undefined, t49669, uint32_t(1)); })}; invoke(t49667, NM(45), SITE(31330), t49668, uint32_t(2)); }); });
(void)f3104(c2_27964, top3_27977, y12_27980);
(void)({ const Value t49671 = g_27982; set(c2_27964, NM(27), t49671, SITE(31331)); t49671; });
(void)({ const Value t49672 = c2_27964; invoke(t49672, NM(204), SITE(31332), nullptr, uint32_t(0)); });
(void)f524(K2_27963, 0.7);
(void)({ const Value t49673 = c2_27964; invoke(t49673, NM(119), SITE(31333), nullptr, uint32_t(0)); });
(void)({ const Value t49674 = top3_27977; ({ const Value t49675[] = {Value(function(w3105, "", 2, {c2_27964}, 2))}; invoke(t49674, NM(21), SITE(31334), t49675, uint32_t(1)); }); });
(void)({ const Value t49678 = ({ const Value t49676[] = {({ const Value t49677[] = {get(K2_27963, NM(49), SITE(31335)), wood5_27983, Value(0.3)}; call(mixc18_27970, undefined, t49677, uint32_t(3)); }), Value(0.6)}; call(css12_27969, undefined, t49676, uint32_t(2)); }); set(c2_27964, NM(289), t49678, SITE(31336)); t49678; });
(void)({ const double t49679 = 0.9; set(c2_27964, NM(290), Value(t49679), SITE(31337)); t49679; });
(void)({ const Value t49680 = c2_27964; invoke(t49680, NM(291), SITE(31338), nullptr, uint32_t(0)); });
(void)({ const Value t49681 = c2_27964; invoke(t49681, NM(35), SITE(31339), nullptr, uint32_t(0)); });
(void)f3104(c2_27964, top3_27977, y12_27980);
(void)({ const Value t49682 = c2_27964; invoke(t49682, NM(121), SITE(31340), nullptr, uint32_t(0)); });
(void)({ const Value t49683[] = {K2_27963, made(SHAPE(524), {get(R6_27976, NM(702), SITE(31341)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7336, undefined, t49683, uint32_t(2)); });
(void)({ const Value t49684 = c2_27964; invoke(t49684, NM(119), SITE(31342), nullptr, uint32_t(0)); });
double T6_27987 = (num(get(K2_27963, NM(502), SITE(31343))) * 0.5);
for (Walk t49685(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49685.next();) { Value zz_27998 = t49685.now();
{
double G22_27999 = (46.0 + (num(zz_27998) * 0.2)); double m3_28000 = (num(f3_27974) / num(add(zz_27998, dz_27975))); Value y_28001 = ({ const Value t49686[] = {get(R6_27976, NM(702), SITE(31344)), zz_27998}; call(PY_27968, undefined, t49686, uint32_t(2)); });
{ double i_28002 = (std::floor(((({ Value t49688 = get(K2_27963, NM(103), SITE(31345)); (num(t49688) - ((40.0 * num(zz_27998)) / 30.0)); }) - T6_27987) / G22_27999)) - 1.0);
for (; ({ double t49690 = i_28002; (t49690 <= (std::ceil(((num(({ Value t49689 = get(K2_27963, NM(103), SITE(31346)); add(t49689, Value(((60.0 * num(zz_27998)) / 30.0))); })) - T6_27987) / G22_27999)) + 1.0)); }); (i_28002 = (i_28002 + 1.0))) {
{
if (less(({ const Value t49691[] = {get(world_27966, NM(492), SITE(31347)), Value(1460.0), Value(i_28002), zz_27998}; call(G.hash_268, undefined, t49691, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28003 = ((num(({ double t49693 = i_28002; add(Value(t49693), ({ const Value t49692[] = {get(world_27966, NM(492), SITE(31348)), Value(1461.0), Value(i_28002), zz_27998}; call(G.hash_268, undefined, t49692, uint32_t(4)); })); })) * G22_27999) + T6_27987); Value x_28004 = ({ const Value t49694[] = {Value(X_28003), zz_27998}; call(PX_27967, undefined, t49694, uint32_t(2)); }); double w_28005 = ((1.6 + (5.0 * num(({ const Value t49695[] = {get(world_27966, NM(492), SITE(31349)), Value(1462.0), Value(i_28002), zz_27998}; call(G.hash_268, undefined, t49695, uint32_t(4)); })))) * m3_28000);
if ((less(x_28004, Value((num(get(box11_27972, NM(7), SITE(31350))) - 60.0)), 0) || less(x_28004, add(right2_27973, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49696 = c2_27964; ({ const Value t49697[] = {add(x_28004, Value(w_28005)), y_28001}; invoke(t49696, NM(326), SITE(31351), t49697, uint32_t(2)); }); });
(void)({ const Value t49698 = c2_27964; ({ const Value t49699[] = {x_28004, y_28001, Value(w_28005), Value(Jmax(0.9, (0.2 * m3_28000))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49698, NM(324), SITE(31352), t49699, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49704 = ({ const Value t49700[] = {({ const Value t49701[] = {({ const Value t49702 = L5_27965; ({ const Value t49703[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49702, NM(193), SITE(31353), t49703, uint32_t(1)); }); }), get(L5_27965, NM(104), SITE(31354)), Value(0.25)}; call(mixc18_27970, undefined, t49701, uint32_t(3)); }), Value(0.9)}; call(css12_27969, undefined, t49700, uint32_t(2)); }); set(c2_27964, NM(27), t49704, SITE(31355)); t49704; });
(void)({ const Value t49705 = c2_27964; invoke(t49705, NM(204), SITE(31356), nullptr, uint32_t(0)); });
(void)({ const Value t49706 = c2_27964; invoke(t49706, NM(40), SITE(31357), nullptr, uint32_t(0)); });
return undefined;
}
// r4 103389
Value f3161(Value e_28508, Value sd_28487, Value z_28475, Box* i_28499) { Globals& G = *now_; 
return ({ const Value t50830[] = {sd_28487, add(add(Value(2310.0), z_28475), e_28508), i_28499->v}; call(G.hash_268, undefined, t50830, uint32_t(3)); });
}
Value w3161(const Call& c) { (void)c; const Value sd_28487 = c.fn->held_()[0]; const Value z_28475 = c.fn->held_()[1]; Box* i_28499 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3161(c[0], sd_28487, z_28475, i_28499)); }
// town2 103680
Value f3185(double X_28723, Value K2_28701) { Globals& G = *now_; 
return ({ const Value t51341[] = {K2_28701, Value(X_28723)}; call(G.homeAt_1029, undefined, t51341, uint32_t(2)); });
}
// function 105166
Value w3216(const Call& c) { (void)c;   const Value c2_28971 = c.fn->held_()[0];   
return ({ const Value t51924 = c2_28971; invoke(t51924, NM(204), SITE(32594), nullptr, uint32_t(0)); });
}
// function 112144
Value w3356(const Call& c) { (void)c;   const Value K2_30339 = c.fn->held_()[0];  Value q2_30342 = c[0]; 
return Value(((equal(get(q2_30342, NM(83), SITE(34091)), TX(492)) && ({ double t54765 = (num(get(q2_30342, NM(103), SITE(34092))) - 700.0); less(Value(t54765), get(K2_30339, NM(103), SITE(34093)), 0); })) && ({ Value t54766 = add(get(q2_30342, NM(101), SITE(34094)), Value(700.0)); less(t54766, get(K2_30339, NM(103), SITE(34095)), 1); })));
}
// stepLocks 115038
Value f3372(Value w_30493, Value dt_30494, Value me_30495, Value cars6_30496) { Globals& G = *now_; if (missing(cars6_30496)) cars6_30496 = Value(array()); 
Box* A3_30497 = box(({ const Value t55184 = G.all3_3594; ({ const Value t55185[] = {w_30493}; invoke(t55184, NM(75), SITE(34332), t55185, uint32_t(1)); }); }));
if (!truthy(A3_30497->v)) {
(void)({ const Value t55186 = G.all3_3594; ({ const Value t55187[] = {w_30493, (A3_30497->v = made(SHAPE(543), {construct(global(NM(679), SITE(34333)), nullptr, uint32_t(0)), get(me_30495, NM(103), SITE(34334)), get(me_30495, NM(296), SITE(34335)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55186, NM(76), SITE(34336), t55187, uint32_t(2)); }); });
}
bool jump_30498 = ({ double t55189 = std::fabs(({ Value t55188 = get(me_30495, NM(103), SITE(34337)); (num(t55188) - num(get(A3_30497->v, NM(103), SITE(34338)))); })); (t55189 > (30.0 + (std::fabs(num(get(me_30495, NM(296), SITE(34339)))) * 0.6))); });
if (less(dt_30494, Value(0.0), 1)) {
(void)({ Value t55194 = A3_30497->v; ({ const Value t55193 = (jump_30498 ? Value(0.0) : ({ const Value t55190[] = {get(A3_30497->v, NM(60), SITE(34340)), ({ const Value t55191[] = {Value((({ Value t55192 = get(me_30495, NM(296), SITE(34341)); (num(t55192) - num(get(A3_30497->v, NM(296), SITE(34342)))); }) / num(dt_30494))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55191, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30494) * 12.0)))}; call(G.mix3_265, undefined, t55190, uint32_t(3)); })); set(t55194, NM(60), t55193, SITE(34343)); t55193; }); });
}
(void)({ Value t55196 = A3_30497->v; ({ const Value t55195 = get(me_30495, NM(103), SITE(34344)); set(t55196, NM(103), t55195, SITE(34345)); t55195; }); });
(void)({ Value t55198 = A3_30497->v; ({ const Value t55197 = get(me_30495, NM(296), SITE(34346)); set(t55198, NM(296), t55197, SITE(34347)); t55197; }); });
(void)({ const Value t55199 = A3_30497->v; const Value t55201 = get(t55199, NM(174), SITE(34348)); const Value t55202 = add(t55201, dt_30494); set(t55199, NM(174), t55202, SITE(34349)); t55202; });
if (less(get(me_30495, NM(296), SITE(34350)), Value(0.25), 1)) {
(void)({ const double t55203 = 1.0; set(A3_30497->v, NM(370), Value(t55203), SITE(34351)); t55203; });
} else {
if (less(get(me_30495, NM(296), SITE(34352)), Value((-0.25)), 0)) {
(void)({ const double t55204 = (-1.0); set(A3_30497->v, NM(370), Value(t55204), SITE(34353)); t55204; });
}
}
Value near15_30499 = ({ const Value t55205[] = {w_30493, Value((num(get(me_30495, NM(103), SITE(34354))) - 1300.0)), add(get(me_30495, NM(103), SITE(34355)), Value(1300.0))}; call(G.locksNear_3590, undefined, t55205, uint32_t(3)); }); Value shut3_30500 = Value(array());
for (Walk t55206(({ const Value t55207 = get(A3_30497->v, NM(846), SITE(34356)); invoke(t55207, NM(112), SITE(34357), nullptr, uint32_t(0)); })); t55206.next();) { Value id_30501 = t55206.now();
if (!truthy(({ const Value t55208 = near15_30499; ({ const Value t55209[] = {Value(function(w3373, "", 1, {id_30501}, 2))}; invoke(t55208, NM(73), SITE(34358), t55209, uint32_t(1)); }); }))) {
(void)({ const Value t55210 = get(A3_30497->v, NM(846), SITE(34359)); ({ const Value t55211[] = {id_30501}; invoke(t55210, NM(115), SITE(34360), t55211, uint32_t(1)); }); });
}
}
for (Walk t55212(near15_30499); t55212.next();) { Value q2_30503 = t55212.now();
{
Box* S44_30504 = box(({ const Value t55213 = get(A3_30497->v, NM(846), SITE(34361)); ({ const Value t55214[] = {get(q2_30503, NM(80), SITE(34362))}; invoke(t55213, NM(75), SITE(34363), t55214, uint32_t(1)); }); })); bool settle5_30505 = jump_30498;
if (!truthy(S44_30504->v)) {
{
(void)({ const Value t55215 = get(A3_30497->v, NM(846), SITE(34364)); ({ const Value t55216[] = {get(q2_30503, NM(80), SITE(34365)), (S44_30504->v = ({ const Value t55217[] = {q2_30503}; call(G.fresh2_3595, undefined, t55217, uint32_t(1)); }))}; invoke(t55215, NM(76), SITE(34366), t55216, uint32_t(2)); }); });
(void)(settle5_30505 = true);
}
}
Value n3_30506 = lengthOf(get(q2_30503, NM(1710), SITE(34367)), SITE(34368)); Value eager_30507 = ({ const Value t55219 = ({ const Value t55218[] = {n3_30506}; construct(global(NM(205), SITE(34369)), t55218, uint32_t(1)); }); ({ const Value t55220[] = {Value(99.0)}; invoke(t55219, NM(204), SITE(34370), t55220, uint32_t(1)); }); }); Value mine7_30508 = ({ const Value t55221[] = {n3_30506}; construct(global(NM(77), SITE(34371)), t55221, uint32_t(1)); }); Value held6_30509 = ({ const Value t55222[] = {n3_30506}; construct(global(NM(77), SITE(34372)), t55222, uint32_t(1)); }); Value asks_30510 = Value(array()); Value under13_30511 = ({ const Value t55223 = global(NM(122), SITE(34373)); ({ const Value t55224[] = {made(SHAPE(6), {n3_30506}), Value(function(w3374, "", 0, {}, 2))}; invoke(t55223, NM(123), SITE(34374), t55224, uint32_t(2)); }); });

if ((({ Value t55225 = get(me_30495, NM(103), SITE(34375)); less(t55225, Value((num(get(q2_30503, NM(60), SITE(34376))) - 600.0)), 1); }) && ({ Value t55226 = get(me_30495, NM(103), SITE(34377)); less(t55226, add(get(q2_30503, NM(129), SITE(34378)), Value(600.0)), 0); }))) {
(void)({ Value t55227 = get(me_30495, NM(103), SITE(34379)); Value t55228 = get(me_30495, NM(296), SITE(34380)); f3377(t55227, t55228, get(me_30495, NM(85), SITE(34381)), true, undefined, A3_30497, n3_30506, q2_30503, S44_30504, held6_30509, eager_30507, mine7_30508, under13_30511, asks_30510); });
}
Value there2_30514 = ({ const Value t55229 = cars6_30496; ({ const Value t55230[] = {Value(function(w3378, "", 1, {q2_30503}, 2))}; invoke(t55229, NM(70), SITE(34382), t55230, uint32_t(1)); }); });
for (Walk t55231(there2_30514); t55231.next();) { Value o_30557 = t55231.now();
{
if (less(get(o_30557, NM(1236), SITE(34383)), Value(0.3), 0)) {
{ double k_30558 = 0.0;
for (; less(Value(k_30558), n3_30506, 0); (k_30558 = (k_30558 + 1.0))) {
{
double x_30559 = ({ double t55236 = ({ double t55235 = ({ Value t55234 = ({ Value t55233 = get(q2_30503, NM(1710), SITE(34384)); element(t55233, k_30558); }); (num(t55234) - num(get(o_30557, NM(103), SITE(34385)))); }); (t55235 * num(get(o_30557, NM(370), SITE(34386)))); }); (t55236 - (num(get(o_30557, NM(85), SITE(34387))) / 2.0)); });
if ((((x_30559 > 0.0) && (x_30559 < 140.0)) && less(({ Value t55237 = get(S44_30504->v, NM(171), SITE(34388)); element(t55237, k_30558); }), Value(0.5), 0))) {
(void)({ const double t55238 = Jmin(num(get(o_30557, NM(296), SITE(34389))), std::sqrt((3.0 * Jmax(0.0, (x_30559 - 8.0))))); set(o_30557, NM(296), Value(t55238), SITE(34390)); t55238; });
}
}
} }
}
(void)({ Value t55240 = get(o_30557, NM(103), SITE(34391)); double t55241 = ({ Value t55239 = get(o_30557, NM(296), SITE(34392)); (num(t55239) * num(get(o_30557, NM(370), SITE(34393)))); }); f3377(t55240, Value(t55241), get(o_30557, NM(85), SITE(34394)), false, o_30557, A3_30497, n3_30506, q2_30503, S44_30504, held6_30509, eager_30507, mine7_30508, under13_30511, asks_30510); });
}
}
Box* tail4_30515 = box(Value(0.0));
if (less(get(me_30495, NM(296), SITE(34395)), Value((-0.3)), 0)) {
for (Walk t55242(({ const Value t55245 = ({ const Value t55243 = there2_30514; ({ const Value t55244[] = {Value(function(w3379, "", 1, {me_30495}, 2))}; invoke(t55243, NM(70), SITE(34396), t55244, uint32_t(1)); }); }); ({ const Value t55246[] = {Value(function(w3380, "", 2, {}, 2))}; invoke(t55245, NM(78), SITE(34397), t55246, uint32_t(1)); }); })); t55242.next();) { Value o_30563 = t55242.now();
{
double x_30564 = ({ Value t55247 = get(me_30495, NM(103), SITE(34398)); (num(t55247) - num(get(o_30563, NM(103), SITE(34399)))); });
if (({ double t55249 = (x_30564 - (num(get(o_30563, NM(85), SITE(34400))) / 2.0)); less(Value(t55249), add(({ const Value t55248 = tail4_30515->v; truthy(t55248) ? t55248 : Value((num(get(me_30495, NM(85), SITE(34401))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30515->v = Value(({ Value t55250 = tail4_30515->v; Jmax(num(t55250), (x_30564 + (num(get(o_30563, NM(85), SITE(34402))) / 2.0))); })));
}
}
}
if (truthy(tail4_30515->v)) {
(void)({ Value t55254 = ({ Value t55252 = get(me_30495, NM(103), SITE(34403)); add(t55252, Value((({ double t55251 = (num(get(me_30495, NM(85), SITE(34404))) / 2.0); (t55251 - num(tail4_30515->v)); }) / 2.0))); }); Value t55255 = get(me_30495, NM(296), SITE(34405)); f3377(t55254, t55255, ({ Value t55253 = tail4_30515->v; add(t55253, Value((num(get(me_30495, NM(85), SITE(34406))) / 2.0))); }), true, undefined, A3_30497, n3_30506, q2_30503, S44_30504, held6_30509, eager_30507, mine7_30508, under13_30511, asks_30510); });
}
double u_30516 = std::fabs(num(get(me_30495, NM(296), SITE(34407)))); bool close3_30517 = (({ Value t55256 = get(me_30495, NM(103), SITE(34408)); less(t55256, Value(((num(get(q2_30503, NM(60), SITE(34409))) - 60.0) - (u_30516 * 7.0))), 1); }) && ({ Value t55257 = get(me_30495, NM(103), SITE(34410)); less(t55257, add(add(get(q2_30503, NM(129), SITE(34411)), Value(60.0)), Value((u_30516 * 7.0))), 0); })); bool idle5_30518 = (((u_30516 < 0.7) && ({ Value t55258 = get(me_30495, NM(103), SITE(34412)); less(t55258, get(q2_30503, NM(60), SITE(34413)), 1); })) && ({ Value t55259 = get(me_30495, NM(103), SITE(34414)); less(t55259, get(q2_30503, NM(129), SITE(34415)), 0); })); Value open11_30520 = ({ const Value t55260[] = {n3_30506}; construct(global(NM(77), SITE(34416)), t55260, uint32_t(1)); });
double given3_30521 = 0.0;
{ double k_30567 = 0.0;
for (; less(Value(k_30567), n3_30506, 0); (k_30567 = (k_30567 + 1.0))) {
{
Value g_30568 = ({ Value t55262 = get(S44_30504->v, NM(1712), SITE(34417)); element(t55262, k_30567); });
for (Walk t55263(g_30568); t55263.next();) { Value o_30569 = t55263.now();
{
double x_30570 = ({ double t55266 = ({ Value t55265 = ({ Value t55264 = get(q2_30503, NM(1710), SITE(34418)); element(t55264, k_30567); }); (num(t55265) - num(get(o_30569, NM(103), SITE(34419)))); }); (t55266 * num(get(o_30569, NM(370), SITE(34420)))); });
if ((((x_30570 < (((-num(get(o_30569, NM(85), SITE(34421)))) / 2.0) - 2.0)) || !truthy(({ const Value t55267 = there2_30514; ({ const Value t55268[] = {o_30569}; invoke(t55267, NM(443), SITE(34422), t55268, uint32_t(1)); }); }))) || (less(get(o_30569, NM(296), SITE(34423)), Value(0.2), 0) && (x_30570 > 26.0)))) {
(void)({ const Value t55269 = g_30568; ({ const Value t55270[] = {o_30569}; invoke(t55269, NM(115), SITE(34424), t55270, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30568, NM(111), SITE(34425)))) {
(given3_30521 = (given3_30521 + 1.0));
}
if (truthy(({ const Value t55273 = ({ const Value t55272 = ({ const Value t55271 = element(mine7_30508, k_30567); !truthy(t55271) ? t55271 : Value(less(element(eager_30507, k_30567), Value(98.0), 0)); }); truthy(t55272) ? t55272 : element(held6_30509, k_30567); }); truthy(t55273) ? t55273 : get(g_30568, NM(111), SITE(34426)); }))) {
(void)({ const double t55274 = 1.0; put(open11_30520, Value(k_30567), Value(t55274)); t55274; });
} else {
if ((less(({ Value t55275 = get(S44_30504->v, NM(171), SITE(34427)); element(t55275, k_30567); }), Value(0.0), 1) || less(({ Value t55276 = get(S44_30504->v, NM(296), SITE(34428)); element(t55276, k_30567); }), Value(0.0), 1))) {
(void)({ const double t55277 = 2.0; put(open11_30520, Value(k_30567), Value(t55277)); t55277; });
}
}
}
} }
Value W9_30522 = get(S44_30504->v, NM(1713), SITE(34429)); Value now4_30523 = get(A3_30497->v, NM(174), SITE(34430));
for (Walk t55278(({ const Value t55279 = W9_30522; invoke(t55279, NM(112), SITE(34431), nullptr, uint32_t(0)); })); t55278.next();) { Value o_30572 = t55278.now();
if (!truthy(({ const Value t55280 = there2_30514; ({ const Value t55281[] = {o_30572}; invoke(t55280, NM(443), SITE(34432), t55281, uint32_t(1)); }); }))) {
(void)({ const Value t55282 = W9_30522; ({ const Value t55283[] = {o_30572}; invoke(t55282, NM(115), SITE(34433), t55283, uint32_t(1)); }); });
}
}
(void)({ const Value t55284 = asks_30510; ({ const Value t55285[] = {Value(function(w3383, "", 2, {W9_30522, now4_30523}, 2))}; invoke(t55284, NM(78), SITE(34434), t55285, uint32_t(1)); }); });
bool refused_30525 = false; double long4_30526 = (truthy(lengthOf(asks_30510, SITE(34435))) ? f3382(element(element(asks_30510, 0.0), 2.0), W9_30522, now4_30523) : 0.0); Value whose2_30527 = ({ Value t55287; t55287 = ({ const Value t55288 = element(asks_30510, 0.0); if (t55288.none()) goto L55286; element(t55288, 1.0); }); L55286: t55287; });
for (Walk t55289(asks_30510); t55289.next();) { const Value t55290 = listOf(t55289.now()); Value t_30575 = element(t55290, 0.0); Value k_30576 = element(t55290, 1.0); Value o_30577 = element(t55290, 2.0);
{
Value g_30578 = element(get(S44_30504->v, NM(1712), SITE(34436)), k_30576);
if (!truthy(({ const Value t55291 = g_30578; ({ const Value t55292[] = {o_30577}; invoke(t55291, NM(84), SITE(34437), t55292, uint32_t(1)); }); }))) {
{
double left_30579 = 0.0; bool full_30580 = false;
{ double j_30583 = 0.0;
for (; less(Value(j_30583), n3_30506, 0); (j_30583 = (j_30583 + 1.0))) {
if (((!equal(Value(j_30583), k_30576) && !truthy(element(open11_30520, j_30583))) && !(close3_30517 && f3381(Value(j_30583), q2_30503, me_30495, A3_30497, idle5_30518, tail4_30515, u_30516)))) {
(left_30579 = (left_30579 + 1.0));
}
} }
for (Walk t55294(there2_30514); t55294.next();) { Value r4_30584 = t55294.now();
if (((!equal(r4_30584, o_30577) && ({ Value t55295 = get(r4_30584, NM(370), SITE(34438)); equal(t55295, get(o_30577, NM(370), SITE(34439))); })) && less(get(r4_30584, NM(296), SITE(34440)), Value(3.0), 0))) {
{
double x_30585 = ({ double t55298 = ({ double t55297 = ({ Value t55296 = get(r4_30584, NM(103), SITE(34441)); (num(t55296) - num(element(get(q2_30503, NM(1710), SITE(34442)), k_30576))); }); (t55297 * num(get(o_30577, NM(370), SITE(34443)))); }); (t55298 - (num(get(r4_30584, NM(85), SITE(34444))) / 2.0)); });
if (((x_30585 > ((-num(get(r4_30584, NM(85), SITE(34445)))) - 1.0)) && less(Value(x_30585), add(get(o_30577, NM(85), SITE(34446)), Value(5.0)), 0))) {
(void)(full_30580 = true);
}
}
}
}
if (((({ Value t55299 = get(o_30577, NM(370), SITE(34447)); equal(t55299, get(A3_30497->v, NM(370), SITE(34448))); }) && (u_30516 > 0.5)) && (u_30516 < 3.0))) {
{
double x_30586 = ({ double t55302 = ({ double t55301 = ({ Value t55300 = get(me_30495, NM(103), SITE(34449)); (num(t55300) - num(element(get(q2_30503, NM(1710), SITE(34450)), k_30576))); }); (t55301 * num(get(o_30577, NM(370), SITE(34451)))); }); (t55302 - (num(get(me_30495, NM(85), SITE(34452))) / 2.0)); });
if (((x_30586 > ((-num(get(me_30495, NM(85), SITE(34453)))) - 1.0)) && less(Value(x_30586), add(get(o_30577, NM(85), SITE(34454)), Value(5.0)), 0))) {
(void)(full_30580 = true);
}
}
}
double most2_30581 = (less(n3_30506, Value(4.0), 0) ? 1.0 : ({ double t55303 = ((close3_30517 && (u_30516 > 3.0)) ? 1.0 : (close3_30517 ? 2.0 : (num(n3_30506) - 2.0))); (t55303 + (((f3382(o_30577, W9_30522, now4_30523) > 8.0) && (left_30579 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30582 = ({ const Value t55309 = ({ const Value t55308 = ({ const bool t55305 = (!full_30580 && (left_30579 > 0.0)); !t55305 ? Value(t55305) : ({ const Value t55304 = get(g_30578, NM(111), SITE(34455)); truthy(t55304) ? t55304 : Value((given3_30521 < most2_30581)); }); }); !truthy(t55308) ? t55308 : Value(((((long4_30526 < 8.0) || equal(k_30576, whose2_30527)) || (f3382(o_30577, W9_30522, now4_30523) > 7.0)) || (({ double t55307 = ({ Value t55306 = element(get(q2_30503, NM(1710), SITE(34456)), k_30576); (num(t55306) - num(get(o_30577, NM(103), SITE(34457)))); }); (t55307 * num(get(o_30577, NM(370), SITE(34458)))); }) < 0.0))); }); !truthy(t55309) ? t55309 : Value(!((((close3_30517 && f3381(k_30576, q2_30503, me_30495, A3_30497, idle5_30518, tail4_30515, u_30516)) && !truthy(element(mine7_30508, k_30576))) && equal(element(get(S44_30504->v, NM(171), SITE(34459)), k_30576), Value(0.0))) && (u_30516 > 8.0))); });
if ((!truthy(ok2_30582) && !(less(get(S44_30504->v, NM(1069), SITE(34460)), Value(40.0), 1) && !full_30580))) {
{
(void)(refused_30525 = true);
if ((less(get(o_30577, NM(296), SITE(34461)), Value(1.0), 0) && !truthy(({ const Value t55310 = W9_30522; ({ const Value t55311[] = {o_30577}; invoke(t55310, NM(84), SITE(34462), t55311, uint32_t(1)); }); })))) {
(void)({ const Value t55312 = W9_30522; ({ const Value t55313[] = {o_30577, now4_30523}; invoke(t55312, NM(76), SITE(34463), t55313, uint32_t(2)); }); });
}
(void)f3375(k_30576, get(o_30577, NM(370), SITE(34464)), g_30578, shut3_30500, q2_30503, S44_30504, under13_30511);
continue;
}
}
if (truthy(({ const Value t55315 = ({ const bool t55314 = !truthy(ok2_30582); !t55314 ? Value(t55314) : get(q2_30503, NM(271), SITE(34465)); }); !truthy(t55315) ? t55315 : Value(!truthy(left_30579)); }))) {
({ const Value t55316 = S44_30504->v; const Value t55318 = get(t55316, NM(1714), SITE(34466)); const double t55319 = (num(t55318) + 1.0); set(t55316, NM(1714), Value(t55319), SITE(34467)); t55319; });
}
if (!truthy(get(g_30578, NM(111), SITE(34468)))) {
(given3_30521 = (given3_30521 + 1.0));
}
(void)({ const Value t55320 = g_30578; ({ const Value t55321[] = {o_30577}; invoke(t55320, NM(307), SITE(34469), t55321, uint32_t(1)); }); });
(void)({ const double t55322 = 1.0; put(open11_30520, k_30576, Value(t55322)); t55322; });
(void)({ const double t55323 = 0.0; set(S44_30504->v, NM(1069), Value(t55323), SITE(34470)); t55323; });
(void)({ const Value t55324 = W9_30522; ({ const Value t55325[] = {o_30577}; invoke(t55324, NM(115), SITE(34471), t55325, uint32_t(1)); }); });
}
}
(void)({ const double t55326 = Jmin(num(element(eager_30507, k_30576)), Jmax(0.2, num(t_30575))); put(eager_30507, k_30576, Value(t55326)); t55326; });
}
}
(void)({ Value t55328 = S44_30504->v; ({ const Value t55327 = (refused_30525 ? add(get(S44_30504->v, NM(1069), SITE(34472)), dt_30494) : Value(0.0)); set(t55328, NM(1069), t55327, SITE(34473)); t55327; }); });
bool sealed_30528 = false;

{ double k_30591 = 0.0;
for (; less(Value(k_30591), n3_30506, 0); (k_30591 = (k_30591 + 1.0))) {
if ((!truthy(get(({ Value t55330 = get(S44_30504->v, NM(1712), SITE(34474)); element(t55330, k_30591); }), NM(111), SITE(34475))) || less(({ Value t55331 = get(S44_30504->v, NM(171), SITE(34476)); element(t55331, k_30591); }), Value(0.0), 1))) {
(void)({ Value t55333 = get(S44_30504->v, NM(596), SITE(34477)); ({ const double t55332 = 0.0; put(t55333, Value(k_30591), Value(t55332)); t55332; }); });
}
} }
{ Box* k_30592 = box(Value(0.0));
for (bool t55334 = false;; t55334 = true) { if (t55334) { k_30592 = box(k_30592->v); (k_30592->v = Value((num(k_30592->v) + 1.0)));
 } if (!less(k_30592->v, n3_30506, 0)) break;
if (truthy(({ const Value t55342 = ({ const Value t55337 = ({ const bool t55336 = ((f3384(k_30592->v, S44_30504) && !truthy(element(mine7_30508, k_30592->v))) && !truthy(element(held6_30509, k_30592->v))); !t55336 ? Value(t55336) : get(({ Value t55335 = get(S44_30504->v, NM(1712), SITE(34478)); element(t55335, k_30592->v); }), NM(111), SITE(34479)); }); !truthy(t55337) ? t55337 : Value((less(f3385(S44_30504), Value(1.0), 1) || !truthy(get(q2_30503, NM(271), SITE(34480))))); }); !truthy(t55342) ? t55342 : ({ const Value t55340 = ({ Arr* t55338 = array(1); spread(t55338, ({ Value t55339 = get(S44_30504->v, NM(1712), SITE(34481)); element(t55339, k_30592->v); })); Value{t55338}; }); ({ const Value t55341[] = {Value(function(w3387, "", 1, {q2_30503, Value(reinterpret_cast<uint64_t>(k_30592), 0)}, 2))}; invoke(t55340, NM(73), SITE(34482), t55341, uint32_t(1)); }); }); }))) {
(void)({ Value t55344 = get(S44_30504->v, NM(596), SITE(34483)); ({ const double t55343 = 1.0; put(t55344, k_30592->v, Value(t55343)); t55343; }); });
}
} }
bool few2_30531 = less(f3385(S44_30504), Value(2.0), 0);
if (truthy(({ const Value t55349 = ({ const Value t55346 = ({ const bool t55345 = few2_30531; !t55345 ? Value(t55345) : get(q2_30503, NM(271), SITE(34484)); }); !truthy(t55346) ? t55346 : Value(!settle5_30505); }); !truthy(t55349) ? t55349 : ({ const Value t55347 = mine7_30508; ({ const Value t55348[] = {Value(function(w3388, "", 2, {eager_30507, Value(reinterpret_cast<uint64_t>(S44_30504), 0)}, 2))}; invoke(t55347, NM(73), SITE(34485), t55348, uint32_t(1)); }); }); }))) {
{
{ Box* k_30596 = box(Value(0.0));
for (bool t55350 = false;; t55350 = true) { if (t55350) { k_30596 = box(k_30596->v); (k_30596->v = Value((num(k_30596->v) + 1.0)));
 } if (!less(k_30596->v, n3_30506, 0)) break;
if (truthy(({ const Value t55357 = ({ const bool t55352 = (!truthy(element(mine7_30508, k_30596->v)) && !truthy(element(held6_30509, k_30596->v))); !t55352 ? Value(t55352) : get(({ Value t55351 = get(S44_30504->v, NM(1712), SITE(34486)); element(t55351, k_30596->v); }), NM(111), SITE(34487)); }); !truthy(t55357) ? t55357 : Value(!truthy(({ const Value t55355 = ({ Arr* t55353 = array(1); spread(t55353, ({ Value t55354 = get(S44_30504->v, NM(1712), SITE(34488)); element(t55354, k_30596->v); })); Value{t55353}; }); ({ const Value t55356[] = {Value(function(w3389, "", 1, {q2_30503, Value(reinterpret_cast<uint64_t>(k_30596), 0)}, 2))}; invoke(t55355, NM(73), SITE(34489), t55356, uint32_t(1)); }); }))); }))) {
{
for (Walk t55358(({ Value t55359 = get(S44_30504->v, NM(1712), SITE(34490)); element(t55359, k_30596->v); })); t55358.next();) { Value o_30599 = t55358.now();
if (!truthy(({ const Value t55360 = W9_30522; ({ const Value t55361[] = {o_30599}; invoke(t55360, NM(84), SITE(34491), t55361, uint32_t(1)); }); }))) {
(void)({ const Value t55362 = W9_30522; ({ const Value t55363[] = {o_30599, now4_30523}; invoke(t55362, NM(76), SITE(34492), t55363, uint32_t(2)); }); });
}
}
(void)({ const Value t55365 = ({ Value t55364 = get(S44_30504->v, NM(1712), SITE(34493)); element(t55364, k_30596->v); }); invoke(t55365, NM(530), SITE(34494), nullptr, uint32_t(0)); });
(void)({ Value t55367 = get(S44_30504->v, NM(596), SITE(34495)); ({ const double t55366 = 0.0; put(t55367, k_30596->v, Value(t55366)); t55366; }); });
(void)({ const double t55368 = 2.0; put(open11_30520, k_30596->v, Value(t55368)); t55368; });
(void)f3375(k_30596->v, Value(1.0), undefined, shut3_30500, q2_30503, S44_30504, under13_30511);
(void)f3375(k_30596->v, Value((-1.0)), undefined, shut3_30500, q2_30503, S44_30504, under13_30511);
}
}
} }
}
}
if (truthy(({ const Value t55370 = ({ const bool t55369 = few2_30531; !t55369 ? Value(t55369) : get(q2_30503, NM(271), SITE(34496)); }); !truthy(t55370) ? t55370 : Value(!settle5_30505); }))) {
{
{ double k_30600 = 0.0;
for (; less(Value(k_30600), n3_30506, 0); (k_30600 = (k_30600 + 1.0))) {
if ((((f3384(Value(k_30600), S44_30504) && equal(element(open11_30520, k_30600), Value(1.0))) && !truthy(element(held6_30509, k_30600))) && (!truthy(element(mine7_30508, k_30600)) || less(element(eager_30507, k_30600), Value(0.95), 1)))) {
{
(void)({ const double t55372 = 0.0; put(open11_30520, Value(k_30600), Value(t55372)); t55372; });
if (!truthy(element(mine7_30508, k_30600))) {
for (Walk t55373(({ Value t55374 = get(S44_30504->v, NM(1712), SITE(34497)); element(t55374, k_30600); })); t55373.next();) { Value o_30601 = t55373.now();
(void)({ double t55375 = k_30600; f3375(Value(t55375), get(o_30601, NM(370), SITE(34498)), undefined, shut3_30500, q2_30503, S44_30504, under13_30511); });
}
}
}
}
} }
}
}
for (Walk t55376(asks_30510); t55376.next();) { const Value t55377 = listOf(t55376.now()); Value t_30602 = element(t55377, 0.0); Value k_30603 = element(t55377, 1.0); Value o_30604 = element(t55377, 2.0);
if (truthy(({ const Value t55382 = ({ const Value t55381 = ({ const Value t55380 = ({ const Value t55378 = element(get(S44_30504->v, NM(1712), SITE(34499)), k_30603); ({ const Value t55379[] = {o_30604}; invoke(t55378, NM(84), SITE(34500), t55379, uint32_t(1)); }); }); !truthy(t55380) ? t55380 : Value(less(element(get(S44_30504->v, NM(171), SITE(34501)), k_30603), Value(0.97), 0)); }); !truthy(t55381) ? t55381 : Value(!truthy(element(get(S44_30504->v, NM(596), SITE(34502)), k_30603))); }); !truthy(t55382) ? t55382 : Value(less(t_30602, Value((((1.0 - num(element(get(S44_30504->v, NM(171), SITE(34503)), k_30603))) * 1.1) + 0.35)), 0)); }))) {
(void)f3375(k_30603, get(o_30604, NM(370), SITE(34504)), undefined, shut3_30500, q2_30503, S44_30504, under13_30511);
}
}
{ double k_30605 = 0.0;
for (; less(Value(k_30605), n3_30506, 0); (k_30605 = (k_30605 + 1.0))) {
{
double want_30606 = (equal(element(open11_30520, k_30605), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30505) {
{
(void)({ Value t55385 = get(S44_30504->v, NM(171), SITE(34505)); ({ const double t55384 = want_30606; put(t55385, Value(k_30605), Value(t55384)); t55384; }); });
(void)({ Value t55387 = get(S44_30504->v, NM(296), SITE(34506)); ({ const double t55386 = 0.0; put(t55387, Value(k_30605), Value(t55386)); t55386; }); });
}
} else {
{
Value T6_30609 = (truthy(want_30606) ? ({ const Value t55388[] = {Value(((num(element(eager_30507, k_30605)) - 0.3) * 0.86)), Value((truthy(element(held6_30509, k_30605)) ? 0.7 : (less(element(eager_30507, k_30605), Value(1.3), 0) ? 0.8 : G.QUICK_3584))), Value(G.CALM4_3585)}; call(G.clamp4_264, undefined, t55388, uint32_t(3)); }) : (truthy(({ const bool t55390 = few2_30531; !t55390 ? Value(t55390) : get(q2_30503, NM(271), SITE(34507)); })) ? Value(0.85) : ({ const Value t55389[] = {Value((17.0 / Jmax(5.0, u_30516))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55389, uint32_t(3)); }))); double a2_30610 = (4.6 / (num(T6_30609) * num(T6_30609))); double d_30611 = (want_30606 - num(({ Value t55391 = get(S44_30504->v, NM(171), SITE(34508)); element(t55391, k_30605); }))); double to2_30612 = (Jsign(d_30611) * Jmin(std::sqrt(((2.0 * a2_30610) * std::fabs(d_30611))), (2.1 / num(T6_30609))));
(void)({ const Value t55392 = get(S44_30504->v, NM(296), SITE(34509)); const Value t55393 = Value(k_30605); const Value t55394 = element(t55392, t55393); const Value t55395 = add(t55394, ({ const Value t55396[] = {Value((to2_30612 - num(({ Value t55397 = get(S44_30504->v, NM(296), SITE(34510)); element(t55397, k_30605); })))), Value((((-a2_30610) * num(dt_30494)) * 1.6)), Value(((a2_30610 * num(dt_30494)) * 1.6))}; call(G.clamp4_264, undefined, t55396, uint32_t(3)); })); put(t55392, t55393, t55395); t55395; });
Value x_30613 = ({ Value t55400 = ({ Value t55398 = get(S44_30504->v, NM(171), SITE(34511)); element(t55398, k_30605); }); add(t55400, Value((num(({ Value t55399 = get(S44_30504->v, NM(296), SITE(34512)); element(t55399, k_30605); })) * num(dt_30494)))); });
if ((truthy(want_30606) ? less(x_30613, Value(0.996), 1) : less(x_30613, Value(0.004), 0))) {
{
(void)(x_30613 = Value(want_30606));
(void)({ Value t55402 = get(S44_30504->v, NM(296), SITE(34513)); ({ const double t55401 = 0.0; put(t55402, Value(k_30605), Value(t55401)); t55401; }); });
}
}
(void)({ Value t55405 = get(S44_30504->v, NM(171), SITE(34514)); double t55406 = k_30605; ({ const Value t55404 = ({ const Value t55403[] = {x_30613}; call(G.clamp4_264, undefined, t55403, uint32_t(1)); }); put(t55405, Value(t55406), t55404); t55404; }); });
}
}
Value at19_30607 = ({ Value t55407 = get(q2_30503, NM(1710), SITE(34515)); element(t55407, k_30605); }); bool here3_30608 = (!settle5_30505 && (std::fabs((num(at19_30607) - num(get(me_30495, NM(103), SITE(34516))))) < 45.0));
if (((here3_30608 && !equal(({ Value t55408 = get(S44_30504->v, NM(296), SITE(34517)); element(t55408, k_30605); }), Value(0.0))) && !truthy(({ Value t55409 = get(S44_30504->v, NM(1127), SITE(34518)); element(t55409, k_30605); })))) {
(void)({ const Value t55410 = get(S44_30504->v, NM(143), SITE(34519)); ({ const Value t55411[] = {made(SHAPE(544), {TX(1505), Value((-13.0)), Value(0.5), at19_30607})}; invoke(t55410, NM(2), SITE(34520), t55411, uint32_t(1)); }); });
}
if (truthy(({ const Value t55415 = ({ const bool t55413 = here3_30608; !t55413 ? Value(t55413) : ({ Value t55412 = get(S44_30504->v, NM(1127), SITE(34521)); element(t55412, k_30605); }); }); !truthy(t55415) ? t55415 : Value(equal(({ Value t55414 = get(S44_30504->v, NM(296), SITE(34522)); element(t55414, k_30605); }), Value(0.0))); }))) {
(void)({ const Value t55416 = get(S44_30504->v, NM(143), SITE(34523)); ({ const Value t55417[] = {made(SHAPE(544), {TX(1438), Value((truthy(want_30606) ? (-20.0) : (-12.0))), Value(0.62), at19_30607})}; invoke(t55416, NM(2), SITE(34524), t55417, uint32_t(1)); }); });
}
(void)({ Value t55420 = get(S44_30504->v, NM(1127), SITE(34526)); double t55421 = k_30605; ({ const double t55419 = (!equal(({ Value t55418 = get(S44_30504->v, NM(296), SITE(34525)); element(t55418, k_30605); }), Value(0.0)) ? 1.0 : 0.0); put(t55420, Value(t55421), Value(t55419)); t55419; }); });
if ((equal(({ Value t55422 = get(S44_30504->v, NM(171), SITE(34527)); element(t55422, k_30605); }), Value(0.0)) && equal(({ Value t55423 = get(S44_30504->v, NM(296), SITE(34528)); element(t55423, k_30605); }), Value(0.0)))) {
(void)(sealed_30528 = true);
}
}
} }
if (less(dt_30494, Value(0.0), 1)) {
for (Walk t55424(there2_30514); t55424.next();) { Value o_30614 = t55424.now();
{ double k_30615 = 0.0;
for (; less(Value(k_30615), n3_30506, 0); (k_30615 = (k_30615 + 1.0))) {
{
double x_30616 = ({ double t55429 = ({ double t55428 = ({ Value t55427 = ({ Value t55426 = get(q2_30503, NM(1710), SITE(34529)); element(t55426, k_30615); }); (num(t55427) - num(get(o_30614, NM(103), SITE(34530)))); }); (t55428 * num(get(o_30614, NM(370), SITE(34531)))); }); (t55429 - (num(get(o_30614, NM(85), SITE(34532))) / 2.0)); });
if ((((x_30616 < (-0.2)) || (x_30616 > 30.0)) || less(({ Value t55430 = get(S44_30504->v, NM(171), SITE(34533)); element(t55430, k_30615); }), Value(0.97), 3))) {
continue;
}
double left_30617 = (less(({ Value t55434 = get(S44_30504->v, NM(296), SITE(34536)); element(t55434, k_30615); }), Value(0.0), 1) ? ({ double t55433 = (0.99 - num(({ Value t55431 = get(S44_30504->v, NM(171), SITE(34534)); element(t55431, k_30615); }))); (t55433 / num(({ Value t55432 = get(S44_30504->v, NM(296), SITE(34535)); element(t55432, k_30615); }))); }) : 99.0);
if ((x_30616 < (num(get(o_30614, NM(296), SITE(34537))) * left_30617))) {
(void)({ const double t55435 = Jmin(num(get(o_30614, NM(296), SITE(34538))), Jmax((x_30616 / (left_30617 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30616 - 0.5)))))); set(o_30614, NM(296), Value(t55435), SITE(34539)); t55435; });
}
}
} }
}
}
if (truthy(({ const Value t55437 = ({ const bool t55436 = !sealed_30528; !t55436 ? Value(t55436) : get(q2_30503, NM(271), SITE(34540)); }); !truthy(t55437) ? t55437 : Value(!settle5_30505); }))) {
(void)({ Value t55440 = S44_30504->v; ({ const Value t55439 = add(({ const Value t55438 = get(S44_30504->v, NM(1716), SITE(34541)); truthy(t55438) ? t55438 : Value(0.0); }), dt_30494); set(t55440, NM(1716), t55439, SITE(34542)); t55439; }); });
}
const Value t55442 = listOf(({ const Value t55441[] = {q2_30503}; call(G.ends3_3592, undefined, t55441, uint32_t(1)); })); Value lo_30532 = element(t55442, 0.0); Value hi_30533 = element(t55442, 1.0); Value flow2_30535 = ({ const Value t55443[] = {get(q2_30503, NM(1711), SITE(34543))}; construct(global(NM(205), SITE(34544)), t55443, uint32_t(1)); });
(void)({ const Value t55444 = get(S44_30504->v, NM(425), SITE(34545)); ({ const Value t55445[] = {Value(0.0)}; invoke(t55444, NM(204), SITE(34546), t55445, uint32_t(1)); }); });
for (Walk t55446(cars6_30496); t55446.next();) { Value o_30619 = t55446.now();
{
if (truthy(get(o_30619, NM(780), SITE(34547)))) {
continue;
}
Value i_30620 = ({ const Value t55447[] = {q2_30503, get(o_30619, NM(103), SITE(34548))}; call(G.roomAt_3593, undefined, t55447, uint32_t(2)); });
if ((less(i_30620, Value(0.0), 3) && less(i_30620, get(q2_30503, NM(1711), SITE(34549)), 0))) {
(void)({ Value t55450 = get(S44_30504->v, NM(425), SITE(34554)); ({ const Value t55449 = (less(get(o_30619, NM(296), SITE(34553)), Value(0.3), 1) ? get(o_30619, NM(370), SITE(34550)) : ({ const Value t55448 = element(get(S44_30504->v, NM(425), SITE(34551)), i_30620); truthy(t55448) ? t55448 : get(o_30619, NM(370), SITE(34552)); })); put(t55450, i_30620, t55449); t55449; }); });
}
}
}
{
Value i_30621 = ({ const Value t55451[] = {q2_30503, get(me_30495, NM(103), SITE(34555))}; call(G.roomAt_3593, undefined, t55451, uint32_t(2)); });
if ((less(i_30621, Value(0.0), 3) && less(i_30621, get(q2_30503, NM(1711), SITE(34556)), 0))) {
(void)({ Value t55453 = get(S44_30504->v, NM(425), SITE(34558)); ({ const Value t55452 = get(A3_30497->v, NM(370), SITE(34557)); put(t55453, i_30621, t55452); t55452; }); });
}
}
{ double k_30622 = 0.0;
for (; less(Value(k_30622), n3_30506, 0); (k_30622 = (k_30622 + 1.0))) {
if (less(({ Value t55455 = get(S44_30504->v, NM(171), SITE(34559)); element(t55455, k_30622); }), Value(0.0), 1)) {
{
double f3_30623 = (({ double t55458 = ({ Value t55456 = f3390(Value((k_30622 - 1.0)), lo_30532, q2_30503, hi_30533, S44_30504); (num(t55456) - num(f3390(Value(k_30622), lo_30532, q2_30503, hi_30533, S44_30504))); }); (t55458 * (1.0 - std::exp((((-2.6) * num(({ Value t55457 = get(S44_30504->v, NM(171), SITE(34560)); element(t55457, k_30622); }))) * num(dt_30494))))); }) * 0.5);
if ((k_30622 > 0.0)) {
(void)({ const Value t55459 = flow2_30535; const Value t55460 = Value((k_30622 - 1.0)); const Value t55461 = element(t55459, t55460); const double t55462 = (num(t55461) - f3_30623); put(t55459, t55460, Value(t55462)); t55462; });
}
if (({ double t55463 = k_30622; less(Value(t55463), get(q2_30503, NM(1711), SITE(34561)), 0); })) {
(void)({ const Value t55464 = flow2_30535; const Value t55465 = Value(k_30622); const Value t55466 = element(t55464, t55465); const Value t55467 = add(t55466, Value(f3_30623)); put(t55464, t55465, t55467); t55467; });
}
}
}
} }
{ double i_30624 = 0.0;
for (; ({ double t55469 = i_30624; less(Value(t55469), get(q2_30503, NM(1711), SITE(34562)), 0); }); (i_30624 = (i_30624 + 1.0))) {
{
bool calm2_30625 = (!truthy(({ Value t55470 = get(S44_30504->v, NM(171), SITE(34563)); element(t55470, i_30624); })) && !truthy(({ Value t55471 = get(S44_30504->v, NM(171), SITE(34564)); element(t55471, (i_30624 + 1.0)); }))); Value goal_30626 = (truthy(({ const Value t55477 = ({ const Value t55476 = ({ Value t55475 = get(S44_30504->v, NM(425), SITE(34566)); element(t55475, i_30624); }); !truthy(t55476) ? t55476 : Value(calm2_30625); }); !truthy(t55477) ? t55477 : get(q2_30503, NM(271), SITE(34567)); })) ? f3390(({ double t55473 = i_30624; add(Value(t55473), ({ Value t55472 = get(S44_30504->v, NM(425), SITE(34565)); element(t55472, i_30624); })); }), lo_30532, q2_30503, hi_30533, S44_30504) : ({ const Value t55474[] = {q2_30503, Value(i_30624)}; call(G.rest_3591, undefined, t55474, uint32_t(2)); })); Value was_30627 = ({ Value t55478 = get(S44_30504->v, NM(124), SITE(34568)); element(t55478, i_30624); }); Value pump_30628 = (settle5_30505 ? Value(0.0) : ({ const Value t55479[] = {Value((num(goal_30626) - num(({ Value t55480 = get(S44_30504->v, NM(124), SITE(34569)); element(t55480, i_30624); })))), Value(((-0.15) * num(dt_30494))), Value((0.15 * num(dt_30494)))}; call(G.clamp4_264, undefined, t55479, uint32_t(3)); }));
(void)({ Value t55486 = get(S44_30504->v, NM(124), SITE(34571)); double t55487 = i_30624; ({ const Value t55485 = (settle5_30505 ? ({ const Value t55481[] = {q2_30503, Value(i_30624)}; call(G.rest_3591, undefined, t55481, uint32_t(2)); }) : ({ const Value t55482[] = {add(({ Value t55484 = ({ Value t55483 = get(S44_30504->v, NM(124), SITE(34570)); element(t55483, i_30624); }); add(t55484, element(flow2_30535, i_30624)); }), pump_30628)}; call(G.clamp4_264, undefined, t55482, uint32_t(1)); })); put(t55486, Value(t55487), t55485); t55485; }); });
if (less(dt_30494, Value(0.0), 1)) {
(void)({ Value t55492 = get(S44_30504->v, NM(550), SITE(34574)); double t55493 = i_30624; ({ const Value t55491 = ({ const Value t55488[] = {({ Value t55489 = get(S44_30504->v, NM(550), SITE(34572)); element(t55489, i_30624); }), Value(((num(({ Value t55490 = get(S44_30504->v, NM(124), SITE(34573)); element(t55490, i_30624); })) - num(was_30627)) / num(dt_30494))), Value(Jmin(1.0, (num(dt_30494) * 6.0)))}; call(G.mix3_265, undefined, t55488, uint32_t(3)); }); put(t55492, Value(t55493), t55491); t55491; }); });
}
(void)({ Value t55500 = get(S44_30504->v, NM(1717), SITE(34578)); double t55501 = i_30624; ({ const Value t55499 = ({ const Value t55494[] = {({ Value t55498 = ({ Value t55495 = get(S44_30504->v, NM(1717), SITE(34575)); element(t55495, i_30624); }); add(t55498, Value((truthy(({ const Value t55497 = ({ Value t55496 = get(S44_30504->v, NM(425), SITE(34576)); element(t55496, i_30624); }); !truthy(t55497) ? t55497 : Value(!truthy(get(q2_30503, NM(271), SITE(34577)))); })) ? (num(dt_30494) / 0.5) : ((-num(dt_30494)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55494, uint32_t(1)); }); put(t55500, Value(t55501), t55499); t55499; }); });
}
} }
{
Value i_30629 = ({ const Value t55502[] = {q2_30503, get(me_30495, NM(103), SITE(34579))}; call(G.roomAt_3593, undefined, t55502, uint32_t(2)); }); double d_30630 = ({ double t55505 = std::fabs(num(({ const Value t55503 = element(get(S44_30504->v, NM(550), SITE(34580)), i_30629); truthy(t55503) ? t55503 : Value(0.0); }))); (t55505 + (num(({ const Value t55504 = element(get(S44_30504->v, NM(1717), SITE(34581)), i_30629); truthy(t55504) ? t55504 : Value(0.0); })) * 0.1)); });
if ((((less(i_30629, Value(0.0), 3) && less(i_30629, get(q2_30503, NM(1711), SITE(34582)), 0)) && (d_30630 > 0.025)) && ({ Value t55506 = get(A3_30497->v, NM(174), SITE(34583)); less(t55506, get(S44_30504->v, NM(1718), SITE(34584)), 1); }))) {
{
(void)({ Value t55508 = S44_30504->v; ({ const Value t55507 = add(get(A3_30497->v, NM(174), SITE(34585)), Value(1.5)); set(t55508, NM(1718), t55507, SITE(34586)); t55507; }); });
(void)({ const Value t55509 = get(S44_30504->v, NM(143), SITE(34587)); ({ const Value t55510[] = {made(SHAPE(544), {TX(2289), Value(((-27.0) + (60.0 * Jmin(0.2, d_30630)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30497->v, NM(174), SITE(34588))), 1.0)))), add(get(me_30495, NM(103), SITE(34589)), Value(6.0))})}; invoke(t55509, NM(2), SITE(34590), t55510, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30504->v, NM(143), SITE(34591)), SITE(34592)), Value(6.0), 1)) {
(void)({ const Value t55511 = get(S44_30504->v, NM(143), SITE(34593)); ({ const Value t55512[] = {Value(0.0), Value((num(lengthOf(get(S44_30504->v, NM(143), SITE(34594)), SITE(34595))) - 6.0))}; invoke(t55511, NM(526), SITE(34596), t55512, uint32_t(2)); }); });
}
}
}
}
return shut3_30500;
}
Value w3372(const Call& c) { (void)c;  return Value(f3372(c[0], c[1], c[2], c[3])); }
// function 117094
Value w3452(const Call& c) { (void)c;     Value v_31101 = c[0]; 
return Value(((num(v_31101) * 0.5) + 127.0));
}
// function 118329
Value w3591(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31906 = c.fn->held_()[1];  Value B14_31924 = c[0]; 
return ({ const Value t58647[] = {B14_31924, Value(2.6), Value(0.7), Value(f3587(8.0, i_31911, Q6_31906))}; call(G.PLANTER_3706, undefined, t58647, uint32_t(4)); });
}
// e 120534
Value f3699(double q2_32785, double X_32777, double m3_32772, Value Y_32733, Value N8_32729, Value dx_32731, Value i0_32728) { 
return add(f3697((X_32777 + (q2_32785 / m3_32772)), Y_32733, N8_32729, dx_32731, i0_32728), Value(0.5));
}
// function 123012
Value w3817(const Call& c) { (void)c;   const Value a2_33719 = c.fn->held_()[0]; const double w_33720 = num(c.fn->held_()[1]);  Value __33734 = c[0]; Value e_33735 = c[1]; 
return listed({listed({a2_33719, Value((0.3 + (num(e_33735) * 0.34)))}), listed({add(a2_33719, Value(w_33720)), Value((0.3 + (num(e_33735) * 0.34)))})});
}
// function 123342
Value w3853(const Call& c) { (void)c;     Value v_33952 = c[0]; 
return Value((num(v_33952) * 0.74));
}
// up6 123427
Value f3873(double d_34047, double H7_33992, Value a0_34015, Value b0_34016) { 
return Value(function(w3874, "", 1, {Value(d_34047), Value(H7_33992), a0_34015, b0_34016}, 2));
}
// landmark2 123803
Value f3911(Value K2_34318) { Globals& G = *now_; 
Value q2_34319 = ({ const Value t63936[] = {K2_34318, get(K2_34318, NM(103), SITE(39546))}; call(G.lookAt2_3961, undefined, t63936, uint32_t(2)); });
if ((((!truthy(q2_34319) || !equal(get(q2_34319, NM(256), SITE(39547)), TX(773))) || (std::fabs(({ Value t63937 = get(q2_34319, NM(58), SITE(39548)); (num(t63937) - num(get(K2_34318, NM(103), SITE(39549)))); })) > 70.0)) || !truthy(G.hall2_3998))) {
return undefined;
}
(void)({ const Value t63938[] = {K2_34318, get(q2_34319, NM(58), SITE(39550))}; call(G.hall2_3998, undefined, t63938, uint32_t(2)); });
return undefined;
}
// function 123948
Value w3921(const Call& c) { (void)c;   const double x_34378 = num(c.fn->held_()[0]); const Value d_34388 = c.fn->held_()[1]; const double w_34379 = num(c.fn->held_()[2]); const double h4_34383 = num(c.fn->held_()[3]);  Value __34389 = c[0]; Value e_34390 = c[1]; 
return listed({listed({Value(({ double t64125 = ((x_34378 + ((num(d_34388) * w_34379) * 0.34)) - (w_34379 * 0.13)); (t64125 + (((num(e_34390) * w_34379) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64126 = ((x_34378 + ((num(d_34388) * w_34379) * 0.34)) - (w_34379 * 0.13)); (t64126 + (((num(e_34390) * w_34379) * 0.26) / 6.0)); })), Value(h4_34383)})});
}
// e 129165
Value f4056(Value y_35530, Value d_35531, Value p_35525, double q2_35528, Value out10_35515) { Globals& G = *now_; 
Value v_35532 = ({ const Value t66988[] = {p_35525, add(Value(q2_35528), d_35531)}; call(G.lay3_4147, undefined, t66988, uint32_t(2)); });
return listed({({ Value t66989 = get(p_35525, NM(7), SITE(41100)); add(t66989, element(v_35532, 0.0)); }), Value((num(y_35530) - num(get(out10_35515, NM(8), SITE(41101))))), ({ Value t66990 = get(p_35525, NM(493), SITE(41102)); add(t66990, element(v_35532, 1.0)); })});
}
Value w4056(const Call& c) { (void)c; const Value p_35525 = c.fn->held_()[0]; const double q2_35528 = num(c.fn->held_()[1]); const Value out10_35515 = c.fn->held_()[2]; return Value(f4056(c[0], c[1], p_35525, q2_35528, out10_35515)); }
// pt 129477
Value f4101(Value X_35881, Value o_35882, Value y_35883, Value C7_35878, Value sc_35869, Value out10_35871) { Globals& G = *now_; 
Value p_35884 = ({ const Value t67415 = C7_35878; ({ const Value t67416[] = {X_35881}; invoke(t67415, NM(75), SITE(41339), t67416, uint32_t(1)); }); });
if (!truthy(p_35884)) {
(void)({ const Value t67417 = C7_35878; ({ const Value t67418[] = {X_35881, (p_35884 = ({ const Value t67419 = sc_35869; ({ const Value t67420[] = {X_35881, out10_35871}; invoke(t67419, NM(178), SITE(41340), t67420, uint32_t(2)); }); }))}; invoke(t67417, NM(76), SITE(41341), t67418, uint32_t(2)); }); });
}
Value v_35885 = ({ const Value t67421[] = {p_35884, o_35882}; call(G.lay3_4147, undefined, t67421, uint32_t(2)); });
return listed({({ Value t67422 = get(p_35884, NM(7), SITE(41342)); add(t67422, element(v_35885, 0.0)); }), Value((num(y_35883) - num(get(out10_35871, NM(8), SITE(41343))))), ({ Value t67423 = get(p_35884, NM(493), SITE(41344)); add(t67423, element(v_35885, 1.0)); })});
}
// function 130145
Value w4219(const Call& c) { (void)c;   const double X_36602 = num(c.fn->held_()[0]);  Value b_36622 = c[0]; 
return Value((((!truthy(get(b_36622, NM(137), SITE(42420))) && less(get(b_36622, NM(718), SITE(42421)), Value(7.0), 3)) && (X_36602 > (num(get(b_36622, NM(103), SITE(42422))) - 150.0))) && less(Value(X_36602), add(get(b_36622, NM(101), SITE(42423)), Value(150.0)), 0)));
}
// scrub2 130256
Value w4249(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36826 = c[0]; Value out10_36827 = c[1]; Value S03_36828 = c[2]; Value S110_36829 = c[3]; Value all6_36830 = c[4]; const Value t69071 = c[5]; needObject(t69071); Value tun_36831 = get(t69071, NM(1793), SITE(42640)); Value bri_36832 = get(t69071, NM(1810), SITE(42641)); Value town2_36833 = get(t69071, NM(487), SITE(42642)); Value stops2_36834 = get(t69071, NM(1811), SITE(42643)); Value rl2_36835 = c[6]; 
Value w_36836 = get(sc_36826, NM(4), SITE(42644)); Value land2_36837 = get(sc_36826, NM(104), SITE(42645)); Value sd_36838 = get(w_36836, NM(492), SITE(42646)); Value mid6_36839 = ({ const Value t69072[] = {w_36836, Value((num(add(S03_36828, S110_36829)) / 2.0))}; call(G.shrubsAt_1502, undefined, t69072, uint32_t(2)); });
if (!truthy(mid6_36839)) {
return undefined;
}
Value keep4_36840 = ({ const Value t69081 = ({ const Value t69075 = ({ const Value t69074 = out10_36827; Value t69073 = get(t69074, NM(400), SITE(42647)); if (!truthy(t69073)) { t69073 = construct(global(NM(679), SITE(42649)), nullptr, uint32_t(0)); set(t69074, NM(400), t69073, SITE(42648)); } t69073; }); ({ const Value t69076[] = {S03_36828}; invoke(t69075, NM(75), SITE(42650), t69076, uint32_t(1)); }); }); truthy(t69081) ? t69081 : ({ const Value t69079 = ({ const Value t69077 = get(out10_36827, NM(400), SITE(42651)); ({ const Value t69078[] = {S03_36828, f4221(sc_36826, S03_36828, S110_36829)}; invoke(t69077, NM(76), SITE(42652), t69078, uint32_t(2)); }); }); ({ const Value t69080[] = {S03_36828}; invoke(t69079, NM(75), SITE(42653), t69080, uint32_t(1)); }); }); }); Value look7_36841 = ({ Value t69083 = (less(get(sc_36826, NM(613), SITE(42654)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69083, ({ const Value t69082 = get(get(sc_36826, NM(268), SITE(42655)), NM(1460), SITE(42656)); truthy(t69082) ? t69082 : TX(2); })); });
{ Box* j_36842 = box(Value(0.0)); double d_36843 = 2.6;
for (bool t69084 = false;; t69084 = true) { if (t69084) { j_36842 = box(j_36842->v); (j_36842->v = Value((num(j_36842->v) + 1.0)));
 } if (!(d_36843 < 78.0)) break;
{
double G22_36844 = ({ Value t69085 = element(mid6_36839, 0.0); (num(t69085) * (1.0 + (d_36843 * 0.035))); });
(void)(d_36843 = (d_36843 + (G22_36844 * 0.9)));
for (Walk t69086(listed({Value((-1.0)), Value(1.0)})); t69086.next();) { Value side8_36845 = t69086.now();
{ Box* i_36846 = box(Value(std::ceil((num(S03_36828) / G22_36844))));
for (bool t69087 = false;; t69087 = true) { if (t69087) { i_36846 = box(i_36846->v); (i_36846->v = Value((num(i_36846->v) + 1.0)));
 } if (!less(Value((num(i_36846->v) * G22_36844)), S110_36829, 0)) break;
{
if (less(({ const Value t69088 = get(out10_36827, NM(1806), SITE(42657)); truthy(t69088) ? t69088 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36848 = ({ double t69091 = (num(S110_36829) - 0.01); Jmin(t69091, (num(({ Value t69090 = ({ Value t69089 = i_36846->v; add(t69089, Value((double(i32(num(j_36842->v)) & i32(1.0)) * 0.5))); }); add(t69090, Value((0.55 * (num(f4250(Value(0.0), sd_36838, i_36846, j_36842, side8_36845)) - 0.5)))); })) * G22_36844)); }); double D11_36849 = ({ double t69092 = d_36843; (t69092 + ((0.55 * G22_36844) * (num(f4250(Value(1.0), sd_36838, i_36846, j_36842, side8_36845)) - 0.5))); }); Value T6_36850 = ({ const Value t69093[] = {w_36836, Value(X_36848)}; call(G.shrubsAt_1502, undefined, t69093, uint32_t(2)); });
if ((((!truthy(T6_36850) || less(Value(X_36848), S03_36828, 0)) || (D11_36849 < 2.3)) || less(f4250(Value(2.0), sd_36838, i_36846, j_36842, side8_36845), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69114 = ({ const Value t69108 = ({ const Value t69106 = ({ const Value t69102 = ({ const Value t69098 = ({ const Value t69094 = tun_36831; ({ const Value t69095[] = {Value(function(w4251, "", 1, {Value(X_36848)}, 2))}; invoke(t69094, NM(73), SITE(42658), t69095, uint32_t(1)); }); }); truthy(t69098) ? t69098 : ({ const Value t69096 = bri_36832; ({ const Value t69097[] = {Value(function(w4252, "", 1, {Value(X_36848)}, 2))}; invoke(t69096, NM(73), SITE(42659), t69097, uint32_t(1)); }); }); }); truthy(t69102) ? t69102 : ({ const bool t69101 = less(side8_36845, Value(0.0), 1); !t69101 ? Value(t69101) : ({ const Value t69099 = stops2_36834; ({ const Value t69100[] = {Value(function(w4253, "", 1, {Value(X_36848)}, 2))}; invoke(t69099, NM(73), SITE(42660), t69100, uint32_t(1)); }); }); }); }); truthy(t69106) ? t69106 : ({ const bool t69105 = (D11_36849 < 60.0); !t69105 ? Value(t69105) : ({ const Value t69103 = town2_36833; ({ const Value t69104[] = {Value(function(w4254, "", 1, {Value(X_36848)}, 2))}; invoke(t69103, NM(73), SITE(42661), t69104, uint32_t(1)); }); }); }); }); truthy(t69108) ? t69108 : ({ const Value t69107[] = {keep4_36840, Value(X_36848), Value(D11_36849), side8_36845}; call(G.held3_4242, undefined, t69107, uint32_t(4)); }); }); truthy(t69114) ? t69114 : Value(less(({ const Value t69113 = ({ Value t69110; t69110 = ({ const Value t69111 = get(sc_36826, NM(271), SITE(42662)); if (t69111.none()) goto L69109; ({ const Value t69112[] = {Value(X_36848), side8_36845}; invoke(t69111, NM(1500), SITE(42663), t69112, uint32_t(2)); }); }); L69109: t69110; }); truthy(t69113) ? t69113 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_36851 = ({ const Value t69115 = sc_36826; ({ const Value t69116[] = {Value(X_36848), out10_36827}; invoke(t69115, NM(178), SITE(42664), t69116, uint32_t(2)); }); }); Value o_36852 = add((less(side8_36845, Value(0.0), 0) ? get(p_36851, NM(1784), SITE(42665)) : get(p_36851, NM(1785), SITE(42666))), Value(D11_36849)); Value z_36853 = ({ const Value t69117 = sc_36826; ({ const Value t69118[] = {p_36851, Value((num(side8_36845) * num(o_36852)))}; invoke(t69117, NM(1807), SITE(42667), t69118, uint32_t(2)); }); }); Value h4_36854 = ({ const Value t69119 = sc_36826; ({ const Value t69120[] = {p_36851, side8_36845, o_36852, Value(X_36848)}; invoke(t69119, NM(1264), SITE(42668), t69120, uint32_t(4)); }); });
if (truthy(({ const bool t69129 = (less(({ const Value t69121 = land2_36837; ({ const Value t69122[] = {Value(X_36848), z_36853, side8_36845}; invoke(t69121, NM(599), SITE(42669), t69122, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69123 = sc_36826; ({ const Value t69124[] = {Value(X_36848), z_36853, h4_36854}; invoke(t69123, NM(1592), SITE(42670), t69124, uint32_t(3)); }); }), null)); t69129 ? Value(t69129) : ({ const Value t69128 = ({ const bool t69125 = less(side8_36845, Value(0.0), 0); !t69125 ? Value(t69125) : lengthOf(rl2_36835, SITE(42671)); }); !truthy(t69128) ? t69128 : Value(less(({ const Value t69126 = get(sc_36826, NM(342), SITE(42672)); ({ const Value t69127[] = {rl2_36835, Value(X_36848), add(Value(30.0), o_36852)}; invoke(t69126, NM(530), SITE(42673), t69127, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_36855 = (num(({ const Value t69130 = sc_36826; ({ const Value t69131[] = {({ const Value t69132 = sc_36826; ({ const Value t69133[] = {Value((X_36848 + 2.0)), out10_36827}; invoke(t69132, NM(178), SITE(42674), t69133, uint32_t(2)); }); }), side8_36845, o_36852, Value((X_36848 + 2.0))}; invoke(t69130, NM(1264), SITE(42675), t69131, uint32_t(4)); }); })) - num(h4_36854)); double hd_36856 = (num(({ const Value t69134 = sc_36826; ({ const Value t69135[] = {p_36851, side8_36845, add(o_36852, Value(2.0)), Value(X_36848)}; invoke(t69134, NM(1264), SITE(42676), t69135, uint32_t(4)); }); })) - num(h4_36854));
if ((Jhypot(hx7_36855, hd_36856) > 1.3)) {
continue;
}
Value u_36857 = f4250(Value(4.0), sd_36838, i_36846, j_36842, side8_36845); Value q2_36858 = ({ const Value t69136 = element(T6_36850, 1.0); ({ const Value t69137[] = {Value(function(w4255, "", 1, {u_36857}, 2))}; invoke(t69136, NM(208), SITE(42677), t69137, uint32_t(1)); }); });
if (((D11_36849 < 7.0) && less(element(q2_36858, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69139 = get(sc_36826, NM(268), SITE(42678)); Value t69140 = element(q2_36858, 0.0); Value t69141 = ({ const Value t69138[] = {element(q2_36858, 2.0), element(q2_36858, 3.0), f4250(Value(5.0), sd_36838, i_36846, j_36842, side8_36845)}; call(G.mix3_265, undefined, t69138, uint32_t(3)); }); Value t69142 = Value(function(w4256, "", 1, {sd_36838, Value(reinterpret_cast<uint64_t>(i_36846), 0), Value(reinterpret_cast<uint64_t>(j_36842), 0), side8_36845}, 2)); f4225(out10_36827, all6_36830, t69139, p_36851, side8_36845, o_36852, Value(X_36848), h4_36854, (hx7_36855 * 0.8), (hd_36856 * 0.8), t69140, t69141, Value(0.03), t69142, num(i_36846->v), look7_36841, Value(0.0), Value(true), Value((D11_36849 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// block5 130418
Value f4271(Value sc_37029, Value L5_37030, Value out10_37031, Value P15_37032, Value s2_37033, double end2_37034, Value side8_37035, Value c2_37036, Value F6_37037, Value cut3_37038, Value free4_37039, Value keep4_37040) { Globals& G = *now_; 
if (truthy(cut3_37038)) {
return undefined;
}
double H7_37041 = ({ Value t69396 = get(get(P15_37032, NM(1195), SITE(42832)), NM(227), SITE(42833)); (num(t69396) * num(get(F6_37037, NM(145), SITE(42834)))); }); Value T6_37042 = listed({get(get(P15_37032, NM(1195), SITE(42835)), NM(123), SITE(42836)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37032, NM(1195), SITE(42837)), NM(428), SITE(42838))}); double G22_37043 = 8.0;
Value last4_37044 = null;
{ Box* X_37045 = box(s2_37033);
for (bool t69397 = false;; t69397 = true) { if (t69397) { X_37045 = box(X_37045->v); (void)(X_37045->v = Value(Jmin(end2_37034, num(add(X_37045->v, Value(G22_37043))))));
 } 
{
Value l_37046 = (truthy(({ const Value t69402 = ({ const Value t69400[] = {X_37045->v, Value(6.0)}; call(free4_37039, undefined, t69400, uint32_t(2)); }); !truthy(t69402) ? t69402 : Value(!truthy(({ const Value t69401[] = {keep4_37040, X_37045->v, add(element(T6_37042, 0.0), Value(2.0)), side8_37035}; call(G.held3_4242, undefined, t69401, uint32_t(4)); }))); })) ? ({ const Value t69398 = T6_37042; ({ const Value t69399[] = {Value(function(w4272, "", 1, {sc_37029, out10_37031, Value(reinterpret_cast<uint64_t>(X_37045), 0), side8_37035}, 2))}; invoke(t69398, NM(16), SITE(42839), t69399, uint32_t(1)); }); }) : null); Value h4_37048 = ({ const Value t69403 = T6_37042; ({ const Value t69404[] = {Value(function(w4274, "", 2, {Value(H7_37041), sc_37029, Value(reinterpret_cast<uint64_t>(X_37045), 0)}, 2))}; invoke(t69403, NM(16), SITE(42840), t69404, uint32_t(1)); }); });
double n3_37049 = (truthy(l_37046) ? 1.0 : 0.0);
while (truthy(({ const Value t69408 = ({ const Value t69406 = l_37046; !truthy(t69406) ? t69406 : Value(({ double t69405 = n3_37049; less(Value(t69405), lengthOf(T6_37042, SITE(42841)), 0); })); }); !truthy(t69408) ? t69408 : ({ const Value t69407[] = {sc_37029, element(l_37046, (n3_37049 - 1.0)), element(l_37046, n3_37049), X_37045->v, side8_37035}; call(G.good_4253, undefined, t69407, uint32_t(5)); }); }))) {
(n3_37049 = (n3_37049 + 1.0));
}
Value now4_37050 = ((n3_37049 > 1.0) ? made(SHAPE(667), {l_37046, h4_37048, Value(n3_37049), X_37045->v}) : null);
Value low9_37052 = ({ const Value t69409[] = {c2_37036, Value(0.6)}; call(G.mul_4250, undefined, t69409, uint32_t(2)); });

if (truthy(({ const Value t69410 = now4_37050; !truthy(t69410) ? t69410 : last4_37044; }))) {
{
double m3_37069 = ({ Value t69411 = get(now4_37050, NM(126), SITE(42842)); Jmin(num(t69411), num(get(last4_37044, NM(126), SITE(42843)))); });
(void)({ Value t69412 = element(get(last4_37044, NM(117), SITE(42844)), 0.0); Value t69413 = element(get(last4_37044, NM(140), SITE(42845)), 0.0); Value t69414 = element(get(now4_37050, NM(117), SITE(42846)), 0.0); Value t69415 = element(get(now4_37050, NM(140), SITE(42847)), 0.0); f4276(t69412, t69413, t69414, t69415, listed({get(last4_37044, NM(477), SITE(42848)), X_37045->v}), 1.0, L5_37030, low9_37052, c2_37036); });
{ double j_37070 = 1.0;
for (; (j_37070 < m3_37069); (j_37070 = (j_37070 + 1.0))) {
(void)({ const Value t69417 = L5_37030; ({ const Value t69418[] = {({ const Value t69420 = ({ Value t69419 = get(last4_37044, NM(117), SITE(42849)); element(t69419, (j_37070 - 1.0)); }); ({ const Value t69421[] = {Value(0.0), ({ Value t69422 = get(last4_37044, NM(140), SITE(42850)); element(t69422, (j_37070 - 1.0)); })}; invoke(t69420, NM(81), SITE(42851), t69421, uint32_t(2)); }); }), ({ const Value t69424 = ({ Value t69423 = get(now4_37050, NM(117), SITE(42852)); element(t69423, (j_37070 - 1.0)); }); ({ const Value t69425[] = {Value(0.0), ({ Value t69426 = get(now4_37050, NM(140), SITE(42853)); element(t69426, (j_37070 - 1.0)); })}; invoke(t69424, NM(81), SITE(42854), t69425, uint32_t(2)); }); }), ({ const Value t69428 = ({ Value t69427 = get(now4_37050, NM(117), SITE(42855)); element(t69427, j_37070); }); ({ const Value t69429[] = {Value(0.0), ({ Value t69430 = get(now4_37050, NM(140), SITE(42856)); element(t69430, j_37070); })}; invoke(t69428, NM(81), SITE(42857), t69429, uint32_t(2)); }); }), ({ const Value t69432 = ({ Value t69431 = get(last4_37044, NM(117), SITE(42858)); element(t69431, j_37070); }); ({ const Value t69433[] = {Value(0.0), ({ Value t69434 = get(last4_37044, NM(140), SITE(42859)); element(t69434, j_37070); })}; invoke(t69432, NM(81), SITE(42860), t69433, uint32_t(2)); }); }), c2_37036, Value(4.0), ({ Value t69435 = get(last4_37044, NM(477), SITE(42861)); f4275(t69435, element(T6_37042, (j_37070 - 1.0))); }), ({ Value t69436 = X_37045->v; f4275(t69436, element(T6_37042, (j_37070 - 1.0))); }), ({ Value t69437 = X_37045->v; f4275(t69437, element(T6_37042, j_37070)); }), ({ Value t69438 = get(last4_37044, NM(477), SITE(42862)); f4275(t69438, element(T6_37042, j_37070)); })}; invoke(t69417, NM(1749), SITE(42863), t69418, uint32_t(10)); }); });
} }
if ((less(X_37045->v, Value(end2_37034), 3) && (end2_37034 >= (num(get(P15_37032, NM(61), SITE(42864))) - 0.01)))) {
(void)f4277(now4_37050, T6_37042, L5_37030, low9_37052, c2_37036);
}
}
} else {
if (truthy(({ const Value t69440 = now4_37050; !truthy(t69440) ? t69440 : Value(({ Value t69439 = X_37045->v; less(t69439, add(get(P15_37032, NM(117), SITE(42865)), Value(0.01)), 2); })); }))) {
(void)f4277(now4_37050, T6_37042, L5_37030, low9_37052, c2_37036);
} else {
if (truthy(({ const Value t69442 = ({ const Value t69441 = now4_37050; !truthy(t69441) ? t69441 : Value(!truthy(last4_37044)); }); !truthy(t69442) ? t69442 : Value(less(X_37045->v, s2_37033, 1)); }))) {
(void)f4277(now4_37050, T6_37042, L5_37030, low9_37052, c2_37036);
} else {
if (truthy(({ const bool t69443 = !truthy(now4_37050); !t69443 ? Value(t69443) : last4_37044; }))) {
(void)f4277(last4_37044, T6_37042, L5_37030, low9_37052, c2_37036);
}
}
}
}
(void)(last4_37044 = now4_37050);
if (less(X_37045->v, Value(end2_37034), 3)) {
break;
}
}
} }
return undefined;
}
// function 131135
Value w4340(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37506 = c.fn->held_()[0];   
Value z_37513 = ({ const Value t70185[] = {S44_37506}; call(G.wordSize_2076, undefined, t70185, uint32_t(1)); }); Value d_37514 = (truthy(get(S44_37506, NM(654), SITE(43404))) ? add(get(S44_37506, NM(174), SITE(43402)), Value(0.12)) : Value((num(get(S44_37506, NM(174), SITE(43403))) - 0.02))); double O2_37515 = (num(({ Value t70186 = get(S44_37506, NM(1085), SITE(43405)); add(t70186, get(S44_37506, NM(1086), SITE(43406))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37506, NM(60), SITE(43407))) - 0.04)), Value(O2_37515), ({ Value t70189 = ({ const Value t70187 = S44_37506; ({ const Value t70188[] = {Value(O2_37515)}; invoke(t70187, NM(140), SITE(43408), t70188, uint32_t(1)); }); }); add(t70189, (truthy(get(S44_37506, NM(654), SITE(43410))) ? get(S44_37506, NM(174), SITE(43409)) : d_37514)); }), z_37513}), listed({Value(1.0), Value((num(({ Value t70190 = get(S44_37506, NM(60), SITE(43411)); add(t70190, get(S44_37506, NM(129), SITE(43412))); })) / 2.0)), Value((num(get(S44_37506, NM(1085), SITE(43413))) - 0.04)), add(({ const Value t70191 = S44_37506; ({ const Value t70192[] = {get(S44_37506, NM(1085), SITE(43414))}; invoke(t70191, NM(140), SITE(43415), t70192, uint32_t(1)); }); }), d_37514), z_37513})});
}
// board6 135147
Value f4538(Value S44_39085, Value L5_39086, Value p_39087, Value at19_39088, double o_39089, Value side8_39090, Value out10_39091, Value big4_39092, Value look7_39093, Value bars7_39094) { if (missing(big4_39092)) big4_39092 = Value(1.0); if (missing(bars7_39094)) bars7_39094 = Value(0.0); 
Value f3_39095 = ({ const Value t72509 = S44_39085; ({ const Value t72510[] = {p_39087, Value(0.05)}; invoke(t72509, NM(158), SITE(44450), t72510, uint32_t(2)); }); }); Value g_39096 = ({ const Value t72511 = S44_39085; ({ const Value t72512[] = {p_39087, Value(0.07)}; invoke(t72511, NM(158), SITE(44451), t72512, uint32_t(2)); }); }); double w_39098 = (0.38 * num(big4_39092)); double y02_39099 = (less(big4_39092, Value(1.0), 1) ? 0.95 : 0.75); double y12_39100 = (y02_39099 + (0.76 * num(big4_39092))); double to2_39101 = (-num(side8_39090));
for (Walk t72513(listed({Value(((-0.22) * num(big4_39092))), Value((0.22 * num(big4_39092)))})); t72513.next();) { Value e_39108 = t72513.now();
(void)({ const Value t72514 = S44_39085; ({ const Value t72515[] = {L5_39086, p_39087, at19_39088, add(Value(o_39089), e_39108), Value(0.06), Value((y12_39100 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72514, NM(1097), SITE(44452), t72515, uint32_t(8)); }); });
}
(void)({ const Value t72516 = L5_39086; ({ const Value t72517[] = {f4539(f3_39095, (o_39089 - w_39098), y02_39099, at19_39088, p_39087), f4539(f3_39095, (o_39089 + w_39098), y02_39099, at19_39088, p_39087), f4539(f3_39095, (o_39089 + w_39098), y12_39100, at19_39088, p_39087), f4539(f3_39095, (o_39089 - w_39098), y12_39100, at19_39088, p_39087), (truthy(look7_39093) ? element(look7_39093, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72516, NM(1749), SITE(44453), t72517, uint32_t(6)); }); });
Value b_39102 = ({ const Value t72518 = S44_39085; ({ const Value t72519[] = {p_39087, Value(0.04)}; invoke(t72518, NM(158), SITE(44454), t72519, uint32_t(2)); }); });
(void)({ const Value t72520 = L5_39086; ({ const Value t72521[] = {f4539(b_39102, (o_39089 + w_39098), y02_39099, at19_39088, p_39087), f4539(b_39102, (o_39089 - w_39098), y02_39099, at19_39088, p_39087), f4539(b_39102, (o_39089 - w_39098), y12_39100, at19_39088, p_39087), f4539(b_39102, (o_39089 + w_39098), y12_39100, at19_39088, p_39087), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72520, NM(1749), SITE(44455), t72521, uint32_t(6)); }); });
double m3_39103 = ((y02_39099 + y12_39100) / 2.0); Value RED22_39104 = (truthy(look7_39093) ? element(look7_39093, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39094)) {
{ double i_39109 = 0.0;
for (; less(Value(i_39109), bars7_39094, 0); (i_39109 = (i_39109 + 1.0))) {
{
double x_39110 = (o_39089 + ((({ double t72523 = i_39109; (t72523 - ((num(bars7_39094) - 1.0) / 2.0)); }) * 0.24) * num(big4_39092))); double t_39111 = (0.07 * num(big4_39092)); double s2_39112 = ((0.1 * num(big4_39092)) * to2_39101); double y_39113 = (0.29 * num(big4_39092));
(void)({ const Value t72524 = L5_39086; ({ const Value t72525[] = {f4539(g_39096, ((x_39110 - t_39111) - s2_39112), (m3_39103 - y_39113), at19_39088, p_39087), f4539(g_39096, ((x_39110 + t_39111) - s2_39112), (m3_39103 - y_39113), at19_39088, p_39087), f4539(g_39096, ((x_39110 + t_39111) + s2_39112), (m3_39103 + y_39113), at19_39088, p_39087), f4539(g_39096, ((x_39110 - t_39111) + s2_39112), (m3_39103 + y_39113), at19_39088, p_39087), RED22_39104, Value(19.0)}; invoke(t72524, NM(1749), SITE(44456), t72525, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72526(listed({Value(((-0.36) * num(big4_39092))), Value(0.0)})); t72526.next();) { Value c2_39114 = t72526.now();
for (Walk t72527(listed({Value((-1.0)), Value(1.0)})); t72527.next();) { Value u_39115 = t72527.now();
{
double x02_39116 = (o_39089 + (to2_39101 * num(c2_39114))); double tip2_39117 = (0.2 * num(big4_39092)); double t_39118 = (0.18 * num(big4_39092)); double e_39119 = ((num(u_39115) * (y12_39100 - y02_39099)) / 2.0); Value q2_39120 = listed({f4539(g_39096, x02_39116, (m3_39103 + e_39119), at19_39088, p_39087), f4539(g_39096, (x02_39116 + (to2_39101 * t_39118)), (m3_39103 + e_39119), at19_39088, p_39087), f4539(g_39096, (x02_39116 + (to2_39101 * (t_39118 + tip2_39117))), m3_39103, at19_39088, p_39087), f4539(g_39096, (x02_39116 + (to2_39101 * tip2_39117)), m3_39103, at19_39088, p_39087)});
if (((to2_39101 * num(u_39115)) > 0.0)) {
(void)({ const Value t72528 = L5_39086; ({ const Value t72529[] = {element(q2_39120, 3.0), element(q2_39120, 2.0), element(q2_39120, 1.0), element(q2_39120, 0.0), RED22_39104, Value(19.0)}; invoke(t72528, NM(1749), SITE(44457), t72529, uint32_t(6)); }); });
} else {
(void)({ const Value t72530 = L5_39086; ({ Arr* t72531 = array(3); spread(t72531, q2_39120); t72531->push(RED22_39104); t72531->push(Value(19.0)); const Value t72531r = invoke(t72530, NM(1749), SITE(44458), t72531->a, uint32_t(t72531->n)); keep(t72531); t72531r; }); });
}
}
}
}
}
(void)({ const Value t72532 = get(out10_39091, NM(1088), SITE(44459)); ({ const Value t72533[] = {made(SHAPE(693), {({ const Value t72534[] = {({ const Value t72535 = S44_39085; ({ const Value t72536[] = {p_39087, Value(0.14)}; invoke(t72535, NM(158), SITE(44460), t72536, uint32_t(2)); }); }), Value(o_39089), add(get(p_39087, NM(542), SITE(44461)), Value(m3_39103))}; call(at19_39088, undefined, t72534, uint32_t(3)); }), side8_39090, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72532, NM(2), SITE(44462), t72533, uint32_t(1)); }); });
return undefined;
}
// mould 138161
Value f4720(Value i_40215, Value what_40216, Value ground8_40217) { Globals& G = *now_; 
Value c2_40218 = get(i_40215, NM(1820), SITE(46242)); Value H7_40219 = (truthy(ground8_40217) ? ({ Obj* t74640 = object(2); copyInto(t74640, ({ const Value t74641[] = {what_40216}; call(G.hintOf_4538, undefined, t74641, uint32_t(1)); })); t74640->put(NM(640), ground8_40217); Value{t74640}; }) : ({ const Value t74642[] = {what_40216}; call(G.hintOf_4538, undefined, t74642, uint32_t(1)); }));
if (truthy(get(H7_40219, NM(212), SITE(46243)))) {
return null;
}
if (!truthy(get(i_40215, NM(655), SITE(46244)))) {
{
Value f3_40220 = ({ const Value t74646 = get(c2_40218, NM(655), SITE(46245)); truthy(t74646) ? t74646 : ({ const Value t74644 = ({ const Value t74643[] = {what_40216, ground8_40217}; call(G.read4_4537, undefined, t74643, uint32_t(2)); }); ({ const Value t74645[] = {c2_40218}; call(t74644, undefined, t74645, uint32_t(1)); }); }); });
if (!truthy(f3_40220)) {
return null;
}
(void)({ const Value t74648 = ({ const Value t74647 = get(i_40215, NM(702), SITE(46246)); !t74647.none() ? t74647 : Value(9.0); }); set(f3_40220, NM(702), t74648, SITE(46247)); t74648; });
(void)({ const Value t74649 = f3_40220; set(i_40215, NM(655), t74649, SITE(46248)); t74649; });
if (truthy(get(i_40215, NM(294), SITE(46249)))) {
for (Walk t74650(get(f3_40220, NM(117), SITE(46250))); t74650.next();) { Value s2_40221 = t74650.now();
(void)({ const Value t74651 = Value(array()); set(s2_40221, NM(569), t74651, SITE(46251)); t74651; });
}
}
if (truthy(get(c2_40218, NM(655), SITE(46252)))) {
(void)({ const Value t74652[] = {f3_40220, c2_40218}; call(G.recolour_4536, undefined, t74652, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74653[] = {get(i_40215, NM(655), SITE(46253)), c2_40218}; call(G.recolour_4536, undefined, t74653, uint32_t(2)); });
if (({ Value t74654 = get(i_40215, NM(702), SITE(46254)); less(t74654, get(get(i_40215, NM(655), SITE(46255)), NM(702), SITE(46256)), 1); })) {
{
(void)({ Value t74658 = get(i_40215, NM(655), SITE(46259)); ({ const Value t74657 = ({ Value t74655 = get(c2_40218, NM(1264), SITE(46257)); Value t74656 = get(i_40215, NM(655), SITE(46258)); f4706(t74655, c2_40218, t74656, G.sheet4_4534, H7_40219); }); set(t74658, NM(1530), t74657, SITE(46260)); t74657; }); });
(void)({ Value t74660 = get(i_40215, NM(655), SITE(46262)); ({ const Value t74659 = get(i_40215, NM(702), SITE(46261)); set(t74660, NM(702), t74659, SITE(46263)); t74659; }); });
}
}
}
}
return get(i_40215, NM(655), SITE(46264));
}
// settle 138196
Value f4725(Value sc_40235, Value i_40236, Value out10_40237, Value p_40238, Value what_40239, Value swim2_40240) { Globals& G = *now_; 
Value f3_40241 = get(i_40236, NM(655), SITE(46291)); Value c2_40242 = get(i_40236, NM(1820), SITE(46292)); Value sg_40243 = get(i_40236, NM(271), SITE(46293)); Value q2_40244 = get(i_40236, NM(806), SITE(46294)); Value H7_40245 = ({ const Value t74683[] = {what_40239}; call(G.hintOf_4538, undefined, t74683, uint32_t(1)); }); Value edge7_40246 = (less(sg_40243, Value(0.0), 0) ? get(p_40238, NM(1784), SITE(46295)) : get(p_40238, NM(1785), SITE(46296)));
(void)f4721(f3_40241);
double wide4_40247 = ({ double t74684 = (-num(get(f3_40241, NM(321), SITE(46297)))); Jmax(t74684, num(get(f3_40241, NM(322), SITE(46298)))); }); Value z0_40248 = (less(sg_40243, Value(0.0), 0) ? add(Value(30.0), get(p_40238, NM(1784), SITE(46299))) : Value(35.6));
Value off3_40249 = Value(Jmax(2.5, (num(get(q2_40244, NM(493), SITE(46300))) - num(z0_40248))));
double room9_40250 = Jmax(4.0, (num(off3_40249) - 3.0));
Box* phi_40251 = box(({ const Value t74685 = get(H7_40245, NM(639), SITE(46301)); !t74685.none() ? t74685 : Value(0.62); }));
if (((wide4_40247 * std::sin(num(phi_40251->v))) > room9_40250)) {
(void)(phi_40251->v = Value(std::asin(num(({ const Value t74686[] = {Value((room9_40250 / wide4_40247))}; call(G.clamp4_264, undefined, t74686, uint32_t(1)); })))));
}
if (less(sg_40243, Value(0.0), 0)) {
for (Walk t74687(({ const Value t74692 = ({ Value t74689; t74689 = ({ const Value t74690 = get(sc_40235, NM(342), SITE(46302)); if (t74690.none()) goto L74688; ({ const Value t74691[] = {Value((num(get(i_40236, NM(477), SITE(46303))) - 60.0)), add(get(i_40236, NM(477), SITE(46304)), Value(60.0))}; invoke(t74690, NM(450), SITE(46305), t74691, uint32_t(2)); }); }); L74688: t74689; }); truthy(t74692) ? t74692 : Value(array()); })); t74687.next();) { Value l_40275 = t74687.now();
{
bool back6_40276 = ({ Value t74693 = get(l_40275, NM(493), SITE(46306)); less(t74693, get(q2_40244, NM(493), SITE(46307)), 1); }); double gap3_40277 = (({ double t74695 = std::fabs(({ Value t74694 = get(l_40275, NM(493), SITE(46308)); (num(t74694) - num(get(q2_40244, NM(493), SITE(46309)))); })); (t74695 - num(get(l_40275, NM(62), SITE(46310)))); }) - 2.0);
while ((less(phi_40251->v, Value(0.05), 1) && less(({ const Value t74696 = global(NM(14), SITE(46311)); ({ Arr* t74697 = array(1); spread(t74697, ({ const Value t74698 = get(f3_40241, NM(117), SITE(46312)); ({ const Value t74699[] = {Value(function(w4726, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40251), 0), Value(back6_40276)}, 2))}; invoke(t74698, NM(16), SITE(46313), t74699, uint32_t(1)); }); })); const Value t74697r = invoke(t74696, NM(130), SITE(46314), t74697->a, uint32_t(t74697->n)); keep(t74697); t74697r; }); }), Value(gap3_40277), 1))) {
(void)(phi_40251->v = Value((num(phi_40251->v) * 0.7)));
}
if ((back6_40276 && less(phi_40251->v, Value(0.05), 2))) {
{
Value o_40279 = add(({ double t74700 = (num(get(l_40275, NM(493), SITE(46315))) - num(z0_40248)); add(Value(t74700), get(l_40275, NM(62), SITE(46316))); }), Value(3.0)); Value h4_40280 = ({ const Value t74701 = sc_40235; ({ const Value t74702[] = {get(i_40236, NM(477), SITE(46317)), add(({ Value t74703 = get(l_40275, NM(493), SITE(46318)); add(t74703, get(l_40275, NM(62), SITE(46319))); }), Value(14.0))}; invoke(t74701, NM(12), SITE(46320), t74702, uint32_t(2)); }); });
if (equal(({ const Value t74704 = sc_40235; ({ const Value t74705[] = {get(i_40236, NM(477), SITE(46321)), add(({ Value t74706 = get(l_40275, NM(493), SITE(46322)); add(t74706, get(l_40275, NM(62), SITE(46323))); }), Value(14.0)), h4_40280}; invoke(t74704, NM(1592), SITE(46324), t74705, uint32_t(3)); }); }), null)) {
(void)(off3_40249 = o_40279);
} else {
{
Value k_40281 = ({ const Value t74707[] = {Value((gap3_40277 / num(({ const Value t74708 = global(NM(14), SITE(46325)); ({ Arr* t74709 = array(1); spread(t74709, ({ const Value t74710 = get(f3_40241, NM(117), SITE(46326)); ({ const Value t74711[] = {Value(function(w4727, "", 1, {}, 2))}; invoke(t74710, NM(16), SITE(46327), t74711, uint32_t(1)); }); })); const Value t74709r = invoke(t74708, NM(130), SITE(46328), t74709->a, uint32_t(t74709->n)); keep(t74709); t74709r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74707, uint32_t(3)); });
if (!truthy(get(f3_40241, NM(999), SITE(46329)))) {
for (Walk t74712(get(f3_40241, NM(117), SITE(46330))); t74712.next();) { Value s2_40283 = t74712.now();
{
(void)({ const Value t74713 = s2_40283; const Value t74715 = get(t74713, NM(129), SITE(46331)); const double t74716 = (num(t74715) * num(k_40281)); set(t74713, NM(129), Value(t74716), SITE(46332)); t74716; });
(void)({ const Value t74717 = s2_40283; const Value t74719 = get(t74717, NM(1074), SITE(46333)); const double t74720 = (num(t74719) * num(k_40281)); set(t74717, NM(1074), Value(t74720), SITE(46334)); t74720; });
}
}
}
(void)({ const bool t74721 = true; set(f3_40241, NM(999), Value(t74721), SITE(46335)); t74721; });
}
}
}
}
}
}
}
double cs2_40252 = std::cos(num(phi_40251->v)); double sn_40253 = std::sin(num(phi_40251->v));
double near15_40256 = (-1000000000.0);
for (Walk t74722(get(f3_40241, NM(117), SITE(46336))); t74722.next();) { Value s2_40288 = t74722.now();
for (Walk t74723(listed({get(s2_40288, NM(321), SITE(46337)), get(s2_40288, NM(322), SITE(46338))})); t74723.next();) { Value x_40289 = t74723.now();
for (Walk t74724(listed({get(s2_40288, NM(129), SITE(46339)), ({ Value t74725 = get(s2_40288, NM(129), SITE(46340)); add(t74725, get(s2_40288, NM(1074), SITE(46341))); })})); t74724.next();) { Value b_40290 = t74724.now();
(void)(near15_40256 = ({ double t74727 = near15_40256; Jmax(t74727, ({ double t74726 = (-num(sg_40243)); (t74726 * f4729(x_40289, b_40290, sn_40253, sg_40243, cs2_40252)); })); }));
}
}
}
for (Walk t74728(get(f3_40241, NM(1530), SITE(46342))); t74728.next();) { Value l_40291 = t74728.now();
for (Walk t74729(listed({element(l_40291, 0.0), element(l_40291, 2.0)})); t74729.next();) { Value x_40292 = t74729.now();
(void)(near15_40256 = ({ double t74731 = near15_40256; Jmax(t74731, ({ double t74730 = (-num(sg_40243)); (t74730 * f4729(x_40292, element(l_40291, 4.0), sn_40253, sg_40243, cs2_40252)); })); }));
}
}
double free4_40257 = 2.8;
{ double x_40293 = (-24.0);
for (; (x_40293 <= 24.0); (void)(x_40293 = (x_40293 + 8.0))) {
(void)(free4_40257 = ({ double t74744 = free4_40257; double t74745 = (truthy(({ Value t74734; t74734 = ({ const Value t74735 = get(sc_40235, NM(271), SITE(46343)); if (t74735.none()) goto L74733; ({ const Value t74736[] = {({ Value t74737 = get(i_40236, NM(477), SITE(46344)); add(t74737, Value(x_40293)); }), sg_40243}; invoke(t74735, NM(763), SITE(46345), t74736, uint32_t(2)); }); }); L74733: t74734; })) ? 4.2 : 0.0); Jmax(Jmax(t74744, t74745), num(add(({ const Value t74743 = ({ Value t74739; t74739 = ({ const Value t74740 = get(sc_40235, NM(271), SITE(46346)); if (t74740.none()) goto L74738; ({ const Value t74741[] = {({ Value t74742 = get(i_40236, NM(477), SITE(46347)); add(t74742, Value(x_40293)); }), sg_40243}; invoke(t74740, NM(1500), SITE(46348), t74741, uint32_t(2)); }); }); L74738: t74739; }); truthy(t74743) ? t74743 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40258 = (num(sg_40243) * num(add(edge7_40246, Value(({ Value t74747 = off3_40249; Jmax(num(t74747), ({ double t74746 = near15_40256; (t74746 + free4_40257); })); }))))); Value l0_40259 = ({ const Value t74748[] = {p_40238, Value(lat2_40258)}; call(G.lay3_4147, undefined, t74748, uint32_t(2)); }); Value X_40260 = ({ Value t74749 = get(p_40238, NM(7), SITE(46349)); add(t74749, element(l0_40259, 0.0)); }); Value Z7_40261 = ({ Value t74750 = get(p_40238, NM(493), SITE(46350)); add(t74750, element(l0_40259, 1.0)); }); Value fx2_40262 = get(p_40238, NM(126), SITE(46351)); double fz_40263 = (-num(get(p_40238, NM(186), SITE(46352)))); Value rx_40264 = get(p_40238, NM(186), SITE(46353)); Value rz_40265 = get(p_40238, NM(126), SITE(46354));
Value ex_40266 = listed({Value(({ double t74751 = ((less(sg_40243, Value(0.0), 0) ? cs2_40252 : (-cs2_40252)) * num(fx2_40262)); (t74751 + (sn_40253 * num(rx_40264))); })), Value(({ double t74752 = ((less(sg_40243, Value(0.0), 0) ? cs2_40252 : (-cs2_40252)) * fz_40263); (t74752 + (sn_40253 * num(rz_40265))); }))}); Value eb_40267 = listed({Value(({ double t74753 = ((less(sg_40243, Value(0.0), 0) ? (-cs2_40252) : cs2_40252) * num(rx_40264)); (t74753 + (sn_40253 * num(fx2_40262))); })), Value((((less(sg_40243, Value(0.0), 0) ? (-cs2_40252) : cs2_40252) * num(rz_40265)) + (sn_40253 * fz_40263)))});
Value lots_40269 = construct(global(NM(679), SITE(46355)), nullptr, uint32_t(0));
for (Walk t74754(get(f3_40241, NM(117), SITE(46356))); t74754.next();) { Value s2_40296 = t74754.now();
if (!truthy(get(s2_40296, NM(176), SITE(46357)))) {
{
Value e_40297 = ({ const Value t74755 = lots_40269; ({ const Value t74756[] = {get(s2_40296, NM(1310), SITE(46358))}; invoke(t74755, NM(75), SITE(46359), t74756, uint32_t(1)); }); });
if (!truthy(e_40297)) {
(void)({ const Value t74757 = lots_40269; ({ const Value t74758[] = {get(s2_40296, NM(1310), SITE(46360)), (e_40297 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74757, NM(76), SITE(46361), t74758, uint32_t(2)); }); });
}
for (Walk t74759(listed({Value(0.0), Value(0.5), Value(1.0)})); t74759.next();) { Value u_40298 = t74759.now();
for (Walk t74760(listed({Value(0.0), Value(0.5), Value(1.0)})); t74760.next();) { Value v_40299 = t74760.now();
{
Value h4_40300 = ({ Value t74763 = ({ const Value t74761[] = {get(s2_40296, NM(321), SITE(46362)), get(s2_40296, NM(322), SITE(46363)), u_40298}; call(G.mix3_265, undefined, t74761, uint32_t(3)); }); f4730(t74763, ({ Value t74762 = get(s2_40296, NM(129), SITE(46364)); add(t74762, Value((num(get(s2_40296, NM(1074), SITE(46365))) * num(v_40299)))); }), swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253); });
(void)({ Value t74765 = e_40297; ({ const double t74764 = Jmin(num(element(e_40297, 0.0)), num(h4_40300)); put(t74765, Value(0.0), Value(t74764)); t74764; }); });
(void)({ Value t74767 = e_40297; ({ const double t74766 = Jmax(num(element(e_40297, 1.0)), num(h4_40300)); put(t74767, Value(1.0), Value(t74766)); t74766; }); });
}
}
}
}
}
}
for (Walk t74768(({ const Value t74769 = lots_40269; invoke(t74769, NM(1411), SITE(46366), nullptr, uint32_t(0)); })); t74768.next();) { Value e_40301 = t74768.now();
{
(void)({ const double t74772 = ({ Value t74771 = element(e_40301, 1.0); (num(t74771) - Jmin(0.6, (({ Value t74770 = element(e_40301, 1.0); (num(t74770) - num(element(e_40301, 0.0))); }) * 0.3))); }); put(e_40301, Value(2.0), Value(t74772)); t74772; });
}
}

Value sa_40272 = f4732(4.0, 0.0, swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253); Value sb_40273 = f4732(0.0, 4.0, swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253); Value lean6_40274 = listed({Value(({ double t74773 = (num(element(ex_40266, 0.0)) * num(sa_40272)); (t74773 + (num(element(eb_40267, 0.0)) * num(sb_40273))); })), Value(({ double t74774 = (num(element(ex_40266, 1.0)) * num(sa_40272)); (t74774 + (num(element(eb_40267, 1.0)) * num(sb_40273))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40258)), Value(near15_40256), phi_40251->v, Value(lat2_40258), ex_40266, eb_40267, lean6_40274, listed({rx_40264, rz_40265}), Value(function(w4733, "body", 1, {lots_40269, out10_40237, ex_40266, eb_40267, H7_40245, swim2_40240, sc_40235, X_40260, Z7_40261, i_40236, sg_40243, Value(cs2_40252), Value(sn_40253)}, 2)), Value(function(w4735, "sheet", 3, {f3_40241, lots_40269, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, swim2_40240, sc_40235, i_40236, sg_40243, Value(cs2_40252), Value(sn_40253)}, 2))});
}
// at19 138267
Value f4737(Value x_40335, Value y_40336, Value b_40337, Value ex_40332, Value eb_40333) { 
return listed({Value(({ double t74814 = (num(element(ex_40332, 0.0)) * num(x_40335)); (t74814 + (num(element(eb_40333, 0.0)) * num(b_40337))); })), y_40336, Value(({ double t74815 = (num(element(ex_40332, 1.0)) * num(x_40335)); (t74815 + (num(element(eb_40333, 1.0)) * num(b_40337))); }))});
}
Value w4737(const Call& c) { (void)c; const Value ex_40332 = c.fn->held_()[0]; const Value eb_40333 = c.fn->held_()[1]; return Value(f4737(c[0], c[1], c[2], ex_40332, eb_40333)); }
// at19 138590
double f4779(Value p2_40593, Value X_40583, Value W9_40585) { Globals& G = *now_; 
double e_40594 = (1.0 / 1.24); double v_40595 = (less(p2_40593, Value(0.0), 2) ? (e_40594 * (1.0 - std::sqrt(num(({ const Value t75221[] = {Value(((-num(p2_40593)) / 12.0))}; call(G.clamp12_4540, undefined, t75221, uint32_t(1)); }))))) : (e_40594 + ((1.0 - e_40594) * num(({ const Value t75222[] = {Value(std::sqrt((num(p2_40593) / 1.2)))}; call(G.clamp12_4540, undefined, t75222, uint32_t(1)); })))));
return ({ double t75223 = (num(X_40583) - num(W9_40585)); (t75223 + (v_40595 * num(W9_40585))); });
}
// bone2 138663
Value f4782(Value l_40607, double T6_40608, Value col_40609, Value tone3_40599, double w_40602, Value c2_40596) { Globals& G = *now_; 
for (Walk t75329(listed({listed({({ const Value t75331[] = {G.DARK10_4556}; call(tone3_40599, undefined, t75331, uint32_t(1)); }), Value((T6_40608 + (w_40602 * 1.6)))}), listed({col_40609, Value(T6_40608)})})); t75329.next();) { const Value t75330 = listOf(t75329.now()); Value a2_40610 = element(t75330, 0.0); Value b_40611 = element(t75330, 1.0);
{
(void)({ const Value t75332 = a2_40610; set(c2_40596, NM(289), t75332, SITE(46852)); t75332; });
(void)({ const Value t75333 = b_40611; set(c2_40596, NM(290), t75333, SITE(46853)); t75333; });
(void)({ const Value t75334 = c2_40596; invoke(t75334, NM(119), SITE(46854), nullptr, uint32_t(0)); });
(void)({ const Value t75335 = l_40607; ({ const Value t75336[] = {Value(function(w4783, "", 2, {c2_40596}, 2))}; invoke(t75335, NM(21), SITE(46855), t75336, uint32_t(1)); }); });
(void)({ const Value t75337 = c2_40596; invoke(t75337, NM(291), SITE(46856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc2 139719
Value f4840(double X_40931, Value o_40932, Value y_40933, double r4_40934, Value c2_40935, Value L5_40849, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { 
{ double i_40936 = 0.0;
for (; (i_40936 < 6.0); (i_40936 = (i_40936 + 1.0))) {
{
double t_40937 = ((i_40936 * M_PI) / 3.0); double u_40938 = (t_40937 + (M_PI / 3.0));
(void)({ const Value t76202 = L5_40849; ({ const Value t76203[] = {f4841(t_40937, 1.0, X_40931, o_40932, r4_40934, y_40933, out10_40850, cache2_40855, sc_40848, S03_40852), f4841(u_40938, 1.0, X_40931, o_40932, r4_40934, y_40933, out10_40850, cache2_40855, sc_40848, S03_40852), f4841(u_40938, 0.02, X_40931, o_40932, r4_40934, y_40933, out10_40850, cache2_40855, sc_40848, S03_40852), f4841(t_40937, 0.02, X_40931, o_40932, r4_40934, y_40933, out10_40850, cache2_40855, sc_40848, S03_40852), c2_40935, Value(2.0)}; invoke(t76202, NM(1749), SITE(47331), t76203, uint32_t(6)); }); });
}
} }
return undefined;
}
// board7 139780
Value f4857(Value text2_41077, Value warn_41078) { 
Value c2_41079 = ({ const Value t76264 = global(NM(5), SITE(47350)); ({ const Value t76265[] = {TX(19)}; invoke(t76264, NM(41), SITE(47351), t76265, uint32_t(1)); }); });
(void)({ const double t76266 = 256.0; set(c2_41079, NM(29), Value(t76266), SITE(47352)); t76266; });
(void)({ const double t76267 = 128.0; set(c2_41079, NM(42), Value(t76267), SITE(47353)); t76267; });
Value x_41080 = ({ const Value t76268 = c2_41079; ({ const Value t76269[] = {TX(20)}; invoke(t76268, NM(43), SITE(47354), t76269, uint32_t(1)); }); });
(void)({ const Value t76270 = (truthy(warn_41078) ? TX(2681) : TX(2682)); set(x_41080, NM(27), t76270, SITE(47355)); t76270; });
(void)({ const Value t76271 = x_41080; ({ const Value t76272[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76271, NM(46), SITE(47356), t76272, uint32_t(4)); }); });
(void)({ const Value t76273 = TX(2683); set(x_41080, NM(289), t76273, SITE(47357)); t76273; });
(void)({ const double t76274 = 6.0; set(x_41080, NM(290), Value(t76274), SITE(47358)); t76274; });
(void)({ const Value t76275 = x_41080; ({ const Value t76276[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76275, NM(637), SITE(47359), t76276, uint32_t(4)); }); });
(void)({ const Value t76277 = TX(2684); set(x_41080, NM(27), t76277, SITE(47360)); t76277; });
(void)({ const Value t76278 = TX(2685); set(x_41080, NM(26), t76278, SITE(47361)); t76278; });
(void)({ const Value t76279 = TX(11); set(x_41080, NM(31), t76279, SITE(47362)); t76279; });
(void)({ const Value t76280 = TX(2625); set(x_41080, NM(1896), t76280, SITE(47363)); t76280; });
(void)({ const Value t76281 = x_41080; ({ const Value t76282[] = {text2_41077, Value(128.0), Value(69.0)}; invoke(t76281, NM(33), SITE(47364), t76282, uint32_t(3)); }); });
return c2_41079;
}
Value w4857(const Call& c) { (void)c;  return Value(f4857(c[0], c[1])); }
// function 139811
Value w4861(const Call& c) { (void)c;   const double f3_41107 = num(c.fn->held_()[0]);  Value v_41108 = c[0]; 
return Value((num(v_41108) * f3_41107));
}
// function 139940
Value w4877(const Call& c) { (void)c;   const Value H7_41225 = c.fn->held_()[0]; const double o0_41227 = num(c.fn->held_()[1]); const Value A3_41221 = c.fn->held_()[2]; const Value m3_41223 = c.fn->held_()[3]; const Value e_41226 = c.fn->held_()[4];  Value q2_41233 = c[0]; Value i_41234 = c[1]; 
(void)({ const Value t76553 = H7_41225; ({ Arr* t76554 = array(3); spread(t76554, ({ const Value t76555 = q2_41233; ({ const Value t76556[] = {Value(function(w4878, "", 1, {i_41234, Value(o0_41227), A3_41221, m3_41223, e_41226}, 2))}; invoke(t76555, NM(16), SITE(47580), t76556, uint32_t(1)); }); })); t76554->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76554->push(Value(3.0)); const Value t76554r = invoke(t76553, NM(1749), SITE(47581), t76554->a, uint32_t(t76554->n)); keep(t76554); t76554r; }); });
(void)({ const Value t76557 = H7_41225; ({ Arr* t76558 = array(3); spread(t76558, ({ const Value t76559 = q2_41233; ({ const Value t76560[] = {Value(function(w4879, "", 1, {Value(o0_41227), i_41234, A3_41221, m3_41223, e_41226}, 2))}; invoke(t76559, NM(16), SITE(47582), t76560, uint32_t(1)); }); })); t76558->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76558->push(Value(3.0)); const Value t76558r = invoke(t76557, NM(1749), SITE(47583), t76558->a, uint32_t(t76558->n)); keep(t76558); t76558r; }); });
return undefined;
}
// function 140050
Value w4891(const Call& c) { Globals& G = *now_; (void)c;     Value v_41316 = c[0]; 
return ({ const Value t76744[] = {v_41316, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76744, uint32_t(3)); });
}
// function 144288
Value w5094(const Call& c) { (void)c;   const Value wideH_42460 = c.fn->held_()[0]; const Value Lh_42452 = c.fn->held_()[1]; const double zH_42453 = num(c.fn->held_()[2]); const Value E2_42415 = c.fn->held_()[3]; const Value w_42428 = c.fn->held_()[4]; const Value len3_42430 = c.fn->held_()[5]; const Value Ol_42438 = c.fn->held_()[6];  Value __42536 = c[0]; Value y_42537 = c[1]; 
return Value(f5092(Value(Jmin(num(y_42537), (num(Lh_42452) - 2.0))), zH_42453, E2_42415, w_42428, len3_42430, Ol_42438));
}
// uR 144377
Value f5106(Value x_42634, Value y_42635, Value r4_42636, double tw_42434, double kE_42436, double S44_42424, double sideY_42433, double th2_42435, double TT_42426) { 
return listed({Value((((tw_42434 / 2.0) + (num(x_42634) * kE_42436)) / S44_42424)), Value((({ double t79220 = (((sideY_42433 + (num(r4_42636) * th2_42435)) + th2_42435) - 2.0); (t79220 - (num(y_42635) * kE_42436)); }) / TT_42426))});
}
// function 144990
Value w5259(const Call& c) { (void)c;   const Value len3_42430 = c.fn->held_()[0];  Value a2_43477 = c[0]; 
return Value((({ double t79823 = (num(len3_42430) / 2.0); (t79823 - num(get(a2_43477, NM(7), SITE(49471)))); }) / 100.0));
}
// rearOf 148096
Value f5310(Value A3_43874, Value K2_43875, Value s2_43876, Value st6_43877) { Globals& G = *now_; 
Value w_43878 = get(A3_43874, NM(4), SITE(49915)); Value T6_43879 = get(get(A3_43874, NM(1186), SITE(49916)), NM(790), SITE(49917));
if (truthy(({ const Value t80508 = ({ const Value t80504 = get(w_43878, NM(482), SITE(49918)); truthy(t80504) ? t80504 : get(w_43878, NM(1902), SITE(49919)); }); truthy(t80508) ? t80508 : Value(!truthy(({ Value t80506; t80506 = ({ const Value t80507 = T6_43879; if (t80507.none()) goto L80505; get(t80507, NM(117), SITE(49920)); }); L80505: t80506; }))); }))) {
return null;
}
Value q2_43880 = ({ const Value t80509 = w_43878; ({ const Value t80510[] = {Value((num(s2_43876) - 6.0))}; invoke(t80509, NM(497), SITE(49921), t80510, uint32_t(1)); }); }); Value t_43881 = get(A3_43874, NM(1556), SITE(49922)); Value me_43882 = ({ const Value t80511 = t_43881; ({ const Value t80512[] = {s2_43876, Value(object())}; invoke(t80511, NM(81), SITE(49923), t80512, uint32_t(2)); }); }); double sn_43883 = std::sin(num(get(me_43882, NM(60), SITE(49924)))); double cs2_43884 = std::cos(num(get(me_43882, NM(60), SITE(49925)))); Value kind3_43885 = get(({ const Value t80513 = w_43878; ({ const Value t80514[] = {s2_43876, get(st6_43877, NM(174), SITE(49926))}; invoke(t80513, NM(81), SITE(49927), t80514, uint32_t(2)); }); }), NM(695), SITE(49928)); Value M7_43886 = f883(w_43878, s2_43876); double z_43887 = ({ Value t80519 = add(Value(30.0), ({ const Value t80515[] = {({ const Value t80516 = w_43878; ({ const Value t80517[] = {s2_43876}; invoke(t80516, NM(497), SITE(49929), t80517, uint32_t(1)); }); }), get(T6_43879, NM(143), SITE(49930))}; call(G.oursAt_297, undefined, t80515, uint32_t(2)); })); (num(t80519) - num(({ const Value t80518 = get(st6_43877, NM(442), SITE(49931)); truthy(t80518) ? t80518 : Value(0.0); }))); }); Value L5_43888 = get(K2_43875, NM(207), SITE(49932));
Value R6_43889 = G.out6_4931;
{ double i_43898 = 0.0;
for (; ({ double t80521 = i_43898; less(Value(t80521), lengthOf(G.AT3_4913, SITE(49933)), 0); }); (i_43898 = (i_43898 + 1.0))) {
{
Value p_43899 = ({ const Value t80522 = t_43881; ({ const Value t80523[] = {Value((num(s2_43876) - num(({ Value t80524 = G.AT3_4913; element(t80524, i_43898); })))), G.Q5_4915}; invoke(t80522, NM(81), SITE(49934), t80523, uint32_t(2)); }); }); double dx_43900 = ({ Value t80525 = get(p_43899, NM(7), SITE(49935)); (num(t80525) - num(get(me_43882, NM(7), SITE(49936)))); }); double dz_43901 = ({ Value t80526 = get(p_43899, NM(493), SITE(49937)); (num(t80526) - num(get(me_43882, NM(493), SITE(49938)))); });
(void)({ Value t80528 = get(R6_43889, NM(7), SITE(49939)); ({ const double t80527 = ((dx_43900 * cs2_43884) + (dz_43901 * sn_43883)); put(t80528, Value(i_43898), Value(t80527)); t80527; }); });
(void)({ Value t80531 = get(R6_43889, NM(8), SITE(49942)); double t80532 = i_43898; ({ const double t80530 = ({ Value t80529 = get(p_43899, NM(8), SITE(49940)); (num(t80529) - num(get(me_43882, NM(8), SITE(49941)))); }); put(t80531, Value(t80532), Value(t80530)); t80530; }); });
}
} }
Value b_43890 = get(R6_43889, NM(1055), SITE(49943));
(void)({ const double t80533 = 0.0; set(b_43890, NM(82), Value(t80533), SITE(49944)); t80533; });
double n3_43892 = std::floor(num(add(get(q2_43880, NM(126), SITE(49945)), Value(0.02)))); double m3_43893 = std::floor(num(add(get(q2_43880, NM(302), SITE(49946)), Value(0.02)))); double mid6_43894 = ({ double t80535 = ({ double t80534 = G.OURS_289; (t80534 + (G.LANE_288 * (n3_43892 - 1.0))); }); (t80535 + G.HALF5_4914); });
(void)f5311(Value((({ double t80536 = G.OURS_289; (t80536 - G.HALF5_4914); }) + 0.15)), 0.0, MISSING, b_43890, z_43887);
(void)f5311(Value((num(({ Value t80539 = ({ Value t80538 = ({ const Value t80537[] = {q2_43880}; call(G.base_295, undefined, t80537, uint32_t(1)); }); add(t80538, Value((G.LANE_288 * (m3_43893 - 1.0)))); }); add(t80539, Value(G.HALF5_4914)); })) - 0.15)), 0.0, MISSING, b_43890, z_43887);
{ double i_43905 = 1.0;
for (; (i_43905 < n3_43892); (i_43905 = (i_43905 + 1.0))) {
(void)f5311(Value(({ double t80543 = ({ double t80542 = G.OURS_289; (t80542 + ({ double t80541 = G.LANE_288; (t80541 * i_43905); })); }); (t80543 - G.HALF5_4914); })), 1.0, MISSING, b_43890, z_43887);
} }
{ double i_43906 = 1.0;
for (; (i_43906 < m3_43893); (i_43906 = (i_43906 + 1.0))) {
(void)f5311(Value(({ Value t80548 = ({ Value t80547 = ({ const Value t80545[] = {q2_43880}; call(G.base_295, undefined, t80545, uint32_t(1)); }); add(t80547, Value(({ double t80546 = G.LANE_288; (t80546 * i_43906); }))); }); (num(t80548) - G.HALF5_4914); })), 1.0, MISSING, b_43890, z_43887);
} }
if (less(get(q2_43880, NM(1422), SITE(49947)), Value(1.2), 1)) {
{
(void)f5311(Value((mid6_43894 - 0.1)), 0.0, MISSING, b_43890, z_43887);
(void)f5311(add(add(Value(mid6_43894), get(q2_43880, NM(1422), SITE(49948))), Value(0.1)), 0.0, MISSING, b_43890, z_43887);
}
} else {
(void)({ double t80549 = (mid6_43894 + (num(get(q2_43880, NM(1422), SITE(49949))) / 2.0)); f5311(Value(t80549), (((n3_43892 > 1.0) || less(get(q2_43880, NM(1422), SITE(49950)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_43890, z_43887); });
}
(void)({ Value t80552 = get(R6_43889, NM(474), SITE(49951)); ({ const double t80551 = (z_43887 - num(({ const Value t80550[] = {q2_43880}; call(G.nearOf_298, undefined, t80550, uint32_t(1)); }))); put(t80552, Value(0.0), Value(t80551)); t80551; }); });
(void)({ Value t80555 = get(R6_43889, NM(474), SITE(49952)); ({ const double t80554 = (z_43887 - num(({ const Value t80553[] = {q2_43880}; call(G.farOf_299, undefined, t80553, uint32_t(1)); }))); put(t80555, Value(1.0), Value(t80554)); t80554; }); });
(void)({ const double t80557 = std::fabs(num(({ const Value t80556 = get(st6_43877, NM(296), SITE(49953)); truthy(t80556) ? t80556 : Value(0.0); }))); set(R6_43889, NM(296), Value(t80557), SITE(49954)); t80557; });
(void)({ const Value t80558 = s2_43876; set(R6_43889, NM(103), t80558, SITE(49955)); t80558; });
(void)({ const Value t80559 = ((n3_43892 > 1.0) ? get(M7_43886, NM(776), SITE(49956)) : get(M7_43886, NM(58), SITE(49957))); set(R6_43889, NM(1161), t80559, SITE(49958)); t80559; });
(void)({ const double t80560 = (truthy(get(A3_43874, NM(12), SITE(49959))) ? (-1.0) : 1.0); set(R6_43889, NM(1512), Value(t80560), SITE(49960)); t80560; });
(void)({ const Value t80562 = ({ const Value t80561 = get(L5_43888, NM(65), SITE(49961)); truthy(t80561) ? t80561 : Value(0.0); }); set(R6_43889, NM(65), t80562, SITE(49962)); t80562; });
(void)({ const Value t80565 = (less(get(K2_43875, NM(613), SITE(49964)), Value(0.5), 1) ? null : ({ const Value t80563 = L5_43888; ({ const Value t80564[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80563, NM(193), SITE(49963), t80564, uint32_t(1)); }); })); set(R6_43889, NM(193), t80565, SITE(49965)); t80565; });
(void)({ Value t80566 = get(get(A3_43874, NM(1186), SITE(49966)), NM(271), SITE(49967)); f5300(A3_43874, st6_43877, s2_43876, t80566, get(R6_43889, NM(1215), SITE(49968))); });
(void)({ const Value t80568 = ({ const Value t80567[] = {w_43878, s2_43876, A3_43874}; call(G.beside6_4930, undefined, t80567, uint32_t(3)); }); set(R6_43889, NM(1625), t80568, SITE(49969)); t80568; });
Value by3_43895 = get(R6_43889, NM(1625), SITE(49970));
(void)({ const Value t80572 = (truthy(({ const Value t80571 = get(by3_43895, NM(1197), SITE(49973)); !truthy(t80571) ? t80571 : lengthOf(get(by3_43895, NM(479), SITE(49974)), SITE(49975)); })) ? ({ const Value t80569 = get(by3_43895, NM(1197), SITE(49971)); ({ const Value t80570[] = {Value(function(w5312, "", 1, {L5_43888}, 2))}; invoke(t80569, NM(16), SITE(49972), t80570, uint32_t(1)); }); }) : null); set(R6_43889, NM(1985), t80572, SITE(49976)); t80572; });
(void)({ const Value t80576 = ({ const Value t80575 = get(R6_43889, NM(1985), SITE(49977)); !truthy(t80575) ? t80575 : ({ const Value t80573 = L5_43888; ({ const Value t80574[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80573, NM(193), SITE(49978), t80574, uint32_t(1)); }); }); }); set(R6_43889, NM(1733), t80576, SITE(49979)); t80576; });
(void)({ const Value t80579 = (truthy(lengthOf(get(by3_43895, NM(552), SITE(49982)), SITE(49983))) ? ({ const Value t80577 = L5_43888; ({ const Value t80578[] = {get(by3_43895, NM(97), SITE(49980))}; invoke(t80577, NM(193), SITE(49981), t80578, uint32_t(1)); }); }) : null); set(R6_43889, NM(97), t80579, SITE(49984)); t80579; });
{
Value h4_43908 = ({ const Value t80580 = get(K2_43875, NM(501), SITE(49985)); truthy(t80580) ? t80580 : Value(object()); }); Value now4_43909 = ({ const Value t80581 = get(st6_43877, NM(502), SITE(49986)); truthy(t80581) ? t80581 : Value(0.0); }); Value dt_43910 = ({ const Value t80582[] = {Value((num(now4_43909) - num(({ const Value t80583 = get(R6_43889, NM(1332), SITE(49987)); !t80583.none() ? t80583 : now4_43909; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80582, uint32_t(3)); }); Value to2_43911 = (truthy(({ const Value t80588 = get(h4_43908, NM(720), SITE(49990)); truthy(t80588) ? t80588 : get(h4_43908, NM(565), SITE(49991)); })) ? Value(0.0) : ({ const Value t80584[] = {Value((({ Value t80587 = ({ const Value t80585 = get(h4_43908, NM(489), SITE(49988)); truthy(t80585) ? t80585 : Value(0.0); }); (num(t80587) * (1.0 - num(({ const Value t80586 = get(h4_43908, NM(1102), SITE(49989)); truthy(t80586) ? t80586 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80584, uint32_t(1)); }));
(void)({ const Value t80589 = now4_43909; set(R6_43889, NM(1332), t80589, SITE(49992)); t80589; });
(void)({ const Value t80590 = R6_43889; const Value t80592 = get(t80590, NM(754), SITE(49993)); const Value t80593 = add(t80592, Value(({ double t80595 = (num(to2_43911) - num(get(R6_43889, NM(754), SITE(49994)))); (t80595 * (1.0 - std::exp(({ double t80594 = (-num(dt_43910)); (t80594 / (less(to2_43911, get(R6_43889, NM(754), SITE(49995)), 1) ? 2.0 : 14.0)); })))); }))); set(t80590, NM(754), t80593, SITE(49996)); t80593; });
if ((less(get(R6_43889, NM(754), SITE(49997)), Value(0.01), 0) && !truthy(to2_43911))) {
(void)({ const double t80596 = 0.0; set(R6_43889, NM(754), Value(t80596), SITE(49998)); t80596; });
}
(void)({ const Value t80601 = ({ const Value t80600 = get(R6_43889, NM(754), SITE(49999)); !truthy(t80600) ? t80600 : ({ const Value t80597[] = {Value(({ Value t80599 = get(R6_43889, NM(754), SITE(50000)); (num(t80599) * (0.3 + (0.7 * num(({ const Value t80598[] = {get(R6_43889, NM(296), SITE(50001)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80598, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80597, uint32_t(1)); }); }); set(R6_43889, NM(1268), t80601, SITE(50002)); t80601; });
(void)({ const Value t80602 = now4_43909; set(R6_43889, NM(219), t80602, SITE(50003)); t80602; });
}
Value l_43896 = get(R6_43889, NM(1508), SITE(50004));
(void)({ const double t80603 = 0.0; set(l_43896, NM(82), Value(t80603), SITE(50005)); t80603; });
for (Walk t80604(get(T6_43879, NM(117), SITE(50006))); t80604.next();) { Value o_43912 = t80604.now();
{
if (truthy(get(o_43912, NM(780), SITE(50007)))) {
continue;
}
double d_43913 = (({ double t80605 = (num(s2_43876) - num(get(o_43912, NM(103), SITE(50008)))); (t80605 - (num(get(o_43912, NM(85), SITE(50009))) / 2.0)); }) + 0.8);
if (((d_43913 < 1.6) || (d_43913 > G.SEEN6_4916))) {
continue;
}
(void)({ const Value t80606 = l_43896; ({ const Value t80607[] = {made(SHAPE(789), {Value(d_43913), Value((z_43887 - num(({ const Value t80608 = w_43878; ({ const Value t80609[] = {get(o_43912, NM(103), SITE(50010)), get(o_43912, NM(81), SITE(50011)), get(o_43912, NM(370), SITE(50012))}; invoke(t80608, NM(493), SITE(50013), t80609, uint32_t(3)); }); })))), ({ const Value t80610[] = {o_43912}; call(G.tall_4918, undefined, t80610, uint32_t(1)); }), (truthy(({ const Value t80612[] = {o_43912}; call(G.slim3_4919, undefined, t80612, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80611[] = {o_43912}; call(G.halfOf_1700, undefined, t80611, uint32_t(1)); })), ({ const Value t80613 = L5_43888; ({ const Value t80614[] = {({ const Value t80615[] = {({ const Value t80619 = ({ Value t80617; t80617 = ({ const Value t80618 = get(o_43912, NM(1223), SITE(50014)); if (t80618.none()) goto L80616; get(t80618, NM(186), SITE(50015)); }); L80616: t80617; }); truthy(t80619) ? t80619 : get(o_43912, NM(193), SITE(50016)); })}; call(G.hex10_4917, undefined, t80615, uint32_t(1)); })}; invoke(t80613, NM(193), SITE(50017), t80614, uint32_t(1)); }); }), Value(less(get(o_43912, NM(370), SITE(50018)), Value(0.0), 1)), ({ const Value t80620 = get(o_43912, NM(392), SITE(50019)); truthy(t80620) ? t80620 : Value(0.0); }), ({ const Value t80621[] = {o_43912}; call(G.slim3_4919, undefined, t80621, uint32_t(1)); }), (truthy(({ const Value t80624 = ({ const Value t80623 = get(o_43912, NM(653), SITE(50021)); !truthy(t80623) ? t80623 : Value(({ Value t80622 = get(o_43912, NM(1986), SITE(50022)); !equal(t80622, ({ 0.0; undefined; })); })); }); !truthy(t80624) ? t80624 : Value((Jmod((num(get(o_43912, NM(1986), SITE(50023))) * 1.5), 1.0) < 0.5)); })) ? get(o_43912, NM(653), SITE(50020)) : Value(0.0))})}; invoke(t80606, NM(2), SITE(50024), t80607, uint32_t(1)); }); });
}
}
Value u_43897 = get(R6_43889, NM(899), SITE(50025));
(void)({ const double t80625 = 0.0; set(u_43897, NM(82), Value(t80625), SITE(50026)); t80625; });
for (Walk t80626(get(({ const Value t80627[] = {w_43878}; call(G.dustOf_2526, undefined, t80627, uint32_t(1)); }), NM(117), SITE(50027))); t80626.next();) { Value p_43914 = t80626.now();
if ((equal(get(p_43914, NM(83), SITE(50028)), TX(2766)) && less(get(p_43914, NM(61), SITE(50029)), Value(0.4), 1))) {
{
double d_43915 = (num(s2_43876) - num(get(p_43914, NM(477), SITE(50030))));
if (((d_43915 > 3.0) && (d_43915 < 60.0))) {
(void)({ const Value t80628 = u_43897; ({ const Value t80629[] = {made(SHAPE(790), {Value(d_43915), Value((z_43887 - num(get(p_43914, NM(493), SITE(50031))))), Value(({ Value t80630 = get(p_43914, NM(140), SITE(50032)); Jmax(num(t80630), (num(get(p_43914, NM(61), SITE(50033))) * 0.55)); })), get(p_43914, NM(61), SITE(50034)), get(p_43914, NM(126), SITE(50035)), ({ const Value t80631 = get(p_43914, NM(186), SITE(50036)); truthy(t80631) ? t80631 : get(p_43914, NM(178), SITE(50037)); }), Value(({ Value t80633 = get(p_43914, NM(152), SITE(50038)); (num(t80633) * Jpow((1.0 - ({ Value t80632 = get(p_43914, NM(174), SITE(50039)); (num(t80632) / num(get(p_43914, NM(101), SITE(50040)))); })), 1.2)); }))})}; invoke(t80628, NM(2), SITE(50041), t80629, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_43897, SITE(50042)), Value(16.0), 1)) {
{
(void)({ const Value t80634 = u_43897; ({ const Value t80635[] = {Value(function(w5313, "", 2, {}, 2))}; invoke(t80634, NM(78), SITE(50043), t80635, uint32_t(1)); }); });
(void)({ const double t80636 = 16.0; set(u_43897, NM(82), Value(t80636), SITE(50044)); t80636; });
}
}
(void)({ const Value t80637 = u_43897; ({ const Value t80638[] = {Value(function(w5314, "", 2, {}, 2))}; invoke(t80637, NM(78), SITE(50045), t80638, uint32_t(1)); }); });
(void)({ const Value t80639 = l_43896; ({ const Value t80640[] = {Value(function(w5315, "", 2, {}, 2))}; invoke(t80639, NM(78), SITE(50046), t80640, uint32_t(1)); }); });
if (less(lengthOf(l_43896, SITE(50047)), Value(6.0), 1)) {
(void)({ const Value t80641 = l_43896; ({ const Value t80642[] = {Value(0.0), Value((num(lengthOf(l_43896, SITE(50048))) - 6.0))}; invoke(t80641, NM(526), SITE(50049), t80642, uint32_t(2)); }); });
}
(void)({ const Value t80643 = null; set(R6_43889, NM(1987), t80643, SITE(50050)); t80643; });
for (Walk t80644(({ const Value t80645 = w_43878; ({ const Value t80646[] = {Value((num(s2_43876) - 4.0)), add(s2_43876, Value(4.0)), TX(61)}; invoke(t80645, NM(100), SITE(50051), t80646, uint32_t(3)); }); })); t80644.next();) { Value t2_43922 = t80644.now();
if (((!truthy(get(t2_43922, NM(102), SITE(50052))) && less(s2_43876, get(t2_43922, NM(103), SITE(50053)), 1)) && less(s2_43876, get(t2_43922, NM(101), SITE(50054)), 0))) {
{
Value c2_43923 = ({ const Value t80647[] = {w_43878, t2_43922}; call(G.kitOf3_1017, undefined, t80647, uint32_t(2)); }); Value k_43924 = (({ Value t80648 = element(get(c2_43923, NM(189), SITE(50055)), 0.0); less(t80648, add(element(get(c2_43923, NM(189), SITE(50056)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80657 = made(SHAPE(791), {get(t2_43922, NM(103), SITE(50057)), Value((num(s2_43876) - num(get(t2_43922, NM(103), SITE(50058))))), f5316(listed({Value(44.0), Value(43.0), Value(41.0)}), k_43924), f5316((truthy(get(c2_43923, NM(1223), SITE(50061))) ? ({ const Value t80649 = get(c2_43923, NM(1223), SITE(50059)); ({ const Value t80650[] = {Value(function(w5318, "", 1, {}, 2))}; invoke(t80649, NM(16), SITE(50060), t80650, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_43924), f5316(listed({Value(38.0), Value(37.0), Value(34.0)}), k_43924), (truthy(get(c2_43923, NM(49), SITE(50064))) ? f5316(({ const Value t80651 = get(c2_43923, NM(49), SITE(50062)); ({ const Value t80652[] = {Value(function(w5319, "", 1, {}, 2))}; invoke(t80651, NM(16), SITE(50063), t80652, uint32_t(1)); }); }), k_43924) : null), get(c2_43923, NM(189), SITE(50065)), f5316(listed({Value(58.0), Value(58.0), Value(56.0)}), k_43924), ({ const Value t80653 = L5_43888; ({ const Value t80654[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80653, NM(193), SITE(50066), t80654, uint32_t(1)); }); }), Value(((z_43887 - num(({ const Value t80655[] = {q2_43880}; call(G.nearOf_298, undefined, t80655, uint32_t(1)); }))) + 1.0)), Value(((z_43887 - num(({ const Value t80656[] = {q2_43880}; call(G.farOf_299, undefined, t80656, uint32_t(1)); }))) - 1.0))}); set(R6_43889, NM(1987), t80657, SITE(50067)); t80657; });
}
}
}
(void)({ const Value t80660 = ({ const Value t80658 = L5_43888; ({ const Value t80659[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80658, NM(193), SITE(50068), t80659, uint32_t(1)); }); }); set(R6_43889, NM(228), t80660, SITE(50069)); t80660; });
(void)({ const Value t80663 = ({ const Value t80661 = L5_43888; ({ const Value t80662[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80661, NM(193), SITE(50070), t80662, uint32_t(1)); }); }); set(R6_43889, NM(176), t80663, SITE(50071)); t80663; });
return R6_43889;
}
// arch4 148290
Value f5323(double d_43954, Value c2_43955, Value x_43931, Value X_43933, Value T6_43937, double m3_43941, double r4_43942, Value Y_43934, double F6_43935) { Globals& G = *now_; 
(void)({ const Value t80728 = ({ const Value t80727[] = {c2_43955}; call(G.css6_4933, undefined, t80727, uint32_t(1)); }); set(x_43931, NM(27), t80728, SITE(50125)); t80728; });
(void)({ const Value t80729 = x_43931; invoke(t80729, NM(119), SITE(50126), nullptr, uint32_t(0)); });
(void)({ const Value t80730 = x_43931; ({ const Value t80731[] = {({ const Value t80732[] = {get(T6_43937, NM(117), SITE(50127)), Value(d_43954)}; call(X_43933, undefined, t80732, uint32_t(2)); }), f5321(d_43954, 0.0, Y_43934, F6_43935)}; invoke(t80730, NM(326), SITE(50128), t80731, uint32_t(2)); }); });
{ double i_43956 = 0.0;
for (; (i_43956 <= 12.0); (i_43956 = (i_43956 + 1.0))) {
{
double a2_43957 = ((M_PI * i_43956) / 12.0);
(void)({ const Value t80734 = x_43931; ({ const Value t80735[] = {({ const Value t80736[] = {Value((m3_43941 + (((({ Value t80737 = get(T6_43937, NM(117), SITE(50129)); less(t80737, get(T6_43937, NM(61), SITE(50130)), 0); }) ? (-1.0) : 1.0) * r4_43942) * std::cos(a2_43957)))), Value(d_43954)}; call(X_43933, undefined, t80736, uint32_t(2)); }), f5321(d_43954, (2.75 + (2.95 * std::sin(a2_43957))), Y_43934, F6_43935)}; invoke(t80734, NM(276), SITE(50131), t80735, uint32_t(2)); }); });
}
} }
(void)({ const Value t80738 = x_43931; ({ const Value t80739[] = {({ const Value t80740[] = {get(T6_43937, NM(61), SITE(50132)), Value(d_43954)}; call(X_43933, undefined, t80740, uint32_t(2)); }), f5321(d_43954, 0.0, Y_43934, F6_43935)}; invoke(t80738, NM(276), SITE(50133), t80739, uint32_t(2)); }); });
(void)({ const Value t80741 = x_43931; invoke(t80741, NM(277), SITE(50134), nullptr, uint32_t(0)); });
(void)({ const Value t80742 = x_43931; invoke(t80742, NM(204), SITE(50135), nullptr, uint32_t(0)); });
return undefined;
}
// speed 156267
double f5424(double k_44682, Value pos_44671) { Globals& G = *now_; 
return (({ double t82319 = ({ Value t82318 = ({ const Value t82316[] = {pos_44671, Value(((k_44682 / 2.0) + 1.2))}; call(G.at15_5168, undefined, t82316, uint32_t(2)); }); (num(t82318) - num(({ const Value t82317[] = {pos_44671, Value(((k_44682 / 2.0) - 1.2))}; call(G.at15_5168, undefined, t82317, uint32_t(2)); }))); }); (t82319 / (Jmin(((k_44682 / 2.0) + 1.2), (num(lengthOf(pos_44671, SITE(51161))) - 1.0)) - Jmax(((k_44682 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// two10 164589
Value w5479(const Call& c) { Globals& G = *now_; (void)c;     Value x_45087 = c[0]; Value L5_45088 = c[1]; Value l_45089 = c[2]; Value X_45090 = c[3]; Value e_45091 = c[4]; Value y_45092 = c[5]; Value t82992 = c[6]; if (t82992.undef()) t82992 = Value(object()); const Value t82993 = t82992; needObject(t82993); Value grey2_45093 = get(t82993, NM(1268), SITE(51715)); Value t82994 = get(t82993, NM(2067), SITE(51716)); if (t82994.undef()) t82994 = Value(19.0); Value fz_45094 = t82994; 
(void)({ const Value t82995[] = {x_45087, L5_45088, l_45089, e_45091, Value((num(y_45092) - 37.0)), made(SHAPE(818), {grey2_45093})}; call(G.big3_8205, undefined, t82995, uint32_t(6)); });
(void)({ const Value t82996[] = {x_45087, ({ const Value t82997 = listed({TX(13), TX(2903), TX(2906), TX(2915)}); ({ const Value t82998[] = {Value(function(w5480, "", 1, {L5_45088}, 2))}; invoke(t82997, NM(16), SITE(51717), t82998, uint32_t(1)); }); }), X_45090, e_45091, y_45092, made(SHAPE(819), {grey2_45093, fz_45094, Value(40.0), Value(1.0)})}; call(G.row6_8209, undefined, t82996, uint32_t(6)); });
return undefined;
}
// function 164591
Value w5480(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45088 = c.fn->held_()[0];  Value k_45095 = c[0]; 
return ({ const Value t82999[] = {L5_45088, k_45095}; call(G.of3_5445, undefined, t82999, uint32_t(2)); });
}
// function 164645
Value w5488(const Call& c) { (void)c;   Box* z_45139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45122 = c.fn->held_()[2];  Value q2_45143 = c[0]; 
return ({ Value t83058 = z_45139->v; f5486(q2_45143, t83058, short2_45140->v, x_45122); });
}
// X 164687
Value f5493(Value s2_45181, Value l_45167, Value c2_45164, double r4_45168) { Globals& G = *now_; 
return add(l_45167, Value(({ Value t83157 = ({ const Value t83155[] = {Value(({ double t83156 = (num(s2_45181) - num(get(c2_45164, NM(103), SITE(51867)))); (t83156 / num(get(c2_45164, NM(85), SITE(51868)))); }))}; call(G.clamp27_5424, undefined, t83155, uint32_t(1)); }); (num(t83157) * (r4_45168 - num(l_45167))); })));
}
// function 164728
Value w5497(const Call& c) { (void)c;   const Value x_45159 = c.fn->held_()[0];  Value q2_45195 = c[0]; 
return get(({ const Value t83175 = x_45159; ({ const Value t83176[] = {q2_45195}; invoke(t83175, NM(28), SITE(51882), t83176, uint32_t(1)); }); }), NM(29), SITE(51883));
}
// speedOf 172156
Value f5704(Value c2_46028, Value D11_45989) { Globals& G = *now_; 
Value b_46029 = ({ const Value t84908[] = {get(c2_46028, NM(495), SITE(53638))}; call(G.bodyOf_127, undefined, t84908, uint32_t(1)); }); Value v_46030 = element(G.SPEED3_5685, b_46029);
return (!truthy(v_46030) ? Value(0.0) : (equal(b_46029, get(c2_46028, NM(495), SITE(53642))) ? v_46030 : Value((num(v_46030) * Jpow(({ Value t84913 = ({ const Value t84909 = D11_45989; ({ const Value t84910[] = {b_46029}; invoke(t84909, NM(2021), SITE(53639), t84910, uint32_t(1)); }); }); (num(t84913) / num(({ const Value t84911 = D11_45989; ({ const Value t84912[] = {get(c2_46028, NM(495), SITE(53640))}; invoke(t84911, NM(2021), SITE(53641), t84912, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5704(const Call& c) { (void)c; const Value D11_45989 = c.fn->held_()[0]; return Value(f5704(c[0], D11_45989)); }
// function 172159
Value w5706(const Call& c) { (void)c;   const Value speedOf_46012 = c.fn->held_()[0]; const Value c2_46031 = c.fn->held_()[1]; const Value D11_45989 = c.fn->held_()[2];  Value g_46032 = c[0]; 
return Value(({ Value t84916 = f5704(c2_46031, D11_45989); less(t84916, get(g_46032, NM(428), SITE(53644)), 0); }));
}
// function 172956
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46333 = c.fn->held_()[0]; const Value now4_46335 = c.fn->held_()[1]; const Value car3_46334 = c.fn->held_()[2];  Value id2_46342 = c[0]; 
return Value((((!truthy(({ const Value t85875 = get(s2_46333, NM(2150), SITE(54463)); ({ const Value t85876[] = {Value(function(w5794, "", 1, {id2_46342}, 2))}; invoke(t85875, NM(73), SITE(54464), t85876, uint32_t(1)); }); })) && less(get(element(get(s2_46333, NM(2165), SITE(54465)), id2_46342), NM(2283), SITE(54466)), now4_46335, 2)) && less(get(element(get(s2_46333, NM(2165), SITE(54467)), id2_46342), NM(2232), SITE(54468)), Value(50.0), 3)) && (std::fabs(({ double t85879 = ({ Value t85878 = element(get(({ Value t85877 = G.T5_5721; element(t85877, get(element(G.RIVALS_5769, id2_46342), NM(495), SITE(54469))); }), NM(2021), SITE(54470)), 0.0); (num(t85878) * num(get(element(G.RIVALS_5769, id2_46342), NM(442), SITE(54471)))); }); (t85879 - f5767(car3_46334, Value(0.0), undefined)); })) < 1.6)));
}
// moveLine 175622
Value f5997(Value s2_47012) { Globals& G = *now_; 
if (truthy(({ const bool t88625 = !truthy(get(s2_47012, NM(2196), SITE(57215))); t88625 ? Value(t88625) : get(get(s2_47012, NM(2196), SITE(57216)), NM(49), SITE(57217)); }))) {
return undefined;
}
(void)({ Value t88628 = get(s2_47012, NM(2196), SITE(57218)); ({ const Value t88627 = ({ const Value t88626[] = {s2_47012}; call(G.stamp2_5819, undefined, t88626, uint32_t(1)); }); set(t88628, NM(49), t88627, SITE(57219)); t88627; }); });

for (Walk t88629(({ Arr* t88630 = array(3); spread(t88630, get(s2_47012, NM(1508), SITE(57220))); t88630->push(get(s2_47012, NM(2087), SITE(57221))); spread(t88630, ({ const Value t88631 = get(s2_47012, NM(1310), SITE(57222)); ({ const Value t88632[] = {Value(function(w5999, "", 1, {}, 2))}; invoke(t88631, NM(16), SITE(57223), t88632, uint32_t(1)); }); })); Value{t88630}; })); t88629.next();) { Value c2_47016 = t88629.now();
if (truthy(c2_47016)) {
{
(void)({ const double t88633 = 1.0; set(c2_47016, NM(282), Value(t88633), SITE(57224)); t88633; });
for (Walk t88634(get(c2_47016, NM(2088), SITE(57225))); t88634.next();) { Value l_47017 = t88634.now();
if (equal(get(l_47017, NM(550), SITE(57226)), Value(2.0))) {
{
if (equal(get(l_47017, NM(127), SITE(57227)), TX(3990))) {
(void)eraseName(l_47017, NM(127));
} else {
if (!truthy(get(l_47017, NM(127), SITE(57228)))) {
(void)({ const Value t88637 = ({ const Value t88635[] = {({ Value t88636 = get(l_47017, NM(2089), SITE(57229)); add(t88636, Value(f5998(get(c2_47016, NM(495), SITE(57230))))); })}; call(G.r3_5703, undefined, t88635, uint32_t(1)); }); set(l_47017, NM(2089), t88637, SITE(57231)); t88637; });
}
}
}
}
}
}
}
}
for (Keys t88638(get(s2_47012, NM(610), SITE(57232))); t88638.next();) { Value i_47018 = t88638.now();
(void)({ Value t88642 = get(s2_47012, NM(610), SITE(57234)); ({ const Value t88641 = ({ const Value t88639[] = {({ Value t88640 = element(get(s2_47012, NM(610), SITE(57233)), i_47018); add(t88640, Value(f5998(i_47018))); })}; call(G.r3_5703, undefined, t88639, uint32_t(1)); }); put(t88642, i_47018, t88641); t88641; }); });
}
(void)({ Value t88645 = get(s2_47012, NM(2088), SITE(57237)); ({ const Value t88644 = ({ Obj* t88643 = object(1); copyInto(t88643, get(get(s2_47012, NM(2088), SITE(57235)), NM(2070), SITE(57236))); Value{t88643}; }); set(t88645, NM(343), t88644, SITE(57238)); t88644; }); });
(void)({ Value t88647 = get(s2_47012, NM(2088), SITE(57239)); ({ const Value t88646 = Value(object()); set(t88647, NM(2070), t88646, SITE(57240)); t88646; }); });
return undefined;
}
Value w5997(const Call& c) { (void)c;  return Value(f5997(c[0])); }
// under13 176102
Value f6007(Value p2_47037, double x02_47031, double W9_47029, double g_47040, Value A3_47027, double S44_47028) { 
return ({ const Value t88829 = p2_47037; ({ const Value t88830[] = {Value((x02_47031 + (W9_47029 / 2.0))), Value(g_47040), Value(((num(lengthOf(A3_47027, SITE(57352))) * S44_47028) * 0.52)), Value(0.008), TX(4077), Value(0.0)}; invoke(t88829, NM(549), SITE(57353), t88830, uint32_t(6)); }); });
}
// function 177873
Value w6168(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47673 = c[0]; 
(void)({ const Value t90119 = p2_47673; ({ const Value t90120[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4338)}; invoke(t90119, NM(61), SITE(58119), t90120, uint32_t(5)); }); });
(void)({ const Value t90121 = G.HAM_6085; ({ const Value t90122[] = {Value(function(w6169, "", 2, {p2_47673}, 2))}; invoke(t90121, NM(21), SITE(58120), t90122, uint32_t(1)); }); });
return undefined;
}
// at 178360
Value w6216(const Call& c) { (void)c;   const Value a2_47833 = c.fn->held_()[0]; const double h4_47832 = num(c.fn->held_()[1]);  Value t_47834 = c[0]; 
Value q2_47835 = ({ const Value t90463 = a2_47833; ({ const Value t90464[] = {t_47834}; invoke(t90463, NM(81), SITE(58293), t90464, uint32_t(1)); }); });
return ({ Obj* t90465 = object(2); copyInto(t90465, q2_47835); t90465->put(NM(1137), ({ Obj* t90466 = object(2); copyInto(t90466, get(q2_47835, NM(1137), SITE(58294))); t90466->put(NM(145), Value(h4_47832)); Value{t90466}; })); Value{t90465}; });
}
// function 178630
Value w6222(const Call& c) { (void)c;   const double L5_47871 = num(c.fn->held_()[0]); const Value dim15_47868 = c.fn->held_()[1]; const bool sn_47872 = truthy(c.fn->held_()[2]); const Value d_47867 = c.fn->held_()[3]; const Value R6_47865 = c.fn->held_()[4]; const Value hz_47873 = c.fn->held_()[5];  Value p2_47883 = c[0]; 
Value roofs_47884 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4409)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4410)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4411)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4409)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4410)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4411)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4409)})});
for (Walk t90591(roofs_47884); t90591.next();) { const Value t90592 = listOf(t90591.now()); Value a2_47886 = element(t90592, 0.0); Value b_47887 = element(t90592, 1.0); Value z_47888 = element(t90592, 2.0); Value c2_47889 = element(t90592, 3.0);
if (less(a2_47886, Value(L5_47871), 0)) {
{
(void)({ const Value t90593 = p2_47883; ({ const Value t90594[] = {a2_47886, Value(0.0), b_47887, Value((num(z_47888) * 0.62)), ({ const Value t90595[] = {c2_47889}; call(dim15_47868, undefined, t90595, uint32_t(1)); }), Value(0.0)}; invoke(t90593, NM(61), SITE(58393), t90594, uint32_t(6)); }); });
(void)({ const Value t90596 = p2_47883; ({ const Value t90597[] = {listed({listed({Value((num(a2_47886) - 0.1)), Value((num(z_47888) * 0.62))}), listed({add(a2_47886, Value((num(b_47887) * 0.5))), z_47888}), listed({add(add(a2_47886, b_47887), Value(0.1)), Value((num(z_47888) * 0.62))})}), ({ const Value t90598[] = {(sn_47872 ? TX(4412) : TX(4413))}; call(dim15_47868, undefined, t90598, uint32_t(1)); }), Value(0.0)}; invoke(t90596, NM(124), SITE(58394), t90597, uint32_t(3)); }); });
{ double n3_47890 = 0.0;
for (; (n3_47890 < 2.0); (n3_47890 = (n3_47890 + 1.0))) {
(void)({ const Value t90600 = p2_47883; ({ const Value t90601[] = {({ Value t90603 = add(a2_47886, Value(0.2)); add(t90603, Value(({ double t90602 = n3_47890; (t90602 * (num(b_47887) - 0.65)); }))); }), Value((num(z_47888) * 0.3)), Value(0.22), Value(0.26), ((less(d_47867, Value(0.5), 0) && less(call(R6_47865, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4083) : ({ const Value t90604[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_47868, undefined, t90604, uint32_t(1)); })), Value(0.0)}; invoke(t90600, NM(61), SITE(58395), t90601, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_47885 = (equal(hz_47873, TX(4370)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_47873, TX(4371)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_47873, TX(4368)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_47891 = 0.0;
for (; (a2_47891 < L5_47871); (void)(a2_47891 = (a2_47891 + 0.16))) {
{
double y_47892 = ({ double t90606 = (0.88 + (0.05 * std::sin((a2_47891 * 9.0)))); (t90606 + (0.04 * num(call(R6_47865, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t90607 = p2_47883; ({ const Value t90608[] = {Value(a2_47891), Value((y_47892 - 0.1)), Value(0.14), ({ const Value t90609[] = {({ const Value t90610 = leaf4_47885; ({ const Value t90611[] = {Value(function(w6223, "", 1, {R6_47865}, 2))}; invoke(t90610, NM(16), SITE(58396), t90611, uint32_t(1)); }); })}; call(dim15_47868, undefined, t90609, uint32_t(1)); }), Value(0.0)}; invoke(t90607, NM(171), SITE(58397), t90608, uint32_t(5)); }); });
}
} }
(void)({ const Value t90612 = p2_47883; ({ const Value t90613[] = {Value(0.0), Value(0.0), Value(L5_47871), Value(0.82), ({ const Value t90614[] = {({ const Value t90615 = leaf4_47885; ({ const Value t90616[] = {Value(function(w6224, "", 1, {}, 2))}; invoke(t90615, NM(16), SITE(58398), t90616, uint32_t(1)); }); })}; call(dim15_47868, undefined, t90614, uint32_t(1)); }), Value(0.0)}; invoke(t90612, NM(61), SITE(58399), t90613, uint32_t(6)); }); });
{ double n3_47895 = 0.0;
for (; (n3_47895 < (L5_47871 * 12.0)); (n3_47895 = (n3_47895 + 1.0))) {
(void)({ const Value t90618 = p2_47883; ({ const Value t90619[] = {Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * L5_47871)), Value((0.1 + (num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_47865, undefined, nullptr, uint32_t(0)))))), ({ const Value t90620[] = {({ const Value t90621 = leaf4_47885; ({ const Value t90622[] = {Value(function(w6225, "", 1, {R6_47865}, 2))}; invoke(t90621, NM(16), SITE(58400), t90622, uint32_t(1)); }); })}; call(dim15_47868, undefined, t90620, uint32_t(1)); }), Value(0.0)}; invoke(t90618, NM(171), SITE(58401), t90619, uint32_t(5)); }); });
} }
if (sn_47872) {
{ double a2_47897 = 0.0;
for (; (a2_47897 < L5_47871); (void)(a2_47897 = (a2_47897 + 0.16))) {
(void)({ const Value t90624 = p2_47883; ({ const Value t90625[] = {Value(a2_47897), Value((0.86 + (0.05 * std::sin((a2_47897 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t90626[] = {TX(4379)}; call(dim15_47868, undefined, t90626, uint32_t(1)); }), Value(0.0)}; invoke(t90624, NM(549), SITE(58402), t90625, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 179542
Value w6297(const Call& c) { (void)c;   const double L5_48103 = num(c.fn->held_()[0]);  Value p3_48104 = c[0]; 
return ({ const Value t91495 = p3_48104; ({ const Value t91496[] = {Value(0.5), Value(function(w6298, "", 0, {p3_48104, Value(L5_48103)}, 2))}; invoke(t91495, NM(1191), SITE(58835), t91496, uint32_t(2)); }); });
}
// function 180749
Value w6391(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48346 = c.fn->held_()[0]; const Value t0_48337 = c.fn->held_()[1]; const Value G22_48332 = c.fn->held_()[2]; const Value c3_48340 = c.fn->held_()[3]; const double hx7_48343 = num(c.fn->held_()[4]); const double hy2_48344 = num(c.fn->held_()[5]); const Value l_48342 = c.fn->held_()[6]; const Value c22_48339 = c.fn->held_()[7]; const Value d_48330 = c.fn->held_()[8];  Value p_48348 = c[0]; 
if (less(t_48346, add(t0_48337, Value(0.8)), 0)) {
(void)({ const Value t92197[] = {p_48348, G22_48332}; call(G.wiper_6210, undefined, t92197, uint32_t(2)); });
}
if (truthy(({ const Value t92198[] = {t_48346, add(t0_48337, Value(0.9)), c3_48340}; call(G.on7_6192, undefined, t92198, uint32_t(3)); }))) {
(void)({ const Value t92199 = p_48348; ({ const Value t92200[] = {Value(hx7_48343), Value(hy2_48344), Value(function(w6392, "", 1, {l_48342}, 2))}; invoke(t92199, NM(664), SITE(59211), t92200, uint32_t(3)); }); });
}
if (truthy(({ const Value t92202 = ({ const Value t92201[] = {t_48346, c22_48339, c3_48340}; call(G.on7_6192, undefined, t92201, uint32_t(3)); }); !truthy(t92202) ? t92202 : Value(!equal(get(d_48330, NM(152), SITE(59212)), TX(2747))); }))) {
if (equal(get(d_48330, NM(152), SITE(59213)), TX(766))) { (void)({ const Value t92203[] = {p_48348, get(G22_48332, NM(186), SITE(59214)), Value(1.3)}; call(G.backseat_6221, undefined, t92203, uint32_t(3)); });
 } else { (void)({ const Value t92204[] = {p_48348, get(G22_48332, NM(186), SITE(59215)), Value(1.3), Value(equal(get(d_48330, NM(152), SITE(59216)), TX(4698)))}; call(G.onseat_6220, undefined, t92204, uint32_t(4)); });
 }
}
return undefined;
}
// function 180983
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48567 = c[0]; 
return ({ const Value t92516[] = {p2_48567, Value(1.0)}; call(G.shadesOn_6198, undefined, t92516, uint32_t(2)); });
}
// view 181088
Value w6498(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48674 = truthy(c.fn->held_()[0]); const Value X_48675 = c.fn->held_()[1];  Value t_48677 = c[0]; 
return (truthy(({ const bool t92686 = v_48674; !t92686 ? Value(t92686) : ({ const Value t92685[] = {t_48677, Value(4.2), Value(7.6)}; call(G.on7_6192, undefined, t92685, uint32_t(3)); }); })) ? listed({add(X_48675, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48675, Value(0.35)), Value(1.15), Value(1.55)}));
}
// at 181388
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48886 = c.fn->held_()[0]; const bool marta_48893 = truthy(c.fn->held_()[1]); const Value mx_48889 = c.fn->held_()[2]; const Value hy2_48887 = c.fn->held_()[3]; const Value r4_48888 = c.fn->held_()[4]; const double wait_48891 = num(c.fn->held_()[5]); const double from4_48894 = num(c.fn->held_()[6]); const bool one11_48892 = truthy(c.fn->held_()[7]); const Value c2_48881 = c.fn->held_()[8]; const Value pose4_48890 = c.fn->held_()[9]; const Value gun_48896 = c.fn->held_()[10]; const double CLICK_48897 = num(c.fn->held_()[11]); const Value up6_48885 = c.fn->held_()[12]; const Value n3_48883 = c.fn->held_()[13]; const Value G22_48882 = c.fn->held_()[14];  Value t_48900 = c[0]; 
bool off3_48901 = (less(t_48900, Value(0.95), 1) && less(t_48900, Value(2.98), 0)); Value a2_48902 = ({ const Value t93127[] = {t_48900, Value(0.95), Value(1.25)}; call(G.S39_6249, undefined, t93127, uint32_t(3)); }); double roll5_48903 = Jmax(0.0, (num(t_48900) - 1.32)); Value ox_48904 = ({ Value t93130 = add(hx7_48886, Value((num(a2_48902) * 0.1))); add(t93130, Value((marta_48893 ? ({ double t93129 = (num(add(mx_48889, Value(0.62))) - num(hx7_48886)); (t93129 * num(({ const Value t93128[] = {t_48900, Value(1.35), Value(2.2)}; call(G.S39_6249, undefined, t93128, uint32_t(3)); }))); }) : (((1.55 * roll5_48903) * roll5_48903) / 1.1)))); }); Value fall3_48905 = ({ const Value t93131[] = {Value(((num(t_48900) - 1.02) / 0.28))}; call(G.clamp51_6246, undefined, t93131, uint32_t(1)); }); Value oy_48906 = ({ const Value t93132[] = {hy2_48887, r4_48888, Value((num(fall3_48905) * num(fall3_48905)))}; call(G.mix26_6245, undefined, t93132, uint32_t(3)); }); Value u_48907 = ({ const Value t93133[] = {t_48900, Value(1.95), Value(2.6)}; call(G.S39_6249, undefined, t93133, uint32_t(3)); }); Value nx_48908 = ({ const Value t93134[] = {Value(wait_48891), hx7_48886, u_48907}; call(G.mix26_6245, undefined, t93134, uint32_t(3)); }); Value ny_48909 = ({ const Value t93135[] = {r4_48888, hy2_48887, ({ const Value t93136[] = {t_48900, Value(2.62), Value(2.96)}; call(G.S39_6249, undefined, t93136, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93135, uint32_t(3)); }); double end2_48910 = (from4_48894 + (one11_48892 ? 1.2 : (5.0 * G.NUT2_6252)));
Value m3_48911 = ({ Value t93137 = get(c2_48881, NM(425), SITE(59878)); Value t93138 = (marta_48893 ? listed({listed({Value(0.0), mx_48889, pose4_48890, gun_48896}), listed({Value(0.95), mx_48889, pose4_48890}), listed({Value(1.35), mx_48889, TX(1209)}), listed({Value(1.9), mx_48889, TX(4242)}), listed({Value(3.0), mx_48889, pose4_48890}), listed({Value(3.95), mx_48889, pose4_48890, made(SHAPE(181), {TX(3363)})}), listed({Value(4.8), mx_48889, pose4_48890})}) : listed({listed({Value(0.0), mx_48889, pose4_48890, gun_48896}), listed({Value(0.95), mx_48889, pose4_48890}), listed({Value(1.35), mx_48889, TX(1209)}), listed({Value(1.9), mx_48889, TX(4242)}), listed({Value(from4_48894), mx_48889, pose4_48890, gun_48896}), listed({Value(end2_48910), mx_48889, TX(1261)})})); f6103(t_48900, t93137, t93138, made(SHAPE(272), {Value((-1.0))})); });
if (less(t_48900, Value(0.95), 0)) {
{
Value q2_48914 = (one11_48892 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93139[] = {({ const Value t93140[] = {Value(std::floor((num(t_48900) / G.NUT_6251))), Value(0.0), Value(4.0)}; call(G.clamp51_6246, undefined, t93140, uint32_t(3)); })}; call(G.nutAt_6253, undefined, t93139, uint32_t(1)); }));
(void)({ Value t93143 = ({ Value t93141 = add(hx7_48886, Value(0.22)); add(t93141, element(q2_48914, 0.0)); }); f6104(m3_48911, t93143, ({ Value t93142 = add(hy2_48887, Value(0.02)); add(t93142, element(q2_48914, 1.0)); }), undefined); });
}
} else {
if (less(t_48900, Value(1.35), 0)) {
(void)({ double t93145 = ({ Value t93144 = add(ox_48904, Value((num(r4_48888) * 0.55))); Jmin(num(t93144), (num(mx_48889) - 0.1)); }); Value t93146 = add(oy_48906, Value(0.06)); f6104(m3_48911, Value(t93145), t93146, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93147[] = {t_48900, Value(1.9), Value(3.0)}; call(G.on9_6250, undefined, t93147, uint32_t(3)); }))) {
(void)({ Value t93148 = add(nx_48908, Value((num(r4_48888) * 0.7))); Value t93149 = add(ny_48909, Value(0.05)); f6104(m3_48911, t93148, t93149, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (((marta_48893 && less(t_48900, Value(3.0), 3)) && less(t_48900, Value(3.95), 0))) {
{
Value q2_48915 = f6545(((num(t_48900) - 3.0) / 0.19), one11_48892);
(void)({ Value t93152 = ({ Value t93150 = add(hx7_48886, Value(0.05)); add(t93150, element(q2_48915, 0.0)); }); f6104(m3_48911, t93152, ({ Value t93151 = add(hy2_48887, element(q2_48915, 1.0)); add(t93151, Value((0.012 * std::sin((num(t_48900) * 40.0))))); }), undefined); });
}
} else {
if ((marta_48893 && less(t_48900, Value(3.95), 3))) {
(void)({ Value t93157 = add(hx7_48886, Value(0.3)); f6104(m3_48911, t93157, Value(({ Value t93156 = ({ Value t93154 = add(hy2_48887, Value(0.06)); add(t93154, Value((0.09 * num(({ const Value t93153[] = {t_48900, Value(4.0), Value(4.33)}; call(G.S39_6249, undefined, t93153, uint32_t(3)); }))))); }); (num(t93156) - (0.15 * num(({ const Value t93155[] = {Value(((num(t_48900) - 4.35) / (CLICK_48897 - 4.35)))}; call(G.clamp51_6246, undefined, t93155, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93158[] = {t_48900, Value(from4_48894), Value(end2_48910)}; call(G.on9_6250, undefined, t93158, uint32_t(3)); }))) {
{
Value q2_48916 = f6545(({ double t93159 = (num(t_48900) - from4_48894); (t93159 / G.NUT2_6252); }), one11_48892);
(void)({ Value t93162 = ({ Value t93160 = add(hx7_48886, Value(0.22)); add(t93160, element(q2_48916, 0.0)); }); f6104(m3_48911, t93162, ({ Value t93161 = add(hy2_48887, Value(0.02)); add(t93161, element(q2_48916, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1116), {made(SHAPE(1117), {up6_48885, (off3_48901 ? listed({n3_48883}) : null)}), up6_48885, up6_48885, listed({m3_48911}), listed({Value(function(w6546, "", 1, {t_48900, hx7_48886, hy2_48887, G22_48882, Value(off3_48901), ox_48904, oy_48906, r4_48888, n3_48883, c2_48881, nx_48908, ny_48909, Value(wait_48891)}, 2))})});
}
// rebuild 193422
Value f6818() { Globals& G = *now_; 
if (truthy(get(G.tour_7077, NM(2528), SITE(61460)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6759, NM(504), SITE(61461)), get(G.S43_6759, NM(495), SITE(61462)));
(void)({ const Value t95294 = G.store4_5144; ({ const Value t95295[] = {TX(5051), get(G.S43_6759, NM(504), SITE(61463))}; invoke(t95294, NM(76), SITE(61464), t95295, uint32_t(2)); }); });
(void)({ Value t95298 = G.S43_6759; ({ const Value t95297 = ({ const Value t95296 = global(NM(218), SITE(61465)); invoke(t95296, NM(219), SITE(61466), nullptr, uint32_t(0)); }); set(t95298, NM(2534), t95297, SITE(61467)); t95297; }); });
(void)({ const Value t95299 = G.host4_6740; ({ const Value t95300[] = {TX(3517)}; invoke(t95299, NM(2527), SITE(61468), t95300, uint32_t(1)); }); });
return undefined;
}
// LEAST 22
Value w6931(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// s 81
Value w6948(const Call& c) { (void)c; Value self = c.self;    Value kind3_50374 = c[0]; Value v_50375 = c[1]; Value t97587 = c[2]; if (t97587.undef()) t97587 = Value(0.0); Value d_50376 = t97587; 
return glue({({ const Value t97588 = self; ({ const Value t97589[] = {kind3_50374, v_50375, d_50376}; invoke(t97588, NM(2664), SITE(64009), t97589, uint32_t(3)); }); }), (equal(kind3_50374, TX(5297)) ? TX(2) : TX(67)), ({ const Value t97590 = self; ({ const Value t97591[] = {kind3_50374}; invoke(t97590, NM(91), SITE(64010), t97591, uint32_t(1)); }); })});
}
// c2 545
Value f6991(Value v_50517, Value unit5_50509) { Globals& G = *now_; 
return ({ const Value t98057 = G.U_21; ({ const Value t98058[] = {unit5_50509, v_50517}; invoke(t98057, NM(267), SITE(64491), t98058, uint32_t(2)); }); });
}
// worn4 1015
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__50820 = c.fn->held_()[0]; const Value x_50824 = c.fn->held_()[1]; const Value grey2_50808 = c.fn->held_()[2]; const Value G22_50804 = c.fn->held_()[3];  Value l_50839 = c[0]; Value y_50840 = c[1]; 
Value X_50841 = l_50839;
for (Walk t98810(worn__50820); t98810.next();) { const Value t98811 = listOf(t98810.now()); Value n3_50842 = element(t98811, 0.0); Value q2_50843 = element(t98811, 1.0);
{
(void)({ const Value t98812 = self; ({ const Value t98813[] = {x_50824, n3_50842, X_50841, y_50840, q2_50843, grey2_50808, get(G22_50804, NM(2696), SITE(65195))}; invoke(t98812, NM(2235), SITE(65196), t98813, uint32_t(7)); }); });
(void)(X_50841 = ({ Value t98814 = X_50841; add(t98814, Value((truthy(get(G22_50804, NM(2696), SITE(65197))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// constructor 1367
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51081 = c[0]; 
(void)({ const Value t99292 = ({ const Value t99291[] = {el2_51081}; construct(G.Surface_53, t99291, uint32_t(1)); }); set(self, NM(103), t99292, SITE(65590)); t99292; });
return self;
}
// Y 1458
double f7144(Value r4_51160, Value h4_51147, double foot8_51149, Value red_51150) { 
return ({ double t99437 = (num(h4_51147) - foot8_51149); (t99437 - ({ double t99436 = (num(r4_51160) / (num(red_51150) * 1.08)); (t99436 * ((num(h4_51147) - foot8_51149) - 6.0)); })); });
}
// at19 1514
Value f7152(Value v_51217, Value km_51218, Value clamp64_51170, Value U2_51179) { 
return ({ const Value t99484[] = {Value(({ double t99486 = ({ Value t99485 = get(v_51217, NM(1991), SITE(65771)); (num(t99485) / (f7150(U2_51179) ? 1.609 : 1.0)); }); (t99486 / num(f7151(km_51218, U2_51179))); })), Value(0.0), Value(1.03)}; call(clamp64_51170, undefined, t99484, uint32_t(3)); });
}
// oil 4365
Value w7349(const Call& c) { (void)c;     Value p_52547 = c[0]; Value x_52548 = c[1]; Value y_52549 = c[2]; Value h4_52550 = c[3]; Value c2_52551 = c[4]; Value w_52552 = c[5]; 
double q2_52553 = (num(h4_52550) / 2.0);
(void)({ const Value t102847 = p_52547; ({ const Value t102848[] = {c2_52551, w_52552, Value((num(x_52548) - q2_52553)), Value((num(y_52549) - (q2_52553 * 0.3))), Value((num(x_52548) - (q2_52553 * 0.6))), Value((num(y_52549) - (q2_52553 * 0.1))), Value((num(x_52548) - (q2_52553 * 0.6))), add(y_52549, Value((q2_52553 * 0.55))), add(x_52548, Value((q2_52553 * 0.35))), add(y_52549, Value((q2_52553 * 0.55))), add(x_52548, Value(q2_52553)), Value((num(y_52549) - (q2_52553 * 0.35))), add(x_52548, Value((q2_52553 * 0.45))), Value((num(y_52549) - (q2_52553 * 0.1))), Value((num(x_52548) - (q2_52553 * 0.6))), Value((num(y_52549) - (q2_52553 * 0.1)))}; invoke(t102847, NM(49), SITE(67724), t102848, uint32_t(16)); }); });
(void)({ const Value t102849 = p_52547; ({ const Value t102850[] = {c2_52551, w_52552, Value((num(x_52548) - (q2_52553 * 0.1))), Value((num(y_52549) - (q2_52553 * 0.1))), Value((num(x_52548) - (q2_52553 * 0.1))), Value((num(y_52549) - (q2_52553 * 0.45)))}; invoke(t102849, NM(49), SITE(67725), t102850, uint32_t(6)); }); });
(void)({ const Value t102851 = p_52547; ({ const Value t102852[] = {c2_52551, w_52552, Value((num(x_52548) - (q2_52553 * 0.35))), Value((num(y_52549) - (q2_52553 * 0.45))), add(x_52548, Value((q2_52553 * 0.15))), Value((num(y_52549) - (q2_52553 * 0.45)))}; invoke(t102851, NM(49), SITE(67726), t102852, uint32_t(6)); }); });
(void)({ const Value t102853 = p_52547; ({ const Value t102854[] = {add(x_52548, Value(q2_52553)), add(y_52549, Value((q2_52553 * 0.15))), Value((q2_52553 * 0.14)), c2_52551}; invoke(t102853, NM(349), SITE(67727), t102854, uint32_t(4)); }); });
return undefined;
}
// live 5277
Value w7461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53169 = c[0]; Value S44_53170 = c[1]; Value D11_53171 = c[2]; Value v_53172 = c[3]; 
{ double i_53173 = 0.0;
for (; (i_53173 < 9.0); (i_53173 = (i_53173 + 1.0))) {
{
Value c2_53174 = ((i_53173 < 3.0) ? TX(6251) : ((i_53173 < 6.0) ? TX(6252) : TX(6253))); Value on14_53175 = ({ const bool t104117 = ({ Value t104116 = get(v_53172, NM(204), SITE(68569)); less(t104116, Value(((i_53173 + 0.5) / 9.0)), 1); }); t104117 ? Value(t104117) : get(v_53172, NM(224), SITE(68570)); });
(void)({ const Value t104118 = p_53169; ({ const Value t104119[] = {Value(((-72.0) + (i_53173 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53175) ? c2_53174 : TX(6254))}; invoke(t104118, NM(349), SITE(68571), t104119, uint32_t(4)); }); });
if (truthy(on14_53175)) {
(void)({ const Value t104120 = p_53169; ({ const Value t104121[] = {Value(((-73.4) + (i_53173 * 18.0))), Value((-83.6)), Value(2.0), TX(783)}; invoke(t104120, NM(349), SITE(68572), t104121, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104122 = TX(6255); set(get(p_53169, NM(7), SITE(68573)), NM(27), t104122, SITE(68574)); t104122; });
{ double i_53176 = 0.0;
for (; (i_53176 < 44.0); (i_53176 = (i_53176 + 1.0))) {
if (truthy(({ const Value t104124 = v_53172; ({ const Value t104125[] = {Value(({ double t104126 = ((i_53176 + 0.5) / 44.0); (t104126 * num(get(S44_53170, NM(130), SITE(68575)))); }))}; invoke(t104124, NM(66), SITE(68576), t104125, uint32_t(1)); }); }))) {
(void)({ const Value t104127 = get(p_53169, NM(7), SITE(68577)); ({ const Value t104128[] = {({ const Value t104129 = self; ({ const Value t104130[] = {Value((i_53176 / 44.0))}; invoke(t104129, NM(477), SITE(68578), t104130, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104127, NM(46), SITE(68579), t104128, uint32_t(4)); }); });
}
} }
if (({ Value t104131 = get(p_53169, NM(152), SITE(68580)); less(t104131, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104132 = p_53169; ({ const Value t104133[] = {get(v_53172, NM(38), SITE(68581)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104134 = v_53172; ({ const Value t104135[] = {TX(6255), TX(6256)}; invoke(t104134, NM(190), SITE(68582), t104135, uint32_t(2)); }); }), TX(5965), made(SHAPE(1299), {Value(44.0)})}; invoke(t104132, NM(2738), SITE(68583), t104133, uint32_t(7)); }); });
if (truthy(get(p_53169, NM(2334), SITE(68584)))) {
(void)({ const Value t104136 = p_53169; ({ const Value t104137[] = {get(v_53172, NM(2759), SITE(68585)), Value((truthy(get(p_53169, NM(1890), SITE(68586))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6255), TX(5965), made(SHAPE(1300), {Value(5.0), Value((truthy(get(p_53169, NM(1890), SITE(68587))) ? 130.0 : 84.0))})}; invoke(t104136, NM(2738), SITE(68588), t104137, uint32_t(7)); }); });
} else {
(void)({ const Value t104138 = p_53169; ({ const Value t104139[] = {get(v_53172, NM(1110), SITE(68589)), Value((-36.0)), Value(3.0), Value(36.0), TX(6255), TX(5965), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t104138, NM(2738), SITE(68590), t104139, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104140 = p_53169; ({ const Value t104141[] = {get(v_53172, NM(38), SITE(68591)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104142 = v_53172; ({ const Value t104143[] = {TX(6255), TX(6256)}; invoke(t104142, NM(190), SITE(68592), t104143, uint32_t(2)); }); }), TX(5965), made(SHAPE(1299), {Value(44.0)})}; invoke(t104140, NM(2738), SITE(68593), t104141, uint32_t(7)); }); });
(void)({ const Value t104144 = p_53169; ({ const Value t104145[] = {get(v_53172, NM(1110), SITE(68594)), Value((-54.0)), Value(6.0), Value(30.0), TX(6255), TX(5965), made(SHAPE(1300), {Value(3.0), Value(54.0)})}; invoke(t104144, NM(2738), SITE(68595), t104145, uint32_t(7)); }); });
(void)({ const Value t104146 = p_53169; ({ const Value t104147[] = {get(v_53172, NM(2759), SITE(68596)), Value(54.0), Value(7.0), Value(21.0), TX(6255), TX(5965), made(SHAPE(1300), {Value(5.0), Value(54.0)})}; invoke(t104146, NM(2738), SITE(68597), t104147, uint32_t(7)); }); });
return undefined;
}
// live 5592
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value p_53279 = c[0]; Value S44_53280 = c[1]; Value D11_53281 = c[2]; Value v_53282 = c[3]; 
for (Walk t104605(listed({listed({Value((-35.0)), TX(6126), Value(less(get(get(v_53282, NM(174), SITE(68873)), NM(2694), SITE(68874)), Value(0.7), 0))}), listed({Value(35.0), TX(6127), Value(equal(get(v_53282, NM(38), SITE(68875)), TX(18)))})})); t104605.next();) { const Value t104606 = listOf(t104605.now()); Value px3_53283 = element(t104606, 0.0); Value c2_53284 = element(t104606, 1.0); Value on14_53285 = element(t104606, 2.0);
(void)({ const Value t104607 = p_53279; ({ const Value t104608[] = {px3_53283, Value(74.0), Value(6.0), c2_53284, ({ const Value t104609 = get(v_53282, NM(220), SITE(68876)); !truthy(t104609) ? t104609 : on14_53285; }), TX(4415)}; invoke(t104607, NM(133), SITE(68877), t104608, uint32_t(6)); }); });
}
(void)({ const Value t104610 = p_53279; ({ const Value t104611[] = {get(v_53282, NM(38), SITE(68878)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t104612 = v_53282; ({ const Value t104613[] = {TX(6349), TX(6355)}; invoke(t104612, NM(190), SITE(68879), t104613, uint32_t(2)); }); }), ({ Obj* t104614 = object(3); copyInto(t104614, G.DECO_162); t104614->put(NM(4), Value(0.6)); t104614->put(NM(1960), Value(14.0)); Value{t104614}; })}; invoke(t104610, NM(2731), SITE(68880), t104611, uint32_t(6)); }); });
(void)({ const Value t104615 = p_53279; ({ const Value t104616[] = {get(v_53282, NM(1110), SITE(68881)), Value(10.5), Value(19.5), Value(12.0), TX(6349), ({ Obj* t104617 = object(4); copyInto(t104617, G.DECO_162); t104617->put(NM(4), Value(0.6)); t104617->put(NM(359), Value(0.34)); t104617->put(NM(1960), Value(29.0)); Value{t104617}; })}; invoke(t104615, NM(2731), SITE(68882), t104616, uint32_t(6)); }); });
(void)({ const Value t104618 = p_53279; ({ const Value t104619[] = {get(v_53282, NM(2739), SITE(68883)), Value(0.0), Value(35.0), Value(6.0), TX(6349), made(SHAPE(1301), {Value(1.0), Value(30.0)})}; invoke(t104618, NM(39), SITE(68884), t104619, uint32_t(6)); }); });
(void)({ const Value t104620 = p_53279; ({ const Value t104621[] = {Value(0.0), Value((-23.0)), ({ const Value t104622 = p_53279; ({ const Value t104623[] = {S44_53280, get(v_53282, NM(0), SITE(68885))}; invoke(t104622, NM(1502), SITE(68886), t104623, uint32_t(2)); }); }), TX(6153), Value(63.0), Value(6.4), TX(4331), Value(14.0)}; invoke(t104620, NM(1512), SITE(68887), t104621, uint32_t(8)); }); });
(void)({ const Value t104624 = p_53279; ({ const Value t104625[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t104626 = p_53279; ({ const Value t104627[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t104626, NM(312), SITE(68888), t104627, uint32_t(3)); }); })}; invoke(t104624, NM(349), SITE(68889), t104625, uint32_t(4)); }); });
return undefined;
}
// band 5631
Value w7481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53296 = c[0]; Value f0_53297 = c[1]; Value f1_53298 = c[2]; Value c2_53299 = c[3]; 
Value x_53300 = get(p_53296, NM(7), SITE(68918));
if (less(f1_53298, f0_53297, 2)) {
return undefined;
}
(void)({ const Value t104675 = x_53300; invoke(t104675, NM(119), SITE(68919), nullptr, uint32_t(0)); });
double n3_53301 = Jmax(2.0, std::ceil(((num(f1_53298) - num(f0_53297)) * 34.0)));
{ double i_53302 = 0.0;
for (; (i_53302 <= n3_53301); (i_53302 = (i_53302 + 1.0))) {
{
Value f3_53303 = ({ const Value t104677[] = {f0_53297, f1_53298, Value((i_53302 / n3_53301))}; call(G.mix_138, undefined, t104677, uint32_t(3)); });
(void)({ const Value t104678 = x_53300; ({ const Value t104679[] = {({ const Value t104680 = self; ({ const Value t104681[] = {f3_53303}; invoke(t104680, NM(477), SITE(68920), t104681, uint32_t(1)); }); }), ({ const Value t104682 = self; ({ const Value t104683[] = {f3_53303}; invoke(t104682, NM(13), SITE(68921), t104683, uint32_t(1)); }); })}; invoke(t104678, NM(276), SITE(68922), t104679, uint32_t(2)); }); });
}
} }
{ double i_53304 = n3_53301;
for (; (i_53304 >= 0.0); (i_53304 = (i_53304 - 1.0))) {
{
Value f3_53305 = ({ const Value t104685[] = {f0_53297, f1_53298, Value((i_53304 / n3_53301))}; call(G.mix_138, undefined, t104685, uint32_t(3)); });
(void)({ const Value t104686 = x_53300; ({ const Value t104687[] = {Value((num(({ const Value t104688 = self; ({ const Value t104689[] = {f3_53305}; invoke(t104688, NM(477), SITE(68923), t104689, uint32_t(1)); }); })) - 3.0)), ({ Value t104693 = add(({ const Value t104690 = self; ({ const Value t104691[] = {f3_53305}; invoke(t104690, NM(13), SITE(68924), t104691, uint32_t(1)); }); }), Value(11.0)); add(t104693, Value((9.0 * num(({ const Value t104692[] = {Value((num(f3_53305) * 3.0))}; call(G.clamp2_136, undefined, t104692, uint32_t(1)); }))))); })}; invoke(t104686, NM(276), SITE(68925), t104687, uint32_t(2)); }); });
}
} }
(void)({ const Value t104694 = x_53300; invoke(t104694, NM(277), SITE(68926), nullptr, uint32_t(0)); });
(void)({ const Value t104695 = c2_53299; set(x_53300, NM(27), t104695, SITE(68927)); t104695; });
(void)({ const Value t104696 = x_53300; invoke(t104696, NM(204), SITE(68928), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6477
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53695 = c[0]; Value r4_53696 = c[1]; 
Value f3_53697 = ({ const Value t105911[] = {Value((num(r4_53696) / num(get(S44_53695, NM(130), SITE(69707)))))}; call(G.clamp2_136, undefined, t105911, uint32_t(1)); }); const Value t105914 = listOf(({ const Value t105912 = self; ({ const Value t105913[] = {Value((-1.0)), f3_53697}; invoke(t105912, NM(876), SITE(69708), t105913, uint32_t(2)); }); })); Value x_53698 = element(t105914, 0.0); Value y_53699 = element(t105914, 1.0);
return listed({add(add(x_53698, Value((num(({ const Value t105915[] = {Value(20.0), Value(9.0), f3_53697}; call(G.mix_138, undefined, t105915, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53699, Value(1.0), Value(0.0)});
}
// alarms 7372
Value w7647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54152 = c[0]; Value t_54153 = c[1]; Value l_54154 = c[2]; Value y_54155 = c[3]; Value w_54156 = c[4]; 
if (!less(get(t_54153, NM(449), SITE(70873)), Value(0.0), 1)) {
return undefined;
}
Value race2_54157 = get(G.EYE_113, NM(680), SITE(70874)); Value seen4_54158 = ((equal(get(G.HUD_71, NM(551), SITE(70877)), Value(1.0)) && !truthy(race2_54157)) ? ({ const Value t107187 = ({ const Value t107186[] = {get(self, NM(1137), SITE(70875)), Value(0.0)}; call(G.suits_87, undefined, t107186, uint32_t(2)); }); ({ const Value t107188[] = {Value(function(w7648, "", 1, {}, 2))}; invoke(t107187, NM(16), SITE(70876), t107188, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107190 = ({ const Value t107189[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107189, uint32_t(2)); }); set(x_54152, NM(26), t107190, SITE(70878)); t107190; });
(void)({ const Value t107191 = TX(13); set(x_54152, NM(31), t107191, SITE(70879)); t107191; });
(void)({ const Value t107192 = TX(2629); set(x_54152, NM(1896), t107192, SITE(70880)); t107192; });
Value X_54159 = l_54154;
for (Walk t107193(listed({listed({TX(4145), Value(((!truthy(({ const Value t107195 = G.DRY_5; ({ const Value t107196[] = {get(get(self, NM(1137), SITE(70881)), NM(495), SITE(70882))}; invoke(t107195, NM(84), SITE(70883), t107196, uint32_t(1)); }); })) && (less(get(t_54153, NM(2694), SITE(70884)), Value(0.7), 0) || less(get(t_54153, NM(2532), SITE(70885)), Value(135.0), 1))) && !truthy(({ const Value t107197 = seen4_54158; ({ const Value t107198[] = {(less(get(t_54153, NM(2694), SITE(70886)), Value(0.7), 0) ? TX(5413) : TX(5411))}; invoke(t107197, NM(443), SITE(70887), t107198, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70888))}), listed({TX(5488), Value(((!truthy(({ const Value t107199 = G.AIR_4; ({ const Value t107200[] = {get(get(self, NM(1137), SITE(70889)), NM(495), SITE(70890))}; invoke(t107199, NM(84), SITE(70891), t107200, uint32_t(1)); }); })) && less(get(t_54153, NM(2693), SITE(70892)), Value(108.0), 1)) && !truthy(({ const Value t107201 = seen4_54158; ({ const Value t107202[] = {TX(5415)}; invoke(t107201, NM(443), SITE(70893), t107202, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70894))}), listed({TX(6662), Value(less(get(t_54153, NM(1512), SITE(70895)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(70896))}), listed({TX(6692), Value(!truthy(get(t_54153, NM(2531), SITE(70897)))), get(G.C_30, NM(24), SITE(70898))}), listed({TX(6664), Value(less(get(t_54153, NM(1844), SITE(70899)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70900))}), listed({TX(6693), Value(less(get(t_54153, NM(2532), SITE(70901)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70902))}), listed({TX(5487), ({ const Value t107203 = race2_54157; !truthy(t107203) ? t107203 : get(t_54153, NM(2695), SITE(70903)); }), get(G.C_30, NM(32), SITE(70904))})})); t107193.next();) { const Value t107194 = listOf(t107193.now()); Value s2_54161 = element(t107194, 0.0); Value on14_54162 = element(t107194, 1.0); Value c2_54163 = element(t107194, 2.0);
{
if (!truthy(on14_54162)) {
continue;
}
Value W9_54164 = get(({ const Value t107204 = x_54152; ({ const Value t107205[] = {s2_54161}; invoke(t107204, NM(28), SITE(70905), t107205, uint32_t(1)); }); }), NM(29), SITE(70906));
if (({ Value t107206 = add(X_54159, W9_54164); less(t107206, add(l_54154, w_54156), 1); })) {
continue;
}
(void)({ const Value t107207 = (equal(c2_54163, get(G.C_30, NM(24), SITE(70907))) ? G.BLUSH_56 : c2_54163); set(x_54152, NM(27), t107207, SITE(70908)); t107207; });
(void)({ const Value t107208[] = {x_54152, s2_54161, X_54159, y_54155, Value(2.0)}; call(G.ink_55, undefined, t107208, uint32_t(5)); });
(void)(X_54159 = ({ Value t107209 = X_54159; add(t107209, add(W9_54164, Value(7.0))); }));
}
}
return undefined;
}
// function 7997
Value w7712(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54436 = c.fn->held_()[0];  Value c2_54437 = c[0]; 
return ({ Obj* t107666 = object(5); copyInto(t107666, ({ Value t107667 = G.KIND_205; element(t107667, get(c2_54437, NM(152), SITE(71291))); })); copyInto(t107666, look7_54436); copyInto(t107666, c2_54437); t107666->put(NM(560), Value((-num(get(c2_54437, NM(8), SITE(71292)))))); t107666->put(NM(442), ({ const Value t107668 = get(c2_54437, NM(442), SITE(71293)); truthy(t107668) ? t107668 : listed({Value(0.0), Value(0.0)}); })); Value{t107666}; });
}
// w 8302
double f7770(Value q2_54664, Value r4_54637, Value kc_54640) { 
return ({ double t108254 = (num(r4_54637) * num(q2_54664)); Jmax(t108254, (0.75 / num(kc_54640))); });
}
// push 8695
Value w7816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54875 = c[0]; 
(void)({ const Value t108794 = get(self, NM(855), SITE(72403)); ({ const Value t108795[] = {({ Obj* t108796 = object(3); t108796->put(NM(495), Value(({ const Value t108797 = self; const Value t108799 = get(t108797, NM(126), SITE(72404)); const double t108800 = (num(t108799) + 1.0); set(t108797, NM(126), Value(t108800), SITE(72405)); t108800; }))); t108796->put(NM(174), ({ const Value t108801 = global(NM(768), SITE(72406)); invoke(t108801, NM(219), SITE(72407), nullptr, uint32_t(0)); })); copyInto(t108796, o_54875); Value{t108796}; })}; invoke(t108794, NM(2), SITE(72408), t108795, uint32_t(1)); }); });
if (({ Value t108802 = lengthOf(get(self, NM(855), SITE(72409)), SITE(72410)); less(t108802, Value(G.MOST_241), 1); })) {
(void)({ const Value t108803 = get(self, NM(855), SITE(72411)); ({ const Value t108804[] = {Value(0.0), Value(({ Value t108805 = lengthOf(get(self, NM(855), SITE(72412)), SITE(72413)); (num(t108805) - G.MOST_241); }))}; invoke(t108803, NM(526), SITE(72414), t108804, uint32_t(2)); }); });
}
return undefined;
}
// draw 10459
Value w7953(const Call& c) { (void)c;     Value x_55628 = c[0]; Value w_55629 = c[1]; Value h4_55630 = c[2]; 
Value g_55631 = ({ const Value t110377 = x_55628; ({ const Value t110378[] = {Value(0.0), Value(0.0), w_55629, Value((num(h4_55630) * 0.8))}; invoke(t110377, NM(301), SITE(73648), t110378, uint32_t(4)); }); });
(void)({ const Value t110379 = listed({listed({TX(6845), Value(0.0)}), listed({TX(6846), Value(0.28)}), listed({TX(6847), Value(0.5)}), listed({TX(6848), Value(0.68)}), listed({TX(6849), Value(0.86)}), listed({TX(6850), Value(1.0)})}); ({ const Value t110380[] = {Value(function(w7954, "", 1, {g_55631}, 2))}; invoke(t110379, NM(21), SITE(73649), t110380, uint32_t(1)); }); });
(void)({ const Value t110381 = g_55631; set(x_55628, NM(27), t110381, SITE(73650)); t110381; });
(void)({ const Value t110382 = x_55628; ({ const Value t110383[] = {Value(0.0), Value(0.0), w_55629, h4_55630}; invoke(t110382, NM(46), SITE(73651), t110383, uint32_t(4)); }); });
return undefined;
}
// function 11864
Value w8112(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56205 = c.fn->held_()[0]; const Value P15_56203 = c.fn->held_()[1];   
for (Walk t111585((equal(Value(kindOf(k_56205)), TX(523)) ? ({ const Value t111587 = element(G.LIV_477, k_56205); truthy(t111587) ? t111587 : Value(array()); }) : k_56205)); t111585.next();) { const Value t111586 = listOf(t111585.now()); Value a2_56206 = element(t111586, 0.0); Value b_56207 = element(t111586, 1.0); Value col_56208 = element(t111586, 2.0);
(void)({ const Value t111588 = P15_56203; ({ const Value t111589[] = {({ const Value t111590[] = {Value((-110.0)), a2_56206, Value(110.0), b_56207}; call(G.bx3_445, undefined, t111590, uint32_t(4)); }), col_56208}; invoke(t111588, NM(116), SITE(74038), t111589, uint32_t(2)); }); });
}
return undefined;
}
// nose 12487
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56341 = c[0]; 
(void)({ const Value t112234 = P15_56341; ({ const Value t112235[] = {({ const Value t112236[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112236, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112234, NM(116), SITE(74228), t112235, uint32_t(3)); }); });
(void)({ Value t112237 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56341, t112237, made(SHAPE(1415), {Value(0.0)})); });
(void)({ const Value t112238 = P15_56341; ({ const Value t112239[] = {TX(7008), Value(2.6), TX(70), Value(1.0)}; invoke(t112238, NM(117), SITE(74229), t112239, uint32_t(4)); }); });
(void)({ const Value t112240[] = {P15_56341, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112240, uint32_t(3)); });
(void)({ const Value t112241 = P15_56341; ({ const Value t112242[] = {TX(7009), Value(0.7), TX(123), Value(0.7)}; invoke(t112241, NM(117), SITE(74230), t112242, uint32_t(4)); }); });
Value d_56342 = ({ const Value t112243[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112243, uint32_t(7)); });
(void)({ const Value t112244[] = {P15_56341, d_56342, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112244, uint32_t(4)); });
(void)({ const Value t112245[] = {P15_56341, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112245, uint32_t(9)); });
(void)({ const Value t112246 = P15_56341; ({ const Value t112247[] = {d_56342, Value(1.6), TX(116), Value(0.8)}; invoke(t112246, NM(117), SITE(74231), t112247, uint32_t(4)); }); });
for (Walk t112248(listed({Value(82.0), Value(102.0)})); t112248.next();) { Value x_56343 = t112248.now();
{
(void)({ const Value t112249 = P15_56341; ({ const Value t112250[] = {TX(117), ({ const Value t112251[] = {Value((num(x_56343) - 8.0)), Value(98.0), add(x_56343, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112251, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112249, NM(133), SITE(74232), t112250, uint32_t(3)); }); });
(void)({ const Value t112252 = P15_56341; ({ const Value t112253[] = {({ const Value t112254[] = {Value((num(x_56343) - 8.0)), Value(98.0), add(x_56343, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112254, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112252, NM(128), SITE(74233), t112253, uint32_t(4)); }); });
}
}
(void)({ const Value t112255 = P15_56341; ({ const Value t112256[] = {TX(143), ({ const Value t112257[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112257, uint32_t(5)); })}; invoke(t112255, NM(133), SITE(74234), t112256, uint32_t(2)); }); });
(void)({ const Value t112258 = P15_56341; ({ const Value t112259[] = {({ const Value t112260[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112260, uint32_t(5)); }), TX(119)}; invoke(t112258, NM(129), SITE(74235), t112259, uint32_t(2)); }); });
(void)({ const Value t112261[] = {P15_56341, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7226, undefined, t112261, uint32_t(7)); });
(void)({ const Value t112262 = P15_56341; ({ const Value t112263[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112262, NM(136), SITE(74236), t112263, uint32_t(4)); }); });
for (Walk t112264(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112264.next();) { Value x_56344 = t112264.now();
(void)({ const Value t112265 = P15_56341; ({ const Value t112266[] = {({ const Value t112267[] = {Value((num(x_56344) - 3.0)), Value(352.0), add(x_56344, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112267, uint32_t(5)); }), TX(149)}; invoke(t112265, NM(116), SITE(74237), t112266, uint32_t(2)); }); });
}
(void)({ const Value t112268 = P15_56341; ({ const Value t112269[] = {({ const Value t112270[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112270, uint32_t(5)); }), TX(149)}; invoke(t112268, NM(129), SITE(74238), t112269, uint32_t(2)); }); });
return undefined;
}
// nose 12698
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56368 = c[0]; 
Value v_56369 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56368, v_56369, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112536[] = {P15_56368, ({ Arr* t112537 = array(1); spread(t112537, v_56369); const Value t112537r = call(G.pan_447, undefined, t112537->a, uint32_t(t112537->n)); keep(t112537); t112537r; }), Value(function(w8173, "", 0, {P15_56368}, 2))}; call(G.inside3_452, undefined, t112536, uint32_t(3)); });
(void)({ const Value t112538[] = {P15_56368, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112538, uint32_t(3)); });
(void)({ Value t112540 = ({ const Value t112539[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112539, uint32_t(4)); }); f97(P15_56368, t112540, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112541 = P15_56368; ({ const Value t112542[] = {({ const Value t112543[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112543, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112541, NM(128), SITE(74314), t112542, uint32_t(4)); }); });
(void)({ const Value t112544 = P15_56368; ({ const Value t112545[] = {TX(143), ({ const Value t112546[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112546, uint32_t(4)); })}; invoke(t112544, NM(133), SITE(74315), t112545, uint32_t(2)); }); });
(void)({ const Value t112547[] = {P15_56368, ({ const Value t112548[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112548, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112547, uint32_t(4)); });
(void)({ const Value t112549[] = {P15_56368, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112549, uint32_t(6)); });
(void)({ const Value t112550[] = {P15_56368, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7226, undefined, t112550, uint32_t(7)); });
(void)({ const Value t112551[] = {P15_56368, Value(57.0), TX(121)}; call(G.plate_7227, undefined, t112551, uint32_t(3)); });
(void)({ const Value t112552 = P15_56368; ({ const Value t112553[] = {({ const Value t112554[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112554, uint32_t(4)); }), TX(70)}; invoke(t112552, NM(129), SITE(74316), t112553, uint32_t(2)); }); });
(void)f107(P15_56368, 88.0, 57.0, 4.6);
(void)({ const Value t112555 = P15_56368; ({ const Value t112556[] = {({ const Value t112557[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112557, uint32_t(5)); }), TX(149)}; invoke(t112555, NM(129), SITE(74317), t112556, uint32_t(2)); }); });
return undefined;
}
// back 13060
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56428 = c[0]; 
Value g_56429 = ({ const Value t112948[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112948, uint32_t(7)); });
(void)({ const Value t112949[] = {P15_56428, g_56429, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t112949, uint32_t(5)); });
(void)({ const Value t112950 = P15_56428; ({ const Value t112951[] = {TX(7050), Value(2.0), TX(70), Value(0.9)}; invoke(t112950, NM(117), SITE(74434), t112951, uint32_t(4)); }); });
(void)({ const Value t112952 = P15_56428; ({ const Value t112953[] = {({ const Value t112954[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t112954, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t112952, NM(117), SITE(74435), t112953, uint32_t(4)); }); });
(void)({ const Value t112955[] = {P15_56428, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t112955, uint32_t(6)); });
(void)({ const Value t112956[] = {P15_56428, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t112956, uint32_t(6)); });
(void)({ const Value t112957 = P15_56428; ({ const Value t112958[] = {TX(7051), Value(0.5), TX(123), Value(0.5)}; invoke(t112957, NM(117), SITE(74436), t112958, uint32_t(4)); }); });
(void)({ const Value t112959[] = {P15_56428, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7024), Value(true), Value(1.4), TX(119)}; call(G.lam_7223, undefined, t112959, uint32_t(6)); });
(void)({ const Value t112960[] = {P15_56428, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7226, undefined, t112960, uint32_t(7)); });
(void)({ const Value t112961[] = {P15_56428, Value(122.0), TX(121)}; call(G.plate_7227, undefined, t112961, uint32_t(3)); });
(void)({ const Value t112962 = P15_56428; ({ const Value t112963[] = {({ const Value t112964[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t112964, uint32_t(5)); }), TX(59)}; invoke(t112962, NM(129), SITE(74437), t112963, uint32_t(2)); }); });
(void)({ const Value t112965[] = {P15_56428, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t112965, uint32_t(6)); });
(void)({ const Value t112966[] = {P15_56428, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t112966, uint32_t(4)); });
return undefined;
}
// moonface 15690
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56914 = c[0]; Value w_56915 = c[1]; Value v_56916 = c[2]; Value y_56917 = c[3]; Value foot8_56918 = c[4]; 
(void)f115(P15_56914, v_56916, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t115781 = P15_56914; ({ const Value t115782[] = {({ const Value t115783[] = {Value((num(element(v_56916, 1.0)) * 0.2)), Value((num(element(v_56916, 2.0)) - 14.0)), Value(((num(element(v_56916, 1.0)) * 0.2) + 22.0)), Value((num(element(v_56916, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t115783, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115781, NM(129), SITE(75375), t115782, uint32_t(3)); }); });
Value d_56919 = ({ const Value t115784[] = {y_56917, Value((num(w_56915) - 14.0)), add(y_56917, Value(15.0)), Value((num(w_56915) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t115784, uint32_t(5)); });
(void)({ const Value t115785 = P15_56914; ({ const Value t115786[] = {d_56919, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115785, NM(116), SITE(75376), t115786, uint32_t(2)); }); });
(void)({ const Value t115787 = P15_56914; ({ const Value t115788[] = {d_56919, Value(0.6), TX(70), Value(0.8)}; invoke(t115787, NM(117), SITE(75377), t115788, uint32_t(4)); }); });
(void)({ const Value t115789[] = {P15_56914, TX(117), ({ const Value t115790[] = {Value((num(w_56915) - 52.0)), add(y_56917, Value(3.4)), Value((num(w_56915) - 18.0)), add(y_56917, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t115790, uint32_t(5)); })}; call(G.strip_564, undefined, t115789, uint32_t(3)); });
(void)({ const Value t115791[] = {P15_56914, TX(143), ({ const Value t115792[] = {Value((num(w_56915) - 66.0)), add(y_56917, Value(3.4)), Value((num(w_56915) - 57.0)), add(y_56917, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t115792, uint32_t(5)); })}; call(G.strip_564, undefined, t115791, uint32_t(3)); });
(void)({ const Value t115793[] = {P15_56914, foot8_56918, add(foot8_56918, Value(24.0)), TX(129), Value((num(w_56915) - 2.0)), Value((num(w_56915) - 8.0))}; call(G.bump_7226, undefined, t115793, uint32_t(6)); });
return undefined;
}
// function 15928
Value w8415(const Call& c) { (void)c;   const Value P15_56973 = c.fn->held_()[0];   
return f132(P15_56973, 48.0, 60.0, 82.0);
}
// dash 18063
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57489 = c[0]; 
Value TW_57490 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120086 = P15_57489; ({ const Value t120087[] = {({ const Value t120088[] = {TX(8020)}; call(G.s_576, undefined, t120088, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120086, NM(116), SITE(76845), t120087, uint32_t(2)); }); });
(void)({ const Value t120089 = P15_57489; ({ const Value t120090[] = {({ const Value t120091[] = {TX(8020)}; call(G.s_576, undefined, t120091, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120089, NM(127), SITE(76846), t120090, uint32_t(4)); }); });
(void)({ const Value t120092 = P15_57489; ({ const Value t120093[] = {({ const Value t120094[] = {TX(8021)}; call(G.s_576, undefined, t120094, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120092, NM(116), SITE(76847), t120093, uint32_t(2)); }); });
(void)({ const Value t120095 = P15_57489; ({ const Value t120096[] = {({ const Value t120097[] = {TX(8021)}; call(G.s_576, undefined, t120097, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120095, NM(127), SITE(76848), t120096, uint32_t(4)); }); });
for (Walk t120098(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120098.next();) { Value x_57497 = t120098.now();
(void)({ const Value t120099 = P15_57489; ({ const Value t120100[] = {glue({TX(89), x_57497, TX(8022), add(x_57497, Value(12.0)), TX(8023)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120099, NM(117), SITE(76849), t120100, uint32_t(4)); }); });
}
Value K2_57492 = ({ const Value t120101[] = {TX(8024)}; call(G.s_576, undefined, t120101, uint32_t(1)); });
(void)({ const Value t120102 = P15_57489; ({ const Value t120103[] = {K2_57492, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120102, NM(116), SITE(76850), t120103, uint32_t(2)); }); });
(void)({ const Value t120104 = P15_57489; ({ const Value t120105[] = {K2_57492, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120104, NM(127), SITE(76851), t120105, uint32_t(4)); }); });
(void)({ const Value t120106 = P15_57489; ({ const Value t120107[] = {K2_57492, Value(0.4), TX(70), Value(0.8)}; invoke(t120106, NM(117), SITE(76852), t120107, uint32_t(4)); }); });
(void)({ const Value t120108 = P15_57489; ({ const Value t120109[] = {TX(8025), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120108, NM(117), SITE(76853), t120109, uint32_t(4)); }); });
(void)({ const Value t120110 = P15_57489; ({ const Value t120111[] = {({ const Value t120112[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120112, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120110, NM(116), SITE(76854), t120111, uint32_t(3)); }); });
(void)({ const Value t120113 = P15_57489; ({ const Value t120114[] = {({ const Value t120115[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120115, uint32_t(3)); }), TX(70)}; invoke(t120113, NM(116), SITE(76855), t120114, uint32_t(2)); }); });
(void)({ const Value t120116 = P15_57489; ({ const Value t120117[] = {({ const Value t120118[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120118, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120116, NM(116), SITE(76856), t120117, uint32_t(2)); }); });
(void)({ const Value t120119 = P15_57489; ({ const Value t120120[] = {({ const Value t120121[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120121, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120119, NM(116), SITE(76857), t120120, uint32_t(3)); }); });
for (Walk t120122(listed({Value((-27.6)), Value((-30.4))})); t120122.next();) { Value y_57498 = t120122.now();
{
(void)({ const Value t120123 = P15_57489; ({ const Value t120124[] = {({ const Value t120125[] = {Value(28.6), y_57498, Value(1.0)}; call(G.ring_579, undefined, t120125, uint32_t(3)); }), TX(152)}; invoke(t120123, NM(116), SITE(76858), t120124, uint32_t(2)); }); });
(void)({ const Value t120126 = P15_57489; ({ const Value t120127[] = {glue({TX(8026), y_57498, TX(8027), add(y_57498, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120126, NM(117), SITE(76859), t120127, uint32_t(4)); }); });
}
}
(void)({ const Value t120128 = P15_57489; ({ const Value t120129[] = {({ const Value t120130[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120130, uint32_t(5)); }), TX(70)}; invoke(t120128, NM(116), SITE(76860), t120129, uint32_t(2)); }); });
{ double y_57499 = (-38.2);
for (; (y_57499 < (-34.0)); (void)(y_57499 = (y_57499 + 1.2))) {
(void)({ const Value t120132 = P15_57489; ({ const Value t120133[] = {glue({TX(8028), Value(y_57499), TX(8029), Value(y_57499)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120132, NM(117), SITE(76861), t120133, uint32_t(4)); }); });
} }
Value Q6_57493 = ({ const Value t120134[] = {TX(8030)}; call(G.s_576, undefined, t120134, uint32_t(1)); });
(void)({ const Value t120135 = P15_57489; ({ const Value t120136[] = {Q6_57493, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120135, NM(116), SITE(76862), t120136, uint32_t(2)); }); });
(void)({ const Value t120137 = P15_57489; ({ const Value t120138[] = {Q6_57493, Value(0.35), TX(70), Value(0.8)}; invoke(t120137, NM(117), SITE(76863), t120138, uint32_t(4)); }); });
for (Walk t120139(listed({Value((-20.8)), Value((-24.4))})); t120139.next();) { Value y_57500 = t120139.now();
{ double x_57501 = 41.0;
for (; (x_57501 < 57.0); (void)(x_57501 = (x_57501 + 3.0))) {
{
(void)({ const Value t120141 = P15_57489; ({ const Value t120142[] = {({ const Value t120143[] = {Value(x_57501), y_57500, Value(1.0)}; call(G.ring_579, undefined, t120143, uint32_t(3)); }), TX(70)}; invoke(t120141, NM(116), SITE(76864), t120142, uint32_t(2)); }); });
(void)({ const Value t120144 = P15_57489; ({ const Value t120145[] = {({ const Value t120146[] = {Value(x_57501), y_57500, Value(0.5)}; call(G.ring_579, undefined, t120146, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120144, NM(116), SITE(76865), t120145, uint32_t(2)); }); });
}
} }
}
for (Walk t120147(listed({Value((-29.4)), Value((-34.2))})); t120147.next();) { Value y_57502 = t120147.now();
{ double x_57503 = 41.6;
for (; (x_57503 < 56.0); (void)(x_57503 = (x_57503 + 4.4))) {
{
(void)({ const Value t120149 = P15_57489; ({ const Value t120150[] = {({ const Value t120151[] = {Value(x_57503), y_57502, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120151, uint32_t(5)); }), TX(70)}; invoke(t120149, NM(116), SITE(76866), t120150, uint32_t(2)); }); });
(void)({ const Value t120152 = P15_57489; ({ const Value t120153[] = {({ const Value t120154[] = {Value(x_57503), y_57502, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120154, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120152, NM(117), SITE(76867), t120153, uint32_t(4)); }); });
}
} }
}
{ double x_57504 = 41.0;
for (; (x_57504 < 57.0); (void)(x_57504 = (x_57504 + 3.0))) {
{
(void)({ const Value t120156 = P15_57489; ({ const Value t120157[] = {({ const Value t120158[] = {Value(x_57504), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120158, uint32_t(3)); }), TX(70)}; invoke(t120156, NM(116), SITE(76868), t120157, uint32_t(2)); }); });
(void)({ const Value t120159 = P15_57489; ({ const Value t120160[] = {({ const Value t120161[] = {Value(x_57504), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120161, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120159, NM(116), SITE(76869), t120160, uint32_t(2)); }); });
}
} }
for (Walk t120162(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120162.next();) { const Value t120163 = listOf(t120162.now()); Value x_57505 = element(t120163, 0.0); Value c2_57506 = element(t120163, 1.0);
{
(void)({ const Value t120164 = P15_57489; ({ const Value t120165[] = {({ const Value t120166[] = {x_57505, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120166, uint32_t(5)); }), TX(70)}; invoke(t120164, NM(116), SITE(76870), t120165, uint32_t(2)); }); });
(void)({ const Value t120167 = P15_57489; ({ const Value t120168[] = {({ const Value t120169[] = {x_57505, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120169, uint32_t(5)); }), c2_57506}; invoke(t120167, NM(116), SITE(76871), t120168, uint32_t(2)); }); });
}
}
Value Z7_57494 = ({ const Value t120170[] = {TX(8031)}; call(G.s_576, undefined, t120170, uint32_t(1)); });
(void)({ const Value t120171 = P15_57489; ({ const Value t120172[] = {Z7_57494, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120171, NM(116), SITE(76872), t120172, uint32_t(2)); }); });
(void)({ const Value t120173 = P15_57489; ({ const Value t120174[] = {Z7_57494, Value(0.35), TX(70), Value(0.8)}; invoke(t120173, NM(117), SITE(76873), t120174, uint32_t(4)); }); });
(void)({ const Value t120175 = P15_57489; ({ const Value t120176[] = {({ const Value t120177[] = {TX(8032)}; call(G.s_576, undefined, t120177, uint32_t(1)); }), TX(70)}; invoke(t120175, NM(116), SITE(76874), t120176, uint32_t(2)); }); });
{ double y_57507 = (-36.0);
for (; (y_57507 < (-31.6)); (void)(y_57507 = (y_57507 + 1.1))) {
(void)({ const Value t120179 = P15_57489; ({ const Value t120180[] = {glue({TX(8033), Value(y_57507), TX(8034), Value(y_57507)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120179, NM(117), SITE(76875), t120180, uint32_t(4)); }); });
} }
(void)f8512(TX(8035), 3.2, P15_57489);
(void)({ const Value t120181 = P15_57489; ({ const Value t120182[] = {({ const Value t120183[] = {TX(8036)}; call(G.s_576, undefined, t120183, uint32_t(1)); }), TW_57490}; invoke(t120181, NM(116), SITE(76876), t120182, uint32_t(2)); }); });
(void)({ const Value t120184 = P15_57489; ({ const Value t120185[] = {({ const Value t120186[] = {TX(8036)}; call(G.s_576, undefined, t120186, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120184, NM(127), SITE(76877), t120185, uint32_t(4)); }); });
(void)({ const Value t120187 = P15_57489; ({ const Value t120188[] = {({ const Value t120189[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120189, uint32_t(3)); }), TX(70)}; invoke(t120187, NM(116), SITE(76878), t120188, uint32_t(2)); }); });
(void)({ const Value t120190 = P15_57489; ({ const Value t120191[] = {({ const Value t120192[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120192, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120190, NM(117), SITE(76879), t120191, uint32_t(4)); }); });
(void)({ const Value t120193 = P15_57489; ({ const Value t120194[] = {({ const Value t120195[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120195, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120193, NM(116), SITE(76880), t120194, uint32_t(3)); }); });
(void)({ const Value t120196 = P15_57489; ({ const Value t120197[] = {({ const Value t120198[] = {TX(7426)}; call(G.s_576, undefined, t120198, uint32_t(1)); }), TX(70)}; invoke(t120196, NM(116), SITE(76881), t120197, uint32_t(2)); }); });
(void)({ const Value t120199 = P15_57489; ({ const Value t120200[] = {({ const Value t120201[] = {TX(8037)}; call(G.s_576, undefined, t120201, uint32_t(1)); }), TX(70)}; invoke(t120199, NM(116), SITE(76882), t120200, uint32_t(2)); }); });
(void)({ const Value t120202 = P15_57489; ({ const Value t120203[] = {({ const Value t120204[] = {TX(8038)}; call(G.s_576, undefined, t120204, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120202, NM(116), SITE(76883), t120203, uint32_t(2)); }); });
return undefined;
}
// st2 19996
Value w8582(const Call& c) { (void)c;     Value x_57779 = c[0]; Value y_57780 = c[1]; Value r4_57781 = c[2]; 
return listed({x_57779, y_57780, Value(0.0), r4_57781, r4_57781});
}
// ventsOf 20090
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value i_57848 = c[0]; Value d_57849 = c[1]; 
Value l_57850 = Value(array()); Value out10_57851 = Value(object());
for (Walk t121281(({ const Value t121282 = element(G.VENTS_668, i_57848); truthy(t121282) ? t121282 : Value(array()); })); t121281.next();) { Value row9_57852 = t121281.now();
{
if (truthy(({ const Value t121283 = row9_57852; ({ const Value t121284[] = {TX(8157)}; invoke(t121283, NM(201), SITE(77376), t121284, uint32_t(1)); }); }))) {
{
const Value t121289 = listOf(({ const Value t121287 = ({ const Value t121285 = row9_57852; ({ const Value t121286[] = {Value(5.0)}; invoke(t121285, NM(74), SITE(77377), t121286, uint32_t(1)); }); }); ({ const Value t121288[] = {TX(115)}; invoke(t121287, NM(20), SITE(77378), t121288, uint32_t(1)); }); })); Value k_57856 = element(t121289, 0.0); Value r4_57857 = element(t121289, 1.0); const Value t121294 = listOf(({ const Value t121292 = ({ const Value t121290 = r4_57857; ({ const Value t121291[] = {TX(114)}; invoke(t121290, NM(20), SITE(77379), t121291, uint32_t(1)); }); }); ({ const Value t121293[] = {global(NM(305), SITE(77380))}; invoke(t121292, NM(16), SITE(77381), t121293, uint32_t(1)); }); })); Value a2_57858 = element(t121294, 0.0); Value t121295 = element(t121294, 1.0); if (t121295.undef()) t121295 = a2_57858; Value b_57859 = t121295;
{ Value n3_57860 = a2_57858;
for (; less(n3_57860, b_57859, 2); (n3_57860 = Value((num(n3_57860) + 1.0)))) {
(void)({ const Value t121300 = ({ const Value t121298 = out10_57851; const Value t121299 = k_57856; Value t121297 = element(t121298, t121299); if (!truthy(t121297)) { t121297 = construct(global(NM(306), SITE(77382)), nullptr, uint32_t(0)); put(t121298, t121299, t121297); } t121297; }); ({ const Value t121301[] = {n3_57860}; invoke(t121300, NM(307), SITE(77383), t121301, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57853 = ({ const Value t121302 = row9_57852; ({ const Value t121303[] = {regex(TX(8158), "")}; invoke(t121302, NM(309), SITE(77384), t121303, uint32_t(1)); }); });
if (!truthy(m3_57853)) {
throw Thrown{({ const Value t121304[] = {add(add(add(TX(8159), i_57848), TX(2952)), row9_57852)}; call(global(NM(1611), SITE(77385)), undefined, t121304, uint32_t(1)); })};
}
Value v_57854 = ({ const Value t121308 = ({ const Value t121306 = ({ const Value t121305 = element(m3_57853, 2.0); invoke(t121305, NM(328), SITE(77386), nullptr, uint32_t(0)); }); ({ const Value t121307[] = {TX(67)}; invoke(t121306, NM(20), SITE(77387), t121307, uint32_t(1)); }); }); ({ const Value t121309[] = {global(NM(305), SITE(77388))}; invoke(t121308, NM(16), SITE(77389), t121309, uint32_t(1)); }); }); Value q2_57855 = ((equal(element(m3_57853, 1.0), TX(213)) || equal(element(m3_57853, 1.0), TX(212))) ? made(SHAPE(1449), {element(v_57854, 0.0), element(v_57854, 1.0), ({ const Value t121310 = element(v_57854, 2.0); truthy(t121310) ? t121310 : Value(0.0); }), ({ const Value t121311 = element(v_57854, 3.0); truthy(t121311) ? t121311 : Value(1.0); })}) : (equal(element(m3_57853, 1.0), TX(214)) ? made(SHAPE(1396), {element(v_57854, 0.0), element(v_57854, 1.0)}) : made(SHAPE(927), {element(v_57854, 0.0)})));
if (!truthy(({ const Value t121312 = regex(TX(8160), ""); ({ const Value t121313[] = {element(m3_57853, 3.0)}; invoke(t121312, NM(72), SITE(77390), t121313, uint32_t(1)); }); }))) {
{
(void)({ const Value t121314 = l_57850; ({ const Value t121315[] = {({ Obj* t121316 = object(3); t121316->put(NM(83), element(m3_57853, 1.0)); copyInto(t121316, q2_57855); t121316->put(NM(314), element(m3_57853, 3.0)); Value{t121316}; })}; invoke(t121314, NM(2), SITE(77391), t121315, uint32_t(1)); }); });
continue;
}
}
for (Walk t121317(({ const Value t121318 = element(m3_57853, 3.0); ({ const Value t121319[] = {TX(67)}; invoke(t121318, NM(20), SITE(77392), t121319, uint32_t(1)); }); })); t121317.next();) { Value ref_57861 = t121317.now();
{
const Value t121322 = listOf(({ const Value t121320 = ref_57861; ({ const Value t121321[] = {TX(115)}; invoke(t121320, NM(20), SITE(77393), t121321, uint32_t(1)); }); })); Value k_57862 = element(t121322, 0.0); Value r4_57863 = element(t121322, 1.0); const Value t121327 = listOf(({ const Value t121325 = ({ const Value t121323 = r4_57863; ({ const Value t121324[] = {TX(114)}; invoke(t121323, NM(20), SITE(77394), t121324, uint32_t(1)); }); }); ({ const Value t121326[] = {global(NM(305), SITE(77395))}; invoke(t121325, NM(16), SITE(77396), t121326, uint32_t(1)); }); })); Value a2_57864 = element(t121327, 0.0); Value t121328 = element(t121327, 1.0); if (t121328.undef()) t121328 = a2_57864; Value b_57865 = t121328; Value S44_57866 = ({ const Value t121329[] = {element(d_57849, k_57862)}; call(G.split_669, undefined, t121329, uint32_t(1)); });
{ Value n3_57867 = a2_57864;
for (; less(n3_57867, b_57865, 2); (n3_57867 = Value((num(n3_57867) + 1.0)))) {
{
if (!truthy(element(S44_57866, n3_57867))) {
throw Thrown{({ const Value t121331[] = {add(add(add(TX(8159), i_57848), TX(2952)), ref_57861)}; call(global(NM(1611), SITE(77397)), undefined, t121331, uint32_t(1)); })};
}
(void)({ const Value t121335 = ({ const Value t121333 = out10_57851; const Value t121334 = k_57862; Value t121332 = element(t121333, t121334); if (!truthy(t121332)) { t121332 = construct(global(NM(306), SITE(77398)), nullptr, uint32_t(0)); put(t121333, t121334, t121332); } t121332; }); ({ const Value t121336[] = {n3_57867}; invoke(t121335, NM(307), SITE(77399), t121336, uint32_t(1)); }); });
(void)({ const Value t121337 = l_57850; ({ const Value t121338[] = {({ Obj* t121339 = object(3); t121339->put(NM(83), element(m3_57853, 1.0)); copyInto(t121339, q2_57855); t121339->put(NM(314), element(S44_57866, n3_57867)); Value{t121339}; })}; invoke(t121337, NM(2), SITE(77400), t121338, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1450), {l_57850, out10_57851});
}
// front 28682
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58875 = c[0]; 
Value D11_58876 = ({ const Value t127182[] = {G.F19_818}; call(G.sym_803, undefined, t127182, uint32_t(1)); });
(void)({ const Value t127183 = P15_58875; ({ const Value t127184[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127183, NM(150), SITE(79527), t127184, uint32_t(3)); }); });
(void)({ const Value t127185 = P15_58875; ({ const Value t127186[] = {D11_58876}; invoke(t127185, NM(116), SITE(79528), t127186, uint32_t(1)); }); });
(void)({ const Value t127187[] = {P15_58875, D11_58876, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127187, uint32_t(5)); });
Value W9_58877 = TX(9125);
(void)({ const Value t127188[] = {P15_58875, W9_58877, TX(9126), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127188, uint32_t(5)); });
(void)({ const Value t127189 = P15_58875; ({ const Value t127190[] = {TX(9127), Value(0.9), TX(70), Value(1.0)}; invoke(t127189, NM(117), SITE(79529), t127190, uint32_t(4)); }); });
(void)({ const Value t127191 = P15_58875; ({ const Value t127192[] = {TX(9128), Value(0.9), TX(70), Value(1.0)}; invoke(t127191, NM(117), SITE(79530), t127192, uint32_t(4)); }); });
Value N8_58878 = TX(9129);
(void)({ const Value t127193 = P15_58875; ({ const Value t127194[] = {N8_58878, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127193, NM(127), SITE(79531), t127194, uint32_t(4)); }); });
(void)({ const Value t127195 = P15_58875; ({ const Value t127196[] = {TX(9130), Value(0.5), TX(123), Value(0.8)}; invoke(t127195, NM(128), SITE(79532), t127196, uint32_t(4)); }); });
(void)({ const Value t127197 = P15_58875; ({ const Value t127198[] = {TX(9131), Value(1.6), TX(281), Value(0.3)}; invoke(t127197, NM(128), SITE(79533), t127198, uint32_t(4)); }); });
Value G22_58879 = TX(9132);
(void)({ const Value t127199 = P15_58875; ({ const Value t127200[] = {G22_58879, TX(70)}; invoke(t127199, NM(116), SITE(79534), t127200, uint32_t(2)); }); });
for (Walk t127201(listed({Value(65.8), Value(69.2)})); t127201.next();) { Value y_58885 = t127201.now();
{
(void)({ const Value t127202 = P15_58875; ({ const Value t127203[] = {glue({TX(9133), Value((num(y_58885) - 0.75)), TX(9134)})}; invoke(t127202, NM(116), SITE(79535), t127203, uint32_t(1)); }); });
(void)({ const Value t127204 = P15_58875; ({ const Value t127205[] = {glue({TX(9133), add(y_58885, Value(0.6)), TX(9135)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127204, NM(117), SITE(79536), t127205, uint32_t(4)); }); });
}
}
(void)({ const Value t127206 = P15_58875; ({ const Value t127207[] = {G22_58879, Value(0.5), TX(123), Value(0.8)}; invoke(t127206, NM(117), SITE(79537), t127207, uint32_t(4)); }); });
(void)({ const Value t127208 = P15_58875; ({ const Value t127209[] = {({ const Value t127210[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127210, uint32_t(3)); }), TX(120)}; invoke(t127208, NM(116), SITE(79538), t127209, uint32_t(2)); }); });
(void)({ const Value t127211 = P15_58875; ({ const Value t127212[] = {({ const Value t127213[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127213, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127211, NM(116), SITE(79539), t127212, uint32_t(3)); }); });
(void)({ const Value t127214 = P15_58875; ({ const Value t127215[] = {({ const Value t127216[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127216, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127214, NM(116), SITE(79540), t127215, uint32_t(3)); }); });
Value L5_58880 = TX(9136);
(void)({ const Value t127217 = P15_58875; ({ const Value t127218[] = {L5_58880, TX(70)}; invoke(t127217, NM(129), SITE(79541), t127218, uint32_t(2)); }); });
(void)({ const Value t127219 = P15_58875; ({ const Value t127220[] = {TX(9137), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127219, NM(129), SITE(79542), t127220, uint32_t(2)); }); });
(void)({ const Value t127221 = P15_58875; ({ const Value t127222[] = {({ const Value t127223[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127223, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127221, NM(129), SITE(79543), t127222, uint32_t(2)); }); });
(void)({ const Value t127224 = P15_58875; ({ const Value t127225[] = {TX(117), ({ const Value t127226[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127226, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127224, NM(133), SITE(79544), t127225, uint32_t(3)); }); });
(void)({ const Value t127227 = P15_58875; ({ const Value t127228[] = {({ const Value t127229[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127229, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127227, NM(129), SITE(79545), t127228, uint32_t(2)); }); });
(void)({ const Value t127230 = P15_58875; ({ const Value t127231[] = {TX(7016), ({ const Value t127232[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127232, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127230, NM(133), SITE(79546), t127231, uint32_t(3)); }); });
(void)({ const Value t127233 = P15_58875; ({ const Value t127234[] = {TX(143), ({ const Value t127235[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127235, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127233, NM(133), SITE(79547), t127234, uint32_t(3)); }); });
(void)({ const Value t127236 = P15_58875; ({ const Value t127237[] = {({ const Value t127238[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127238, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127236, NM(129), SITE(79548), t127237, uint32_t(3)); }); });
(void)({ const Value t127239 = P15_58875; ({ const Value t127240[] = {TX(9138), Value(0.3), TX(129), Value(0.6)}; invoke(t127239, NM(128), SITE(79549), t127240, uint32_t(4)); }); });
(void)({ const Value t127241 = P15_58875; ({ const Value t127242[] = {L5_58880, Value(0.5), TX(123), Value(0.8)}; invoke(t127241, NM(128), SITE(79550), t127242, uint32_t(4)); }); });
Value S44_58881 = TX(9139);
(void)({ const Value t127243 = P15_58875; ({ const Value t127244[] = {S44_58881, TX(119)}; invoke(t127243, NM(116), SITE(79551), t127244, uint32_t(2)); }); });
(void)({ const Value t127245 = P15_58875; ({ const Value t127246[] = {S44_58881, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127245, NM(127), SITE(79552), t127246, uint32_t(4)); }); });
(void)({ const Value t127247 = P15_58875; ({ const Value t127248[] = {S44_58881, Value(0.4), TX(123), Value(0.8)}; invoke(t127247, NM(117), SITE(79553), t127248, uint32_t(4)); }); });
(void)({ const Value t127249 = P15_58875; ({ const Value t127250[] = {TX(9140), Value(0.4), TX(123), Value(0.35)}; invoke(t127249, NM(117), SITE(79554), t127250, uint32_t(4)); }); });
Value A3_58882 = TX(9141); Value C7_58883 = TX(9142);
(void)({ const Value t127251 = P15_58875; ({ const Value t127252[] = {A3_58882, TX(70)}; invoke(t127251, NM(116), SITE(79555), t127252, uint32_t(2)); }); });
(void)({ const Value t127253 = P15_58875; ({ const Value t127254[] = {C7_58883, TX(70)}; invoke(t127253, NM(129), SITE(79556), t127254, uint32_t(2)); }); });
for (Walk t127255(listed({Value(30.4), Value(33.4), Value(36.4)})); t127255.next();) { Value y_58886 = t127255.now();
{
(void)({ const Value t127256 = P15_58875; ({ const Value t127257[] = {glue({TX(9143), y_58886, TX(9144)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127256, NM(117), SITE(79557), t127257, uint32_t(4)); }); });
(void)({ const Value t127258 = P15_58875; ({ const Value t127259[] = {glue({TX(9145), y_58886, TX(9146), y_58886}), Value(0.7), TX(129), Value(0.5)}; invoke(t127258, NM(128), SITE(79558), t127259, uint32_t(4)); }); });
}
}
(void)({ const Value t127260 = P15_58875; ({ const Value t127261[] = {A3_58882, Value(0.45), TX(123), Value(0.7)}; invoke(t127260, NM(117), SITE(79559), t127261, uint32_t(4)); }); });
(void)({ const Value t127262 = P15_58875; ({ const Value t127263[] = {C7_58883, Value(0.45), TX(123), Value(0.7)}; invoke(t127262, NM(128), SITE(79560), t127263, uint32_t(4)); }); });
(void)({ const Value t127264 = P15_58875; ({ const Value t127265[] = {({ const Value t127266[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127266, uint32_t(5)); }), TX(70)}; invoke(t127264, NM(116), SITE(79561), t127265, uint32_t(2)); }); });
(void)({ const Value t127267 = P15_58875; ({ const Value t127268[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127267, NM(136), SITE(79562), t127268, uint32_t(4)); }); });
Value U2_58884 = ({ const Value t127269[] = {TX(9147)}; call(G.sym_803, undefined, t127269, uint32_t(1)); });
(void)({ const Value t127270 = P15_58875; ({ const Value t127271[] = {U2_58884, TX(119)}; invoke(t127270, NM(116), SITE(79563), t127271, uint32_t(2)); }); });
(void)({ const Value t127272 = P15_58875; ({ const Value t127273[] = {U2_58884, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127272, NM(127), SITE(79564), t127273, uint32_t(4)); }); });
(void)({ const Value t127274 = P15_58875; ({ const Value t127275[] = {TX(9148), TX(70)}; invoke(t127274, NM(116), SITE(79565), t127275, uint32_t(2)); }); });
(void)({ const Value t127276 = P15_58875; ({ const Value t127277[] = {TX(9149), Value(0.4), TX(123), Value(0.5)}; invoke(t127276, NM(128), SITE(79566), t127277, uint32_t(4)); }); });
return undefined;
}
// bonnet 30254
Value w8941(const Call& c) { (void)c;     Value P15_59288 = c[0]; 
Value d_59289 = TX(9706);
(void)({ const Value t129915 = P15_59288; ({ const Value t129916[] = {d_59289, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129915, NM(127), SITE(80611), t129916, uint32_t(4)); }); });
(void)({ const Value t129917 = P15_59288; ({ const Value t129918[] = {TX(9707), Value(0.8), TX(281), Value(0.5)}; invoke(t129917, NM(117), SITE(80612), t129918, uint32_t(4)); }); });
(void)({ const Value t129919 = P15_59288; ({ const Value t129920[] = {TX(9708), Value(0.8), TX(281), Value(0.5)}; invoke(t129919, NM(117), SITE(80613), t129920, uint32_t(4)); }); });
return undefined;
}
// oct 31574
Value w8995(const Call& c) { (void)c;     Value x_59607 = c[0]; Value y_59608 = c[1]; Value w_59609 = c[2]; Value h4_59610 = c[3]; Value c2_59611 = c[4]; 
return glue({TX(89), add(Value((num(x_59607) - (num(w_59609) / 2.0))), c2_59611), TX(1), Value((num(y_59608) - (num(h4_59610) / 2.0))), TX(2725), Value((num(w_59609) - (2.0 * num(c2_59611)))), TX(155), c2_59611, TX(1), c2_59611, TX(2726), Value((num(h4_59610) - (2.0 * num(c2_59611)))), TX(155), Value((-num(c2_59611))), TX(1), c2_59611, TX(2725), Value(((2.0 * num(c2_59611)) - num(w_59609))), TX(155), Value((-num(c2_59611))), TX(1), Value((-num(c2_59611))), TX(2726), Value(((2.0 * num(c2_59611)) - num(h4_59610))), TX(91)});
}
// dash 32422
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59853 = c[0]; 
(void)({ const Value t133589 = P15_59853; ({ const Value t133590[] = {TX(10440), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t133589, NM(116), SITE(82052), t133590, uint32_t(2)); }); });
(void)({ const Value t133591 = P15_59853; ({ const Value t133592[] = {TX(10441), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t133591, NM(127), SITE(82053), t133592, uint32_t(4)); }); });
Value H7_59854 = TX(10442);
(void)({ const Value t133593 = P15_59853; ({ const Value t133594[] = {H7_59854, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t133593, NM(116), SITE(82054), t133594, uint32_t(2)); }); });
(void)({ const Value t133595 = P15_59853; ({ const Value t133596[] = {TX(10443), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t133595, NM(117), SITE(82055), t133596, uint32_t(4)); }); });
Value Z7_59855 = TX(10444);
(void)({ const Value t133597 = P15_59853; ({ const Value t133598[] = {Z7_59855, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t133597, NM(127), SITE(82056), t133598, uint32_t(4)); }); });
(void)({ const Value t133599 = P15_59853; ({ const Value t133600[] = {Z7_59855, Value(0.3), TX(70), Value(0.7)}; invoke(t133599, NM(117), SITE(82057), t133600, uint32_t(4)); }); });
(void)({ const Value t133601 = P15_59853; ({ const Value t133602[] = {TX(10445), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t133601, NM(116), SITE(82058), t133602, uint32_t(2)); }); });
for (Walk t133603(listed({Value((-6.2)), Value(7.6)})); t133603.next();) { Value x_59858 = t133603.now();
(void)({ const Value t133604 = P15_59853; ({ const Value t133605[] = {glue({TX(89), Value((num(x_59858) - 1.2)), TX(10446)}), TX(70), Value(0.85)}; invoke(t133604, NM(116), SITE(82059), t133605, uint32_t(3)); }); });
}
Value M7_59856 = TX(10447);
(void)({ const Value t133606 = P15_59853; ({ const Value t133607[] = {M7_59856, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t133606, NM(127), SITE(82060), t133607, uint32_t(4)); }); });
(void)({ const Value t133608 = P15_59853; ({ const Value t133609[] = {M7_59856, Value(0.4), TX(70), Value(0.7)}; invoke(t133608, NM(117), SITE(82061), t133609, uint32_t(4)); }); });
for (Walk t133610(listed({Value(35.6), Value(48.4)})); t133610.next();) { Value x_59859 = t133610.now();
{
(void)({ const Value t133611 = P15_59853; ({ const Value t133612[] = {({ const Value t133613[] = {x_59859, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t133613, uint32_t(5)); }), TX(70)}; invoke(t133611, NM(116), SITE(82062), t133612, uint32_t(2)); }); });
{ double k_59860 = 0.0;
for (; (k_59860 < 5.0); (k_59860 = (k_59860 + 1.0))) {
(void)({ const Value t133615 = P15_59853; ({ const Value t133616[] = {glue({TX(89), Value((num(x_59859) - 5.2)), TX(1), Value(((-27.0) + (k_59860 * 1.2))), TX(69), add(x_59859, Value(5.2)), TX(1), Value(((-27.0) + (k_59860 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133615, NM(117), SITE(82063), t133616, uint32_t(4)); }); });
} }
(void)({ const Value t133617 = P15_59853; ({ const Value t133618[] = {glue({TX(89), x_59859, TX(10448), x_59859, TX(10449)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133617, NM(117), SITE(82064), t133618, uint32_t(4)); }); });
}
}
(void)({ const Value t133619 = P15_59853; ({ const Value t133620[] = {({ const Value t133621[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t133621, uint32_t(5)); }), TX(70)}; invoke(t133619, NM(116), SITE(82065), t133620, uint32_t(2)); }); });
(void)({ const Value t133622 = P15_59853; ({ const Value t133623[] = {({ const Value t133624[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t133624, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t133622, NM(116), SITE(82066), t133623, uint32_t(2)); }); });
(void)({ const Value t133625 = P15_59853; ({ const Value t133626[] = {({ const Value t133627[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t133627, uint32_t(3)); }), TX(70)}; invoke(t133625, NM(116), SITE(82067), t133626, uint32_t(2)); }); });
(void)({ const Value t133628 = P15_59853; ({ const Value t133629[] = {TX(10450), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t133628, NM(116), SITE(82068), t133629, uint32_t(3)); }); });
(void)({ const Value t133630 = P15_59853; ({ const Value t133631[] = {({ const Value t133632[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t133632, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t133630, NM(116), SITE(82069), t133631, uint32_t(2)); }); });
for (Walk t133633(listed({Value(35.4), Value(42.4), Value(49.4)})); t133633.next();) { Value x_59861 = t133633.now();
{
(void)({ const Value t133634 = P15_59853; ({ const Value t133635[] = {({ const Value t133636[] = {x_59861, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133636, uint32_t(3)); }), TX(70)}; invoke(t133634, NM(116), SITE(82070), t133635, uint32_t(2)); }); });
(void)({ const Value t133637 = P15_59853; ({ const Value t133638[] = {({ const Value t133639[] = {x_59861, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133639, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t133637, NM(117), SITE(82071), t133638, uint32_t(4)); }); });
(void)({ const Value t133640 = P15_59853; ({ const Value t133641[] = {glue({TX(89), x_59861, TX(10451)}), Value(0.5), TX(152), Value(0.9)}; invoke(t133640, NM(117), SITE(82072), t133641, uint32_t(4)); }); });
}
}
(void)({ const Value t133642 = P15_59853; ({ const Value t133643[] = {({ const Value t133644[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133644, uint32_t(5)); }), TX(70)}; invoke(t133642, NM(116), SITE(82073), t133643, uint32_t(2)); }); });
(void)({ const Value t133645 = P15_59853; ({ const Value t133646[] = {({ const Value t133647[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133647, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t133645, NM(117), SITE(82074), t133646, uint32_t(4)); }); });
for (Walk t133648(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t133648.next();) { const Value t133649 = listOf(t133648.now()); Value x_59862 = element(t133649, 0.0); Value w_59863 = element(t133649, 1.0);
{
(void)({ const Value t133650 = P15_59853; ({ const Value t133651[] = {({ const Value t133652[] = {x_59862, Value((-31.0)), add(w_59863, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t133652, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t133650, NM(116), SITE(82075), t133651, uint32_t(2)); }); });
for (Walk t133653(listed({Value((-27.4)), Value((-34.4))})); t133653.next();) { Value y_59864 = t133653.now();
{
(void)({ const Value t133654 = P15_59853; ({ const Value t133655[] = {({ const Value t133656[] = {x_59862, y_59864, w_59863, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t133656, uint32_t(5)); }), TX(70)}; invoke(t133654, NM(116), SITE(82076), t133655, uint32_t(2)); }); });
{ double k_59865 = 0.0;
for (; (k_59865 < 4.0); (k_59865 = (k_59865 + 1.0))) {
(void)({ const Value t133658 = P15_59853; ({ const Value t133659[] = {glue({TX(89), Value(((num(x_59862) - (num(w_59863) / 2.0)) + 0.6)), TX(1), Value(({ double t133660 = (num(y_59864) - 2.0); (t133660 + (k_59865 * 1.3)); })), TX(69), Value((num(add(x_59862, Value((num(w_59863) / 2.0)))) - 0.6)), TX(1), Value(({ double t133661 = (num(y_59864) - 2.0); (t133661 + (k_59865 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t133658, NM(117), SITE(82077), t133659, uint32_t(4)); }); });
} }
}
}
}
}
Value G22_59857 = TX(10452);
(void)({ const Value t133662 = P15_59853; ({ const Value t133663[] = {G22_59857, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t133662, NM(127), SITE(82078), t133663, uint32_t(4)); }); });
(void)({ const Value t133664 = P15_59853; ({ const Value t133665[] = {G22_59857, Value(0.45), TX(70), Value(0.85)}; invoke(t133664, NM(117), SITE(82079), t133665, uint32_t(4)); }); });
(void)({ const Value t133666 = P15_59853; ({ const Value t133667[] = {TX(10453), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t133666, NM(117), SITE(82080), t133667, uint32_t(4)); }); });
(void)({ const Value t133668[] = {P15_59853, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t133668, uint32_t(5)); });
return undefined;
}
// rear 34067
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60246 = c[0]; 
(void)({ const Value t136638 = P15_60246; ({ const Value t136639[] = {({ const Value t136640[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t136640, uint32_t(4)); }), TX(70)}; invoke(t136638, NM(116), SITE(83150), t136639, uint32_t(2)); }); });
(void)({ const Value t136641 = P15_60246; ({ const Value t136642[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t136641, NM(150), SITE(83151), t136642, uint32_t(3)); }); });
(void)({ const Value t136643[] = {P15_60246, ({ const Value t136644[] = {G.E52r_906}; call(G.half_737, undefined, t136644, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t136643, uint32_t(6)); });
Value V5_60247 = ({ const Value t136645[] = {TX(10989)}; call(G.half_737, undefined, t136645, uint32_t(1)); });
(void)({ const Value t136646 = P15_60246; ({ const Value t136647[] = {V5_60247, TX(70)}; invoke(t136646, NM(116), SITE(83152), t136647, uint32_t(2)); }); });
(void)({ const Value t136648 = P15_60246; ({ const Value t136649[] = {({ const Value t136650[] = {TX(10990)}; call(G.half_737, undefined, t136650, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t136648, NM(127), SITE(83153), t136649, uint32_t(4)); }); });
(void)({ const Value t136651 = P15_60246; ({ const Value t136652[] = {({ const Value t136653[] = {TX(10991)}; call(G.half_737, undefined, t136653, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136651, NM(116), SITE(83154), t136652, uint32_t(2)); }); });
for (Walk t136654(listed({Value(92.8), Value(93.8)})); t136654.next();) { Value y_60252 = t136654.now();
(void)({ const Value t136655 = P15_60246; ({ const Value t136656[] = {glue({TX(10992), y_60252, TX(10993)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136655, NM(117), SITE(83155), t136656, uint32_t(4)); }); });
}
(void)({ const Value t136657 = P15_60246; ({ const Value t136658[] = {({ const Value t136659[] = {TX(10994)}; call(G.shut_739, undefined, t136659, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136657, NM(135), SITE(83156), t136658, uint32_t(4)); }); });
(void)({ const Value t136660 = P15_60246; ({ const Value t136661[] = {({ const Value t136662[] = {TX(10995)}; call(G.run2_740, undefined, t136662, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136660, NM(128), SITE(83157), t136661, uint32_t(4)); }); });
(void)({ const Value t136663 = P15_60246; ({ const Value t136664[] = {({ const Value t136665[] = {TX(10996)}; call(G.half_737, undefined, t136665, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t136663, NM(127), SITE(83158), t136664, uint32_t(4)); }); });
for (Walk t136666(listed({Value(1.0)})); t136666.next();) { Value k_60253 = t136666.now();
{
Value d_60254 = ({ const Value t136667[] = {TX(10997)}; call(G.shut_739, undefined, t136667, uint32_t(1)); });
(void)({ const Value t136668 = P15_60246; ({ const Value t136669[] = {d_60254}; invoke(t136668, NM(129), SITE(83159), t136669, uint32_t(1)); }); });
(void)({ const Value t136670 = P15_60246; ({ const Value t136671[] = {d_60254, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136670, NM(135), SITE(83160), t136671, uint32_t(4)); }); });
(void)({ const Value t136672 = P15_60246; ({ const Value t136673[] = {d_60254, Value(0.35), TX(123), Value(0.6)}; invoke(t136672, NM(128), SITE(83161), t136673, uint32_t(4)); }); });
(void)({ k_60253; undefined; });
}
}
(void)({ const Value t136674 = P15_60246; ({ const Value t136675[] = {({ const Value t136676[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136676, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t136674, NM(116), SITE(83162), t136675, uint32_t(2)); }); });
for (Walk t136677(listed({Value(88.0), Value(89.4), Value(90.8)})); t136677.next();) { Value y_60255 = t136677.now();
(void)({ const Value t136678 = P15_60246; ({ const Value t136679[] = {glue({TX(10998), y_60255, TX(10999)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t136678, NM(117), SITE(83163), t136679, uint32_t(4)); }); });
}
Value K2_60248 = ({ const Value t136680[] = {TX(11000)}; call(G.shut_739, undefined, t136680, uint32_t(1)); });
(void)({ const Value t136681 = P15_60246; ({ const Value t136682[] = {K2_60248, TX(70)}; invoke(t136681, NM(129), SITE(83164), t136682, uint32_t(2)); }); });
{ double i_60256 = 1.0;
for (; (i_60256 < 6.0); (i_60256 = (i_60256 + 1.0))) {
(void)({ const Value t136684 = P15_60246; ({ const Value t136685[] = {glue({TX(89), Value(((85.0 - (i_60256 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60256 * 1.5))), TX(69), Value((60.0 - (i_60256 * 0.5))), TX(1), Value((85.6 + (i_60256 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t136684, NM(128), SITE(83165), t136685, uint32_t(4)); }); });
} }
(void)({ const Value t136686 = P15_60246; ({ const Value t136687[] = {K2_60248, Value(0.4), TX(123), Value(0.6)}; invoke(t136686, NM(128), SITE(83166), t136687, uint32_t(4)); }); });
(void)({ const Value t136688 = P15_60246; ({ const Value t136689[] = {({ const Value t136690[] = {TX(11001)}; call(G.shut_739, undefined, t136690, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136688, NM(135), SITE(83167), t136689, uint32_t(4)); }); });
(void)({ const Value t136691 = P15_60246; ({ const Value t136692[] = {({ const Value t136693[] = {TX(11002)}; call(G.half_737, undefined, t136693, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136691, NM(117), SITE(83168), t136692, uint32_t(4)); }); });
Value A3_60249 = ({ const Value t136694[] = {TX(11003)}; call(G.shut_739, undefined, t136694, uint32_t(1)); });
(void)({ const Value t136695 = P15_60246; ({ const Value t136696[] = {A3_60249, TX(70)}; invoke(t136695, NM(129), SITE(83169), t136696, uint32_t(2)); }); });
Value B14_60250 = ({ const Value t136697[] = {TX(11004)}; call(G.shut_739, undefined, t136697, uint32_t(1)); });
(void)({ const Value t136698 = P15_60246; ({ const Value t136699[] = {B14_60250, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t136698, NM(129), SITE(83170), t136699, uint32_t(2)); }); });
(void)({ const Value t136700 = P15_60246; ({ const Value t136701[] = {B14_60250, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136700, NM(135), SITE(83171), t136701, uint32_t(4)); }); });
{ double y_60257 = 56.0;
for (; (y_60257 < 77.0); (void)(y_60257 = (y_60257 + 1.4))) {
(void)({ const Value t136703 = P15_60246; ({ const Value t136704[] = {glue({TX(11005), Value(y_60257), TX(7337), Value(((y_60257 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t136703, NM(128), SITE(83172), t136704, uint32_t(4)); }); });
} }
(void)({ const Value t136705 = P15_60246; ({ const Value t136706[] = {TX(143), ({ const Value t136707[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136707, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t136705, NM(133), SITE(83173), t136706, uint32_t(3)); }); });
(void)({ const Value t136708 = P15_60246; ({ const Value t136709[] = {TX(60), ({ const Value t136710[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136710, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t136708, NM(133), SITE(83174), t136709, uint32_t(3)); }); });
(void)({ const Value t136711 = P15_60246; ({ const Value t136712[] = {TX(144), ({ const Value t136713[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136713, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t136711, NM(133), SITE(83175), t136712, uint32_t(3)); }); });
(void)({ const Value t136714 = P15_60246; ({ const Value t136715[] = {({ const Value t136716[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t136716, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t136714, NM(129), SITE(83176), t136715, uint32_t(2)); }); });
(void)({ const Value t136717 = P15_60246; ({ const Value t136718[] = {({ const Value t136719[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t136719, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t136717, NM(129), SITE(83177), t136718, uint32_t(2)); }); });
for (Walk t136720(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t136720.next();) { const Value t136721 = listOf(t136720.now()); Value x_60258 = element(t136721, 0.0); Value w_60259 = element(t136721, 1.0);
{
(void)({ const Value t136722 = P15_60246; ({ const Value t136723[] = {({ const Value t136724[] = {x_60258, Value(62.2), w_60259, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136724, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136722, NM(128), SITE(83178), t136723, uint32_t(4)); }); });
(void)({ const Value t136725 = P15_60246; ({ const Value t136726[] = {({ const Value t136727[] = {x_60258, Value(62.2), w_60259, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136727, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t136725, NM(135), SITE(83179), t136726, uint32_t(4)); }); });
{ double q2_60260 = 1.0;
for (; (q2_60260 < 5.0); (q2_60260 = (q2_60260 + 1.0))) {
(void)({ const Value t136729 = P15_60246; ({ const Value t136730[] = {glue({TX(89), add(x_60258, Value(((q2_60260 * num(w_60259)) / 5.0))), TX(11006)}), Value(0.2), TX(70), Value(0.3)}; invoke(t136729, NM(128), SITE(83180), t136730, uint32_t(4)); }); });
} }
}
}
Value C7_60251 = ({ const Value t136731[] = {TX(11007)}; call(G.half_737, undefined, t136731, uint32_t(1)); });
(void)({ const Value t136732 = P15_60246; ({ const Value t136733[] = {C7_60251, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t136732, NM(127), SITE(83181), t136733, uint32_t(4)); }); });
(void)({ const Value t136734 = P15_60246; ({ const Value t136735[] = {C7_60251, Value(0.45), TX(123), Value(0.7)}; invoke(t136734, NM(117), SITE(83182), t136735, uint32_t(4)); }); });
(void)({ const Value t136736 = P15_60246; ({ const Value t136737[] = {({ const Value t136738[] = {TX(11008)}; call(G.shut_739, undefined, t136738, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t136736, NM(135), SITE(83183), t136737, uint32_t(4)); }); });
(void)({ const Value t136739 = P15_60246; ({ const Value t136740[] = {({ const Value t136741[] = {TX(11009)}; call(G.shut_739, undefined, t136741, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136739, NM(135), SITE(83184), t136740, uint32_t(4)); }); });
(void)({ const Value t136742 = P15_60246; ({ const Value t136743[] = {({ const Value t136744[] = {TX(11010)}; call(G.run2_740, undefined, t136744, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t136742, NM(128), SITE(83185), t136743, uint32_t(4)); }); });
(void)({ const Value t136745 = P15_60246; ({ const Value t136746[] = {({ const Value t136747[] = {TX(11011)}; call(G.half_737, undefined, t136747, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136745, NM(116), SITE(83186), t136746, uint32_t(2)); }); });
(void)({ const Value t136748 = P15_60246; ({ const Value t136749[] = {({ const Value t136750[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t136750, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136748, NM(116), SITE(83187), t136749, uint32_t(2)); }); });
{ double x_60261 = (-18.0);
for (; (x_60261 < 19.0); (void)(x_60261 = (x_60261 + 2.0))) {
(void)({ const Value t136752 = P15_60246; ({ const Value t136753[] = {glue({TX(89), Value(x_60261), TX(11012)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t136752, NM(117), SITE(83188), t136753, uint32_t(4)); }); });
} }
(void)({ const Value t136754 = P15_60246; ({ const Value t136755[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t136754, NM(136), SITE(83189), t136755, uint32_t(4)); }); });
(void)({ const Value t136756 = P15_60246; ({ const Value t136757[] = {({ const Value t136758[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136758, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t136756, NM(116), SITE(83190), t136757, uint32_t(2)); }); });
(void)({ const Value t136759 = P15_60246; ({ const Value t136760[] = {({ const Value t136761[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136761, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t136759, NM(117), SITE(83191), t136760, uint32_t(4)); }); });
(void)({ const Value t136762 = P15_60246; ({ const Value t136763[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t136762, NM(153), SITE(83192), t136763, uint32_t(3)); }); });
(void)({ const Value t136764 = P15_60246; ({ const Value t136765[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t136764, NM(153), SITE(83193), t136765, uint32_t(3)); }); });
return undefined;
}
// raise 35076
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60543 = c[0]; Value d_60544 = c[1]; Value y02_60545 = c[2]; Value y12_60546 = c[3]; Value t138539 = c[4]; if (t138539.undef()) t138539 = Value(0.1); Value a2_60547 = t138539; 
if (truthy(get(get(P15_60543, NM(171), SITE(83832)), NM(655), SITE(83833)))) {
{
if (equal(({ Value t138541; t138541 = ({ const Value t138542 = G.lane_936; if (t138542.none()) goto L138540; get(t138542, NM(550), SITE(83834)); }); L138540: t138541; }), d_60544)) {
(void)({ const Value t138543[] = {P15_60543, get(G.lane_936, NM(321), SITE(83835)), get(G.lane_936, NM(322), SITE(83836)), get(G.lane_936, NM(368), SITE(83837)), get(G.lane_936, NM(369), SITE(83838)), Value((0.4 + (num(a2_60547) * 14.0))), Value(17.0), made(SHAPE(1473), {get(G.lane_936, NM(1965), SITE(83839))})}; call(G.swell_923, undefined, t138543, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138544 = P15_60543; ({ const Value t138545[] = {d_60544, y02_60545, y12_60546, (truthy(({ const Value t138546[] = {P15_60543}; call(G.pale_927, undefined, t138546, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60547) * 2.4))}), listed({Value(1.0), TX(92), a2_60547})}) : listed({listed({Value(0.0), TX(92), a2_60547}), listed({Value(1.0), TX(92), Value((num(a2_60547) * 0.5))})}))}; invoke(t138544, NM(127), SITE(83840), t138545, uint32_t(4)); }); });
return undefined;
}
// draw 35271
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60705 = c[0]; Value L5_60706 = c[1]; Value X_60707 = c[2]; 
const Value t138888 = listOf(({ const Value t138887[] = {P15_60705, L5_60706, X_60707, made(SHAPE(1477), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t138887, uint32_t(4)); })); Value x_60708 = element(t138888, 0.0); Value y_60709 = element(t138888, 1.0);
for (Walk t138889(listed({Value(0.24)})); t138889.next();) { Value s2_60710 = t138889.now();
{
(void)({ const Value t138890[] = {P15_60705, Value((num(x_60708) * num(add(s2_60710, Value(0.32))))), Value((num(x_60708) * num(add(s2_60710, Value(0.26))))), Value((num(y_60709) * 0.22)), Value((num(y_60709) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138890, uint32_t(8)); });
(void)({ const Value t138891[] = {P15_60705, Value((num(x_60708) * num(s2_60710))), Value((num(x_60708) * num(add(s2_60710, Value(0.02))))), Value((num(y_60709) * 0.22)), Value((num(y_60709) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138891, uint32_t(8)); });
if (!truthy(get(get(P15_60705, NM(171), SITE(83904)), NM(655), SITE(83905)))) {
(void)({ const Value t138892 = P15_60705; ({ const Value t138893[] = {glue({TX(89), ({ const Value t138894[] = {Value((num(x_60708) * num(s2_60710)))}; call(G.N3_922, undefined, t138894, uint32_t(1)); }), TX(1), ({ const Value t138895[] = {Value((num(y_60709) * 0.22))}; call(G.N3_922, undefined, t138895, uint32_t(1)); }), TX(69), ({ const Value t138896[] = {Value((num(x_60708) * num(add(s2_60710, Value(0.32)))))}; call(G.N3_922, undefined, t138896, uint32_t(1)); }), TX(1), ({ const Value t138897[] = {Value((num(y_60709) * 0.22))}; call(G.N3_922, undefined, t138897, uint32_t(1)); }), TX(69), ({ const Value t138898[] = {Value((num(x_60708) * num(add(s2_60710, Value(0.26)))))}; call(G.N3_922, undefined, t138898, uint32_t(1)); }), TX(1), ({ const Value t138899[] = {Value((num(y_60709) - 10.0))}; call(G.N3_922, undefined, t138899, uint32_t(1)); }), TX(69), ({ const Value t138900[] = {Value((num(x_60708) * num(add(s2_60710, Value(0.02)))))}; call(G.N3_922, undefined, t138900, uint32_t(1)); }), TX(1), ({ const Value t138901[] = {Value((num(y_60709) - 10.0))}; call(G.N3_922, undefined, t138901, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t138892, NM(129), SITE(83906), t138893, uint32_t(3)); }); });
}
(void)({ const Value t138902[] = {P15_60705, glue({TX(89), ({ const Value t138903[] = {Value((num(x_60708) * num(add(s2_60710, Value(0.32)))))}; call(G.N3_922, undefined, t138903, uint32_t(1)); }), TX(1), ({ const Value t138904[] = {Value((num(y_60709) * 0.22))}; call(G.N3_922, undefined, t138904, uint32_t(1)); }), TX(69), ({ const Value t138905[] = {Value((num(x_60708) * num(add(s2_60710, Value(0.26)))))}; call(G.N3_922, undefined, t138905, uint32_t(1)); }), TX(1), ({ const Value t138906[] = {Value((num(y_60709) - 10.0))}; call(G.N3_922, undefined, t138906, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t138902, uint32_t(3)); });
}
}
(void)({ const Value t138907[] = {P15_60705, Value(0.0), Value(0.0), Value(0.0), add(L5_60706, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t138907, uint32_t(7)); });
if (!truthy(get(get(P15_60705, NM(171), SITE(83907)), NM(655), SITE(83908)))) {
(void)({ const Value t138908 = P15_60705; ({ const Value t138909[] = {glue({TX(11321), ({ const Value t138910[] = {add(y_60709, Value(4.0))}; call(G.N3_922, undefined, t138910, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t138908, NM(117), SITE(83909), t138909, uint32_t(4)); }); });
}
return undefined;
}
// door 36687
Value w9310(const Call& c) { (void)c;     Value D11_61388 = c[0]; 
(void)({ const Value t140979 = D11_61388; ({ const Value t140980[] = {({ const Value t140981 = D11_61388; ({ const Value t140982[] = {Value(0.0), Value(60.0)}; invoke(t140981, NM(1266), SITE(84742), t140982, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140979, NM(127), SITE(84743), t140980, uint32_t(2)); }); });
Value I2_61389 = TX(11481);
(void)({ const Value t140983 = D11_61388; ({ const Value t140984[] = {I2_61389, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140983, NM(116), SITE(84744), t140984, uint32_t(2)); }); });
(void)({ const Value t140985 = D11_61388; ({ const Value t140986[] = {I2_61389, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t140985, NM(127), SITE(84745), t140986, uint32_t(2)); }); });
(void)({ const Value t140987 = D11_61388; ({ const Value t140988[] = {I2_61389, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t140987, NM(48), SITE(84746), t140988, uint32_t(4)); }); });
(void)({ const Value t140989 = D11_61388; ({ const Value t140990[] = {TX(11482), Value(0.5), TX(70), Value(0.7)}; invoke(t140989, NM(117), SITE(84747), t140990, uint32_t(4)); }); });
(void)({ const Value t140991 = D11_61388; ({ const Value t140992[] = {TX(11483), Value(0.5), TX(70), Value(0.5)}; invoke(t140991, NM(117), SITE(84748), t140992, uint32_t(4)); }); });
(void)({ const Value t140993 = D11_61388; ({ const Value t140994[] = {TX(11484), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t140993, NM(117), SITE(84749), t140994, uint32_t(4)); }); });
(void)({ const Value t140995 = D11_61388; ({ const Value t140996[] = {({ const Value t140997 = D11_61388; ({ const Value t140998[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t140997, NM(15), SITE(84750), t140998, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140995, NM(116), SITE(84751), t140996, uint32_t(4)); }); });
(void)({ const Value t140999 = D11_61388; ({ const Value t141000[] = {TX(11485), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t140999, NM(117), SITE(84752), t141000, uint32_t(5)); }); });
for (Walk t141001(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141001.next();) { const Value t141002 = listOf(t141001.now()); Value b_61390 = element(t141002, 0.0); Value h4_61391 = element(t141002, 1.0);
(void)({ const Value t141003 = D11_61388; ({ const Value t141004[] = {({ const Value t141005 = D11_61388; ({ const Value t141006[] = {b_61390, h4_61391, Value(0.55)}; invoke(t141005, NM(15), SITE(84753), t141006, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141003, NM(116), SITE(84754), t141004, uint32_t(2)); }); });
}
return undefined;
}
// door 36846
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61412 = c[0]; 
(void)({ const Value t141148 = D11_61412; ({ const Value t141149[] = {({ const Value t141150 = D11_61412; ({ const Value t141151[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141150, NM(15), SITE(84822), t141151, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141148, NM(116), SITE(84823), t141149, uint32_t(4)); }); });
(void)({ const Value t141152 = D11_61412; ({ const Value t141153[] = {({ const Value t141154 = D11_61412; ({ const Value t141155[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141154, NM(15), SITE(84824), t141155, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141152, NM(127), SITE(84825), t141153, uint32_t(3)); }); });
(void)({ const Value t141156 = D11_61412; ({ const Value t141157[] = {({ const Value t141158 = D11_61412; ({ const Value t141159[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141158, NM(15), SITE(84826), t141159, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141156, NM(116), SITE(84827), t141157, uint32_t(4)); }); });
for (Walk t141160(listed({Value(8.8), Value(10.6), Value(12.4)})); t141160.next();) { Value h4_61413 = t141160.now();
(void)({ const Value t141161 = D11_61412; ({ const Value t141162[] = {listed({listed({Value(6.4), h4_61413}), listed({Value(13.6), h4_61413})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141161, NM(117), SITE(84828), t141162, uint32_t(5)); }); });
}
(void)({ const Value t141163 = D11_61412; ({ const Value t141164[] = {({ const Value t141165 = D11_61412; ({ const Value t141166[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141165, NM(15), SITE(84829), t141166, uint32_t(4)); }); }), TX(152)}; invoke(t141163, NM(116), SITE(84830), t141164, uint32_t(2)); }); });
(void)({ const Value t141167 = D11_61412; ({ const Value t141168[] = {({ const Value t141169 = D11_61412; ({ const Value t141170[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141169, NM(15), SITE(84831), t141170, uint32_t(4)); }); }), TX(70)}; invoke(t141167, NM(116), SITE(84832), t141168, uint32_t(2)); }); });
(void)({ const Value t141171 = D11_61412; ({ const Value t141172[] = {({ const Value t141173 = D11_61412; ({ const Value t141174[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141173, NM(476), SITE(84833), t141174, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141171, NM(116), SITE(84834), t141172, uint32_t(4)); }); });
(void)({ const Value t141175 = D11_61412; ({ const Value t141176[] = {TX(11509), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141175, NM(116), SITE(84835), t141176, uint32_t(4)); }); });
(void)({ const Value t141177 = D11_61412; ({ const Value t141178[] = {TX(11510), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141177, NM(117), SITE(84836), t141178, uint32_t(5)); }); });
(void)({ const Value t141179 = D11_61412; ({ const Value t141180[] = {({ const Value t141181 = D11_61412; ({ const Value t141182[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141181, NM(476), SITE(84837), t141182, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141179, NM(116), SITE(84838), t141180, uint32_t(4)); }); });
(void)({ const Value t141183 = D11_61412; ({ const Value t141184[] = {TX(11511), Value(0.4), TX(70), Value(0.6)}; invoke(t141183, NM(117), SITE(84839), t141184, uint32_t(4)); }); });
(void)({ const Value t141185[] = {D11_61412, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141185, uint32_t(4)); });
return undefined;
}
// function 38597
Value w9462(const Call& c) { (void)c;   Box* b_61873 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_61872 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_61879 = c[0]; 
return Value((({ Value t142440 = b_61873->v; less(t142440, element(q2_61879, 0.0), 1); }) && ({ Value t142441 = a2_61872->v; less(t142441, element(q2_61879, 1.0), 0); })));
}
// edge 38653
Value w9465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61920 = c[0]; 
return ({ const Value t142446 = self; ({ const Value t142447[] = {get(get(self, NM(81), SITE(85594)), NM(529), SITE(85595)), X_61920}; invoke(t142446, NM(2909), SITE(85596), t142447, uint32_t(2)); }); });
}
// n 38945
Value w9509(const Call& c) { (void)c;      
return Value(11.0);
}
// foot8 43047
double f9855(double X_63903, Value K2_63872, Value z_63880) { 
return (num(({ const Value t147102 = get(K2_63872, NM(104), SITE(88751)); ({ const Value t147103[] = {Value(X_63903), z_63880}; invoke(t147102, NM(81), SITE(88752), t147103, uint32_t(2)); }); })) - 1.0);
}
// mower 43741
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64238 = c[0]; Value q2_64239 = c[1]; Value T6_64240 = c[2]; 
Value a2_64241 = ({ const Value t147963[] = {K2_64238, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t147964 = T6_64240; ({ const Value t147965[] = {Value(1.0)}; invoke(t147964, NM(61), SITE(89356), t147965, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t147963, uint32_t(5)); }); Value X_64242 = ({ Value t147966 = get(q2_64239, NM(103), SITE(89357)); add(t147966, get(a2_64241, NM(7), SITE(89358))); }); const Value t147969 = listOf(({ const Value t147967 = T6_64240; ({ const Value t147968[] = {add(X_64242, Value((num(get(a2_64241, NM(370), SITE(89359))) * 1.6)))}; invoke(t147967, NM(81), SITE(89360), t147968, uint32_t(1)); }); })); Value x_64243 = element(t147969, 0.0); Value y_64244 = element(t147969, 1.0); const Value t147970 = K2_64238; needObject(t147970); Value c2_64245 = get(t147970, NM(186), SITE(89361)); const Value t147971 = T6_64240; needObject(t147971); Value m3_64246 = get(t147971, NM(302), SITE(89362));
if (less(({ const Value t147972 = T6_64240; ({ const Value t147973[] = {Value(2.0)}; invoke(t147972, NM(61), SITE(89363), t147973, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t147974 = K2_64238; ({ const Value t147975[] = {X_64242, get(q2_64239, NM(493), SITE(89364)), ({ Obj* t147976 = object(6); copyInto(t147976, ({ const Value t147977 = K2_64238; ({ const Value t147978[] = {get(q2_64239, NM(495), SITE(89365))}; invoke(t147977, NM(631), SITE(89366), t147978, uint32_t(1)); }); })); t147976->put(NM(361), TX(1076)); t147976->put(NM(84), TX(1389)); t147976->put(NM(297), Value(2.0)); t147976->put(NM(469), TX(11692)); t147976->put(NM(370), get(a2_64241, NM(370), SITE(89367))); Value{t147976}; })}; invoke(t147974, NM(505), SITE(89368), t147975, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t147979 = K2_64238; ({ const Value t147980[] = {X_64242, get(q2_64239, NM(493), SITE(89369)), ({ Obj* t147981 = object(4); copyInto(t147981, ({ const Value t147982 = K2_64238; ({ const Value t147983[] = {get(q2_64239, NM(495), SITE(89370))}; invoke(t147982, NM(631), SITE(89371), t147983, uint32_t(1)); }); })); t147981->put(NM(496), Value(((num(get(a2_64241, NM(474), SITE(89372))) / 0.72) * M_PI))); t147981->put(NM(370), get(a2_64241, NM(370), SITE(89373))); t147981->put(NM(297), Value(1.0)); Value{t147981}; })}; invoke(t147979, NM(505), SITE(89374), t147980, uint32_t(3)); }); });
(void)({ const Value t147986 = ({ const Value t147984 = T6_64240; ({ const Value t147985[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t147984, NM(204), SITE(89375), t147985, uint32_t(1)); }); }); set(c2_64245, NM(27), t147986, SITE(89376)); t147986; });
(void)({ const Value t147987 = get(T6_64240, NM(190), SITE(89377)); set(c2_64245, NM(289), t147987, SITE(89378)); t147987; });
(void)({ const double t147988 = 0.8; set(c2_64245, NM(290), Value(t147988), SITE(89379)); t147988; });
(void)({ const Value t147989 = c2_64245; invoke(t147989, NM(119), SITE(89380), nullptr, uint32_t(0)); });
(void)({ const Value t147990 = c2_64245; ({ const Value t147991[] = {Value((num(x_64243) - (0.4 * num(m3_64246)))), Value((num(y_64244) - (0.75 * num(m3_64246)))), Value((0.8 * num(m3_64246))), Value((0.45 * num(m3_64246)))}; invoke(t147990, NM(120), SITE(89381), t147991, uint32_t(4)); }); });
(void)({ const Value t147992 = c2_64245; invoke(t147992, NM(204), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t147993 = c2_64245; invoke(t147993, NM(291), SITE(89383), nullptr, uint32_t(0)); });
(void)({ const Value t147994 = c2_64245; invoke(t147994, NM(119), SITE(89384), nullptr, uint32_t(0)); });
(void)({ const Value t147995 = c2_64245; ({ const Value t147996[] = {x_64243, Value((num(y_64244) - (0.28 * num(m3_64246)))), Value((0.28 * num(m3_64246))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147995, NM(275), SITE(89385), t147996, uint32_t(5)); }); });
(void)({ const Value t147997 = TX(11693); set(c2_64245, NM(27), t147997, SITE(89386)); t147997; });
(void)({ const Value t147998 = c2_64245; invoke(t147998, NM(204), SITE(89387), nullptr, uint32_t(0)); });
(void)({ const Value t147999 = c2_64245; invoke(t147999, NM(291), SITE(89388), nullptr, uint32_t(0)); });
(void)({ const Value t148000 = c2_64245; invoke(t148000, NM(119), SITE(89389), nullptr, uint32_t(0)); });
(void)({ const Value t148001 = c2_64245; ({ const Value t148002[] = {Value((num(x_64243) - ((num(get(a2_64241, NM(370), SITE(89390))) * 0.4) * num(m3_64246)))), Value((num(y_64244) - (0.6 * num(m3_64246))))}; invoke(t148001, NM(326), SITE(89391), t148002, uint32_t(2)); }); });
(void)({ const Value t148003 = c2_64245; ({ const Value t148004[] = {Value((num(x_64243) - ((num(get(a2_64241, NM(370), SITE(89392))) * 1.25) * num(m3_64246)))), Value((num(y_64244) - (1.0 * num(m3_64246))))}; invoke(t148003, NM(276), SITE(89393), t148004, uint32_t(2)); }); });
(void)({ const Value t148005 = c2_64245; ({ const Value t148006[] = {add(x_64243, Value(((num(get(a2_64241, NM(370), SITE(89394))) * 0.4) * num(m3_64246)))), Value((num(y_64244) - (0.1 * num(m3_64246))))}; invoke(t148005, NM(326), SITE(89395), t148006, uint32_t(2)); }); });
(void)({ const Value t148007 = c2_64245; ({ const Value t148008[] = {add(x_64243, Value(((num(get(a2_64241, NM(370), SITE(89396))) * 1.1) * num(m3_64246)))), Value((num(y_64244) - (0.1 * num(m3_64246))))}; invoke(t148007, NM(276), SITE(89397), t148008, uint32_t(2)); }); });
(void)({ const Value t148009 = c2_64245; invoke(t148009, NM(291), SITE(89398), nullptr, uint32_t(0)); });
return undefined;
}
// tourers 44258
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64478 = c[0]; Value q2_64479 = c[1]; Value T6_64480 = c[2]; 
const Value t148911 = K2_64478; needObject(t148911); Value c2_64481 = get(t148911, NM(186), SITE(90087));
{ double j_64482 = 0.0;
for (; (j_64482 < 4.0); (j_64482 = (j_64482 + 1.0))) {
{
Value a2_64483 = ({ const Value t148913[] = {K2_64478, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t148914 = T6_64480; ({ const Value t148915[] = {Value(1.0)}; invoke(t148914, NM(61), SITE(90088), t148915, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148913, uint32_t(5)); }); double X_64484 = ({ Value t148918 = ({ Value t148916 = get(q2_64479, NM(103), SITE(90089)); add(t148916, get(a2_64483, NM(7), SITE(90090))); }); (num(t148918) - (({ Value t148917 = get(a2_64483, NM(370), SITE(90091)); (num(t148917) * j_64482); }) * 3.4)); }); const Value t148921 = listOf(({ const Value t148919 = T6_64480; ({ const Value t148920[] = {Value(X_64484)}; invoke(t148919, NM(81), SITE(90092), t148920, uint32_t(1)); }); })); Value x_64485 = element(t148921, 0.0); Value y_64486 = element(t148921, 1.0);
(void)({ const Value t148922 = K2_64478; ({ const Value t148923[] = {Value(X_64484), get(q2_64479, NM(493), SITE(90093)), ({ Obj* t148924 = object(7); copyInto(t148924, ({ const Value t148925 = K2_64478; ({ const Value t148926[] = {({ Value t148927 = get(q2_64479, NM(495), SITE(90094)); add(t148927, Value(j_64482)); })}; invoke(t148925, NM(631), SITE(90095), t148926, uint32_t(1)); }); })); t148924->put(NM(496), Value(({ double t148928 = (num(get(a2_64483, NM(474), SITE(90096))) * 4.0); (t148928 + j_64482); }))); t148924->put(NM(370), get(a2_64483, NM(370), SITE(90097))); t148924->put(NM(84), TX(1070)); t148924->put(NM(297), Value(3.0)); t148924->put(NM(469), ({ Value t148929 = G.HATS_1355; element(t148929, j_64482); })); t148924->put(NM(510), TX(839)); Value{t148924}; })}; invoke(t148922, NM(505), SITE(90098), t148923, uint32_t(3)); }); });
(void)({ const Value t148932 = ({ const Value t148930 = T6_64480; ({ const Value t148931[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t148930, NM(204), SITE(90099), t148931, uint32_t(1)); }); }); set(c2_64481, NM(289), t148932, SITE(90100)); t148932; });
(void)({ const double t148933 = 1.0; set(c2_64481, NM(290), Value(t148933), SITE(90101)); t148933; });
(void)({ const Value t148934 = c2_64481; invoke(t148934, NM(119), SITE(90102), nullptr, uint32_t(0)); });
(void)({ const Value t148935 = c2_64481; ({ const Value t148936[] = {Value((num(x_64485) - (0.85 * num(get(T6_64480, NM(302), SITE(90103)))))), add(y_64486, Value(0.4))}; invoke(t148935, NM(326), SITE(90104), t148936, uint32_t(2)); }); });
(void)({ const Value t148937 = c2_64481; ({ const Value t148938[] = {add(x_64485, Value((0.85 * num(get(T6_64480, NM(302), SITE(90105)))))), add(y_64486, Value(0.4))}; invoke(t148937, NM(276), SITE(90106), t148938, uint32_t(2)); }); });
(void)({ const Value t148939 = c2_64481; invoke(t148939, NM(291), SITE(90107), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// paddle 45383
Value w10000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65023 = c[0]; Value i_65024 = c[1]; Value T6_65025 = c[2]; 
Value A3_65026 = ({ const Value t150501[] = {K2_65023, i_65024, T6_65025, Value(4.0), Value(520.0)}; call(G.afloat_1375, undefined, t150501, uint32_t(5)); });
if (!truthy(A3_65026)) {
return undefined;
}
Value P15_65027 = ({ Value t150502 = get(A3_65026, NM(790), SITE(91075)); f477(K2_65023, t150502, made(SHAPE(272), {get(A3_65026, NM(370), SITE(91076))})); });
(void)({ const Value t150503[] = {K2_65023, P15_65027, Value((-31.0)), Value(34.0)}; call(G.wake2_1374, undefined, t150503, uint32_t(4)); });
(void)({ const Value t150504 = P15_65027; ({ const Value t150505[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150504, NM(562), SITE(91077), t150505, uint32_t(2)); }); });
(void)({ const Value t150506 = P15_65027; ({ const Value t150507[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_65026, NM(302), SITE(91078))))))}; invoke(t150506, NM(210), SITE(91079), t150507, uint32_t(3)); }); });
(void)({ const Value t150508 = P15_65027; ({ const Value t150509[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150508, NM(476), SITE(91080), t150509, uint32_t(5)); }); });
(void)({ const Value t150510 = P15_65027; ({ const Value t150511[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_65024, NM(492), SITE(91081)), made(SHAPE(513), {Value(1.0)})}; invoke(t150510, NM(569), SITE(91082), t150511, uint32_t(10)); }); });
(void)({ const Value t150512 = P15_65027; ({ const Value t150513[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150512, NM(476), SITE(91083), t150513, uint32_t(5)); }); });
(void)({ const Value t150514 = P15_65027; ({ const Value t150515[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_65027, NM(190), SITE(91084)), Value(0.8)}; invoke(t150514, NM(210), SITE(91085), t150515, uint32_t(3)); }); });
(void)({ const Value t150516 = P15_65027; ({ const Value t150517[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150516, NM(562), SITE(91086), t150517, uint32_t(2)); }); });
(void)({ const Value t150518 = P15_65027; ({ const Value t150519[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150518, NM(562), SITE(91087), t150519, uint32_t(2)); }); });
Value l_65028 = Value(array());
{ double e_65029 = 0.0;
for (; (e_65029 < 7.0); (e_65029 = (e_65029 + 1.0))) {
{
double u_65030 = ((e_65029 / 6.0) * M_PI);
(void)({ const Value t150521 = l_65028; ({ const Value t150522[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_65030) * 4.2))), Value((1.2 + (std::sin(u_65030) * 3.6)))})})}; invoke(t150521, NM(2), SITE(91088), t150522, uint32_t(1)); }); });
}
} }
(void)({ const Value t150523 = P15_65027; ({ const Value t150524[] = {l_65028, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150523, NM(210), SITE(91089), t150524, uint32_t(3)); }); });
(void)({ const Value t150525 = P15_65027; ({ const Value t150526[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150525, NM(476), SITE(91090), t150526, uint32_t(5)); }); });
(void)({ const Value t150527 = P15_65027; ({ const Value t150528[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150527, NM(476), SITE(91091), t150528, uint32_t(5)); }); });
(void)({ const Value t150529 = P15_65027; ({ const Value t150530[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150529, NM(476), SITE(91092), t150530, uint32_t(6)); }); });
(void)({ const Value t150531 = P15_65027; ({ const Value t150532[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150531, NM(573), SITE(91093), t150532, uint32_t(8)); }); });
{ double e_65031 = 0.0;
for (; (e_65031 < 13.0); (e_65031 = (e_65031 + 1.0))) {
if (((less(({ const Value t150534 = T6_65025; ({ const Value t150535[] = {Value(5.0), Value(e_65031)}; invoke(t150534, NM(61), SITE(91094), t150535, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_65023, NM(501), SITE(91095)), NM(489), SITE(91096)), Value(0.1), 0)) && less(get(get(K2_65023, NM(207), SITE(91097)), NM(630), SITE(91098)), Value((-3.0)), 1))) {
(void)({ const Value t150536 = P15_65027; ({ const Value t150537[] = {Value(((-23.0) + (e_65031 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150538 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150538, Jmod(e_65031, 4.0)); }), Value(false)}; invoke(t150536, NM(476), SITE(91099), t150537, uint32_t(6)); }); });
}
} }
(void)({ const Value t150539 = P15_65027; ({ const Value t150540[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_65027, NM(190), SITE(91100)), Value(0.8)}; invoke(t150539, NM(210), SITE(91101), t150540, uint32_t(3)); }); });
(void)({ const Value t150541[] = {K2_65023, P15_65027, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1168, undefined, t150541, uint32_t(5)); });
return undefined;
}
// spa 45545
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65113 = c[0]; Value i_65114 = c[1]; Value T6_65115 = c[2]; 
double n3_65116 = 4.0;
{
Value G22_65117 = f477(K2_65113, T6_65115, undefined);
(void)({ const Value t150809 = G22_65117; ({ const Value t150810[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150811 = K2_65113; ({ const Value t150812[] = {get(K2_65113, NM(640), SITE(91259))}; invoke(t150811, NM(555), SITE(91260), t150812, uint32_t(1)); }); })}; invoke(t150809, NM(562), SITE(91261), t150810, uint32_t(2)); }); });
(void)({ const Value t150813 = G22_65117; ({ const Value t150814[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150813, NM(210), SITE(91262), t150814, uint32_t(3)); }); });
}
{ double e_65118 = 0.0;
for (; (e_65118 < n3_65116); (e_65118 = (e_65118 + 1.0))) {
{
Value P15_65119 = f477(K2_65113, T6_65115, made(SHAPE(1559), {Value(((e_65118 - (n3_65116 / 2.0)) * 19.0)), Value(1.0)})); Value s2_65120 = ({ Value t150816 = get(i_65114, NM(492), SITE(91263)); add(t150816, Value((e_65118 * 11.0))); }); double h4_65121 = (truthy(Jmod(e_65118, 2.0)) ? 9.6 : 12.6); double w_65122 = 15.4; double f3_65123 = (truthy(Jmod(e_65118, 2.0)) ? 3.0 : 4.0); Value wall6_65124 = ({ Value t150818 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150818, double(i32((num(({ const Value t150817[] = {s2_65120, Value(1.0)}; call(G.hash_268, undefined, t150817, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_65125 = ({ Value t150820 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150820, double(i32((num(({ const Value t150819[] = {s2_65120, Value(2.0)}; call(G.hash_268, undefined, t150819, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150821 = P15_65119; ({ const Value t150822[] = {Value(0.0), Value((-0.3)), Value(w_65122), Value(h4_65121), Value(4.0), wall6_65124, ro_65125, Value(3.0)}; invoke(t150821, NM(282), SITE(91264), t150822, uint32_t(8)); }); });
(void)({ const Value t150823 = P15_65119; ({ const Value t150824[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_65123), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_65120}; invoke(t150823, NM(569), SITE(91265), t150824, uint32_t(9)); }); });
double a2_65126 = 4.2; Value l_65127 = Value(array());
(void)({ const Value t150825 = P15_65119; ({ const Value t150826[] = {Value(a2_65126), Value(0.0), Value(7.0), Value(h4_65121), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150825, NM(476), SITE(91266), t150826, uint32_t(5)); }); });
{ double q2_65128 = 0.0;
for (; (q2_65128 < f3_65123); (q2_65128 = (q2_65128 + 1.0))) {
{
(void)({ const Value t150828 = P15_65119; ({ const Value t150829[] = {Value((a2_65126 + 0.6)), Value((0.9 + (q2_65128 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_65120, Value(q2_65128))}; invoke(t150828, NM(569), SITE(91267), t150829, uint32_t(9)); }); });
(void)({ const Value t150830 = l_65127; ({ const Value t150831[] = {listed({listed({Value(a2_65126), Value((0.6 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 7.0)), Value((0.6 + (q2_65128 * 3.0)))})}), listed({listed({Value(a2_65126), Value((2.9 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 1.1)), Value((2.4 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 2.2)), Value((2.9 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 3.4)), Value((2.4 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 4.6)), Value((2.9 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 5.8)), Value((2.4 + (q2_65128 * 3.0)))}), listed({Value((a2_65126 + 7.0)), Value((2.9 + (q2_65128 * 3.0)))})})}; invoke(t150830, NM(2), SITE(91268), t150831, uint32_t(2)); }); });
}
} }
if (less(get(T6_65115, NM(302), SITE(91269)), Value(1.4), 1)) {
(void)({ const Value t150832 = P15_65119; ({ const Value t150833[] = {l_65127, ({ const Value t150834 = K2_65113; ({ const Value t150835[] = {({ const Value t150836 = K2_65113; ({ const Value t150837[] = {({ const Value t150838 = get(K2_65113, NM(207), SITE(91270)); ({ const Value t150839[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150838, NM(193), SITE(91271), t150839, uint32_t(1)); }); }), get(get(K2_65113, NM(207), SITE(91272)), NM(104), SITE(91273)), Value(0.3)}; invoke(t150836, NM(556), SITE(91274), t150837, uint32_t(3)); }); })}; invoke(t150834, NM(555), SITE(91275), t150835, uint32_t(1)); }); }), Value(0.8)}; invoke(t150832, NM(210), SITE(91276), t150833, uint32_t(3)); }); });
}
if (less(({ const Value t150840[] = {s2_65120, Value(3.0)}; call(G.hash_268, undefined, t150840, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150841 = P15_65119; ({ const Value t150842[] = {Value((w_65122 - 3.8)), Value(0.0), Value(4.0), Value((h4_65121 + 2.0)), wall6_65124}; invoke(t150841, NM(570), SITE(91277), t150842, uint32_t(5)); }); });
(void)({ const Value t150843 = P15_65119; ({ const Value t150844[] = {listed({listed({Value((w_65122 - 4.4)), Value((h4_65121 + 2.0))}), listed({Value((w_65122 - 1.8)), Value((h4_65121 + 8.0))}), listed({Value((w_65122 + 0.8)), Value((h4_65121 + 2.0))})}), ({ const Value t150845 = P15_65119; ({ const Value t150846[] = {ro_65125}; invoke(t150845, NM(565), SITE(91278), t150846, uint32_t(1)); }); })}; invoke(t150843, NM(562), SITE(91279), t150844, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150847 = P15_65119; ({ const Value t150848[] = {Value((a2_65126 - 0.4)), Value((h4_65121 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_65125, Value(0.4)}; invoke(t150847, NM(568), SITE(91280), t150848, uint32_t(8)); }); });
}
if (less(get(T6_65115, NM(302), SITE(91281)), Value(1.8), 1)) {
(void)({ const Value t150849 = P15_65119; ({ const Value t150850[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150849, NM(562), SITE(91282), t150850, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// port 45899
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65305 = c[0]; Value X_65306 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151514[] = {sd_65305, Value(1421.0), Value((num(X_65306) / 2200.0))}; call(G.noise_269, undefined, t151514, uint32_t(3)); })))));
}
// dug 46746
Value w10114(const Call& c) { (void)c;     Value K2_65743 = c[0]; 
return ({ const Value t152385 = get(({ Value t152383 = get(K2_65743, NM(646), SITE(92217)); element(t152383, get(K2_65743, NM(647), SITE(92218))); }), NM(648), SITE(92219)); truthy(t152385) ? t152385 : get(({ Value t152384 = get(K2_65743, NM(646), SITE(92220)); element(t152384, get(K2_65743, NM(649), SITE(92221))); }), NM(648), SITE(92222)); });
}
// snowless 46792
Value w10123(const Call& c) { (void)c;     Value e_65779 = c[0]; 
return Value(less(get(e_65779, NM(613), SITE(92266)), Value(0.3), 0));
}
// summer 46792
Value w10128(const Call& c) { (void)c;     Value e_65784 = c[0]; 
return Value((less(get(e_65784, NM(614), SITE(92273)), Value(140.0), 1) && less(get(e_65784, NM(614), SITE(92274)), Value(262.0), 0)));
}
// heap 47284
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65857 = c[0]; Value a2_65858 = c[1]; Value b_65859 = c[2]; Value n3_65860 = c[3]; Value cols3_65861 = c[4]; Value t152524 = c[5]; if (t152524.undef()) t152524 = Value(0.16); Value s2_65862 = t152524; 
{ double e_65863 = 0.0;
for (; less(Value(e_65863), n3_65860, 0); (e_65863 = (e_65863 + 1.0))) {
(void)({ const Value t152526 = P15_65857; ({ const Value t152527[] = {add(a2_65858, Value((num(({ const Value t152528[] = {Value(e_65863), n3_65860}; call(G.hash_268, undefined, t152528, uint32_t(2)); })) * num(b_65859)))), Value((0.35 + (0.35 * num(({ const Value t152529[] = {Value(e_65863), n3_65860, Value(2.0)}; call(G.hash_268, undefined, t152529, uint32_t(3)); }))))), s2_65862, element(cols3_65861, ({ double t152530 = e_65863; Jmod(t152530, num(lengthOf(cols3_65861, SITE(92324)))); })), Value(false)}; invoke(t152526, NM(349), SITE(92325), t152527, uint32_t(5)); }); });
} }
return undefined;
}
// function 48523
Value w10244(const Call& c) { (void)c;   const Value r4_66351 = c.fn->held_()[0]; const Value a2_66347 = c.fn->held_()[1]; const Value b_66348 = c.fn->held_()[2]; const Value c2_66349 = c.fn->held_()[3]; Box* n3_66350 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66354 = c[0]; 
return element(l_66354, std::floor(({ Value t153884 = f10242(a2_66347, b_66348, c2_66349, n3_66350); (num(t153884) * num(lengthOf(l_66354, SITE(93152)))); })));
}
// thirst 49398
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value id_66425 = c[0]; Value doy_66426 = c[1]; 
Value l_66427 = element(G.LEVEL3_1511, id_66425);
if (!truthy(l_66427)) {
return null;
}
double i_66428 = 0.0;
while ((({ double t153971 = i_66428; (t153971 < (num(lengthOf(l_66427, SITE(93179))) - 2.0)); }) && less(doy_66426, element(element(l_66427, (i_66428 + 1.0)), 0.0), 3))) {
(i_66428 = (i_66428 + 1.0));
}
Value a2_66429 = element(l_66427, i_66428); Value b_66430 = element(l_66427, (i_66428 + 1.0)); double t_66431 = Jmin(1.0, Jmax(0.0, ({ double t153973 = (num(doy_66426) - num(element(a2_66429, 0.0))); (t153973 / ({ Value t153972 = element(b_66430, 0.0); (num(t153972) - num(element(a2_66429, 0.0))); })); })));
return listed({({ const Value t153974[] = {element(a2_66429, 1.0), element(b_66430, 1.0), Value(t_66431)}; call(G.mix3_265, undefined, t153974, uint32_t(3)); }), ({ const Value t153975[] = {element(a2_66429, 2.0), element(b_66430, 2.0), Value(t_66431)}; call(G.mix3_265, undefined, t153975, uint32_t(3)); })});
}
// trike 49779
Value w10295(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154084[] = {TX(11795)}; call(G.posed_1573, undefined, t154084, uint32_t(1)); }), NM(800), SITE(93236)), Value(0.0), Value(2.0)})});
}
// caravan 49989
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66580 = c[0]; 
return listed({({ Value t154211 = G.CARS_1592; element(t154211, (truthy(({ const Value t154209 = r4_66580; ({ const Value t154210[] = {TX(186)}; invoke(t154209, NM(201), SITE(93295), t154210, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t154214 = G.TOW_1593; element(t154214, (truthy(({ const Value t154212 = r4_66580; ({ const Value t154213[] = {TX(189)}; invoke(t154212, NM(202), SITE(93296), t154213, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// back 51944
Value w10461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67169 = c[0]; Value tm_67170 = c[1]; 
if (equal(M7_67169, get(self, NM(790), SITE(94890)))) {
{
(void)({ const Value t155782 = made(SHAPE(1633), {Value(0.0), Value(true), Value((less(tm_67170, Value(2.2), 0) && less(get(M7_67169, NM(143), SITE(94891)), Value(0.4), 1)))}); set(self, NM(2982), t155782, SITE(94892)); t155782; });
if ((less(get(M7_67169, NM(143), SITE(94893)), Value(0.5), 1) && !truthy(get(self, NM(2999), SITE(94894))))) {
{
(void)({ const bool t155783 = true; set(self, NM(2999), Value(t155783), SITE(94895)); t155783; });
({ const Value t155784 = get(self, NM(1972), SITE(94896)); const Value t155786 = get(t155784, NM(158), SITE(94897)); const double t155787 = (num(t155786) + 1.0); set(t155784, NM(158), Value(t155787), SITE(94898)); t155787; });
}
}
if (less(get(M7_67169, NM(143), SITE(94899)), Value(0.1), 0)) {
(void)({ const bool t155788 = false; set(self, NM(2999), Value(t155788), SITE(94900)); t155788; });
}
}
} else {
{
(void)({ const double t155789 = 0.0; set(M7_67169, NM(776), Value(t155789), SITE(94901)); t155789; });
(void)({ const double t155790 = 0.0; set(M7_67169, NM(2516), Value(t155790), SITE(94902)); t155790; });
(void)({ const double t155791 = 0.0; set(M7_67169, NM(2206), Value(t155791), SITE(94903)); t155791; });
(void)({ const double t155792 = 0.4; set(M7_67169, NM(2983), Value(t155792), SITE(94904)); t155792; });
(void)({ const bool t155793 = true; set(M7_67169, NM(1224), Value(t155793), SITE(94905)); t155793; });
}
}
return undefined;
}
// headon 52564
Value w10514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67460 = c[0]; Value z_67461 = c[1]; Value mid6_67462 = c[2]; 
Value T6_67463 = get(self, NM(790), SITE(95588));
if ((!equal(get(self, NM(382), SITE(95589)), o_67460) || ({ Value t156458 = add(z_67461, ({ const Value t156457[] = {o_67460}; call(G.halfOf_1700, undefined, t156457, uint32_t(1)); })); less(t156458, add(mid6_67462, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_67464 = add(({ double t156468 = Jmin(12.0, ({ double t156463 = Jmax(0.0, ({ double t156461 = ({ Value t156459 = get(o_67460, NM(103), SITE(95590)); (num(t156459) - num(get(T6_67463, NM(103), SITE(95591)))); }); (t156461 + (num(({ Value t156460 = get(o_67460, NM(85), SITE(95592)); add(t156460, get(T6_67463, NM(85), SITE(95593))); })) / 2.0)); })); (t156463 / Jmax(1.0, ({ Value t156462 = get(T6_67463, NM(296), SITE(95594)); (num(t156462) - num(get(o_67460, NM(296), SITE(95595)))); }))); })); add(Value(t156468), ({ const Value t156464 = self; ({ const Value t156465[] = {o_67460, Value((num(z_67461) - num(({ const Value t156466 = self; ({ const Value t156467[] = {o_67460}; invoke(t156466, NM(493), SITE(95596), t156467, uint32_t(1)); }); }))))}; invoke(t156464, NM(2742), SITE(95597), t156465, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t156469 = get(T6_67463, NM(117), SITE(95598)); ({ const Value t156470[] = {Value(function(w10515, "", 1, {o_67460, back6_67464}, 2))}; invoke(t156469, NM(73), SITE(95599), t156470, uint32_t(1)); }); });
}
// rail_ 52762
Value w10540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67598 = c[0]; Value v_67599 = c[1]; Value dt_67600 = c[2]; 
Value T6_67601 = get(self, NM(790), SITE(95836)); Value q2_67602 = get(T6_67601, NM(732), SITE(95837));
(void)({ const bool t156749 = false; set(self, NM(3027), Value(t156749), SITE(95838)); t156749; });
if (truthy(({ const Value t156752 = get(self, NM(2062), SITE(95839)); !truthy(t156752) ? t156752 : Value(!({ Value t156751 = get(T6_67601, NM(143), SITE(95840)); less(t156751, Value((num(({ Value t156750 = get(q2_67602, NM(126), SITE(95841)); add(t156750, get(q2_67602, NM(302), SITE(95842))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t156753 = false; set(self, NM(2062), Value(t156753), SITE(95843)); t156753; });
}
if ((((!truthy(get(self, NM(484), SITE(95844))) || less(v_67599, Value(3.0), 0)) || !truthy(q2_67602)) || !({ Value t156755 = get(T6_67601, NM(143), SITE(95845)); less(t156755, Value((num(({ Value t156754 = get(q2_67602, NM(126), SITE(95846)); add(t156754, get(q2_67602, NM(302), SITE(95847))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_67603 = (num(get(T6_67601, NM(85), SITE(95848))) / 2.0); Value w_67604 = ({ const Value t156756[] = {T6_67601}; call(G.halfOf_1700, undefined, t156756, uint32_t(1)); });
Value top3_67605 = Value(99.0); double at19_67606 = 0.0;
{ double X_67608 = std::floor((num(s2_67598) - h4_67603)); Value e_67609 = ({ Value t156758 = add(s2_67598, Value(h4_67603)); add(t156758, Value(Jmax(2.0, (num(v_67599) * 0.45)))); });
for (; less(Value(X_67608), e_67609, 2); (X_67608 = (X_67608 + 1.0))) {
{
Value B14_67610 = ({ const Value t156759 = self; ({ const Value t156760[] = {Value(X_67608)}; invoke(t156759, NM(1850), SITE(95849), t156760, uint32_t(1)); }); });
if (!truthy(B14_67610)) {
continue;
}
double far8_67611 = (Jmax(0.0, ((X_67608 - num(s2_67598)) - h4_67603)) / num(v_67599)); Value o_67612 = add(({ const Value t156761 = self; ({ const Value t156762[] = {Value(({ double t156764 = ({ double t156763 = ((num(get(B14_67610, NM(493), SITE(95850))) - 0.05) - num(w_67604)); (t156763 - G.OURS_289); }); (t156764 / G.LANE_288); })), ({ const Value t156765 = get(T6_67601, NM(4), SITE(95851)); ({ const Value t156766[] = {Value(X_67608)}; invoke(t156765, NM(497), SITE(95852), t156766, uint32_t(1)); }); })}; invoke(t156761, NM(143), SITE(95853), t156762, uint32_t(2)); }); }), Value((far8_67611 * 1.9)));
if (less(o_67612, top3_67605, 0)) {
{
(void)(top3_67605 = o_67612);
(void)(at19_67606 = far8_67611);
}
}
}
} }
if (!({ Value t156767 = get(T6_67601, NM(143), SITE(95854)); less(t156767, top3_67605, 1); })) {
return undefined;
}
Value was_67607 = get(T6_67601, NM(143), SITE(95855));
(void)({ const Value t156768 = get(T6_67601, NM(502), SITE(95856)); set(self, NM(3024), t156768, SITE(95857)); t156768; });
(void)({ const double t156771 = ({ Value t156770 = top3_67605; Jmax(num(t156770), ({ Value t156769 = get(T6_67601, NM(143), SITE(95858)); (num(t156769) - (1.9 * num(dt_67600))); })); }); set(T6_67601, NM(143), Value(t156771), SITE(95859)); t156771; });
if (less(get(T6_67601, NM(1583), SITE(95860)), Value((-0.1)), 1)) {
(void)({ const double t156772 = 0.0; set(T6_67601, NM(1583), Value(t156772), SITE(95861)); t156772; });
}
(void)({ const bool t156773 = ((at19_67606 < 0.03) && ((num(was_67607) - num(top3_67605)) < 0.3)); set(self, NM(3027), Value(t156773), SITE(95862)); t156773; });
return undefined;
}
// gone 53225
Value w10569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_67825 = c[0]; Value half6_67826 = c[1]; Value rel_67827 = c[2]; 
return Value((less(d_67825, Value(0.0), 0) && (less(d_67825, Value((-num(half6_67826))), 0) || (less(rel_67827, Value(0.5), 1) && ((num(add(d_67825, half6_67826)) / num(rel_67827)) < 0.5)))));
}
// function 56076
Value w10755(const Call& c) { (void)c;     Value i_68876 = c[0]; 
return Value((equal(get(i_68876, NM(83), SITE(100592)), TX(54)) || (equal(get(i_68876, NM(83), SITE(100593)), TX(55)) && ({ Value t160907 = get(i_68876, NM(492), SITE(100594)); !equal(t160907, ({ 0.0; undefined; })); }))));
}
// end 56080
Value w10757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68878 = c[0]; 
return Value(({ Value t160914 = ({ const Value t160908[] = {Value(({ double t160913 = ({ Value t160912 = ({ Value t160911 = add(i_68878, Value(0.15)); add(t160911, Value((0.7 * num(({ const Value t160909 = self; ({ const Value t160910[] = {Value(0.0), i_68878}; invoke(t160909, NM(140), SITE(100596), t160910, uint32_t(2)); }); }))))); }); (num(t160912) * G.G7_1819); }); (t160913 / G.STEP3_1814); }))}; call(G.round7_1821, undefined, t160908, uint32_t(1)); }); (num(t160914) * G.STEP3_1814); }));
}
// function 56091
Value w10762(const Call& c) { (void)c;   const double x_68885 = num(c.fn->held_()[0]);  Value t_68903 = c[0]; 
return Value((less(Value(x_68885), get(t_68903, NM(103), SITE(100633)), 1) && less(Value(x_68885), get(t_68903, NM(101), SITE(100634)), 0)));
}
// marks 56157
Value w10780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_68966 = c[0]; 
return ({ const Value t161081 = self; ({ const Value t161082[] = {get(self, NM(1416), SITE(100699)), j_68966, Value(function(w10781, "", 0, {j_68966, self}, 2)), Value(160.0)}; invoke(t161081, NM(400), SITE(100700), t161082, uint32_t(4)); }); });
}
// function 56518
Value w10850(const Call& c) { (void)c;     Value m3_69387 = c[0]; 
return get(m3_69387, NM(2185), SITE(100979));
}
// golf 56712
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value t_69523 = c[0]; 
double u_69524 = Jmod(num(t_69523), 5.0); double a2_69525 = ({ Value t162080 = ({ const Value t162078[] = {Value(u_69524), Value(0.8), Value(1.8)}; call(G.ease3_1852, undefined, t162078, uint32_t(3)); }); (num(t162080) * (1.0 - num(({ const Value t162079[] = {Value(u_69524), Value(2.1), Value(2.3)}; call(G.ease3_1852, undefined, t162079, uint32_t(3)); })))); }); double b_69526 = ({ Value t162083 = ({ const Value t162081[] = {Value(u_69524), Value(2.1), Value(2.5)}; call(G.ease3_1852, undefined, t162081, uint32_t(3)); }); (num(t162083) * (1.0 - num(({ const Value t162082[] = {Value(u_69524), Value(3.6), Value(4.4)}; call(G.ease3_1852, undefined, t162082, uint32_t(3)); })))); });
return made(SHAPE(1702), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_69525)) + (0.25 * b_69526))), Value((((-0.4) + (0.55 * a2_69525)) + (0.6 * b_69526)))}), listed({Value(((0.28 - (0.5 * a2_69525)) + (0.25 * b_69526))), Value((((-0.38) + (0.5 * a2_69525)) + (0.58 * b_69526)))}), Value((0.25 - (0.4 * b_69526)))});
}
// steady 56764
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value t_69561 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t162141[] = {Value((num(t_69561) * 3.0))}; call(G.sin3_1842, undefined, t162141, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// f3 57715
double f10993(Value v_69598) { 
return num(({ const Value t162215 = v_69598; ({ const Value t162216[] = {Value(4.0)}; invoke(t162215, NM(437), SITE(101011), t162216, uint32_t(1)); }); }));
}
// monkeyWalk 60364
Value w11029(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61426
Value w11159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70236 = c[0]; 
return Value(!truthy(({ const Value t163441 = ({ const Value t163440 = get(self, NM(1083), SITE(101859)); invoke(t163440, NM(292), SITE(101860), nullptr, uint32_t(0)); }); ({ const Value t163442[] = {Value(function(w11160, "", 1, {q2_70236}, 2))}; invoke(t163441, NM(73), SITE(101861), t163442, uint32_t(1)); }); })));
}
// function 63613
static Sleeper g11307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70920 = c.fn->held_()[0]; const Value i_70938 = c.fn->held_()[1]; const Value c2_70937 = c.fn->held_()[2]; const Value s2_70922 = c.fn->held_()[3]; const Value scared_70928 = c.fn->held_()[4]; const Value v_70926 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t165887 = S44_70920; ({ const Value t165888[] = {Value((num(i_70938) * 0.25))}; invoke(t165887, NM(1069), SITE(103679), t165888, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t165889 = c2_70937; ({ const Value t165890[] = {(less(s2_70922, Value(0.0), 1) ? add(element(get(S44_70920, NM(603), SITE(103680)), 1.0), Value(2.0)) : Value((num(element(get(S44_70920, NM(603), SITE(103681)), 0.0)) - 2.0))), get(c2_70937, NM(493), SITE(103682)), made(SHAPE(270), {(truthy(scared_70928) ? Value((num(v_70926) * 3.2)) : v_70926)})}; invoke(t165889, NM(1127), SITE(103683), t165890, uint32_t(3)); }); })});
(void)({ const bool t165891 = true; set(c2_70937, NM(1135), Value(t165891), SITE(103684)); t165891; });
co_return undefined;
}
Value w11307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67754
static Sleeper g11366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71088 = c[0]; 
Value a2_71089 = ({ const Value t166581 = S44_71088; ({ const Value t166582[] = {TX(1131)}; invoke(t166581, NM(1129), SITE(104190), t166582, uint32_t(1)); }); }); Value x_71090 = get(S44_71088, NM(7), SITE(104191));
(void)({ const Value t166583 = TX(498); set(a2_71089, NM(84), t166583, SITE(104192)); t166583; });
(void)({ const Value t166584 = TX(1183); set(a2_71089, NM(723), t166584, SITE(104193)); t166584; });
(void)(co_await Each{({ const Value t166585 = a2_71089; ({ const Value t166586[] = {x_71090, get(S44_71088, NM(493), SITE(104194))}; invoke(t166585, NM(1127), SITE(104195), t166586, uint32_t(2)); }); })});
{ double i_71091 = 0.0;
for (; ({ double t166590 = i_71091; less(Value(t166590), ({ const Value t166588 = S44_71088; ({ const Value t166589[] = {Value(3.0), Value(8.0)}; invoke(t166588, NM(126), SITE(104196), t166589, uint32_t(2)); }); }), 0); }); (i_71091 = (i_71091 + 1.0))) {
{
(void)({ const bool t166591 = true; set(a2_71089, NM(400), Value(t166591), SITE(104197)); t166591; });
(void)(co_await Each{({ const Value t166592 = a2_71089; ({ const Value t166593[] = {add(x_71090, ({ const Value t166594 = S44_71088; ({ const Value t166595[] = {Value((-1.8)), Value(1.8)}; invoke(t166594, NM(126), SITE(104198), t166595, uint32_t(2)); }); })), get(S44_71088, NM(493), SITE(104199)), made(SHAPE(292), {Value(0.7), Value(true)})}; invoke(t166592, NM(1127), SITE(104200), t166593, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166596 = a2_71089; ({ const Value t166597[] = {({ const Value t166598 = S44_71088; ({ const Value t166599[] = {TX(1183), TX(1183), TX(497)}; invoke(t166598, NM(1128), SITE(104201), t166599, uint32_t(3)); }); }), ({ const Value t166600 = S44_71088; ({ const Value t166601[] = {Value(2.0), Value(6.0)}; invoke(t166600, NM(126), SITE(104202), t166601, uint32_t(2)); }); })}; invoke(t166596, NM(1131), SITE(104203), t166597, uint32_t(2)); }); })});
if (truthy(({ const Value t166602 = S44_71088; ({ const Value t166603[] = {Value(0.15)}; invoke(t166602, NM(124), SITE(104204), t166603, uint32_t(1)); }); }))) {
{
(void)({ const Value t166604 = a2_71089; ({ const Value t166605[] = {(truthy(get(a2_71089, NM(454), SITE(104205))) ? TX(1488) : TX(1180)), Value((-20.0))}; invoke(t166604, NM(1173), SITE(104206), t166605, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t166606 = S44_71088; ({ const Value t166607[] = {Value(0.3)}; invoke(t166606, NM(124), SITE(104207), t166607, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166608 = a2_71089; ({ const Value t166609[] = {TX(1379), Value(4.0)}; invoke(t166608, NM(1131), SITE(104208), t166609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166610 = a2_71089; ({ const Value t166611[] = {TX(1382), Value(2.0)}; invoke(t166610, NM(1131), SITE(104209), t166611, uint32_t(2)); }); })});
}
}
(void)({ const Value t166612 = ({ 0.0; undefined; }); set(a2_71089, NM(84), t166612, SITE(104210)); t166612; });
(void)({ const double t166613 = 0.0; set(a2_71089, NM(723), Value(t166613), SITE(104211)); t166613; });
(void)(co_await Each{({ const Value t166614 = a2_71089; invoke(t166614, NM(143), SITE(104212), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 68322
bool f11409(Value S44_71219) { 
return less(get(get(S44_71219, NM(219), SITE(105000)), NM(1153), SITE(105001)), Value(0.5), 1);
}
// line 70573
Value w11638(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value m3_71936 = c.fn->held_()[3]; const Value x_71934 = c.fn->held_()[4]; const Value d_71939 = c.fn->held_()[5]; const Value y_71935 = c.fn->held_()[6];  Value p_71961 = c[0]; Value col_71962 = c[1]; Value t170359 = c[2]; if (t170359.undef()) t170359 = Value(0.03); Value w_71963 = t170359; 
(void)({ const Value t170360 = c2_71938; invoke(t170360, NM(119), SITE(107230), nullptr, uint32_t(0)); });
(void)({ const Value t170361 = p_71961; ({ const Value t170362[] = {Value(function(w11639, "", 2, {c2_71938, X_71940, Y_71941, x_71934, m3_71936, d_71939, y_71935}, 2))}; invoke(t170361, NM(21), SITE(107231), t170362, uint32_t(1)); }); });
(void)({ const Value t170363 = col_71962; set(c2_71938, NM(289), t170363, SITE(107232)); t170363; });
(void)({ const Value t170365 = ({ const Value t170364[] = {Value(1.0), Value((num(w_71963) * num(m3_71936)))}; call(G.max9_2189, undefined, t170364, uint32_t(2)); }); set(c2_71938, NM(290), t170365, SITE(107233)); t170365; });
(void)({ const Value t170366 = TX(225); set(c2_71938, NM(325), t170366, SITE(107234)); t170366; });
(void)({ const Value t170367 = c2_71938; invoke(t170367, NM(291), SITE(107235), nullptr, uint32_t(0)); });
return undefined;
}
// bag 70725
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72162 = c[0]; Value a2_72163 = c[1]; Value x_72164 = c[2]; Value y_72165 = c[3]; Value m3_72166 = c[4]; Value t_72167 = c[5]; Value line10_72168 = c[6]; 
return ({ const Value t170614 = ({ const Value t170613[] = {K2_72162, a2_72163, x_72164, y_72165, m3_72166, line10_72168}; call(G.pen2_2212, undefined, t170613, uint32_t(6)); }); ({ const Value t170615[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t170616[] = {({ const Value t170617 = get(a2_72163, NM(512), SITE(107338)); truthy(t170617) ? t170617 : TX(820); })}; call(t_72167, undefined, t170616, uint32_t(1)); })}; invoke(t170614, NM(476), SITE(107339), t170615, uint32_t(5)); }); });
}
// function 73129
Value w11871(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73137 = c.fn->held_()[0]; const Value ph_73132 = c.fn->held_()[1]; const Value l_73134 = c.fn->held_()[2];  Value x_73139 = c[0]; Value y_73140 = c[1]; 
Value m3_73141 = ({ const Value t172606[] = {add(Value((num(x_73139) * 0.1)), q0_73137), Value(({ double t172607 = (num(y_73140) * 0.1); (t172607 + (num(ph_73132) * 0.008)); }))}; call(G.fb_2264, undefined, t172606, uint32_t(2)); }); Value m22_73142 = ({ const Value t172608[] = {Value((num(x_73139) * 0.5)), add(Value((num(y_73140) * 0.5)), q0_73137)}; call(G.fb_2264, undefined, t172608, uint32_t(2)); });
double a2_73143 = 0.0;
for (Walk t172609(l_73134); t172609.next();) { const Value t172610 = listOf(t172609.now()); Value cx_73144 = element(t172610, 0.0); Value cy_73145 = element(t172610, 1.0); Value L5_73146 = element(t172610, 2.0); Value w_73147 = element(t172610, 3.0); Value an2_73148 = element(t172610, 4.0); Value bow4_73149 = element(t172610, 5.0); Value k_73150 = element(t172610, 6.0); Value s2_73151 = element(t172610, 7.0); Value fan2_73152 = element(t172610, 8.0);
{
double dx_73153 = (num(x_73139) - num(cx_73144)); double dy_73154 = (num(y_73140) - num(cy_73145)); double c2_73155 = std::cos(num(an2_73148)); double q2_73156 = std::sin(num(an2_73148)); double u_73157 = (((dx_73153 * c2_73155) + (dy_73154 * q2_73156)) / num(L5_73146));
if (((u_73157 < (-1.2)) || (u_73157 > 1.2))) {
continue;
}
double v_73158 = ({ double t172612 = ({ double t172611 = ((((-dx_73153) * q2_73156) + (dy_73154 * c2_73155)) - (((num(bow4_73149) * num(w_73147)) * 1.6) * ((u_73157 * u_73157) - 0.3))); (t172611 + (0.05 * num(m3_73141))); }); (t172612 / (num(w_73147) * (1.0 + (num(fan2_73152) * u_73157)))); });
if (((v_73158 < (-2.4)) || (v_73158 > 2.4))) {
continue;
}
Value th2_73159 = ({ const Value t172613[] = {add(Value((u_73157 * 0.055)), s2_73151), Value(((v_73158 * 0.16) + (num(s2_73151) * 0.7)))}; call(G.fb_2264, undefined, t172613, uint32_t(2)); }); Value t2_73160 = ({ const Value t172614[] = {Value(((u_73157 * 0.08) - num(s2_73151))), Value(((v_73158 * 0.46) + (0.012 * num(m22_73142))))}; call(G.fb_2264, undefined, t172614, uint32_t(2)); }); Value t3_73161 = ({ const Value t172615[] = {add(Value((u_73157 * 0.13)), s2_73151), Value(((v_73158 * 1.05) + (0.02 * num(m22_73142))))}; call(G.fb_2264, undefined, t172615, uint32_t(2)); }); double e_73162 = (std::exp((((-v_73158) * v_73158) * 1.3)) * (1.0 - num(({ const Value t172616[] = {Value(({ double t172617 = (std::fabs(u_73157) + (0.5 * num(th2_73159))); (t172617 + (0.35 * num(m22_73142))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t172616, uint32_t(3)); }))));
(void)(a2_73143 = ({ double t172623 = a2_73143; (t172623 + ({ double t172622 = (e_73162 * num(k_73150)); (t172622 * num(({ const Value t172618[] = {Value(({ double t172621 = ({ double t172620 = ({ double t172619 = (0.3 + (1.15 * num(th2_73159))); (t172619 + (0.85 * num(t2_73160))); }); (t172620 + (0.5 * num(t3_73161))); }); (t172621 + (0.35 * num(m22_73142))); }))}; call(G.clamp4_264, undefined, t172618, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73143 = (1.0 - std::exp(((-1.7) * a2_73143))));
(void)(G.A_2266 = Value(a2_73143));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.22 * (1.0 - a2_73143))));
return undefined;
}
// track3 76831
Value f12112(Value z_74604, double w_74605, Value c2_74584, Value R6_74583) { 
(void)({ const Value t176672 = c2_74584; invoke(t176672, NM(119), SITE(111839), nullptr, uint32_t(0)); });
(void)({ const Value t176673 = R6_74583; ({ const Value t176674[] = {({ const Value t176675 = z_74604; ({ const Value t176676[] = {Value(function(w12113, "", 1, {Value(w_74605)}, 2))}; invoke(t176675, NM(16), SITE(111840), t176676, uint32_t(1)); }); })}; invoke(t176673, NM(452), SITE(111841), t176674, uint32_t(1)); }); });
(void)({ const Value t176677 = R6_74583; ({ const Value t176678[] = {({ const Value t176679 = z_74604; ({ const Value t176680[] = {Value(function(w12114, "", 1, {Value(w_74605)}, 2))}; invoke(t176679, NM(16), SITE(111842), t176680, uint32_t(1)); }); })}; invoke(t176677, NM(158), SITE(111843), t176678, uint32_t(1)); }); });
(void)({ const Value t176681 = c2_74584; invoke(t176681, NM(277), SITE(111844), nullptr, uint32_t(0)); });
return undefined;
}
// ease5 77484
Value w12155(const Call& c) { Globals& G = *now_; (void)c;     Value u_75290 = c[0]; 
(void)(u_75290 = ({ const Value t177729[] = {u_75290}; call(G.clamp8_2398, undefined, t177729, uint32_t(1)); }));
return Value(({ double t177731 = ({ Value t177730 = u_75290; (num(t177730) * num(u_75290)); }); (t177731 * (3.0 - (2.0 * num(u_75290)))); }));
}
// function 77751
Value w12188(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75437 = c.fn->held_()[0]; const Value R6_75435 = c.fn->held_()[1]; const Value s2_75434 = c.fn->held_()[2];   
(void)({ const Value t177986 = p2_75437; ({ const Value t177987[] = {Value(0.0), Value(0.0), R6_75435, (truthy(get(s2_75434, NM(1390), SITE(112902))) ? ({ const Value t177988 = p2_75437; ({ const Value t177989[] = {Value((-num(R6_75435))), R6_75435, R6_75435, Value((-num(R6_75435))), listed({Value(0.0), TX(12076)}), listed({Value(0.45), TX(4352)}), listed({Value(1.0), TX(12077)})}; invoke(t177988, NM(127), SITE(112900), t177989, uint32_t(7)); }); }) : ({ const Value t177990 = p2_75437; ({ const Value t177991[] = {Value((-num(R6_75435))), R6_75435, R6_75435, Value((-num(R6_75435))), listed({Value(0.0), TX(12078)}), listed({Value(0.5), TX(12079)}), listed({Value(1.0), TX(12080)})}; invoke(t177990, NM(127), SITE(112901), t177991, uint32_t(7)); }); }))}; invoke(t177986, NM(171), SITE(112903), t177987, uint32_t(4)); }); });
(void)({ const Value t177992 = p2_75437; ({ const Value t177993[] = {Value(0.0), Value(0.0), Value((num(R6_75435) * 0.62)), TX(1840)}; invoke(t177992, NM(171), SITE(112904), t177993, uint32_t(4)); }); });
if (!truthy(get(s2_75434, NM(1390), SITE(112905)))) {
for (Walk t177994(listed({Value(0.72), Value(0.8), Value(0.9)})); t177994.next();) { Value q2_75438 = t177994.now();
(void)({ const Value t177995 = p2_75437; ({ const Value t177996[] = {Value(0.0), Value(0.0), Value((num(R6_75435) * num(q2_75438))), Value(0.0), Value(G.TAU29_2397), TX(12081), Value(0.003)}; invoke(t177995, NM(275), SITE(112906), t177996, uint32_t(7)); }); });
}
} else {
{ double n3_75439 = 0.0;
for (; (n3_75439 < 10.0); (n3_75439 = (n3_75439 + 1.0))) {
(void)({ const Value t177998 = p2_75437; ({ const Value t177999[] = {Value(((std::cos(((({ double t178000 = n3_75439; (t178000 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75435)) * 0.82)), Value(((std::sin(((({ double t178001 = n3_75439; (t178001 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75435)) * 0.82)), Value(0.006), TX(12082), Value(0.0)}; invoke(t177998, NM(171), SITE(112907), t177999, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 78517
Value w12277(const Call& c) { (void)c;   const Value G22_75695 = c.fn->held_()[0]; const Value p_75694 = c.fn->held_()[1]; const Value hx7_75699 = c.fn->held_()[2]; const Value hy2_75700 = c.fn->held_()[3]; const double a2_75701 = num(c.fn->held_()[4]);  Value p2_75705 = c[0]; 
return ({ const Value t178845 = p2_75705; ({ const Value t178846[] = {Value(0.0), Value(0.0), Value(function(w12278, "", 1, {G22_75695, p_75694, hx7_75699, hy2_75700, Value(a2_75701)}, 2))}; invoke(t178845, NM(664), SITE(113354), t178846, uint32_t(3)); }); });
}
// state 78568
Value w12292(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// drag 79408
Value w12356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_75991 = c[0]; Value X_75992 = c[1]; Value z_75993 = c[2]; Value v_75994 = c[3]; Value ds_75995 = c[4]; Value force2_75996 = c[5]; Value col_75997 = c[6]; Value dir_75998 = c[7]; Value wide4_75999 = c[8]; Value t179347 = c[9]; if (t179347.undef()) t179347 = Value(false); Value mist5_76000 = t179347; 
if (less(force2_75996, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76001 = get(self, NM(1383), SITE(113589)); double a2_76002 = std::fabs(num(v_75994)); Value e_76003 = ({ const Value t179350 = ({ const Value t179348 = get(self, NM(3002), SITE(113590)); ({ const Value t179349[] = {add(TX(75), who3_75991)}; invoke(t179348, NM(75), SITE(113591), t179349, uint32_t(1)); }); }); truthy(t179350) ? t179350 : listed({call(rnd5_76001, undefined, nullptr, uint32_t(0)), call(rnd5_76001, undefined, nullptr, uint32_t(0))}); }); double f3_76004 = (0.42 + (0.58 * num(force2_75996)));
(void)({ const Value t179351 = e_76003; const Value t179352 = Value(0.0); const Value t179353 = element(t179351, t179352); const Value t179354 = add(t179353, Value(({ double t179355 = (2.9 * num(ds_75995)); (t179355 * Jmin(1.0, (num(force2_75996) * 1.7))); }))); put(t179351, t179352, t179354); t179354; });
(void)({ const Value t179356 = e_76003; const Value t179357 = Value(1.0); const Value t179358 = element(t179356, t179357); const Value t179359 = add(t179358, Value(({ double t179360 = ((0.22 + (9.0 / Jmax(12.0, a2_76002))) * num(ds_75995)); (t179360 * Jmin(1.0, (num(force2_75996) * 1.5))); }))); put(t179356, t179357, t179359); t179359; });
(void)({ const Value t179361 = get(self, NM(3002), SITE(113592)); ({ const Value t179362[] = {add(TX(75), who3_75991), e_76003}; invoke(t179361, NM(76), SITE(113593), t179362, uint32_t(2)); }); });
Value put7_76006 = Value(function(w12358, "put7", 1, {X_75992, dir_75998, rnd5_76001, ds_75995, col_75997, self}, 2));
if (truthy(mist5_76000)) {
{
{ double n3_76010 = f12357(0.0, e_76003, rnd5_76001);
for (; (({ const double t179364 = n3_76010; n3_76010 = (t179364 - 1.0); t179364; }) > 0.0); ) {
(void)({ const Value t179365[] = {made(SHAPE(1877), {add(z_75993, Value(({ double t179366 = ((less(call(rnd5_76001, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_75999)); (t179366 * (0.85 + (0.5 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_75994) * (0.15 + (0.3 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76004) * (0.7 + (0.6 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76006, undefined, t179365, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76011 = f12357(0.0, e_76003, rnd5_76001);
for (; (({ const double t179368 = n3_76011; n3_76011 = (t179368 - 1.0); t179368; }) > 0.0); ) {
(void)({ const Value t179369[] = {made(SHAPE(1877), {add(z_75993, Value(({ double t179370 = ((less(call(rnd5_76001, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_75999)); (t179370 * (0.85 + (0.4 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_75994) * (0.1 + (0.22 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value(({ double t179372 = (0.4 + (0.8 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))); (t179372 * num(({ const Value t179371[] = {Value((a2_76002 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp10_2523, undefined, t179371, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76002)) * (0.7 + (0.5 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76004) * (0.7 + (0.6 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76002) * f3_76004)), Value(((1.45 + (0.6 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))) * f3_76004))})}; call(put7_76006, undefined, t179369, uint32_t(1)); });
} }
{ double n3_76012 = f12357(1.0, e_76003, rnd5_76001);
for (; (({ const double t179374 = n3_76012; n3_76012 = (t179374 - 1.0); t179374; }) > 0.0); ) {
(void)({ const Value t179375[] = {made(SHAPE(1877), {add(z_75993, Value(({ double t179376 = (num(call(rnd5_76001, undefined, nullptr, uint32_t(0))) - 0.5); (t179376 * ((num(wide4_75999) * 2.2) + 0.3)); }))), Value((num(v_75994) * (0.1 + (0.2 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))) * f3_76004)), Value(({ double t179377 = (1.5 + (1.9 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))); (t179377 * (0.55 + (0.45 * num(force2_75996)))); })), Value((0.4 + (0.22 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76004) * (0.7 + (0.6 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76002) * f3_76004)), Value(((1.7 + (1.3 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))) * f3_76004))})}; call(put7_76006, undefined, t179375, uint32_t(1)); });
} }
return undefined;
}
// g 79646
Value f12383(Value z_76233, Value X_76234) { 
return (equal(Value(kindOf(z_76233)), TX(1960)) ? z_76233 : ({ const Value t179860[] = {X_76234}; call(z_76233, undefined, t179860, uint32_t(1)); }));
}
// stutter 80728
Value w12416(const Call& c) { Globals& G = *now_; (void)c;     Value u_76380 = c[0]; 
return Value((less(u_76380, Value(0.0), 2) ? 0.0 : (less(u_76380, Value(1.0), 3) ? 1.0 : (less(u_76380, Value(0.22), 0) ? (num(({ const Value t180067[] = {Value((num(u_76380) / 0.22))}; call(G.S12_2591, undefined, t180067, uint32_t(1)); })) * 0.5) : (less(u_76380, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180068[] = {Value(((num(u_76380) - 0.22) / 0.18))}; call(G.S12_2591, undefined, t180068, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180069[] = {Value(((num(u_76380) - 0.4) / 0.6))}; call(G.S12_2591, undefined, t180069, uint32_t(1)); })))))))));
}
// at 81549
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76719 = c[0]; Value z_76720 = c[1]; 
if (({ Value t180872 = get(self, NM(702), SITE(114651)); !equal(t180872, ({ 0.0; undefined; })); })) {
return get(self, NM(702), SITE(114652));
}
double n3_76721 = 0.0;
while ((({ double t180873 = n3_76721; (t180873 < (num(lengthOf(G.Z3_2624, SITE(114653))) - 1.0)); }) && less(({ Value t180874 = G.Z3_2624; element(t180874, (n3_76721 + 1.0)); }), z_76720, 3))) {
(n3_76721 = (n3_76721 + 1.0));
}
double u_76722 = (({ double t180880 = (n3_76721 + 1.0); less(Value(t180880), lengthOf(G.Z3_2624, SITE(114654)), 0); }) ? ({ double t180879 = (num(z_76720) - num(({ Value t180875 = G.Z3_2624; element(t180875, n3_76721); }))); (t180879 / ({ Value t180878 = ({ Value t180876 = G.Z3_2624; element(t180876, (n3_76721 + 1.0)); }); (num(t180878) - num(({ Value t180877 = G.Z3_2624; element(t180877, n3_76721); }))); })); }) : 0.0); Value a2_76723 = element(({ const Value t180881 = self; ({ const Value t180882[] = {X_76719, ({ Value t180883 = G.Z3_2624; element(t180883, n3_76721); }), Value((700.0 + n3_76721))}; invoke(t180881, NM(42), SITE(114655), t180882, uint32_t(3)); }); }), 0.0);
return ((u_76722 > 0.01) ? ({ const Value t180884[] = {a2_76723, element(({ const Value t180885 = self; ({ const Value t180886[] = {X_76719, ({ Value t180887 = G.Z3_2624; element(t180887, (n3_76721 + 1.0)); }), Value((701.0 + n3_76721))}; invoke(t180885, NM(42), SITE(114656), t180886, uint32_t(3)); }); }), 0.0), Value(u_76722)}; call(G.mix3_265, undefined, t180884, uint32_t(3)); }) : a2_76723);
}
// at19 86797
double f12525(double u_77000, double w_76995, Value n3_76994) { Globals& G = *now_; 
return (((w_76995 * Jmin(1.0, (0.5 + (u_77000 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77000 - 0.22) / 0.78), 2.0) * double((u_77000 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t181407[] = {n3_76994, Value(double(i32((u_77000 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t181407, uint32_t(3)); })) - 0.5))));
}
// leaf4 86827
Value f12528(double e_77029, double len3_77030, Value col_77031, Value X_77019, Value Y_77020, Value P15_77013) { 
double u_77032 = (M_PI * e_77029); Value up6_77033 = Value(array()); Value lo_77034 = Value(array());
{ double k_77035 = 0.0;
for (; (k_77035 <= 6.0); (k_77035 = (k_77035 + 1.0))) {
{
double v_77036 = (k_77035 / 6.0); Value x_77037 = add(X_77019, Value(((std::cos(u_77032) * len3_77030) * v_77036))); double y_77038 = (num(add(Y_77020, Value((((std::sin(u_77032) * len3_77030) * v_77036) * 0.92)))) - ((0.95 * v_77036) * v_77036)); double w_77039 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77036 * 0.9))))), 0.7));
(void)({ const Value t181434 = up6_77033; ({ const Value t181435[] = {listed({x_77037, Value((y_77038 + (w_77039 * 0.45)))})}; invoke(t181434, NM(2), SITE(114951), t181435, uint32_t(1)); }); });
(void)({ const Value t181436 = lo_77034; ({ const Value t181437[] = {listed({x_77037, Value((y_77038 - (w_77039 * 0.75)))})}; invoke(t181436, NM(1181), SITE(114952), t181437, uint32_t(1)); }); });
}
} }
(void)({ const Value t181438 = P15_77013; ({ const Value t181439[] = {({ Arr* t181440 = array(2); spread(t181440, up6_77033); spread(t181440, lo_77034); Value{t181440}; }), ({ const Value t181441 = get(P15_77013, NM(1195), SITE(114953)); ({ const Value t181442[] = {col_77031, Value(0.35)}; invoke(t181441, NM(584), SITE(114954), t181442, uint32_t(2)); }); }), Value(false)}; invoke(t181438, NM(562), SITE(114955), t181439, uint32_t(3)); }); });
return undefined;
}
// r 87641
Value w12591(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77553 = c.fn->held_()[0];  Value n3_77554 = c[0]; 
return ({ const Value t182933[] = {seed2_77553, n3_77554}; call(G.hash_268, undefined, t182933, uint32_t(2)); });
}
// rider3 87737
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77655 = c[0]; Value x_77656 = c[1]; Value y_77657 = c[2]; Value h4_77658 = c[3]; Value lean6_77659 = c[4]; Value col_77660 = c[5]; Value board10_77661 = c[6]; 
const Value t183126 = K2_77655; needObject(t183126); Value c2_77662 = get(t183126, NM(186), SITE(115986));
(void)({ const Value t183127 = c2_77662; invoke(t183127, NM(35), SITE(115987), nullptr, uint32_t(0)); });
(void)({ const Value t183128 = c2_77662; ({ const Value t183129[] = {x_77656, y_77657}; invoke(t183128, NM(187), SITE(115988), t183129, uint32_t(2)); }); });
(void)({ const Value t183130 = c2_77662; ({ const Value t183131[] = {Value((num(lean6_77659) * 0.34))}; invoke(t183130, NM(279), SITE(115989), t183131, uint32_t(1)); }); });
(void)({ const Value t183134 = ({ const Value t183132 = K2_77655; ({ const Value t183133[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t183132, NM(555), SITE(115990), t183133, uint32_t(2)); }); }); set(c2_77662, NM(289), t183134, SITE(115991)); t183134; });
(void)({ const double t183135 = Jmax(0.8, (num(h4_77658) * 0.055)); set(c2_77662, NM(290), Value(t183135), SITE(115992)); t183135; });
(void)({ const Value t183136 = c2_77662; invoke(t183136, NM(119), SITE(115993), nullptr, uint32_t(0)); });
if (truthy(board10_77661)) {
{
(void)({ const Value t183137 = c2_77662; ({ const Value t183138[] = {Value(((-num(h4_77658)) * 0.42)), Value(0.0)}; invoke(t183137, NM(326), SITE(115994), t183138, uint32_t(2)); }); });
(void)({ const Value t183139 = c2_77662; ({ const Value t183140[] = {Value((num(h4_77658) * 0.42)), Value(0.0)}; invoke(t183139, NM(276), SITE(115995), t183140, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t183141 = c2_77662; ({ const Value t183142[] = {Value(((-num(h4_77658)) * 0.46)), Value(((-num(h4_77658)) * 0.02))}; invoke(t183141, NM(326), SITE(115996), t183142, uint32_t(2)); }); });
(void)({ const Value t183143 = c2_77662; ({ const Value t183144[] = {Value((num(h4_77658) * 0.5)), Value(((-num(h4_77658)) * 0.02))}; invoke(t183143, NM(276), SITE(115997), t183144, uint32_t(2)); }); });
(void)({ const Value t183145 = c2_77662; ({ const Value t183146[] = {Value(((-num(h4_77658)) * 0.34)), Value((num(h4_77658) * 0.05))}; invoke(t183145, NM(326), SITE(115998), t183146, uint32_t(2)); }); });
(void)({ const Value t183147 = c2_77662; ({ const Value t183148[] = {Value((num(h4_77658) * 0.56)), Value((num(h4_77658) * 0.05))}; invoke(t183147, NM(276), SITE(115999), t183148, uint32_t(2)); }); });
}
}
(void)({ const Value t183149 = c2_77662; invoke(t183149, NM(291), SITE(116000), nullptr, uint32_t(0)); });
(void)({ const Value t183154 = ({ const Value t183150 = K2_77655; ({ const Value t183151[] = {({ const Value t183152 = get(K2_77655, NM(207), SITE(116001)); ({ const Value t183153[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t183152, NM(193), SITE(116002), t183153, uint32_t(1)); }); })}; invoke(t183150, NM(555), SITE(116003), t183151, uint32_t(1)); }); }); set(c2_77662, NM(27), t183154, SITE(116004)); t183154; });
(void)({ const Value t183155 = c2_77662; ({ const Value t183156[] = {Value(((-num(h4_77658)) * 0.1)), Value(((-num(h4_77658)) * 0.45)), Value((num(h4_77658) * 0.2)), Value((num(h4_77658) * 0.45))}; invoke(t183155, NM(46), SITE(116005), t183156, uint32_t(4)); }); });
(void)({ const Value t183157 = col_77660; set(c2_77662, NM(27), t183157, SITE(116006)); t183157; });
(void)({ const Value t183158 = c2_77662; invoke(t183158, NM(119), SITE(116007), nullptr, uint32_t(0)); });
(void)({ const Value t183159 = c2_77662; ({ const Value t183160[] = {Value(0.0), Value(((-num(h4_77658)) * 0.6)), Value((num(h4_77658) * 0.15)), Value((num(h4_77658) * 0.23)), Value((num(lean6_77659) * 0.3)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183159, NM(324), SITE(116008), t183160, uint32_t(7)); }); });
(void)({ const Value t183161 = c2_77662; invoke(t183161, NM(204), SITE(116009), nullptr, uint32_t(0)); });
(void)({ const Value t183162 = c2_77662; invoke(t183162, NM(119), SITE(116010), nullptr, uint32_t(0)); });
(void)({ const Value t183163 = c2_77662; ({ const Value t183164[] = {Value(((num(h4_77658) * 0.03) * num(lean6_77659))), Value(((-num(h4_77658)) * 0.9)), Value((num(h4_77658) * 0.1)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183163, NM(275), SITE(116011), t183164, uint32_t(5)); }); });
(void)({ const Value t183170 = ({ const Value t183165 = K2_77655; ({ const Value t183166[] = {({ const Value t183167 = get(K2_77655, NM(207), SITE(116012)); ({ const Value t183168[] = {({ Value t183169 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t183169, double(i32(Jmod((num(h4_77658) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t183167, NM(193), SITE(116013), t183168, uint32_t(1)); }); })}; invoke(t183165, NM(555), SITE(116014), t183166, uint32_t(1)); }); }); set(c2_77662, NM(27), t183170, SITE(116015)); t183170; });
(void)({ const Value t183171 = c2_77662; invoke(t183171, NM(204), SITE(116016), nullptr, uint32_t(0)); });
(void)({ const Value t183172 = c2_77662; invoke(t183172, NM(40), SITE(116017), nullptr, uint32_t(0)); });
return undefined;
}
// lookOf4 88267
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value w_77955 = c[0]; Value X_77956 = c[1]; 
Value c2_77957 = ({ const Value t183826 = w_77955; ({ const Value t183827[] = {X_77956}; invoke(t183826, NM(480), SITE(116391), t183827, uint32_t(1)); }); });
if (truthy(({ Value t183828 = G.LOOK7_2762; element(t183828, get(c2_77957, NM(199), SITE(116392))); }))) {
return ({ Value t183829 = G.LOOK7_2762; element(t183829, get(c2_77957, NM(199), SITE(116393))); });
}
Value a2_77958 = get(({ const Value t183832 = ({ const Value t183830 = w_77955; ({ const Value t183831[] = {Value((num(get(c2_77957, NM(486), SITE(116394))) - 1.0))}; invoke(t183830, NM(480), SITE(116395), t183831, uint32_t(1)); }); }); truthy(t183832) ? t183832 : Value(object()); }), NM(199), SITE(116396)); Value b_77959 = get(({ const Value t183835 = ({ const Value t183833 = w_77955; ({ const Value t183834[] = {add(get(c2_77957, NM(101), SITE(116397)), Value(1.0))}; invoke(t183833, NM(480), SITE(116398), t183834, uint32_t(1)); }); }); truthy(t183835) ? t183835 : Value(object()); }), NM(199), SITE(116399));
return ({ const Value t183837 = ({ const Value t183836 = element(G.BESIDE2_2763, a2_77958); truthy(t183836) ? t183836 : element(G.BESIDE2_2763, b_77959); }); truthy(t183837) ? t183837 : TX(2078); });
}
// flagthrower 88932
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78222 = c[0]; Value q2_78223 = c[1]; Value T6_78224 = c[2]; 
if (!truthy(({ const Value t184346[] = {K2_78222}; call(G.out4_2789, undefined, t184346, uint32_t(1)); }))) {
return undefined;
}
double u_78225 = (Jmod(num(get(K2_78222, NM(502), SITE(116746))), 4.2) / 4.2); double up6_78226 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78225 * 1.3)) * M_PI))))); double t_78227 = (num(get(K2_78222, NM(502), SITE(116747))) * 7.0); Value P15_78228 = f477(K2_78222, T6_78224, undefined); double s2_78229 = 0.6;
(void)({ const Value t184347[] = {K2_78222, q2_78223, Value(0.0), made(SHAPE(1911), {TX(1413), Value(1.0), TX(11768), TX(12467)})}; call(G.one6_2792, undefined, t184347, uint32_t(4)); });

(void)({ const Value t184348 = P15_78228; ({ const Value t184349[] = {listed({f12750((-s2_78229), (-s2_78229), t_78227, up6_78226), f12750(s2_78229, (-s2_78229), t_78227, up6_78226), f12750(s2_78229, s2_78229, t_78227, up6_78226), f12750((-s2_78229), s2_78229, t_78227, up6_78226)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t184348, NM(562), SITE(116748), t184349, uint32_t(2)); }); });
(void)({ const Value t184350 = P15_78228; ({ const Value t184351[] = {listed({f12750((-0.13), (-0.4), t_78227, up6_78226), f12750(0.13, (-0.4), t_78227, up6_78226), f12750(0.13, 0.4, t_78227, up6_78226), f12750((-0.13), 0.4, t_78227, up6_78226)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184350, NM(562), SITE(116749), t184351, uint32_t(3)); }); });
(void)({ const Value t184352 = P15_78228; ({ const Value t184353[] = {listed({f12750((-0.4), (-0.13), t_78227, up6_78226), f12750(0.4, (-0.13), t_78227, up6_78226), f12750(0.4, 0.13, t_78227, up6_78226), f12750((-0.4), 0.13, t_78227, up6_78226)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184352, NM(562), SITE(116750), t184353, uint32_t(3)); }); });
{ double e_78233 = 0.0;
for (; (e_78233 < 4.0); (e_78233 = (e_78233 + 1.0))) {
(void)({ const Value t184355[] = {K2_78222, q2_78223, Value((4.0 + e_78233)), made(SHAPE(272), {Value((-1.0))}), Value((e_78233 + 1.0))}; call(G.one6_2792, undefined, t184355, uint32_t(5)); });
} }
return undefined;
}
// skirack 89149
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78356 = c[0]; Value q2_78357 = c[1]; Value T6_78358 = c[2]; 
if (!truthy(({ const Value t184649[] = {K2_78356}; call(G.snowy3_2791, undefined, t184649, uint32_t(1)); }))) {
return undefined;
}
Value P15_78359 = f477(K2_78356, T6_78358, undefined);
(void)({ const Value t184650 = P15_78359; ({ const Value t184651[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t184650, NM(210), SITE(116943), t184651, uint32_t(3)); }); });
{ double e_78360 = 0.0;
for (; (e_78360 < 11.0); (e_78360 = (e_78360 + 1.0))) {
(void)({ const Value t184653 = P15_78359; ({ const Value t184654[] = {listed({listed({listed({Value(((-2.7) + (e_78360 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78360 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78360 * 0.5))), Value(1.85)})})}), ({ Value t184655 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t184655, double(i32(e_78360) & i32(3.0))); }), Value(1.6)}; invoke(t184653, NM(210), SITE(116944), t184654, uint32_t(3)); }); });
} }
if (truthy(({ const Value t184656[] = {K2_78356}; call(G.out4_2789, undefined, t184656, uint32_t(1)); }))) {
(void)({ const Value t184657[] = {K2_78356, q2_78357, Value(4.0), made(SHAPE(1595), {Value((-1.0)), TX(1078), Value(3.0), TX(11738)})}; call(G.one6_2792, undefined, t184657, uint32_t(4)); });
}
return undefined;
}
// function 89164
Value w12780(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78366 = c.fn->held_()[0]; const Value down5_78367 = c.fn->held_()[1]; const Value flat12_78368 = c.fn->held_()[2]; const Value tall2_78369 = c.fn->held_()[3];  Value X_78370 = c[0]; Value z_78371 = c[1]; Value base11_78372 = c[2]; Value k_78373 = c[3]; Value sd_78374 = c[4]; 
double off3_78375 = Jmax(0.0, (num(z_78371) - 36.0)); double n3_78376 = ({ double t184668 = ({ double t184666 = (num(({ const Value t184664[] = {sd_78374, k_78373, Value((num(X_78370) / ((num(z_78371) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t184664, uint32_t(3)); })) * 0.6); (t184666 + (num(({ const Value t184665[] = {sd_78374, add(k_78373, Value(40.0)), Value((num(X_78370) / ((num(z_78371) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t184665, uint32_t(3)); })) * 0.28)); }); (t184668 + (num(({ const Value t184667[] = {sd_78374, add(k_78373, Value(80.0)), Value((num(X_78370) / ((num(z_78371) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t184667, uint32_t(3)); })) * 0.12)); }); Value side8_78377 = ({ const Value t184669[] = {Value(((num(({ const Value t184670[] = {sd_78374, Value(610.0), Value((num(X_78370) / 2600.0))}; call(G.noise_269, undefined, t184670, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t184669, uint32_t(3)); }); Value near15_78378 = add(add(base11_78372, Value(({ double t184672 = ((Jmin(off3_78375, 620.0) * num((less(side8_78377, Value(0.0), 1) ? up6_78366 : down5_78367))) * num(side8_78377)); (t184672 * num(({ const Value t184671[] = {Value(off3_78375), Value(0.0), flat12_78368}; call(G.ease_267, undefined, t184671, uint32_t(3)); }))); }))), Value(((off3_78375 * 0.035) * n3_78376)));
if (less(z_78371, Value(500.0), 0)) {
return near15_78378;
}
Value open11_78379 = ({ const Value t184673[] = {({ const Value t184674[] = {sd_78374, add(Value(614.0), k_78373), Value((num(X_78370) / (num(z_78371) * 1.5)))}; call(G.noise_269, undefined, t184674, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t184673, uint32_t(3)); }); double r4_78380 = (1.0 - std::fabs(num(({ const Value t184675[] = {sd_78374, k_78373, Value((num(X_78370) / ((num(z_78371) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t184675, uint32_t(3)); })))); double far8_78381 = ({ Value t184678 = add(base11_78372, Value((({ double t184676 = (num(z_78371) * num(tall2_78369)); (t184676 * (0.28 + (0.72 * num(open11_78379)))); }) * ((0.45 + ((0.55 * r4_78380) * r4_78380)) + (0.22 * n3_78376))))); (num(t184678) - (less(side8_78377, Value(0.0), 0) ? ({ double t184677 = (num(down5_78367) * 260.0); (t184677 * (-num(side8_78377))); }) : 0.0)); });
return ({ const Value t184679[] = {near15_78378, Value(far8_78381), ({ const Value t184680[] = {Value(std::log(num(z_78371))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t184680, uint32_t(3)); })}; call(G.mix3_265, undefined, t184679, uint32_t(3)); });
}
// function 89827
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78673 = c[0]; 
return ({ const Value t185199[] = {({ const Value t185200[] = {s2_78673}; call(G.creosote_2845, undefined, t185200, uint32_t(1)); }), ({ const Value t185201[] = {s2_78673}; call(G.wands_2843, undefined, t185201, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185199, uint32_t(2)); });
}
// people2 90252
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78710 = c[0]; Value i_78711 = c[1]; Value x_78712 = c[2]; Value z_78713 = c[3]; Value seed2_78714 = c[4]; Value t185248 = c[5]; if (t185248.undef()) t185248 = Value(object()); Value o_78715 = t185248; 
return ({ const Value t185249 = K2_78710; ({ const Value t185250[] = {add(get(i_78711, NM(103), SITE(117233)), x_78712), z_78713, ({ Obj* t185251 = object(4); copyInto(t185251, ({ const Value t185252 = K2_78710; ({ const Value t185253[] = {seed2_78714}; invoke(t185252, NM(631), SITE(117234), t185253, uint32_t(1)); }); })); t185251->put(NM(297), Value((less(({ const Value t185254[] = {seed2_78714, Value(4.0)}; call(G.hash_268, undefined, t185254, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t185251->put(NM(469), ({ Value t185255 = listed({TX(12498), TX(12499), TX(12500)}); element(t185255, Jmod(num(seed2_78714), 3.0)); })); copyInto(t185251, o_78715); Value{t185251}; })}; invoke(t185249, NM(505), SITE(117235), t185250, uint32_t(3)); }); });
}
// pronghorn 90908
Value w12925(const Call& c) { (void)c;     Value K2_79123 = c[0]; Value q2_79124 = c[1]; Value T6_79125 = c[2]; 
(void)({ const Value t186795 = K2_79123; ({ const Value t186796[] = {q2_79124, TX(12554), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186797 = T6_79125; ({ const Value t186798[] = {Value(1.0)}; invoke(t186797, NM(61), SITE(118225), t186798, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12555), TX(12556)}), listed({TX(12557), TX(12558)})})})}; invoke(t186795, NM(1570), SITE(118226), t186796, uint32_t(3)); }); });
return undefined;
}
// badlands 91472
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value X_79470 = c[0]; Value z_79471 = c[1]; Value base11_79472 = c[2]; Value k_79473 = c[3]; Value sd_79474 = c[4]; 
double off3_79475 = Jmax(0.0, (num(z_79471) - 36.0)); double R6_79476 = (0.5 + (0.5 * num(({ const Value t187676[] = {sd_79474, add(Value(1430.0), k_79473), Value((num(X_79470) / ((num(z_79471) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187676, uint32_t(3)); }))));
if (less(z_79471, Value(60.0), 0)) {
return base11_79472;
}
if (less(z_79471, Value(5000.0), 1)) {
return ({ const Value t187678 = ({ const Value t187677[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2886, undefined, t187677, uint32_t(3)); }); ({ const Value t187679[] = {X_79470, z_79471, base11_79472, k_79473, sd_79474}; call(t187678, undefined, t187679, uint32_t(5)); }); });
}
Value on14_79477 = ({ const Value t187680[] = {({ const Value t187681[] = {sd_79474, Value((1435.0 + (less(z_79471, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79470) / (900.0 + (num(z_79471) * 0.4))))}; call(G.noise_269, undefined, t187681, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t187680, uint32_t(3)); }); double w_79478 = (less(z_79471, Value(120.0), 0) ? 26.0 : ((num(z_79471) * 0.16) + 22.0)); double h4_79479 = (less(z_79471, Value(120.0), 0) ? 3.0 : (less(z_79471, Value(200.0), 0) ? 8.0 : (less(z_79471, Value(300.0), 0) ? 19.0 : (less(z_79471, Value(600.0), 0) ? 36.0 : (less(z_79471, Value(1200.0), 0) ? 62.0 : (less(z_79471, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t187684 = add(base11_79472, Value((off3_79475 * 0.004))); add(t187684, Value((({ double t187683 = ((h4_79479 * 0.1) + (h4_79479 * num(({ const Value t187682[] = {sd_79474, Value((1770.0 + (num(k_79473) * 3.0))), X_79470, Value(w_79478)}; call(G.cone3_2885, undefined, t187682, uint32_t(4)); })))); (t187683 * (0.12 + (0.88 * num(on14_79477)))); }) * (0.6 + (0.5 * R6_79476))))); });
}
// river 92867
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value X_79770 = c[0]; Value z_79771 = c[1]; Value base11_79772 = c[2]; Value k_79773 = c[3]; Value sd_79774 = c[4]; 
if (less(z_79771, Value(50.0), 0)) {
return base11_79772;
}
Value B14_79775 = ({ const Value t188107[] = {sd_79774, X_79770}; call(G.BANK4_2958, undefined, t188107, uint32_t(2)); });
if (less(z_79771, Value(60.0), 0)) {
return Value(({ double t188109 = (G.RIVER_2950 + 2.2); (t188109 + (0.5 * num(({ const Value t188108[] = {sd_79774, k_79773, Value((num(X_79770) / 30.0))}; call(G.noise_269, undefined, t188108, uint32_t(3)); })))); }));
}
if (less(z_79771, Value(72.0), 0)) {
return Value((G.RIVER_2950 + 0.7));
}
if (less(z_79771, B14_79775, 0)) {
return Value((G.RIVER_2950 - 3.0));
}
if (less(z_79771, Value(300.0), 0)) {
{
Value on14_79780 = ({ const Value t188110[] = {Value((num(z_79771) - num(B14_79775))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188110, uint32_t(3)); });
return Value(({ double t188114 = ({ double t188111 = (G.RIVER_2950 - 3.0); (t188111 + (6.0 * num(on14_79780))); }); (t188114 + (({ double t188113 = ((5.0 * (num(z_79771) - num(B14_79775))) / 40.0); (t188113 + (5.0 * num(({ const Value t188112[] = {sd_79774, k_79773, Value((num(X_79770) / 120.0))}; call(G.noise_269, undefined, t188112, uint32_t(3)); })))); }) * num(on14_79780))); }));
}
}
if (less(z_79771, Value(600.0), 0)) {
{
double q3_79781 = ({ double t188117 = (num(({ const Value t188115[] = {sd_79774, Value(1990.0), Value((num(X_79770) / 380.0))}; call(G.ridge3_2954, undefined, t188115, uint32_t(3)); })) * 0.7); (t188117 + (0.3 * num(({ const Value t188116[] = {sd_79774, Value(1991.0), Value((num(X_79770) / 110.0))}; call(G.ridge3_2954, undefined, t188116, uint32_t(3)); })))); });
return Value(({ double t188119 = (G.RIVER_2950 + 8.0); (t188119 + (100.0 * num(({ const Value t188118[] = {Value(q3_79781), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t188118, uint32_t(3)); })))); }));
}
}
double w_79776 = ((num(z_79771) * 0.5) + 260.0); double q2_79777 = ({ double t188124 = ({ double t188122 = (num(({ const Value t188120[] = {sd_79774, add(Value(1992.0), k_79773), Value((num(X_79770) / w_79776))}; call(G.ridge3_2954, undefined, t188120, uint32_t(3)); })) * 0.62); (t188122 + (0.34 * num(({ const Value t188121[] = {sd_79774, add(Value(1994.0), k_79773), Value((num(X_79770) / (w_79776 * 0.36)))}; call(G.ridge3_2954, undefined, t188121, uint32_t(3)); })))); }); (t188124 + (0.08 * num(({ const Value t188123[] = {sd_79774, add(Value(1996.0), k_79773), Value((num(X_79770) / (w_79776 * 0.1)))}; call(G.noise_269, undefined, t188123, uint32_t(3)); })))); }); const Value t188125 = listOf((less(z_79771, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_79771, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_79771, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_79771, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_79778 = element(t188125, 0.0); Value up6_79779 = element(t188125, 1.0);
return ({ Value t188128 = ({ const Value t188126[] = {add(lo_79778, Value((num(up6_79779) * q2_79777)))}; call(G.strat_2953, undefined, t188126, uint32_t(1)); }); add(t188128, ({ const Value t188127[] = {z_79771}; call(G.dip_2955, undefined, t188127, uint32_t(1)); })); });
}
// rise 93334
double f13102(Value d_79833, double L5_79825, double R6_79826) { 
double a2_79834 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_79833)) - 105.0) / ((L5_79825 + R6_79826) - 105.0))));
return (5.0 + (((30.0 * a2_79834) * a2_79834) * (3.0 - (2.0 * a2_79834))));
}
// houseboats 94051
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80320 = c[0]; Value i_80321 = c[1]; Value T6_80322 = c[2]; 
Value o_80323 = ({ const Value t189444[] = {K2_80320, i_80321, T6_80322, Value(0.8), Value(400.0)}; call(G.afloat2_2700, undefined, t189444, uint32_t(5)); });
if (!truthy(o_80323)) {
return undefined;
}
Value P15_80324 = ({ const Value t189445[] = {K2_80320, get(o_80323, NM(790), SITE(119813)), made(SHAPE(1889), {get(o_80323, NM(370), SITE(119814)), Value(Jmax(1.0, (2.1 / num(get(o_80323, NM(302), SITE(119815))))))})}; call(G.kit3_2978, undefined, t189445, uint32_t(3)); }); Value q2_80325 = ({ Value t189446 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t189446, Jmod(num(get(i_80321, NM(492), SITE(119816))), 3.0)); });
(void)({ const Value t189447 = P15_80324; ({ const Value t189448[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t189447, NM(562), SITE(119817), t189448, uint32_t(2)); }); });
(void)({ const Value t189449 = P15_80324; ({ const Value t189450[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t189449, NM(476), SITE(119818), t189450, uint32_t(5)); }); });
(void)({ const Value t189451 = P15_80324; ({ const Value t189452[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80321, NM(492), SITE(119819)), made(SHAPE(518), {Value(0.9)})}; invoke(t189451, NM(569), SITE(119820), t189452, uint32_t(10)); }); });
(void)({ const Value t189453 = P15_80324; ({ const Value t189454[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80325}; invoke(t189453, NM(476), SITE(119821), t189454, uint32_t(5)); }); });
(void)({ const Value t189455 = P15_80324; ({ const Value t189456[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80324, NM(190), SITE(119822)), Value(0.9)}; invoke(t189455, NM(210), SITE(119823), t189456, uint32_t(3)); }); });
(void)({ const Value t189457 = P15_80324; ({ const Value t189458[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80325}; invoke(t189457, NM(562), SITE(119824), t189458, uint32_t(2)); }); });
(void)({ const Value t189459 = P15_80324; ({ const Value t189460[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80324, NM(302), SITE(119825))))))}; invoke(t189459, NM(210), SITE(119826), t189460, uint32_t(3)); }); });
if (truthy(({ const Value t189461[] = {K2_80320}; call(G.day6_2979, undefined, t189461, uint32_t(1)); }))) {
{ double e_80326 = 0.0;
for (; (e_80326 < 3.0); (e_80326 = (e_80326 + 1.0))) {
(void)({ const Value t189463 = P15_80324; ({ const Value t189464[] = {listed({listed({listed({Value(((-7.0) + (e_80326 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80326 * 4.0))), Value(5.4)})})}), ({ Value t189465 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t189465, e_80326); }), Value(Jmax(1.6, (0.4 * num(get(P15_80324, NM(302), SITE(119827))))))}; invoke(t189463, NM(210), SITE(119828), t189464, uint32_t(3)); }); });
} }
}
(void)({ const Value t189466 = P15_80324; ({ const Value t189467[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80324, NM(190), SITE(119829)), Value(0.9)}; invoke(t189466, NM(210), SITE(119830), t189467, uint32_t(3)); }); });
(void)({ const Value t189468[] = {K2_80320, P15_80324, Value((-11.0)), Value(14.0)}; call(G.wake3_2701, undefined, t189468, uint32_t(4)); });
(void)({ const Value t189469[] = {K2_80320, P15_80324, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1168, undefined, t189469, uint32_t(5)); });
(void)({ const double t189470 = 1.0; set(get(K2_80320, NM(186), SITE(119831)), NM(30), Value(t189470), SITE(119832)); t189470; });
return undefined;
}
// pylonline 94129
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80353 = c[0]; Value i_80354 = c[1]; Value T6_80355 = c[2]; 
Value P15_80356 = ({ const Value t189559[] = {K2_80353, T6_80355}; call(G.kit3_2978, undefined, t189559, uint32_t(2)); });
{ double e_80358 = 0.0;
for (; (e_80358 < 3.0); (e_80358 = (e_80358 + 1.0))) {
{
double a2_80359 = ((-34.0) + (e_80358 * 32.0)); double l_80360 = 4.0;
(void)({ const Value t189561 = P15_80356; ({ const Value t189562[] = {listed({listed({Value((a2_80359 - 2.6)), Value(0.0)}), listed({Value((a2_80359 + l_80360)), Value(22.0)})}), listed({listed({Value((a2_80359 + 2.0)), Value(0.0)}), listed({Value(((a2_80359 + l_80360) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t189561, NM(571), SITE(119890), t189562, uint32_t(5)); }); });
for (Walk t189563(listed({Value(15.0), Value(19.0)})); t189563.next();) { Value b_80361 = t189563.now();
{
(void)({ const Value t189564 = P15_80356; ({ const Value t189565[] = {listed({listed({listed({Value(((a2_80359 + l_80360) - 5.6)), b_80361}), listed({Value(((a2_80359 + l_80360) + 5.6)), b_80361})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t189564, NM(210), SITE(119891), t189565, uint32_t(3)); }); });
for (Walk t189566(listed({Value((-5.0)), Value(5.0)})); t189566.next();) { Value d_80362 = t189566.now();
(void)({ const Value t189567 = P15_80356; ({ const Value t189568[] = {listed({listed({listed({add(Value((a2_80359 + l_80360)), d_80362), b_80361}), listed({add(Value((a2_80359 + l_80360)), d_80362), Value((num(b_80361) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t189567, NM(210), SITE(119892), t189568, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80357 = Value(array());
for (Walk t189569(listed({Value(13.5), Value(17.5)})); t189569.next();) { Value b_80363 = t189569.now();
for (Walk t189570(listed({Value((-5.0)), Value(5.0)})); t189570.next();) { Value d_80364 = t189570.now();
{ double e_80365 = (-1.0);
for (; (e_80365 < 3.0); (e_80365 = (e_80365 + 1.0))) {
{
Value a2_80366 = add(Value((((-34.0) + (e_80365 * 32.0)) + 4.0)), d_80364); Value l_80367 = Value(array());
{ double q2_80368 = 0.0;
for (; (q2_80368 <= 8.0); (q2_80368 = (q2_80368 + 1.0))) {
(void)({ const Value t189573 = l_80367; ({ const Value t189574[] = {listed({add(a2_80366, Value((q2_80368 * 4.0))), Value((num(b_80363) - (2.6 * std::sin(((M_PI * q2_80368) / 8.0)))))})}; invoke(t189573, NM(2), SITE(119893), t189574, uint32_t(1)); }); });
} }
(void)({ const Value t189575 = w_80357; ({ const Value t189576[] = {l_80367}; invoke(t189575, NM(2), SITE(119894), t189576, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t189577 = get(K2_80353, NM(186), SITE(119895)); invoke(t189577, NM(35), SITE(119896), nullptr, uint32_t(0)); });
{
Value g_80369 = ({ const Value t189578 = get(K2_80353, NM(186), SITE(119897)); ({ const Value t189579[] = {({ const Value t189580 = P15_80356; ({ const Value t189581[] = {Value((-66.0))}; invoke(t189580, NM(477), SITE(119898), t189581, uint32_t(1)); }); }), Value(0.0), ({ const Value t189582 = P15_80356; ({ const Value t189583[] = {Value(72.0)}; invoke(t189582, NM(477), SITE(119899), t189583, uint32_t(1)); }); }), Value(0.0)}; invoke(t189578, NM(301), SITE(119900), t189579, uint32_t(4)); }); }); Value q2_80370 = ({ const Value t189584 = K2_80353; ({ const Value t189585[] = {({ const Value t189586 = get(K2_80353, NM(207), SITE(119901)); ({ const Value t189587[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t189586, NM(193), SITE(119902), t189587, uint32_t(1)); }); }), get(get(K2_80353, NM(207), SITE(119903)), NM(104), SITE(119904)), Value(0.2)}; invoke(t189584, NM(556), SITE(119905), t189585, uint32_t(3)); }); });
(void)({ const Value t189588 = g_80369; ({ const Value t189589[] = {Value(0.0), ({ const Value t189590 = K2_80353; ({ const Value t189591[] = {q2_80370, Value(0.0)}; invoke(t189590, NM(555), SITE(119906), t189591, uint32_t(2)); }); })}; invoke(t189588, NM(45), SITE(119907), t189589, uint32_t(2)); }); });
(void)({ const Value t189592 = g_80369; ({ const Value t189593[] = {Value(0.22), ({ const Value t189594 = K2_80353; ({ const Value t189595[] = {q2_80370}; invoke(t189594, NM(555), SITE(119908), t189595, uint32_t(1)); }); })}; invoke(t189592, NM(45), SITE(119909), t189593, uint32_t(2)); }); });
(void)({ const Value t189596 = g_80369; ({ const Value t189597[] = {Value(0.78), ({ const Value t189598 = K2_80353; ({ const Value t189599[] = {q2_80370}; invoke(t189598, NM(555), SITE(119910), t189599, uint32_t(1)); }); })}; invoke(t189596, NM(45), SITE(119911), t189597, uint32_t(2)); }); });
(void)({ const Value t189600 = g_80369; ({ const Value t189601[] = {Value(1.0), ({ const Value t189602 = K2_80353; ({ const Value t189603[] = {q2_80370, Value(0.0)}; invoke(t189602, NM(555), SITE(119912), t189603, uint32_t(2)); }); })}; invoke(t189600, NM(45), SITE(119913), t189601, uint32_t(2)); }); });
(void)({ const Value t189604 = get(K2_80353, NM(186), SITE(119914)); invoke(t189604, NM(119), SITE(119915), nullptr, uint32_t(0)); });
for (Walk t189605(w_80357); t189605.next();) { Value l_80371 = t189605.now();
(void)({ const Value t189606 = l_80371; ({ const Value t189607[] = {Value(function(w13187, "", 2, {K2_80353, P15_80356}, 2))}; invoke(t189606, NM(21), SITE(119916), t189607, uint32_t(1)); }); });
}
(void)({ const Value t189608 = g_80369; set(get(K2_80353, NM(186), SITE(119917)), NM(289), t189608, SITE(119918)); t189608; });
(void)({ const double t189609 = 0.7; set(get(K2_80353, NM(186), SITE(119919)), NM(290), Value(t189609), SITE(119920)); t189609; });
(void)({ const Value t189610 = get(K2_80353, NM(186), SITE(119921)); invoke(t189610, NM(291), SITE(119922), nullptr, uint32_t(0)); });
}
(void)({ const Value t189611 = get(K2_80353, NM(186), SITE(119923)); invoke(t189611, NM(40), SITE(119924), nullptr, uint32_t(0)); });
return undefined;
}
// function 94458
Value w13215(const Call& c) { (void)c;     Value a2_80554 = c[0]; 
return listed({listed({Value((num(a2_80554) * 0.8)), Value(21.0)}), listed({Value((num(a2_80554) * 1.2)), Value(27.0)})});
}
// function 94486
Value w13217(const Call& c) { (void)c;     Value a2_80566 = c[0]; 
return listed({listed({Value((num(a2_80566) - 18.0)), Value((53.0 - ((num(a2_80566) - 10.0) * 0.3)))}), listed({a2_80566, Value((-6.0))})});
}
// function 95137
Value w13298(const Call& c) { (void)c;     Value a2_81023 = c[0]; 
return listed({listed({a2_81023, Value(0.3)}), listed({a2_81023, Value(2.2)})});
}
// oldwreck 95510
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81234 = c[0]; Value q2_81235 = c[1]; Value T6_81236 = c[2]; 
if (!truthy(({ const Value t191856[] = {K2_81234, q2_81235}; call(G.byWater_2999, undefined, t191856, uint32_t(2)); }))) {
return undefined;
}
Value P15_81237 = f477(K2_81234, T6_81236, undefined);
(void)({ const Value t191857 = P15_81237; ({ const Value t191858[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t191857, NM(562), SITE(121318), t191858, uint32_t(2)); }); });
(void)({ const Value t191859 = P15_81237; ({ const Value t191860[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t191859, NM(562), SITE(121319), t191860, uint32_t(2)); }); });
(void)({ const Value t191861 = P15_81237; ({ const Value t191862[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t191861, NM(562), SITE(121320), t191862, uint32_t(3)); }); });
(void)({ const Value t191863 = P15_81237; ({ const Value t191864[] = {({ const Value t191865 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t191866[] = {Value(function(w13337, "", 1, {}, 2))}; invoke(t191865, NM(16), SITE(121321), t191866, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t191863, NM(210), SITE(121322), t191864, uint32_t(3)); }); });
(void)({ const Value t191867 = P15_81237; ({ const Value t191868[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t191867, NM(562), SITE(121323), t191868, uint32_t(3)); }); });
if (truthy(({ const Value t191872 = ({ const Value t191869[] = {K2_81234}; call(G.out5_3001, undefined, t191869, uint32_t(1)); }); !truthy(t191872) ? t191872 : Value(less(({ const Value t191870 = T6_81236; ({ const Value t191871[] = {Value(1.0)}; invoke(t191870, NM(61), SITE(121324), t191871, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t191873[] = {K2_81234, q2_81235, Value((-6.4)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191873, uint32_t(4)); });
}
return undefined;
}
// function 95691
Value w13360(const Call& c) { (void)c;     const Value t192138 = listOf(c[0]); Value a2_81349 = element(t192138, 0.0); Value b_81350 = element(t192138, 1.0); 
return listed({Value(({ double t192139 = (num(a2_81349) * 0.95); (t192139 - (num(b_81350) * 0.3)); })), Value(({ double t192140 = (4.8 + (num(b_81350) * 0.95)); (t192140 + (num(a2_81349) * 0.3)); }))});
}
// function 96576
Value w13451(const Call& c) { (void)c;     Value __81933 = c[0]; Value e_81934 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_81934) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_81934) * 1.8))), Value(1.05)})});
}
// function 98317
Value w13650(const Call& c) { (void)c;   const Value K2_82813 = c.fn->held_()[0]; const Value q2_82814 = c.fn->held_()[1];   
(void)({ const Value t195336 = K2_82813; ({ const Value t195337[] = {add(get(q2_82814, NM(103), SITE(123313)), Value(2.8)), get(q2_82814, NM(493), SITE(123314)), ({ Obj* t195338 = object(4); copyInto(t195338, ({ const Value t195339 = K2_82813; ({ const Value t195340[] = {get(q2_82814, NM(495), SITE(123315))}; invoke(t195339, NM(631), SITE(123316), t195340, uint32_t(1)); }); })); t195338->put(NM(361), TX(1320)); t195338->put(NM(801), TX(1384)); t195338->put(NM(370), Value((-1.0))); Value{t195338}; })}; invoke(t195336, NM(505), SITE(123317), t195337, uint32_t(3)); }); });
return undefined;
}
// kopje 98616
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83017 = c[0]; Value i_83018 = c[1]; Value T6_83019 = c[2]; 
if (!truthy(({ const Value t195881[] = {K2_83017, i_83018, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t195881, uint32_t(4)); }))) {
return undefined;
}
Value P15_83020 = ({ const Value t195882[] = {K2_83017, i_83018, T6_83019}; call(G.at9_3117, undefined, t195882, uint32_t(3)); }); double k_83021 = (1.0 + (0.8 * num(({ const Value t195883 = T6_83019; ({ const Value t195884[] = {Value(1.0)}; invoke(t195883, NM(61), SITE(123673), t195884, uint32_t(1)); }); })))); Value l_83022 = Value(array());
{ double e_83024 = 0.0;
for (; (e_83024 < 13.0); (e_83024 = (e_83024 + 1.0))) {
{
double u_83025 = ((num(({ const Value t195886 = T6_83019; ({ const Value t195887[] = {Value((10.0 + e_83024))}; invoke(t195886, NM(61), SITE(123674), t195887, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83026 = (((1.0 - std::fabs(u_83025)) * 13.0) * num(({ const Value t195888 = T6_83019; ({ const Value t195889[] = {Value((30.0 + e_83024))}; invoke(t195888, NM(61), SITE(123675), t195889, uint32_t(1)); }); })));
(void)({ const Value t195890 = l_83022; ({ const Value t195891[] = {listed({Value(((u_83025 * 17.0) * k_83021)), Value(y_83026), Value((((2.4 + (3.6 * num(({ const Value t195892 = T6_83019; ({ const Value t195893[] = {Value((50.0 + e_83024))}; invoke(t195892, NM(61), SITE(123676), t195893, uint32_t(1)); }); })))) * k_83021) * (1.0 - (0.3 * std::fabs(u_83025)))))})}; invoke(t195890, NM(2), SITE(123677), t195891, uint32_t(1)); }); });
}
} }
(void)({ const Value t195894 = l_83022; ({ const Value t195895[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83021))}), listed({Value(((-6.0) * k_83021)), Value(1.6), Value((4.6 * k_83021))}), listed({Value((7.0 * k_83021)), Value(1.8), Value((5.0 * k_83021))}), listed({Value((0.9 * k_83021)), Value((7.6 * k_83021)), Value((3.4 * k_83021)), Value(0.9)})}; invoke(t195894, NM(2), SITE(123678), t195895, uint32_t(4)); }); });
double top3_83023 = num(({ const Value t195896 = global(NM(14), SITE(123679)); ({ Arr* t195897 = array(1); spread(t195897, ({ const Value t195898 = l_83022; ({ const Value t195899[] = {Value(function(w13684, "", 1, {Value(k_83021)}, 2))}; invoke(t195898, NM(16), SITE(123680), t195899, uint32_t(1)); }); })); const Value t195897r = invoke(t195896, NM(130), SITE(123681), t195897->a, uint32_t(t195897->n)); keep(t195897); t195897r; }); }));
(void)({ const Value t195900 = l_83022; ({ const Value t195901[] = {listed({Value(k_83021), Value((top3_83023 + (2.0 * k_83021))), Value((2.4 * k_83021)), Value(0.95)})}; invoke(t195900, NM(2), SITE(123682), t195901, uint32_t(1)); }); });
(void)({ const Value t195902 = l_83022; ({ const Value t195903[] = {Value(function(w13685, "", 2, {}, 2))}; invoke(t195902, NM(78), SITE(123683), t195903, uint32_t(1)); }); });
(void)({ const Value t195904[] = {K2_83017, P15_83020, get(T6_83019, NM(559), SITE(123684)), l_83022, get(i_83018, NM(492), SITE(123685))}; call(G.rocks2_3122, undefined, t195904, uint32_t(5)); });
(void)({ double t195905 = (num(get(i_83018, NM(103), SITE(123686))) - (9.0 * k_83021)); double t195906 = (num(get(i_83018, NM(493), SITE(123687))) - 2.0); Value t195907 = get(i_83018, NM(492), SITE(123688)); f2979(K2_83017, TX(1980), Value(t195905), Value(t195906), Value(8.0), t195907, get(T6_83019, NM(559), SITE(123689)), undefined, undefined); });
(void)({ Value t195908 = add(get(i_83018, NM(103), SITE(123690)), Value((13.0 * k_83021))); double t195909 = (num(get(i_83018, NM(493), SITE(123691))) - 3.0); Value t195910 = get(i_83018, NM(492), SITE(123692)); f2979(K2_83017, TX(13069), t195908, Value(t195909), Value(3.0), t195910, get(T6_83019, NM(559), SITE(123693)), undefined, undefined); });
if (less(({ const Value t195911 = T6_83019; ({ const Value t195912[] = {Value(4.0)}; invoke(t195911, NM(61), SITE(123694), t195912, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195913[] = {K2_83017, ({ const Value t195914[] = {K2_83017, get(i_83018, NM(492), SITE(123695)), Value(0.0)}; call(G.day10_3080, undefined, t195914, uint32_t(3)); }), Value(function(w13686, "", 0, {K2_83017, i_83018, P15_83020, Value(top3_83023), Value(k_83021)}, 2))}; call(G.show_3082, undefined, t195913, uint32_t(3)); });
}
return undefined;
}
// function 98758
Value w13706(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83113 = c.fn->held_()[0]; Box* e_83116 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83119 = c[0]; 
return ({ const Value t196230[] = {({ Value t196231 = get(i_83113, NM(492), SITE(123906)); add(t196231, Value((num(e_83116->v) * 11.0))); }), n3_83119}; call(G.hash_268, undefined, t196230, uint32_t(2)); });
}
// shoreline 99383
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83469 = c[0]; Value i_83470 = c[1]; Value T6_83471 = c[2]; Value d_83472 = c[3]; 
Value z_83473 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t197403[] = {get(get(K2_83469, NM(500), SITE(124721)), NM(492), SITE(124722)), Value(620.0), Value((num(get(i_83470, NM(103), SITE(124723))) / 900.0))}; call(G.noise_269, undefined, t197403, uint32_t(3)); })))))), d_83472); double m3_83474 = ({ Value t197404 = get(K2_83469, NM(116), SITE(124724)); (num(t197404) / num(add(z_83473, get(K2_83469, NM(587), SITE(124725))))); });
return ({ Obj* t197405 = object(4); copyInto(t197405, T6_83471); t197405->put(NM(493), z_83473); t197405->put(NM(302), Value(m3_83474)); t197405->put(NM(477), ({ const Value t197406 = K2_83469; ({ const Value t197407[] = {get(i_83470, NM(103), SITE(124726)), z_83473}; invoke(t197406, NM(592), SITE(124727), t197407, uint32_t(2)); }); })); Value{t197405}; });
}
// buyers 99983
Value w13804(const Call& c) { (void)c;     Value S44_83639 = c[0]; Value l_83640 = c[1]; 
return ({ const Value t197877 = S44_83639; ({ const Value t197878[] = {Value(function(w13805, "", 0, {l_83640, S44_83639}, 2))}; invoke(t197877, NM(233), SITE(125021), t197878, uint32_t(1)); }); });
}
// pots 100191
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83741 = c[0]; 
const Value t198233 = S44_83741; needObject(t198233); Value P15_83742 = get(t198233, NM(876), SITE(125240)); Value mat5_83743 = get(t198233, NM(559), SITE(125241)); Value r4_83744 = get(t198233, NM(61), SITE(125242));
{ double e_83750 = 0.0;
for (; (e_83750 < 5.0); (e_83750 = (e_83750 + 1.0))) {
(void)({ double t198237 = ((-1.9) + (e_83750 * 0.84)); f13840(t198237, 0.0, 0.78, ({ Value t198236 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t198236, Jmod(num(({ double t198235 = e_83750; add(Value(t198235), get(S44_83741, NM(495), SITE(125243))); })), 3.0)); }), P15_83742, mat5_83743); });
} }
{ double e_83751 = 0.0;
for (; (e_83751 < 3.0); (e_83751 = (e_83751 + 1.0))) {
(void)({ double t198240 = ((-1.3) + (e_83751 * 0.92)); f13840(t198240, 0.7, 0.62, ({ Value t198239 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t198239, e_83751); }), P15_83742, mat5_83743); });
} }
(void)({ const Value t198241 = S44_83741; ({ const Value t198242[] = {Value(function(w13841, "", 0, {P15_83742, mat5_83743}, 2))}; invoke(t198241, NM(233), SITE(125244), t198242, uint32_t(1)); }); });
(void)({ const Value t198243[] = {S44_83741, Value(1.3)}; call(G.seller_3152, undefined, t198243, uint32_t(2)); });
(void)({ const Value t198244[] = {S44_83741, listed({Value((-2.7))})}; call(G.buyers_3153, undefined, t198244, uint32_t(2)); });
if (less(({ const Value t198245[] = {Value(4.0)}; call(r4_83744, undefined, t198245, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t198246[] = {S44_83741, Value(0.8), ({ const Value t198247 = S44_83741; ({ const Value t198248[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198247, NM(1128), SITE(125245), t198248, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t198246, uint32_t(3)); });
}
return undefined;
}
// function 100455
Value w13870(const Call& c) { (void)c;   const Value K2_83840 = c.fn->held_()[0]; const Value z_83843 = c.fn->held_()[1];  Value X_83847 = c[0]; 
return ({ const Value t198575 = get(K2_83840, NM(104), SITE(125431)); ({ const Value t198576[] = {X_83847, Value((num(z_83843) - 0.8))}; invoke(t198575, NM(81), SITE(125432), t198576, uint32_t(2)); }); });
}
// text 100560
Value w13885(const Call& c) { (void)c;   const Value m3_83864 = c.fn->held_()[0]; const Value K2_83861 = c.fn->held_()[1]; const Value c2_83867 = c.fn->held_()[2]; const Value X_83868 = c.fn->held_()[3]; const Value Y_83869 = c.fn->held_()[4]; const Value x_83862 = c.fn->held_()[5]; const Value dir_83866 = c.fn->held_()[6]; const Value y_83863 = c.fn->held_()[7];  Value t_83898 = c[0]; Value a2_83899 = c[1]; Value b_83900 = c[2]; Value h4_83901 = c[3]; Value col_83902 = c[4]; Value t198666 = c[5]; if (t198666.undef()) t198666 = TX(11); Value al_83903 = t198666; Value t198667 = c[6]; if (t198667.undef()) t198667 = Value(700.0); Value w_83904 = t198667; 
if (((num(h4_83901) * num(m3_83864)) < 3.4)) {
return undefined;
}
(void)({ const Value t198670 = ({ const Value t198668 = K2_83861; ({ const Value t198669[] = {Value((num(h4_83901) * num(m3_83864))), w_83904}; invoke(t198668, NM(586), SITE(125495), t198669, uint32_t(2)); }); }); set(c2_83867, NM(26), t198670, SITE(125496)); t198670; });
(void)({ const Value t198671 = al_83903; set(c2_83867, NM(31), t198671, SITE(125497)); t198671; });
(void)({ const Value t198672 = col_83902; set(c2_83867, NM(27), t198672, SITE(125498)); t198672; });
(void)({ const Value t198673 = c2_83867; ({ const Value t198674[] = {t_83898, f13878(a2_83899, x_83862, m3_83864, dir_83866), Value(f13879(b_83900, y_83863, m3_83864))}; invoke(t198673, NM(33), SITE(125499), t198674, uint32_t(3)); }); });
(void)({ const Value t198675 = TX(13); set(c2_83867, NM(31), t198675, SITE(125500)); t198675; });
return undefined;
}
// function 103065
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85235 = c[0]; Value i_85236 = c[1]; Value T6_85237 = c[2]; 
Value P15_85238 = ({ const Value t202161[] = {K2_85235, get(T6_85237, NM(477), SITE(127719)), add(({ const Value t202162 = K2_85235; ({ const Value t202163[] = {({ const Value t202164 = get(K2_85235, NM(500), SITE(127720)); ({ const Value t202165[] = {get(i_85236, NM(103), SITE(127721))}; invoke(t202164, NM(42), SITE(127722), t202165, uint32_t(1)); }); }), get(i_85236, NM(493), SITE(127723))}; invoke(t202162, NM(593), SITE(127724), t202163, uint32_t(2)); }); }), Value(1.0)), get(T6_85237, NM(302), SITE(127725)), get(T6_85237, NM(49), SITE(127726))}; call(G.pen5_3174, undefined, t202161, uint32_t(5)); }); Value br_85239 = ({ const Value t202166 = T6_85237; ({ const Value t202167[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t202166, NM(559), SITE(127727), t202167, uint32_t(1)); }); }); Value pale2_85240 = ({ const Value t202168 = T6_85237; ({ const Value t202169[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t202168, NM(559), SITE(127728), t202169, uint32_t(1)); }); }); Value dk_85241 = ({ const Value t202170 = K2_85235; ({ const Value t202171[] = {G.BLACK12_3166, Value(0.55)}; invoke(t202170, NM(555), SITE(127729), t202171, uint32_t(2)); }); }); Value rows6_85242 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t202172 = 0.9; set(get(K2_85235, NM(186), SITE(127730)), NM(290), Value(t202172), SITE(127731)); t202172; });
(void)({ const Value t202173 = P15_85238; ({ const Value t202174[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t202175 = T6_85237; ({ const Value t202176[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t202175, NM(559), SITE(127732), t202176, uint32_t(1)); }); })}; invoke(t202173, NM(562), SITE(127733), t202174, uint32_t(2)); }); });
(void)({ const Value t202177 = P15_85238; ({ const Value t202178[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t202179 = T6_85237; ({ const Value t202180[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t202179, NM(559), SITE(127734), t202180, uint32_t(1)); }); })}; invoke(t202177, NM(476), SITE(127735), t202178, uint32_t(5)); }); });
for (Walk t202181(listed({Value((-16.0)), Value((-12.6))})); t202181.next();) { Value a2_85243 = t202181.now();
(void)({ const Value t202182 = P15_85238; ({ const Value t202183[] = {a2_85243, Value(1.4), Value(1.5), Value(0.45), dk_85241, Value(false)}; invoke(t202182, NM(476), SITE(127736), t202183, uint32_t(6)); }); });
}
(void)({ const Value t202184 = P15_85238; ({ const Value t202185[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85239}; invoke(t202184, NM(476), SITE(127737), t202185, uint32_t(5)); }); });
(void)({ const Value t202186 = P15_85238; ({ const Value t202187[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85239}; invoke(t202186, NM(562), SITE(127738), t202187, uint32_t(2)); }); });
(void)({ const Value t202188 = P15_85238; ({ const Value t202189[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85241}; invoke(t202188, NM(747), SITE(127739), t202189, uint32_t(2)); }); });
(void)({ const Value t202190 = P15_85238; ({ const Value t202191[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85240, Value(Jmax(1.2, (0.22 * num(get(T6_85237, NM(302), SITE(127740))))))}; invoke(t202190, NM(210), SITE(127741), t202191, uint32_t(3)); }); });
(void)({ const Value t202192 = P15_85238; ({ const Value t202193[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85240}; invoke(t202192, NM(476), SITE(127742), t202193, uint32_t(5)); }); });
(void)({ const Value t202194 = P15_85238; ({ const Value t202195[] = {({ const Value t202198 = ({ const Value t202196 = rows6_85242; ({ const Value t202197[] = {Value(function(w14060, "", 1, {}, 2))}; invoke(t202196, NM(16), SITE(127743), t202197, uint32_t(1)); }); }); ({ const Value t202199[] = {({ const Value t202200 = rows6_85242; ({ const Value t202201[] = {Value(function(w14061, "", 1, {}, 2))}; invoke(t202200, NM(16), SITE(127744), t202201, uint32_t(1)); }); })}; invoke(t202198, NM(358), SITE(127745), t202199, uint32_t(1)); }); }), ({ const Value t202202 = K2_85235; ({ const Value t202203[] = {G.BLACK12_3166, Value(0.16)}; invoke(t202202, NM(555), SITE(127746), t202203, uint32_t(2)); }); }), Value(0.6)}; invoke(t202194, NM(210), SITE(127747), t202195, uint32_t(3)); }); });
(void)({ const Value t202204 = P15_85238; ({ const Value t202205[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t202206 = T6_85237; ({ const Value t202207[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t202206, NM(559), SITE(127748), t202207, uint32_t(1)); }); })}; invoke(t202204, NM(476), SITE(127749), t202205, uint32_t(5)); }); });
(void)({ const Value t202208 = P15_85238; ({ const Value t202209[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85241, Value(false)}; invoke(t202208, NM(476), SITE(127750), t202209, uint32_t(6)); }); });
(void)({ const Value t202210 = P15_85238; ({ const Value t202211[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85241, Value(false)}; invoke(t202210, NM(476), SITE(127751), t202211, uint32_t(6)); }); });
for (Walk t202212(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t202212.next();) { const Value t202213 = listOf(t202212.now()); Value a2_85246 = element(t202213, 0.0); Value b_85247 = element(t202213, 1.0); Value w_85248 = element(t202213, 2.0);
(void)({ const Value t202214 = P15_85238; ({ const Value t202215[] = {({ const Value t202216[] = {Value(double(i32((num(a2_85246) * 10.0)) | i32(0.0))), a2_85246, b_85247, w_85248, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t202216, uint32_t(7)); }), ({ const Value t202217 = T6_85237; ({ const Value t202218[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t202217, NM(559), SITE(127752), t202218, uint32_t(1)); }); }), Value(false)}; invoke(t202214, NM(562), SITE(127753), t202215, uint32_t(3)); }); });
}
{ double e_85249 = 0.0;
for (; (e_85249 < 3.0); (e_85249 = (e_85249 + 1.0))) {
(void)({ const Value t202220[] = {K2_85235, ({ Value t202221 = add(get(i_85236, NM(103), SITE(127754)), Value(14.0)); add(t202221, Value((e_85249 * 2.1))); }), Value(50.6), Value(({ double t202222 = e_85249; (t202222 + double(i32(num(get(i_85236, NM(492), SITE(127755)))) & i32(3.0))); }))}; call(G.scoot_3241, undefined, t202220, uint32_t(4)); });
} }
(void)({ const Value t202223 = K2_85235; ({ const Value t202224[] = {Value((num(get(i_85236, NM(103), SITE(127756))) - 7.6)), Value(50.8), ({ Obj* t202225 = object(3); copyInto(t202225, ({ const Value t202226 = K2_85235; ({ const Value t202227[] = {get(i_85236, NM(492), SITE(127757))}; invoke(t202226, NM(631), SITE(127758), t202227, uint32_t(1)); }); })); t202225->put(NM(84), TX(1075)); t202225->put(NM(370), Value(1.0)); Value{t202225}; })}; invoke(t202223, NM(505), SITE(127759), t202224, uint32_t(3)); }); });
return undefined;
}
// lanternshop 104640
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85946 = c[0]; Value q2_85947 = c[1]; Value T6_85948 = c[2]; 
Value P15_85949 = ({ const Value t204273[] = {K2_85946, get(T6_85948, NM(7), SITE(128934)), get(T6_85948, NM(8), SITE(128935)), get(T6_85948, NM(302), SITE(128936)), get(T6_85948, NM(190), SITE(128937))}; call(G.pen5_3174, undefined, t204273, uint32_t(5)); }); Value f3_85950 = get(T6_85948, NM(204), SITE(128938));
(void)({ const double t204274 = 0.9; set(get(K2_85946, NM(186), SITE(128939)), NM(290), Value(t204274), SITE(128940)); t204274; });
(void)({ const Value t204275 = T6_85948; ({ const Value t204276[] = {get(T6_85948, NM(7), SITE(128941)), get(T6_85948, NM(8), SITE(128942)), Value(3.0)}; invoke(t204275, NM(239), SITE(128943), t204276, uint32_t(3)); }); });
(void)({ const Value t204277 = P15_85949; ({ const Value t204278[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t204279[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_85950, undefined, t204279, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85948, NM(302), SITE(128944))))))}; invoke(t204277, NM(210), SITE(128945), t204278, uint32_t(3)); }); });
{ double e_85951 = 0.0;
for (; (e_85951 < 14.0); (e_85951 = (e_85951 + 1.0))) {
{
double a2_85952 = ((-2.6) + (Jmod(e_85951, 7.0) * 0.86)); double b_85953 = ((e_85951 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t204281[] = {K2_85946, P15_85949, Value(a2_85952), Value(b_85953), ({ Value t204284 = G.NEON3_3169; element(t204284, ({ Value t204283 = G.SILK_3270; element(t204283, Jmod(double(i32(num(({ double t204282 = (e_85951 * 5.0); add(Value(t204282), get(q2_85947, NM(495), SITE(128946))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t204285 = T6_85948; ({ const Value t204286[] = {Value(e_85951)}; invoke(t204285, NM(61), SITE(128947), t204286, uint32_t(1)); }); })))))}; call(G.silk_3272, undefined, t204281, uint32_t(6)); });
}
} }
(void)({ const Value t204287 = K2_85946; ({ const Value t204288[] = {Value((num(get(q2_85947, NM(103), SITE(128948))) - 0.9)), Value((num(get(q2_85947, NM(493), SITE(128949))) - 0.3)), ({ Obj* t204289 = object(3); copyInto(t204289, ({ const Value t204290 = K2_85946; ({ const Value t204291[] = {get(q2_85947, NM(495), SITE(128950))}; invoke(t204290, NM(631), SITE(128951), t204291, uint32_t(1)); }); })); t204289->put(NM(361), TX(1320)); t204289->put(NM(370), Value(1.0)); Value{t204289}; })}; invoke(t204287, NM(505), SITE(128952), t204288, uint32_t(3)); }); });
(void)({ const Value t204292 = K2_85946; ({ const Value t204293[] = {add(get(q2_85947, NM(103), SITE(128953)), Value(1.2)), Value((num(get(q2_85947, NM(493), SITE(128954))) - 0.3)), ({ Obj* t204294 = object(3); copyInto(t204294, ({ const Value t204295 = K2_85946; ({ const Value t204296[] = {add(get(q2_85947, NM(495), SITE(128955)), Value(1.0))}; invoke(t204295, NM(631), SITE(128956), t204296, uint32_t(1)); }); })); t204294->put(NM(361), TX(1320)); t204294->put(NM(370), Value((-1.0))); Value{t204294}; })}; invoke(t204292, NM(505), SITE(128957), t204293, uint32_t(3)); }); });
(void)({ const Value t204297[] = {K2_85946, P15_85949, Value(0.15), Value(0.7), ({ Value t204299 = G.NEON3_3169; element(t204299, ({ Value t204298 = G.SILK_3270; element(t204298, Jmod(double(i32(num(get(q2_85947, NM(495), SITE(128958)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3272, undefined, t204297, uint32_t(6)); });
return undefined;
}
// lakes 105059
Value w14202(const Call& c) { (void)c;     Value sd_86245 = c[0]; Value X_86246 = c[1]; 
double G22_86247 = 8600.0; double i_86248 = std::floor((num(X_86246) / G22_86247));
return ({ const Value t205035 = ({ const Value t205033 = listed({Value((i_86248 - 1.0)), Value(i_86248), Value((i_86248 + 1.0))}); ({ const Value t205034[] = {Value(function(w14203, "", 1, {sd_86245}, 2))}; invoke(t205033, NM(70), SITE(129440), t205034, uint32_t(1)); }); }); ({ const Value t205036[] = {Value(function(w14204, "", 1, {sd_86245, Value(G22_86247)}, 2))}; invoke(t205035, NM(16), SITE(129441), t205036, uint32_t(1)); }); });
}
// cloth 106190
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86800 = c[0]; Value X_86801 = c[1]; Value z_86802 = c[2]; Value dir_86803 = c[3]; Value l_86804 = c[4]; Value col_86805 = c[5]; Value ink2_86806 = c[6]; 
const Value t206782 = listOf(({ const Value t206781[] = {K2_86800, X_86801, z_86802}; call(G.foot4_3225, undefined, t206781, uint32_t(3)); })); Value x_86807 = element(t206782, 0.0); Value y_86808 = element(t206782, 1.0); Value m3_86809 = element(t206782, 2.0); Value P15_86810 = ({ const Value t206783[] = {K2_86800, x_86807, y_86808, m3_86809, ({ const Value t206784 = ink2_86806; truthy(t206784) ? t206784 : get(K2_86800, NM(190), SITE(130417)); }), dir_86803}; call(G.pen5_3174, undefined, t206783, uint32_t(6)); });
(void)({ const double t206785 = 0.8; set(get(K2_86800, NM(186), SITE(130418)), NM(290), Value(t206785), SITE(130419)); t206785; });
(void)({ const Value t206786 = P15_86810; ({ const Value t206787[] = {l_86804, ({ const Value t206788 = K2_86800; ({ const Value t206789[] = {({ const Value t206790 = K2_86800; ({ const Value t206791[] = {({ const Value t206792 = K2_86800; ({ const Value t206793[] = {z_86802, ({ const Value t206794 = get(K2_86800, NM(207), SITE(130420)); ({ const Value t206795[] = {col_86805}; invoke(t206794, NM(193), SITE(130421), t206795, uint32_t(1)); }); })}; invoke(t206792, NM(372), SITE(130422), t206793, uint32_t(2)); }); }), get(get(K2_86800, NM(207), SITE(130423)), NM(104), SITE(130424)), Value((0.3 * num(get(get(K2_86800, NM(207), SITE(130425)), NM(65), SITE(130426)))))}; invoke(t206790, NM(556), SITE(130427), t206791, uint32_t(3)); }); })}; invoke(t206788, NM(555), SITE(130428), t206789, uint32_t(1)); }); })}; invoke(t206786, NM(562), SITE(130429), t206787, uint32_t(2)); }); });
return P15_86810;
}
// penguins 106233
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86827 = c[0]; Value q2_86828 = c[1]; Value T6_86829 = c[2]; 
double n3_86830 = (7.0 + double(i32((num(({ const Value t206818 = T6_86829; ({ const Value t206819[] = {Value(1.0)}; invoke(t206818, NM(61), SITE(130448), t206819, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_86831 = get(T6_86829, NM(204), SITE(130449));
{ double j_86832 = 0.0;
for (; (j_86832 < n3_86830); (j_86832 = (j_86832 + 1.0))) {
{
bool still13_86833 = (Jmod(j_86832, 3.0) == 0.0); double w_86834 = 0.35; double dir_86835 = (truthy(double(i32(j_86832) & i32(1.0))) ? 1.0 : (-1.0)); double off3_86836 = (still13_86833 ? 0.0 : (3.0 * std::sin(({ double t206821 = ((num(get(K2_86827, NM(502), SITE(130450))) * w_86834) * 0.3); (t206821 + j_86832); })))); double go4_86837 = (still13_86833 ? dir_86835 : ((std::cos(({ double t206822 = ((num(get(K2_86827, NM(502), SITE(130451))) * w_86834) * 0.3); (t206822 + j_86832); })) > 0.0) ? 1.0 : (-1.0))); Value X_86838 = add(({ Value t206823 = get(q2_86828, NM(103), SITE(130452)); add(t206823, Value(((j_86832 - (n3_86830 / 2.0)) * 1.15))); }), Value(off3_86836)); Value z_86839 = ({ Value t206824 = get(q2_86828, NM(493), SITE(130453)); add(t206824, Value((Jmod(j_86832, 3.0) * 0.8))); }); const Value t206826 = listOf(({ const Value t206825[] = {K2_86827, X_86838, z_86839}; call(G.foot4_3225, undefined, t206825, uint32_t(3)); })); Value x_86840 = element(t206826, 0.0); Value y_86841 = element(t206826, 1.0); Value m3_86842 = element(t206826, 2.0); Value P15_86843 = ({ const Value t206827[] = {K2_86827, x_86840, y_86841, m3_86842, get(T6_86829, NM(190), SITE(130454)), Value(go4_86837)}; call(G.pen5_3174, undefined, t206827, uint32_t(6)); }); double s2_86844 = (still13_86833 ? 0.0 : (0.06 * std::sin(({ double t206828 = (num(get(K2_86827, NM(502), SITE(130455))) * 6.0); (t206828 + j_86832); }))));
(void)({ const double t206829 = 0.7; set(get(K2_86827, NM(186), SITE(130456)), NM(290), Value(t206829), SITE(130457)); t206829; });
(void)({ const Value t206830 = P15_86843; ({ const Value t206831[] = {listed({listed({Value(((-0.13) + s2_86844)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_86844)), Value(0.5)}), listed({Value((0.0 + s2_86844)), Value(0.62), Value((0.08 + s2_86844)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_86844)), Value(0.02)})}), ({ const Value t206832[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86831, undefined, t206832, uint32_t(1)); })}; invoke(t206830, NM(747), SITE(130458), t206831, uint32_t(2)); }); });
(void)({ const Value t206833 = P15_86843; ({ const Value t206834[] = {listed({listed({Value((0.02 + s2_86844)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_86844)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_86844)), Value(0.05)})}), ({ const Value t206835[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_86831, undefined, t206835, uint32_t(1)); }), Value(false)}; invoke(t206833, NM(747), SITE(130459), t206834, uint32_t(3)); }); });
(void)({ const Value t206836 = P15_86843; ({ const Value t206837[] = {listed({listed({Value((0.08 + s2_86844)), Value(0.53)}), listed({Value((0.2 + s2_86844)), Value(0.5)}), listed({Value((0.08 + s2_86844)), Value(0.48)})}), ({ const Value t206838[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_86831, undefined, t206838, uint32_t(1)); }), Value(false)}; invoke(t206836, NM(562), SITE(130460), t206837, uint32_t(3)); }); });
(void)({ const Value t206839 = P15_86843; ({ const Value t206840[] = {listed({listed({listed({Value(((-0.1) + s2_86844)), Value(0.4)}), listed({Value(((-0.2) + s2_86844)), Value(0.2)})})}), ({ const Value t206841[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86831, undefined, t206841, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86842))))}; invoke(t206839, NM(210), SITE(130461), t206840, uint32_t(3)); }); });
}
} }
return undefined;
}
// fruit 107838
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87220 = c[0]; 
const Value t207570 = S44_87220; needObject(t207570); Value P15_87221 = get(t207570, NM(876), SITE(130895)); Value mat5_87222 = get(t207570, NM(559), SITE(130896)); Value r4_87223 = get(t207570, NM(61), SITE(130897));
if (less(({ const Value t207571[] = {Value(1.0)}; call(r4_87223, undefined, t207571, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t207572[] = {S44_87220, Value(0.0), ({ const Value t207573 = S44_87220; ({ const Value t207574[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207573, NM(1128), SITE(130898), t207574, uint32_t(2)); }); }), made(SHAPE(2068), {(less(({ const Value t207575[] = {Value(3.0)}; call(r4_87223, undefined, t207575, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.sunshade_7668, undefined, t207572, uint32_t(4)); });
} else {
(void)({ const Value t207576[] = {S44_87220, Value(0.0), Value(3.8), Value(2.1), ({ const Value t207577 = S44_87220; ({ const Value t207578[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t207577, NM(1128), SITE(130899), t207578, uint32_t(2)); }); })}; call(G.tarp_7667, undefined, t207576, uint32_t(5)); });
}
(void)({ const Value t207579[] = {S44_87220, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3143, undefined, t207579, uint32_t(4)); });
(void)({ const Value t207580 = S44_87220; ({ const Value t207581[] = {Value(function(w14391, "", 0, {S44_87220, r4_87223}, 2))}; invoke(t207580, NM(233), SITE(130900), t207581, uint32_t(1)); }); });
(void)({ const Value t207582[] = {S44_87220, Value(0.4)}; call(G.seller2_3358, undefined, t207582, uint32_t(2)); });
(void)({ const Value t207583[] = {S44_87220, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3359, undefined, t207583, uint32_t(2)); });
(void)({ const Value t207584 = S44_87220; ({ const Value t207585[] = {Value(0.0), Value(1.95)}; invoke(t207584, NM(1664), SITE(130901), t207585, uint32_t(2)); }); });
return undefined;
}
// function 107987
Value w14412(const Call& c) { (void)c;   const double x_87286 = num(c.fn->held_()[0]);  Value __87287 = c[0]; Value k_87288 = c[1]; 
return listed({listed({Value(((x_87286 - 0.5) + (num(k_87288) * 0.2))), Value(0.0)}), listed({Value(((x_87286 - 0.28) + (num(k_87288) * 0.11))), Value(0.7)})});
}
// function 108171
Value w14440(const Call& c) { (void)c;     Value __87386 = c[0]; Value e_87387 = c[1]; 
return listed({Value(((-30.0) + (num(e_87387) * 6.0))), Value(6.8)});
}
// tapthe 108223
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87417 = c[0]; Value i_87418 = c[1]; Value T6_87419 = c[2]; 
Value P15_87420 = ({ const Value t208179[] = {K2_87417, T6_87419, i_87418}; call(G.P03_3376, undefined, t208179, uint32_t(3)); }); Value mat5_87421 = ({ const Value t208180[] = {K2_87417}; call(G.near6_3171, undefined, t208180, uint32_t(1)); }); const Value t208181 = K2_87417; needObject(t208181); Value L5_87422 = get(t208181, NM(207), SITE(131250)); Value sd_87423 = get(i_87418, NM(492), SITE(131251)); Value wall6_87424 = ({ const Value t208182[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87421, undefined, t208182, uint32_t(1)); }); double W9_87425 = 46.0; double F6_87426 = 3.2;
(void)({ const Value t208183 = P15_87420; ({ const Value t208184[] = {Value(((-W9_87425) / 2.0)), Value(0.0), Value(W9_87425), Value(((F6_87426 * 5.0) + 1.0)), wall6_87424}; invoke(t208183, NM(476), SITE(131252), t208184, uint32_t(5)); }); });
(void)({ const Value t208185 = P15_87420; ({ const Value t208186[] = {Value((((-W9_87425) / 2.0) - 0.3)), Value(((F6_87426 * 5.0) + 0.8)), Value((W9_87425 + 0.6)), Value(0.5), ({ const Value t208187[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87421, undefined, t208187, uint32_t(1)); })}; invoke(t208185, NM(476), SITE(131253), t208186, uint32_t(5)); }); });
for (Walk t208188(listed({Value((-8.0)), Value(8.0)})); t208188.next();) { Value a2_87427 = t208188.now();
{
(void)({ const Value t208189 = P15_87420; ({ const Value t208190[] = {Value((num(a2_87427) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87426 * 5.0) + 3.0)), ({ const Value t208191[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87421, undefined, t208191, uint32_t(1)); })}; invoke(t208189, NM(476), SITE(131254), t208190, uint32_t(5)); }); });
{ double f3_87428 = 0.0;
for (; (f3_87428 < 4.0); (f3_87428 = (f3_87428 + 1.0))) {
(void)({ const Value t208193 = P15_87420; ({ const Value t208194[] = {Value((num(a2_87427) - 0.8)), Value((3.4 + (f3_87428 * F6_87426))), Value(1.6), Value(1.5), ({ const Value t208195 = K2_87417; ({ const Value t208196[] = {({ const Value t208197 = K2_87417; ({ const Value t208198[] = {({ const Value t208199 = L5_87422; ({ const Value t208200[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t208199, NM(193), SITE(131255), t208200, uint32_t(1)); }); }), G.WARM14_3134, Value((0.5 * num(get(L5_87422, NM(65), SITE(131256)))))}; invoke(t208197, NM(556), SITE(131257), t208198, uint32_t(3)); }); })}; invoke(t208195, NM(555), SITE(131258), t208196, uint32_t(1)); }); })}; invoke(t208193, NM(476), SITE(131259), t208194, uint32_t(5)); }); });
} }
(void)({ const Value t208201 = P15_87420; ({ const Value t208202[] = {Value((num(a2_87427) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t208203 = K2_87417; ({ const Value t208204[] = {G.BLACK11_3136, Value(0.5)}; invoke(t208203, NM(555), SITE(131260), t208204, uint32_t(2)); }); })}; invoke(t208201, NM(476), SITE(131261), t208202, uint32_t(5)); }); });
}
}
{ Box* f3_87429 = box(Value(1.0));
for (bool t208205 = false;; t208205 = true) { if (t208205) { f3_87429 = box(f3_87429->v); (f3_87429->v = Value((num(f3_87429->v) + 1.0)));
 } if (!less(f3_87429->v, Value(5.0), 0)) break;
{ Box* e_87430 = box(Value(0.0));
for (bool t208206 = false;; t208206 = true) { if (t208206) { e_87430 = box(e_87430->v); (e_87430->v = Value((num(e_87430->v) + 1.0)));
 } if (!less(e_87430->v, Value(11.0), 0)) break;
{
double x_87431 = ((((-W9_87425) / 2.0) + 0.6) + (num(e_87430->v) * 4.12)); double y_87433 = (num(f3_87429->v) * F6_87426);
if ((std::fabs((std::fabs((x_87431 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208207 = P15_87420; ({ const Value t208208[] = {Value(x_87431), Value((y_87433 + 0.4)), Value(3.4), Value(2.2), ({ const Value t208209[] = {K2_87417, f14446(1.0, sd_87423, f3_87429, e_87430)}; call(G.pane7_3173, undefined, t208209, uint32_t(2)); })}; invoke(t208207, NM(476), SITE(131262), t208208, uint32_t(5)); }); });
if (less(f14446(2.0, sd_87423, f3_87429, e_87430), Value(0.62), 0)) {
{
double o_87435 = (0.25 + (0.5 * num(f14446(3.0, sd_87423, f3_87429, e_87430))));
(void)({ const Value t208210 = P15_87420; ({ const Value t208211[] = {Value((x_87431 - 0.2)), Value((y_87433 - 0.15)), Value(3.8), Value(0.22), ({ const Value t208212[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87421, undefined, t208212, uint32_t(1)); })}; invoke(t208210, NM(476), SITE(131263), t208211, uint32_t(5)); }); });
(void)({ const Value t208213 = P15_87420; ({ const Value t208214[] = {({ Arr* t208215 = array(3); t208215->push(listed({listed({Value((x_87431 - 0.2)), Value(y_87433)}), listed({Value((x_87431 - 0.2)), Value((y_87433 + 2.2))}), listed({Value((x_87431 + 3.6)), Value((y_87433 + 2.2))}), listed({Value((x_87431 + 3.6)), Value(y_87433)})})); spread(t208215, ({ const Value t208216 = global(NM(122), SITE(131264)); ({ const Value t208217[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14447, "", 2, {Value(x_87431), Value(y_87433)}, 2))}; invoke(t208216, NM(123), SITE(131265), t208217, uint32_t(2)); }); })); t208215->push(listed({listed({Value((x_87431 - 0.2)), Value((y_87433 + 1.1))}), listed({Value((x_87431 + 3.6)), Value((y_87433 + 1.1))})})); Value{t208215}; }), ({ const Value t208218[] = {({ Value t208219 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t208219, double(i32((num(f14446(4.0, sd_87423, f3_87429, e_87430)) * 3.0)) | i32(0.0))); })}; call(mat5_87421, undefined, t208218, uint32_t(1)); }), Value(0.9)}; invoke(t208213, NM(210), SITE(131266), t208214, uint32_t(3)); }); });
(void)({ const Value t208220 = P15_87420; ({ const Value t208221[] = {listed({listed({Value((x_87431 - 0.5)), Value((y_87433 + 2.5))}), listed({Value((x_87431 - 0.3)), Value((y_87433 + 2.75))}), listed({Value((x_87431 + 3.7)), Value((y_87433 + 2.75))}), listed({Value((x_87431 + 3.9)), Value((y_87433 + 2.5))})}), ({ const Value t208222[] = {({ Value t208223 = G.TIN3_3220; element(t208223, double(i32((num(f14446(5.0, sd_87423, f3_87429, e_87430)) * 5.0)) | i32(0.0))); })}; call(mat5_87421, undefined, t208222, uint32_t(1)); })}; invoke(t208220, NM(562), SITE(131267), t208221, uint32_t(2)); }); });
(void)({ o_87435; undefined; });
}
}
if (less(f14446(6.0, sd_87423, f3_87429, e_87430), Value(0.5), 0)) {
(void)({ const Value t208224 = P15_87420; ({ const Value t208225[] = {({ const Value t208226[] = {({ Value t208227 = e_87430->v; add(t208227, Value((num(f3_87429->v) * 9.0))); }), Value(((x_87431 + 0.6) + (2.0 * num(f14446(7.0, sd_87423, f3_87429, e_87430))))), Value((y_87433 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t208226, uint32_t(7)); }), ({ const Value t208228[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87421, undefined, t208228, uint32_t(1)); })}; invoke(t208224, NM(562), SITE(131268), t208225, uint32_t(2)); }); });
}
if (less(f14446(8.0, sd_87423, f3_87429, e_87430), Value(0.4), 0)) {
(void)({ Value t208230 = made(SHAPE(536), {K2_87417, P15_87420, mat5_87421, Value(double(i32(num(({ Value t208229 = add(sd_87423, Value((num(e_87430->v) * 5.0))); add(t208229, f3_87429->v); }))) & i32(4095.0)))}); f3048(t208230, (x_87431 + 1.7), (y_87433 + 1.9), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
} }
} }
{ Box* e_87438 = box(Value(0.0));
for (bool t208231 = false;; t208231 = true) { if (t208231) { e_87438 = box(e_87438->v); (e_87438->v = Value((num(e_87438->v) + 1.0)));
 } if (!less(e_87438->v, Value(11.0), 0)) break;
{
double x_87439 = ((((-W9_87425) / 2.0) + 0.5) + (num(e_87438->v) * 4.12));
if ((std::fabs((std::fabs((x_87439 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208232 = P15_87420; ({ const Value t208233[] = {Value(x_87439), Value(0.1), Value(3.6), Value(2.5), ({ const Value t208234 = K2_87417; ({ const Value t208235[] = {({ const Value t208236 = K2_87417; ({ const Value t208237[] = {({ const Value t208238 = L5_87422; ({ const Value t208239[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t208238, NM(193), SITE(131269), t208239, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87422, NM(65), SITE(131270)))))}; invoke(t208236, NM(556), SITE(131271), t208237, uint32_t(3)); }); })}; invoke(t208234, NM(555), SITE(131272), t208235, uint32_t(1)); }); })}; invoke(t208232, NM(476), SITE(131273), t208233, uint32_t(5)); }); });
{ double k_87442 = 0.0;
for (; (k_87442 < 4.0); (k_87442 = (k_87442 + 1.0))) {
(void)({ const Value t208241 = P15_87420; ({ const Value t208242[] = {Value(((x_87439 + 0.2) + (k_87442 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14448(k_87442, sd_87423, e_87438))))), ({ const Value t208243[] = {({ Value t208245 = G.FRUITS_3355; element(t208245, Jmod(num(({ double t208244 = (k_87442 * 3.0); add(Value(t208244), e_87438->v); })), 7.0)); })}; call(mat5_87421, undefined, t208243, uint32_t(1)); }), Value(false)}; invoke(t208241, NM(476), SITE(131274), t208242, uint32_t(6)); }); });
} }
(void)({ const Value t208246 = P15_87420; ({ const Value t208247[] = {listed({listed({Value((x_87439 - 0.2)), Value(2.9)}), listed({Value((x_87439 - 0.4)), Value(2.3)}), listed({Value((x_87439 + 4.0)), Value(2.3)}), listed({Value((x_87439 + 3.8)), Value(2.9)})}), ({ const Value t208248[] = {({ Value t208249 = G.CLOTHS_3138; element(t208249, double(i32((num(f14448(9.0, sd_87423, e_87438)) * 10.0)) | i32(0.0))); })}; call(mat5_87421, undefined, t208248, uint32_t(1)); })}; invoke(t208246, NM(562), SITE(131275), t208247, uint32_t(2)); }); });
}
} }
{ double e_87443 = 0.0;
for (; (e_87443 < 4.0); (e_87443 = (e_87443 + 1.0))) {
{
double x_87444 = ((-18.0) + (e_87443 * 12.0));
(void)({ const Value t208251 = P15_87420; ({ const Value t208252[] = {Value(x_87444), Value(((F6_87426 * 5.0) + 2.4)), Value(0.75), ({ const Value t208253[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87421, undefined, t208253, uint32_t(1)); })}; invoke(t208251, NM(349), SITE(131276), t208252, uint32_t(4)); }); });
(void)({ const Value t208254 = P15_87420; ({ const Value t208255[] = {Value((x_87444 - 0.75)), Value(((F6_87426 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t208256[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87421, undefined, t208256, uint32_t(1)); })}; invoke(t208254, NM(476), SITE(131277), t208255, uint32_t(5)); }); });
}
} }
return undefined;
}
// springs 111642
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value X_89002 = c[0]; Value z_89003 = c[1]; Value base11_89004 = c[2]; Value k_89005 = c[3]; Value sd_89006 = c[4]; 
double up6_89007 = Jmax(0.0, (num(base11_89004) - 5.5)); Value n3_89008 = ({ const Value t212490[] = {sd_89006, k_89005, X_89002, z_89003}; call(G.roll4_3495, undefined, t212490, uint32_t(4)); });
if (less(z_89003, Value(58.0), 0)) {
return Value(((G.RUN2_3510 + up6_89007) + 0.45));
}
if (less(z_89003, Value(82.0), 0)) {
return Value(((G.RUN2_3510 + up6_89007) - 1.6));
}
return Value(({ double t212494 = ({ double t212493 = ({ double t212492 = ((G.RUN2_3510 + up6_89007) + 1.1); (t212492 + ({ double t212491 = (Jmin((num(z_89003) - 82.0), 900.0) * 0.008); (t212491 * num(add(Value(1.0), n3_89008))); })); }); (t212493 + (1.2 * num(n3_89008))); }); (t212494 + (less(z_89003, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89008))) : 0.0)); }));
}
// dominopark 112362
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89169 = c[0]; Value i_89170 = c[1]; Value T6_89171 = c[2]; 
Value P15_89172 = ({ const Value t212949[] = {K2_89169, i_89170, T6_89171}; call(G.PT3_3485, undefined, t212949, uint32_t(3)); }); Value mat5_89173 = ({ const Value t212950[] = {K2_89169}; call(G.near6_3171, undefined, t212950, uint32_t(1)); }); Value post2_89174 = ({ const Value t212951[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89173, undefined, t212951, uint32_t(1)); }); Value tile2_89175 = ({ const Value t212952[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89173, undefined, t212952, uint32_t(1)); });
(void)({ const Value t212953 = P15_89172; ({ const Value t212954[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t212955[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89173, undefined, t212955, uint32_t(1)); })}; invoke(t212953, NM(476), SITE(134120), t212954, uint32_t(5)); }); });
(void)({ const Value t212956 = P15_89172; ({ const Value t212957[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t212958[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89173, undefined, t212958, uint32_t(1)); })}; invoke(t212956, NM(476), SITE(134121), t212957, uint32_t(5)); }); });
(void)({ const Value t212959 = P15_89172; ({ const Value t212960[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t212961[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89173, undefined, t212961, uint32_t(1)); }), Value(false)}; invoke(t212959, NM(349), SITE(134122), t212960, uint32_t(5)); }); });
(void)({ const Value t212962 = P15_89172; ({ const Value t212963[] = {({ const Value t212964 = global(NM(122), SITE(134123)); ({ const Value t212965[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14749, "", 2, {}, 2))}; invoke(t212964, NM(123), SITE(134124), t212965, uint32_t(2)); }); }), ({ const Value t212966[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89173, undefined, t212966, uint32_t(1)); }), Value(1.4)}; invoke(t212962, NM(210), SITE(134125), t212963, uint32_t(3)); }); });
(void)({ const Value t212967 = P15_89172; ({ const Value t212968[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t212969[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89173, undefined, t212969, uint32_t(1)); })}; invoke(t212967, NM(747), SITE(134126), t212968, uint32_t(2)); }); });
(void)({ const Value t212970 = P15_89172; ({ const Value t212971[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t212972[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89173, undefined, t212972, uint32_t(1)); }), Value(2.4)}; invoke(t212970, NM(210), SITE(134127), t212971, uint32_t(3)); }); });
{ double e_89181 = 0.0;
for (; (e_89181 < 6.0); (e_89181 = (e_89181 + 1.0))) {
(void)({ const Value t212974 = P15_89172; ({ const Value t212975[] = {listed({listed({Value((2.0 + (e_89181 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89181 * 2.4))), Value((2.2 + double(i32(e_89181) & i32(1.0)))), Value((4.4 + (e_89181 * 2.4))), Value(0.5)})}), ({ const Value t212976[] = {({ Value t212977 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t212977, double(i32(e_89181) & i32(1.0))); })}; call(mat5_89173, undefined, t212976, uint32_t(1)); }), Value(false)}; invoke(t212974, NM(747), SITE(134128), t212975, uint32_t(3)); }); });
} }
for (Walk t212978(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t212978.next();) { Value a2_89182 = t212978.now();
(void)({ const Value t212979 = P15_89172; ({ const Value t212980[] = {listed({listed({listed({a2_89182, Value(0.3)}), listed({a2_89182, Value(4.0)})})}), post2_89174, Value(Jmax(1.6, (0.34 * num(get(P15_89172, NM(302), SITE(134129))))))}; invoke(t212979, NM(210), SITE(134130), t212980, uint32_t(3)); }); });
}
(void)({ const Value t212981 = P15_89172; ({ const Value t212982[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89175}; invoke(t212981, NM(562), SITE(134131), t212982, uint32_t(2)); }); });
if (less(get(P15_89172, NM(302), SITE(134132)), Value(3.0), 1)) {
(void)({ const Value t212983 = P15_89172; ({ const Value t212984[] = {({ const Value t212985 = global(NM(122), SITE(134133)); ({ const Value t212986[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14750, "", 2, {}, 2))}; invoke(t212985, NM(123), SITE(134134), t212986, uint32_t(2)); }); }), ({ const Value t212987[] = {K2_89169, Value(0.14)}; call(G.dark3_3486, undefined, t212987, uint32_t(2)); }), Value(0.8)}; invoke(t212983, NM(210), SITE(134135), t212984, uint32_t(3)); }); });
}
double H7_89176 = 58.4; bool on14_89177 = ((less(get(get(K2_89169, NM(268), SITE(134136)), NM(174), SITE(134137)), Value(8.0), 1) && less(get(get(K2_89169, NM(268), SITE(134138)), NM(174), SITE(134139)), Value(21.0), 0)) && less(get(get(K2_89169, NM(501), SITE(134140)), NM(489), SITE(134141)), Value(0.4), 0));
{ double e_89185 = 0.0;
for (; (e_89185 < 5.0); (e_89185 = (e_89185 + 1.0))) {
{
double a2_89186 = ((-16.0) + (e_89185 * 8.0));
(void)({ const Value t212989 = P15_89172; ({ const Value t212990[] = {Value((a2_89186 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t212991[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89173, undefined, t212991, uint32_t(1)); })}; invoke(t212989, NM(476), SITE(134142), t212990, uint32_t(5)); }); });
(void)({ const Value t212992 = P15_89172; ({ const Value t212993[] = {listed({listed({listed({Value(a2_89186), Value(0.2)}), listed({Value(a2_89186), Value(0.9)})})}), post2_89174, Value(2.0)}; invoke(t212992, NM(210), SITE(134143), t212993, uint32_t(3)); }); });
if (on14_89177) {
{
(void)({ const Value t212994[] = {K2_89169, P15_89172, Value((num(add(get(i_89170, NM(103), SITE(134144)), Value(a2_89186))) - 1.15)), Value(H7_89176), ({ Obj* t212995 = object(6); copyInto(t212995, ({ const Value t212996 = K2_89169; ({ const Value t212997[] = {({ Value t212998 = get(i_89170, NM(492), SITE(134145)); add(t212998, Value((e_89185 * 4.0))); })}; invoke(t212996, NM(631), SITE(134146), t212997, uint32_t(1)); }); })); t212995->put(NM(361), TX(1320)); t212995->put(NM(801), TX(1384)); t212995->put(NM(370), Value(1.0)); t212995->put(NM(297), Value(double(i32(e_89185) & i32(1.0)))); t212995->put(NM(469), TX(13454)); Value{t212995}; })}; call(G.folkAt_3491, undefined, t212994, uint32_t(5)); });
(void)({ const Value t212999[] = {K2_89169, P15_89172, add(add(get(i_89170, NM(103), SITE(134147)), Value(a2_89186)), Value(1.15)), Value(H7_89176), ({ Obj* t213000 = object(6); copyInto(t213000, ({ const Value t213001 = K2_89169; ({ const Value t213002[] = {add(({ Value t213003 = get(i_89170, NM(492), SITE(134148)); add(t213003, Value((e_89185 * 4.0))); }), Value(1.0))}; invoke(t213001, NM(631), SITE(134149), t213002, uint32_t(1)); }); })); t213000->put(NM(361), TX(1320)); t213000->put(NM(801), TX(1384)); t213000->put(NM(370), Value((-1.0))); t213000->put(NM(297), Value(1.0)); t213000->put(NM(469), TX(12892)); Value{t213000}; })}; call(G.folkAt_3491, undefined, t212999, uint32_t(5)); });
if (truthy(Jmod(e_89185, 2.0))) {
(void)({ const Value t213004[] = {K2_89169, P15_89172, add(add(get(i_89170, NM(103), SITE(134150)), Value(a2_89186)), Value(2.6)), Value((H7_89176 + 0.4)), ({ Obj* t213005 = object(2); copyInto(t213005, ({ const Value t213006 = K2_89169; ({ const Value t213007[] = {add(({ Value t213008 = get(i_89170, NM(492), SITE(134151)); add(t213008, Value((e_89185 * 4.0))); }), Value(2.0))}; invoke(t213006, NM(631), SITE(134152), t213007, uint32_t(1)); }); })); t213005->put(NM(370), Value((-1.0))); Value{t213005}; })}; call(G.folkAt_3491, undefined, t213004, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213009 = P15_89172; ({ const Value t213010[] = {TX(13455), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213011 = K2_89169; ({ const Value t213012[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213011, NM(555), SITE(134153), t213012, uint32_t(2)); }); })}; invoke(t213009, NM(39), SITE(134154), t213010, uint32_t(5)); }); });
(void)({ const Value t213013[] = {K2_89169, P15_89172, ({ const Value t213014 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213015[] = {Value(function(w14751, "", 1, {}, 2))}; invoke(t213014, NM(16), SITE(134155), t213015, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213013, uint32_t(6)); });
return undefined;
}
// function 112426
Value w14754(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89201 = c.fn->held_()[0]; const Value P15_89204 = c.fn->held_()[1];  Value l_89212 = c[0]; Value e_89213 = c[1]; 
return ({ const Value t213132[] = {K2_89201, P15_89204, l_89212, Value(0.0), Value((17.6 - (num(e_89213) * 1.9))), Value(1.6), get(G.NEON3_3169, NM(1027), SITE(134217))}; call(G.neonText2_3177, undefined, t213132, uint32_t(7)); });
}
// cathedral 112545
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89278 = c[0]; Value i_89279 = c[1]; Value T6_89280 = c[2]; 
Value P15_89281 = ({ const Value t213363[] = {K2_89278, i_89279, T6_89280}; call(G.PT3_3485, undefined, t213363, uint32_t(3)); }); Value mat5_89282 = ({ const Value t213364[] = {K2_89278}; call(G.near6_3171, undefined, t213364, uint32_t(1)); }); Value wall6_89283 = ({ const Value t213365[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89282, undefined, t213365, uint32_t(1)); }); Value dk_89284 = ({ const Value t213366[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89282, undefined, t213366, uint32_t(1)); }); Value tile2_89285 = ({ const Value t213367[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89282, undefined, t213367, uint32_t(1)); });
(void)({ const Value t213368 = P15_89281; ({ const Value t213369[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89283}; invoke(t213368, NM(476), SITE(134329), t213369, uint32_t(5)); }); });
(void)({ const Value t213370 = P15_89281; ({ const Value t213371[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89283}; invoke(t213370, NM(562), SITE(134330), t213371, uint32_t(2)); }); });
for (Walk t213372(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t213372.next();) { const Value t213373 = listOf(t213372.now()); Value x_89286 = element(t213373, 0.0); Value y_89287 = element(t213373, 1.0); Value r4_89288 = element(t213373, 2.0);
{
(void)({ const Value t213374 = P15_89281; ({ const Value t213375[] = {listed({listed({Value((num(x_89286) - num(r4_89288))), y_89287}), listed({Value((num(x_89286) - num(r4_89288))), add(y_89287, Value(1.2))}), listed({x_89286, add(y_89287, Value(2.3)), add(x_89286, r4_89288), add(y_89287, Value(1.2))}), listed({add(x_89286, r4_89288), y_89287})}), dk_89284}; invoke(t213374, NM(747), SITE(134331), t213375, uint32_t(2)); }); });
(void)({ const Value t213376 = P15_89281; ({ const Value t213377[] = {listed({listed({Value((num(x_89286) - 0.45)), add(y_89287, Value(0.3))}), listed({Value((num(x_89286) - 0.3)), add(y_89287, Value(1.2)), x_89286, add(y_89287, Value(1.3))}), listed({add(x_89286, Value(0.3)), add(y_89287, Value(1.2)), add(x_89286, Value(0.45)), add(y_89287, Value(0.3))})}), ({ const Value t213378[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89282, undefined, t213378, uint32_t(1)); })}; invoke(t213376, NM(747), SITE(134332), t213377, uint32_t(2)); }); });
}
}
(void)({ const Value t213379 = P15_89281; ({ const Value t213380[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t213381[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89282, undefined, t213381, uint32_t(1)); }), Value(1.6)}; invoke(t213379, NM(210), SITE(134333), t213380, uint32_t(3)); }); });
(void)({ const Value t213382 = P15_89281; ({ const Value t213383[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t213384[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89282, undefined, t213384, uint32_t(1)); })}; invoke(t213382, NM(476), SITE(134334), t213383, uint32_t(5)); }); });
(void)({ const Value t213385 = P15_89281; ({ const Value t213386[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t213387[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89282, undefined, t213387, uint32_t(1)); })}; invoke(t213385, NM(747), SITE(134335), t213386, uint32_t(2)); }); });
(void)({ const Value t213388 = P15_89281; ({ const Value t213389[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t213390[] = {K2_89278, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213390, uint32_t(3)); })}; invoke(t213388, NM(349), SITE(134336), t213389, uint32_t(4)); }); });
(void)({ const Value t213391 = P15_89281; ({ const Value t213392[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89283}; invoke(t213391, NM(476), SITE(134337), t213392, uint32_t(5)); }); });
(void)({ const Value t213393 = P15_89281; ({ const Value t213394[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89285}; invoke(t213393, NM(562), SITE(134338), t213394, uint32_t(2)); }); });
for (Walk t213395(listed({Value(11.4), Value(15.0), Value(18.6)})); t213395.next();) { Value x_89289 = t213395.now();
(void)({ const Value t213396 = P15_89281; ({ const Value t213397[] = {listed({listed({Value((num(x_89289) - 0.8)), Value(2.0)}), listed({Value((num(x_89289) - 0.8)), Value(4.6)}), listed({x_89289, Value(6.0), add(x_89289, Value(0.8)), Value(4.6)}), listed({add(x_89289, Value(0.8)), Value(2.0)})}), ({ const Value t213398[] = {K2_89278, Value((num(x_89289) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213398, uint32_t(3)); })}; invoke(t213396, NM(747), SITE(134339), t213397, uint32_t(2)); }); });
}
(void)({ const Value t213399[] = {K2_89278, P15_89281, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213399, uint32_t(6)); });
if (less(get(get(K2_89278, NM(207), SITE(134340)), NM(65), SITE(134341)), Value(0.01), 1)) {
(void)({ const Value t213400[] = {K2_89278, ({ const Value t213401 = P15_89281; ({ const Value t213402[] = {Value(0.0)}; invoke(t213401, NM(477), SITE(134342), t213402, uint32_t(1)); }); }), ({ const Value t213403 = P15_89281; ({ const Value t213404[] = {Value(8.0)}; invoke(t213403, NM(560), SITE(134343), t213404, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89281, NM(302), SITE(134344))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89278, NM(207), SITE(134345)), NM(65), SITE(134346)))))}; call(G.glow3_3175, undefined, t213400, uint32_t(6)); });
}
(void)({ Value t213406 = get(i_89279, NM(492), SITE(134347)); f3283(K2_89278, P15_89281, Value((-13.0)), Value(9.0), t213406, ({ const Value t213405[] = {G.LEAF2_3480}; call(mat5_89282, undefined, t213405, uint32_t(1)); }), TX(2247)); });
return undefined;
}
// function 112853
Value w14791(const Call& c) { (void)c;   const double H7_89501 = num(c.fn->held_()[0]);  Value __89508 = c[0]; Value e_89509 = c[1]; 
return listed({listed({Value((-num(f14788(((num(e_89509) * 5.0) + 5.0), H7_89501)))), Value(((num(e_89509) * 5.0) + 5.0))}), listed({f14788(((num(e_89509) * 5.0) + 5.0), H7_89501), Value(((num(e_89509) * 5.0) + 5.0))})});
}
// function 113376
Value w14849(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89881 = c.fn->held_()[0]; const Value u_89884 = c.fn->held_()[1]; const Value K2_89880 = c.fn->held_()[2]; const Value T6_89882 = c.fn->held_()[3]; const Value f3_89883 = c.fn->held_()[4];   
{ double e_89886 = 0.0;
for (; (e_89886 < 5.0); (e_89886 = (e_89886 + 1.0))) {
{
double X_89887 = (num(({ Value t215340 = add(get(q2_89881, NM(103), SITE(135367)), u_89884); add(t215340, Value((e_89886 * 1.9))); })) - 4.0); Value P15_89888 = ({ const Value t215341[] = {K2_89880, T6_89882, Value(X_89887), ({ Value t215342 = get(q2_89881, NM(493), SITE(135368)); add(t215342, Value((double(i32(e_89886) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3529, undefined, t215341, uint32_t(4)); }); Value c0_89889 = ({ const Value t215343[] = {({ Value t215345 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t215345, Jmod(double(i32(num(({ double t215344 = e_89886; add(Value(t215344), get(q2_89881, NM(495), SITE(135369))); }))) & i32(1023.0)), 5.0)); })}; call(f3_89883, undefined, t215343, uint32_t(1)); }); double b_89890 = (0.04 * std::sin(({ double t215346 = (num(get(K2_89880, NM(502), SITE(135370))) * 1.4); (t215346 + e_89886); })));
(void)({ const Value t215347 = P15_89888; ({ const Value t215348[] = {listed({listed({Value((-0.8)), Value((0.1 + b_89890))}), listed({Value((-0.8)), Value((0.42 + b_89890)), Value(0.0), Value((0.42 + b_89890))}), listed({Value(0.8), Value((0.42 + b_89890)), Value(0.8), Value((0.1 + b_89890))}), listed({Value(0.7), Value(((-0.12) + b_89890)), Value(0.0), Value(((-0.12) + b_89890))}), listed({Value((-0.7)), Value(((-0.12) + b_89890)), Value((-0.8)), Value((0.1 + b_89890))})}), c0_89889}; invoke(t215347, NM(747), SITE(135371), t215348, uint32_t(2)); }); });
if ((e_89886 == 2.0)) {
{
(void)({ const Value t215349 = P15_89888; ({ const Value t215350[] = {Value((-0.32)), Value((0.3 + b_89890)), Value(0.64), Value(0.36), ({ const Value t215351[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_89883, undefined, t215351, uint32_t(1)); })}; invoke(t215349, NM(476), SITE(135372), t215350, uint32_t(5)); }); });
(void)({ const Value t215352 = P15_89888; ({ const Value t215353[] = {Value((-0.34)), Value((0.62 + b_89890)), Value(0.68), Value(0.1), ({ const Value t215354[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_89883, undefined, t215354, uint32_t(1)); })}; invoke(t215352, NM(476), SITE(135373), t215353, uint32_t(5)); }); });
continue;
}
}
Value sk_89891 = ({ const Value t215355[] = {({ Value t215356 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215356, Jmod(e_89886, 3.0)); })}; call(f3_89883, undefined, t215355, uint32_t(1)); });
(void)({ const Value t215357 = P15_89888; ({ const Value t215358[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_89890))}), listed({Value(0.3), Value((0.42 + b_89890))}), listed({Value(1.0), Value((0.36 + b_89890))})})}), sk_89891, Value(Jmax(1.4, (0.18 * num(get(P15_89888, NM(302), SITE(135374))))))}; invoke(t215357, NM(210), SITE(135375), t215358, uint32_t(3)); }); });
(void)({ const Value t215359 = P15_89888; ({ const Value t215360[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_89890))}), listed({Value(0.12), Value((0.46 + b_89890))})})}), ({ const Value t215361[] = {({ Value t215363 = G.SHADE_3417; element(t215363, Jmod(double(i32(num(({ double t215362 = e_89886; add(Value(t215362), get(q2_89881, NM(495), SITE(135376))); }))) & i32(1023.0)), 6.0)); })}; call(f3_89883, undefined, t215361, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_89888, NM(302), SITE(135377))))))}; invoke(t215359, NM(210), SITE(135378), t215360, uint32_t(3)); }); });
(void)({ const Value t215364 = P15_89888; ({ const Value t215365[] = {Value((-0.62)), Value((0.6 + b_89890)), Value(0.14), sk_89891, Value(false)}; invoke(t215364, NM(349), SITE(135379), t215365, uint32_t(5)); }); });
(void)({ const Value t215366 = P15_89888; ({ const Value t215367[] = {listed({listed({Value((-0.86)), Value((0.66 + b_89890))}), listed({Value((-0.62)), Value((0.82 + b_89890))}), listed({Value((-0.4)), Value((0.66 + b_89890))})}), ({ const Value t215368[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_89883, undefined, t215368, uint32_t(1)); }), Value(false)}; invoke(t215366, NM(562), SITE(135380), t215367, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113635
Value w14877(const Call& c) { (void)c;   const Value a2_90079 = c.fn->held_()[0]; const double d_90081 = num(c.fn->held_()[1]); const double b_90080 = num(c.fn->held_()[2]);  Value u_90085 = c[0]; 
return listed({listed({Value((num(a2_90079) - (num(u_90085) * d_90081))), Value(((b_90080 + 0.11) + ((num(u_90085) - 0.3) * 0.15)))}), listed({Value((num(a2_90079) - (num(add(u_90085, Value(0.05))) * d_90081))), Value(((b_90080 + 0.12) + ((num(u_90085) - 0.3) * 0.15)))})});
}
// species 114603
Value w14959(const Call& c) { (void)c;     Value r4_90306 = c[0]; 
return (less(r4_90306, Value(0.5), 0) ? listed({TX(2241), Value(9.0), Value(14.0)}) : (less(r4_90306, Value(0.84), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(2240), Value(9.0), Value(13.0)})));
}
// domesNear 115339
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value w_90484 = c[0]; Value a2_90485 = c[1]; Value b_90486 = c[2]; 
Value l_90487 = construct(global(NM(306), SITE(136189)), nullptr, uint32_t(0));
for (Walk t216621(listed({a2_90485, Value((num(add(a2_90485, b_90486)) / 2.0)), b_90486})); t216621.next();) { Value s2_90488 = t216621.now();
{
Value c2_90489 = ({ const Value t216622[] = {w_90484, s2_90488}; call(G.chapter_3605, undefined, t216622, uint32_t(2)); });
if (truthy(({ const Value t216626 = ({ const Value t216624 = get(c2_90489, NM(1060), SITE(136190)); !truthy(t216624) ? t216624 : Value(less(({ Value t216623 = get(get(c2_90489, NM(1060), SITE(136191)), NM(331), SITE(136192)); add(t216623, get(get(c2_90489, NM(1060), SITE(136193)), NM(329), SITE(136194))); }), a2_90485, 1)); }); !truthy(t216626) ? t216626 : Value(less(Value(({ Value t216625 = get(get(c2_90489, NM(1060), SITE(136195)), NM(331), SITE(136196)); (num(t216625) - num(get(get(c2_90489, NM(1060), SITE(136197)), NM(329), SITE(136198)))); })), b_90486, 0)); }))) {
(void)({ const Value t216627 = l_90487; ({ const Value t216628[] = {get(c2_90489, NM(1060), SITE(136199))}; invoke(t216627, NM(307), SITE(136200), t216628, uint32_t(1)); }); });
}
}
}
return ({ Arr* t216629 = array(1); spread(t216629, l_90487); Value{t216629}; });
}
// FOUNTAIN 117153
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91337 = c[0]; Value w_91338 = c[1]; 
(void)({ const Value t218410 = B14_91337; ({ const Value t218411[] = {listed({listed({Value(((-num(w_91338)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91338)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91338) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91338) / 2.0)), Value(0.0)})}), element(G.STONE3_3631, 2.0)}; invoke(t218410, NM(562), SITE(137153), t218411, uint32_t(2)); }); });
(void)({ const Value t218412 = B14_91337; ({ const Value t218413[] = {Value(((-num(w_91338)) / 2.0)), Value(0.5), w_91338, Value(0.16), ({ const Value t218414 = B14_91337; ({ const Value t218415[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t218414, NM(220), SITE(137154), t218415, uint32_t(3)); }); }), Value(0.0)}; invoke(t218412, NM(476), SITE(137155), t218413, uint32_t(6)); }); });
(void)({ const Value t218416 = B14_91337; ({ const Value t218417[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3631, 1.0)}; invoke(t218416, NM(562), SITE(137156), t218417, uint32_t(2)); }); });
(void)({ const Value t218418 = B14_91337; ({ const Value t218419[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3631, 1.0)}; invoke(t218418, NM(476), SITE(137157), t218419, uint32_t(5)); }); });
return undefined;
}
// meadow2 121755
Value w15483(const Call& c) { (void)c;     Value t221670 = c[0]; if (t221670.undef()) t221670 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_92635 = t221670; Value t221671 = c[1]; if (t221671.undef()) t221671 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_92636 = t221671; 
return Value(function(w15484, "", 1, {g_92635, w_92636}, 2));
}
// X 121969
double f15513(double u_92855, double b_92849, Value s2_92848) { 
return ((b_92849 * std::sin((u_92855 * 2.6))) + (0.08 * std::sin(num(add(Value((u_92855 * 7.0)), s2_92848)))));
}
// function 123873
Value w15608(const Call& c) { (void)c;   const double a2_93339 = num(c.fn->held_()[0]); const double W9_93337 = num(c.fn->held_()[1]); const Value b_93329 = c.fn->held_()[2]; const Value h4_93330 = c.fn->held_()[3];  Value __93341 = c[0]; Value i_93342 = c[1]; 
return listed({listed({Value(((a2_93339 + 0.2) + ((num(i_93342) * (W9_93337 - 0.4)) / 4.0))), add(b_93329, Value((num(h4_93330) * 0.36)))}), listed({Value(((a2_93339 + 0.2) + ((num(i_93342) * (W9_93337 - 0.4)) / 4.0))), add(b_93329, Value((num(h4_93330) * 0.7)))})});
}
// one11 126684
Value f15809(Value X_94734, Value d_94735, Value u_94736, Value K2_94730, Value q2_94731, Value T6_94732) { Globals& G = *now_; 
Value P15_94737 = ({ const Value t226778[] = {K2_94730, ({ const Value t226779 = K2_94730; ({ const Value t226780[] = {X_94734, get(q2_94731, NM(493), SITE(141727))}; invoke(t226779, NM(592), SITE(141728), t226780, uint32_t(2)); }); }), ({ const Value t226781 = K2_94730; ({ const Value t226782[] = {({ const Value t226783 = get(K2_94730, NM(500), SITE(141729)); ({ const Value t226784[] = {X_94734}; invoke(t226783, NM(42), SITE(141730), t226784, uint32_t(1)); }); }), get(q2_94731, NM(493), SITE(141731))}; invoke(t226781, NM(593), SITE(141732), t226782, uint32_t(2)); }); }), get(T6_94732, NM(302), SITE(141733)), get(T6_94732, NM(190), SITE(141734)), d_94735}; call(G.pen6_3895, undefined, t226778, uint32_t(6)); }); Value f3_94738 = ({ const Value t226785[] = {K2_94730}; call(G.near6_3171, undefined, t226785, uint32_t(1)); }); const Value t226786 = K2_94730; needObject(t226786); Value c2_94739 = get(t226786, NM(186), SITE(141735));
(void)({ const double t226787 = 0.9; set(c2_94739, NM(290), Value(t226787), SITE(141736)); t226787; });
(void)({ const Value t226788 = P15_94737; ({ const Value t226789[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t226790[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_94738, undefined, t226790, uint32_t(1)); })}; invoke(t226788, NM(747), SITE(141737), t226789, uint32_t(2)); }); });
(void)({ const Value t226791 = P15_94737; ({ const Value t226792[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t226793[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_94738, undefined, t226793, uint32_t(1)); })}; invoke(t226791, NM(476), SITE(141738), t226792, uint32_t(5)); }); });
(void)({ const Value t226794 = get(K2_94730, NM(186), SITE(141739)); invoke(t226794, NM(35), SITE(141740), nullptr, uint32_t(0)); });
(void)({ const Value t226795 = get(K2_94730, NM(186), SITE(141741)); ({ const Value t226796[] = {Value(0.0), Value(((-0.5) * num(get(T6_94732, NM(302), SITE(141742)))))}; invoke(t226795, NM(187), SITE(141743), t226796, uint32_t(2)); }); });
(void)({ const Value t226797 = K2_94730; ({ const Value t226798[] = {Value((num(X_94734) - (num(d_94735) * 0.62))), get(q2_94731, NM(493), SITE(141744)), ({ Obj* t226799 = object(5); copyInto(t226799, ({ const Value t226800 = K2_94730; ({ const Value t226801[] = {get(q2_94731, NM(495), SITE(141745))}; invoke(t226800, NM(631), SITE(141746), t226801, uint32_t(1)); }); })); t226799->put(NM(460), ({ const Value t226802[] = {({ Value t226804 = G.SILK2_4053; element(t226804, ({ const Value t226803[] = {get(q2_94731, NM(495), SITE(141747)), Value(6.0)}; call(G.mod2_3958, undefined, t226803, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226802, uint32_t(1)); })); t226799->put(NM(258), ({ const Value t226805[] = {({ Value t226807 = G.SILK2_4053; element(t226807, ({ const Value t226806[] = {get(q2_94731, NM(495), SITE(141748)), Value(6.0)}; call(G.mod2_3958, undefined, t226806, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226805, uint32_t(1)); })); t226799->put(NM(361), TX(1320)); t226799->put(NM(370), d_94735); Value{t226799}; })}; invoke(t226797, NM(505), SITE(141749), t226798, uint32_t(3)); }); });
(void)({ const Value t226808 = get(K2_94730, NM(186), SITE(141750)); invoke(t226808, NM(40), SITE(141751), nullptr, uint32_t(0)); });
(void)({ const Value t226810 = ({ const Value t226809[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_94738, undefined, t226809, uint32_t(1)); }); set(c2_94739, NM(289), t226810, SITE(141752)); t226810; });
(void)({ const double t226811 = Jmax(1.2, (0.07 * num(get(P15_94737, NM(302), SITE(141753))))); set(c2_94739, NM(290), Value(t226811), SITE(141754)); t226811; });
(void)({ const Value t226812 = c2_94739; invoke(t226812, NM(119), SITE(141755), nullptr, uint32_t(0)); });
(void)({ const Value t226813 = c2_94739; ({ const Value t226814[] = {({ const Value t226815 = P15_94737; ({ const Value t226816[] = {Value((-0.85))}; invoke(t226815, NM(477), SITE(141756), t226816, uint32_t(1)); }); }), ({ const Value t226817 = P15_94737; ({ const Value t226818[] = {Value(0.55)}; invoke(t226817, NM(560), SITE(141757), t226818, uint32_t(1)); }); }), Value((0.55 * num(get(P15_94737, NM(302), SITE(141758))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t226813, NM(275), SITE(141759), t226814, uint32_t(5)); }); });
{ double e_94740 = 0.0;
for (; (e_94740 < 4.0); (e_94740 = (e_94740 + 1.0))) {
{
double a2_94741 = ({ double t226820 = ((num(u_94736) / 0.55) * num(d_94735)); (t226820 + ((e_94740 * M_PI) / 4.0)); });
(void)({ const Value t226821 = c2_94739; ({ const Value t226822[] = {({ Value t226825 = ({ const Value t226823 = P15_94737; ({ const Value t226824[] = {Value((-0.85))}; invoke(t226823, NM(477), SITE(141760), t226824, uint32_t(1)); }); }); add(t226825, Value(((std::cos(a2_94741) * 0.55) * num(get(P15_94737, NM(302), SITE(141761)))))); }), ({ Value t226828 = ({ const Value t226826 = P15_94737; ({ const Value t226827[] = {Value(0.55)}; invoke(t226826, NM(560), SITE(141762), t226827, uint32_t(1)); }); }); add(t226828, Value(((std::sin(a2_94741) * 0.55) * num(get(P15_94737, NM(302), SITE(141763)))))); })}; invoke(t226821, NM(326), SITE(141764), t226822, uint32_t(2)); }); });
(void)({ const Value t226829 = c2_94739; ({ const Value t226830[] = {Value(({ Value t226833 = ({ const Value t226831 = P15_94737; ({ const Value t226832[] = {Value((-0.85))}; invoke(t226831, NM(477), SITE(141765), t226832, uint32_t(1)); }); }); (num(t226833) - ((std::cos(a2_94741) * 0.55) * num(get(P15_94737, NM(302), SITE(141766))))); })), Value(({ Value t226836 = ({ const Value t226834 = P15_94737; ({ const Value t226835[] = {Value(0.55)}; invoke(t226834, NM(560), SITE(141767), t226835, uint32_t(1)); }); }); (num(t226836) - ((std::sin(a2_94741) * 0.55) * num(get(P15_94737, NM(302), SITE(141768))))); }))}; invoke(t226829, NM(276), SITE(141769), t226830, uint32_t(2)); }); });
}
} }
(void)({ const Value t226837 = c2_94739; invoke(t226837, NM(291), SITE(141770), nullptr, uint32_t(0)); });
(void)({ const Value t226838 = P15_94737; ({ const Value t226839[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t226840[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_94738, undefined, t226840, uint32_t(1)); }), Value(1.8)}; invoke(t226838, NM(210), SITE(141771), t226839, uint32_t(3)); }); });
(void)({ const Value t226841 = K2_94730; ({ const Value t226842[] = {add(X_94734, Value((num(d_94735) * 1.2))), get(q2_94731, NM(493), SITE(141772)), ({ Obj* t226843 = object(8); copyInto(t226843, ({ const Value t226844 = K2_94730; ({ const Value t226845[] = {add(get(q2_94731, NM(495), SITE(141773)), Value(1.0))}; invoke(t226844, NM(631), SITE(141774), t226845, uint32_t(1)); }); })); t226843->put(NM(460), TX(13786)); t226843->put(NM(258), TX(12894)); t226843->put(NM(297), Value(2.0)); t226843->put(NM(469), TX(13787)); t226843->put(NM(370), d_94735); t226843->put(NM(496), Value(((num(u_94736) / 0.9) * M_PI))); t226843->put(NM(617), Value(1.0)); Value{t226843}; })}; invoke(t226841, NM(505), SITE(141775), t226842, uint32_t(3)); }); });
return undefined;
}
Value w15809(const Call& c) { (void)c; const Value K2_94730 = c.fn->held_()[0]; const Value q2_94731 = c.fn->held_()[1]; const Value T6_94732 = c.fn->held_()[2]; return Value(f15809(c[0], c[1], c[2], K2_94730, q2_94731, T6_94732)); }
// r4 127209
Value f15861(Value n3_95070, Value i_95060) { Globals& G = *now_; 
return ({ const Value t227730[] = {get(i_95060, NM(492), SITE(142246)), n3_95070}; call(G.hash_268, undefined, t227730, uint32_t(2)); });
}
// species 127871
Value w15917(const Call& c) { (void)c;     Value r4_95274 = c[0]; 
return (less(r4_95274, Value(0.3), 0) ? listed({TX(2477), Value(4.0), Value(8.0)}) : (less(r4_95274, Value(0.56), 0) ? listed({TX(2439), Value(6.0), Value(12.0)}) : (less(r4_95274, Value(0.78), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95274, Value(0.9), 0) ? listed({TX(2388), Value(6.0), Value(11.0)}) : listed({TX(2387), Value(10.0), Value(16.0)})))));
}
// function 129006
Value w16020(const Call& c) { (void)c; Value self = c.self;    Value a2_95721 = c[0]; Value b_95722 = c[1]; Value side8_95723 = c[2]; 
Box* out10_95724 = box(Value(array()));
(void)({ const Value t228888 = self; ({ const Value t228889[] = {Value((num(add(a2_95721, b_95722)) / 2.0)), Value(function(w16021, "", 1, {a2_95721, b_95722, side8_95723, Value(reinterpret_cast<uint64_t>(out10_95724), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t228888, NM(1936), SITE(143041), t228889, uint32_t(4)); }); });
return out10_95724->v;
}
// wheels2 131642
Value f16195(double h4_96628, Value L5_96622, double near15_96630, Value m3_96627, Value U2_96625, Value V5_96626) { Globals& G = *now_; 
for (Walk t230232(listed({Value(((-h4_96628) * 0.64)), Value((h4_96628 * 0.64))})); t230232.next();) { Value u_96671 = t230232.now();
(void)({ double t230233 = (num(u_96671) - 1.5); Value t230234 = add(u_96671, Value(1.5)); f16193(Value(t230233), t230234, 0.0, 1.0, 1.05, G.DARK9_4321, MISSING, MISSING, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626); });
}
(void)f16193(Value(((-h4_96628) * 0.9)), Value((h4_96628 * 0.9)), 0.55, 1.0, 1.2, f16191(G.DARK9_4321, 0.8), MISSING, MISSING, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
return undefined;
}
// mixc9 131980
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96761 = c[0]; Value b_96762 = c[1]; Value t_96763 = c[2]; 
return listed({({ const Value t230276[] = {element(a2_96761, 0.0), element(b_96762, 0.0), t_96763}; call(G.mix3_265, undefined, t230276, uint32_t(3)); }), ({ const Value t230277[] = {element(a2_96761, 1.0), element(b_96762, 1.0), t_96763}; call(G.mix3_265, undefined, t230277, uint32_t(3)); }), ({ const Value t230278[] = {element(a2_96761, 2.0), element(b_96762, 2.0), t_96763}; call(G.mix3_265, undefined, t230278, uint32_t(3)); })});
}
// up 134343
Value w16374(const Call& c) { (void)c;     Value X_97827 = c[0]; 
return (less(X_97827, Value(200.0), 0) ? TX(13856) : TX(2600));
}
// dim11 135107
Value w16398(const Call& c) { (void)c;     Value c2_97929 = c[0]; Value k_97930 = c[1]; 
return listed({Value((num(element(c2_97929, 0.0)) * num(k_97930))), Value((num(element(c2_97929, 1.0)) * num(k_97930))), Value((num(element(c2_97929, 2.0)) * num(k_97930)))});
}
// add11 135731
Value f16450(Value d_98142, double i_98143, Value q2_98144, Value h4_98145, Value col_98146, double sway2_98147, Value w_98092, Value s2_98113, Value side8_98111, Value all6_98102, Value bay4_98129, Value cut3_98128, Value sc_98086, Value out10_98087, Box* p_98127) { Globals& G = *now_; if (missing(sway2_98147)) sway2_98147 = 1.0; 
if (!truthy(q2_98144)) {
return undefined;
}
Value e_98148 = f16449(d_98142, (num(({ const Value t233651[] = {get(w_98092, NM(492), SITE(145661)), Value((6100.0 + i_98143)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233651, uint32_t(4)); })) - 0.5), bay4_98129, cut3_98128, side8_98111, sc_98086, s2_98113, out10_98087, p_98127);
if (truthy(e_98148)) {
(void)({ const Value t233652 = all6_98102; ({ const Value t233653[] = {listed({s2_98113, d_98142, e_98148, q2_98144, h4_98145, col_98146, Value(sway2_98147), Value(less(({ const Value t233654[] = {get(w_98092, NM(492), SITE(145662)), Value((6120.0 + i_98143)), s2_98113}; call(G.hash_268, undefined, t233654, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t233652, NM(2), SITE(145663), t233653, uint32_t(1)); }); });
}
return undefined;
}
// function 135878
Value w16470(const Call& c) { (void)c;   const Value s2_98236 = c.fn->held_()[0];  Value h4_98239 = c[0]; 
return Value((less(s2_98236, add(get(h4_98239, NM(60), SITE(145758)), Value(3.0)), 1) && less(s2_98236, Value((num(get(h4_98239, NM(129), SITE(145759))) - 1.0)), 0)));
}
// front 136460
Value w16602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98985 = c[0]; Value i_98986 = c[1]; Value out10_98987 = c[2]; Value paint4_98988 = c[3]; 
Value Q6_98989 = ({ const Value t234820[] = {get(get(self, NM(268), SITE(146323)), NM(4), SITE(146324)), get(i_98986, NM(806), SITE(146325)), get(i_98986, NM(271), SITE(146326))}; call(G.place32_3723, undefined, t234820, uint32_t(3)); }); Value sum5_98990 = (({ Value t234822 = get(get(i_98986, NM(806), SITE(146333)), NM(60), SITE(146334)); !equal(t234822, ({ 0.0; undefined; })); }) ? ({ Value t234821 = get(get(i_98986, NM(806), SITE(146327)), NM(60), SITE(146328)); add(t234821, get(get(i_98986, NM(806), SITE(146329)), NM(129), SITE(146330))); }) : Value((2.0 * num(get(get(i_98986, NM(806), SITE(146331)), NM(331), SITE(146332)))))); Value X2_98991 = add((less(get(i_98986, NM(271), SITE(146337)), Value(0.0), 0) ? get(i_98986, NM(477), SITE(146335)) : Value(((num(sum5_98990) - num(get(i_98986, NM(477), SITE(146336)))) - 50.0))), Value(25.0)); Value g_98992 = ({ const Value t234823 = get(get(self, NM(268), SITE(146338)), NM(4), SITE(146339)); ({ const Value t234824[] = {({ const Value t234825 = Q6_98989; ({ const Value t234826[] = {X2_98991}; invoke(t234825, NM(103), SITE(146340), t234826, uint32_t(1)); }); })}; invoke(t234823, NM(42), SITE(146341), t234824, uint32_t(1)); }); }); Value flat12_98993 = ({ const Value t234827 = global(NM(50), SITE(146342)); ({ const Value t234828[] = {({ const Value t234829 = global(NM(50), SITE(146343)); ({ const Value t234830[] = {Q6_98989}; invoke(t234829, NM(1608), SITE(146344), t234830, uint32_t(1)); }); }), made(SHAPE(2288), {Value(function(w16603, "ground", 0, {g_98992}, 2))})}; invoke(t234827, NM(55), SITE(146345), t234828, uint32_t(2)); }); });
(void)({ const Value t234832 = ({ const Value t234831[] = {made(SHAPE(2289), {X2_98991, Value(60.0), add(g_98992, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_98986, NM(1985), SITE(146346)))), Value(25.2)}), Value(function(w16604, "", 1, {g_98992, flat12_98993, X2_98991, self}, 2))}; call(paint4_98988, undefined, t234831, uint32_t(2)); }); set(i_98986, NM(1820), t234832, SITE(146347)); t234832; });
if (!truthy(get(i_98986, NM(1820), SITE(146348)))) {
return undefined;
}
Value T6_98994 = ({ const Value t234839 = ({ Value t234834; t234834 = ({ const Value t234835 = get(get(i_98986, NM(1820), SITE(146349)), NM(621), SITE(146350)); if (t234835.none()) goto L234833; get(t234835, NM(688), SITE(146351)); }); L234833: t234834; }); truthy(t234839) ? t234839 : ({ Value t234837; t234837 = ({ const Value t234838 = get(i_98986, NM(1985), SITE(146352)); if (t234838.none()) goto L234836; get(t234838, NM(688), SITE(146353)); }); L234836: t234837; }); });
if (truthy(({ const Value t234844 = ({ const Value t234840 = T6_98994; !truthy(t234840) ? t234840 : Value(!truthy(lengthOf(get(T6_98994, NM(162), SITE(146354)), SITE(146355)))); }); !truthy(t234844) ? t234844 : Value((({ Value t234843 = lengthOf(({ const Value t234841 = get(T6_98994, NM(140), SITE(146356)); ({ const Value t234842[] = {Value(function(w16606, "", 1, {}, 2))}; invoke(t234841, NM(70), SITE(146357), t234842, uint32_t(1)); }); }), SITE(146358)); (num(t234843) * num(get(T6_98994, NM(681), SITE(146359)))); }) < 3.0)); }))) {
{
(void)({ const Value t234845 = get(i_98986, NM(1820), SITE(146360)); invoke(t234845, NM(735), SITE(146361), nullptr, uint32_t(0)); });
(void)({ const Value t234846 = null; set(i_98986, NM(1820), t234846, SITE(146362)); t234846; });
(void)({ const bool t234847 = true; set(i_98986, NM(1890), Value(t234847), SITE(146363)); t234847; });
return undefined;
}
}
(void)({ const Value t234848 = get(self, NM(65), SITE(146364)); set(i_98986, NM(126), t234848, SITE(146365)); t234848; });
(void)({ Value t234850 = get(i_98986, NM(1820), SITE(146366)); ({ const Value t234849 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t234850, NM(66), t234849, SITE(146367)); t234849; }); });
if (truthy(get(get(i_98986, NM(1820), SITE(146368)), NM(621), SITE(146369)))) {
(void)({ const Value t234851 = get(get(i_98986, NM(1820), SITE(146370)), NM(621), SITE(146371)); set(i_98986, NM(1985), t234851, SITE(146372)); t234851; });
}
(void)({ Value t234853 = get(i_98986, NM(1820), SITE(146374)); ({ const Value t234852 = get(i_98986, NM(1985), SITE(146373)); set(t234853, NM(621), t234852, SITE(146375)); t234852; }); });
(void)({ const Value t234854 = sc_98985; ({ const Value t234855[] = {i_98986, out10_98987}; invoke(t234854, NM(1494), SITE(146376), t234855, uint32_t(2)); }); });
return undefined;
}
// function 136987
Value w16720(const Call& c) { (void)c;   const double w_99524 = num(c.fn->held_()[0]); const double h4_99525 = num(c.fn->held_()[1]); const Value t_99526 = c.fn->held_()[2];  Value B14_99528 = c[0]; 
(void)({ const Value t235611 = B14_99528; ({ const Value t235612[] = {Value(((-w_99524) / 2.0)), Value(0.0), Value(w_99524), Value(h4_99525), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t235611, NM(476), SITE(147056), t235612, uint32_t(6)); }); });
(void)({ const Value t235613 = B14_99528; ({ const Value t235614[] = {t_99526, Value(0.0), Value((h4_99525 * 0.27)), Value(Jmin((h4_99525 * 0.72), ((w_99524 * 1.9) / num(lengthOf(t_99526, SITE(147057)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t235613, NM(39), SITE(147058), t235614, uint32_t(5)); }); });
return undefined;
}
// mesh 136996
Value w16722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99531 = c[0]; Value out10_99532 = c[1]; Value i_99533 = c[2]; 
Value V5_99534 = Value(array()); Value q2_99535 = get(self, NM(806), SITE(147059)); double a2_99536 = ({ Value t235616 = get(i_99533, NM(152), SITE(147060)); (num(t235616) * G.CHUNK_4473); }); double b_99537 = (a2_99536 + G.CHUNK_4473); Value D11_99538 = get(self, NM(1074), SITE(147061)); Value put7_99541 = Value(function(w16725, "put7", 5, {D11_99538, V5_99534, self}, 2)); double H7_99542 = 6.2;
for (Walk t235617(({ const Value t235619 = ({ Arr* t235618 = array(1); spread(t235618, get(self, NM(3442), SITE(147062))); Value{t235618}; }); invoke(t235619, NM(59), SITE(147063), nullptr, uint32_t(0)); })); t235617.next();) { Value e_99567 = t235617.now();
if (f16727(get(e_99567, NM(477), SITE(147064)), a2_99536, b_99537)) {
{
Value f3_99568 = f16723(Value(({ Value t235620 = get(e_99567, NM(477), SITE(147065)); (num(t235620) - (num(get(e_99567, NM(997), SITE(147066))) / 2.0)); })), sc_99531, out10_99532); Value g_99569 = f16723(({ Value t235621 = get(e_99567, NM(477), SITE(147067)); add(t235621, Value((num(get(e_99567, NM(997), SITE(147068))) / 2.0))); }), sc_99531, out10_99532);
for (Walk t235622(listed({listed({Value(function(w16728, "", 0, {}, 2)), f3_99568, g_99569, Value((-1.0)), Value(1.0)}), listed({Value(function(w16729, "", 1, {}, 2)), g_99569, f3_99568, Value((-1.0)), Value(1.0)})})); t235622.next();) { const Value t235623 = listOf(t235622.now()); Value o_99571 = element(t235623, 0.0); Value x_99572 = element(t235623, 1.0); Value y_99573 = element(t235623, 2.0); Value m0_99574 = element(t235623, 3.0); Value m1_99575 = element(t235623, 4.0);
(void)({ const Value t235624[] = {get(e_99567, NM(221), SITE(147069)), f16724(x_99572, ({ const Value t235625[] = {x_99572}; call(o_99571, undefined, t235625, uint32_t(1)); }), Value(0.0), out10_99532), f16724(y_99573, ({ const Value t235626[] = {y_99573}; call(o_99571, undefined, t235626, uint32_t(1)); }), Value(0.0), out10_99532), f16724(y_99573, ({ const Value t235627[] = {y_99573}; call(o_99571, undefined, t235627, uint32_t(1)); }), Value(H7_99542), out10_99532), f16724(x_99572, ({ const Value t235628[] = {x_99572}; call(o_99571, undefined, t235628, uint32_t(1)); }), Value(H7_99542), out10_99532), Value(0.92), m0_99574, m1_99575}; call(put7_99541, undefined, t235624, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99535, NM(83), SITE(147070)), TX(273))) {
{ double x_99576 = (std::floor((num(get(q2_99535, NM(129), SITE(147071))) / 12.0)) - 1.0);
for (; ({ double t235630 = (x_99576 * 12.0); less(Value(t235630), get(q2_99535, NM(60), SITE(147072)), 3); }); (x_99576 = (x_99576 - 1.0))) {
{
double s2_99577 = (x_99576 * 12.0);
if (!f16727(Value(s2_99577), a2_99536, b_99537)) {
continue;
}
Value f3_99578 = f16723(Value(s2_99577), sc_99531, out10_99532); Value g_99579 = f16723(Value((s2_99577 + 12.0)), sc_99531, out10_99532); Value key7_99580 = add(TX(13886), Value(Jmod((Jmod(x_99576, 6.0) + 6.0), 6.0))); Value d_99581 = ({ const Value t235631 = D11_99538; ({ const Value t235632[] = {key7_99580}; invoke(t235631, NM(75), SITE(147073), t235632, uint32_t(1)); }); });
if (({ Value t235636 = ({ Value t235634; t235634 = ({ const Value t235635 = d_99581; if (t235635.none()) goto L235633; get(t235635, NM(7), SITE(147074)); }); L235633: t235634; }); equal(t235636, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t235637(listed({Value((-8.62)), add(get(f3_99578, NM(1788), SITE(147075)), Value(1.62))})); t235637.next();) { Value o_99582 = t235637.now();
(void)({ const Value t235638[] = {key7_99580, f16724(f3_99578, o_99582, add(Value(H7_99542), element(get(d_99581, NM(476), SITE(147076)), 1.0)), out10_99532), f16724(g_99579, o_99582, add(Value(H7_99542), element(get(d_99581, NM(476), SITE(147077)), 1.0)), out10_99532), f16724(g_99579, o_99582, add(Value(H7_99542), element(get(d_99581, NM(476), SITE(147078)), 3.0)), out10_99532), f16724(f3_99578, o_99582, add(Value(H7_99542), element(get(d_99581, NM(476), SITE(147079)), 3.0)), out10_99532)}; call(put7_99541, undefined, t235638, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t235639 = get(q2_99535, NM(1710), SITE(147080)); ({ const Value t235640[] = {Value(function(w16730, "", 2, {put7_99541, q2_99535, sc_99531, out10_99532, Value(a2_99536), Value(b_99537)}, 2))}; invoke(t235639, NM(21), SITE(147081), t235640, uint32_t(1)); }); });
if (equal(get(q2_99535, NM(83), SITE(147082)), TX(1966))) {
{
Value s2_99593 = (less(get(q2_99535, NM(271), SITE(147085)), Value(0.0), 1) ? Value((num(get(q2_99535, NM(60), SITE(147083))) - 9.3)) : add(get(q2_99535, NM(129), SITE(147084)), Value(9.3)));
if ((f16727(s2_99593, a2_99536, b_99537) && less(get(q2_99535, NM(271), SITE(147086)), Value(0.0), 1))) {
{
Value f3_99594 = f16723(s2_99593, sc_99531, out10_99532); double y_99595 = 7.35;
(void)({ const Value t235641[] = {TX(13887), f16724(f3_99594, Value((-6.5)), Value(y_99595), out10_99532), f16724(f3_99594, Value(1.6), Value(y_99595), out10_99532), f16724(f3_99594, Value(1.6), Value((y_99595 + 1.33)), out10_99532), f16724(f3_99594, Value((-6.5)), Value((y_99595 + 1.33)), out10_99532)}; call(put7_99541, undefined, t235641, uint32_t(5)); });
}
}
}
}
for (Walk t235642(get(self, NM(2412), SITE(147087))); t235642.next();) { Value w_99596 = t235642.now();
if (f16727(get(w_99596, NM(477), SITE(147088)), a2_99536, b_99537)) {
{
Value f3_99597 = f16723(get(w_99596, NM(477), SITE(147089)), sc_99531, out10_99532); Value d_99598 = ({ const Value t235643 = D11_99538; ({ const Value t235644[] = {get(w_99596, NM(221), SITE(147090))}; invoke(t235643, NM(75), SITE(147091), t235644, uint32_t(1)); }); });
if (({ Value t235648 = ({ Value t235646; t235646 = ({ const Value t235647 = d_99598; if (t235647.none()) goto L235645; get(t235647, NM(7), SITE(147092)); }); L235645: t235646; }); equal(t235648, ({ 0.0; undefined; })); })) {
continue;
}
const Value t235649 = listOf(f16724(f3_99597, Value((30.0 - num(get(w_99596, NM(493), SITE(147093))))), Value(0.0), out10_99532)); Value x_99599 = element(t235649, 0.0); Value z_99600 = element(t235649, 2.0); double y_99601 = ({ Value t235650 = get(f3_99597, NM(542), SITE(147094)); (num(t235650) - num(get(out10_99532, NM(8), SITE(147095)))); }); Value u_99602 = Value(function(w16732, "u", 1, {d_99598, self}, 2)); Value v_99603 = Value(function(w16733, "v", 1, {d_99598, self}, 2)); const Value t235651 = listOf(get(d_99598, NM(476), SITE(147096))); Value m0_99604 = element(t235651, 0.0); Value h0_99605 = element(t235651, 1.0); Value m1_99606 = element(t235651, 2.0); Value h1_99607 = element(t235651, 3.0);
for (Walk t235652(listed({listed({m0_99604, h0_99605}), listed({m1_99606, h0_99605}), listed({m1_99606, h1_99607}), listed({m0_99604, h0_99605}), listed({m1_99606, h1_99607}), listed({m0_99604, h1_99607})})); t235652.next();) { const Value t235653 = listOf(t235652.now()); Value m3_99610 = element(t235653, 0.0); Value h4_99611 = element(t235653, 1.0);
(void)({ const Value t235654 = V5_99534; ({ const Value t235655[] = {x_99599, add(Value(y_99601), h4_99611), z_99600, ({ const Value t235656[] = {m3_99610}; call(u_99602, undefined, t235656, uint32_t(1)); }), ({ const Value t235657[] = {h4_99611}; call(v_99603, undefined, t235657, uint32_t(1)); }), ({ const Value t235658 = m3_99610; truthy(t235658) ? t235658 : Value(0.001); }), Value(1.0)}; invoke(t235654, NM(2), SITE(147097), t235655, uint32_t(7)); }); });
}
}
}
}
return V5_99534;
}
// levelOf 140608
Value w16880(const Call& c) { (void)c;     Value sc_100068 = c[0]; Value X_100069 = c[1]; 
const Value t236685 = listOf(({ const Value t236683 = get(sc_100068, NM(4), SITE(147826)); ({ const Value t236684[] = {X_100069}; invoke(t236683, NM(684), SITE(147827), t236684, uint32_t(1)); }); })); Value a2_100070 = element(t236685, 0.0); Value b_100071 = element(t236685, 1.0); Value R6_100072 = get(get(sc_100068, NM(104), SITE(147828)), NM(646), SITE(147829));
return ({ Value t236696 = ({ const Value t236693 = ({ const Value t236692 = ({ Value t236687; t236687 = ({ const Value t236688 = get(element(R6_100072, a2_100070), NM(701), SITE(147830)); if (t236688.none()) goto L236686; get(t236688, NM(702), SITE(147831)); }); L236686: t236687; }); truthy(t236692) ? t236692 : ({ Value t236690; t236690 = ({ const Value t236691 = get(element(R6_100072, b_100071), NM(701), SITE(147832)); if (t236691.none()) goto L236689; get(t236691, NM(702), SITE(147833)); }); L236689: t236690; }); }); truthy(t236693) ? t236693 : Value(0.0); }); add(t236696, Value(Jmax(0.0, (num(({ const Value t236694 = get(sc_100068, NM(4), SITE(147834)); ({ const Value t236695[] = {X_100069}; invoke(t236694, NM(42), SITE(147835), t236695, uint32_t(1)); }); })) - 5.5)))); });
}
// even 141017
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100244 = c[0]; Value side8_100245 = c[1]; Value o_100246 = c[2]; 
Value v_100247 = ({ const Value t237155 = self; ({ const Value t237156[] = {i_100244, side8_100245, o_100246}; invoke(t237155, NM(2303), SITE(148204), t237156, uint32_t(3)); }); });
if (equal(element(v_100247, 3.0), null)) {
{
Value a2_100248 = ({ Value t237161 = element(({ const Value t237157 = self; ({ const Value t237158[] = {Value((num(i_100244) - 1.0)), side8_100245, o_100246}; invoke(t237157, NM(2303), SITE(148205), t237158, uint32_t(3)); }); }), 0.0); add(t237161, element(({ const Value t237159 = self; ({ const Value t237160[] = {add(i_100244, Value(1.0)), side8_100245, o_100246}; invoke(t237159, NM(2303), SITE(148206), t237160, uint32_t(3)); }); }), 0.0)); }); Value b_100249 = ({ Value t237166 = element(({ const Value t237162 = self; ({ const Value t237163[] = {Value((num(i_100244) - 2.0)), side8_100245, o_100246}; invoke(t237162, NM(2303), SITE(148207), t237163, uint32_t(3)); }); }), 0.0); add(t237166, element(({ const Value t237164 = self; ({ const Value t237165[] = {add(i_100244, Value(2.0)), side8_100245, o_100246}; invoke(t237164, NM(2303), SITE(148208), t237165, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t237168 = (num(add(Value(({ double t237167 = (3.0 * num(element(v_100247, 0.0))); (t237167 + (2.0 * num(a2_100248))); })), b_100249)) / 9.0); put(v_100247, Value(3.0), Value(t237168)); t237168; });
}
}
return element(v_100247, 3.0);
}
// function 142111
Value w17114(const Call& c) { (void)c;     Value i_101260 = c[0]; 
return Value(equal(get(i_101260, NM(83), SITE(149982)), TX(495)));
}
// function 145122
Value w17367(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_102718 = c.fn->held_()[0];  Value x_102722 = c[0]; 
return ({ const Value t242352[] = {x_102722, tail4_102718}; call(G.at13_4764, undefined, t242352, uint32_t(2)); });
}
// under 146182
Value w17498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103251 = c[0]; Value st6_103252 = c[1]; 
Value h4_103253 = ({ const Value t243605 = ({ const Value t243603 = get(t_103251, NM(102), SITE(154250)); ({ const Value t243604[] = {Value(function(w17499, "", 1, {}, 2))}; invoke(t243603, NM(208), SITE(154251), t243604, uint32_t(1)); }); }); truthy(t243605) ? t243605 : element(get(t_103251, NM(102), SITE(154252)), 0.0); }); Value key7_103254 = ({ Value t243606 = add(Value(Jround(num(get(t_103251, NM(103), SITE(154253))))), TX(254)); add(t243606, Value(Jround((Jmod(num(get(st6_103252, NM(174), SITE(154254))), 24.0) * 12.0)))); });
if (equal(key7_103254, get(self, NM(221), SITE(154255)))) {
return get(self, NM(1416), SITE(154256));
}
(void)({ const Value t243607 = key7_103254; set(self, NM(221), t243607, SITE(154257)); t243607; });
Value A3_103255 = get(self, NM(1502), SITE(154258));
Box* L5_103256 = box(null);
(void)({ Value t243610 = get(A3_103255, NM(3569), SITE(154259)); Value t243611 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t243612 = get(self, NM(4), SITE(154260)); f2261(t243610, t243611, t243612, made(SHAPE(2388), {get(st6_103252, NM(174), SITE(154261)), ({ const Value t243608 = get(st6_103252, NM(502), SITE(154262)); truthy(t243608) ? t243608 : Value(0.0); }), Value(0.0), Value((num(({ Value t243609 = get(h4_103253, NM(60), SITE(154263)); add(t243609, get(h4_103253, NM(129), SITE(154264))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17500, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103256), 0)}, 2))})); });
Value z_103257 = ({ const Value t243613 = L5_103256->v; ({ const Value t243614[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243613, NM(193), SITE(154265), t243614, uint32_t(1)); }); }); Value m3_103258 = ({ const Value t243615[] = {Value(16.0)}; construct(global(NM(205), SITE(154266)), t243615, uint32_t(1)); });
(void)({ const Value t243616 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t243617[] = {Value(function(w17501, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103256), 0), z_103257, m3_103258}, 2))}; invoke(t243616, NM(21), SITE(154267), t243617, uint32_t(1)); }); });
{ double k_103265 = 0.0;
for (; (k_103265 < 3.0); (k_103265 = (k_103265 + 1.0))) {
(void)({ double t243620 = (12.0 + k_103265); ({ const double t243619 = (num(element(z_103257, k_103265)) / 255.0); put(m3_103258, Value(t243620), Value(t243619)); t243619; }); });
} }
(void)({ const double t243621 = 1.0; put(m3_103258, Value(15.0), Value(t243621)); t243621; });
return ({ const Value t243622 = m3_103258; set(self, NM(1416), t243622, SITE(154268)); t243622; });
}
// moves 146361
Value w17521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103388 = c[0]; Value s2_103389 = c[1]; Value time_103390 = c[2]; 
Value w_103391 = get(self, NM(4), SITE(154496)); Value t_103392 = get(self, NM(174), SITE(154497)); Value halls_103393 = (truthy(t_103392) ? get(t_103392, NM(102), SITE(154498)) : Value(array())); Value M7_103394 = ({ const Value t243920 = self; Value t243919 = get(t243920, NM(3576), SITE(154499)); if (!truthy(t243919)) { t243919 = construct(G.Movers_4813, nullptr, uint32_t(0)); set(t243920, NM(3576), t243919, SITE(154500)); } t243919; }); Value n3_103395 = ({ const Value t243921 = M7_103394; ({ const Value t243922[] = {get(self, NM(1502), SITE(154501)), w_103391, halls_103393, ({ const Value t243923[] = {w_103391, Value((num(s2_103389) - 100.0)), add(s2_103389, Value(2400.0))}; call(G.domesNear_3617, undefined, t243923, uint32_t(3)); }), s2_103389, time_103390, (truthy(({ const Value t243932 = t_103392; !truthy(t243932) ? t243932 : ({ const Value t243931[] = {w_103391, s2_103389}; call(G.underAt_3606, undefined, t243931, uint32_t(2)); }); })) ? ({ const Value t243924[] = {Value(Jmod((Jmod(num(get(st6_103388, NM(174), SITE(154502))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t243924, uint32_t(1)); }) : ({ const Value t243925[] = {Value(((num(({ const Value t243930 = ({ Value t243927; t243927 = ({ const Value t243929 = ({ const Value t243928 = get(get(self, NM(522), SITE(154503)), NM(3574), SITE(154504)); if (t243928.none()) goto L243926; get(t243928, NM(3575), SITE(154505)); }); if (t243929.none()) goto L243926; element(t243929, 1.0); }); L243926: t243927; }); !t243930.none() ? t243930 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t243925, uint32_t(1)); }))}; invoke(t243921, NM(451), SITE(154506), t243922, uint32_t(7)); }); }); Value gl_103396 = get(self, NM(522), SITE(154507));
if (truthy(n3_103395)) {
{
(void)({ const Value t243933 = gl_103396; ({ const Value t243934[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243933, NM(76), SITE(154508), t243934, uint32_t(2)); }); });
(void)({ const Value t243935 = gl_103396; ({ const Value t243936[] = {TX(2687), Value(1.0)}; invoke(t243935, NM(76), SITE(154509), t243936, uint32_t(2)); }); });
(void)({ const Value t243937 = gl_103396; ({ const Value t243938[] = {TX(1968), get(get(M7_103394, NM(207), SITE(154510)), NM(116), SITE(154511)), Value((num(n3_103395) * 7.0))}; invoke(t243937, NM(1015), SITE(154512), t243938, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147732
Value w17592(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103899 = c.fn->held_()[0]; const Value H7_103892 = c.fn->held_()[1];   
return ({ const Value t245509[] = {o_103899, H7_103892}; call(G.stands2_4899, undefined, t245509, uint32_t(2)); });
}
// wall6 148194
Value f17641(Value h4_104220, double lo_104221, Value hi_104222, double u0_104223, double u1_104224, double near15_104213, Value X_104207, Value Y_104208, Value x_104205, Value F6_104209, Value R6_104206) { Globals& G = *now_; if (missing(u0_104223)) u0_104223 = 0.0; if (missing(u1_104224)) u1_104224 = 1.0; 
double d1_104225 = f17639(element(h4_104220, 0.0), R6_104206); double d0_104226 = Jmax(near15_104213, f17639(element(h4_104220, 1.0), R6_104206));
if ((d1_104225 <= (d0_104226 + 0.2))) {
return undefined;
}
Value p_104227 = ({ const Value t246159[] = {Value(d0_104226), Value(d1_104225), Value(u0_104223)}; call(G.mix3_265, undefined, t246159, uint32_t(3)); }); Value q2_104228 = ({ const Value t246160[] = {Value(d0_104226), Value(d1_104225), Value(u1_104224)}; call(G.mix3_265, undefined, t246160, uint32_t(3)); }); Value Z7_104229 = ({ Value t246161 = f17640(element(h4_104220, 2.0), R6_104206); add(t246161, Value((num(element(h4_104220, 2.0)) * 6.4))); }); Value x02_104230 = ({ const Value t246162[] = {Z7_104229, p_104227}; call(X_104207, undefined, t246162, uint32_t(2)); }); Value x12_104231 = ({ const Value t246163[] = {Z7_104229, q2_104228}; call(X_104207, undefined, t246163, uint32_t(2)); }); Value y02_104232 = ({ const Value t246164[] = {p_104227}; call(Y_104208, undefined, t246164, uint32_t(1)); }); Value y12_104233 = ({ const Value t246165[] = {q2_104228}; call(Y_104208, undefined, t246165, uint32_t(1)); });
(void)({ const Value t246166 = x_104205; ({ const Value t246167[] = {x02_104230, add(y02_104232, Value(((lo_104221 * num(F6_104209)) / num(p_104227))))}; invoke(t246166, NM(326), SITE(156420), t246167, uint32_t(2)); }); });
(void)({ const Value t246168 = x_104205; ({ const Value t246169[] = {x12_104231, add(y12_104233, Value(((lo_104221 * num(F6_104209)) / num(q2_104228))))}; invoke(t246168, NM(276), SITE(156421), t246169, uint32_t(2)); }); });
(void)({ const Value t246170 = x_104205; ({ const Value t246171[] = {x12_104231, add(y12_104233, Value(((num(hi_104222) * num(F6_104209)) / num(q2_104228))))}; invoke(t246170, NM(276), SITE(156422), t246171, uint32_t(2)); }); });
(void)({ const Value t246172 = x_104205; ({ const Value t246173[] = {x02_104230, add(y02_104232, Value(((num(hi_104222) * num(F6_104209)) / num(p_104227))))}; invoke(t246172, NM(276), SITE(156423), t246173, uint32_t(2)); }); });
(void)({ const Value t246174 = x_104205; invoke(t246174, NM(277), SITE(156424), nullptr, uint32_t(0)); });
return undefined;
}
// function 148836
Value w17685(const Call& c) { (void)c;   const Value rift0_104475 = c.fn->held_()[0];  Value v2_104501 = c[0]; Value i_104502 = c[1]; 
return Value((num(v2_104501) - ({ Value t247320 = element(rift0_104475, i_104502); (num(t247320) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104502))); })));
}
// keep 149883
Value w17803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105144 = c[0]; Value a2_105145 = c[1]; Value b_105146 = c[2]; Value under13_105147 = c[3]; 
(void)({ const Value t248641 = get(a2_105145, NM(29), SITE(158608)); set(to2_105144, NM(29), t248641, SITE(158609)); t248641; });
(void)({ const Value t248642 = get(a2_105145, NM(42), SITE(158610)); set(to2_105144, NM(42), t248642, SITE(158611)); t248642; });
Value c2_105148 = ({ const Value t248643[] = {to2_105144}; call(G.blank2_4962, undefined, t248643, uint32_t(1)); });
(void)({ const Value t248644 = c2_105148; ({ const Value t248645[] = {a2_105145, Value(0.0), Value(0.0)}; invoke(t248644, NM(47), SITE(158612), t248645, uint32_t(3)); }); });
if ((less(under13_105147, Value(0.004), 1) && ({ Value t248646 = get(b_105146, NM(29), SITE(158613)); equal(t248646, get(a2_105145, NM(29), SITE(158614))); }))) {
{
(void)({ const Value t248647 = under13_105147; set(c2_105148, NM(30), t248647, SITE(158615)); t248647; });
(void)({ const Value t248648 = c2_105148; ({ const Value t248649[] = {b_105146, Value(0.0), Value(0.0)}; invoke(t248648, NM(47), SITE(158616), t248649, uint32_t(3)); }); });
(void)({ const double t248650 = 1.0; set(c2_105148, NM(30), Value(t248650), SITE(158617)); t248650; });
}
}
(void)({ const Value t248651 = c2_105148; invoke(t248651, NM(40), SITE(158618), nullptr, uint32_t(0)); });
return undefined;
}
// ease8 150102
Value w17821(const Call& c) { Globals& G = *now_; (void)c;     Value x_105262 = c[0]; Value a2_105263 = c[1]; Value b_105264 = c[2]; 
(void)(x_105262 = ({ const Value t249085[] = {Value(({ double t249086 = (num(x_105262) - num(a2_105263)); (t249086 / (num(b_105264) - num(a2_105263))); }))}; call(G.clamp16_4982, undefined, t249085, uint32_t(1)); }));
return Value(({ double t249088 = ({ Value t249087 = x_105262; (num(t249087) * num(x_105262)); }); (t249088 * (3.0 - (2.0 * num(x_105262)))); }));
}
// m3 151135
Value f17884(Value s2_105783) { 
return (truthy(s2_105783) ? ({ const Value t250085 = ({ const Value t250083 = s2_105783; ({ const Value t250084[] = {TX(67)}; invoke(t250083, NM(20), SITE(159916), t250084, uint32_t(1)); }); }); ({ const Value t250086[] = {Value(function(w17885, "", 1, {}, 2))}; invoke(t250085, NM(16), SITE(159917), t250086, uint32_t(1)); }); }) : null);
}
// hop 151325
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value o_105857 = c[0]; Value u_105858 = c[1]; 
double h4_105859 = (std::fabs(std::sin(((num(u_105858) * G.TAU63_5008) * 1.05))) * 0.07);
(void)({ const Value t250238[] = {o_105857, Value(((G.STAND2_5032 - 0.03) + h4_105859)), Value(10.0), Value(18.0), TX(14022), TX(14022)}; call(G.pose3_5048, undefined, t250238, uint32_t(6)); });
(void)({ const double t250239 = (G.AN_5028 + h4_105859); put(o_105857, Value(4.0), Value(t250239)); t250239; });
(void)({ const double t250240 = 0.24; put(o_105857, Value(6.0), Value(t250240)); t250240; });
(void)({ const double t250241 = (0.5 + h4_105859); put(o_105857, Value(7.0), Value(t250241)); t250241; });
(void)({ const double t250242 = ((-20.0) * G.D6_5009); put(o_105857, Value(8.0), Value(t250242)); t250242; });
return undefined;
}
// sit 151397
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value o_105888 = c[0]; Value u_105889 = c[1]; 
(void)({ const Value t250326[] = {o_105888, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t250327 = (9.0 * std::sin((num(u_105889) * 3.4))); (t250327 * ((less(u_105889, Value(0.5), 1) && less(u_105889, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14026), TX(14026)}; call(G.pose3_5048, undefined, t250326, uint32_t(6)); });
(void)({ const double t250328 = 0.62; put(o_105888, Value(3.0), Value(t250328)); t250328; });
(void)({ const double t250329 = G.AN_5028; put(o_105888, Value(4.0), Value(t250329)); t250329; });
(void)({ const double t250330 = (34.0 * G.D6_5009); put(o_105888, Value(5.0), Value(t250330)); t250330; });
(void)({ const double t250331 = 0.44; put(o_105888, Value(6.0), Value(t250331)); t250331; });
(void)({ const double t250332 = G.AN_5028; put(o_105888, Value(7.0), Value(t250332)); t250332; });
(void)({ const double t250333 = (6.0 * G.D6_5009); put(o_105888, Value(8.0), Value(t250333)); t250333; });
return undefined;
}
// pick 152040
Value w17957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106015 = c[0]; Value list5_106016 = c[1]; 
Value old3_106017 = ({ const Value t250735 = element(get(self, NM(1286), SITE(160347)), name_106015); truthy(t250735) ? t250735 : ({ Value t250734 = get(self, NM(1286), SITE(160348)); ({ const Value t250733 = Value(array()); put(t250734, name_106015, t250733); t250733; }); }); });
Value w_106018 = Value(0.0);
for (Walk t250736(list5_106016); t250736.next();) { Value q2_106020 = t250736.now();
if (!truthy(({ const Value t250737 = old3_106017; ({ const Value t250738[] = {element(q2_106020, 1.0)}; invoke(t250737, NM(443), SITE(160349), t250738, uint32_t(1)); }); }))) {
(void)(w_106018 = ({ Value t250739 = w_106018; add(t250739, element(q2_106020, 0.0)); }));
}
}
if (!truthy(w_106018)) {
{
(void)({ const double t250740 = 0.0; set(old3_106017, NM(82), Value(t250740), SITE(160350)); t250740; });
return ({ const Value t250741 = self; ({ const Value t250742[] = {name_106015, list5_106016}; invoke(t250741, NM(1128), SITE(160351), t250742, uint32_t(2)); }); });
}
}
double r4_106019 = ({ Value t250743 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t250743) * num(w_106018)); });
for (Walk t250744(list5_106016); t250744.next();) { Value q2_106021 = t250744.now();
if (((less(element(q2_106021, 0.0), Value(0.0), 1) && !truthy(({ const Value t250745 = old3_106017; ({ const Value t250746[] = {element(q2_106021, 1.0)}; invoke(t250745, NM(443), SITE(160352), t250746, uint32_t(1)); }); }))) && ((r4_106019 = ({ double t250747 = r4_106019; (t250747 - num(element(q2_106021, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t250748 = old3_106017; ({ const Value t250749[] = {element(q2_106021, 1.0)}; invoke(t250748, NM(2), SITE(160353), t250749, uint32_t(1)); }); });
if (({ Value t250750 = lengthOf(old3_106017, SITE(160354)); less(t250750, Value(Jmin(2.0, (num(lengthOf(list5_106016, SITE(160355))) - 1.0))), 1); })) {
(void)({ const Value t250751 = old3_106017; invoke(t250751, NM(224), SITE(160356), nullptr, uint32_t(0)); });
}
return element(q2_106021, 1.0);
}
}
}
return element(element(list5_106016, 0.0), 1.0);
}
// function 152279
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106153 = c[0]; 
(void)({ const double t251199 = (270.0 * G.D6_5009); set(s2_106153, NM(169), Value(t251199), SITE(160702)); t251199; });
return undefined;
}
// wants 152758
Value w18005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1456), SITE(161528));
}
// function 154695
Value w18138(const Call& c) { (void)c;   const Value st6_107414 = c.fn->held_()[0];  Value q3_107442 = c[0]; 
return Value(((({ Value t255056 = get(q3_107442, NM(103), SITE(164168)); (num(t255056) - num(get(st6_107414, NM(103), SITE(164169)))); }) < 400.0) && (({ Value t255057 = get(q3_107442, NM(101), SITE(164170)); (num(t255057) - num(get(st6_107414, NM(103), SITE(164171)))); }) > (-40.0))));
}
// shape11 154752
Value w18147(const Call& c) { (void)c;     Value i_107478 = c[0]; 
return i_107478;
}
// overlook 154887
Value w18165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_107530 = c[0]; Value t_107531 = c[1]; Value dt_107532 = c[2]; Value w_107533 = c[3]; Value k0_107534 = c[4]; 
Value c2_107535 = (truthy(({ Value t255237; t255237 = ({ const Value t255238 = get(self, NM(3842), SITE(164371)); if (t255238.none()) goto L255236; get(t255238, NM(501), SITE(164372)); }); L255236: t255237; })) ? get(get(self, NM(3842), SITE(164369)), NM(234), SITE(164370)) : null); double to2_107536 = (truthy(({ const Value t255244 = ({ const Value t255242 = ({ Value t255240; t255240 = ({ const Value t255241 = c2_107535; if (t255241.none()) goto L255239; get(t255241, NM(2189), SITE(164373)); }); L255239: t255240; }); !truthy(t255242) ? t255242 : Value(!less(get(t_107531, NM(1912), SITE(164374)), Value(0.0), 1)); }); !truthy(t255244) ? t255244 : Value(less(({ const Value t255243 = get(t_107531, NM(1911), SITE(164375)); truthy(t255243) ? t255243 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_107537 = ({ const Value t255245 = get(self, NM(3816), SITE(164376)); truthy(t255245) ? t255245 : Value(0.0); }); double u_107538 = ({ const double t255246 = (less(Value(to2_107536), o_107537, 1) ? Jmin(1.0, num(add(o_107537, Value((num(dt_107532) * 0.9))))) : Jmax(0.0, (num(o_107537) - (num(dt_107532) * 0.9)))); set(self, NM(3816), Value(t255246), SITE(164377)); t255246; });
if (((u_107538 <= 0.0) || !truthy(({ Value t255248; t255248 = ({ const Value t255249 = c2_107535; if (t255249.none()) goto L255247; get(t255249, NM(81), SITE(164378)); }); L255247: t255248; })))) {
return cam_107530;
}
double e_107539 = ((u_107538 * u_107538) * (3.0 - (2.0 * u_107538)));
return ({ Obj* t255250 = object(4); copyInto(t255250, cam_107530); t255250->put(NM(81), f18166(get(cam_107530, NM(81), SITE(164379)), Value(0.28), e_107539)); t255250->put(NM(3733), ({ Value t255252 = get(cam_107530, NM(3733), SITE(164380)); f18166(t255252, ({ const Value t255251 = get(t_107531, NM(1911), SITE(164381)); truthy(t255251) ? t255251 : Value(0.0); }), e_107539); })); t255250->put(NM(1453), ({ Value t255254 = get(cam_107530, NM(1453), SITE(164382)); f18166(t255254, Value(Jmax(0.6, Jmin(1.1, (({ double t255253 = (0.4 * num(w_107533)); (t255253 / num(get(c2_107535, NM(81), SITE(164383)))); }) / num(k0_107534))))), e_107539); })); Value{t255250}; });
}
// draw 154893
Value w18167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107543 = c[0]; Value rival_107544 = c[1]; Value dt_107545 = c[2]; 
(void)({ const Value t255255 = get(self, NM(103), SITE(164384)); ({ const Value t255256[] = {Value(!truthy(({ Value t255258; t255258 = ({ const Value t255259 = get(self, NM(1595), SITE(164385)); if (t255259.none()) goto L255257; get(t255259, NM(280), SITE(164386)); }); L255257: t255258; })))}; invoke(t255255, NM(2637), SITE(164387), t255256, uint32_t(1)); }); });
{ Finally fin_255260([&] {
(void)({ const Value t255261 = get(self, NM(103), SITE(164388)); invoke(t255261, NM(101), SITE(164389), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t255262 = self; ({ const Value t255263[] = {t_107543, rival_107544, dt_107545}; invoke(t255262, NM(193), SITE(164390), t255263, uint32_t(3)); }); });
}
}
return undefined;
}
// list 155609
Value w18224(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256423 = get(G.D8_5143, NM(100), SITE(165548)); ({ const Value t256424[] = {Value(function(w18225, "", 1, {}, 2))}; invoke(t256423, NM(16), SITE(165549), t256424, uint32_t(1)); }); });
}
// tidy 155830
Value f18254(Value side8_107904) { 
for (Keys t256630(side8_107904); t256630.next();) { Value d_107921 = t256630.now();
{
(void)({ const Value t256631 = element(side8_107904, d_107921); invoke(t256631, NM(2581), SITE(165766), nullptr, uint32_t(0)); });
(void)eraseAt(side8_107904, d_107921);
}
}
return undefined;
}
// function 155927
Value w18274(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_107967 = c.fn->held_()[0]; Box* was_107968 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_107969 = ({ Value t256840 = add(get(t2_107967, NM(3839), SITE(165974)), TX(2686)); add(t256840, get(t2_107967, NM(3880), SITE(165975))); });
if (truthy(({ const bool t256841 = !equal(now4_107969, was_107968->v); !t256841 ? Value(t256841) : get(t2_107967, NM(3839), SITE(165976)); }))) {
{
(void)(was_107968->v = now4_107969);
(void)({ const Value t256842 = self; invoke(t256842, NM(271), SITE(165977), nullptr, uint32_t(0)); });
(void)({ Value t256844; t256844 = ({ const Value t256847 = ({ const Value t256845 = get(self, NM(100), SITE(165978)); ({ const Value t256846[] = {TX(14150)}; invoke(t256845, NM(2574), SITE(165979), t256846, uint32_t(1)); }); }); if (t256847.none()) goto L256843; ({ const Value t256848[] = {made(SHAPE(2525), {TX(14151), TX(11)})}; invoke(t256847, NM(3875), SITE(165980), t256848, uint32_t(1)); }); }); L256843: t256844; });
}
}
return undefined;
}
// courseOf 157804
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value id_108639 = c[0]; Value world_108640 = c[1]; 
Value c2_108641 = ({ const Value t258656 = G.COURSES_5280; ({ const Value t258657[] = {Value(function(w18414, "", 1, {id_108639}, 2))}; invoke(t258656, NM(208), SITE(167707), t258657, uint32_t(1)); }); });
if (!truthy(c2_108641)) {
return null;
}
Value w_108642 = ({ const Value t258662 = world_108640; truthy(t258662) ? t258662 : ({ Value t258661 = get(c2_108641, NM(492), SITE(167708)); f669(t258661, made(SHAPE(2539), {({ const Value t258658 = G.LANDS2_4129; ({ const Value t258659[] = {Value(function(w18415, "", 1, {c2_108641}, 2))}; invoke(t258658, NM(208), SITE(167709), t258659, uint32_t(1)); }); }), Value(1.0), ({ Value t258660 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t258660, get(c2_108641, NM(1460), SITE(167710))); })})); }); });
(void)({ const Value t258664 = ({ const Value t258663[] = {c2_108641}; call(G.gateOf_4643, undefined, t258663, uint32_t(1)); }); set(w_108642, NM(1932), t258664, SITE(167711)); t258664; });
return ({ Obj* t258665 = object(4); copyInto(t258665, c2_108641); t258665->put(NM(500), w_108642); t258665->put(NM(81), Value(function(w18416, "at", 1, {w_108642, c2_108641}, 0))); t258665->put(NM(2230), Value(function(w18417, "grid", 1, {c2_108641}, 2))); Value{t258665}; });
}
// both 157895
Value w18431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108673 = c[0]; 
if (truthy(({ const Value t258761 = ({ const Value t258758 = get(self, NM(1891), SITE(167805)); !truthy(t258758) ? t258758 : get(self, NM(1892), SITE(167806)); }); !truthy(t258761) ? t258761 : Value(!truthy(({ const Value t258759 = self; ({ const Value t258760[] = {n3_108673}; invoke(t258759, NM(1156), SITE(167807), t258760, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258762 = self; ({ const Value t258763[] = {n3_108673}; invoke(t258762, NM(222), SITE(167808), t258763, uint32_t(1)); }); });
}
return undefined;
}
// make 157899
Value w18432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108674 = c[0]; 
Value w_108675 = ({ const Value t258764 = get(self, NM(549), SITE(167809)); ({ const Value t258765[] = {n3_108674}; invoke(t258764, NM(554), SITE(167810), t258765, uint32_t(1)); }); }); Value c2_108676 = ({ const Value t258766 = G.COURSES_5280; ({ const Value t258767[] = {Value(function(w18433, "", 1, {w_108675}, 2))}; invoke(t258766, NM(208), SITE(167811), t258767, uint32_t(1)); }); });
if (!truthy(c2_108676)) {
return undefined;
}
Value rivals_108677 = get(w_108675, NM(2165), SITE(167812)); double id_108678 = ({ const double t258768 = (Jmod(num(get(self, NM(80), SITE(167813))), 200.0) + 1.0); set(self, NM(80), Value(t258768), SITE(167814)); t258768; }); Value slots_108679 = (truthy(double(i32(id_108678) & i32(1.0))) ? listed({rivals_108677, add(rivals_108677, Value(1.0))}) : listed({add(rivals_108677, Value(1.0)), rivals_108677})); Value link2_108680 = ({ const Value t258769[] = {made(SHAPE(2543), {({ const Value t258770[] = {n3_108674}; construct(G.Pipe_5282, t258770, uint32_t(1)); }), Value(true), Value(id_108678), Value(0.0)})}; construct(G.Link_5220, t258769, uint32_t(1)); });
(void)({ const Value t258771 = n3_108674; ({ const Value t258772[] = {Value(true)}; invoke(t258771, NM(695), SITE(167815), t258772, uint32_t(1)); }); });
(void)({ const Value t258773 = self; ({ const Value t258774[] = {Value(false)}; invoke(t258773, NM(1140), SITE(167816), t258774, uint32_t(1)); }); });
Value h4_108681 = ({ const Value t258775 = get(self, NM(60), SITE(167817)); ({ const Value t258776[] = {made(SHAPE(2544), {get(c2_108676, NM(80), SITE(167818)), rivals_108677, get(w_108675, NM(702), SITE(167819)), made(SHAPE(2545), {link2_108680, element(slots_108679, 0.0), listed({({ const Value t258777 = self; ({ const Value t258778[] = {n3_108674, element(slots_108679, 1.0)}; invoke(t258777, NM(2195), SITE(167820), t258778, uint32_t(2)); }); })})})})}; invoke(t258775, NM(3937), SITE(167821), t258776, uint32_t(1)); }); });
if (!truthy(h4_108681)) {
{
(void)({ const Value t258779 = n3_108674; ({ const Value t258780[] = {Value(false)}; invoke(t258779, NM(695), SITE(167822), t258780, uint32_t(1)); }); });
return ({ const Value t258781 = self; ({ const Value t258782[] = {Value(false)}; invoke(t258781, NM(2525), SITE(167823), t258782, uint32_t(1)); }); });
}
}
Value H7_108682 = ({ const Value t258783 = get(self, NM(60), SITE(167824)); invoke(t258783, NM(2528), SITE(167825), nullptr, uint32_t(0)); });
(void)({ const Value t258784 = self; ({ const Value t258785[] = {link2_108680}; invoke(t258784, NM(1285), SITE(167826), t258785, uint32_t(1)); }); });
(void)({ const Value t258786 = n3_108674; ({ const Value t258787[] = {listed({get(G.SAY4_5201, NM(3938), SITE(167827)), Value(id_108678), ({ const Value t258788 = G.COURSES_5280; ({ const Value t258789[] = {c2_108676}; invoke(t258788, NM(229), SITE(167828), t258789, uint32_t(1)); }); }), get(H7_108682, NM(492), SITE(167829)), Value(Jround((num(get(get(H7_108682, NM(1556), SITE(167830)), NM(2019), SITE(167831))) * 10000.0))), get(w_108675, NM(702), SITE(167832)), rivals_108677, element(slots_108679, 0.0), element(slots_108679, 1.0)})}; invoke(t258786, NM(2342), SITE(167833), t258787, uint32_t(1)); }); });
(void)({ const Value t258790 = get(H7_108682, NM(2588), SITE(167834)); ({ const Value t258791[] = {Value(function(w18434, "", 2, {n3_108674, Value(id_108678), H7_108682}, 2))}; invoke(t258790, NM(21), SITE(167835), t258791, uint32_t(1)); }); });
return undefined;
}
// function 158251
Value w18476(const Call& c) { (void)c;   const Value n3_108788 = c.fn->held_()[0];  Value q2_108802 = c[0]; 
return Value((std::fabs(({ Value t259242 = get(q2_108802, NM(302), SITE(168353)); (num(t259242) - num(get(n3_108788, NM(1852), SITE(168354)))); })) < 1.0));
}
// work 159471
Value w18599(const Call& c) { Globals& G = *now_; (void)c;     Value e_109200 = c[0]; 
return Value(({ double t260945 = (equal(get(e_109200, NM(2120), SITE(170116)), Value(6.0)) ? (0.35 * num(({ const Value t260938[] = {e_109200, Value(8.0), Value(13.0)}; call(G.hours_5323, undefined, t260938, uint32_t(3)); }))) : ({ Value t260943 = ({ const Value t260939[] = {e_109200}; call(G.week_5324, undefined, t260939, uint32_t(1)); }); (num(t260943) * num(({ Value t260942 = ({ const Value t260940[] = {e_109200, Value(7.2), Value(11.9)}; call(G.hours_5323, undefined, t260940, uint32_t(3)); }); add(t260942, ({ const Value t260941[] = {e_109200, Value(13.0), Value(16.9)}; call(G.hours_5323, undefined, t260941, uint32_t(3)); })); }))); })); (t260945 * num(({ const Value t260944[] = {get(e_109200, NM(575), SITE(170117)), Value(0.0), Value(4.0)}; call(G.up3_5320, undefined, t260944, uint32_t(3)); }))); }));
}
// function 159499
Value w18624(const Call& c) { Globals& G = *now_; (void)c;     Value e_109227 = c[0]; 
return Value((({ double t261158 = ({ Value t261155 = ({ Value t261152 = ({ const Value t261150[] = {e_109227, TX(2213), TX(11661)}; call(G.at16_5322, undefined, t261150, uint32_t(3)); }); add(t261152, Value((0.6 * num(({ const Value t261151[] = {e_109227, TX(610), TX(14433)}; call(G.at16_5322, undefined, t261151, uint32_t(3)); }))))); }); (num(t261155) * num(({ const Value t261153 = e_109227; ({ const Value t261154[] = {Value(2.0), Value(8.0)}; invoke(t261153, NM(651), SITE(170224), t261154, uint32_t(2)); }); }))); }); (t261158 * num(({ const Value t261156 = e_109227; ({ const Value t261157[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t261156, NM(678), SITE(170225), t261157, uint32_t(3)); }); }))); }) * 0.5));
}
// function 159539
Value w18661(const Call& c) { (void)c;     Value e_109264 = c[0]; 
return Value((({ double t261438 = ({ Value t261435 = ({ const Value t261432 = e_109264; ({ const Value t261433[] = {TX(2238), TX(14442), TX(492)}; invoke(t261432, NM(81), SITE(170361), t261433, uint32_t(3)); }); }); (num(t261435) * num(({ Value t261434 = get(e_109264, NM(607), SITE(170362)); add(t261434, Value((0.3 * num(get(e_109264, NM(426), SITE(170363)))))); }))); }); (t261438 * num(add(Value(0.4), ({ const Value t261436 = e_109264; ({ const Value t261437[] = {Value(30.0), Value(260.0)}; invoke(t261436, NM(678), SITE(170364), t261437, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159604
Value w18721(const Call& c) { Globals& G = *now_; (void)c;     Value e_109324 = c[0]; 
return Value(({ double t261825 = ({ Value t261822 = ({ Value t261819 = ({ const Value t261816[] = {e_109324, TX(2537)}; call(G.at16_5322, undefined, t261816, uint32_t(2)); }); add(t261819, Value(({ Value t261818 = get(e_109324, NM(1743), SITE(170546)); (num(t261818) * num(({ const Value t261817[] = {e_109324, TX(2213)}; call(G.at16_5322, undefined, t261817, uint32_t(2)); }))); }))); }); (num(t261822) * num(({ Value t261821 = ({ Value t261820 = get(e_109324, NM(576), SITE(170547)); add(t261820, get(e_109324, NM(426), SITE(170548))); }); add(t261821, get(e_109324, NM(4061), SITE(170549))); }))); }); (t261825 * num(({ const Value t261823 = e_109324; ({ const Value t261824[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t261823, NM(678), SITE(170550), t261824, uint32_t(3)); }); }))); }));
}
// function 159784
Value w18839(const Call& c) { (void)c;     Value e_109450 = c[0]; 
return Value((({ Value t262536 = ({ const Value t262532 = e_109450; ({ const Value t262533[] = {TX(600)}; invoke(t262532, NM(81), SITE(170867), t262533, uint32_t(1)); }); }); (num(t262536) * num(add(({ const Value t262534 = e_109450; ({ const Value t262535[] = {Value((-7.0)), Value((-2.0))}; invoke(t262534, NM(651), SITE(170868), t262535, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 159825
Value w18877(const Call& c) { (void)c;     Value e_109488 = c[0]; 
return Value((({ Value t262817 = ({ const Value t262813 = e_109488; ({ const Value t262814[] = {TX(2100)}; invoke(t262813, NM(81), SITE(171022), t262814, uint32_t(1)); }); }); (num(t262817) * num(({ const Value t262815 = e_109488; ({ const Value t262816[] = {Value((-1.0)), Value(5.0)}; invoke(t262815, NM(651), SITE(171023), t262816, uint32_t(2)); }); }))); }) * 1.6));
}
// signs 160336
Value w19028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109797 = c[0]; 
if ((equal(get(get(self, NM(549), SITE(172126)), NM(104), SITE(172127)), TX(47)) && !looseEqual(get(o_109797, NM(502), SITE(172128)), null))) {
{
for (Walk t264250(({ const Value t264251 = get(self, NM(721), SITE(172129)); truthy(t264251) ? t264251 : Value(array()); })); t264250.next();) { Value i_109810 = t264250.now();
if (equal(get(i_109810, NM(478), SITE(172130)), TX(2350))) {
{
double s2_109811 = (Jmod(num(({ Value t264252 = get(o_109797, NM(502), SITE(172131)); add(t264252, Value(Jmod(num(get(i_109810, NM(492), SITE(172132))), 240.0))); })), 240.0) - 96.0); double d_109812 = ({ double t264254 = ({ Value t264253 = get(i_109810, NM(103), SITE(172133)); (num(t264253) - num(get(self, NM(1911), SITE(172134)))); }); Jhypot({t264254, num(get(i_109810, NM(493), SITE(172135))), 300.0}); }); Value key7_109813 = add(TX(2350), Value(double(i32(num(get(i_109810, NM(103), SITE(172136)))) | i32(0.0))));
if ((((s2_109811 > (d_109812 / 343.0)) && (s2_109811 < ((d_109812 / 343.0) + 3.0))) && ({ Value t264256 = get(self, NM(174), SITE(172137)); less(t264256, ({ const Value t264255 = element(get(self, NM(2189), SITE(172138)), key7_109813); !t264255.none() ? t264255 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t264258 = get(self, NM(2189), SITE(172140)); ({ const Value t264257 = add(get(self, NM(174), SITE(172139)), Value(200.0)); put(t264258, key7_109813, t264257); t264257; }); });
Value L6_109814 = ({ const Value t264259 = self; ({ const Value t264260[] = {TX(14489)}; invoke(t264259, NM(4086), SITE(172141), t264260, uint32_t(1)); }); });
if (truthy(({ const Value t264261 = lengthOf(L6_109814, SITE(172142)); !truthy(t264261) ? t264261 : Value((d_109812 < 5000.0)); }))) {
{
(void)({ const Value t264262 = get(self, NM(171), SITE(172143)); ({ const Value t264263[] = {made(SHAPE(2594), {element(L6_109814, 0.0), TX(1679), get(i_109810, NM(103), SITE(172144)), get(i_109810, NM(493), SITE(172145)), Value(400.0), Value(Jmin(47.0, num(({ const Value t264264 = self; ({ const Value t264265[] = {Value(140.0), get(i_109810, NM(103), SITE(172146)), get(i_109810, NM(493), SITE(172147)), Value(300.0)}; invoke(t264264, NM(4085), SITE(172148), t264265, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264262, NM(1103), SITE(172149), t264263, uint32_t(1)); }); });
(void)({ Value t264267; t264267 = ({ const Value t264268 = self; const Value t264269 = get(t264268, NM(2088), SITE(172150)); if (t264269.none()) goto L264266; ({ const Value t264270[] = {made(SHAPE(2595), {get(self, NM(174), SITE(172151)), TX(14489)})}; call(t264269, t264268, t264270, uint32_t(1)); }); }); L264266: t264267; });
}
}
}
}
}
}
}
}
}
Value e_109798 = get(self, NM(549), SITE(172152)); Value h4_109799 = get(o_109797, NM(488), SITE(172153));
if ((looseEqual(h4_109799, null) || !equal(get(e_109798, NM(104), SITE(172154)), TX(560)))) {
return undefined;
}
double q2_109800 = std::floor(((num(h4_109799) * 4.0) + 0.000001)); Value was_109801 = get(self, NM(653), SITE(172155));
(void)({ const double t264271 = q2_109800; set(self, NM(653), Value(t264271), SITE(172156)); t264271; });
if (truthy(({ const bool t264272 = (equal(was_109801, null) || !equal(Value(q2_109800), add(was_109801, Value(1.0)))); t264272 ? Value(t264272) : get(e_109798, NM(720), SITE(172157)); }))) {
return undefined;
}
double H7_109802 = Jmod((Jmod(num(h4_109799), 24.0) + 24.0), 24.0); double n3_109803 = Jround((H7_109802 * 4.0)); bool pupils_109804 = (((less(get(e_109798, NM(2120), SITE(172158)), Value(0.0), 1) && less(get(e_109798, NM(2120), SITE(172159)), Value(6.0), 0)) && !truthy(({ const Value t264273 = e_109798; ({ const Value t264274[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t264273, NM(678), SITE(172160), t264274, uint32_t(3)); }); }))) && !truthy(({ const Value t264275 = e_109798; ({ const Value t264276[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t264275, NM(678), SITE(172161), t264276, uint32_t(3)); }); }))); Value k_109805 = ((n3_109803 == 68.0) ? TX(14490) : (truthy(({ const bool t264279 = pupils_109804; !t264279 ? Value(t264279) : ({ const Value t264277 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t264278[] = {Value(n3_109803)}; invoke(t264277, NM(443), SITE(172162), t264278, uint32_t(1)); }); }); })) ? TX(14491) : null));
if ((!truthy(k_109805) || !truthy(lengthOf(({ const Value t264280 = self; ({ const Value t264281[] = {k_109805}; invoke(t264280, NM(4086), SITE(172163), t264281, uint32_t(1)); }); }), SITE(172164))))) {
return undefined;
}
Value at19_109806 = (equal(k_109805, TX(14490)) ? ({ const Value t264286 = ({ const Value t264282 = self; ({ const Value t264283[] = {Value(2600.0)}; invoke(t264282, NM(715), SITE(172165), t264283, uint32_t(1)); }); }); truthy(t264286) ? t264286 : (truthy(({ const Value t264284 = e_109798; ({ const Value t264285[] = {TX(492)}; invoke(t264284, NM(81), SITE(172168), t264285, uint32_t(1)); }); })) ? made(SHAPE(2596), {get(self, NM(1911), SITE(172166)), Value(700.0), Value(Jround((num(get(self, NM(1911), SITE(172167))) / 4000.0)))}) : null); }) : ({ const Value t264293 = ({ const Value t264287 = get(self, NM(721), SITE(172169)); ({ const Value t264288[] = {Value(function(w19029, "", 1, {self}, 2))}; invoke(t264287, NM(208), SITE(172170), t264288, uint32_t(1)); }); }); truthy(t264293) ? t264293 : (truthy(({ const Value t264292 = ({ const Value t264289 = e_109798; ({ const Value t264290[] = {TX(492), TX(628)}; invoke(t264289, NM(81), SITE(172172), t264290, uint32_t(2)); }); }); !truthy(t264292) ? t264292 : Value(less(({ const Value t264291[] = {Value(Jround((num(get(self, NM(1911), SITE(172173))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t264291, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2596), {add(get(self, NM(1911), SITE(172171)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_109806)) {
return undefined;
}
double L5_109807 = (equal(k_109805, TX(14490)) ? 112.0 : 106.0); Value one11_109808 = Value(function(w19030, "one11", 3, {k_109805, Value(L5_109807), self}, 2)); double z_109809 = Jmax(420.0, num(({ const Value t264294[] = {get(at19_109806, NM(493), SITE(172174))}; call(G.i__5352, undefined, t264294, uint32_t(1)); })));
(void)({ const Value t264295[] = {Value((num(get(at19_109806, NM(103), SITE(172175))) - 260.0)), Value(z_109809), Value(0.5)}; call(one11_109808, undefined, t264295, uint32_t(3)); });
if (equal(k_109805, TX(14490))) {
(void)({ const Value t264296[] = {add(get(at19_109806, NM(103), SITE(172176)), Value(520.0)), Value((z_109809 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t264297[] = {({ const Value t264298 = get(at19_109806, NM(492), SITE(172177)); truthy(t264298) ? t264298 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t264297, uint32_t(2)); })))))}; call(one11_109808, undefined, t264296, uint32_t(3)); });
}
(void)({ Value t264300; t264300 = ({ const Value t264301 = self; const Value t264302 = get(t264301, NM(2088), SITE(172178)); if (t264302.none()) goto L264299; ({ const Value t264303[] = {made(SHAPE(2597), {get(self, NM(174), SITE(172179)), k_109805, h4_109799})}; call(t264302, t264301, t264303, uint32_t(1)); }); }); L264299: t264300; });
return undefined;
}
// pick 160996
Value w19089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110061 = ({ const Value t265301 = self; Value t265300 = get(t265301, NM(2115), SITE(173119)); if (!truthy(t265300)) { t265300 = Value(object()); set(t265301, NM(2115), t265300, SITE(173120)); } t265300; }); Value L5_110062 = ({ const Value t265304 = ({ const Value t265302 = global(NM(50), SITE(173121)); ({ const Value t265303[] = {get(self, NM(4100), SITE(173122))}; invoke(t265302, NM(112), SITE(173123), t265303, uint32_t(1)); }); }); ({ const Value t265305[] = {Value(function(w19090, "", 1, {self}, 2))}; invoke(t265304, NM(70), SITE(173124), t265305, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110062, SITE(173125)))) {
return null;
}
Value old3_110063 = ({ const Value t265306 = L5_110062; ({ const Value t265307[] = {Value(function(w19091, "", 1, {H7_110061}, 2))}; invoke(t265306, NM(70), SITE(173126), t265307, uint32_t(1)); }); }); double base11_110064 = num((truthy(lengthOf(old3_110063, SITE(173130))) ? ({ const Value t265308 = global(NM(14), SITE(173127)); ({ Arr* t265309 = array(1); spread(t265309, ({ const Value t265310 = old3_110063; ({ const Value t265311[] = {Value(function(w19092, "", 1, {H7_110061}, 2))}; invoke(t265310, NM(16), SITE(173128), t265311, uint32_t(1)); }); })); const Value t265309r = invoke(t265308, NM(134), SITE(173129), t265309->a, uint32_t(t265309->n)); keep(t265309); t265309r; }); }) : Value(0.0)));
for (Walk t265312(L5_110062); t265312.next();) { Value k2_110075 = t265312.now();
(void)({ const Value t265314 = H7_110061; const Value t265315 = k2_110075; Value t265313 = element(t265314, t265315); if (!truthy(t265313)) { t265313 = listed({Value(base11_110064), Value(0.0)}); put(t265314, t265315, t265313); } t265313; });
}
double few2_110065 = num(({ const Value t265316 = global(NM(14), SITE(173131)); ({ Arr* t265317 = array(1); spread(t265317, ({ const Value t265318 = L5_110062; ({ const Value t265319[] = {Value(function(w19093, "", 1, {H7_110061}, 2))}; invoke(t265318, NM(16), SITE(173132), t265319, uint32_t(1)); }); })); const Value t265317r = invoke(t265316, NM(134), SITE(173133), t265317->a, uint32_t(t265317->n)); keep(t265317); t265317r; }); })); Value late3_110066 = ({ const Value t265325 = ({ const Value t265323 = ({ const Value t265321 = ({ Arr* t265320 = array(1); spread(t265320, L5_110062); Value{t265320}; }); ({ const Value t265322[] = {Value(function(w19094, "", 1, {H7_110061}, 2))}; invoke(t265321, NM(70), SITE(173134), t265322, uint32_t(1)); }); }); ({ const Value t265324[] = {Value(function(w19095, "", 2, {H7_110061}, 2))}; invoke(t265323, NM(78), SITE(173135), t265324, uint32_t(1)); }); }); ({ const Value t265326[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110062, SITE(173136))) / 3.0)) | i32(0.0))))}; invoke(t265325, NM(74), SITE(173137), t265326, uint32_t(2)); }); }); Value F6_110067 = ({ const Value t265327 = L5_110062; ({ const Value t265328[] = {Value(function(w19096, "", 1, {H7_110061, Value(few2_110065)}, 2))}; invoke(t265327, NM(70), SITE(173138), t265328, uint32_t(1)); }); }); Value G22_110068 = ({ const Value t265329 = F6_110067; ({ const Value t265330[] = {Value(function(w19097, "", 1, {late3_110066}, 2))}; invoke(t265329, NM(70), SITE(173139), t265330, uint32_t(1)); }); }); Value N8_110069 = ({ const Value t265331 = F6_110067; ({ const Value t265332[] = {Value(function(w19098, "", 1, {late3_110066}, 2))}; invoke(t265331, NM(70), SITE(173140), t265332, uint32_t(1)); }); });
Value from4_110070 = (truthy(lengthOf(G22_110068, SITE(173142))) ? G22_110068 : (truthy(lengthOf(N8_110069, SITE(173141))) ? N8_110069 : F6_110067)); Value k_110071 = element(from4_110070, double(i32(({ Value t265334 = ({ const Value t265333 = self; invoke(t265333, NM(1383), SITE(173143), nullptr, uint32_t(0)); }); (num(t265334) * num(lengthOf(from4_110070, SITE(173144)))); })) | i32(0.0)));
(void)({ const Value t265337 = listed({Value((few2_110065 + 1.0)), ({ const Value t265336 = add(({ const Value t265335 = get(H7_110061, NM(81), SITE(173145)); truthy(t265335) ? t265335 : Value(0.0); }), Value(1.0)); set(H7_110061, NM(81), t265336, SITE(173146)); t265336; })}); put(H7_110061, k_110071, t265337); t265337; });
(void)({ Value t265339; t265339 = ({ const Value t265340 = self; const Value t265341 = get(t265340, NM(3149), SITE(173147)); if (t265341.none()) goto L265338; ({ const Value t265342[] = {H7_110061}; call(t265341, t265340, t265342, uint32_t(1)); }); }); L265338: t265339; });
return k_110071;
}
// function 162202
Value w19260(const Call& c) { (void)c;   const Value N8_110660 = c.fn->held_()[0]; Box* who3_110658 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_110671 = c[0]; 
return Value(!truthy(element(element(N8_110660, who3_110658->v), c2_110671)));
}
// idle 162272
Value w19286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_110728 = restArgs(c, 0); 
if (truthy(({ const Value t267386 = ({ const bool t267379 = (!truthy(get(self, NM(2097), SITE(174986))) || !truthy(get(get(self, NM(76), SITE(174987)), NM(2502), SITE(174988)))); t267379 ? Value(t267379) : ({ const Value t267378 = self; invoke(t267378, NM(1132), SITE(174989), nullptr, uint32_t(0)); }); }); truthy(t267386) ? t267386 : Value(({ double t267385 = ({ Value t267381 = ({ const Value t267380 = global(NM(218), SITE(174990)); invoke(t267380, NM(219), SITE(174991), nullptr, uint32_t(0)); }); (num(t267381) - num(get(self, NM(2334), SITE(174992)))); }); (t267385 < ({ double t267384 = (num(({ Value t267382 = G.IDLE4_5386; element(t267382, get(get(self, NM(76), SITE(174993)), NM(2502), SITE(174994))); })) * 1000.0); (t267384 * (0.7 + (num(({ const Value t267383 = self; invoke(t267383, NM(1383), SITE(174995), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t267391 = ({ const Value t267387 = groups_110728; ({ const Value t267388[] = {TX(499)}; invoke(t267387, NM(443), SITE(174996), t267388, uint32_t(1)); }); }); !truthy(t267391) ? t267391 : ({ const Value t267389 = self; ({ const Value t267390[] = {TX(499), Value(0.3)}; invoke(t267389, NM(4153), SITE(174997), t267390, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t267396 = ({ Value t267393; t267393 = get(({ const Value t267394 = get(self, NM(876), SITE(174998)); if (t267394.none()) goto L267392; get(t267394, NM(789), SITE(174999)); }), NM(2304), SITE(175000)); L267392: t267393; }); !truthy(t267396) ? t267396 : Value(less(({ const Value t267395 = self; invoke(t267395, NM(1383), SITE(175001), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_110730 = ({ const Value t267397 = self; ({ const Value t267398[] = {TX(14553)}; invoke(t267397, NM(3562), SITE(175002), t267398, uint32_t(1)); }); });
if (truthy(c2_110730)) {
{
(void)({ const Value t267399 = self; ({ const Value t267400[] = {listed({c2_110730}), Value(false), get(get(self, NM(876), SITE(175003)), NM(80), SITE(175004))}; invoke(t267399, NM(1103), SITE(175005), t267400, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_110729 = ({ const Value t267401 = groups_110728; ({ const Value t267402[] = {Value(function(w19287, "", 1, {self}, 2))}; invoke(t267401, NM(70), SITE(175006), t267402, uint32_t(1)); }); });
if (truthy(lengthOf(g_110729, SITE(175007)))) {
{
Value n3_110732 = ({ const Value t267403 = g_110729; ({ const Value t267404[] = {Value(function(w19288, "", 1, {self}, 2))}; invoke(t267403, NM(16), SITE(175008), t267404, uint32_t(1)); }); });
double r4_110733 = ({ Value t267408 = ({ const Value t267405 = self; invoke(t267405, NM(1383), SITE(175009), nullptr, uint32_t(0)); }); (num(t267408) * num(({ const Value t267406 = n3_110732; ({ const Value t267407[] = {Value(function(w19291, "", 2, {}, 2)), Value(0.0)}; invoke(t267406, NM(132), SITE(175010), t267407, uint32_t(2)); }); }))); }); double j_110734 = 0.0;
while ((({ double t267409 = j_110734; (t267409 < (num(lengthOf(g_110729, SITE(175011))) - 1.0)); }) && ((r4_110733 = ({ double t267410 = r4_110733; (t267410 - num(element(n3_110732, j_110734))); })) > 0.0))) {
(j_110734 = (j_110734 + 1.0));
}
Value k_110735 = element(g_110729, j_110734); Value who3_110736 = ({ const Value t267411 = self; ({ const Value t267412[] = {k_110735}; invoke(t267411, NM(4152), SITE(175012), t267412, uint32_t(1)); }); }); Value c2_110737 = ({ const Value t267413 = self; ({ const Value t267414[] = {who3_110736, k_110735}; invoke(t267413, NM(1128), SITE(175013), t267414, uint32_t(2)); }); });
if (truthy(c2_110737)) {
(void)({ const Value t267415 = self; ({ const Value t267416[] = {listed({c2_110737}), Value(false), who3_110736}; invoke(t267415, NM(1103), SITE(175014), t267416, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t267418 = ({ const Value t267417 = global(NM(218), SITE(175015)); invoke(t267417, NM(219), SITE(175016), nullptr, uint32_t(0)); }); set(self, NM(2334), t267418, SITE(175017)); t267418; });
}
return undefined;
}
// floor 162597
Value w19318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110837 = c[0]; 
const Value t267750 = get(self, NM(296), SITE(175403)); needObject(t267750); Value k_110838 = get(t267750, NM(152), SITE(175404)); Value X_110839 = get(t267750, NM(477), SITE(175405)); Value g_110840 = get(get(self, NM(296), SITE(175406)), NM(8), SITE(175407));
if (less(get(self, NM(1817), SITE(175408)), Value(0.02), 1)) {
{
Value a2_110841 = ({ const Value t267751[] = {get(self, NM(4159), SITE(175409))}; call(X_110839, undefined, t267751, uint32_t(1)); }); double r4_110842 = ((0.14 + (0.64 * num(get(self, NM(1817), SITE(175410))))) * num(k_110838)); double b_110843 = Jmax(1.6, ({ double t267752 = (0.055 * num(k_110838)); (t267752 * (0.5 + (0.5 * num(get(self, NM(1817), SITE(175411)))))); })); double y_110844 = (num(g_110840) - (0.055 * num(k_110838)));
(void)({ const Value t267753 = TX(14555); set(x_110837, NM(27), t267753, SITE(175412)); t267753; });
(void)({ const Value t267754 = x_110837; invoke(t267754, NM(119), SITE(175413), nullptr, uint32_t(0)); });
(void)({ const Value t267755 = x_110837; ({ const Value t267756[] = {a2_110841, Value(y_110844), Value(r4_110842), Value(b_110843), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t267755, NM(324), SITE(175414), t267756, uint32_t(7)); }); });
(void)({ const Value t267757 = x_110837; ({ const Value t267758[] = {add(a2_110841, Value((r4_110842 * 0.7))), Value((y_110844 + (b_110843 * 0.3))), Value((r4_110842 * 0.5)), Value((b_110843 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t267757, NM(324), SITE(175415), t267758, uint32_t(7)); }); });
(void)({ const Value t267759 = x_110837; invoke(t267759, NM(204), SITE(175416), nullptr, uint32_t(0)); });
(void)({ const Value t267760 = TX(14556); set(x_110837, NM(289), t267760, SITE(175417)); t267760; });
(void)({ const double t267761 = 0.8; set(x_110837, NM(290), Value(t267761), SITE(175418)); t267761; });
(void)({ const Value t267762 = x_110837; invoke(t267762, NM(119), SITE(175419), nullptr, uint32_t(0)); });
(void)({ const Value t267763 = x_110837; ({ const Value t267764[] = {Value((num(a2_110841) - (r4_110842 * 0.1))), Value((y_110844 - (b_110843 * 0.1))), Value((r4_110842 * 0.6)), Value((b_110843 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t267763, NM(324), SITE(175420), t267764, uint32_t(7)); }); });
(void)({ const Value t267765 = x_110837; invoke(t267765, NM(291), SITE(175421), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(869), SITE(175422)))) {
for (Walk t267766(get(self, NM(869), SITE(175423))); t267766.next();) { const Value t267767 = listOf(t267766.now()); Value m3_110845 = element(t267767, 0.0); Value d_110846 = element(t267767, 1.0); Value side8_110847 = element(t267767, 2.0); Value wet7_110848 = element(t267767, 3.0);
(void)({ Value t267769 = ({ const Value t267768[] = {m3_110845}; call(X_110839, undefined, t267768, uint32_t(1)); }); f5463(x_110837, t267769, (num(g_110840) - ((truthy(side8_110847) ? 0.045 : 0.13) * num(k_110838))), k_110838, d_110846, wet7_110848, undefined); });
}
}
return undefined;
}
// function 162636
Value w19324(const Call& c) { (void)c;     Value q2_110869 = c[0]; 
return Value(less(lengthOf(({ const Value t267805 = q2_110869; ({ const Value t267806[] = {Value(function(w19325, "", 1, {}, 2))}; invoke(t267805, NM(70), SITE(175476), t267806, uint32_t(1)); }); }), SITE(175477)), Value(9.0), 1));
}
// id 163638
Value w19381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269190 = ({ const Value t269189 = get(self, NM(4166), SITE(176517)); truthy(t269189) ? t269189 : ({ Value t269188 = G.LANDS3_4394; element(t269188, ({ const Value t269187 = get(get(self, NM(3843), SITE(176518)), NM(80), SITE(176519)); !t269187.none() ? t269187 : ({ Value t269184; t269184 = ({ const Value t269186 = ({ const Value t269185 = get(get(self, NM(3843), SITE(176520)), NM(500), SITE(176521)); if (t269185.none()) goto L269183; get(t269185, NM(104), SITE(176522)); }); if (t269186.none()) goto L269183; get(t269186, NM(80), SITE(176523)); }); L269183: t269184; }); })); }); }); truthy(t269190) ? t269190 : TX(3334); });
}
// share 163738
Value w19407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111325 = c[0]; 
Value h4_111326 = get(self, NM(501), SITE(176647));
if (truthy(({ const bool t269328 = !truthy(h4_111326); t269328 ? Value(t269328) : get(self, NM(628), SITE(176648)); }))) {
return Value(1.0);
}
Value g_111327 = ({ const Value t269329[] = {v_111325, ({ const Value t269330 = get(h4_111326, NM(2017), SITE(176649)); truthy(t269330) ? t269330 : Value(0.0); })}; call(G.wetShare_5164, undefined, t269329, uint32_t(2)); });
(void)(g_111327 = ({ Value t269334 = g_111327; add(t269334, Value(({ double t269333 = ({ double t269331 = Jmin(num(g_111327), 0.1); (t269331 - num(g_111327)); }); (t269333 * num(({ const Value t269332[] = {get(h4_111326, NM(1385), SITE(176650)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t269332, uint32_t(3)); }))); }))); }));
return ({ Value t269337 = g_111327; add(t269337, Value(({ double t269336 = ({ double t269335 = Jmin(num(g_111327), 0.04); (t269335 - num(g_111327)); }); (t269336 * num(get(h4_111326, NM(3170), SITE(176651)))); }))); });
}
// function 164008
Value w19437(const Call& c) { (void)c;     Value f3_111561 = c[0]; 
return Value(less(get(f3_111561, NM(550), SITE(177102)), Value((-0.2)), 1));
}
// news 166759
Value w19681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t273310 = ({ Value t273309 = get(get(self, NM(76), SITE(180460)), NM(693), SITE(180461)); equal(t273309, Value(G.LIVE2_2338)); }); !t273310 ? Value(t273310) : get(self, NM(2461), SITE(180462)); }))) {
{
Value w_112746 = get(self, NM(2461), SITE(180463));
(void)({ Value t273311 = get(w_112746, NM(1136), SITE(180464)); f2013(t273311, Value(function(w19682, "", 1, {w_112746}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 167858
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113069 = c.fn->held_()[0]; const Value x_113044 = c.fn->held_()[1]; const double n3_113285 = num(c.fn->held_()[2]); const Value range3_113105 = c.fn->held_()[3]; const double e_113071 = num(c.fn->held_()[4]); const double y2_113278 = num(c.fn->held_()[5]); Box* X_113287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_113279 = c.fn->held_()[10]; const double gap3_113286 = num(c.fn->held_()[11]);  const Value t275369 = listOf(c[0]); Value s2_113296 = element(t275369, 0.0); Value c2_113297 = element(t275369, 3.0); Value sign4_113298 = element(t275369, 4.0); Value k_113299 = c[1]; 
(void)({ const Value t275371 = ({ const Value t275370 = c2_113297; truthy(t275370) ? t275370 : soft9_113069; }); set(x_113044, NM(27), t275371, SITE(182940)); t275371; });
if (truthy(({ const bool t275373 = equal(k_113299, Value(n3_113285)); !t275373 ? Value(t275373) : ({ const double t275372 = n3_113285; truthy(t275372) ? Value(t275372) : Value(equal(s2_113296, range3_113105)); }); }))) {
{
(void)({ const Value t275374 = TX(9); set(x_113044, NM(31), t275374, SITE(182941)); t275374; });
(void)({ const Value t275375[] = {x_113044, s2_113296, Value(e_113071), Value(y2_113278), Value((equal(c2_113297, get(G.C_30, NM(32), SITE(182942))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275375, uint32_t(5)); });
(void)({ const Value t275376 = TX(13); set(x_113044, NM(31), t275376, SITE(182943)); t275376; });
}
} else {
{
if (truthy(({ const Value t275377 = sign4_113298; !truthy(t275377) ? t275377 : s2_113296; }))) {
(void)({ const Value t275378[] = {X_113287->v, Value(y2_113278)}; call(sign4_113298, undefined, t275378, uint32_t(2)); });
}
if (truthy(({ const Value t275379 = pour_113086->v; !truthy(t275379) ? t275379 : Value(equal(s2_113296, fuel2_113087->v)); }))) {
{
(void)({ const Value t275380[] = {X_113287->v, Value(y2_113278)}; call(level2_113089->v, undefined, t275380, uint32_t(2)); });
(void)({ const Value t275381 = TX(12); set(x_113044, NM(27), t275381, SITE(182944)); t275381; });
}
}
(void)({ const Value t275382[] = {x_113044, s2_113296, ({ Value t275383 = X_113287->v; add(t275383, Value((truthy(sign4_113298) ? 16.0 : 0.0))); }), Value(y2_113278), Value((equal(c2_113297, get(G.C_30, NM(32), SITE(182945))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275382, uint32_t(5)); });
}
}
(void)(X_113287->v = ({ Value t275384 = X_113287->v; add(t275384, add(f19796(element(L5_113279, k_113299), x_113044), Value(gap3_113286))); }));
return undefined;
}
// tint 168241
Value w19826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113430 = c[0]; Value y_113431 = c[1]; Value out10_113432 = c[2]; 
double k_113433 = ({ Value t275628 = get(c2_113430, NM(140), SITE(183146)); (num(t275628) / num(get(self, NM(542), SITE(183147)))); }); double m3_113434 = ({ Value t275629 = get(c2_113430, NM(296), SITE(183148)); (num(t275629) / num(get(self, NM(789), SITE(183149)))); }); Value S44_113435 = get(c2_113430, NM(1203), SITE(183150)); Value px3_113436 = get(c2_113430, NM(185), SITE(183151)); double W9_113437 = (std::ceil((num(get(self, NM(4), SITE(183152))) * k_113433)) - 1.0); double L5_113438 = (std::ceil((num(get(self, NM(140), SITE(183153))) * m3_113434)) - 1.0);
if (((k_113433 == 1.0) && (m3_113434 == 1.0))) {
{
{ double x_113443 = 0.0;
for (; ({ double t275631 = x_113443; less(Value(t275631), get(self, NM(4), SITE(183154)), 0); }); (x_113443 = (x_113443 + 1.0))) {
(void)({ double t275634 = x_113443; ({ const double t275633 = (num(element(px3_113436, ({ double t275632 = (num(y_113431) * num(S44_113435)); (t275632 + x_113443); }))) * 16.0); put(out10_113432, Value(t275634), Value(t275633)); t275633; }); });
} }
return undefined;
}
}
double Y_113439 = double(i32((num(y_113431) * m3_113434)) | i32(0.0)); double Y2_113440 = ((m3_113434 == 1.0) ? Y_113439 : Jmax(0.0, Jmin(L5_113438, (truthy(double(i32(num(y_113431)) & i32(1.0))) ? (Y_113439 + 1.0) : (Y_113439 - 1.0))))); double a2_113441 = (Y_113439 * num(S44_113435)); double b_113442 = (Y2_113440 * num(S44_113435));
{ double x_113444 = 0.0;
for (; ({ double t275636 = x_113444; less(Value(t275636), get(self, NM(4), SITE(183155)), 0); }); (x_113444 = (x_113444 + 1.0))) {
{
double X_113445 = double(i32((x_113444 * k_113433)) | i32(0.0)); double X2_113446 = ((k_113433 == 1.0) ? X_113445 : Jmax(0.0, Jmin(W9_113437, (truthy(double(i32(x_113444) & i32(1.0))) ? (X_113445 + 1.0) : (X_113445 - 1.0)))));
(void)({ double t275641 = x_113444; ({ const Value t275640 = ({ double t275639 = ({ double t275638 = ({ double t275637 = (9.0 * num(element(px3_113436, (a2_113441 + X_113445)))); (t275637 + (3.0 * num(element(px3_113436, (a2_113441 + X2_113446))))); }); (t275638 + (3.0 * num(element(px3_113436, (b_113442 + X_113445))))); }); add(Value(t275639), element(px3_113436, (b_113442 + X2_113446))); }); put(out10_113432, Value(t275641), t275640); t275640; }); });
}
} }
return undefined;
}
// mix15 168292
Value w19830(const Call& c) { (void)c;     Value a2_113474 = c[0]; Value b_113475 = c[1]; Value u_113476 = c[2]; 
return add(a2_113474, Value(((num(b_113475) - num(a2_113474)) * num(u_113476))));
}
// clock 168968
Value w19910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113766 = c[0]; Value used_113767 = c[1]; 
Value now4_113768 = ({ const Value t276495 = global(NM(218), SITE(183902)); invoke(t276495, NM(219), SITE(183903), nullptr, uint32_t(0)); });
(void)({ const Value t276496 = get(p_113766, NM(2678), SITE(183904)); ({ const Value t276497[] = {Value(function(w19911, "", 2, {used_113767, now4_113768, self}, 2))}; invoke(t276496, NM(21), SITE(183905), t276497, uint32_t(1)); }); });
if (({ Value t276501 = get(self, NM(16), SITE(183906)); !equal(t276501, ({ Value t276499; t276499 = ({ const Value t276500 = get(self, NM(3574), SITE(183907)); if (t276500.none()) goto L276498; get(t276500, NM(267), SITE(183908)); }); L276498: t276499; })); })) {
(void)({ const Value t276511 = made(SHAPE(2770), {get(self, NM(16), SITE(183909)), ({ const Value t276502[] = {({ const Value t276509 = ({ const Value t276507 = ({ const Value t276505 = ({ const Value t276503 = global(NM(50), SITE(183910)); ({ const Value t276504[] = {get(self, NM(16), SITE(183911))}; invoke(t276503, NM(1411), SITE(183912), t276504, uint32_t(1)); }); }); ({ const Value t276506[] = {G.codes_5582}; invoke(t276505, NM(206), SITE(183913), t276506, uint32_t(1)); }); }); ({ const Value t276508[] = {Value(function(w19912, "", 1, {}, 2))}; invoke(t276507, NM(70), SITE(183914), t276508, uint32_t(1)); }); }); ({ const Value t276510[] = {Value(function(w19913, "", 1, {}, 2))}; invoke(t276509, NM(16), SITE(183915), t276510, uint32_t(1)); }); })}; construct(global(NM(306), SITE(183916)), t276502, uint32_t(1)); })}); set(self, NM(3574), t276511, SITE(183917)); t276511; });
}
return undefined;
}
// function 168970
Value w19911(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_113767 = c.fn->held_()[0]; const Value now4_113768 = c.fn->held_()[1];  Value b_113769 = c[0]; Value n3_113770 = c[1]; 
(void)({ const bool t276512 = false; put(get(self, NM(4262), SITE(183918)), n3_113770, Value(t276512)); t276512; });
if (truthy(({ const Value t276514 = get(b_113769, NM(3024), SITE(183919)); truthy(t276514) ? t276514 : Value(({ Value t276513 = get(b_113769, NM(114), SITE(183920)); less(t276513, Value(G.ON2_5593), 1); })); }))) {
{
Value t_113771 = element(get(self, NM(993), SITE(183921)), n3_113770);
(void)({ Value t276518 = get(self, NM(993), SITE(183922)); ({ const Value t276517 = (truthy(({ const Value t276516 = used_113767; truthy(t276516) ? t276516 : Value(equal(t_113771, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t276515 = t_113771; !t276515.none() ? t276515 : now4_113768; })); put(t276518, n3_113770, t276517); t276517; }); });
(void)({ Value t276521 = get(self, NM(282), SITE(183925)); ({ const bool t276520 = (less(element(get(self, NM(993), SITE(183923)), n3_113770), Value(0.0), 3) && ({ double t276519 = (num(now4_113768) - num(element(get(self, NM(993), SITE(183924)), n3_113770))); (t276519 >= (G.HELD2_5583 * 1000.0)); })); put(t276521, n3_113770, Value(t276520)); t276520; }); });
}
} else {
if (({ Value t276522 = element(get(self, NM(993), SITE(183926)), n3_113770); !equal(t276522, ({ 0.0; undefined; })); })) {
{
(void)({ Value t276524 = get(self, NM(4262), SITE(183929)); ({ const bool t276523 = ((!truthy(used_113767) && less(element(get(self, NM(993), SITE(183927)), n3_113770), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(183928)), n3_113770))); put(t276524, n3_113770, Value(t276523)); t276523; }); });
(void)({ const bool t276525 = false; put(get(self, NM(282), SITE(183930)), n3_113770, Value(t276525)); t276525; });
(void)eraseAt(get(self, NM(993), SITE(183931)), n3_113770);
}
}
}
return undefined;
}
// with 171199
Value w20092(const Call& c) { (void)c;      
return made(SHAPE(2794), {TX(15138)});
}
// none 171560
Value w20204(const Call& c) { (void)c;     Value x_114439 = c[0]; Value D11_114440 = c[1]; 
(void)({ const Value t278385 = TX(3237); set(get(get(x_114439, NM(103), SITE(186011)), NM(2196), SITE(186012)), NM(101), t278385, SITE(186013)); t278385; });
(void)({ const Value t278386 = D11_114440; ({ const Value t278387[] = {get(x_114439, NM(103), SITE(186014))}; invoke(t278386, NM(2728), SITE(186015), t278387, uint32_t(1)); }); });
return TX(15588);
}
// ask 171595
Value w20209(const Call& c) { (void)c;     Value x_114443 = c[0]; 
return listed({TX(15620), listed({listed({TX(14298), TX(15621), TX(15622)}), listed({TX(3555), TX(15623), TX(15624)})})});
}
// title 171758
Value w20251(const Call& c) { (void)c;     Value x_114495 = c[0]; 
return (equal(get(get(get(x_114495, NM(103), SITE(186123)), NM(2196), SITE(186124)), NM(101), SITE(186125)), TX(3237)) ? TX(15796) : (equal(get(get(get(x_114495, NM(103), SITE(186120)), NM(2196), SITE(186121)), NM(101), SITE(186122)), TX(3238)) ? TX(15797) : TX(15798)));
}
// none 171783
Value w20262(const Call& c) { (void)c;      
return TX(15845);
}
// tease 171791
Value w20265(const Call& c) { (void)c;      
return TX(15847);
}
// function 171886
Value w20303(const Call& c) { (void)c;     Value x_114539 = c[0]; 
return Value((less(get(x_114539, NM(126), SITE(186215)), Value(9.0), 1) && less(get(x_114539, NM(126), SITE(186216)), Value(19.0), 0)));
}
// function 172536
Value w20359(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114634 = c.fn->held_()[0];  Value f3_114635 = c[0]; 
return Value((((!equal(f3_114635, TX(3542)) && !truthy(({ const Value t278583 = ({ const Value t278582 = get(element(G.FAULTS_5738, f3_114635), NM(1156), SITE(186280)); truthy(t278582) ? t278582 : Value(array()); }); ({ const Value t278584[] = {({ const Value t278585[] = {i_114634, f3_114635}; call(G.whose_5739, undefined, t278585, uint32_t(2)); })}; invoke(t278583, NM(443), SITE(186281), t278584, uint32_t(1)); }); }))) && !truthy(({ const Value t278589 = get(element(G.FAULTS_5738, f3_114635), NM(382), SITE(186282)); !truthy(t278589) ? t278589 : Value(!truthy(({ const Value t278586 = get(element(G.FAULTS_5738, f3_114635), NM(382), SITE(186283)); ({ const Value t278587[] = {({ const Value t278588[] = {i_114634, f3_114635}; call(G.whose_5739, undefined, t278588, uint32_t(2)); })}; invoke(t278586, NM(443), SITE(186284), t278587, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5738, f3_114635), NM(1945), SITE(186285)), TX(3027)) && !truthy(get(element(G.CARS6_5716, i_114634), NM(2135), SITE(186286))))));
}
// sprayPrice 172699
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value i_114692 = c[0]; Value v_114693 = c[1]; 
Value c2_114694 = element(G.CARS6_5716, i_114692); double base11_114695 = ({ Value t278671 = ({ const Value t278668[] = {Value((500.0 + (num(get(c2_114694, NM(2245), SITE(186342))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp40_5701, undefined, t278668, uint32_t(3)); }); (num(t278671) * num(({ const Value t278670 = ({ Value t278669 = made(SHAPE(2811), {Value(0.4), Value(0.12), Value(2.2)}); element(t278669, get(c2_114694, NM(83), SITE(186343))); }); truthy(t278670) ? t278670 : Value(1.0); }))); });
return ({ const Value t278672[] = {Value((base11_114695 * num((equal(Value(kindOf(v_114693)), TX(1960)) ? Value(1.15) : (truthy(({ const Value t278676 = v_114693; ({ const Value t278677[] = {TX(4766)}; invoke(t278676, NM(201), SITE(186346), t278677, uint32_t(1)); }); })) ? get(({ Value t278675 = G.WILD_374; element(t278675, ({ const Value t278673 = v_114693; ({ const Value t278674[] = {Value(2.0)}; invoke(t278673, NM(74), SITE(186344), t278674, uint32_t(1)); }); })); }), NM(152), SITE(186345)) : Value(1.0))))))}; call(G.round52_5706, undefined, t278672, uint32_t(1)); });
}
// function 172746
Value w20408(const Call& c) { (void)c;     Value x_114733 = c[0]; Value y_114734 = c[1]; 
return Value((num(x_114733) - num(y_114734)));
}
// tellsOf 172891
Value w20451(const Call& c) { (void)c;     Value car3_114811 = c[0]; 
return ({ const Value t278900 = ({ const Value t278898 = get(car3_114811, NM(2131), SITE(186497)); ({ const Value t278899[] = {Value(function(w20452, "", 1, {car3_114811}, 2))}; invoke(t278898, NM(70), SITE(186498), t278899, uint32_t(1)); }); }); ({ const Value t278901[] = {Value(function(w20453, "", 1, {car3_114811}, 2))}; invoke(t278900, NM(16), SITE(186499), t278901, uint32_t(1)); }); });
}
// function 173311
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114898 = c[0]; 
return Value((less(get(get(c2_114898, NM(1844), SITE(186636)), NM(12), SITE(186637)), Value(40.0), 1) && equal(get(({ Value t279071 = G.CARS6_5716; element(t279071, get(c2_114898, NM(495), SITE(186638))); }), NM(83), SITE(186639)), TX(2743))));
}
// title 173315
Value w20519(const Call& c) { (void)c;     Value r4_114904 = c[0]; 
return glue({get(r4_114904, NM(126), SITE(186646)), TX(15957)});
}
// function 173330
Value w20568(const Call& c) { (void)c;     Value x_114933 = c[0]; 
return Value(!truthy(get(x_114933, NM(817), SITE(186697))));
}
// fits3 175420
Value f20773(Value x_115418, Value refs_115414, Value s2_115410) { 
return ({ const Value t280812 = get(get(x_115418, NM(806), SITE(188077)), NM(1119), SITE(188078)); truthy(t280812) ? t280812 : ({ const Value t280810 = refs_115414; ({ const Value t280811[] = {Value(function(w20774, "", 1, {s2_115410, x_115418}, 2))}; invoke(t280810, NM(73), SITE(188079), t280811, uint32_t(1)); }); }); });
}
Value w20773(const Call& c) { (void)c; const Value refs_115414 = c.fn->held_()[0]; const Value s2_115410 = c.fn->held_()[1]; return Value(f20773(c[0], refs_115414, s2_115410)); }
// wayResult 175732
Value w20944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115743 = c[0]; Value t_115744 = c[1]; 
Value h4_115745 = get(({ const Value t282168 = get(self, NM(3849), SITE(189492)); invoke(t282168, NM(3843), SITE(189493), nullptr, uint32_t(0)); }), NM(2528), SITE(189494)); Value N8_115746 = ({ Value t282170; t282170 = ({ const Value t282171 = h4_115745; if (t282171.none()) goto L282169; get(t282171, NM(219), SITE(189495)); }); L282169: t282170; });
if ((!truthy(N8_115746) || !truthy(({ const Value t282172 = listed({TX(2896), TX(2895)}); ({ const Value t282173[] = {get(N8_115746, NM(1912), SITE(189496))}; invoke(t282172, NM(443), SITE(189497), t282173, uint32_t(1)); }); })))) {
return null;
}
Value q2_115747 = get(N8_115746, NM(2071), SITE(189498)); Value ids2_115748 = ({ const Value t282175 = ({ const Value t282174 = get(r4_115743, NM(2588), SITE(189499)); truthy(t282174) ? t282174 : Value(array()); }); ({ const Value t282176[] = {Value(function(w20945, "", 2, {h4_115745}, 2))}; invoke(t282175, NM(16), SITE(189500), t282176, uint32_t(1)); }); });
Value rows6_115750 = (truthy(q2_115747) ? ({ const Value t282177 = get(q2_115747, NM(855), SITE(189501)); ({ const Value t282178[] = {Value(function(w20948, "", 1, {ids2_115748}, 2))}; invoke(t282177, NM(16), SITE(189502), t282178, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2906), {(truthy(q2_115747) ? get(q2_115747, NM(1136), SITE(189503)) : get(N8_115746, NM(267), SITE(189504))), get(N8_115746, NM(267), SITE(189505)), (truthy(q2_115747) ? get(q2_115747, NM(143), SITE(189506)) : TX(3300)), (truthy(q2_115747) ? get(q2_115747, NM(502), SITE(189507)) : null), (truthy(q2_115747) ? get(q2_115747, NM(13), SITE(189508)) : Value(0.0)), (truthy(q2_115747) ? get(q2_115747, NM(2033), SITE(189509)) : get(N8_115746, NM(2033), SITE(189510))), (truthy(q2_115747) ? get(q2_115747, NM(1984), SITE(189511)) : Value(0.0)), get(N8_115746, NM(2252), SITE(189512)), Value((Jmax(0.0, ({ Value t282179 = get(get(h4_115745, NM(1830), SITE(189513)), NM(85), SITE(189514)); (num(t282179) - num(get(N8_115746, NM(12), SITE(189515)))); })) / 1000.0)), get(r4_115743, NM(2247), SITE(189516)), get(t_115744, NM(2000), SITE(189517)), get(t_115744, NM(2007), SITE(189518)), get(t_115744, NM(1844), SITE(189519)), Value((less(get(t_115744, NM(2138), SITE(189520)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115744, NM(2244), SITE(189521)), Value(0.0), 1)), get(r4_115743, NM(476), SITE(189522)), rows6_115750});
}
// sparks2 176984
Value w21079(const Call& c) { (void)c;     Value x_116112 = c[0]; Value X_116113 = c[1]; Value Y_116114 = c[2]; Value k_116115 = c[3]; Value t_116116 = c[4]; Value n3_116117 = c[5]; Value t283274 = c[6]; if (t283274.undef()) t283274 = Value(0.9); Value reach9_116118 = t283274; 
(void)({ const Value t283275 = TX(225); set(x_116112, NM(325), t283275, SITE(190759)); t283275; });
{ double i_116119 = 0.0;
for (; less(Value(i_116119), n3_116117, 0); (i_116119 = (i_116119 + 1.0))) {
{
const Value t283277 = listOf(f418(t_116116, Value(2.3), Value(i_116119), Value(5.0))); Value u_116120 = element(t283277, 0.0); Value r4_116121 = element(t283277, 1.0); double vx_116122 = (((num(({ const Value t283278[] = {Value(1.0)}; call(r4_116121, undefined, t283278, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116118)); double vy_116123 = (num(({ const Value t283279[] = {Value(2.0)}; call(r4_116121, undefined, t283279, uint32_t(1)); })) * 1.6); double a2_116124 = (vx_116122 * num(u_116120)); double b_116125 = ({ double t283280 = (vy_116123 * num(u_116120)); (t283280 - ((2.6 * num(u_116120)) * num(u_116120))); }); double d_116126 = 0.03;
(void)({ const Value t283281 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116120)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116120)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116120))), TX(22)}); set(x_116112, NM(289), t283281, SITE(190760)); t283281; });
(void)({ const double t283282 = Jmax(1.0, (0.014 * num(k_116115))); set(x_116112, NM(290), Value(t283282), SITE(190761)); t283282; });
(void)({ const Value t283283 = x_116112; invoke(t283283, NM(119), SITE(190762), nullptr, uint32_t(0)); });
(void)({ const Value t283284 = x_116112; ({ const Value t283285[] = {add(X_116113, Value((a2_116124 * num(k_116115)))), Value((num(Y_116114) - (b_116125 * num(k_116115))))}; invoke(t283284, NM(326), SITE(190763), t283285, uint32_t(2)); }); });
(void)({ const Value t283286 = x_116112; ({ const Value t283287[] = {add(X_116113, Value(((a2_116124 + (vx_116122 * d_116126)) * num(k_116115)))), Value((num(Y_116114) - ((b_116125 + ((vy_116123 - (5.2 * num(u_116120))) * d_116126)) * num(k_116115))))}; invoke(t283286, NM(276), SITE(190764), t283287, uint32_t(2)); }); });
(void)({ const Value t283288 = x_116112; invoke(t283288, NM(291), SITE(190765), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 177159
Value w21103(const Call& c) { (void)c;     Value c2_116172 = c[0]; 
if (truthy(({ Value t283389; t283389 = ({ const Value t283390 = get(get(c2_116172, NM(103), SITE(190906)), NM(1568), SITE(190907)); if (t283390.none()) goto L283388; ({ const Value t283391[] = {TX(4214)}; invoke(t283390, NM(443), SITE(190908), t283391, uint32_t(1)); }); }); L283388: t283389; }))) {
return undefined;
}
(void)({ const Value t283392 = get(c2_116172, NM(1613), SITE(190909)); ({ const Value t283393[] = {get(c2_116172, NM(7), SITE(190910)), made(SHAPE(2923), {Value((1200.0 + (900.0 * std::sin((num(get(c2_116172, NM(174), SITE(190911))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t283392, NM(4161), SITE(190912), t283393, uint32_t(2)); }); });
return undefined;
}
// function 177582
Value w21185(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116298 = c[0]; 
(void)({ const Value t283667 = p2_116298; ({ const Value t283668[] = {TX(16829), TX(4479)}; invoke(t283667, NM(550), SITE(191104), t283668, uint32_t(2)); }); });
(void)({ const Value t283669 = p2_116298; ({ const Value t283670[] = {TX(16830), TX(4479)}; invoke(t283669, NM(550), SITE(191105), t283670, uint32_t(2)); }); });
(void)({ const Value t283671 = p2_116298; ({ const Value t283672[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16831)}; invoke(t283671, NM(61), SITE(191106), t283672, uint32_t(5)); }); });
(void)({ const Value t283673 = p2_116298; ({ const Value t283674[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6052}; invoke(t283673, NM(171), SITE(191107), t283674, uint32_t(4)); }); });
(void)({ const Value t283675 = p2_116298; ({ const Value t283676[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(652), Value(0.014)}; invoke(t283675, NM(275), SITE(191108), t283676, uint32_t(7)); }); });
(void)({ const Value t283677 = p2_116298; ({ const Value t283678[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1910), Value(0.008)}; invoke(t283677, NM(117), SITE(191109), t283678, uint32_t(3)); }); });
return undefined;
}
// function 178111
Value w21238(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116448 = c[0]; 
double a2_116449 = (truthy(get(get(c2_116448, NM(103), SITE(191372)), NM(3753), SITE(191373))) ? 0.5 : (num(get(c2_116448, NM(174), SITE(191371))) * 1.9)); double R6_116450 = 1.08; double Y_116451 = ({ Value t284090 = get(get(c2_116448, NM(789), SITE(191374)), NM(481), SITE(191375)); (num(t284090) - ({ double t284089 = (G.HIGH8_6057 - 0.45); (t284089 * num(get(get(c2_116448, NM(789), SITE(191376)), NM(152), SITE(191377)))); })); });
(void)({ const Value t284091 = get(c2_116448, NM(124), SITE(191378)); ({ const Value t284092[] = {({ const Value t284093 = c2_116448; ({ const Value t284094[] = {get(get(c2_116448, NM(876), SITE(191379)), NM(1795), SITE(191380))}; invoke(t284093, NM(477), SITE(191381), t284094, uint32_t(1)); }); }), Value(Y_116451), Value(function(w21239, "", 1, {Value(a2_116449), Value(R6_116450)}, 2))}; invoke(t284091, NM(81), SITE(191382), t284092, uint32_t(3)); }); });
return undefined;
}
// function 178313
Value w21275(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116574 = c.fn->held_()[0]; const Value x_116572 = c.fn->held_()[1]; const Value a2_116573 = c.fn->held_()[2];  Value p_116575 = c[0]; 
double y_116576 = (1.42 + (0.24 * std::sin((num(t_116574) * 7.0))));
(void)({ const Value t284312[] = {p_116575, listed({x_116572, Value((G.BEAM2_6062 - 0.24))}), listed({a2_116573, Value(y_116576)})}; call(G.chain2_2432, undefined, t284312, uint32_t(3)); });
(void)({ const Value t284313[] = {p_116575, listed({a2_116573, Value(y_116576)}), listed({add(a2_116573, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_116574) * 7.0)))))})}; call(G.chain2_2432, undefined, t284313, uint32_t(3)); });
return undefined;
}
// function 178486
Value w21316(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116665 = c[0]; 
const Value t284624 = c2_116665; needObject(t284624); Value P15_116666 = get(t284624, NM(876), SITE(191779)); Value w_116667 = ({ const Value t284625[] = {TX(3158), get(P15_116666, NM(715), SITE(191780))}; construct(G.Way2_6032, t284625, uint32_t(2)); });
(void)({ const Value t284636 = ({ const Value t284634 = ({ const Value t284632 = ({ const Value t284630 = ({ const Value t284628 = ({ const Value t284626 = w_116667; ({ const Value t284627[] = {Value(1.0)}; invoke(t284626, NM(169), SITE(191781), t284627, uint32_t(1)); }); }); ({ const Value t284629[] = {TX(1381), Value(4.2), made(SHAPE(181), {TX(1139)})}; invoke(t284628, NM(1131), SITE(191782), t284629, uint32_t(3)); }); }); ({ const Value t284631[] = {TX(1442), Value(2.0)}; invoke(t284630, NM(1131), SITE(191783), t284631, uint32_t(2)); }); }); ({ const Value t284633[] = {TX(1376), Value(2.4), made(SHAPE(184), {TX(4619), TX(4376)})}; invoke(t284632, NM(1131), SITE(191784), t284633, uint32_t(3)); }); }); ({ const Value t284635[] = {TX(1261), Value(1.4)}; invoke(t284634, NM(1131), SITE(191785), t284635, uint32_t(2)); }); }); invoke(t284636, NM(101), SITE(191786), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116667, NM(174), SITE(191787)), listed({listed({Value(5.6), TX(3158), TX(16942)})}), Value(array()), Value(function(w21317, "at", 1, {w_116667}, 2))});
}
// function 178509
Value w21328(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179000
Value w21394(const Call& c) { (void)c;     Value p_116746 = c[0]; 
return ({ const Value t284823 = p_116746; ({ const Value t284824[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16962), Value(0.0)}; invoke(t284823, NM(549), SITE(191969), t284824, uint32_t(6)); }); });
}
// function 179193
Value w21427(const Call& c) { (void)c;   const Value p_116825 = c.fn->held_()[0];  Value q2_116831 = c[0]; Value n3_116832 = c[1]; 
(void)({ const Value t285082 = p_116825; ({ const Value t285083[] = {q2_116831, Value(0.14), Value((0.735 - (num(n3_116832) * 0.05))), Value(0.036), TX(4549), TX(13)}; invoke(t285082, NM(174), SITE(192170), t285083, uint32_t(6)); }); });
return undefined;
}
// function 179630
Value w21449(const Call& c) { (void)c;   const Value d_116888 = c.fn->held_()[0];  Value q2_116893 = c[0]; 
return Value(double(i32((num(q2_116893) * (0.2 + (0.8 * num(d_116888))))) | i32(0.0)));
}
// still 180378
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value x_117229 = c[0]; Value V5_117230 = c[1]; Value P15_117231 = c[2]; Value s2_117232 = c[3]; 
const Value t286312 = V5_117230; needObject(t286312); Value k_117233 = get(t286312, NM(152), SITE(192987)); Value X_117234 = get(t286312, NM(477), SITE(192988)); Value g_117235 = get(t286312, NM(8), SITE(192989)); Value w_117236 = get(t286312, NM(4), SITE(192990)); Value h4_117237 = get(t286312, NM(140), SITE(192991)); Value B14_117238 = get(V5_117230, NM(481), SITE(192992)); Value R6_117239 = ({ const Value t286313[] = {Value(31.0)}; call(G.rng6_6193, undefined, t286313, uint32_t(1)); }); Value p_117240 = ({ const Value t286314[] = {x_117229, k_117233}; construct(G.Pen2_2405, t286314, uint32_t(2)); }); double L5_117241 = (num(w_117236) / num(k_117233));
Value G22_117242 = ({ const Value t286315 = x_117229; ({ const Value t286316[] = {Value(0.0), Value(0.0), Value(0.0), B14_117238}; invoke(t286315, NM(301), SITE(192993), t286316, uint32_t(4)); }); });
(void)({ const Value t286317 = G22_117242; ({ const Value t286318[] = {Value(0.0), TX(17160)}; invoke(t286317, NM(45), SITE(192994), t286318, uint32_t(2)); }); });
(void)({ const Value t286319 = G22_117242; ({ const Value t286320[] = {Value(1.0), TX(17161)}; invoke(t286319, NM(45), SITE(192995), t286320, uint32_t(2)); }); });
(void)({ const Value t286321 = G22_117242; set(x_117229, NM(27), t286321, SITE(192996)); t286321; });
(void)({ const Value t286322 = x_117229; ({ const Value t286323[] = {Value(0.0), Value(0.0), w_117236, B14_117238}; invoke(t286322, NM(46), SITE(192997), t286323, uint32_t(4)); }); });
(void)({ const Value t286324 = p_117240; ({ const Value t286325[] = {Value(0.0), B14_117238, Value(function(w21594, "", 1, {Value(L5_117241), R6_117239}, 2))}; invoke(t286324, NM(81), SITE(192998), t286325, uint32_t(3)); }); });
(void)(G22_117242 = ({ const Value t286326 = x_117229; ({ const Value t286327[] = {Value(0.0), B14_117238, Value(0.0), g_117235}; invoke(t286326, NM(301), SITE(192999), t286327, uint32_t(4)); }); }));
(void)({ const Value t286328 = G22_117242; ({ const Value t286329[] = {Value(0.0), TX(17162)}; invoke(t286328, NM(45), SITE(193000), t286329, uint32_t(2)); }); });
(void)({ const Value t286330 = G22_117242; ({ const Value t286331[] = {Value(1.0), TX(17163)}; invoke(t286330, NM(45), SITE(193001), t286331, uint32_t(2)); }); });
(void)({ const Value t286332 = G22_117242; set(x_117229, NM(27), t286332, SITE(193002)); t286332; });
(void)({ const Value t286333 = x_117229; ({ const Value t286334[] = {Value(0.0), B14_117238, w_117236, Value((num(h4_117237) - num(B14_117238)))}; invoke(t286333, NM(46), SITE(193003), t286334, uint32_t(4)); }); });
{ double n3_117248 = 0.0;
for (; (n3_117248 < (L5_117241 * 110.0)); (n3_117248 = (n3_117248 + 1.0))) {
{
(void)({ const Value t286336 = (less(call(R6_117239, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17164) : TX(17165)); set(x_117229, NM(27), t286336, SITE(193004)); t286336; });
(void)({ const Value t286337 = x_117229; ({ const Value t286338[] = {Value((num(call(R6_117239, undefined, nullptr, uint32_t(0))) * num(w_117236))), add(B14_117238, Value(({ Value t286339 = call(R6_117239, undefined, nullptr, uint32_t(0)); (num(t286339) * (num(h4_117237) - num(B14_117238))); }))), Value(2.2), Value(1.5)}; invoke(t286337, NM(46), SITE(193005), t286338, uint32_t(4)); }); });
}
} }
(void)({ const Value t286340 = TX(17166); set(x_117229, NM(289), t286340, SITE(193006)); t286340; });
for (Walk t286341(listed({Value(0.2), Value(0.04)})); t286341.next();) { Value y_117249 = t286341.now();
{
(void)({ const double t286342 = (0.11 * num(k_117233)); set(x_117229, NM(290), Value(t286342), SITE(193007)); t286342; });
(void)({ const Value t286343 = x_117229; invoke(t286343, NM(119), SITE(193008), nullptr, uint32_t(0)); });
(void)({ const Value t286344 = x_117229; ({ const Value t286345[] = {({ const Value t286346[] = {add(get(P15_117231, NM(621), SITE(193009)), Value(0.3))}; call(X_117234, undefined, t286346, uint32_t(1)); }), Value((num(g_117235) - (num(y_117249) * num(k_117233))))}; invoke(t286344, NM(326), SITE(193010), t286345, uint32_t(2)); }); });
(void)({ const Value t286347 = x_117229; ({ const Value t286348[] = {({ const Value t286349[] = {add(get(P15_117231, NM(186), SITE(193011)), Value(1.0))}; call(X_117234, undefined, t286349, uint32_t(1)); }), Value((num(g_117235) - ((num(y_117249) - 0.05) * num(k_117233)))), add(w_117236, Value(9.0)), Value((num(g_117235) - ((num(y_117249) - 0.16) * num(k_117233))))}; invoke(t286347, NM(327), SITE(193012), t286348, uint32_t(4)); }); });
(void)({ const Value t286350 = x_117229; invoke(t286350, NM(291), SITE(193013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t286351 = TX(16977); set(x_117229, NM(27), t286351, SITE(193014)); t286351; });
(void)({ const Value t286352 = x_117229; ({ const Value t286353[] = {Value(0.0), B14_117238, w_117236, Value((0.03 * num(k_117233)))}; invoke(t286352, NM(46), SITE(193015), t286353, uint32_t(4)); }); });
return undefined;
}
// function 180540
Value w21613(const Call& c) { (void)c;   const Value what_117320 = c.fn->held_()[0];  Value p3_117326 = c[0]; 
return ({ const Value t286582[] = {p3_117326}; call(what_117320, undefined, t286582, uint32_t(1)); });
}
// function 180792
Value w21667(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117443 = c[0]; 
(void)({ const Value t286826 = p3_117443; ({ const Value t286827[] = {TX(17215), TX(17216), G.INK14_6190, Value(0.012)}; invoke(t286826, NM(550), SITE(193276), t286827, uint32_t(4)); }); });
{ double n3_117444 = 0.0;
for (; (n3_117444 < 9.0); (n3_117444 = (n3_117444 + 1.0))) {
(void)({ const Value t286829 = p3_117443; ({ const Value t286830[] = {listed({listed({Value(((-0.5) + (n3_117444 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_117444 * 0.112))), Value(0.14)})}), TX(17217), Value(0.012)}; invoke(t286829, NM(117), SITE(193277), t286830, uint32_t(3)); }); });
} }
return undefined;
}
// function 182146
Value w21735(const Call& c) { (void)c;   const double a2_117632 = num(c.fn->held_()[0]);  Value p_117644 = c[0]; 
return ({ const Value t287120 = p_117644; ({ const Value t287121[] = {Value((a2_117632 - 0.7)), Value(0.0), Value(function(w21736, "", 1, {}, 2))}; invoke(t287120, NM(664), SITE(193483), t287121, uint32_t(3)); }); });
}
// function 182307
Value w21789(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117788 = c[0]; 
const Value t287478 = c2_117788; needObject(t287478); Value P15_117789 = get(t287478, NM(876), SITE(193776)); double a2_117790 = ({ Value t287479 = get(P15_117789, NM(186), SITE(193777)); (num(t287479) - (num(get(get(c2_117788, NM(703), SITE(193778)), NM(85), SITE(193779))) * 0.2)); }); Value k_117791 = ({ const Value t287480[] = {TX(1399), Value((num(get(P15_117789, NM(12), SITE(193780))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287480, uint32_t(3)); }); Value h4_117792 = ({ const Value t287481[] = {TX(3159), get(P15_117789, NM(715), SITE(193781))}; construct(G.Way2_6032, t287481, uint32_t(2)); }); double n13_117793 = double(i32(num(get(c2_117788, NM(126), SITE(193782)))) & i32(1.0));
(void)({ const Value t287484 = ({ const Value t287482 = k_117791; ({ const Value t287483[] = {Value(a2_117790), Value(1.2), made(SHAPE(181), {TX(1579)})}; invoke(t287482, NM(1127), SITE(193783), t287483, uint32_t(3)); }); }); ({ const Value t287485[] = {Value(1.0)}; invoke(t287484, NM(169), SITE(193784), t287485, uint32_t(1)); }); });
Value t0_117794 = get(k_117791, NM(174), SITE(193785));
(void)({ const Value t287492 = ({ const Value t287490 = ({ const Value t287488 = ({ const Value t287486 = k_117791; ({ const Value t287487[] = {TX(1382), Value(1.4)}; invoke(t287486, NM(1131), SITE(193786), t287487, uint32_t(2)); }); }); ({ const Value t287489[] = {TX(1234), Value(1.0)}; invoke(t287488, NM(1131), SITE(193787), t287489, uint32_t(2)); }); }); ({ const Value t287491[] = {Value((num(get(P15_117789, NM(12), SITE(193788))) - 0.5)), Value(1.5), made(SHAPE(181), {TX(1579)})}; invoke(t287490, NM(1127), SITE(193789), t287491, uint32_t(3)); }); }); ({ const Value t287493[] = {Value(1.0)}; invoke(t287492, NM(101), SITE(193790), t287493, uint32_t(1)); }); });
(void)({ const Value t287498 = ({ const Value t287496 = ({ const Value t287494 = h4_117792; ({ const Value t287495[] = {Value(1.0)}; invoke(t287494, NM(169), SITE(193791), t287495, uint32_t(1)); }); }); ({ const Value t287497[] = {TX(1376), get(k_117791, NM(174), SITE(193792)), made(SHAPE(181), {TX(31)})}; invoke(t287496, NM(1131), SITE(193793), t287497, uint32_t(3)); }); }); invoke(t287498, NM(101), SITE(193794), nullptr, uint32_t(0)); });
return made(SHAPE(2992), {add(get(k_117791, NM(174), SITE(193795)), Value(0.2)), listed({listed({add(t0_117794, Value(0.7)), TX(3159), (truthy(n13_117793) ? TX(17248) : TX(17249))}), listed({add(t0_117794, Value(1.9)), TX(1399), TX(17250)})}), listed({listed({add(t0_117794, Value(0.34)), (truthy(n13_117793) ? TX(17092) : TX(17251)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21790, "at", 1, {t0_117794, h4_117792, k_117791, Value(a2_117790)}, 0))});
}
// duck 182894
Value w21885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6297, NM(220), SITE(194342)), NM(111), SITE(194343))) ? ({ const Value t288131[] = {Value(G.UNDER5_6306)}; call(G.db4_6302, undefined, t288131, uint32_t(1)); }) : Value(1.0));
}
// load 182917
static Sleeper g21888(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118022 = c[0]; Value room9_118023 = c[1]; Value only2_118024 = c[2]; 
Box* miss_118033 = box();
Value get_118025 = Value(function(w21889, "get", 2, {}, 2)); Value I2_118026 = ({ const Value t288160 = self; Value t288159 = get(t288160, NM(4394), SITE(194376)); if (!truthy(t288159)) { t288159 = get((co_await Wait{({ const Value t288161[] = {add(get(self, NM(4393), SITE(194378)), TX(17273)), TX(17274)}; call(get_118025, undefined, t288161, uint32_t(2)); })}), NM(3976), SITE(194379)); set(t288160, NM(4394), t288159, SITE(194377)); } t288159; }); Value mine7_118028 = (truthy(only2_118024) ? ({ const Value t288163 = ({ Arr* t288162 = array(1); spread(t288162, only2_118024); Value{t288162}; }); ({ const Value t288164[] = {Value(function(w21892, "", 1, {I2_118026}, 2))}; invoke(t288163, NM(206), SITE(194380), t288164, uint32_t(1)); }); }) : ({ const Value t288165 = global(NM(50), SITE(194381)); ({ const Value t288166[] = {I2_118026}; invoke(t288165, NM(112), SITE(194382), t288166, uint32_t(1)); }); })); Value s2_118029 = get(self, NM(268), SITE(194383)); Value new__118030 = Value(function(w21893, "new_", 1, {self}, 2));
Value l_118031 = ({ const Value t288168 = ({ const Value t288167[] = {mine7_118028}; call(new__118030, undefined, t288167, uint32_t(1)); }); ({ const Value t288169[] = {Value(function(w21895, "", 2, {I2_118026}, 2))}; invoke(t288168, NM(78), SITE(194384), t288169, uint32_t(1)); }); }); Value put7_118032 = Value(function(w21896, "put7", 2, {c2_118022, Value(reinterpret_cast<uint64_t>(miss_118033), 0), self}, 2));
miss_118033->v = Value(0.0);
Value some2_118034 = Value(function(w21897, "some2", 0, {l_118031, c2_118022, get_118025, put7_118032, Value(reinterpret_cast<uint64_t>(miss_118033), 0), self}, 2));
(void)(co_await Wait{({ const Value t288170 = global(NM(3238), SITE(194385)); ({ const Value t288171[] = {listed({call(some2_118034, undefined, nullptr, uint32_t(0)), call(some2_118034, undefined, nullptr, uint32_t(0)), call(some2_118034, undefined, nullptr, uint32_t(0))})}; invoke(t288170, NM(292), SITE(194386), t288171, uint32_t(1)); }); })});
Value theirs2_118035 = ({ const Value t288174 = (truthy(only2_118024) ? ({ Arr* t288172 = array(1); spread(t288172, only2_118024); Value{t288172}; }) : ({ const Value t288173 = element(G.NEEDS_6308, room9_118023); truthy(t288173) ? t288173 : Value(array()); })); ({ const Value t288175[] = {Value(function(w21898, "", 1, {I2_118026}, 2))}; invoke(t288174, NM(70), SITE(194387), t288175, uint32_t(1)); }); });
if (truthy(({ const Value t288177 = ({ const Value t288176 = lengthOf(theirs2_118035, SITE(194388)); !truthy(t288176) ? t288176 : Value(!truthy(get(s2_118029, NM(2097), SITE(194389)))); }); !truthy(t288177) ? t288177 : get(s2_118029, NM(818), SITE(194390)); }))) {
(void)(co_await Wait{({ const Value t288178 = s2_118029; ({ const Value t288179[] = {({ const Value t288180 = get(s2_118029, NM(104), SITE(194391)); !t288180.none() ? t288180 : TX(49); })}; invoke(t288178, NM(818), SITE(194392), t288179, uint32_t(1)); }); })});
}
for (Walk t288181(({ const Value t288182[] = {({ const Value t288183 = theirs2_118035; ({ const Value t288184[] = {Value(function(w21899, "", 1, {s2_118029}, 2))}; invoke(t288183, NM(206), SITE(194393), t288184, uint32_t(1)); }); })}; call(new__118030, undefined, t288182, uint32_t(1)); })); t288181.next();) { Value n3_118055 = t288181.now();
if (equal(get(self, NM(2177), SITE(194394)), c2_118022)) {
{
Value b_118056 = (co_await Wait{({ const Value t288185 = s2_118029; ({ const Value t288186[] = {n3_118055}; invoke(t288185, NM(1321), SITE(194395), t288186, uint32_t(1)); }); })});
(void)({ const Value t288187[] = {n3_118055, ({ const Value t288192 = b_118056; !truthy(t288192) ? t288192 : (co_await Wait{({ const Value t288190 = f21890(({ const Value t288188 = b_118056; ({ const Value t288189[] = {Value(0.0)}; invoke(t288188, NM(74), SITE(194396), t288189, uint32_t(1)); }); }), c2_118022); ({ const Value t288191[] = {Value(function(w21900, "", 0, {}, 2))}; invoke(t288190, NM(2815), SITE(194397), t288191, uint32_t(1)); }); })}); })}; call(put7_118032, undefined, t288187, uint32_t(2)); });
}
} else {
(void)({ const Value t288193 = get(self, NM(2253), SITE(194398)); ({ const Value t288194[] = {n3_118055}; invoke(t288193, NM(115), SITE(194399), t288194, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t288195 = miss_118033->v; !truthy(t288195) ? t288195 : Value(equal(get(self, NM(2177), SITE(194400)), c2_118022)); }))) {
throw Thrown{({ const Value t288196[] = {add(miss_118033->v, TX(17275))}; construct(global(NM(1611), SITE(194401)), t288196, uint32_t(1)); })};
}
co_return undefined;
}
Value w21888(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21888(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184668
Value w22180(const Call& c) { (void)c;   const Value q2_118826 = c.fn->held_()[0];  Value c2_118828 = c[0]; 
return Value(({ Value t290701 = get(c2_118828, NM(495), SITE(196775)); equal(t290701, get(q2_118826, NM(495), SITE(196776))); }));
}
// arm3 184795
Value w22207(const Call& c) { (void)c;   const Value p_118906 = c.fn->held_()[0]; Box* arm3_118911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_118910 = c.fn->held_()[2];  Value a2_118912 = c[0]; Value b_118913 = c[1]; Value l_118914 = c[2]; Value d_118915 = c[3]; Value w_118916 = c[4]; 
if (less(l_118914, Value(0.16), 0)) {
return undefined;
}
Value e_118917 = listed({add(a2_118912, Value((std::cos(num(d_118915)) * num(l_118914)))), add(b_118913, Value((std::sin(num(d_118915)) * num(l_118914))))});
(void)({ const Value t290862 = p_118906; ({ const Value t290863[] = {listed({listed({a2_118912, b_118913}), e_118917}), TX(17407), w_118916}; invoke(t290862, NM(117), SITE(196898), t290863, uint32_t(3)); }); });
double n3_118918 = (less(l_118914, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_118919 = 0.0;
for (; (i_118919 < n3_118918); (i_118919 = (i_118919 + 1.0))) {
(void)({ Arr* t290865 = array(4); spread(t290865, e_118917); t290865->push(Value((num(l_118914) * (0.62 + (0.16 * num(call(R6_118910, undefined, nullptr, uint32_t(0)))))))); t290865->push(({ Value t290867 = ({ Value t290866 = add(d_118915, Value(((i_118919 - ((n3_118918 - 1.0) / 2.0)) * 0.62))); add(t290866, Value(((num(call(R6_118910, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t290867, Value((((M_PI / 2.0) - num(d_118915)) * 0.08))); })); t290865->push(Value((num(w_118916) * 0.62))); const Value t290865r = call(arm3_118911->v, undefined, t290865->a, uint32_t(t290865->n)); keep(t290865); t290865r; });
} }
return undefined;
}
// end 185149
Value w22246(const Call& c) { (void)c;     Value l_119134 = c[0]; 
return ({ Value t291345 = get(({ const Value t291341 = l_119134; ({ const Value t291342[] = {Value((-1.0))}; invoke(t291341, NM(81), SITE(197108), t291342, uint32_t(1)); }); }), NM(302), SITE(197109)); add(t291345, Value((num(lengthOf(get(({ const Value t291343 = l_119134; ({ const Value t291344[] = {Value((-1.0))}; invoke(t291343, NM(81), SITE(197110), t291344, uint32_t(1)); }); }), NM(1502), SITE(197111)), SITE(197112))) / 2.0))); });
}
// function 185426
Value w22285(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119292 = c.fn->held_()[0]; const Value p_119291 = c.fn->held_()[1];  Value s2_119295 = c[0]; Value n3_119296 = c[1]; 
Value o_119297 = ({ const Value t291855 = G.bank6_6437; ({ const Value t291856[] = {c2_119292, n3_119296}; invoke(t291855, NM(653), SITE(197434), t291856, uint32_t(2)); }); }); Value q2_119298 = ({ const Value t291857 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t291858[] = {Value(function(w22286, "", 2, {o_119297}, 2))}; invoke(t291857, NM(16), SITE(197435), t291858, uint32_t(1)); }); });
(void)({ const Value t291859 = p_119291; ({ const Value t291860[] = {s2_119295, Value(((-1.32) + (num(n3_119296) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_119298, TX(22)})}; invoke(t291859, NM(174), SITE(197436), t291860, uint32_t(5)); }); });
if (less(o_119297, Value(0.01), 1)) {
(void)({ const Value t291861 = p_119291; ({ const Value t291862[] = {Value(((-1.32) + (num(n3_119296) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_119297)))}; invoke(t291861, NM(524), SITE(197437), t291862, uint32_t(5)); }); });
}
return undefined;
}
// quiet 185651
Value w22316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t292080; t292080 = ({ const Value t292081 = get(get(self, NM(3849), SITE(197627)), NM(1113), SITE(197628)); if (t292081.none()) goto L292079; invoke(t292081, NM(4396), SITE(197629), nullptr, uint32_t(0)); }); L292079: t292080; });
if (truthy(get(self, NM(2133), SITE(197630)))) {
{
(void)({ const Value t292082 = null; set(self, NM(2133), t292082, SITE(197631)); t292082; });
(void)({ Value t292084; t292084 = ({ const Value t292085 = get(get(self, NM(3849), SITE(197632)), NM(1139), SITE(197633)); if (t292085.none()) goto L292083; invoke(t292085, NM(1049), SITE(197634), nullptr, uint32_t(0)); }); L292083: t292084; });
}
}
return undefined;
}
// at19 185817
Value f22332(Value s2_119427, Value fx2_119428, Value fy2_119429, double X_119430, double Y_119431) { 
return made(SHAPE(3064), {s2_119427, Value((X_119430 - (num(fx2_119428) * num(s2_119427)))), Value((Y_119431 - (num(fy2_119429) * num(s2_119427))))});
}
// wall 185849
Value w22338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292377 = self; needObject(t292377); Value L5_119454 = get(t292377, NM(207), SITE(197948)); Value w_119455 = get(t292377, NM(4), SITE(197949)); Value pd_119456 = get(t292377, NM(4181), SITE(197950)); double s2_119457 = ({ double t292378 = (1700.0 / (num(w_119455) * num(pd_119456))); Jmin(t292378, num((truthy(get(self, NM(433), SITE(197952))) ? Value(1.0) : get(L5_119454, NM(2), SITE(197951))))); }); Value c2_119458 = ({ const Value t292379 = self; ({ const Value t292380[] = {Value(((num(w_119455) * num(pd_119456)) * s2_119457)), Value(((num(get(L5_119454, NM(790), SITE(197953))) * num(pd_119456)) * s2_119457))}; invoke(t292379, NM(1618), SITE(197954), t292380, uint32_t(2)); }); }); Value x_119459 = ({ const Value t292381 = c2_119458; ({ const Value t292382[] = {TX(20)}; invoke(t292381, NM(43), SITE(197955), t292382, uint32_t(1)); }); }); Value P15_119460 = get(L5_119454, NM(2938), SITE(197956)); Value R6_119461 = ({ const Value t292383[] = {Value(5.0)}; call(G.rng8_6451, undefined, t292383, uint32_t(1)); }); Value r4_119462 = get(L5_119454, NM(673), SITE(197957));
(void)({ const Value t292384 = x_119459; ({ const Value t292385[] = {Value((num(pd_119456) * s2_119457)), Value((num(pd_119456) * s2_119457))}; invoke(t292384, NM(188), SITE(197958), t292385, uint32_t(2)); }); });
(void)({ const Value t292386 = TX(17599); set(x_119459, NM(27), t292386, SITE(197959)); t292386; });
(void)({ const Value t292387 = x_119459; ({ const Value t292388[] = {Value(0.0), Value(0.0), w_119455, get(L5_119454, NM(790), SITE(197960))}; invoke(t292387, NM(46), SITE(197961), t292388, uint32_t(4)); }); });
{ double a2_119472 = 0.0;
for (; less(Value(a2_119472), w_119455, 0); (void)(a2_119472 = ({ double t292389 = a2_119472; (t292389 + (num(r4_119462) * 0.11)); }))) {
{
(void)({ const Value t292391 = TX(17600); set(x_119459, NM(27), t292391, SITE(197962)); t292391; });
(void)({ const Value t292392 = x_119459; ({ const Value t292393[] = {Value(a2_119472), Value(0.0), Value((num(r4_119462) * 0.05)), get(L5_119454, NM(790), SITE(197963))}; invoke(t292392, NM(46), SITE(197964), t292393, uint32_t(4)); }); });
}
} }
{ double i_119473 = 0.0;
for (; ({ double t292395 = i_119473; (t292395 < ((num(w_119455) * num(get(L5_119454, NM(790), SITE(197965)))) / 900.0)); }); (i_119473 = (i_119473 + 1.0))) {
{
(void)({ const Value t292396 = (less(call(R6_119461, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17601) : TX(17602)); set(x_119459, NM(27), t292396, SITE(197966)); t292396; });
(void)({ const Value t292397 = x_119459; ({ const Value t292398[] = {Value((num(call(R6_119461, undefined, nullptr, uint32_t(0))) * num(w_119455))), Value(({ Value t292399 = call(R6_119461, undefined, nullptr, uint32_t(0)); (num(t292399) * num(get(L5_119454, NM(790), SITE(197967)))); })), Value((2.0 + (5.0 * num(call(R6_119461, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t292397, NM(46), SITE(197968), t292398, uint32_t(4)); }); });
}
} }
double q2_119463 = (num(r4_119462) * 0.1); Value y02_119464 = ({ Value t292401 = ({ Value t292400 = get(P15_119460, NM(8), SITE(197969)); add(t292400, get(P15_119460, NM(140), SITE(197970))); }); add(t292401, Value((num(r4_119462) * 0.07))); });
(void)({ const Value t292402 = TX(17603); set(x_119459, NM(27), t292402, SITE(197971)); t292402; });
(void)({ const Value t292403 = x_119459; ({ const Value t292404[] = {Value(0.0), y02_119464, w_119455, Value((num(get(L5_119454, NM(790), SITE(197972))) - num(y02_119464)))}; invoke(t292403, NM(46), SITE(197973), t292404, uint32_t(4)); }); });
{ Value y2_119474 = y02_119464; double n3_119475 = 0.0;
for (; ({ Value t292406 = y2_119474; less(t292406, get(L5_119454, NM(790), SITE(197974)), 0); }); (void)(y2_119474 = add(y2_119474, Value(q2_119463))), (n3_119475 = (n3_119475 + 1.0))) {
{ double a2_119476 = (-Jmod((num(w_119455) / 2.0), q2_119463));
for (; less(Value(a2_119476), w_119455, 0); (void)(a2_119476 = (a2_119476 + q2_119463))) {
{
(void)({ const Value t292410 = glue({TX(218), (less(call(R6_119461, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17604) : TX(17605)), TX(1), ({ const Value t292408 = Value((0.12 * num(call(R6_119461, undefined, nullptr, uint32_t(0))))); ({ const Value t292409[] = {Value(3.0)}; invoke(t292408, NM(437), SITE(197975), t292409, uint32_t(1)); }); }), TX(22)}); set(x_119459, NM(27), t292410, SITE(197976)); t292410; });
(void)({ const Value t292411 = x_119459; ({ const Value t292412[] = {Value(a2_119476), y2_119474, Value(q2_119463), Value(q2_119463)}; invoke(t292411, NM(46), SITE(197977), t292412, uint32_t(4)); }); });
(void)({ const Value t292413 = TX(17606); set(x_119459, NM(289), t292413, SITE(197978)); t292413; });
(void)({ const double t292414 = 1.0; set(x_119459, NM(290), Value(t292414), SITE(197979)); t292414; });
(void)({ const Value t292415 = x_119459; ({ const Value t292416[] = {Value(a2_119476), y2_119474, Value(q2_119463), Value(q2_119463)}; invoke(t292415, NM(637), SITE(197980), t292416, uint32_t(4)); }); });
if (!truthy(n3_119475)) {
{
(void)({ const Value t292417 = TX(4447); set(x_119459, NM(27), t292417, SITE(197981)); t292417; });
(void)({ const Value t292418 = x_119459; ({ const Value t292419[] = {Value((a2_119476 + 1.0)), y2_119474, Value((q2_119463 - 2.0)), Value((num(r4_119462) * 0.022))}; invoke(t292418, NM(46), SITE(197982), t292419, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_119465 = (num(r4_119462) * 0.062); double g_119466 = (num(r4_119462) * 0.045);
(void)({ const Value t292420 = TX(17109); set(x_119459, NM(27), t292420, SITE(197983)); t292420; });
(void)({ const Value t292421 = x_119459; ({ const Value t292422[] = {Value((((num(get(P15_119460, NM(7), SITE(197984))) - f3_119465) - g_119466) + 3.0)), Value((((num(get(P15_119460, NM(8), SITE(197985))) - f3_119465) - g_119466) + 4.0)), add(get(P15_119460, NM(4), SITE(197986)), Value((2.0 * (f3_119465 + g_119466)))), add(get(P15_119460, NM(140), SITE(197987)), Value((2.0 * (f3_119465 + g_119466))))}; invoke(t292421, NM(46), SITE(197988), t292422, uint32_t(4)); }); });
(void)({ double t292423 = ((num(get(P15_119460, NM(7), SITE(197989))) - f3_119465) - g_119466); double t292424 = ((num(get(P15_119460, NM(8), SITE(197990))) - f3_119465) - g_119466); Value t292425 = add(get(P15_119460, NM(4), SITE(197991)), Value((2.0 * (f3_119465 + g_119466)))); f22339(Value(t292423), Value(t292424), t292425, add(add(add(get(P15_119460, NM(140), SITE(197992)), Value(f3_119465)), Value(g_119466)), Value(g_119466)), TX(17607), x_119459); });
(void)({ double t292426 = (num(get(P15_119460, NM(7), SITE(197993))) - g_119466); double t292427 = (num(get(P15_119460, NM(8), SITE(197994))) - g_119466); Value t292428 = add(get(P15_119460, NM(4), SITE(197995)), Value((2.0 * g_119466))); f22339(Value(t292426), Value(t292427), t292428, add(get(P15_119460, NM(140), SITE(197996)), Value((2.0 * g_119466))), TX(17608), x_119459); });
(void)({ const Value t292429 = TX(17609); set(x_119459, NM(27), t292429, SITE(197997)); t292429; });
(void)({ const Value t292430 = x_119459; ({ const Value t292431[] = {Value((num(get(P15_119460, NM(7), SITE(197998))) - g_119466)), Value((num(get(P15_119460, NM(8), SITE(197999))) - g_119466)), add(get(P15_119460, NM(4), SITE(198000)), Value((2.0 * g_119466))), Value((g_119466 * 0.35))}; invoke(t292430, NM(46), SITE(198001), t292431, uint32_t(4)); }); });
(void)({ Value t292434 = add(({ Value t292432 = get(P15_119460, NM(7), SITE(198002)); add(t292432, get(P15_119460, NM(4), SITE(198003))); }), Value((g_119466 * 0.22))); Value t292435 = ({ Value t292433 = get(P15_119460, NM(8), SITE(198004)); add(t292433, Value((num(get(P15_119460, NM(140), SITE(198005))) * 0.46))); }); f22339(t292434, t292435, Value((g_119466 * 0.5)), Value((num(r4_119462) * 0.05)), TX(17546), x_119459); });
(void)({ const Value t292436 = x_119459; invoke(t292436, NM(119), SITE(198006), nullptr, uint32_t(0)); });
(void)({ const Value t292437 = x_119459; ({ const Value t292438[] = {add(({ Value t292439 = get(P15_119460, NM(7), SITE(198007)); add(t292439, get(P15_119460, NM(4), SITE(198008))); }), Value((g_119466 * 0.3))), ({ Value t292441 = ({ Value t292440 = get(P15_119460, NM(8), SITE(198009)); add(t292440, Value((num(get(P15_119460, NM(140), SITE(198010))) * 0.46))); }); add(t292441, Value((num(r4_119462) * 0.01))); }), Value((g_119466 * 0.34)), Value((num(r4_119462) * 0.13)), Value(2.0)}; invoke(t292437, NM(1626), SITE(198011), t292438, uint32_t(5)); }); });
(void)({ const Value t292442 = TX(432); set(x_119459, NM(27), t292442, SITE(198012)); t292442; });
(void)({ const Value t292443 = x_119459; invoke(t292443, NM(204), SITE(198013), nullptr, uint32_t(0)); });
(void)({ const Value t292444 = x_119459; invoke(t292444, NM(291), SITE(198014), nullptr, uint32_t(0)); });
(void)({ double t292448 = ({ double t292445 = ((num(get(P15_119460, NM(7), SITE(198015))) - f3_119465) - g_119466); (t292445 - (num(r4_119462) * 0.05)); }); Value t292449 = add(({ Value t292446 = get(P15_119460, NM(8), SITE(198016)); add(t292446, get(P15_119460, NM(140), SITE(198017))); }), Value(g_119466)); Value t292450 = ({ Value t292447 = add(get(P15_119460, NM(4), SITE(198018)), Value((2.0 * (f3_119465 + g_119466)))); add(t292447, Value((num(r4_119462) * 0.1))); }); f22339(Value(t292448), t292449, t292450, Value((num(r4_119462) * 0.05)), TX(17610), x_119459); });
(void)({ const Value t292451 = TX(17611); set(x_119459, NM(27), t292451, SITE(198019)); t292451; });
(void)({ const Value t292452 = x_119459; ({ const Value t292453[] = {Value(({ double t292454 = ((num(get(P15_119460, NM(7), SITE(198020))) - f3_119465) - g_119466); (t292454 - (num(r4_119462) * 0.05)); })), ({ Value t292456 = add(({ Value t292455 = get(P15_119460, NM(8), SITE(198021)); add(t292455, get(P15_119460, NM(140), SITE(198022))); }), Value(g_119466)); add(t292456, Value((num(r4_119462) * 0.05))); }), ({ Value t292457 = add(get(P15_119460, NM(4), SITE(198023)), Value((2.0 * (f3_119465 + g_119466)))); add(t292457, Value((num(r4_119462) * 0.1))); }), Value((num(r4_119462) * 0.02))}; invoke(t292452, NM(46), SITE(198024), t292453, uint32_t(4)); }); });
Value m3_119468 = ({ const Value t292458 = self; ({ const Value t292459[] = {Value((num(w_119455) / 4.0)), Value((num(get(L5_119454, NM(790), SITE(198025))) / 4.0))}; invoke(t292458, NM(1618), SITE(198026), t292459, uint32_t(2)); }); }); Value y_119469 = ({ const Value t292460 = m3_119468; ({ const Value t292461[] = {TX(20)}; invoke(t292460, NM(43), SITE(198027), t292461, uint32_t(1)); }); });
(void)({ const Value t292462 = y_119469; ({ const Value t292463[] = {Value(0.25), Value(0.25)}; invoke(t292462, NM(188), SITE(198028), t292463, uint32_t(2)); }); });
(void)({ const Value t292464 = TX(17612); set(y_119469, NM(27), t292464, SITE(198029)); t292464; });
(void)({ const Value t292465 = y_119469; ({ const Value t292466[] = {Value(0.0), Value(0.0), w_119455, get(L5_119454, NM(790), SITE(198030))}; invoke(t292465, NM(46), SITE(198031), t292466, uint32_t(4)); }); });
(void)({ const Value t292467 = TX(742); set(y_119469, NM(517), t292467, SITE(198032)); t292467; });
Value lx2_119470 = get(get(L5_119454, NM(133), SITE(198033)), NM(7), SITE(198034)); double D11_119471 = Jmax(num(w_119455), num(get(L5_119454, NM(790), SITE(198035))));
(void)({ Value t292468 = add(get(L5_119454, NM(790), SITE(198036)), Value((D11_119471 * 0.04))); f2028(y_119469, lx2_119470, t292468, Value((D11_119471 * 0.62)), Value((D11_119471 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t292470 = ({ Value t292469 = get(get(L5_119454, NM(133), SITE(198037)), NM(8), SITE(198038)); add(t292469, get(get(L5_119454, NM(133), SITE(198039)), NM(61), SITE(198040))); }); f2028(y_119469, lx2_119470, t292470, Value((D11_119471 * 0.3)), Value((D11_119471 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t292473 = ({ Value t292471 = get(get(L5_119454, NM(438), SITE(198041)), NM(7), SITE(198042)); add(t292471, Value((num(get(get(L5_119454, NM(438), SITE(198043)), NM(4), SITE(198044))) / 2.0))); }); Value t292474 = ({ Value t292472 = get(get(L5_119454, NM(438), SITE(198045)), NM(8), SITE(198046)); add(t292472, Value((num(get(get(L5_119454, NM(438), SITE(198047)), NM(4), SITE(198048))) * 0.7))); }); double t292475 = (num(get(get(L5_119454, NM(438), SITE(198049)), NM(4), SITE(198050))) * 1.3); double t292476 = (num(get(get(L5_119454, NM(438), SITE(198051)), NM(4), SITE(198052))) * 1.5); f2028(y_119469, t292473, t292474, Value(t292475), Value(t292476), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t292477 = TX(2067); set(x_119459, NM(517), t292477, SITE(198053)); t292477; });
(void)({ const Value t292478 = x_119459; ({ const Value t292479[] = {m3_119468, Value(1.0), Value(1.0), Value((num(get(m3_119468, NM(29), SITE(198054))) - 2.0)), Value((num(get(m3_119468, NM(42), SITE(198055))) - 2.0)), Value(0.0), Value(0.0), w_119455, get(L5_119454, NM(790), SITE(198056))}; invoke(t292478, NM(47), SITE(198057), t292479, uint32_t(9)); }); });
(void)({ const Value t292480 = TX(524); set(x_119459, NM(517), t292480, SITE(198058)); t292480; });
(void)({ const Value t292481 = x_119459; ({ const Value t292482[] = {get(P15_119460, NM(7), SITE(198059)), get(P15_119460, NM(8), SITE(198060)), get(P15_119460, NM(4), SITE(198061)), get(P15_119460, NM(140), SITE(198062))}; invoke(t292481, NM(1927), SITE(198063), t292482, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119458});
}
// lamp 186193
Value w22361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292948 = self; needObject(t292948); Value x_119667 = get(t292948, NM(7), SITE(198479)); Value L5_119668 = get(t292948, NM(207), SITE(198480)); Value T6_119669 = get(t292948, NM(790), SITE(198481)); Value q2_119670 = get(L5_119668, NM(133), SITE(198482)); double y_119671 = ({ Value t292951 = get(q2_119670, NM(8), SITE(198483)); (num(t292951) - ({ Value t292950 = get(get(self, NM(1456), SITE(198484)), NM(125), SITE(198485)); (num(t292950) * num(({ Value t292949 = get(q2_119670, NM(8), SITE(198486)); add(t292949, Value((num(get(q2_119670, NM(61), SITE(198487))) * 2.2))); }))); })); }); double a2_119672 = ({ double t292952 = (0.0042 * std::sin((num(T6_119669) * 0.71))); (t292952 + (0.0028 * std::sin(((num(T6_119669) * 0.43) + 1.3)))); }); Value p_119673 = ({ const Value t292953[] = {x_119667, get(q2_119670, NM(61), SITE(198488))}; construct(G.Pen5_6441, t292953, uint32_t(2)); });
if ((y_119671 < ((-num(get(q2_119670, NM(61), SITE(198489)))) * 1.9))) {
return undefined;
}
(void)({ const Value t292954 = x_119667; invoke(t292954, NM(35), SITE(198490), nullptr, uint32_t(0)); });
(void)({ const Value t292955 = x_119667; ({ const Value t292956[] = {get(q2_119670, NM(7), SITE(198491)), Value((-40.0))}; invoke(t292955, NM(187), SITE(198492), t292956, uint32_t(2)); }); });
(void)({ const Value t292957 = x_119667; ({ const Value t292958[] = {Value(a2_119672)}; invoke(t292957, NM(279), SITE(198493), t292958, uint32_t(1)); }); });
(void)({ const Value t292959 = p_119673; ({ const Value t292960[] = {Value(0.0), Value((y_119671 + 40.0)), Value(function(w22362, "", 1, {Value(y_119671), q2_119670}, 2))}; invoke(t292959, NM(81), SITE(198494), t292960, uint32_t(3)); }); });
(void)({ const Value t292961 = x_119667; invoke(t292961, NM(40), SITE(198495), nullptr, uint32_t(0)); });
return undefined;
}
// function 186340
Value w22392(const Call& c) { (void)c;   const Value b_119753 = c.fn->held_()[0]; const double h4_119749 = num(c.fn->held_()[1]); Box* z_119783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119747 = num(c.fn->held_()[3]); const double rot_119750 = num(c.fn->held_()[4]);  Value p_119784 = c[0]; 
return ({ const Value t293220 = p_119784; ({ const Value t293221[] = {Value(0.0), Value(0.0), Value(function(w22393, "", 1, {b_119753, Value(h4_119749), Value(reinterpret_cast<uint64_t>(z_119783), 0), Value(th2_119747)}, 2)), Value(rot_119750)}; invoke(t293220, NM(664), SITE(198642), t293221, uint32_t(4)); }); });
}
// make6 187035
Value f22489(double w_120111, double h4_120112) { 
Value c2_120120 = ({ const Value t294112 = global(NM(5), SITE(199279)); ({ const Value t294113[] = {TX(19)}; invoke(t294112, NM(41), SITE(199280), t294113, uint32_t(1)); }); });
(void)({ const double t294114 = w_120111; set(c2_120120, NM(29), Value(t294114), SITE(199281)); t294114; });
(void)({ const double t294115 = h4_120112; set(c2_120120, NM(42), Value(t294115), SITE(199282)); t294115; });
return c2_120120;
}
// f3 187158
Value f22505(Value s2_120231, Value a2_120219, double e_120226, double v_120227, Value b_120220) { 
double z_120232 = (1.0 - std::exp(((-3.1) * num(s2_120231))));
return listed({add(a2_120219, Value(((std::cos(e_120226) * v_120227) * z_120232))), Value(({ Value t294309 = add(b_120220, Value(((std::sin(e_120226) * v_120227) * z_120232))); (num(t294309) - ((0.34 * num(s2_120231)) * num(s2_120231))); }))});
}
// function 187225
Value w22514(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120261 = c.fn->held_()[0];  const Value t294396 = listOf(c[0]); Value a2_120262 = element(t294396, 0.0); 
return Value((less(u_120261, a2_120262, 1) ? ({ Value t294399 = ({ const Value t294397[] = {Value((num(u_120261) - num(a2_120262))), Value(0.0), Value(0.14)}; call(G.st5_6473, undefined, t294397, uint32_t(3)); }); (num(t294399) * (1.0 - num(({ const Value t294398[] = {Value((num(u_120261) - num(a2_120262))), Value(0.3), Value(1.8)}; call(G.st5_6473, undefined, t294398, uint32_t(3)); })))); }) : 0.0));
}
// function 187593
Value w22562(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120497 = truthy(c.fn->held_()[0]); const double hit3_120499 = num(c.fn->held_()[1]); const Value on14_120498 = c.fn->held_()[2];  Value p2_120500 = c[0]; 
(void)({ const Value t294929 = p2_120500; ({ const Value t294930[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17894)}; invoke(t294929, NM(61), SITE(199681), t294930, uint32_t(5)); }); });
for (Walk t294931(listed({Value(0.1), Value(1.36)})); t294931.next();) { Value a2_120501 = t294931.now();
(void)({ const Value t294932 = p2_120500; ({ const Value t294933[] = {a2_120501, Value(0.0), Value(0.05), Value(0.72), TX(1840)}; invoke(t294932, NM(61), SITE(199682), t294933, uint32_t(5)); }); });
}
(void)({ const Value t294934 = p2_120500; ({ const Value t294935[] = {Value(0.5), Value(0.77), Value(function(w22563, "", 1, {Value(dead2_120497), Value(hit3_120499), on14_120498}, 2))}; invoke(t294934, NM(664), SITE(199683), t294935, uint32_t(3)); }); });
(void)({ const Value t294936 = p2_120500; ({ const Value t294937[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6491), G.INK21_6516, Value(0.006)}; invoke(t294936, NM(61), SITE(199684), t294937, uint32_t(7)); }); });
(void)({ const Value t294938 = p2_120500; ({ const Value t294939[] = {Value(1.28), Value(0.77), Value(function(w22565, "", 1, {}, 2))}; invoke(t294938, NM(664), SITE(199685), t294939, uint32_t(3)); }); });
return undefined;
}
// function 187720
Value w22585(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120543 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120544 = c[0]; 
return ({ const Value t295065[] = {p3_120544, Value((0.16 + (0.022 * num(i_120543->v))))}; call(G.spanner_2439, undefined, t295065, uint32_t(2)); });
}
// live 188144
Value w22655(const Call& c) { Globals& G = *now_; (void)c;     Value p_120731 = c[0]; Value t_120732 = c[1]; 
(void)({ const Value t295535 = p_120731; ({ const Value t295536[] = {Value(0.55), Value(0.02), Value(function(w22656, "", 1, {}, 2))}; invoke(t295535, NM(664), SITE(199938), t295536, uint32_t(3)); }); });
Value u_120733 = ({ const Value t295537[] = {t_120732, Value(3.9), Value(4.9)}; call(G.st5_6473, undefined, t295537, uint32_t(3)); }); double x_120734 = 3.35;
(void)({ const Value t295538 = p_120731; ({ const Value t295539[] = {Value(x_120734), Value(0.02), Value(function(w22657, "", 1, {u_120733}, 2))}; invoke(t295538, NM(664), SITE(199939), t295539, uint32_t(3)); }); });
(void)({ const Value t295540[] = {p_120731, t_120732, TX(17967), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_120732, Value(1.5), 0) ? made(SHAPE(1579), {Value((-1.0)), TX(1396)}) : made(SHAPE(3104), {Value((-1.0)), made(SHAPE(1708), {listed({({ const Value t295541[] = {Value(0.3), Value(0.2), u_120733}; call(G.mix37_6518, undefined, t295541, uint32_t(3)); }), ({ Value t295543 = ({ const Value t295542[] = {Value((-0.5)), Value((-0.56)), u_120733}; call(G.mix37_6518, undefined, t295542, uint32_t(3)); }); add(t295543, Value((less(t_120732, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t295544[] = {Value(0.3), Value((-0.02)), u_120733}; call(G.mix37_6518, undefined, t295544, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6527, undefined, t295540, uint32_t(5)); });
return undefined;
}
// village 189817
Value w22914(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18316), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18317), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18318), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22915, "back", 3, {}, 2)), Value(function(w22916, "live", 3, {}, 2))});
}
// home 189864
Value w22920(const Call& c) { (void)c;      
return made(SHAPE(3119), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4712), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18335), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w22921, "back", 4, {}, 2)), Value(function(w22924, "live", 3, {}, 2)), Value(function(w22926, "over", 1, {}, 2))});
}
// function 190122
Value w22961(const Call& c) { (void)c;   const Value q3_121594 = c.fn->held_()[0];  Value b_121598 = c[0]; 
return ({ const Value t298033 = q3_121594; ({ const Value t298034[] = {b_121598}; invoke(t298033, NM(84), SITE(201082), t298034, uint32_t(1)); }); });
}
// live 190633
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value p_121923 = c[0]; Value t_121924 = c[1]; Value q3_121925 = c[2]; 
bool old3_121926 = equal(get(q3_121925, NM(91), SITE(201424)), TX(15311)); double b_121927 = (num(({ const Value t298765[] = {q3_121925, Value(1.12)}; call(G.pit2_6619, undefined, t298765, uint32_t(2)); })) - 0.1); double need3_121928 = (old3_121926 ? 0.0 : (num(t_121924) * 6.0)); bool look7_121929 = (equal(get(q3_121925, NM(1128), SITE(201425)), TX(14986)) && less(({ const Value t298766[] = {q3_121925, t_121924}; call(G.now3_6621, undefined, t298766, uint32_t(2)); }), Value(5.0), 0));
(void)f6766(p_121923, TX(14921), ((old3_121926 || look7_121929) ? 1.5 : 1.28), Value((b_121927 - 0.02)), 1.0, made(SHAPE(3192), {t_121924, TX(1375), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t298767[] = {Value(need3_121928)}; call(G.sin12_6574, undefined, t298767, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t298768[] = {Value(need3_121928)}; call(G.cos11_6575, undefined, t298768, uint32_t(1)); })))))}), TX(5015), TX(5015), Value(function(w23063, "what", 2, {}, 2)), ({ const Value t298769 = q3_121925; ({ const Value t298770[] = {TX(14921), t_121924}; invoke(t298769, NM(2502), SITE(201426), t298770, uint32_t(2)); }); }), ((old3_121926 && !truthy(({ const Value t298771 = q3_121925; ({ const Value t298772[] = {TX(14921), t_121924}; invoke(t298771, NM(2502), SITE(201427), t298772, uint32_t(2)); }); }))) ? TX(2) : TX(3001)), Value(((old3_121926 || look7_121929) ? (-1.0) : 1.0))}));
(void)f6766(p_121923, TX(2650), 0.52, Value(b_121927), 1.12, made(SHAPE(3193), {t_121924, TX(1375), listed({Value(0.2), Value((-0.34))}), Value(function(w23064, "what", 2, {}, 2)), ({ const Value t298773 = q3_121925; ({ const Value t298774[] = {TX(2650), t_121924}; invoke(t298773, NM(2502), SITE(201428), t298774, uint32_t(2)); }); }), ((old3_121926 && !truthy(get(q3_121925, NM(1128), SITE(201429)))) ? TX(3001) : TX(2)), (equal(get(q3_121925, NM(1128), SITE(201430)), TX(1320)) ? TX(4956) : (old3_121926 ? TX(4955) : TX(2))), Value((old3_121926 ? 1.0 : 0.0))}));
(void)({ const Value t298775[] = {p_121923, t_121924, Value((0.52 + 0.36)), Value((b_121927 - 0.28)), Value(3.0)}; call(G.steam3_6534, undefined, t298775, uint32_t(5)); });
(void)({ const Value t298776 = p_121923; ({ const Value t298777[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_121925, NM(542), SITE(201431))) * 0.13)), (truthy(get(q3_121925, NM(267), SITE(201432))) ? TX(18511) : TX(18511)), G.INK22_6571, Value(0.0), Value(0.004)}; invoke(t298776, NM(61), SITE(201433), t298777, uint32_t(8)); }); });
(void)({ const Value t298778 = p_121923; ({ const Value t298779[] = {Value((-0.1)), Value(((num(get(q3_121925, NM(542), SITE(201434))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4784), Value(0.0)}; invoke(t298778, NM(61), SITE(201435), t298779, uint32_t(6)); }); });
return undefined;
}
// what 190641
Value w23064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121933 = c[0]; Value h4_121934 = c[1]; 
(void)({ const Value t298789 = p2_121933; ({ const Value t298790[] = {add(element(h4_121934, 0.0), Value(0.055)), Value((num(element(h4_121934, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17821), G.INK22_6571, Value(0.012), Value(0.003)}; invoke(t298789, NM(61), SITE(201440), t298790, uint32_t(8)); }); });
(void)({ const Value t298791 = p2_121933; ({ const Value t298792[] = {add(element(h4_121934, 0.0), Value(0.055)), add(element(h4_121934, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1864), G.INK22_6571, Value(0.006), Value(0.003)}; invoke(t298791, NM(61), SITE(201441), t298792, uint32_t(8)); }); });
return undefined;
}
// bolts 190831
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122047 = c[0]; 
return ({ const Value t299066[] = {Value(0.9), Value(0.0), Value(function(w23103, "", 3, {}, 2)), made(SHAPE(3185), {(less(({ Value t299068; t299068 = ({ const Value t299069 = get(q2_122047, NM(267), SITE(201576)); if (t299069.none()) goto L299067; get(t299069, NM(126), SITE(201577)); }); L299067: t299068; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t299071; t299071 = ({ const Value t299072 = get(q2_122047, NM(267), SITE(201578)); if (t299072.none()) goto L299070; get(t299072, NM(126), SITE(201579)); }); L299070: t299071; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t299074; t299074 = ({ const Value t299075 = get(q2_122047, NM(267), SITE(201580)); if (t299075.none()) goto L299073; get(t299075, NM(126), SITE(201581)); }); L299073: t299074; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18265), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12050), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4712), Value((-8.0)), Value(0.5)})})), Value(function(w23104, "live", 3, {}, 2)), (less(({ Value t299077; t299077 = ({ const Value t299078 = get(q2_122047, NM(267), SITE(201582)); if (t299078.none()) goto L299076; get(t299078, NM(126), SITE(201583)); }); L299076: t299077; }), Value(20.0), 1) ? null : Value(function(w23107, "", 3, {}, 2)))})}; call(G.FLAT3_6614, undefined, t299066, uint32_t(4)); });
}
// houses2 191686
Value w23264(const Call& c) { Globals& G = *now_; (void)c;     Value p_122549 = c[0]; Value a2_122550 = c[1]; Value y_122551 = c[2]; Value s2_122552 = c[3]; Value n3_122553 = c[4]; Value o_122554 = c[5]; 
{ double i_122555 = 0.0;
for (; less(Value(i_122555), n3_122553, 0); (i_122555 = (i_122555 + 1.0))) {
{
Value x_122556 = add(a2_122550, Value(((i_122555 * 0.66) * num(s2_122552)))); double h4_122557 = ((0.42 + (0.16 * num(({ const Value t300456[] = {Value(61.0), Value(i_122555)}; call(G.hash_268, undefined, t300456, uint32_t(2)); })))) * num(s2_122552)); Value c2_122558 = ({ Value t300457 = listed({TX(18729), TX(18730), TX(18731)}); element(t300457, Jmod(i_122555, 3.0)); });
(void)({ const Value t300458 = p_122549; ({ const Value t300459[] = {x_122556, y_122551, Value((0.6 * num(s2_122552))), Value(h4_122557), c2_122558, TX(18732), Value(0.01)}; invoke(t300458, NM(61), SITE(202759), t300459, uint32_t(7)); }); });
(void)({ const Value t300460 = p_122549; ({ const Value t300461[] = {listed({listed({Value((num(x_122556) - (0.05 * num(s2_122552)))), add(y_122551, Value(h4_122557))}), listed({add(x_122556, Value((0.65 * num(s2_122552)))), add(y_122551, Value(h4_122557))}), listed({add(x_122556, Value((0.3 * num(s2_122552)))), ({ Value t300462 = add(y_122551, Value(h4_122557)); add(t300462, Value((0.34 * num(s2_122552)))); })})}), ({ const Value t300463 = get(o_122554, NM(565), SITE(202760)); truthy(t300463) ? t300463 : TX(18733); }), TX(18734), Value(0.01)}; invoke(t300460, NM(124), SITE(202761), t300461, uint32_t(4)); }); });
for (Walk t300464(listed({Value(0.1), Value(0.36)})); t300464.next();) { Value q2_122559 = t300464.now();
(void)({ const Value t300465 = p_122549; ({ const Value t300466[] = {add(x_122556, Value((num(q2_122559) * num(s2_122552)))), add(y_122551, Value((h4_122557 * 0.42))), Value((0.12 * num(s2_122552))), Value((0.15 * num(s2_122552))), (equal(get(o_122554, NM(488), SITE(202762)), Value(6.0)) ? TX(18735) : TX(18736)), Value(0.0)}; invoke(t300465, NM(61), SITE(202763), t300466, uint32_t(6)); }); });
}
if (truthy(get(o_122554, NM(4453), SITE(202764)))) {
{
(void)({ const Value t300467 = p_122549; ({ const Value t300468[] = {listed({listed({x_122556, add(y_122551, Value((h4_122557 * 0.78)))}), listed({add(x_122556, Value((0.6 * num(s2_122552)))), add(y_122551, Value((h4_122557 * 0.78)))})}), TX(18737), Value((0.022 * num(s2_122552)))}; invoke(t300467, NM(117), SITE(202765), t300468, uint32_t(3)); }); });
(void)({ const Value t300469 = p_122549; ({ const Value t300470[] = {listed({listed({add(x_122556, Value((0.3 * num(s2_122552)))), y_122551}), listed({add(x_122556, Value((0.3 * num(s2_122552)))), add(y_122551, Value(h4_122557))})}), TX(18737), Value((0.022 * num(s2_122552)))}; invoke(t300469, NM(117), SITE(202766), t300470, uint32_t(3)); }); });
(void)({ const Value t300471 = p_122549; ({ const Value t300472[] = {listed({listed({add(x_122556, Value(0.02)), add(y_122551, Value(0.02))}), listed({add(x_122556, Value((0.3 * num(s2_122552)))), add(y_122551, Value((h4_122557 * 0.78)))})}), TX(18737), Value((0.016 * num(s2_122552)))}; invoke(t300471, NM(117), SITE(202767), t300472, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// japan 191851
Value w23283(const Call& c) { Globals& G = *now_; (void)c;     Value p_122643 = c[0]; 
(void)({ const Value t300694 = p_122643; ({ const Value t300695[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18570), G.INK23_6654, Value(0.006)}; invoke(t300694, NM(61), SITE(202851), t300695, uint32_t(7)); }); });
(void)({ const Value t300696[] = {p_122643, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1683), {TX(18570)})}; call(G.clockface2_6676, undefined, t300696, uint32_t(7)); });
return undefined;
}
// now 192287
Value w23373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_122896 = get(get(self, NM(704), SITE(203087)), NM(101), SITE(203088)); Value u_122897 = ({ const Value t301246[] = {Value(((num(get(self, NM(174), SITE(203089))) - num(e_122896)) + 0.5))}; call(G.clamp63_6655, undefined, t301246, uint32_t(1)); });
return (({ Value t301248 = get(self, NM(174), SITE(203091)); less(t301248, Value((num(e_122896) - 0.5)), 0); }) ? get(self, NM(174), SITE(203090)) : Value(({ Value t301247 = add(Value((num(e_122896) - 0.5)), u_122897); (num(t301247) - ((num(u_122897) * num(u_122897)) / 2.0)); })));
}
// function 192309
Value w23378(const Call& c) { (void)c;   const Value E2_122912 = c.fn->held_()[0]; const Value t_122914 = c.fn->held_()[1];  Value p2_122918 = c[0]; 
return ({ const Value t301293 = E2_122912; ({ const Value t301294[] = {p2_122918, t_122914}; invoke(t301293, NM(1015), SITE(203136), t301294, uint32_t(2)); }); });
}
// pic3 192318
Value w23380(const Call& c) { Globals& G = *now_; (void)c;     Value g_122920 = c[0]; 
return glue({TX(18855), get(g_122920, NM(495), SITE(203138)), TX(14225), (truthy(get(g_122920, NM(1625), SITE(203141))) ? glue({TX(18856), ({ const Value t301297[] = {get(g_122920, NM(1625), SITE(203139))}; call(G.idOf_384, undefined, t301297, uint32_t(1)); }), TX(18857)}) : glue({TX(18858), ({ const Value t301298 = get(g_122920, NM(1223), SITE(203140)); !t301298.none() ? t301298 : Value(0.0); }), TX(18857)})), TX(18859)});
}
// began 192732
Value w23447(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203713)), NM(2239), SITE(203714)))) {
(void)({ const bool t301839 = true; set(get(get(self, NM(103), SITE(203715)), NM(2239), SITE(203716)), NM(176), Value(t301839), SITE(203717)); t301839; });
}
(void)({ const Value t301840 = self; invoke(t301840, NM(35), SITE(203718), nullptr, uint32_t(0)); });
return undefined;
}
// function 192838
Value w23465(const Call& c) { Globals& G = *now_; (void)c;     Value o_123070 = c[0]; 
return ({ const Value t302092 = o_123070; !truthy(t302092) ? t302092 : made(SHAPE(1199), {get(o_123070, NM(495), SITE(204039)), ({ const Value t302091[] = {o_123070}; call(G.coatOf2_5795, undefined, t302091, uint32_t(1)); })}); });
}
// function 192899
Value w23498(const Call& c) { (void)c;   const Value i_123139 = c.fn->held_()[0];  Value c2_123140 = c[0]; 
return Value(equal(get(c2_123140, NM(495), SITE(204181)), i_123139));
}
// function 193498
Value w23655(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6784, undefined, nullptr, uint32_t(0))));
}
// sideWant 195090
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6759, NM(233), SITE(206399)), NM(271), SITE(206400));
}
// raceLine 195148
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304552 = get(get(G.S43_6759, NM(680), SITE(206431)), NM(695), SITE(206432)); truthy(t304552) ? t304552 : get(get(G.S43_6759, NM(680), SITE(206433)), NM(474), SITE(206434)); })) ? TX(19286) : glue({get(({ Value t304551 = G.DIST2_24; element(t304551, get(G.S43_6759, NM(1450), SITE(206429))); }), NM(91), SITE(206430)), TX(19287)}));
}
// function 195283
Value w23928(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123801 = c.fn->held_()[0];  const Value t305019 = listOf(c[0]); Value a2_123802 = element(t305019, 0.0); 
return ({ const Value t305021 = ({ const Value t305020[] = {element(get(G.pad2_7148, NM(16), SITE(206831)), a2_123802)}; call(G.codes_5582, undefined, t305020, uint32_t(1)); }); ({ const Value t305022[] = {c2_123801}; invoke(t305021, NM(443), SITE(206832), t305022, uint32_t(1)); }); });
}
// controls 195424
Value w23974(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305285[] = {made(SHAPE(3284), {({ Obj* t305286 = object(2); copyInto(t305286, G.CONTROLS_6757); copyInto(t305286, ({ const Value t305287[] = {get(G.S43_6759, NM(2565), SITE(207021)), G.ELSE2_7055}; call(G.only_7056, undefined, t305287, uint32_t(2)); })); Value{t305286}; })})}; call(G.put6_7050, undefined, t305285, uint32_t(1)); });
(void)({ const Value t305288 = G.store4_5144; ({ const Value t305289[] = {TX(31), Value(object())}; invoke(t305288, NM(76), SITE(207022), t305289, uint32_t(2)); }); });
(void)f6891();
(void)f6856();
return undefined;
}
// function 195843
Value w24031(const Call& c) { (void)c;     Value q2_123929 = c[0]; 
return element(q2_123929, 0.0);
}
// spec 195967
Value w24037(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6759, NM(1137), SITE(207441));
}
// saved 196052
Value w24053(const Call& c) { Globals& G = *now_; (void)c;     Value i_123945 = c[0]; 
return ({ const Value t305813 = G.store4_5144; ({ const Value t305814[] = {add(TX(14243), i_123945), Value(object())}; invoke(t305813, NM(75), SITE(207466), t305814, uint32_t(2)); }); });
}
// across3 196533
Value w24154(const Call& c) { Globals& G = *now_; (void)c;     Value d_124066 = c[0]; 
return ({ const Value t306311 = ({ const Value t306305 = G.tour_7077; ({ const Value t306306[] = {TX(1396), d_124066}; invoke(t306305, NM(761), SITE(207869), t306306, uint32_t(2)); }); }); truthy(t306311) ? t306311 : ({ const Value t306310 = ({ const bool t306307 = equal(get(G.S43_6759, NM(603), SITE(207870)), TX(3061)); !t306307 ? Value(t306307) : call(G.still12_7143, undefined, nullptr, uint32_t(0)); }); !truthy(t306310) ? t306310 : Value(({ ({ const Value t306308 = G.tour_7077; ({ const Value t306309[] = {d_124066}; invoke(t306308, NM(2612), SITE(207871), t306309, uint32_t(1)); }); }); (true); })); }); });
}
// function 197793
Value w24271(const Call& c) { (void)c;     Value w_124175 = c[0]; 
Value f3_124176 = ({ const Value t306801[] = {TX(19818), glue({TX(19819), ({ const Value t306802[] = {add(add(TX(19820), w_124175), TX(19821)), TX(13943)}; construct(global(NM(3558), SITE(208330)), t306802, uint32_t(2)); }), TX(22)}), made(SHAPE(3298), {w_124175})}; construct(global(NM(4518), SITE(208331)), t306801, uint32_t(3)); });
(void)({ const Value t306803 = get(global(NM(4517), SITE(208332)), NM(4419), SITE(208333)); ({ const Value t306804[] = {f3_124176}; invoke(t306803, NM(307), SITE(208334), t306804, uint32_t(1)); }); });
return ({ const Value t306805 = f3_124176; invoke(t306805, NM(818), SITE(208335), nullptr, uint32_t(0)); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f84, "traffic.js:20 round2"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)w166, "carforms.js:384 function"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)w501, "germanykit.js:31 lamps"},
{(const void*)w598, "alpsview.js:116 function"},
{(const void*)f607, "alpsview.js:186 rise"},
{(const void*)f622, "germanyland.js:81 hut2"}, {(const void*)w622, "germanyland.js:81 hut2"},
{(const void*)w712, "road.js:143 function"},
{(const void*)w735, "road.js:169 function"},
{(const void*)f873, "roadcars.js:144 pool4"},
{(const void*)w918, "lampmap.js:14 patch2"},
{(const void*)w955, "figure.js:171 function"},
{(const void*)w1117, "wildkin.js:18 fill"},
{(const void*)f1140, "wildkin.js:118 run9"},
{(const void*)f1159, "roadside.js:20 mirrorAt"},
{(const void*)w1194, "stationroom.js:89 function"},
{(const void*)w1349, "stationlocal.js:62 function"},
{(const void*)g1359, "stationlocal.js:70 function"}, {(const void*)w1359, "stationlocal.js:70 function"},
{(const void*)g1483, "stationlocal.js:144 function"}, {(const void*)w1483, "stationlocal.js:144 function"},
{(const void*)w1543, "stationwild.js:19 function"},
{(const void*)g1557, "stationwild.js:25 function"}, {(const void*)w1557, "stationwild.js:25 function"},
{(const void*)w1701, "stationrest.js:56 function"},
{(const void*)w1739, "stationrest.js:71 function"},
{(const void*)g1741, "stationrest.js:73 function"}, {(const void*)w1741, "stationrest.js:73 function"},
{(const void*)f1755, "stationmoonrest.js:13 wc2"},
{(const void*)w1835, "stationmoon.js:17 function"},
{(const void*)g1838, "stationmoon.js:19 function"}, {(const void*)w1838, "stationmoon.js:19 function"},
{(const void*)g1854, "stationmoon.js:25 function"}, {(const void*)w1854, "stationmoon.js:25 function"},
{(const void*)w1930, "africabeasts.js:95 function"},
{(const void*)f1971, "leaf.js:6 retire"},
{(const void*)w2041, "shopwrecks.js:30 function"},
{(const void*)w2044, "shopwrecks.js:31 function"},
{(const void*)w2090, "roadcut.js:44 function"},
{(const void*)f2206, "roadpaint.js:95 curb"},
{(const void*)w2231, "light.js:115 function"},
{(const void*)w2241, "light.js:140 function"},
{(const void*)w2390, "roadview.js:556 function"},
{(const void*)f2430, "roadview.js:622 fits3"},
{(const void*)w2433, "roadview.js:626 function"},
{(const void*)w2462, "roadview.js:675 function"},
{(const void*)w2538, "roadview.js:830 tone"},
{(const void*)f2555, "roadview.js:877 span7"},
{(const void*)f2616, "roadview.js:293 nearAt"},
{(const void*)f2662, "roadview.js:689 back6"}, {(const void*)w2662, "roadview.js:689 back6"},
{(const void*)w2687, "roadview.js:845 function"},
{(const void*)w2706, "roadview.js:945 function"},
{(const void*)w2717, "roadview.js:955 function"},
{(const void*)w2886, "nevadaland.js:156 function"},
{(const void*)w2939, "nevadacity.js:133 function"},
{(const void*)w3008, "africaview.js:97 function"},
{(const void*)f3019, "africaview.js:120 y"},
{(const void*)f3102, "asiaview.js:159 water3"},
{(const void*)f3161, "asiaplaces.js:50 r4"}, {(const void*)w3161, "asiaplaces.js:50 r4"},
{(const void*)f3185, "asiaplaces.js:101 town2"},
{(const void*)w3216, "africaplaces.js:45 function"},
{(const void*)w3356, "floridaplaces.js:133 function"},
{(const void*)f3372, "moonlock.js:38 stepLocks"}, {(const void*)w3372, "moonlock.js:38 stepLocks"},
{(const void*)w3452, "mooncity.js:82 function"},
{(const void*)w3591, "mooncity.js:231 function"},
{(const void*)f3699, "dreamview.js:33 e"},
{(const void*)w3817, "japantokyo.js:95 function"},
{(const void*)w3853, "japantokyo.js:161 function"},
{(const void*)f3873, "japantokyo.js:176 up6"},
{(const void*)f3911, "japantokyo.js:236 landmark2"},
{(const void*)w3921, "japantowns.js:23 function"},
{(const void*)f4056, "coarse.js:76 e"}, {(const void*)w4056, "coarse.js:76 e"},
{(const void*)f4101, "bridges.js:53 pt"},
{(const void*)w4219, "gorge.js:58 function"},
{(const void*)w4249, "stand.js:25 scrub2"},
{(const void*)f4271, "sown.js:37 block5"},
{(const void*)w4340, "roofs.js:153 function"},
{(const void*)f4538, "stakes.js:20 board6"},
{(const void*)f4720, "houses.js:11 mould"},
{(const void*)f4725, "houses.js:15 settle"},
{(const void*)f4737, "houses.js:27 at19"}, {(const void*)w4737, "houses.js:27 at19"},
{(const void*)f4779, "lineup.js:20 at19"},
{(const void*)f4782, "lineup.js:42 bone2"},
{(const void*)f4840, "meet.js:61 disc2"},
{(const void*)f4857, "meet.js:77 board7"}, {(const void*)w4857, "meet.js:77 board7"},
{(const void*)w4861, "meet.js:82 function"},
{(const void*)w4877, "meet.js:111 function"},
{(const void*)w4891, "meet.js:129 function"},
{(const void*)w5094, "solid.js:49 function"},
{(const void*)f5106, "solid.js:59 uR"},
{(const void*)w5259, "solid.js:163 function"},
{(const void*)f5310, "rear.js:19 rearOf"},
{(const void*)f5323, "rear.js:55 arch4"},
{(const void*)f5424, "rival.js:29 speed"},
{(const void*)w5479, "board.js:55 two10"},
{(const void*)w5480, "board.js:55 function"},
{(const void*)w5488, "board.js:67 function"},
{(const void*)f5493, "board.js:77 X"},
{(const void*)w5497, "board.js:81 function"},
{(const void*)f5704, "careerroad.js:19 speedOf"}, {(const void*)w5704, "careerroad.js:19 speedOf"},
{(const void*)w5706, "careerroad.js:19 function"},
{(const void*)w5793, "career.js:361 function"},
{(const void*)f5997, "career.js:1064 moveLine"}, {(const void*)w5997, "career.js:1064 moveLine"},
{(const void*)f6007, "shopcal.js:10 under13"},
{(const void*)w6168, "shopollie.js:70 function"},
{(const void*)w6216, "shopollie.js:171 at"},
{(const void*)w6222, "shopdrive.js:32 function"},
{(const void*)w6297, "shophome.js:64 function"},
{(const void*)w6391, "shopshed.js:173 function"},
{(const void*)w6459, "shopshed.js:254 function"},
{(const void*)w6498, "shopshed.js:285 view"},
{(const void*)w6544, "shopacts.js:18 at"},
{(const void*)f6818, "main.js:83 rebuild"},
{(const void*)w6931, "clocks.js:1 LEAST"},
{(const void*)w6948, "units.js:23 s"},
{(const void*)f6991, "draw.js:118 c2"},
{(const void*)w7084, "draw.js:267 worn4"},
{(const void*)w7124, "draw.js:351 constructor"},
{(const void*)f7144, "draw.js:378 Y"},
{(const void*)f7152, "dials2.js:12 at19"},
{(const void*)w7349, "dials.js:26 oil"},
{(const void*)w7461, "dials.js:212 live"},
{(const void*)w7476, "dials.js:270 live"},
{(const void*)w7481, "dials.js:277 band"},
{(const void*)w7560, "dials.js:413 pos"},
{(const void*)w7647, "dials.js:592 alarms"},
{(const void*)w7712, "clocks.js:208 function"},
{(const void*)f7770, "clocks.js:282 w"},
{(const void*)w7816, "report.js:25 push"},
{(const void*)w7953, "paint.js:80 draw"},
{(const void*)w8112, "traffic.js:113 function"},
{(const void*)w8160, "traffic.js:218 nose"},
{(const void*)w8172, "traffic.js:237 nose"},
{(const void*)w8199, "traffic.js:279 back"},
{(const void*)w8392, "traffic.js:625 moonface"},
{(const void*)w8415, "traffic.js:651 function"},
{(const void*)w8511, "eight.js:631 dash"},
{(const void*)w8582, "dusk.js:19 st2"},
{(const void*)w8613, "carvents.js:39 ventsOf"},
{(const void*)w8864, "street.js:181 front"},
{(const void*)w8941, "icons.js:227 bonnet"},
{(const void*)w8995, "cars3.js:14 oct"},
{(const void*)w9026, "cars3.js:261 dash"},
{(const void*)w9083, "cars2.js:336 rear"},
{(const void*)w9127, "hoods.js:13 raise"},
{(const void*)w9156, "hoods.js:59 draw"},
{(const void*)w9310, "icons.js:22 door"},
{(const void*)w9319, "icons.js:66 door"},
{(const void*)w9462, "townside.js:39 function"},
{(const void*)w9465, "townside.js:53 edge"},
{(const void*)w9509, "trains.js:7 n"},
{(const void*)f9855, "alpsview.js:54 foot8"},
{(const void*)w9912, "alpsview.js:139 mower"},
{(const void*)w9939, "alpsview.js:166 tourers"},
{(const void*)w10000, "germanysights.js:106 paddle"},
{(const void*)w10009, "germanysights.js:123 spa"},
{(const void*)w10035, "germanyland.js:6 port"},
{(const void*)w10114, "germanyland.js:170 dug"},
{(const void*)w10123, "germanyregions.js:7 snowless"},
{(const void*)w10128, "germanyregions.js:7 summer"},
{(const void*)w10156, "germanylittles.js:13 heap"},
{(const void*)w10244, "road.js:7 function"},
{(const void*)w10266, "meadow.js:22 thirst"},
{(const void*)w10295, "roadfine.js:47 trike"},
{(const void*)w10325, "roadcars.js:68 caravan"},
{(const void*)w10461, "roadclose.js:77 back"},
{(const void*)w10514, "roadroom.js:49 headon"},
{(const void*)w10540, "roadhand.js:30 rail_"},
{(const void*)w10569, "roadhand.js:107 gone"},
{(const void*)w10755, "roadage.js:53 function"},
{(const void*)w10757, "roadage.js:55 end"},
{(const void*)w10762, "roadage.js:59 function"},
{(const void*)w10780, "roadage.js:85 marks"},
{(const void*)w10850, "roadage.js:174 function"},
{(const void*)w10951, "figure.js:104 golf"},
{(const void*)w10981, "figure.js:135 steady"},
{(const void*)f10993, "fauna.js:13 f3"},
{(const void*)w11029, "wildkin.js:139 monkeyWalk"},
{(const void*)w11159, "stationroom.js:26 function"},
{(const void*)g11307, "stationlocal.js:11 function"}, {(const void*)w11307, "stationlocal.js:11 function"},
{(const void*)g11366, "stationplays.js:77 function"}, {(const void*)w11366, "stationplays.js:77 function"},
{(const void*)f11409, "stationplays.js:105 heard"},
{(const void*)w11638, "stationlife.js:248 line"},
{(const void*)w11663, "stationlife.js:263 bag"},
{(const void*)w11871, "cloudpaint.js:158 function"},
{(const void*)f12112, "weatherview.js:83 track3"},
{(const void*)w12155, "shopthings.js:5 ease5"},
{(const void*)w12188, "shopthings.js:54 function"},
{(const void*)w12277, "shopwrecks.js:67 function"},
{(const void*)w12292, "shopwrecks.js:83 state"},
{(const void*)w12356, "roaddust.js:35 drag"},
{(const void*)f12383, "roadpaint.js:9 g"},
{(const void*)w12416, "light.js:150 stutter"},
{(const void*)w12473, "roadview.js:125 at"},
{(const void*)f12525, "alpssights.js:10 at19"},
{(const void*)f12528, "alpssights.js:15 leaf4"},
{(const void*)w12591, "alpsvillage.js:6 r"},
{(const void*)w12615, "alpsvillage.js:31 rider3"},
{(const void*)w12680, "alpsland.js:67 lookOf4"},
{(const void*)w12749, "alpslittles.js:47 flagthrower"},
{(const void*)w12773, "alpslittles.js:85 skirack"},
{(const void*)w12780, "alps.js:9 function"},
{(const void*)w12848, "nevadaview.js:46 function"},
{(const void*)w12865, "nevadaview.js:157 people2"},
{(const void*)w12925, "nevadaview.js:272 pronghorn"},
{(const void*)w12991, "nevadaland.js:17 badlands"},
{(const void*)w13083, "nevadacanyon.js:21 river"},
{(const void*)f13102, "lap.js:14 rise"},
{(const void*)w13180, "nevadasights.js:86 houseboats"},
{(const void*)w13186, "nevadasights.js:94 pylonline"},
{(const void*)w13215, "nevadasights.js:128 function"},
{(const void*)w13217, "nevadasights.js:130 function"},
{(const void*)w13298, "nevadalittles.js:62 function"},
{(const void*)w13336, "nevadalittles.js:109 oldwreck"},
{(const void*)w13360, "nevadalittles.js:134 function"},
{(const void*)w13451, "nevadacity.js:89 function"},
{(const void*)w13650, "africalittles.js:77 function"},
{(const void*)w13683, "africaview.js:18 kopje"},
{(const void*)w13706, "africaview.js:34 function"},
{(const void*)w13758, "africaview.js:104 shoreline"},
{(const void*)w13804, "africamarket.js:6 buyers"},
{(const void*)w13839, "africamarket.js:33 pots"},
{(const void*)w13870, "africamarket.js:82 function"},
{(const void*)w13885, "asiaview.js:17 text"},
{(const void*)w14059, "asiaview.js:450 function"},
{(const void*)w14161, "asiaplaces.js:221 lanternshop"},
{(const void*)w14202, "africaplaces.js:24 lakes"},
{(const void*)w14280, "africaplaces.js:195 cloth"},
{(const void*)w14285, "africaplaces.js:203 penguins"},
{(const void*)w14390, "asiabazaar.js:15 fruit"},
{(const void*)w14412, "asiabazaar.js:32 function"},
{(const void*)w14440, "asiabazaar.js:68 function"},
{(const void*)w14445, "asiabazaar.js:75 tapthe"},
{(const void*)w14724, "floridaplaces.js:40 springs"},
{(const void*)w14748, "floridaplaces.js:161 dominopark"},
{(const void*)w14754, "floridaplaces.js:165 function"},
{(const void*)w14763, "floridaplaces.js:176 cathedral"},
{(const void*)w14791, "floridaplaces.js:206 function"},
{(const void*)w14849, "floridaplaces.js:258 function"},
{(const void*)w14877, "floridaplaces.js:292 function"},
{(const void*)w14959, "florida.js:83 species"},
{(const void*)w15020, "moonplace.js:44 domesNear"},
{(const void*)w15206, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15483, "japankit.js:21 meadow2"},
{(const void*)f15513, "japankit.js:91 X"},
{(const void*)w15608, "japantowns.js:12 function"},
{(const void*)f15809, "japanlittles.js:109 one11"}, {(const void*)w15809, "japanlittles.js:109 one11"},
{(const void*)f15861, "japancars.js:37 r4"},
{(const void*)w15917, "japan.js:73 species"},
{(const void*)w16020, "stamps.js:77 function"},
{(const void*)f16195, "rails.js:77 wheels2"},
{(const void*)w16209, "borewall.js:4 mixc9"},
{(const void*)w16374, "sites.js:277 up"},
{(const void*)w16398, "stakes.js:3 dim11"},
{(const void*)f16450, "close.js:28 add11"},
{(const void*)w16470, "moon.js:26 function"},
{(const void*)w16602, "moon.js:150 front"},
{(const void*)w16720, "moon.js:235 function"},
{(const void*)w16722, "moon.js:237 mesh"},
{(const void*)w16880, "wetland.js:8 levelOf"},
{(const void*)w16926, "scene.js:80 even"},
{(const void*)w17114, "scene.js:291 function"},
{(const void*)w17367, "out.js:40 function"},
{(const void*)w17498, "moonview.js:46 under"},
{(const void*)w17521, "moonview.js:86 moves"},
{(const void*)w17592, "others.js:44 function"},
{(const void*)f17641, "rear.js:43 wall6"},
{(const void*)w17685, "view.js:55 function"},
{(const void*)w17803, "cab.js:58 keep"},
{(const void*)w17821, "glass.js:7 ease8"},
{(const void*)f17884, "scene.js:87 m3"},
{(const void*)w17912, "scene.js:143 hop"},
{(const void*)w17922, "scene.js:153 sit"},
{(const void*)w17957, "scene.js:291 pick"},
{(const void*)w17974, "scene.js:377 function"},
{(const void*)w18005, "scene.js:516 wants"},
{(const void*)w18138, "ride.js:76 function"},
{(const void*)w18147, "strip.js:6 shape11"},
{(const void*)w18165, "strip.js:38 overlook"},
{(const void*)w18167, "strip.js:39 draw"},
{(const void*)w18224, "profile.js:11 list"},
{(const void*)f18254, "garage.js:35 tidy"},
{(const void*)w18274, "garage.js:62 function"},
{(const void*)w18413, "courses.js:40 courseOf"},
{(const void*)w18431, "eveningroad.js:16 both"},
{(const void*)w18432, "eveningroad.js:18 make"},
{(const void*)w18476, "evening.js:79 function"},
{(const void*)w18599, "surroundlife.js:8 work"},
{(const void*)w18624, "surroundlife.js:34 function"},
{(const void*)w18661, "surroundlife.js:73 function"},
{(const void*)w18721, "surroundlife.js:136 function"},
{(const void*)w18839, "surround.js:50 function"},
{(const void*)w18877, "surround.js:90 function"},
{(const void*)w19028, "surround.js:259 signs"},
{(const void*)w19089, "station.js:125 pick"},
{(const void*)w19260, "announcer.js:95 function"},
{(const void*)w19286, "announcer.js:117 idle"},
{(const void*)w19318, "stage.js:63 floor"},
{(const void*)w19324, "stage.js:75 function"},
{(const void*)w19381, "venue.js:34 id"},
{(const void*)w19407, "venue.js:69 share"},
{(const void*)w19437, "venue.js:119 function"},
{(const void*)w19681, "tour.js:51 news"},
{(const void*)w19801, "tour.js:304 function"},
{(const void*)w19826, "jpg.js:48 tint"},
{(const void*)w19830, "hello.js:6 mix15"},
{(const void*)w19910, "pad.js:47 clock"},
{(const void*)w19911, "pad.js:49 function"},
{(const void*)w20092, "story.js:140 with"},
{(const void*)w20204, "story.js:336 none"},
{(const void*)w20209, "story.js:346 ask"},
{(const void*)w20251, "story.js:418 title"},
{(const void*)w20262, "story.js:432 none"},
{(const void*)w20265, "story.js:435 tease"},
{(const void*)w20303, "story.js:510 function"},
{(const void*)w20359, "career.js:115 function"},
{(const void*)w20389, "career.js:214 sprayPrice"},
{(const void*)w20408, "career.js:242 function"},
{(const void*)w20451, "career.js:321 tellsOf"},
{(const void*)w20506, "career.js:487 function"},
{(const void*)w20519, "career.js:491 title"},
{(const void*)w20568, "career.js:503 function"},
{(const void*)f20773, "career.js:970 fits3"}, {(const void*)w20773, "career.js:970 fits3"},
{(const void*)w20944, "careerrun.js:35 wayResult"},
{(const void*)w21079, "shopcar.js:55 sparks2"},
{(const void*)w21103, "shopmarta.js:43 function"},
{(const void*)w21185, "shopollie.js:31 function"},
{(const void*)w21238, "shopollie.js:108 function"},
{(const void*)w21275, "shopollie.js:151 function"},
{(const void*)w21316, "shopollie.js:187 function"},
{(const void*)w21328, "shopollie.js:192 function"},
{(const void*)w21394, "shopdrive.js:63 function"},
{(const void*)w21427, "shophome.js:28 function"},
{(const void*)w21449, "shophome.js:77 function"},
{(const void*)w21593, "shopshed.js:67 still"},
{(const void*)w21613, "shopshed.js:94 function"},
{(const void*)w21667, "shopshed.js:178 function"},
{(const void*)w21735, "shoplife.js:23 function"},
{(const void*)w21789, "shoplife.js:38 function"},
{(const void*)w21885, "shopsound.js:23 duck"},
{(const void*)g21888, "shopsound.js:29 load"}, {(const void*)w21888, "shopsound.js:29 load"},
{(const void*)w22180, "shopfilm.js:43 function"},
{(const void*)w22207, "firstplaces.js:18 arm3"},
{(const void*)w22246, "firstplaces.js:103 end"},
{(const void*)w22285, "firstplaces.js:162 function"},
{(const void*)w22316, "firstevening.js:54 quiet"},
{(const void*)f22332, "firstevening.js:89 at19"},
{(const void*)w22338, "firstevening.js:99 wall"},
{(const void*)w22361, "firstevening.js:155 lamp"},
{(const void*)w22392, "firstevening.js:181 function"},
{(const void*)f22489, "lastweek.js:51 make6"},
{(const void*)f22505, "lastweek.js:77 f3"},
{(const void*)w22514, "lastweek.js:91 function"},
{(const void*)w22562, "weekcard.js:84 function"},
{(const void*)w22585, "weekcard.js:101 function"},
{(const void*)w22655, "weekcard.js:147 live"},
{(const void*)w22914, "storyart.js:128 village"},
{(const void*)w22920, "storyart.js:132 home"},
{(const void*)w22961, "storyart.js:146 function"},
{(const void*)w23062, "storyart.js:199 live"},
{(const void*)w23064, "storyart.js:199 what"},
{(const void*)w23102, "storyart.js:214 bolts"},
{(const void*)w23264, "roadcards.js:28 houses2"},
{(const void*)w23283, "roadcards.js:46 japan"},
{(const void*)w23373, "roadcards.js:113 now"},
{(const void*)w23378, "roadcards.js:119 function"},
{(const void*)w23380, "careerview.js:8 pic3"},
{(const void*)w23447, "careerview.js:130 began"},
{(const void*)w23465, "careerview.js:152 function"},
{(const void*)w23498, "careerview.js:182 function"},
{(const void*)w23655, "main.js:93 function"},
{(const void*)w23836, "main.js:363 sideWant"},
{(const void*)w23844, "main.js:382 raceLine"},
{(const void*)w23928, "main.js:438 function"},
{(const void*)w23974, "main.js:475 controls"},
{(const void*)w24031, "main.js:526 function"},
{(const void*)w24037, "main.js:543 spec"},
{(const void*)w24053, "main.js:552 saved"},
{(const void*)w24154, "main.js:634 across3"},
{(const void*)w24271, "makerwork.js:6 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
