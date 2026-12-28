#include "game.hpp"
// cup 8349
Value w69(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value o_6526 = c.fn->held_()[3]; const Value area5_6523 = c.fn->held_()[4];   
return ({ double t862 = (num(x_6528) - 0.03); double t863 = (num(y_6529) - 0.03); f62(Value(t862), Value(t863), 0.075, 0.11, ({ const Value t860[] = {({ const Value t861 = get(o_6526, NM(159), SITE(605)); truthy(t861) ? t861 : TX(76); })}; call(tint4_6520, undefined, t860, uint32_t(1)); }), undefined, area5_6523); });
}
// case 8414
Value w85(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value o_6526 = c.fn->held_()[3]; const Value area5_6523 = c.fn->held_()[4]; const Value line8_6521 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7];   
(void)({ double t952 = (num(x_6528) - 0.2); double t953 = (num(y_6529) - 0.42); f62(Value(t952), Value(t953), 0.42, 0.34, ({ const Value t950[] = {({ const Value t951 = get(o_6526, NM(159), SITE(631)); truthy(t951) ? t951 : TX(96); })}; call(tint4_6520, undefined, t950, uint32_t(1)); }), undefined, area5_6523); });
(void)f63(listed({listed({Value((num(x_6528) - 0.06)), Value((num(y_6529) - 0.08))}), listed({x_6528, y_6529}), listed({add(x_6528, Value(0.06)), Value((num(y_6529) - 0.08))})}), 0.02, undefined, line8_6521, c2_6517, w_6518);
return undefined;
}
// ext 8426
Value w88(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value area5_6523 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ double t960 = (num(x_6528) - 0.07); f62(Value(t960), Value((num(y_6529) - 0.4)), 0.14, 0.36, TX(99), undefined, area5_6523); });
(void)({ double t961 = (num(x_6528) - 0.03); f62(Value(t961), Value((num(y_6529) - 0.04)), 0.06, 0.06, TX(100), Value(false), area5_6523); });
(void)f63(listed({listed({x_6528, y_6529}), listed({add(x_6528, Value(0.1)), add(y_6529, Value(0.08))}), listed({add(x_6528, Value(0.22)), add(y_6529, Value(0.04))})}), 0.03, TX(100), line8_6521, c2_6517, w_6518);
return undefined;
}
// h4 9031
Value f170(double e_6731, Value w_6699, Value side7_6703, double f3_6701, double j_6702) { Globals& G = *now_; 
return ({ const Value t1586[] = {get(w_6699, NM(296), SITE(897)), Value(((5210.0 + e_6731) + (less(side7_6703, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6701), Value(j_6702)}; call(G.hash_28, undefined, t1586, uint32_t(4)); });
}
// safe 17847
double f380(Value w_8532, Value s2_8533) { Globals& G = *now_; 
Value f3_8534 = ({ const Value t4964 = ({ const Value t4962 = ({ const Value t4960 = w_8532; ({ const Value t4961[] = {Value((num(s2_8533) - (60.0 * G.KM_558))), add(s2_8533, Value((60.0 * G.KM_558))), TX(17)}; invoke(t4960, NM(303), SITE(3046), t4961, uint32_t(3)); }); }); ({ const Value t4963[] = {Value(function(w381, "", 1, {}, 2))}; invoke(t4962, NM(4), SITE(3047), t4963, uint32_t(1)); }); }); ({ const Value t4965[] = {Value(function(w382, "", 2, {s2_8533}, 2))}; invoke(t4964, NM(21), SITE(3048), t4965, uint32_t(1)); }); });
for (Walk t4966(f3_8534); t4966.next();) { Value i_8538 = t4966.now();
{ double p_8539 = (num(get(i_8538, NM(283), SITE(3049))) - 1500.0);
for (; ({ double t4968 = p_8539; (t4968 > (num(get(i_8538, NM(283), SITE(3050))) - 3500.0)); }); (void)(p_8539 = (p_8539 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4969 = w_8532; ({ const Value t4970[] = {Value(p_8539), Value(12.0)}; invoke(t4969, NM(6), SITE(3051), t4970, uint32_t(2)); }); }), NM(506), SITE(3052)))) < 0.035) && !truthy(({ const Value t4973 = ({ const Value t4971 = w_8532; ({ const Value t4972[] = {Value((p_8539 - 200.0)), Value((p_8539 + 300.0))}; invoke(t4971, NM(303), SITE(3053), t4972, uint32_t(2)); }); }); ({ const Value t4974[] = {Value(function(w383, "", 1, {}, 2))}; invoke(t4973, NM(8), SITE(3054), t4974, uint32_t(1)); }); })))) {
return p_8539;
}
} }
}
return 1200.0;
}
// function 18399
Value w503(const Call& c) { (void)c;   Box* day0_8549 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9093 = c.fn->held_()[1];  Value R3_9095 = c[0]; 
return (equal(Value(kindOf(get(R3_9095, NM(463), SITE(3736)))), TX(252)) ? ({ const Value t5955 = R3_9095; ({ const Value t5956[] = {Value(Jmod(num(add(add(day0_8549->v, Value((num(t_9093) / 24.0))), Value(365.0))), 365.0))}; invoke(t5955, NM(463), SITE(3734), t5956, uint32_t(1)); }); }) : ({ const Value t5957 = get(R3_9095, NM(463), SITE(3735)); truthy(t5957) ? t5957 : Value(0.0); }));
}
// tubes 18929
Value f550(Value c2_9377, Value l_9378, Value T4_9379, Value paint4_9380, Value w_9381) { Globals& G = *now_; 
(void)({ const Value t6460 = TX(51); set(c2_9377, NM(126), t6460, SITE(4075)); t6460; });
for (Walk t6461(l_9378); t6461.next();) { const Value t6462 = listOf(t6461.now()); Value a2_9382 = element(t6462, 0.0); Value b_9383 = element(t6462, 1.0); Value x_9384 = element(t6462, 2.0); Value y_9385 = element(t6462, 3.0); Value t_9386 = element(t6462, 4.0); Value col_9387 = element(t6462, 5.0);
{
(void)({ const Value t6464 = (truthy(col_9387) ? ({ const Value t6463[] = {col_9387}; call(T4_9379, undefined, t6463, uint32_t(1)); }) : paint4_9380); set(c2_9377, NM(146), t6464, SITE(4076)); t6464; });
(void)({ const Value t6466 = ({ const Value t6465[] = {t_9386, Value((num(w_9381) * 0.9))}; call(G.max2_579, undefined, t6465, uint32_t(2)); }); set(c2_9377, NM(147), t6466, SITE(4077)); t6466; });
(void)({ const Value t6467[] = {c2_9377, listed({listed({a2_9382, b_9383}), listed({x_9384, y_9385})})}; call(G.line2_591, undefined, t6467, uint32_t(2)); });
(void)({ const Value t6468 = c2_9377; invoke(t6468, NM(150), SITE(4078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28591
Value w889(const Call& c) { (void)c;   const Value c2_11735 = c.fn->held_()[0];   
return ({ const Value t13950 = c2_11735; ({ const Value t13951[] = {Value(function(w890, "", 1, {}, 2))}; invoke(t13950, NM(426), SITE(8882), t13951, uint32_t(1)); }); });
}
// function 29901
Value w1088(const Call& c) { (void)c;     Value r_12174 = c[0]; 
return Value(({ const bool t16862 = true; set(r_12174, NM(905), Value(t16862), SITE(10855)); t16862; }));
}
// function 30516
Value w1150(const Call& c) { (void)c;   const Value S37_12304 = c.fn->held_()[0];  Value a2_12309 = c[0]; Value i_12310 = c[1]; 
return ({ const Value t18165 = a2_12309; ({ const Value t18166[] = {add(add(get(S37_12304, NM(0), SITE(11786)), Value(2.0)), i_12310), get(S37_12304, NM(298), SITE(11787))}; invoke(t18165, NM(895), SITE(11788), t18166, uint32_t(2)); }); });
}
// X 35488
Value f1430(double i_13239, Value g_13222, Value q2_13232) { Globals& G = *now_; 
return ({ Value t23050 = get(g_13222, NM(300), SITE(15055)); add(t23050, Value((truthy(get(q2_13232, NM(571), SITE(15058))) ? (({ double t23049 = (num(({ const Value t23048[] = {get(g_13222, NM(1), SITE(15056)), Value(i_13239)}; call(G.hash_28, undefined, t23048, uint32_t(2)); })) - 0.5); (t23049 * num(get(q2_13232, NM(571), SITE(15057)))); }) * 2.0) : 0.0))); });
}
// function 36937
Value w1460(const Call& c) { (void)c;     Value p_13446 = c[0]; 
return element(p_13446, 0.0);
}
// Y 37806
double f1477(double r_13648, Value high4_13602, double cm_13605) { 
return (num(high4_13602) - (r_13648 * cm_13605));
}
// polish 41953
Value f1596(double turn4_14513, double bright2_14514, Value ctx_14329) { Globals& G = *now_; 
Value g_14515 = ({ const Value t25936 = ctx_14329; ({ const Value t25937[] = {Value(turn4_14513), Value(0.0), Value(0.0)}; invoke(t25936, NM(1096), SITE(17212), t25937, uint32_t(3)); }); }); double a3_14516 = (0.18 + (0.42 * bright2_14514));
{ double n3_14517 = 0.0;
for (; (n3_14517 <= 12.0); (n3_14517 = (n3_14517 + 1.0))) {
{
double v_14518 = ({ double t25941 = (std::cos(((({ double t25939 = (n3_14517 / 12.0); (t25939 * G.TAU22_1114); }) * 2.0) - 2.2)) * 0.75); (t25941 + (0.25 * std::cos((({ double t25940 = (n3_14517 / 12.0); (t25940 * G.TAU22_1114); }) - 1.6)))); });
(void)({ const Value t25942 = g_14515; ({ const Value t25943[] = {Value((n3_14517 / 12.0)), ((v_14518 > 0.0) ? glue({TX(1533), ({ const Value t25944 = Value((v_14518 * a3_14516)); ({ const Value t25945[] = {Value(3.0)}; invoke(t25944, NM(81), SITE(17213), t25945, uint32_t(1)); }); }), TX(43)}) : glue({TX(1534), ({ const Value t25946 = Value(((-v_14518) * 0.55)); ({ const Value t25947[] = {Value(3.0)}; invoke(t25946, NM(81), SITE(17214), t25947, uint32_t(1)); }); }), TX(43)}))}; invoke(t25942, NM(68), SITE(17215), t25943, uint32_t(2)); }); });
}
} }
return g_14515;
}
// stones 43174
Value f1669(Value p_15069, Value x_15070, Value y_15071, Value k_15072, double top2_15073, Value c2_14969) { Globals& G = *now_; 
double N8_15074 = (1.0 + double(i32((num(get(p_15069, NM(470), SITE(18057))) * 3.0)) | i32(0.0)));
{ double e_15075 = 0.0;
for (; (e_15075 < N8_15074); (e_15075 = (e_15075 + 1.0))) {
{
double r_15076 = ((0.14 + (0.34 * Jpow(num(({ const Value t27359[] = {get(p_15069, NM(302), SITE(18058)), Value((41.0 + e_15075))}; call(G.hash_28, undefined, t27359, uint32_t(2)); })), 2.0))) * num(k_15072)); Value X_15077 = add(x_15070, Value((((num(({ const Value t27360[] = {get(p_15069, NM(302), SITE(18059)), Value((44.0 + e_15075))}; call(G.hash_28, undefined, t27360, uint32_t(2)); })) - 0.5) * 2.4) * num(k_15072)))); Value Y_15078 = add(y_15071, Value((((num(({ const Value t27361[] = {get(p_15069, NM(302), SITE(18060)), Value((47.0 + e_15075))}; call(G.hash_28, undefined, t27361, uint32_t(2)); })) - 0.5) * 0.5) * num(k_15072))));
if ((r_15076 < 0.7)) {
continue;
}
if (truthy(top2_15073)) {
{
(void)({ const Value t27362 = c2_14969; ({ const Value t27363[] = {Value((num(X_15077) - (r_15076 * 0.8))), Value((num(Y_15078) - (r_15076 * 0.5)))}; invoke(t27362, NM(149), SITE(18061), t27363, uint32_t(2)); }); });
(void)({ const Value t27364 = c2_14969; ({ const Value t27365[] = {Value((num(X_15077) - (r_15076 * 0.25))), Value((num(Y_15078) - (r_15076 * 1.02)))}; invoke(t27364, NM(62), SITE(18062), t27365, uint32_t(2)); }); });
(void)({ const Value t27366 = c2_14969; ({ const Value t27367[] = {add(X_15077, Value((r_15076 * 0.55))), Value((num(Y_15078) - (r_15076 * 0.86)))}; invoke(t27366, NM(62), SITE(18063), t27367, uint32_t(2)); }); });
(void)({ const Value t27368 = c2_14969; ({ const Value t27369[] = {add(X_15077, Value((r_15076 * 0.75))), Value((num(Y_15078) - (r_15076 * 0.5)))}; invoke(t27368, NM(62), SITE(18064), t27369, uint32_t(2)); }); });
(void)({ const Value t27370 = c2_14969; invoke(t27370, NM(158), SITE(18065), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27371 = c2_14969; ({ const Value t27372[] = {Value((num(X_15077) - r_15076)), Y_15078}; invoke(t27371, NM(149), SITE(18066), t27372, uint32_t(2)); }); });
(void)({ const Value t27373 = c2_14969; ({ const Value t27374[] = {Value((num(X_15077) - (r_15076 * 0.85))), Value((num(Y_15078) - (r_15076 * 0.6)))}; invoke(t27373, NM(62), SITE(18067), t27374, uint32_t(2)); }); });
(void)({ const Value t27375 = c2_14969; ({ const Value t27376[] = {Value((num(X_15077) - (r_15076 * 0.25))), Value((num(Y_15078) - (r_15076 * 1.05)))}; invoke(t27375, NM(62), SITE(18068), t27376, uint32_t(2)); }); });
(void)({ const Value t27377 = c2_14969; ({ const Value t27378[] = {add(X_15077, Value((r_15076 * 0.6))), Value((num(Y_15078) - (r_15076 * 0.9)))}; invoke(t27377, NM(62), SITE(18069), t27378, uint32_t(2)); }); });
(void)({ const Value t27379 = c2_14969; ({ const Value t27380[] = {add(X_15077, Value((r_15076 * 1.05))), Value((num(Y_15078) - (r_15076 * 0.3)))}; invoke(t27379, NM(62), SITE(18070), t27380, uint32_t(2)); }); });
(void)({ const Value t27381 = c2_14969; ({ const Value t27382[] = {add(X_15077, Value((r_15076 * 0.95))), add(Y_15078, Value((r_15076 * 0.05)))}; invoke(t27381, NM(62), SITE(18071), t27382, uint32_t(2)); }); });
(void)({ const Value t27383 = c2_14969; invoke(t27383, NM(158), SITE(18072), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tuft3 43202
Value f1672(Value p_15087, Value x_15088, Value y_15089, Value k_15090, bool light4_15091, Value o_14968, Value c2_14969) { Globals& G = *now_; 
double N8_15092 = (2.0 + double(i32((num(get(p_15087, NM(470), SITE(18075))) * 4.0)) | i32(0.0)));
{ double g_15093 = 0.0;
for (; (g_15093 < N8_15092); (g_15093 = (g_15093 + 1.0))) {
{
if (!(less(({ const Value t27385[] = {get(p_15087, NM(302), SITE(18076)), Value((60.0 + g_15093))}; call(G.hash_28, undefined, t27385, uint32_t(2)); }), Value(0.45), 0) == light4_15091)) {
continue;
}
Value X_15094 = add(x_15088, Value((((num(({ const Value t27386[] = {get(p_15087, NM(302), SITE(18077)), Value((64.0 + g_15093))}; call(G.hash_28, undefined, t27386, uint32_t(2)); })) - 0.5) * 5.0) * num(k_15090)))); Value Y_15095 = add(y_15089, Value((((num(({ const Value t27387[] = {get(p_15087, NM(302), SITE(18078)), Value((68.0 + g_15093))}; call(G.hash_28, undefined, t27387, uint32_t(2)); })) - 0.5) * 0.9) * num(k_15090)))); double h4_15096 = (({ Value t27389 = get(o_14968, NM(978), SITE(18079)); (num(t27389) * (0.6 + (0.7 * num(({ const Value t27388[] = {get(p_15087, NM(302), SITE(18080)), Value((72.0 + g_15093))}; call(G.hash_28, undefined, t27388, uint32_t(2)); }))))); }) * num(k_15090));
if ((h4_15096 < 1.4)) {
continue;
}
{ double e_15097 = (-1.0);
for (; (e_15097 <= 1.0); (e_15097 = (e_15097 + 1.0))) {
{
double w_15098 = (h4_15096 * 0.17);
(void)({ const Value t27391 = c2_14969; ({ const Value t27392[] = {Value((num(add(X_15094, Value(((e_15097 * w_15098) * 1.2)))) - w_15098)), Y_15095}; invoke(t27391, NM(149), SITE(18081), t27392, uint32_t(2)); }); });
(void)({ const Value t27393 = c2_14969; ({ const Value t27394[] = {({ Value t27395 = add(X_15094, Value(((e_15097 * h4_15096) * 0.5))); add(t27395, Value((num(get(o_14968, NM(109), SITE(18082))) * h4_15096))); }), Value((num(Y_15095) - (h4_15096 * (1.0 - ({ double t27396 = (0.25 * e_15097); (t27396 * e_15097); })))))}; invoke(t27393, NM(62), SITE(18083), t27394, uint32_t(2)); }); });
(void)({ const Value t27397 = c2_14969; ({ const Value t27398[] = {add(add(X_15094, Value(((e_15097 * w_15098) * 1.2))), Value(w_15098)), Y_15095}; invoke(t27397, NM(62), SITE(18084), t27398, uint32_t(2)); }); });
(void)({ const Value t27399 = c2_14969; invoke(t27399, NM(158), SITE(18085), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 46131
Value w1812(const Call& c) { (void)c;   const Value z_16375 = c.fn->held_()[0]; const Value f3_16268 = c.fn->held_()[1]; const Value dz_16269 = c.fn->held_()[2]; const Value r_16370 = c.fn->held_()[3]; const double id_16394 = num(c.fn->held_()[4]); const double seed2_16395 = num(c.fn->held_()[5]); const Value stay_16282 = c.fn->held_()[6]; const Value X_16392 = c.fn->held_()[7]; const double m3_16376 = num(c.fn->held_()[8]); const Value carX_16275 = c.fn->held_()[9]; const double at11_16389 = num(c.fn->held_()[10]); const double dr_16380 = num(c.fn->held_()[11]); const Value s2_16270 = c.fn->held_()[12]; const double come_16393 = num(c.fn->held_()[13]); const Value yh_16267 = c.fn->held_()[14]; const Value box10_16264 = c.fn->held_()[15]; const double soon2_16287 = num(c.fn->held_()[16]); const Value right_16265 = c.fn->held_()[17]; const Value here3_16273 = c.fn->held_()[18]; const double clear_16280 = num(c.fn->held_()[19]); const Value L2_16263 = c.fn->held_()[20]; const Value H5_16276 = c.fn->held_()[21]; const Value K_16261 = c.fn->held_()[22]; const Value cx_16278 = c.fn->held_()[23]; const Value rain2_16281 = c.fn->held_()[24]; Box* SPOT2_16296 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16291 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16272 = c.fn->held_()[27]; const Value c2_16262 = c.fn->held_()[28];  Value q2_16414 = c[0]; Value n3_16415 = c[1]; 
if (less(element(q2_16414, 2.0), Value(0.0), 2)) {
(void)f1810(q2_16414, n3_16415, z_16375, f3_16268, dz_16269, r_16370, id_16394, seed2_16395, stay_16282, X_16392, m3_16376, carX_16275, at11_16389, dr_16380, s2_16270, come_16393, yh_16267, box10_16264, soon2_16287, right_16265, here3_16273, clear_16280, L2_16263, H5_16276, K_16261, cx_16278, rain2_16281, SPOT2_16296, drawn_16291, time_16272, c2_16262);
}
return undefined;
}
// w 49137
Value f1866(double x_16930, double n3_16931) { 
double i_16932 = Jmin((n3_16931 - 2.0), std::floor(x_16930)); double t_16933 = (x_16930 - i_16932); double u_16934 = (1.0 - t_16933);
return listed({Value(i_16932), Value(((((-0.5) * t_16933) * u_16934) * u_16934)), Value((1.0 + ((t_16933 * t_16933) * ((1.5 * t_16933) - 2.5)))), Value((1.0 + ((u_16934 * u_16934) * ((1.5 * u_16934) - 2.5)))), Value(((((-0.5) * u_16934) * t_16933) * t_16933))});
}
// drawRoad 50154
Value f1882(Value c2_17167_p, Value box10_17168, Value world_17169, Value st4_17170) { Globals& G = *now_; Box* c2_17167 = box(c2_17167_p); Box* rests_17171 = box();
Box* w_17172 = box();
Box* mo_17174 = box();
Box* own8_17175 = box();
Box* vel_17176 = box();
Box* v_17177 = box();
Box* dz_17180 = box();
Box* RG_17181 = box();
Box* time_17182 = box();
Box* gone__17183 = box();
Box* turn4_17184 = box();
Box* land_17185 = box();
Box* len_17186 = box();
Box* k_17187 = box();
Box* f3_17188 = box();
Box* s2_17190 = box();
Box* here3_17191 = box();
Box* eye3_17192 = box();
Box* H0_17193 = box();
Box* carX_17194 = box();
Box* yh_17196 = box();
Box* bot_17197 = box();
Box* right_17198 = box();
Box* PX_17199 = box();
Box* PY_17200 = box();
Box* view10_17201 = box();
Box* sky2_17202 = box();
Box* sunEl_17203 = box();
Box* sunD_17204 = box();
Box* sunX_17205 = box();
Box* facing_17207 = box();
Box* doy_17209 = box();
Box* autumn2_17210 = box();
Box* bare6_17211 = box();
Box* snow2_17212 = box();
Box* white2_17214 = box();
Box* ra_17215 = box();
Box* rb_17216 = box();
Box* rt_17217 = box();
Box* L2_17220 = box();
Box* WX_17221 = box();
Box* SUN2_17222 = box();
Box* SOFT7_17223 = box();
Box* CASTS_17224 = box();
Box* ROW6_17225 = box();
Box* onGround_17226 = box();
Box* bore_17227 = box();
Box* need3_17228 = box();
Box* lampK_17230 = box();
Box* highK_17231 = box();
Box* stopK_17232 = box();
Box* lamps3_17233 = box();
Box* glare_17235 = box();
Box* hour_17236 = box();
Box* thick_17237 = box();
Box* win3_17240 = box();
Box* now3_17242 = box();
Box* LEAFS2_17245 = box();
Box* GOLDS_17246 = box();
Box* snowy7_17249 = box();
Box* frost_17250 = box();
Box* dry6_17251 = box();
Box* ground4_17253 = box();
Box* rock2_17254 = box();
Box* pale2_17255 = box();
Box* line8_17256 = box();
Box* airy2_17258 = box();
Box* tone3_17260 = box();
Box* smear_17261 = box();
Box* SP_17262 = box();
Box* dew_17263 = box();
Box* big3_17264 = box();
Box* note2_17265 = box();
Box* kit__17267 = box();
Box* keep4_17271 = box();
Box* water5_17276 = box();
Box* inTunnel_17277 = box();
Box* seaNow_17285 = box();
Box* FARS2_17290 = box();
Box* motor_17291 = box();
Box* X02_17295 = box();
Box* X12_17296 = box();
Box* near11_17303 = box();
Box* tunnels_17305 = box();
Box* stations_17306 = box();
Box* stop2_17307 = box();
Box* blocked_17309 = box();
Box* clearOf_17310 = box();
Box* Y_17319 = box();
Box* B8_17320 = box();
Box* hot3_17386 = box();
Box* T4_17396 = box();
Box* out7_17397 = box();
Box* zMe_17398 = box();
Box* me_17399 = box();
Box* carY_17410 = box();
Box* myX_17411 = box();
Box* pitch_17412 = box();
Box* across2_17329 = box();
Box* lives_17357 = box();
Box* looks_17360 = box();
Box* folk3_17361 = box();
Box* stroll2_17362 = box();
Box* animal_17363 = box();
Box* herd_17365 = box();
Box* dust2_17366 = box();
Box* blinkOn_17367 = box();
Box* along3_17368 = box();
Box* board9_17390 = box();
Box* ride4_17403 = box();
Box* veh_17405 = box();
Box* headlamp_17407 = box();
across2_17329->v = Value(function(w1902, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 0));
Value forest_17336 = Value(function(w1915, "forest", 6, {world_17169, Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(Y_17319), 0), Value(reinterpret_cast<uint64_t>(B8_17320), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(SP_17262), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(snowy7_17249), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 0));
Value fronts14_17345 = Value(function(w1935, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), world_17169, Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
Value trees2_17347 = Value(function(w1941, "trees2", 2, {Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), world_17169, Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(blocked_17309), 0), st4_17170, Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(GOLDS_17246), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(SUN2_17222), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(onGround_17226), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(CASTS_17224), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17245), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(sunD_17204), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(ROW6_17225), 0), Value(reinterpret_cast<uint64_t>(snowy7_17249), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(tunnels_17305), 0), Value(reinterpret_cast<uint64_t>(stations_17306), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0)}, 0));
Value rested_17355 = Value(function(w1988, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0)}, 0));
lives_17357->v = Value(function(w1992, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(rests_17171), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17245), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), st4_17170, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(gone__17183), 0), Value(reinterpret_cast<uint64_t>(snowy7_17249), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0)}, 0));
looks_17360->v = Value(function(w2001, "looks", 1, {world_17169}, 0));
folk3_17361->v = Value(function(w2003, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
stroll2_17362->v = Value(function(w2005, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
animal_17363->v = Value(function(w2006, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), st4_17170, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
herd_17365->v = Value(function(w2010, "herd", 2, {Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(note2_17265), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), st4_17170, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
dust2_17366->v = Value(function(w2012, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170}, 0));
blinkOn_17367->v = Value(function(w2013, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_17182), 0)}, 0));
along3_17368->v = Value(function(w2014, "along3", 3, {}, 0));
Value rail2_17384 = Value(function(w2044, "rail2", 6, {Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 0));
Value posts3_17388 = Value(function(w2056, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), world_17169, Value(reinterpret_cast<uint64_t>(blocked_17309), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(stop2_17307), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(hot3_17386), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(tunnels_17305), 0), Value(reinterpret_cast<uint64_t>(stations_17306), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(highK_17231), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
board9_17390->v = Value(function(w2060, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 0));
Value laneTxt_17391 = Value(function(w2061, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 0));
Value sign4_17392 = Value(function(w2062, "sign4", 2, {world_17169, Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(board9_17390), 0), st4_17170, Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 0));
ride4_17403->v = Value(function(w2075, "ride4", 2, {world_17169, Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(bore_17227), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(onGround_17226), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), Value(reinterpret_cast<uint64_t>(eye3_17192), 0), Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(rests_17171), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0)}, 0));
veh_17405->v = Value(function(w2077, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(rests_17171), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), world_17169, Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 0));
headlamp_17407->v = Value(function(w2090, "headlamp", 8, {world_17169, Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 0));
Value self2_17413 = Value(function(w2092, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(highK_17231), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(zMe_17398), 0), world_17169, Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(me_17399), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(myX_17411), 0), Value(reinterpret_cast<uint64_t>(carY_17410), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(stopK_17232), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), st4_17170, Value(reinterpret_cast<uint64_t>(T4_17396), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(pitch_17412), 0), Value(reinterpret_cast<uint64_t>(out7_17397), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(bore_17227), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(onGround_17226), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), Value(reinterpret_cast<uint64_t>(eye3_17192), 0)}, 0));
const Value t30856 = box10_17168; needObject(t30856); w_17172->v = get(t30856, NM(32), SITE(19966)); Value h4_17173 = get(t30856, NM(103), SITE(19967)); mo_17174->v = (truthy(({ Value t30858; t30858 = ({ const Value t30859 = get(st4_17170, NM(1310), SITE(19969)); if (t30859.none()) goto L30857; get(t30859, NM(84), SITE(19970)); }); L30857: t30858; })) ? get(st4_17170, NM(1310), SITE(19968)) : null); own8_17175->v = get(st4_17170, NM(283), SITE(19971)); vel_17176->v = ({ const Value t30860 = get(st4_17170, NM(321), SITE(19972)); truthy(t30860) ? t30860 : Value(0.0); }); v_17177->v = Value(std::fabs(num(vel_17176->v))); Value off3_17178 = ({ const Value t30861 = get(st4_17170, NM(829), SITE(19973)); truthy(t30861) ? t30861 : Value(0.0); }); Value nearer_17179 = ({ const Value t30862 = get(st4_17170, NM(346), SITE(19974)); truthy(t30862) ? t30862 : Value(0.0); }); dz_17180->v = Value((num(add(off3_17178, (truthy(mo_17174->v) ? get(mo_17174->v, NM(107), SITE(19975)) : Value(0.0)))) - num(nearer_17179))); RG_17181->v = get(get(world_17169, NM(287), SITE(19976)), NM(507), SITE(19977)); time_17182->v = ({ const Value t30863 = get(st4_17170, NM(90), SITE(19978)); truthy(t30863) ? t30863 : Value(0.0); }); gone__17183->v = ({ const Value t30866 = ({ const Value t30865 = world_17169; Value t30864 = get(t30865, NM(905), SITE(19979)); if (!truthy(t30864)) { t30864 = construct(G.Gone_201, nullptr, uint32_t(0)); set(t30865, NM(905), t30864, SITE(19980)); } t30864; }); ({ const Value t30867[] = {({ const Value t30868 = get(st4_17170, NM(90), SITE(19981)); truthy(t30868) ? t30868 : Value(0.0); })}; invoke(t30866, NM(618), SITE(19982), t30867, uint32_t(1)); }); }); turn4_17184->v = Value(function(w2103, "turn4", 2, {Value(reinterpret_cast<uint64_t>(gone__17183), 0)}, 2)); land_17185->v = ({ const Value t30869 = global(NM(2), SITE(19983)); ({ const Value t30870[] = {({ const Value t30871[] = {world_17169}; call(G.landOf_1443, undefined, t30871, uint32_t(1)); }), made(SHAPE(335), {({ const Value t30872 = get(st4_17170, NM(90), SITE(19984)); truthy(t30872) ? t30872 : Value(0.0); })})}; invoke(t30869, NM(542), SITE(19985), t30870, uint32_t(2)); }); }); len_17186->v = ({ const Value t30873 = get(st4_17170, NM(11), SITE(19986)); truthy(t30873) ? t30873 : Value(4.5); }); k_17187->v = Value(({ Value t30879 = ({ const Value t30877 = get(st4_17170, NM(122), SITE(19987)); truthy(t30877) ? t30877 : Value(({ Value t30875 = ({ const Value t30874[] = {Value((num(w_17172->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp_24, undefined, t30874, uint32_t(3)); }); double t30876 = (num(h4_17173) / 11.5); Jmin(Jmin(num(t30875), t30876), ((num(w_17172->v) * 0.5) / num(len_17186->v))); })); }); (num(t30879) * num(({ const Value t30878 = get(st4_17170, NM(1311), SITE(19988)); truthy(t30878) ? t30878 : Value(1.0); }))); })); f3_17188->v = Value((num(k_17187->v) * num(G.D4_1402))); double aim2_17189 = (num(({ Value t30880 = G.D4_1402; add(t30880, (truthy(mo_17174->v) ? get(mo_17174->v, NM(107), SITE(19989)) : Value(0.0))); })) - num(nearer_17179)); s2_17190->v = ({ double t30887 = ({ double t30885 = (num(own8_17175->v) - num((truthy(mo_17174->v) ? ({ Value t30883 = ({ const Value t30881 = mo_17174->v; ({ const Value t30882[] = {w_17172->v, Value((num(f3_17188->v) / aim2_17189))}; invoke(t30881, NM(1312), SITE(19990), t30882, uint32_t(2)); }); }); add(t30883, Value((num(get(mo_17174->v, NM(363), SITE(19991))) / num(k_17187->v)))); }) : Value(0.0)))); (t30885 + ((((0.5 - num(({ const Value t30884 = get(st4_17170, NM(6), SITE(19992)); truthy(t30884) ? t30884 : Value(0.34); }))) * num(w_17172->v)) * aim2_17189) / num(f3_17188->v))); }); add(Value(t30887), ({ const Value t30886 = get(st4_17170, NM(494), SITE(19993)); truthy(t30886) ? t30886 : Value(0.0); })); });
here3_17191->v = ({ const Value t30888 = world_17169; ({ const Value t30889[] = {own8_17175->v, get(st4_17170, NM(89), SITE(19994))}; invoke(t30888, NM(6), SITE(19995), t30889, uint32_t(2)); }); }); eye3_17192->v = ({ const Value t30893 = ({ Value t30891; t30891 = ({ const Value t30892 = get(get(world_17169, NM(287), SITE(19996)), NM(1313), SITE(19997)); if (t30892.none()) goto L30890; get(t30892, NM(781), SITE(19998)); }); L30890: t30891; }); truthy(t30893) ? t30893 : get(G.CAM_1400, NM(781), SITE(19999)); }); H0_17193->v = ({ Value t30894 = add(get(here3_17191->v, NM(481), SITE(20000)), eye3_17192->v); add(t30894, Value((truthy(mo_17174->v) ? (num(get(mo_17174->v, NM(364), SITE(20001))) / num(k_17187->v)) : 0.0))); }); carX_17194->v = ({ Value t30897 = ({ Value t30895 = get(box10_17168, NM(0), SITE(20002)); add(t30895, Value((num(w_17172->v) / 2.0))); }); add(t30897, ({ const Value t30896 = get(st4_17170, NM(255), SITE(20003)); truthy(t30896) ? t30896 : Value(0.0); })); }); Value roadY_17195 = ({ Value t30903 = get(box10_17168, NM(33), SITE(20004)); add(t30903, Value((num(h4_17173) * num(({ const Value t30902 = ({ const Value t30901 = get(st4_17170, NM(565), SITE(20005)); truthy(t30901) ? t30901 : ({ Value t30899; t30899 = ({ const Value t30900 = get(get(world_17169, NM(287), SITE(20006)), NM(1313), SITE(20007)); if (t30900.none()) goto L30898; get(t30900, NM(565), SITE(20008)); }); L30898: t30899; }); }); truthy(t30902) ? t30902 : Value(0.8); }))))); }); yh_17196->v = Value((num(roadY_17195) - (num(k_17187->v) * num(eye3_17192->v)))); bot_17197->v = add(get(box10_17168, NM(33), SITE(20009)), h4_17173); right_17198->v = add(get(box10_17168, NM(0), SITE(20010)), w_17172->v);
PX_17199->v = Value(function(w2104, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0)}, 2)); PY_17200->v = Value(function(w2105, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0)}, 2)); view10_17201->v = ({ const Value t30906 = get(st4_17170, NM(433), SITE(20011)); !t30906.none() ? t30906 : Value((num(({ const Value t30904 = world_17169; ({ const Value t30905[] = {s2_17190->v}; invoke(t30904, NM(526), SITE(20012), t30905, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_17202->v = ({ const Value t30908 = (({ Value t30907 = get(st4_17170, NM(433), SITE(20013)); equal(t30907, ({ 0.0; undefined; })); }) ? G.swing_1386 : G.real_1387); ({ const Value t30909[] = {({ const Value t30910 = world_17169; ({ const Value t30911[] = {get(st4_17170, NM(89), SITE(20014))}; invoke(t30910, NM(432), SITE(20015), t30911, uint32_t(1)); }); }), view10_17201->v}; call(t30908, undefined, t30909, uint32_t(2)); }); }); sunEl_17203->v = Value(({ Value t30912 = get(get(sky2_17202->v, NM(388), SITE(20016)), NM(435), SITE(20017)); (num(t30912) / G.RAD7_1399); }));
sunD_17204->v = ({ const Value t30913 = Value(function(w2106, "", 1, {}, 2)); ({ const Value t30914[] = {Value((num(get(get(sky2_17202->v, NM(388), SITE(20018)), NM(438), SITE(20019))) - num(view10_17201->v)))}; call(t30913, undefined, t30914, uint32_t(1)); }); }); sunX_17205->v = ({ Value t30917 = ({ Value t30915 = get(box10_17168, NM(0), SITE(20020)); add(t30915, Value((num(w_17172->v) / 2.0))); }); add(t30917, Value((num(f3_17188->v) * num((truthy(get(st4_17170, NM(40), SITE(20021))) ? sunD_17204->v : Value(std::tan(num(({ const Value t30916[] = {sunD_17204->v, Value((-1.35)), Value(1.35)}; call(G.clamp_24, undefined, t30916, uint32_t(3)); }))))))))); }); facing_17207->v = Value((1.0 - num(({ const Value t30918[] = {Value(std::fabs(num(sunD_17204->v))), Value(0.9), Value(1.35)}; call(G.ease_27, undefined, t30918, uint32_t(3)); }))));
doy_17209->v = Value(Jmod(num(({ Value t30919 = get(world_17169, NM(464), SITE(20022)); add(t30919, Value((num(get(st4_17170, NM(89), SITE(20023))) / 24.0))); })), 365.0)); autumn2_17210->v = Value((truthy(get(get(world_17169, NM(287), SITE(20024)), NM(1314), SITE(20025))) ? 0.0 : ({ Value t30922 = ({ const Value t30920[] = {doy_17209->v, Value(262.0), Value(290.0)}; call(G.ease_27, undefined, t30920, uint32_t(3)); }); (num(t30922) * (1.0 - num(({ const Value t30921[] = {doy_17209->v, Value(318.0), Value(335.0)}; call(G.ease_27, undefined, t30921, uint32_t(3)); })))); }))); bare6_17211->v = Value((truthy(get(get(world_17169, NM(287), SITE(20026)), NM(1314), SITE(20027))) ? 0.0 : ({ Value t30925 = ({ const Value t30923[] = {doy_17209->v, Value(318.0), Value(338.0)}; call(G.ease_27, undefined, t30923, uint32_t(3)); }); Jmax(num(t30925), (1.0 - num(({ const Value t30924[] = {doy_17209->v, Value(78.0), Value(112.0)}; call(G.ease_27, undefined, t30924, uint32_t(3)); })))); })));
snow2_17212->v = (truthy(get(get(world_17169, NM(287), SITE(20032)), NM(370), SITE(20033))) ? ({ const Value t30926 = get(world_17169, NM(287), SITE(20028)); ({ const Value t30927[] = {doy_17209->v}; invoke(t30926, NM(370), SITE(20029), t30927, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(({ double t30929 = ((num(({ Value t30928 = get(world_17169, NM(464), SITE(20030)); add(t30928, Value((num(get(st4_17170, NM(89), SITE(20031))) / 24.0))); })) - 205.0) / 365.0); (t30929 * G.TAU31_1398); })))))); double cap3_17213 = Jmin(num(snow2_17212->v), num(({ const Value t30930 = get(get(world_17169, NM(287), SITE(20034)), NM(707), SITE(20035)); truthy(t30930) ? t30930 : Value(9000000000.0); }))); white2_17214->v = Value(({ Value t30936 = ({ const Value t30931[] = {get(here3_17191->v, NM(481), SITE(20036)), Value((num(snow2_17212->v) - 160.0)), add(snow2_17212->v, Value(120.0))}; call(G.ease_27, undefined, t30931, uint32_t(3)); }); Jmax(num(t30936), num(({ const Value t30935 = get(here3_17191->v, NM(825), SITE(20037)); !t30935.none() ? t30935 : Value(({ Value t30934 = ({ const Value t30932[] = {get(here3_17191->v, NM(293), SITE(20038)), Value(0.03), Value(0.4)}; call(G.ease_27, undefined, t30932, uint32_t(3)); }); (num(t30934) * num(({ const Value t30933[] = {Value((1.6 - num(get(here3_17191->v, NM(294), SITE(20039))))), Value(0.0), Value(1.6)}; call(G.ease_27, undefined, t30933, uint32_t(3)); }))); })); }))); }));
const Value t30939 = listOf(({ const Value t30937 = world_17169; ({ const Value t30938[] = {s2_17190->v}; invoke(t30937, NM(515), SITE(20040), t30938, uint32_t(1)); }); })); ra_17215->v = element(t30939, 0.0); rb_17216->v = element(t30939, 1.0); rt_17217->v = element(t30939, 2.0); Value here__17218 = (truthy(get(here3_17191->v, NM(569), SITE(20051))) ? ({ const Value t30940 = world_17169; ({ const Value t30941[] = {(({ double t30942 = (num(own8_17175->v) - num(get(get(here3_17191->v, NM(569), SITE(20045)), NM(283), SITE(20046)))); (t30942 < (num(get(get(here3_17191->v, NM(569), SITE(20047)), NM(85), SITE(20048))) - num(own8_17175->v))); }) ? Value((num(get(get(here3_17191->v, NM(569), SITE(20041)), NM(283), SITE(20042))) - 1.0)) : add(get(get(here3_17191->v, NM(569), SITE(20043)), NM(85), SITE(20044)), Value(1.0))), get(st4_17170, NM(89), SITE(20049))}; invoke(t30940, NM(6), SITE(20050), t30941, uint32_t(2)); }); }) : here3_17191->v);
L2_17220->v = ({ const Value t30943 = get(land_17185->v, NM(383), SITE(20052)); ({ const Value t30944[] = {made(SHAPE(336), {get(st4_17170, NM(40), SITE(20053)), sunEl_17203->v, ({ const Value t30945 = Value(function(w2110, "", 1, {}, 2)); ({ const Value t30946[] = {Value((num(get(get(sky2_17202->v, NM(388), SITE(20054)), NM(438), SITE(20055))) - num(view10_17201->v)))}; call(t30945, undefined, t30946, uint32_t(1)); }); }), ({ const Value t30947[] = {sky2_17202->v}; call(G.halfOf2_1388, undefined, t30947, uint32_t(1)); }), Value((less(get(get(sky2_17202->v, NM(436), SITE(20060)), NM(435), SITE(20061)), Value(0.0), 1) ? ({ Value t30949 = get(get(sky2_17202->v, NM(436), SITE(20056)), NM(351), SITE(20057)); (num(t30949) * num(({ const Value t30948[] = {get(get(sky2_17202->v, NM(436), SITE(20058)), NM(435), SITE(20059)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t30948, uint32_t(3)); }))); }) : 0.0)), get(st4_17170, NM(89), SITE(20062)), get(world_17169, NM(296), SITE(20063)), Value(({ Value t30955 = get(here__17218, NM(333), SITE(20064)); (num(t30955) * (1.0 - (0.5 * num(({ const Value t30950[] = {({ Value t30952; t30952 = ({ const Value t30954 = get(({ const Value t30953[] = {world_17169}; call(G.heavenOf_1281, undefined, t30953, uint32_t(1)); }), NM(96), SITE(20065)); if (t30954.none()) goto L30951; get(t30954, NM(80), SITE(20066)); }); L30951: t30952; })}; call(G.openOf_1252, undefined, t30950, uint32_t(1)); }))))); })), get(here__17218, NM(480), SITE(20067)), get(here__17218, NM(293), SITE(20068)), get(here__17218, NM(337), SITE(20069)), get(here__17218, NM(603), SITE(20070)), get(here__17218, NM(331), SITE(20071)), get(here__17218, NM(332), SITE(20072)), get(here__17218, NM(425), SITE(20073)), ({ const Value t30956[] = {here__17218}; call(G.heavyOf_1325, undefined, t30956, uint32_t(1)); }), (({ Value t30959 = get(here__17218, NM(1268), SITE(20076)); equal(t30959, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t30957[] = {Value(({ double t30958 = (num(get(here__17218, NM(1268), SITE(20074))) * 0.8); (t30958 + (num(get(here__17218, NM(1315), SITE(20075))) * 0.6)); }))}; call(G.clamp_24, undefined, t30957, uint32_t(1)); })), get(here__17218, NM(865), SITE(20077)), ({ const Value t30960[] = {world_17169, s2_17190->v, get(st4_17170, NM(89), SITE(20078)), Value((num(get(get(sky2_17202->v, NM(388), SITE(20079)), NM(438), SITE(20080))) - num(view10_17201->v))), sunEl_17203->v, here__17218}; call(G.spotOf_1441, undefined, t30960, uint32_t(6)); }), white2_17214->v, f2109(TX(253), RG_17181, ra_17215, rt_17217, rb_17216), f2109(TX(1616), RG_17181, ra_17215, rt_17217, rb_17216), Value(((num(w_17172->v) / 2.0) / num(f3_17188->v))), Value(((num(yh_17196->v) - num(get(box10_17168, NM(33), SITE(20081)))) / num(f3_17188->v))), (truthy(get(get(world_17169, NM(287), SITE(20087)), NM(553), SITE(20088))) ? ({ const Value t30961 = get(world_17169, NM(287), SITE(20082)); ({ const Value t30962[] = {ra_17215->v, rb_17216->v, rt_17217->v, s2_17190->v, world_17169, get(st4_17170, NM(89), SITE(20083))}; invoke(t30961, NM(553), SITE(20084), t30962, uint32_t(6)); }); }) : get(get(world_17169, NM(287), SITE(20085)), NM(77), SITE(20086)))})}; invoke(t30943, NM(325), SITE(20089), t30944, uint32_t(1)); }); }); WX_17221->v = f1841(world_17169, here3_17191->v, L2_17220->v, time_17182->v, s2_17190->v);
SUN2_17222->v = ({ Value t30964 = get(L2_17220->v, NM(1013), SITE(20090)); f199(t30964, ({ const Value t30963[] = {Value(4.5), Value(7.5), get(L2_17220->v, NM(1296), SITE(20091))}; call(G.mix_25, undefined, t30963, uint32_t(3)); })); }); SOFT7_17223->v = f194(here__17218, Value((truthy(get(get(world_17169, NM(287), SITE(20092)), NM(1316), SITE(20093))) ? 1.0 : 0.0))); CASTS_17224->v = Value(array()); ROW6_17225->v = Value(object()); onGround_17226->v = Value(function(w2111, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_17185), 0), world_17169}, 2));
bore_17227->v = ({ const Value t30967 = ({ const Value t30965 = world_17169; ({ const Value t30966[] = {Value((num(own8_17175->v) - 40.0)), add(own8_17175->v, Value(4.0)), TX(212)}; invoke(t30965, NM(303), SITE(20094), t30966, uint32_t(3)); }); }); ({ const Value t30968[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17175), 0)}, 2)), Value(0.0)}; invoke(t30967, NM(613), SITE(20095), t30968, uint32_t(2)); }); }); need3_17228->v = Value(({ Value t30973 = ({ const Value t30969[] = {get(here3_17191->v, NM(293), SITE(20096)), Value(0.2), Value(0.38)}; call(G.ease_27, undefined, t30969, uint32_t(3)); }); Value t30974 = ({ const Value t30970[] = {get(L2_17220->v, NM(1162), SITE(20097)), Value(0.22), Value(0.5)}; call(G.ease_27, undefined, t30970, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t30973), num(t30974)), num(({ const Value t30971[] = {({ const Value t30972 = get(here3_17191->v, NM(337), SITE(20098)); truthy(t30972) ? t30972 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_27, undefined, t30971, uint32_t(3)); }))), num(bore_17227->v)); })); double auto3_17229 = Jmax(num(({ const Value t30975[] = {get(L2_17220->v, NM(465), SITE(20099)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1371, undefined, t30975, uint32_t(5)); })), num(need3_17228->v)); lampK_17230->v = (truthy(({ const Value t30979 = get(st4_17170, NM(384), SITE(20104)); !truthy(t30979) ? t30979 : Value(({ Value t30978 = get(get(st4_17170, NM(384), SITE(20105)), NM(565), SITE(20106)); !equal(t30978, ({ 0.0; undefined; })); })); })) ? ({ const Value t30976[] = {get(get(st4_17170, NM(384), SITE(20100)), NM(565), SITE(20101))}; call(G.clamp_24, undefined, t30976, uint32_t(1)); }) : Value((({ Value t30977 = get(st4_17170, NM(26), SITE(20103)); equal(t30977, ({ 0.0; undefined; })); }) ? auto3_17229 : num(get(st4_17170, NM(26), SITE(20102)))))); highK_17231->v = ({ const Value t30980[] = {({ const Value t30984 = ({ Value t30982; t30982 = ({ const Value t30983 = get(st4_17170, NM(384), SITE(20107)); if (t30983.none()) goto L30981; get(t30983, NM(543), SITE(20108)); }); L30981: t30982; }); truthy(t30984) ? t30984 : Value(0.0); })}; call(G.clamp_24, undefined, t30980, uint32_t(1)); }); stopK_17232->v = ({ const Value t30985[] = {({ const Value t30989 = ({ Value t30987; t30987 = ({ const Value t30988 = get(st4_17170, NM(384), SITE(20109)); if (t30988.none()) goto L30986; get(t30988, NM(647), SITE(20110)); }); L30986: t30987; }); truthy(t30989) ? t30989 : Value(0.0); })}; call(G.clamp_24, undefined, t30985, uint32_t(1)); }); lamps3_17233->v = Value((less(lampK_17230->v, Value(0.02), 1) || less(highK_17231->v, Value(0.02), 1))); Value dim__17234 = ({ const Value t30992 = ({ const Value t30990 = world_17169; ({ const Value t30991[] = {Value((num(own8_17175->v) - 40.0)), add(own8_17175->v, Value(4.0)), TX(212)}; invoke(t30990, NM(303), SITE(20111), t30991, uint32_t(3)); }); }); ({ const Value t30993[] = {Value(function(w2113, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17175), 0)}, 2)), Value(0.0)}; invoke(t30992, NM(613), SITE(20112), t30993, uint32_t(2)); }); }); glare_17235->v = ({ const Value t30994[] = {get(L2_17220->v, NM(373), SITE(20113)), Value(Jmax(num(get(L2_17220->v, NM(373), SITE(20114))), 0.4)), Value((num(bore_17227->v) * num(dim__17234)))}; call(G.mix_25, undefined, t30994, uint32_t(3)); }); hour_17236->v = Value(Jmod((Jmod(num(get(st4_17170, NM(89), SITE(20115))), 24.0) + 24.0), 24.0)); thick_17237->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_17191->v, NM(331), SITE(20116))))) * 55.0)))); win3_17240->v = get(L2_17220->v, NM(395), SITE(20117));
(void)({ const Value t30995 = hour_17236->v; set(L2_17220->v, NM(292), t30995, SITE(20118)); t30995; });
Value rill_17241 = ({ const Value t31000 = ({ Value t30997; t30997 = ({ const Value t30999 = ({ const Value t30998 = get(element(RG_17181->v, ra_17215->v), NM(536), SITE(20119)); truthy(t30998) ? t30998 : get(element(RG_17181->v, rb_17216->v), NM(536), SITE(20120)); }); if (t30999.none()) goto L30996; get(t30999, NM(537), SITE(20121)); }); L30996: t30997; }); truthy(t31000) ? t31000 : Value(0.0); }); now3_17242->v = Value(function(w2116, "now3", 1, {Value(reinterpret_cast<uint64_t>(doy_17209), 0)}, 2)); LEAFS2_17245->v = (truthy(get(get(world_17169, NM(287), SITE(20126)), NM(1317), SITE(20127))) ? ({ const Value t31001 = get(world_17169, NM(287), SITE(20122)); ({ const Value t31002[] = {get(land_17185->v, NM(850), SITE(20123)), doy_17209->v}; invoke(t31001, NM(1317), SITE(20124), t31002, uint32_t(2)); }); }) : get(land_17185->v, NM(850), SITE(20125))); GOLDS_17246->v = get(land_17185->v, NM(873), SITE(20128)); Value MATS_17247 = get(land_17185->v, NM(366), SITE(20129)); Value SNOW_17248 = ({ const Value t31003 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t31004[] = {Value(function(w2119, "", 2, {Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2))}; invoke(t31003, NM(41), SITE(20130), t31004, uint32_t(1)); }); }); snowy7_17249->v = (less(white2_17214->v, Value(0.01), 1) ? ({ const Value t31005[] = {({ const Value t31006[] = {get(L2_17220->v, NM(287), SITE(20131)), SNOW_17248, Value(({ double t31007 = (0.22 + (0.16 * num(get(L2_17220->v, NM(436), SITE(20132))))); (t31007 + (0.62 * num(get(L2_17220->v, NM(389), SITE(20133))))); }))}; call(G.mixc_1336, undefined, t31006, uint32_t(3)); }), ({ const Value t31008[] = {get(L2_17220->v, NM(38), SITE(20134)), get(L2_17220->v, NM(399), SITE(20135)), Value(0.6)}; call(G.mixc_1336, undefined, t31008, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L2_17220->v, NM(389), SITE(20136))))))}; call(G.mixc_1336, undefined, t31005, uint32_t(3)); }) : null); frost_17250->v = Value(function(w2120, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_17249), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0)}, 2)); dry6_17251->v = Value(function(w2121, "dry6", 1, {world_17169, Value(reinterpret_cast<uint64_t>(bare6_17211), 0)}, 2));
Value hill_17252 = (truthy(({ const Value t31014 = get(element(RG_17181->v, ra_17215->v), NM(1318), SITE(20142)); truthy(t31014) ? t31014 : get(element(RG_17181->v, rb_17216->v), NM(1318), SITE(20143)); })) ? f2120(({ const Value t31009 = L2_17220->v; ({ const Value t31010[] = {({ const Value t31011[] = {f2116(({ const Value t31012 = get(element(RG_17181->v, ra_17215->v), NM(1318), SITE(20137)); truthy(t31012) ? t31012 : get(element(RG_17181->v, ra_17215->v), NM(479), SITE(20138)); }), doy_17209), f2116(({ const Value t31013 = get(element(RG_17181->v, rb_17216->v), NM(1318), SITE(20139)); truthy(t31013) ? t31013 : get(element(RG_17181->v, rb_17216->v), NM(479), SITE(20140)); }), doy_17209), rt_17217->v}; call(G.mixc_1336, undefined, t31011, uint32_t(3)); })}; invoke(t31009, NM(393), SITE(20141), t31010, uint32_t(1)); }); }), Value(0.7), snowy7_17249, white2_17214) : null); ground4_17253->v = f2120(({ const Value t31015 = L2_17220->v; ({ const Value t31016[] = {f2121(f2117(TX(1160), now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, doy_17209), world_17169, bare6_17211)}; invoke(t31015, NM(393), SITE(20144), t31016, uint32_t(1)); }); }), Value(1.08), snowy7_17249, white2_17214); rock2_17254->v = f2120(({ const Value t31017 = L2_17220->v; ({ const Value t31018[] = {f2117(TX(1644), now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, doy_17209)}; invoke(t31017, NM(393), SITE(20145), t31018, uint32_t(1)); }); }), Value(0.35), snowy7_17249, white2_17214); pale2_17255->v = ({ const Value t31019[] = {get(L2_17220->v, NM(92), SITE(20146)), G.WHITE8_1409, Value((0.12 * num(get(L2_17220->v, NM(389), SITE(20147)))))}; call(G.mixc_1336, undefined, t31019, uint32_t(3)); }); line8_17256->v = ({ const Value t31020[] = {({ const Value t31021[] = {ground4_17253->v, ({ const Value t31022 = L2_17220->v; ({ const Value t31023[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t31022, NM(393), SITE(20148), t31023, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1336, undefined, t31021, uint32_t(3)); }), G.BLACK6_1412, Value(0.5)}; call(G.mixc_1336, undefined, t31020, uint32_t(3)); }); Value line__17257 = (truthy(get(get(world_17169, NM(287), SITE(20149)), NM(1316), SITE(20150))) ? ({ const Value t31024[] = {line8_17256->v, pale2_17255->v, Value(0.42)}; call(G.mixc_1336, undefined, t31024, uint32_t(3)); }) : line8_17256->v);
airy2_17258->v = Value(function(w2122, "airy2", 1, {st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); tone3_17260->v = Value(function(w2124, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); smear_17261->v = Value((num(v_17177->v) * 0.03));
SP_17262->v = Value(G.STEP7_1404);
dew_17263->v = Value((truthy(get(here3_17191->v, NM(569), SITE(20152))) ? 0.0 : ({ double t31028 = (1.0 - num(f2109(TX(1645), RG_17181, ra_17215, rt_17217, rb_17216))); (t31028 * num(({ const Value t31025[] = {({ Value t31027 = f1868(made(SHAPE(337), {L2_17220->v, here3_17191->v, world_17169, st4_17170, RG_17181->v})); add(t31027, Value((0.8 * num(({ const Value t31026 = get(here3_17191->v, NM(1194), SITE(20151)); truthy(t31026) ? t31026 : Value(0.0); }))))); })}; call(G.clamp_24, undefined, t31025, uint32_t(1)); }))); })));
if (!truthy(get(st4_17170, NM(1319), SITE(20153)))) {
(void)({ const Value t31029 = land_17185->v; ({ const Value t31030[] = {f3_17188->v}; invoke(t31029, NM(122), SITE(20154), t31030, uint32_t(1)); }); });
}
(void)({ const Value t31031 = c2_17167->v; invoke(t31031, NM(54), SITE(20155), nullptr, uint32_t(0)); });
(void)({ const Value t31032 = c2_17167->v; invoke(t31032, NM(148), SITE(20156), nullptr, uint32_t(0)); });
(void)({ const Value t31033 = c2_17167->v; ({ const Value t31034[] = {get(box10_17168, NM(0), SITE(20157)), get(box10_17168, NM(33), SITE(20158)), w_17172->v, h4_17173}; invoke(t31033, NM(391), SITE(20159), t31034, uint32_t(4)); }); });
(void)({ const Value t31035 = c2_17167->v; invoke(t31035, NM(414), SITE(20160), nullptr, uint32_t(0)); });
(void)({ const Value t31036 = TX(51); set(c2_17167->v, NM(125), t31036, SITE(20161)); t31036; });
(void)({ const Value t31037 = TX(678); set(c2_17167->v, NM(126), t31037, SITE(20162)); t31037; });
big3_17264->v = Value(function(w2125, "big3", 3, {st4_17170, Value(reinterpret_cast<uint64_t>(f3_17188), 0)}, 2));
note2_17265->v = null; Value CLOD2_17266 = null; kit__17267->v = null;

Value STILL_17269 = (((!truthy(get(st4_17170, NM(1319), SITE(20165))) && !truthy(get(st4_17170, NM(418), SITE(20166)))) && !truthy(get(st4_17170, NM(1321), SITE(20167)))) ? ({ const Value t31039 = land_17185->v; Value t31038 = get(t31039, NM(1320), SITE(20163)); if (!truthy(t31038)) { t31038 = construct(G.Stills_1394, nullptr, uint32_t(0)); set(t31039, NM(1320), t31038, SITE(20164)); } t31038; }) : null);
if (truthy(STILL_17269)) {
{
Value q2_19179 = ({ const Value t31040 = c2_17167->v; invoke(t31040, NM(1299), SITE(20168), nullptr, uint32_t(0)); }); Value p_19180 = ({ const Value t31041 = L2_17220->v; ({ const Value t31042[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t31041, NM(393), SITE(20169), t31042, uint32_t(1)); }); });
(void)({ const Value t31043 = STILL_17269; ({ const Value t31044[] = {(less(({ Value t31051; t31051 = ({ const Value t31052 = q2_19179; if (t31052.none()) goto L31050; get(t31052, NM(80), SITE(20173)); }); L31050: t31051; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t31045 = get(global(NM(1088), SITE(20170)), NM(1089), SITE(20171)); truthy(t31045) ? t31045 : Value(1.0); })))) : ({ const Value t31049 = ({ Value t31047; t31047 = ({ const Value t31048 = q2_19179; if (t31048.none()) goto L31046; get(t31048, NM(80), SITE(20172)); }); L31046: t31047; }); truthy(t31049) ? t31049 : Value(1.0); })), ({ Arr* t31053 = array(12); spread(t31053, p_19180); spread(t31053, get(L2_17220->v, NM(287), SITE(20174))); spread(t31053, get(L2_17220->v, NM(399), SITE(20175))); spread(t31053, get(L2_17220->v, NM(449), SITE(20176))); t31053->push(Value((num(get(L2_17220->v, NM(79), SITE(20177))) * 200.0))); t31053->push(Value((num(get(L2_17220->v, NM(1296), SITE(20178))) * 120.0))); t31053->push(Value((num(({ const Value t31054 = get(L2_17220->v, NM(301), SITE(20179)); truthy(t31054) ? t31054 : Value(0.0); })) * 50.0))); t31053->push(Value((num(white2_17214->v) * 200.0))); t31053->push(Value((num(hour_17236->v) * 100.0))); t31053->push(Value((num(get(L2_17220->v, NM(373), SITE(20180))) * 60.0))); t31053->push(Value((num(({ const Value t31055 = get(L2_17220->v, NM(1322), SITE(20181)); truthy(t31055) ? t31055 : Value(0.0); })) * 100.0))); t31053->push(Value((({ double t31056 = (num(sunX_17205->v) - num(carX_17194->v)); (t31056 * num(get(L2_17220->v, NM(1296), SITE(20182)))); }) * 0.1))); Value{t31053}; })}; invoke(t31043, NM(1201), SITE(20183), t31044, uint32_t(2)); }); });
}
}
Value still__17270 = Value(function(w2127, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), st4_17170, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2));
keep4_17271->v = Value(function(w2137, "keep4", 7, {STILL_17269, Value(reinterpret_cast<uint64_t>(c2_17167), 0), still__17270, box10_17168, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2));
Value seaAt_17273 = Value(function(w2142, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_17185), 0), world_17169, Value(reinterpret_cast<uint64_t>(RG_17181), 0)}, 2));
Box* coasts_17274 = box(get(land_17185->v, NM(1323), SITE(20184)));
if ((!truthy(coasts_17274->v) || (std::fabs((num(get(coasts_17274->v, NM(283), SITE(20185))) - num(s2_17190->v))) > 6000.0))) {
{
double S03_19227 = (std::floor((num(s2_17190->v) / 150.0)) * 150.0); Value l_19228 = Value(array()); Value gaps_19229 = Value(array()); bool first3_19230 = f2141(Value((S03_19227 - 42000.0)), world_17169, RG_17181);
bool was_19231 = first3_19230;
{ double q2_19232 = (S03_19227 - 41850.0);
for (; (q2_19232 <= (S03_19227 + 42000.0)); (void)(q2_19232 = (q2_19232 + 150.0))) {
{
bool on13_19233 = f2141(Value(q2_19232), world_17169, RG_17181);
if (!(on13_19233 == was_19231)) {
{
double a2_19234 = (q2_19232 - 150.0); double b_19235 = q2_19232;
{ double i_19236 = 0.0;
for (; (i_19236 < 8.0); (i_19236 = (i_19236 + 1.0))) {
{
double m3_19237 = (({ double t31059 = a2_19234; (t31059 + b_19235); }) / 2.0);
if (({ bool t31060 = f2141(Value(m3_19237), world_17169, RG_17181); (t31060 == was_19231); })) { (void)(a2_19234 = m3_19237);
 } else { (void)(b_19235 = m3_19237);
 }
}
} }
if (truthy(({ const Value t31063 = ({ const bool t31061 = on13_19233; !t31061 ? Value(t31061) : lengthOf(l_19228, SITE(20186)); }); !truthy(t31063) ? t31063 : Value((({ double t31062 = b_19235; (t31062 - num(element(l_19228, (num(lengthOf(l_19228, SITE(20187))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t31064 = gaps_19229; ({ const Value t31065[] = {listed({Value((num(({ const Value t31066 = l_19228; invoke(t31066, NM(350), SITE(20188), nullptr, uint32_t(0)); })) - 2.0)), Value((b_19235 + 2.0))})}; invoke(t31064, NM(5), SITE(20189), t31065, uint32_t(1)); }); });
} else {
(void)({ const Value t31067 = l_19228; ({ const Value t31068[] = {Value(b_19235)}; invoke(t31067, NM(5), SITE(20190), t31068, uint32_t(1)); }); });
}
(void)(was_19231 = on13_19233);
}
}
}
} }
(void)(coasts_17274->v = ({ const Value t31069 = made(SHAPE(338), {s2_17190->v, l_19228, gaps_19229}); set(land_17185->v, NM(1323), t31069, SITE(20191)); t31069; }));
}
}

water5_17276->v = Value(false);
inTunnel_17277->v = ({ const Value t31072 = ({ const Value t31071 = ({ const bool t31070 = !equal(get(st4_17170, NM(418), SITE(20192)), TX(1281)); !t31070 ? Value(t31070) : get(here3_17191->v, NM(569), SITE(20193)); }); !truthy(t31071) ? t31071 : Value(((num(s2_17190->v) - num(get(get(here3_17191->v, NM(569), SITE(20194)), NM(283), SITE(20195)))) > 40.0)); }); !truthy(t31072) ? t31072 : Value(((num(get(get(here3_17191->v, NM(569), SITE(20196)), NM(85), SITE(20197))) - num(s2_17190->v)) > 50.0)); });
bool rowsOnly_17278 = equal(get(st4_17170, NM(418), SITE(20198)), TX(1646));
if (((!truthy(inTunnel_17277->v) && !truthy(get(st4_17170, NM(1319), SITE(20199)))) && !rowsOnly_17278)) {
{
Value g_19241 = undefined;
(void)({ Value t31075 = c2_17167->v; ({ const Value t31074 = ({ const Value t31073[] = {get(L2_17220->v, NM(399), SITE(20200))}; call(G.css_1335, undefined, t31073, uint32_t(1)); }); set(t31075, NM(49), t31074, SITE(20201)); t31074; }); });
(void)({ const Value t31076 = c2_17167->v; ({ const Value t31077[] = {get(box10_17168, NM(0), SITE(20202)), Value((num(yh_17196->v) - 1.0)), w_17172->v, Value(((num(bot_17197->v) - num(yh_17196->v)) + 1.0))}; invoke(t31076, NM(73), SITE(20203), t31077, uint32_t(4)); }); });
(void)({ Value t31078 = c2_17167->v; Value t31079 = get(box10_17168, NM(0), SITE(20204)); Value t31080 = get(box10_17168, NM(33), SITE(20205)); double t31081 = (num(yh_17196->v) - num(get(box10_17168, NM(33), SITE(20206)))); f1867(t31078, L2_17220->v, t31079, t31080, w_17172->v, t31081, Value(equal(get(st4_17170, NM(418), SITE(20207)), TX(1281)))); });
Value cx_19242 = ({ Value t31082 = get(box10_17168, NM(0), SITE(20208)); add(t31082, Value((num(w_17172->v) * 0.5))); }); Value turn5_19243 = Value(function(w2144, "turn5", 2, {Value(reinterpret_cast<uint64_t>(view10_17201), 0), st4_17170, Value(reinterpret_cast<uint64_t>(w_17172), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), cx_19242, Value(reinterpret_cast<uint64_t>(yh_17196), 0)}, 2));
Value space2_19244 = ({ const Value t31083 = get(L2_17220->v, NM(1322), SITE(20209)); truthy(t31083) ? t31083 : Value(0.0); }); Value faint_19245 = ({ const Value t31084[] = {({ const Value t31085[] = {L2_17220->v}; call(G.limitMag_1378, undefined, t31085, uint32_t(1)); }), Value(7.0), space2_19244}; call(G.mix_25, undefined, t31084, uint32_t(3)); }); double clear_19246 = ({ double t31093 = (num(space2_19244) * num(({ const Value t31086[] = {Value(1.5), Value(0.42), get(L2_17220->v, NM(389), SITE(20210))}; call(G.mix_25, undefined, t31086, uint32_t(3)); }))); Jmax(t31093, ({ double t31092 = ({ double t31090 = ({ double t31089 = ({ Value t31088 = get(L2_17220->v, NM(437), SITE(20211)); (num(t31088) * (1.0 - num(({ const Value t31087[] = {get(here3_17191->v, NM(333), SITE(20212)), Value(0.1), Value(0.95)}; call(G.ease_27, undefined, t31087, uint32_t(3)); })))); }); (t31089 * (1.0 - (0.6 * num(get(here3_17191->v, NM(480), SITE(20213)))))); }); (t31090 * (1.0 - (0.45 * num(get(L2_17220->v, NM(436), SITE(20214)))))); }); (t31092 * (1.0 - num(({ const Value t31091[] = {get(L2_17220->v, NM(1162), SITE(20215)), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t31091, uint32_t(3)); })))); })); });
if ((clear_19246 > 0.01)) {
{
Value q2_19252 = ({ const Value t31095 = G.drawRoad_5448; Value t31094 = get(t31095, NM(432), SITE(20216)); if (!truthy(t31094)) { t31094 = made(SHAPE(339), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t31095, NM(432), t31094, SITE(20217)); } t31094; }); Value at11_19253 = listed({get(sky2_17202->v, NM(628), SITE(20218)), view10_17201->v, w_17172->v, ({ Value t31096 = get(box10_17168, NM(0), SITE(20219)); add(t31096, Value((num(yh_17196->v) * 10000.0))); })});
if (truthy(({ const Value t31097 = at11_19253; ({ const Value t31098[] = {Value(function(w2145, "", 2, {q2_19252}, 2))}; invoke(t31097, NM(8), SITE(20220), t31098, uint32_t(1)); }); }))) {
{
(void)({ const Value t31099 = at11_19253; set(q2_19252, NM(6), t31099, SITE(20221)); t31099; });
(void)({ const double t31100 = 0.0; set(get(q2_19252, NM(330), SITE(20222)), NM(7), Value(t31100), SITE(20223)); t31100; });
for (Walk t31101(G.STARS_1417); t31101.next();) { const Value t31102 = listOf(t31101.now()); Value ra2_19256 = element(t31102, 0.0); Value de_19257 = element(t31102, 1.0); Value mag_19258 = element(t31102, 2.0);
{
Value a2_19259 = ({ const Value t31103[] = {Value(({ Value t31105 = get(sky2_17202->v, NM(628), SITE(20224)); (num(t31105) - ({ double t31104 = (num(ra2_19256) * 15.0); (t31104 * G.RAD7_1399); })); })), Value((num(de_19257) * G.RAD7_1399)), get(world_17169, NM(509), SITE(20225))}; call(G.altaz_568, undefined, t31103, uint32_t(3)); });
if (less(get(a2_19259, NM(435), SITE(20226)), Value(0.02), 0)) {
continue;
}
Value p_19260 = ({ Value t31106 = get(a2_19259, NM(438), SITE(20227)); f2144(t31106, get(a2_19259, NM(435), SITE(20228)), view10_17201, st4_17170, w_17172, f3_17188, cx_19242, yh_17196); });
if (truthy(({ const Value t31111 = ({ const Value t31109 = ({ const Value t31108 = p_19260; !truthy(t31108) ? t31108 : Value(({ Value t31107 = element(p_19260, 0.0); less(t31107, get(box10_17168, NM(0), SITE(20229)), 1); })); }); !truthy(t31109) ? t31109 : Value(less(element(p_19260, 0.0), right_17198->v, 0)); }); !truthy(t31111) ? t31111 : Value(({ Value t31110 = element(p_19260, 1.0); less(t31110, get(box10_17168, NM(33), SITE(20230)), 1); })); }))) {
(void)({ const Value t31112 = get(q2_19252, NM(330), SITE(20231)); ({ const Value t31113[] = {listed({element(p_19260, 0.0), element(p_19260, 1.0), Value(({ Value t31116 = ({ const Value t31114[] = {Value((1.06 - (num(mag_19258) * 0.155)))}; call(G.clamp_24, undefined, t31114, uint32_t(1)); }); (num(t31116) * num(({ const Value t31115[] = {get(a2_19259, NM(435), SITE(20232)), Value(0.01), Value(0.16)}; call(G.ease_27, undefined, t31115, uint32_t(3)); }))); })), Value((less(mag_19258, Value(1.0), 0) ? 1.9 : (less(mag_19258, Value(2.3), 0) ? 1.5 : (less(mag_19258, Value(4.6), 0) ? 1.05 : 0.8)))), mag_19258})}; invoke(t31112, NM(5), SITE(20233), t31113, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t31117 = TX(1647); set(c2_17167->v, NM(49), t31117, SITE(20234)); t31117; });
for (Walk t31118(get(q2_19252, NM(330), SITE(20235))); t31118.next();) { const Value t31119 = listOf(t31118.now()); Value X_19261 = element(t31119, 0.0); Value Y2_19262 = element(t31119, 1.0); Value b_19263 = element(t31119, 2.0); Value r_19264 = element(t31119, 3.0); Value mag_19265 = element(t31119, 4.0);
{
double a2_19266 = ({ double t31121 = (num(b_19263) * clear_19246); (t31121 * num(({ const Value t31120[] = {Value(((num(faint_19245) - num(mag_19265)) / 1.6))}; call(G.clamp_24, undefined, t31120, uint32_t(1)); }))); });
if ((a2_19266 < 0.02)) {
continue;
}
(void)({ const double t31122 = a2_19266; set(c2_17167->v, NM(72), Value(t31122), SITE(20236)); t31122; });
Value e_19267 = (truthy(space2_19244) ? Value((num(r_19264) * 1.25)) : r_19264);
(void)({ const Value t31123 = c2_17167->v; ({ const Value t31124[] = {Value((num(X_19261) - (num(e_19267) / 2.0))), Value((num(Y2_19262) - (num(e_19267) / 2.0))), e_19267, e_19267}; invoke(t31123, NM(73), SITE(20237), t31124, uint32_t(4)); }); });
}
}
(void)({ const double t31125 = 1.0; set(c2_17167->v, NM(72), Value(t31125), SITE(20238)); t31125; });
}
}

if (truthy(({ const bool t31126 = !truthy(get(get(world_17169, NM(287), SITE(20239)), NM(1316), SITE(20240))); !t31126 ? Value(t31126) : get(sky2_17202->v, NM(627), SITE(20241)); }))) {
for (Walk t31127(get(sky2_17202->v, NM(627), SITE(20242))); t31127.next();) { Value o_19287 = t31127.now();
{
if (less(get(o_19287, NM(435), SITE(20243)), Value(0.015), 0)) {
continue;
}
double a2_19288 = ({ double t31139 = ({ double t31137 = ({ double t31136 = ({ double t31134 = ({ double t31132 = (1.0 - (0.75 * num(({ const Value t31128[] = {sunEl_17203->v, Value((-4.0)), Value(6.0)}; call(G.ease_27, undefined, t31128, uint32_t(3)); })))); (t31132 * num(({ const Value t31129[] = {Value((({ Value t31131 = ({ const Value t31130[] = {L2_17220->v}; call(G.limitMag_1378, undefined, t31130, uint32_t(1)); }); (num(t31131) - num(get(o_19287, NM(630), SITE(20244)))); }) / 2.2))}; call(G.clamp_24, undefined, t31129, uint32_t(1)); }))); }); (t31134 * (1.0 - num(({ const Value t31133[] = {get(here3_17191->v, NM(333), SITE(20245)), Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t31133, uint32_t(3)); })))); }); (t31136 * (1.0 - num(({ const Value t31135[] = {get(L2_17220->v, NM(1162), SITE(20246)), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t31135, uint32_t(3)); })))); }); (t31137 * (1.0 - (0.5 * num(get(here3_17191->v, NM(480), SITE(20247)))))); }); (t31139 * num(({ const Value t31138[] = {get(o_19287, NM(435), SITE(20248)), Value(0.015), Value(0.09)}; call(G.ease_27, undefined, t31138, uint32_t(3)); }))); });
if ((a2_19288 < 0.03)) {
continue;
}
Value p_19289 = ({ Value t31140 = get(o_19287, NM(438), SITE(20249)); f2144(t31140, get(o_19287, NM(435), SITE(20250)), view10_17201, st4_17170, w_17172, f3_17188, cx_19242, yh_17196); });
if ((((!truthy(p_19289) || ({ Value t31141 = element(p_19289, 0.0); less(t31141, get(box10_17168, NM(0), SITE(20251)), 0); })) || less(element(p_19289, 0.0), right_17198->v, 1)) || ({ Value t31142 = element(p_19289, 1.0); less(t31142, get(box10_17168, NM(33), SITE(20252)), 0); }))) {
continue;
}
Value r_19290 = ({ const Value t31143[] = {Value((1.5 - (0.22 * num(get(o_19287, NM(630), SITE(20253)))))), Value(0.9), Value(2.3)}; call(G.clamp_24, undefined, t31143, uint32_t(3)); });
if (less(get(o_19287, NM(630), SITE(20254)), Value((-1.5)), 0)) {
{
Value g2_19291 = ({ const Value t31144 = c2_17167->v; ({ const Value t31145[] = {element(p_19289, 0.0), element(p_19289, 1.0), Value(0.0), element(p_19289, 0.0), element(p_19289, 1.0), Value((num(r_19290) * 5.0))}; invoke(t31144, NM(282), SITE(20255), t31145, uint32_t(6)); }); });
(void)({ const Value t31146 = g2_19291; ({ const Value t31147[] = {Value(0.0), ({ const Value t31148[] = {get(o_19287, NM(368), SITE(20256)), Value((0.34 * a2_19288))}; call(G.css_1335, undefined, t31148, uint32_t(2)); })}; invoke(t31146, NM(68), SITE(20257), t31147, uint32_t(2)); }); });
(void)({ const Value t31149 = g2_19291; ({ const Value t31150[] = {Value(0.35), ({ const Value t31151[] = {get(o_19287, NM(368), SITE(20258)), Value((0.08 * a2_19288))}; call(G.css_1335, undefined, t31151, uint32_t(2)); })}; invoke(t31149, NM(68), SITE(20259), t31150, uint32_t(2)); }); });
(void)({ const Value t31152 = g2_19291; ({ const Value t31153[] = {Value(1.0), ({ const Value t31154[] = {get(o_19287, NM(368), SITE(20260)), Value(0.0)}; call(G.css_1335, undefined, t31154, uint32_t(2)); })}; invoke(t31152, NM(68), SITE(20261), t31153, uint32_t(2)); }); });
(void)({ const Value t31155 = g2_19291; set(c2_17167->v, NM(49), t31155, SITE(20262)); t31155; });
(void)({ const Value t31156 = c2_17167->v; ({ const Value t31157[] = {Value(({ Value t31158 = element(p_19289, 0.0); (num(t31158) - (num(r_19290) * 5.0)); })), Value(({ Value t31159 = element(p_19289, 1.0); (num(t31159) - (num(r_19290) * 5.0)); })), Value((num(r_19290) * 10.0)), Value((num(r_19290) * 10.0))}; invoke(t31156, NM(73), SITE(20263), t31157, uint32_t(4)); }); });
}
}
(void)({ Value t31162 = c2_17167->v; ({ const Value t31161 = ({ const Value t31160[] = {get(o_19287, NM(368), SITE(20264)), Value(a2_19288)}; call(G.css_1335, undefined, t31160, uint32_t(2)); }); set(t31162, NM(49), t31161, SITE(20265)); t31161; }); });
(void)({ const Value t31163 = c2_17167->v; invoke(t31163, NM(148), SITE(20266), nullptr, uint32_t(0)); });
(void)({ const Value t31164 = c2_17167->v; ({ const Value t31165[] = {element(p_19289, 0.0), element(p_19289, 1.0), Value((num(r_19290) * 0.62)), Value(0.0), Value(G.TAU31_1398)}; invoke(t31164, NM(162), SITE(20267), t31165, uint32_t(5)); }); });
(void)({ const Value t31166 = c2_17167->v; invoke(t31166, NM(74), SITE(20268), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_17203->v, Value((-3.4)), 1)) {
(void)({ Value t31170 = get(sky2_17202->v, NM(388), SITE(20269)); f2146(t31170, ({ Value t31169 = ({ const Value t31167[] = {Value(5.5), Value(8.5), get(L2_17220->v, NM(712), SITE(20270))}; call(G.mix_25, undefined, t31167, uint32_t(3)); }); (num(t31169) * num(({ const Value t31168[] = {Value(1.0), Value((num(k_17187->v) / 11.0)), Value(0.6)}; call(G.mix_25, undefined, t31168, uint32_t(3)); }))); }), undefined, turn5_19243, box10_17168, k_17187, here3_17191, L2_17220, world_17169, sunEl_17203, c2_17167, view10_17201, st4_17170, w_17172, f3_17188, cx_19242, yh_17196, RG_17181, ra_17215, rt_17217, rb_17216); });
}
if (!truthy(get(get(world_17169, NM(287), SITE(20271)), NM(1316), SITE(20272)))) {
(void)f2146(get(sky2_17202->v, NM(436), SITE(20273)), 5.2, Value(true), turn5_19243, box10_17168, k_17187, here3_17191, L2_17220, world_17169, sunEl_17203, c2_17167, view10_17201, st4_17170, w_17172, f3_17188, cx_19242, yh_17196, RG_17181, ra_17215, rt_17217, rb_17216);
}
(void)f1883(world_17169, view10_17201, c2_17167, L2_17220, box10_17168, right_17198, w_17172, yh_17196, f3_17188, dz_17180, s2_17190, st4_17170, time_17182, here__17218, sky2_17202, sunX_17205, sunEl_17203, carX_17194, here3_17191, k_17187, PX_17199, PY_17200, H0_17193);
(void)({ Value t31172 = made(SHAPE(340), {c2_17167->v, G.css_1335, G.mixc_1336, L2_17220->v, box10_17168, right_17198->v, yh_17196->v, f3_17188->v, here3_17191->v, world_17169, st4_17170, time_17182->v, s2_17190->v, sky2_17202->v, view10_17201->v}); f1792(t31172, ({ const Value t31171[] = {world_17169}; call(G.heavenOf_1281, undefined, t31171, uint32_t(1)); })); });
(void)({ Value t31174; t31174 = ({ const Value t31175 = WX_17221->v; if (t31175.none()) goto L31173; ({ const Value t31176[] = {made(SHAPE(341), {c2_17167->v, box10_17168, right_17198->v, f3_17188->v, s2_17190->v, st4_17170, G.css_1335, G.mixc_1336, L2_17220->v, yh_17196->v, here3_17191->v, PX_17199->v, line8_17256->v, G.WHITE8_1409})}; invoke(t31175, NM(432), SITE(20274), t31176, uint32_t(1)); }); }); L31173: t31174; });
(void)f1891(turn5_19243, clear_19246, time_17182, world_17169, view10_17201, here3_17191, box10_17168, w_17172, f3_17188, st4_17170, yh_17196, L2_17220, c2_17167, h4_17173);
(void)({ Value t31178; t31178 = ({ const Value t31179 = get(world_17169, NM(287), SITE(20275)); const Value t31180 = get(t31179, NM(1324), SITE(20276)); if (t31180.none()) goto L31177; ({ const Value t31181[] = {made(SHAPE(342), {c2_17167->v, G.css_1335, G.mixc_1336, L2_17220->v, box10_17168, right_17198->v, yh_17196->v, turn5_19243, sky2_17202->v, Value(clear_19246), time_17182->v, here3_17191->v, world_17169, s2_17190->v, f3_17188->v, PX_17199->v, PY_17200->v, st4_17170})}; call(t31180, t31179, t31181, uint32_t(1)); }); }); L31177: t31178; });
(void)(water5_17276->v = Value(f1895(w_17172, f3_17188, seaAt_17273, s2_17190, world_17169, L2_17220, here3_17191, c2_17167, yh_17196, bot_17197, box10_17168, sunEl_17203, right_17198, k_17187, pale2_17255, view10_17201, st4_17170, sky2_17202, PX_17199, PY_17200, dz_17180, time_17182, WX_17221, H0_17193, carX_17194)));
(void)f1893(turn5_19243, sky2_17202, here3_17191, L2_17220, sunEl_17203, world_17169, s2_17190, st4_17170, f3_17188, c2_17167);
Value bolt_19248 = f1880(world_17169, land_17185->v, time_17182->v, here3_17191->v);
if (truthy(bolt_19248)) {
{
double lum2_19292 = ({ Value t31182 = get(bolt_19248, NM(88), SITE(20277)); (num(t31182) * (1.0 - (num(get(bolt_19248, NM(1308), SITE(20278))) / 11000.0))); });
(void)({ Value t31185 = c2_17167->v; ({ const Value t31184 = ({ const Value t31183[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_19292))}; call(G.css_1335, undefined, t31183, uint32_t(2)); }); set(t31185, NM(49), t31184, SITE(20279)); t31184; }); });
(void)({ const Value t31186 = c2_17167->v; ({ const Value t31187[] = {get(box10_17168, NM(0), SITE(20280)), get(box10_17168, NM(33), SITE(20281)), w_17172->v, h4_17173}; invoke(t31186, NM(73), SITE(20282), t31187, uint32_t(4)); }); });
if (less(get(bolt_19248, NM(1308), SITE(20283)), Value(5200.0), 0)) {
{
Value X_19293 = ({ Value t31188 = get(box10_17168, NM(0), SITE(20284)); add(t31188, Value(((0.08 + (0.84 * num(get(bolt_19248, NM(6), SITE(20285))))) * num(w_17172->v)))); }); Value Y2_19294 = get(box10_17168, NM(33), SITE(20286));
double foot7_19295 = (num(yh_17196->v) - 3.0);
(void)({ const Value t31189 = c2_17167->v; invoke(t31189, NM(148), SITE(20287), nullptr, uint32_t(0)); });
(void)({ const Value t31190 = c2_17167->v; ({ const Value t31191[] = {X_19293, Y2_19294}; invoke(t31190, NM(149), SITE(20288), t31191, uint32_t(2)); }); });
{ double i_19296 = 1.0;
for (; less(Y2_19294, Value(foot7_19295), 0); (i_19296 = (i_19296 + 1.0))) {
{
(void)(X_19293 = ({ Value t31194 = X_19293; add(t31194, Value(((num(({ const Value t31193[] = {get(world_17169, NM(296), SITE(20289)), Value(1310.0), get(bolt_19248, NM(304), SITE(20290)), Value(i_19296)}; call(G.hash_28, undefined, t31193, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_19294 = ({ Value t31196 = Y2_19294; add(t31196, Value((5.0 + (7.0 * num(({ const Value t31195[] = {get(world_17169, NM(296), SITE(20291)), Value(1311.0), get(bolt_19248, NM(304), SITE(20292)), Value(i_19296)}; call(G.hash_28, undefined, t31195, uint32_t(4)); })))))); }));
(void)({ const Value t31197 = c2_17167->v; ({ const Value t31198[] = {X_19293, Value(Jmin(num(Y2_19294), foot7_19295))}; invoke(t31197, NM(62), SITE(20293), t31198, uint32_t(2)); }); });
if (less(({ const Value t31199[] = {get(world_17169, NM(296), SITE(20294)), Value(1312.0), get(bolt_19248, NM(304), SITE(20295)), Value(i_19296)}; call(G.hash_28, undefined, t31199, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_19297 = (less(({ const Value t31200[] = {get(world_17169, NM(296), SITE(20296)), Value(1313.0), get(bolt_19248, NM(304), SITE(20297)), Value(i_19296)}; call(G.hash_28, undefined, t31200, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t31201 = c2_17167->v; ({ const Value t31202[] = {add(X_19293, Value((d_19297 * 9.0))), add(Y2_19294, Value(7.0))}; invoke(t31201, NM(62), SITE(20298), t31202, uint32_t(2)); }); });
(void)({ const Value t31203 = c2_17167->v; ({ const Value t31204[] = {add(X_19293, Value((d_19297 * 13.0))), add(Y2_19294, Value(15.0))}; invoke(t31203, NM(62), SITE(20299), t31204, uint32_t(2)); }); });
(void)({ const Value t31205 = c2_17167->v; ({ const Value t31206[] = {X_19293, Y2_19294}; invoke(t31205, NM(149), SITE(20300), t31206, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t31207 = TX(51); set(c2_17167->v, NM(125), t31207, SITE(20301)); t31207; });
(void)({ Value t31210 = c2_17167->v; ({ const Value t31209 = ({ const Value t31208[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt_19248, NM(88), SITE(20302)))))}; call(G.css_1335, undefined, t31208, uint32_t(2)); }); set(t31210, NM(146), t31209, SITE(20303)); t31209; }); });
(void)({ const double t31211 = 4.0; set(c2_17167->v, NM(147), Value(t31211), SITE(20304)); t31211; });
(void)({ const Value t31212 = c2_17167->v; invoke(t31212, NM(150), SITE(20305), nullptr, uint32_t(0)); });
(void)({ Value t31215 = c2_17167->v; ({ const Value t31214 = ({ const Value t31213[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt_19248, NM(88), SITE(20306)))))}; call(G.css_1335, undefined, t31213, uint32_t(2)); }); set(t31215, NM(146), t31214, SITE(20307)); t31214; }); });
(void)({ const double t31216 = 1.2; set(c2_17167->v, NM(147), Value(t31216), SITE(20308)); t31216; });
(void)({ const Value t31217 = c2_17167->v; invoke(t31217, NM(150), SITE(20309), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_17170, NM(1319), SITE(20310))) && !rowsOnly_17278)) {
{
(void)({ Value t31220 = c2_17167->v; ({ const Value t31219 = ({ const Value t31218[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css_1335, undefined, t31218, uint32_t(1)); }); set(t31220, NM(49), t31219, SITE(20311)); t31219; }); });
(void)({ const Value t31221 = c2_17167->v; ({ const Value t31222[] = {get(box10_17168, NM(0), SITE(20312)), get(box10_17168, NM(33), SITE(20313)), w_17172->v, h4_17173}; invoke(t31221, NM(73), SITE(20314), t31222, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_17170, NM(418), SITE(20315)), TX(1281))) {
{
(void)({ const Value t31223 = c2_17167->v; invoke(t31223, NM(61), SITE(20316), nullptr, uint32_t(0)); });
return made(SHAPE(343), {L2_17220->v, here3_17191->v, view10_17201->v, f3_17188->v, yh_17196->v});
}
}
seaNow_17285->v = Value((f2118(ra_17215->v, RG_17181) || (f2118(rb_17216->v, RG_17181) && less(rt_17217->v, Value(0.0), 1)))); Value lane3_17286 = ({ const Value t31224 = world_17169; ({ const Value t31225[] = {s2_17190->v}; invoke(t31224, NM(516), SITE(20317), t31225, uint32_t(1)); }); }); FARS2_17290->v = f2147(s2_17190->v, world_17169); motor_17291->v = Value(less(FARS2_17290->v, Value(41.0), 1));
Value DIRTY_17292 = ({ const Value t31227 = G.drawRoad_5448; Value t31226 = get(t31227, NM(1325), SITE(20318)); if (!truthy(t31226)) { t31226 = ({ const Value t31228[] = {Value(400.0)}; construct(global(NM(1152), SITE(20320)), t31228, uint32_t(1)); }); set(t31227, NM(1325), t31226, SITE(20319)); } t31226; }); Value BLIND_17293 = ({ const Value t31230 = G.drawRoad_5448; Value t31229 = get(t31230, NM(1326), SITE(20321)); if (!truthy(t31229)) { t31229 = ({ const Value t31231[] = {Value(400.0)}; construct(global(NM(1152), SITE(20323)), t31231, uint32_t(1)); }); set(t31230, NM(1326), t31229, SITE(20322)); } t31229; }); double dX_17294 = 1.6; X02_17295->v = Value((std::floor(((num(s2_17190->v) - (({ double t31232 = ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(20324)))) + 6.0); (t31232 * num(add(Value(G.MOST8_1407), dz_17180->v))); }) / num(f3_17188->v))) / dX_17294)) * dX_17294)); X12_17296->v = add(s2_17190->v, Value((({ double t31233 = ((num(right_17198->v) - num(carX_17194->v)) + 6.0); (t31233 * num(add(Value(G.MOST8_1407), dz_17180->v))); }) / num(f3_17188->v)))); double M6_17297 = Jmin(398.0, std::ceil(((num(X12_17296->v) - num(X02_17295->v)) / dX_17294))); Value P14_17298 = ({ const Value t31235 = G.drawRoad_5448; Value t31234 = get(t31235, NM(702), SITE(20325)); if (!truthy(t31234)) { t31234 = ({ const Value t31236[] = {Value(400.0)}; construct(global(NM(624), SITE(20327)), t31236, uint32_t(1)); }); set(t31235, NM(702), t31234, SITE(20326)); } t31234; }); Value V3_17299 = ({ const Value t31238 = G.drawRoad_5448; Value t31237 = get(t31238, NM(321), SITE(20328)); if (!truthy(t31237)) { t31237 = ({ const Value t31239[] = {Value(400.0)}; construct(global(NM(624), SITE(20330)), t31239, uint32_t(1)); }); set(t31238, NM(321), t31237, SITE(20329)); } t31237; }); Value A3_17300 = ({ const Value t31241 = G.drawRoad_5448; Value t31240 = get(t31241, NM(1120), SITE(20331)); if (!truthy(t31240)) { t31240 = ({ const Value t31242[] = {Value(400.0)}; construct(global(NM(624), SITE(20333)), t31242, uint32_t(1)); }); set(t31241, NM(1120), t31240, SITE(20332)); } t31240; }); Value N__17301 = ({ const Value t31244 = G.drawRoad_5448; Value t31243 = get(t31244, NM(1327), SITE(20334)); if (!truthy(t31243)) { t31243 = ({ const Value t31245[] = {Value(400.0)}; construct(global(NM(624), SITE(20336)), t31245, uint32_t(1)); }); set(t31244, NM(1327), t31243, SITE(20335)); } t31243; });
Value Q__17302 = ({ const Value t31247 = G.drawRoad_5448; Value t31246 = get(t31247, NM(1328), SITE(20337)); if (!truthy(t31246)) { t31246 = Value(array()); set(t31247, NM(1328), t31246, SITE(20338)); } t31246; });
{ double i_19302 = 0.0;
for (; (i_19302 <= M6_17297); (i_19302 = (i_19302 + 1.0))) {
{
double X_19303 = num(add(X02_17295->v, Value((i_19302 * dX_17294)))); Value q2_19304 = ({ double t31252 = i_19302; ({ const Value t31251 = ({ const Value t31249 = world_17169; ({ const Value t31250[] = {Value(X_19303)}; invoke(t31249, NM(305), SITE(20339), t31250, uint32_t(1)); }); }); put(Q__17302, Value(t31252), t31251); t31251; }); });
(void)({ double t31256 = i_19302; ({ const Value t31255 = ({ const Value t31253 = world_17169; ({ const Value t31254[] = {Value(X_19303)}; invoke(t31253, NM(481), SITE(20340), t31254, uint32_t(1)); }); }); put(P14_17298, Value(t31256), t31255); t31255; }); });
(void)({ double t31260 = i_19302; ({ const Value t31259 = ({ const Value t31257 = land_17185->v; ({ const Value t31258[] = {Value(X_19303), Value(30.0)}; invoke(t31257, NM(428), SITE(20341), t31258, uint32_t(2)); }); }); put(V3_17299, Value(t31260), t31259); t31259; }); });
(void)({ double t31263 = i_19302; ({ const Value t31262 = ({ const Value t31261[] = {q2_19304}; call(G.farOf_42, undefined, t31261, uint32_t(1)); }); put(A3_17300, Value(t31263), t31262); t31262; }); });
(void)({ double t31266 = i_19302; ({ const Value t31265 = ({ const Value t31264[] = {q2_19304}; call(G.nearOf_41, undefined, t31264, uint32_t(1)); }); put(N__17301, Value(t31266), t31265); t31265; }); });
}
} }
(void)({ const double t31267 = (M6_17297 + 1.0); set(Q__17302, NM(7), Value(t31267), SITE(20342)); t31267; });
{
Value t_19305 = (truthy(inTunnel_17277->v) ? Value(0.0) : get(L2_17220->v, NM(1296), SITE(20343))); Value day17_19306 = (truthy(inTunnel_17277->v) ? Value(0.0) : get(L2_17220->v, NM(389), SITE(20344)));
(void)({ Value t31273 = c2_17167->v; f29(t31273, made(SHAPE(344), {Value((truthy(inTunnel_17277->v) ? 0.0 : ({ Value t31269 = ({ const Value t31268 = get(L2_17220->v, NM(301), SITE(20345)); truthy(t31268) ? t31268 : Value(0.0); }); (num(t31269) * (0.45 + (0.9 * num(t_19305)))); }))), Value((1.0 - (0.45 * num(t_19305)))), ({ const Value t31270[] = {({ const Value t31271[] = {G.WHITE8_1409, get(L2_17220->v, NM(399), SITE(20346)), Value(0.35)}; call(G.mixc_1336, undefined, t31271, uint32_t(3)); }), get(L2_17220->v, NM(130), SITE(20347)), Value((0.8 * num(t_19305)))}; call(G.mixc_1336, undefined, t31270, uint32_t(3)); }), Value(({ double t31272 = (0.015 + (0.15 * num(day17_19306))); (t31272 + (0.22 * num(t_19305))); })), Value((0.1 + (0.13 * num(day17_19306)))), Value((num(w_17172->v) * 0.45)), get(L2_17220->v, NM(79), SITE(20348))})); });
}
near11_17303->v = ({ const Value t31274 = world_17169; ({ const Value t31275[] = {Value((num(X02_17295->v) - 2300.0)), add(X12_17296->v, Value(2300.0))}; invoke(t31274, NM(303), SITE(20349), t31275, uint32_t(2)); }); }); Value bridges_17304 = ({ const Value t31276 = near11_17303->v; ({ const Value t31277[] = {Value(function(w2150, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0)}, 2))}; invoke(t31276, NM(4), SITE(20350), t31277, uint32_t(1)); }); }); tunnels_17305->v = ({ const Value t31278 = near11_17303->v; ({ const Value t31279[] = {Value(function(w2151, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0)}, 2))}; invoke(t31278, NM(4), SITE(20351), t31279, uint32_t(1)); }); }); stations_17306->v = ({ const Value t31280 = near11_17303->v; ({ const Value t31281[] = {Value(function(w2152, "", 1, {}, 2))}; invoke(t31280, NM(4), SITE(20352), t31281, uint32_t(1)); }); }); stop2_17307->v = ({ const Value t31284 = ({ const Value t31282 = stations_17306->v; ({ const Value t31283[] = {Value(function(w2153, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0)}, 2))}; invoke(t31282, NM(469), SITE(20353), t31283, uint32_t(1)); }); }); truthy(t31284) ? t31284 : null; });
blocked_17309->v = Value(function(w2155, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_17305), 0), Value(reinterpret_cast<uint64_t>(stations_17306), 0)}, 2)); clearOf_17310->v = Value(function(w2156, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near11_17303), 0)}, 2));
Value cuts_17311 = (truthy(inTunnel_17277->v) ? Value(array()) : ({ const Value t31285 = land_17185->v; ({ const Value t31286[] = {Value((num(X02_17295->v) - 20.0)), add(X12_17296->v, Value(20.0))}; invoke(t31285, NM(1329), SITE(20354), t31286, uint32_t(2)); }); }));
{
Value list4_19320 = get(land_17185->v, NM(1330), SITE(20355));
for (Walk t31287(({ const Value t31288 = get(land_17185->v, NM(1148), SITE(20356)); truthy(t31288) ? t31288 : Value(array()); })); t31287.next();) { Value q2_19321 = t31287.now();
{
Value what_19322 = ({ const Value t31293 = ({ Value t31289 = G.VOICE2_1450; element(t31289, get(q2_19321, NM(18), SITE(20357))); }); truthy(t31293) ? t31293 : ({ Value t31291; t31291 = ({ const Value t31292 = get(get(world_17169, NM(287), SITE(20358)), NM(1331), SITE(20359)); if (t31292.none()) goto L31290; element(t31292, get(q2_19321, NM(18), SITE(20360))); }); L31290: t31291; }); });
if (((!truthy(what_19322) || (std::fabs((num(get(q2_19321, NM(283), SITE(20361))) - num(s2_17190->v))) > 85.0)) || less(get(L2_17220->v, NM(79), SITE(20362)), Value(0.6), 1))) {
continue;
}
Value t_19323 = ({ const Value t31294 = list4_19320; ({ const Value t31295[] = {get(q2_19321, NM(302), SITE(20363))}; invoke(t31294, NM(325), SITE(20364), t31295, uint32_t(1)); }); });
if (equal(t_19323, ({ 0.0; undefined; }))) {
{
if (less(get(list4_19320, NM(326), SITE(20365)), Value(60.0), 1)) {
(void)({ const Value t31296 = list4_19320; invoke(t31296, NM(327), SITE(20366), nullptr, uint32_t(0)); });
}
(void)({ const Value t31297 = list4_19320; ({ const Value t31298[] = {get(q2_19321, NM(302), SITE(20367)), add(time_17182->v, Value((6.0 * num(({ const Value t31299[] = {get(q2_19321, NM(302), SITE(20368)), Value((num(time_17182->v) * 10.0))}; call(G.hash_28, undefined, t31299, uint32_t(2)); })))))}; invoke(t31297, NM(328), SITE(20369), t31298, uint32_t(2)); }); });
}
} else {
if (less(time_17182->v, t_19323, 1)) {
{
(void)({ const Value t31300 = list4_19320; ({ const Value t31301[] = {get(q2_19321, NM(302), SITE(20370)), ({ Value t31303 = add(time_17182->v, Value(3.0)); add(t31303, Value((14.0 * num(({ const Value t31302[] = {get(q2_19321, NM(302), SITE(20371)), Value((num(time_17182->v) * 10.0))}; call(G.hash_28, undefined, t31302, uint32_t(2)); }))))); })}; invoke(t31300, NM(328), SITE(20372), t31301, uint32_t(2)); }); });
if (less(lengthOf(get(land_17185->v, NM(1307), SITE(20373)), SITE(20374)), Value(12.0), 0)) {
(void)({ const Value t31304 = get(land_17185->v, NM(1307), SITE(20375)); ({ const Value t31305[] = {made(SHAPE(333), {what_19322, get(q2_19321, NM(298), SITE(20376)), ({ const Value t31306[] = {Value(((num(get(q2_19321, NM(283), SITE(20377))) - num(s2_17190->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t31306, uint32_t(3)); })})}; invoke(t31304, NM(5), SITE(20378), t31305, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_17313 = (truthy(({ const Value t31317 = inTunnel_17277->v; truthy(t31317) ? t31317 : get(get(world_17169, NM(287), SITE(20386)), NM(1316), SITE(20387)); })) ? Value(array()) : ({ const Value t31315 = ({ const Value t31309 = ({ const Value t31307 = get(land_17185->v, NM(447), SITE(20379)); ({ const Value t31308[] = {Value((num(X02_17295->v) - 200.0)), add(X12_17296->v, Value(200.0))}; invoke(t31307, NM(303), SITE(20380), t31308, uint32_t(2)); }); }); ({ const Value t31310[] = {({ const Value t31313 = ({ const Value t31311 = get(land_17185->v, NM(447), SITE(20381)); ({ const Value t31312[] = {Value((num(s2_17190->v) - 14000.0)), add(s2_17190->v, Value(14000.0))}; invoke(t31311, NM(303), SITE(20382), t31312, uint32_t(2)); }); }); ({ const Value t31314[] = {Value(function(w2158, "", 1, {}, 2))}; invoke(t31313, NM(4), SITE(20383), t31314, uint32_t(1)); }); })}; invoke(t31309, NM(503), SITE(20384), t31310, uint32_t(1)); }); }); ({ const Value t31316[] = {Value(function(w2159, "", 3, {Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), box10_17168, Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(right_17198), 0)}, 2))}; invoke(t31315, NM(4), SITE(20385), t31316, uint32_t(1)); }); }));
(void)({ const double t31318 = 0.0; set(get(land_17185->v, NM(440), SITE(20388)), NM(7), Value(t31318), SITE(20389)); t31318; });
Value held6_17314 = ({ const Value t31322 = ({ const bool t31319 = !truthy(inTunnel_17277->v); !t31319 ? Value(t31319) : water5_17276->v; }); !truthy(t31322) ? t31322 : ({ const Value t31320 = listed({ra_17215->v, rb_17216->v}); ({ const Value t31321[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(RG_17181), 0)}, 2))}; invoke(t31320, NM(469), SITE(20390), t31321, uint32_t(1)); }); }); });
Value small9_17315 = ({ const Value t31323 = (truthy(inTunnel_17277->v) ? Value(array()) : f1989(s2_17190, world_17169, RG_17181, land_17185, motor_17291, PX_17199, box10_17168, f3_17188, dz_17180, right_17198, clearOf_17310, L2_17220, white2_17214, here3_17191, bare6_17211, autumn2_17210, sunEl_17203, doy_17209, rested_17355, carX_17194, near11_17303, cuts_17311, rill_17241, seaNow_17285)); set(land_17185->v, NM(1148), t31323, SITE(20391)); t31323; }); Value air_17316 = ({ const Value t31324 = get(land_17185->v, NM(605), SITE(20392)); ({ const Value t31325[] = {made(SHAPE(345), {s2_17190->v, vel_17176->v, time_17182->v, get(L2_17220->v, NM(79), SITE(20393)), get(here3_17191->v, NM(293), SITE(20394)), get(here3_17191->v, NM(398), SITE(20395)), H0_17193->v, Value(((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(20396)))) / num(f3_17188->v))), Value(((num(right_17198->v) - num(carX_17194->v)) / num(f3_17188->v))), Value((1.0 - num(bare6_17211->v))), autumn2_17210->v})}; invoke(t31324, NM(512), SITE(20397), t31325, uint32_t(1)); }); }); Value things20_17317 = (truthy(({ const Value t31344 = inTunnel_17277->v; truthy(t31344) ? t31344 : Value(rowsOnly_17278); })) ? Value(array()) : ({ const Value t31342 = ({ const Value t31332 = ({ const Value t31330 = ({ const Value t31328 = ({ const Value t31326 = world_17169; ({ const Value t31327[] = {Value((num(s2_17190->v) - 9000.0)), add(s2_17190->v, Value(16000.0)), TX(311)}; invoke(t31326, NM(303), SITE(20398), t31327, uint32_t(3)); }); }); ({ const Value t31329[] = {Value(function(w2161, "", 1, {Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(eye3_17192), 0)}, 2))}; invoke(t31328, NM(41), SITE(20399), t31329, uint32_t(1)); }); }); ({ const Value t31331[] = {Value(function(w2162, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17199), 0), world_17169, Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0)}, 2))}; invoke(t31330, NM(4), SITE(20400), t31331, uint32_t(1)); }); }); ({ const Value t31333[] = {({ const Value t31334 = small9_17315; ({ const Value t31335[] = {Value(function(w2163, "", 1, {}, 2))}; invoke(t31334, NM(4), SITE(20401), t31335, uint32_t(1)); }); }), ({ const Value t31336 = air_17316; ({ const Value t31337[] = {made(SHAPE(346), {c2_17167->v, G.css_1335, G.mixc_1336, L2_17220->v, PX_17199->v, PY_17200->v, f3_17188->v, dz_17180->v, time_17182->v, here3_17191->v, line8_17256->v})}; invoke(t31336, NM(1333), SITE(20402), t31337, uint32_t(1)); }); }), (truthy(WX_17221->v) ? ({ const Value t31338 = WX_17221->v; ({ const Value t31339[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t31338, NM(1334), SITE(20403), t31339, uint32_t(1)); }); }) : Value(array())), ({ const Value t31340 = lakes2_17313; ({ const Value t31341[] = {Value(function(w2164, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))}; invoke(t31340, NM(41), SITE(20404), t31341, uint32_t(1)); }); }), (truthy(held6_17314) ? listed({made(SHAPE(347), {Value(1490.0), Value(function(w2166, "draw", 0, {rill_17241, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))})}) : Value(array()))}; invoke(t31332, NM(503), SITE(20405), t31333, uint32_t(5)); }); }); ({ const Value t31343[] = {Value(function(w2167, "", 2, {}, 2))}; invoke(t31342, NM(21), SITE(20406), t31343, uint32_t(1)); }); }));
double nx_17318 = 0.0;
Y_17319->v = ({ const Value t31346 = G.drawRoad_5448; Value t31345 = get(t31346, NM(33), SITE(20407)); if (!truthy(t31345)) { t31345 = ({ const Value t31347[] = {Value(600.0)}; construct(global(NM(624), SITE(20409)), t31347, uint32_t(1)); }); set(t31346, NM(33), t31345, SITE(20408)); } t31345; }); B8_17320->v = ({ const Value t31349 = G.drawRoad_5448; Value t31348 = get(t31349, NM(343), SITE(20410)); if (!truthy(t31348)) { t31348 = ({ const Value t31350[] = {Value(600.0)}; construct(global(NM(624), SITE(20412)), t31350, uint32_t(1)); }); set(t31349, NM(343), t31348, SITE(20411)); } t31348; });
Value J4_17321 = ({ const Value t31352 = G.drawRoad_5448; Value t31351 = get(t31352, NM(470), SITE(20413)); if (!truthy(t31351)) { t31351 = ({ const Value t31353[] = {Value(600.0)}; construct(global(NM(1152), SITE(20415)), t31353, uint32_t(1)); }); set(t31352, NM(470), t31351, SITE(20414)); } t31351; }); Value FAR11_17322 = ({ const Value t31355 = G.drawRoad_5448; Value t31354 = get(t31355, NM(449), SITE(20416)); if (!truthy(t31354)) { t31354 = ({ const Value t31356[] = {Value(600.0)}; construct(global(NM(624), SITE(20418)), t31356, uint32_t(1)); }); set(t31355, NM(449), t31354, SITE(20417)); } t31354; }); Value RIM3_17323 = ({ const Value t31358 = G.drawRoad_5448; Value t31357 = get(t31358, NM(353), SITE(20419)); if (!truthy(t31357)) { t31357 = ({ const Value t31359[] = {Value(600.0)}; construct(global(NM(624), SITE(20421)), t31359, uint32_t(1)); }); set(t31358, NM(353), t31357, SITE(20420)); } t31357; });

Value gone2_17325 = (truthy(get(get(world_17169, NM(287), SITE(20422)), NM(314), SITE(20423))) ? ({ const Value t31360[] = {f2109(TX(1648), RG_17181, ra_17215, rt_17217, rb_17216), Value(0.2), Value(0.5)}; call(G.ease_27, undefined, t31360, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_17170, NM(1319), SITE(20424)))) {
{
Value r_19344 = ({ const Value t31361 = st4_17170; ({ const Value t31362[] = {({ Obj* t31363 = object(32); copyInto(t31363, f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); t31363->put(NM(287), land_17185->v); t31363->put(NM(1334), things20_17317); t31363->put(NM(1148), small9_17315); t31363->put(NM(1335), rested_17355); t31363->put(NM(1336), tunnels_17305->v); t31363->put(NM(568), bridges_17304); t31363->put(NM(1337), stations_17306->v); t31363->put(NM(913), Value(function(w2169, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), MATS_17247, line__17257, Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), st4_17170, Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(gone__17183), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))); t31363->put(NM(1338), Value(function(w2170, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_17171), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17245), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), st4_17170, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), Value(reinterpret_cast<uint64_t>(WX_17221), 0), Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(gone__17183), 0), Value(reinterpret_cast<uint64_t>(snowy7_17249), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0)}, 2))); t31363->put(NM(496), sign4_17392); t31363->put(NM(1339), Value(function(w2171, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_17390), 0), laneTxt_17391, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))); t31363->put(NM(868), trees2_17347); t31363->put(NM(1340), fronts14_17345); t31363->put(NM(857), posts3_17388); t31363->put(NM(1341), G.SLOT_1440); t31363->put(NM(716), G.Z3_1403); t31363->put(NM(1342), land_17185->v); t31363->put(NM(1343), CASTS_17224->v); t31363->put(NM(97), L2_17220->v); t31363->put(NM(408), tone3_17260->v); t31363->put(NM(1344), need3_17228->v); t31363->put(NM(1345), Value(auto3_17229)); t31363->put(NM(1346), highK_17231->v); t31363->put(NM(1347), LEAFS2_17245->v); t31363->put(NM(1348), GOLDS_17246->v); t31363->put(NM(1318), hill_17252); t31363->put(NM(452), rock2_17254->v); t31363->put(NM(1108), seaNow_17285->v); t31363->put(NM(1109), rill_17241); t31363->put(NM(865), snowy7_17249->v); t31363->put(NM(1349), Value(function(w2172, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(snowy7_17249), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0)}, 2))); Value{t31363}; })}; invoke(t31361, NM(1319), SITE(20425), t31362, uint32_t(1)); }); });
(void)f31();
(void)({ const Value t31364 = c2_17167->v; invoke(t31364, NM(61), SITE(20426), nullptr, uint32_t(0)); });
return r_19344;
}
}
if ((!truthy(inTunnel_17277->v) || rowsOnly_17278)) {
{ Box* n3_19348 = box(Value(0.0));
for (bool t31365 = false;; t31365 = true) { if (t31365) { n3_19348 = box(n3_19348->v); (n3_19348->v = Value((num(n3_19348->v) + 1.0)));
 } if (!({ Value t31366 = n3_19348->v; less(t31366, lengthOf(G.Z3_1403, SITE(20427)), 0); })) break;
{
Value z_19349 = ({ Value t31367 = G.Z3_1403; element(t31367, n3_19348->v); }); double dx_19350 = ((G.STEP7_1404 * num(z_19349)) / num(f3_17188->v));
if ((rowsOnly_17278 && less(z_19349, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t31368 = WX_17221->v; !truthy(t31368) ? t31368 : n3_19348->v; }))) {
(void)({ const Value t31369 = WX_17221->v; ({ const Value t31370[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), ({ Value t31371 = G.Z3_1403; element(t31371, (num(n3_19348->v) - 1.0)); }), z_19349}; invoke(t31369, NM(1350), SITE(20428), t31370, uint32_t(3)); }); });
}
(void)(SP_17262->v = Value(({ double t31372 = (G.STEP7_1404 * num(z_19349)); (t31372 / num(add(z_19349, dz_17180->v))); })));
double i0_19351 = (std::floor(((num(s2_17190->v) - ({ double t31373 = ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(20429)))) / num(f3_17188->v)); (t31373 * num(add(z_19349, dz_17180->v))); })) / dx_19350)) - 1.0); double N8_19352 = (std::ceil((num(w_17172->v) / num(SP_17262->v))) + 4.0); Value col_19353 = (truthy(({ const Value t31379 = hill_17252; !truthy(t31379) ? t31379 : ({ const Value t31378 = ({ const bool t31375 = less(z_19349, Value(3000.0), 1); t31375 ? Value(t31375) : ({ const Value t31374 = get(element(RG_17181->v, ra_17215->v), NM(1351), SITE(20430)); !truthy(t31374) ? t31374 : Value(less(z_19349, Value(800.0), 1)); }); }); truthy(t31378) ? t31378 : ({ const Value t31377 = ({ const Value t31376 = get(element(RG_17181->v, ra_17215->v), NM(1118), SITE(20431)); truthy(t31376) ? t31376 : get(element(RG_17181->v, rb_17216->v), NM(1118), SITE(20432)); }); !truthy(t31377) ? t31377 : Value(less(z_19349, Value(200.0), 1)); }); }); })) ? f2124(z_19349, hill_17252, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191) : f2124(z_19349, undefined, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191)); Value R3_19354 = ({ Value t31380 = get(land_17185->v, NM(704), SITE(20433)); element(t31380, n3_19348->v); });
double wet6_19355 = 0.0; bool seen2_19356 = false; bool capped_19357 = false;
if (truthy(({ const Value t31381[] = {get(world_17169, NM(287), SITE(20434)), z_19349}; call(G.isMassif_704, undefined, t31381, uint32_t(2)); }))) {
{
Value x03_19362 = f2104(Value((i0_19351 * dx_19350)), z_19349, carX_17194, s2_17190, f3_17188, dz_17180); Value r_19363 = ({ Value t31382 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f585(t31382, num(n3_19348->v), z_19349, dx_19350, i0_19351, N8_19352, Y_17319->v); });
while ((({ double t31383 = nx_17318; less(Value(t31383), lengthOf(things20_17317, SITE(20435)), 0); }) && less(get(element(things20_17317, nx_17318), NM(298), SITE(20436)), z_19349, 3))) {
(void)f1899(element(things20_17317, ({ const double t31384 = nx_17318; nx_17318 = (t31384 + 1.0); t31384; })), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, airy2_17258, tone3_17260, L2_17220, MATS_17247, line__17257, win3_17240, c2_17167, time_17182, bot_17197, big3_17264, here3_17191, turn4_17184, box10_17168, right_17198, hour_17236, k_17187, rests_17171, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, ground4_17253, gone__17183, keep4_17271, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267, SOFT7_17223, LEAFS2_17245, WX_17221, note2_17265, snowy7_17249, mo_17174, need3_17228, facing_17207, w_17172);
}
(void)({ Value t31385 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t31386 = n3_19348->v; Value t31387 = SP_17262->v; f586(t31385, num(t31386), z_19349, r_19363, i0_19351, N8_19352, x03_19362, num(t31387), Y_17319->v, add(bot_17197->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_17313, SITE(20437)))) {
{
Value o_19364 = ({ const Value t31389 = ({ const Value t31392 = land_17185->v; Value t31391 = get(t31392, NM(1352), SITE(20438)); if (!truthy(t31391)) { t31391 = Value(array()); set(t31392, NM(1352), t31391, SITE(20439)); } t31391; }); const Value t31390 = n3_19348->v; Value t31388 = element(t31389, t31390); if (!truthy(t31388)) { t31388 = made(SHAPE(348), {({ const Value t31393[] = {Value(600.0)}; construct(global(NM(624), SITE(20440)), t31393, uint32_t(1)); })}); put(t31389, t31390, t31388); } t31388; });
(void)({ const Value t31394 = z_19349; set(o_19364, NM(298), t31394, SITE(20441)); t31394; });
(void)({ const Value t31395 = x03_19362; set(o_19364, NM(442), t31395, SITE(20442)); t31395; });
(void)({ const Value t31396 = SP_17262->v; set(o_19364, NM(443), t31396, SITE(20443)); t31396; });
(void)({ const double t31397 = N8_19352; set(o_19364, NM(441), Value(t31397), SITE(20444)); t31397; });
(void)({ const double t31398 = i0_19351; set(o_19364, NM(444), Value(t31398), SITE(20445)); t31398; });
(void)({ const Value t31401 = f2124(z_19349, ({ const Value t31399 = L2_17220->v; ({ const Value t31400[] = {(less(z_19349, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t31399, NM(393), SITE(20446), t31400, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191); set(o_19364, NM(368), t31401, SITE(20447)); t31401; });
(void)({ const double t31402 = 0.0; set(o_19364, NM(387), Value(t31402), SITE(20448)); t31402; });
(void)({ const Value t31403 = get(o_19364, NM(367), SITE(20449)); ({ const Value t31404[] = {({ const Value t31405 = Y_17319->v; ({ const Value t31406[] = {Value(0.0), Value(N8_19352)}; invoke(t31405, NM(410), SITE(20450), t31406, uint32_t(2)); }); })}; invoke(t31403, NM(328), SITE(20451), t31404, uint32_t(1)); }); });
(void)({ const Value t31407 = get(land_17185->v, NM(440), SITE(20452)); ({ const Value t31408[] = {o_19364}; invoke(t31407, NM(5), SITE(20453), t31408, uint32_t(1)); }); });
}
}
if (equal(n3_19348->v, Value(3.0))) {
{
(void)({ const Value t31409 = B8_17320->v; ({ const Value t31410[] = {add(bot_17197->v, Value(2.0)), Value(0.0), Value(N8_19352)}; invoke(t31409, NM(74), SITE(20454), t31410, uint32_t(3)); }); });
(void)f1928(num(n3_19348->v), z_19349, dx_19350, i0_19351, N8_19352, x03_19362, f3_17188, dz_17180, world_17169, B8_17320, Y_17319, PY_17200, land_17185, win3_17240, airy2_17258, SP_17262, keep4_17271, c2_17167, tone3_17260, L2_17220, white2_17214, line8_17256, yh_17196, H0_17193, st4_17170, here3_17191, STILL_17269, still__17270, box10_17168, ground4_17253, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, right_17198, s2_17190, v_17177, vel_17176, k_17187, PX_17199, bot_17197, X02_17295, X12_17296, pale2_17255, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
}
}
continue;
}
}
double under9_19358 = (truthy(rill_17241) ? (1.0 - num(({ const Value t31411[] = {Value((num(({ const Value t31412 = world_17169; ({ const Value t31413[] = {s2_17190->v}; invoke(t31412, NM(481), SITE(20455), t31413, uint32_t(1)); }); })) - num(rill_17241))), Value(0.0), Value(2.5)}; call(G.ease_27, undefined, t31411, uint32_t(3)); }))) : 0.0);
{ double i_19365 = 0.0;
for (; (i_19365 < N8_19352); (i_19365 = (i_19365 + 1.0))) {
{
Value q2_19366 = ({ const Value t31415 = land_17185->v; ({ const Value t31416[] = {n3_19348->v, f3_17188->v, Value((i0_19351 + i_19365))}; invoke(t31415, NM(1353), SITE(20456), t31416, uint32_t(3)); }); }); Value H5_19367 = element(get(R3_19354, NM(103), SITE(20457)), q2_19366);
(void)({ double t31418 = i_19365; ({ const double t31417 = f2105(H5_19367, z_19349, yh_17196, H0_17193, f3_17188, dz_17180); put(Y_17319->v, Value(t31418), Value(t31417)); t31417; }); });
(void)({ double t31420 = i_19365; ({ const Value t31419 = add(bot_17197->v, Value(2.0)); put(B8_17320->v, Value(t31420), t31419); t31419; }); });
if (truthy(({ const Value t31423 = ({ const Value t31422 = ({ const Value t31421 = water5_17276->v; !truthy(t31421) ? t31421 : Value(less(z_19349, Value(200.0), 1)); }); !truthy(t31422) ? t31422 : lengthOf(get(coasts_17274->v, NM(330), SITE(20458)), SITE(20459)); }); !truthy(t31423) ? t31423 : Value(!f2142(Value(((i0_19351 + i_19365) * dx_19350)), land_17185, world_17169, RG_17181)); }))) {
{
double o_19368 = ((i0_19351 + i_19365) * dx_19350); Value e_19369 = f2143(o_19368, s2_17190, coasts_17274);
if (!equal(e_19369, null)) {
(void)({ double t31430 = i_19365; ({ const double t31429 = ({ Value t31428 = element(Y_17319->v, i_19365); Jmax(num(t31428), ({ Value t31427 = add(bot_17197->v, Value(2.0)); Jmin(num(t31427), ({ Value t31426 = ({ const Value t31424 = rill_17241; truthy(t31424) ? t31424 : Value(0.0); }); f2105(t31426, Value(({ double t31425 = (num(z_19349) * (num(e_19369) - num(s2_17190->v))); (t31425 / (o_19368 - num(s2_17190->v))); })), yh_17196, H0_17193, f3_17188, dz_17180); })); })); }); put(B8_17320->v, Value(t31430), Value(t31429)); t31429; }); });
}
}
}
if (truthy(({ const Value t31433 = ({ const Value t31431 = water5_17276->v; !truthy(t31431) ? t31431 : Value(less(z_19349, Value(100.0), 1)); }); !truthy(t31433) ? t31433 : ({ const bool t31432 = (less(z_19349, Value(200.0), 1) && f2142(Value(((i0_19351 + i_19365) * dx_19350)), land_17185, world_17169, RG_17181)); t31432 ? Value(t31432) : element(get(R3_19354, NM(575), SITE(20460)), q2_19366); }); }))) {
{
(void)({ double t31437 = i_19365; ({ const double t31436 = ({ Value t31435 = add(bot_17197->v, Value(2.0)); Jmin(num(t31435), ({ double t31434 = f2105((truthy(rill_17241) ? add(rill_17241, (truthy(WX_17221->v) ? get(WX_17221->v, NM(497), SITE(20461)) : Value(0.0))) : Value(0.0)), z_19349, yh_17196, H0_17193, f3_17188, dz_17180); Jmax(t31434, num(element(Y_17319->v, i_19365))); })); }); put(B8_17320->v, Value(t31437), Value(t31436)); t31436; }); });
(wet6_19355 = (wet6_19355 + 1.0));
}
}
if (truthy(element(get(R3_19354, NM(575), SITE(20462)), q2_19366))) {
{
(void)({ double t31440 = i_19365; ({ const double t31439 = ({ Value t31438 = add(bot_17197->v, Value(2.0)); Jmin(num(t31438), f2105((less(element(get(R3_19354, NM(575), SITE(20464)), q2_19366), Value(1.0), 1) ? add(rill_17241, (truthy(WX_17221->v) ? get(WX_17221->v, NM(497), SITE(20463)) : Value(0.0))) : Value(0.0)), z_19349, yh_17196, H0_17193, f3_17188, dz_17180)); }); put(B8_17320->v, Value(t31440), Value(t31439)); t31439; }); });
Value own9_19370 = element(Y_17319->v, i_19365);
if (({ Value t31441 = element(Y_17319->v, i_19365); less(t31441, element(B8_17320->v, i_19365), 1); })) {
(void)({ double t31443 = i_19365; ({ const Value t31442 = element(B8_17320->v, i_19365); put(Y_17319->v, Value(t31443), t31442); t31442; }); });
}
if (((under9_19358 > 0.0) && less(element(get(R3_19354, NM(575), SITE(20465)), q2_19366), Value(1.0), 1))) {
{
(void)({ double t31446 = i_19365; ({ const Value t31445 = ({ const Value t31444[] = {element(Y_17319->v, i_19365), own9_19370, Value(under9_19358)}; call(G.mix_25, undefined, t31444, uint32_t(3)); }); put(Y_17319->v, Value(t31446), t31445); t31445; }); });
(void)({ double t31449 = i_19365; ({ const Value t31448 = ({ const Value t31447[] = {element(B8_17320->v, i_19365), add(bot_17197->v, Value(2.0)), Value(under9_19358)}; call(G.mix_25, undefined, t31447, uint32_t(3)); }); put(B8_17320->v, Value(t31449), t31448); t31448; }); });
}
}
(wet6_19355 = (wet6_19355 + 1.0));
}
}
if (less(element(Y_17319->v, i_19365), bot_17197->v, 0)) {
(void)(seen2_19356 = true);
}
if (less(H5_19367, Value(cap3_17213), 1)) {
(void)(capped_19357 = true);
}
}
} }
(void)({ const Value t31450 = J4_17321; ({ const Value t31451[] = {Value(0.0), Value(0.0), Value(N8_19352)}; invoke(t31450, NM(74), SITE(20466), t31451, uint32_t(3)); }); });
(void)({ const Value t31452 = RIM3_17323; ({ const Value t31453[] = {Value(1000.0), Value(0.0), Value(N8_19352)}; invoke(t31452, NM(74), SITE(20467), t31453, uint32_t(3)); }); });
double close3_19359 = wet6_19355;
if ((!truthy(close3_19359) && less(z_19349, Value(8000.0), 0))) {
{
{ double q2_19371 = 3.0;
for (; ((q2_19371 <= 66.0) && !truthy(close3_19359)); (void)(q2_19371 = (q2_19371 + 7.0))) {
if (truthy(({ const Value t31461 = ({ Value t31457 = get(R3_19354, NM(575), SITE(20468)); element(t31457, ({ const Value t31455 = land_17185->v; ({ const Value t31456[] = {n3_19348->v, f3_17188->v, Value((i0_19351 - q2_19371))}; invoke(t31455, NM(1353), SITE(20469), t31456, uint32_t(3)); }); })); }); truthy(t31461) ? t31461 : ({ Value t31460 = get(R3_19354, NM(575), SITE(20470)); element(t31460, ({ const Value t31458 = land_17185->v; ({ const Value t31459[] = {n3_19348->v, f3_17188->v, Value(((i0_19351 + N8_19352) + q2_19371))}; invoke(t31458, NM(1353), SITE(20471), t31459, uint32_t(3)); }); })); }); }))) {
(void)(close3_19359 = 1.0);
}
} }
}
}
if (truthy(close3_19359)) {
{
Value lv_19372 = ({ const Value t31462 = rill_17241; truthy(t31462) ? t31462 : Value(0.0); }); double wl_19373 = f2105(lv_19372, z_19349, yh_17196, H0_17193, f3_17188, dz_17180); Value open10_19374 = Value(function(w2173, "open10", 1, {Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(n3_19348), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(i0_19351), R3_19354, lv_19372}, 2));
(void)f2168(open10_19374, N8_19352, undefined, FAR11_17322);
{ double i_19377 = 0.0;
for (; (i_19377 < N8_19352); (i_19377 = (i_19377 + 1.0))) {
{
double hi_19378 = (wl_19373 - num(element(Y_17319->v, i_19377)));
if (((hi_19378 < 2.5) || less(element(FAR11_17322, i_19377), Value(1.0), 0))) {
continue;
}
double u_19379 = ({ double t31467 = ({ Value t31464 = element(FAR11_17322, i_19377); (num(t31464) * num(SP_17262->v)); }); (t31467 / ({ double t31466 = (58.0 * num(SP_17262->v)); Jmin(t31466, ((hi_19378 * (1.3 + (0.5 * num(({ const Value t31465[] = {get(world_17169, NM(296), SITE(20472)), add(Value(1713.0), n3_19348->v), Value(((i0_19351 + i_19377) / 9.0))}; call(G.noise_29, undefined, t31465, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_19379 < 1.0)) {
(void)({ const double t31468 = (wl_19373 - (hi_19378 * std::sqrt((1.0 - ((1.0 - u_19379) * (1.0 - u_19379)))))); put(Y_17319->v, Value(i_19377), Value(t31468)); t31468; });
}
}
} }
}
}
if (truthy(({ const double t31470 = close3_19359; !truthy(t31470) ? Value(t31470) : Value(less(z_19349, Value((truthy(({ const Value t31469 = water5_17276->v; !truthy(t31469) ? t31469 : Value(!truthy(rill_17241)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_19380 = f2105(({ const Value t31471 = rill_17241; truthy(t31471) ? t31471 : Value(0.0); }), z_19349, yh_17196, H0_17193, f3_17188, dz_17180);
(void)f2168(Value(function(w2174, "", 1, {R3_19354, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(n3_19348), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(i0_19351)}, 2)), N8_19352, undefined, FAR11_17322);
{ double i_19382 = 0.0;
for (; (i_19382 < N8_19352); (i_19382 = (i_19382 + 1.0))) {
if ((less(element(FAR11_17322, i_19382), Value(0.0), 1) && less(element(FAR11_17322, i_19382), Value(100000000.0), 0))) {
(void)({ double t31483 = i_19382; ({ const double t31482 = ({ Value t31481 = element(Y_17319->v, i_19382); Jmax(num(t31481), ({ Value t31480 = element(B8_17320->v, i_19382); Jmin(num(t31480), ({ double t31479 = (sea0_19380 + ({ double t31476 = ({ double t31474 = ({ Value t31473 = element(FAR11_17322, i_19382); (num(t31473) * num(SP_17262->v)); }); (t31474 * (less(z_19349, Value(80.0), 0) ? 1.2 : (less(z_19349, Value(120.0), 0) ? 0.5 : 0.13))); }); (t31476 * (1.0 + (0.4 * num(({ const Value t31475[] = {get(world_17169, NM(296), SITE(20473)), add(Value(1711.0), n3_19348->v), Value(((i0_19351 + i_19382) / 5.0))}; call(G.noise_29, undefined, t31475, uint32_t(3)); }))))); })); (t31479 + ({ double t31478 = (num(bot_17197->v) - sea0_19380); (t31478 * Jmax(under9_19358, num(({ const Value t31477[] = {element(FAR11_17322, i_19382), Value(40.0), Value(62.0)}; call(G.ease_27, undefined, t31477, uint32_t(3)); })))); })); })); })); }); put(B8_17320->v, Value(t31483), Value(t31482)); t31482; }); });
}
} }
}
}
if (truthy(({ const Value t31486 = ({ const Value t31485 = ({ const Value t31484 = water5_17276->v; !truthy(t31484) ? t31484 : Value(!truthy(rill_17241)); }); !truthy(t31485) ? t31485 : Value(less(z_19349, Value(200.0), 1)); }); !truthy(t31486) ? t31486 : Value(close3_19359); }))) {
{
Value z2_19383 = ({ Value t31487 = G.Z3_1403; element(t31487, add(n3_19348->v, Value(1.0))); }); Value R22_19384 = ({ Value t31488 = get(land_17185->v, NM(704), SITE(20474)); element(t31488, add(n3_19348->v, Value(1.0))); }); double X2_19385 = ((G.STEP7_1404 * num(z2_19383)) / num(f3_17188->v)); double foot7_19386 = f2105(Value(0.0), z2_19383, yh_17196, H0_17193, f3_17188, dz_17180);
Value wetter_19387 = Value(function(w2175, "wetter", 1, {R3_19354, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(n3_19348), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(i0_19351), R22_19384, Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(dx_19350), z_19349, Value(reinterpret_cast<uint64_t>(SP_17262), 0), z2_19383, Value(X2_19385), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0)}, 2));
(void)f2168(wetter_19387, N8_19352, undefined, FAR11_17322);
(void)f2168(Value(function(w2176, "", 1, {wetter_19387, R3_19354, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(n3_19348), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(i0_19351), R22_19384, Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(dx_19350), z_19349, Value(reinterpret_cast<uint64_t>(SP_17262), 0), z2_19383, Value(X2_19385), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0)}, 2)), N8_19352, RIM3_17323, FAR11_17322);
{ double i_19390 = 0.0;
for (; (i_19390 < N8_19352); (i_19390 = (i_19390 + 1.0))) {
if ((!truthy(({ Value t31492 = get(R3_19354, NM(575), SITE(20475)); element(t31492, ({ const Value t31490 = land_17185->v; ({ const Value t31491[] = {n3_19348->v, f3_17188->v, Value((i0_19351 + i_19390))}; invoke(t31490, NM(1353), SITE(20476), t31491, uint32_t(3)); }); })); })) && less(element(FAR11_17322, i_19390), Value(0.0), 1))) {
{
Value own9_19391 = element(B8_17320->v, i_19390); double to_19392 = Jmin(foot7_19386, num(({ Value t31498 = add(own9_19391, Value(({ double t31495 = ({ Value t31493 = element(FAR11_17322, i_19390); (num(t31493) * num(SP_17262->v)); }); (t31495 * (0.2 + (0.08 * num(({ const Value t31494[] = {get(world_17169, NM(296), SITE(20477)), add(Value(1712.0), n3_19348->v), Value(((i0_19351 + i_19390) / 5.0))}; call(G.noise_29, undefined, t31494, uint32_t(3)); }))))); }))); add(t31498, Value(({ double t31497 = Jmax(0.0, (foot7_19386 - num(own9_19391))); (t31497 * num(({ const Value t31496[] = {element(FAR11_17322, i_19390), Value(40.0), Value(62.0)}; call(G.ease_27, undefined, t31496, uint32_t(3)); }))); }))); })));
if (less(Value(to_19392), add(own9_19391, Value(0.5)), 1)) {
{
(void)({ const double t31499 = to_19392; put(B8_17320->v, Value(i_19390), Value(t31499)); t31499; });
(void)({ const double t31500 = 1.0; put(J4_17321, Value(i_19390), Value(t31500)); t31500; });
}
}
}
}
} }
}
}
Value x02_19360 = f2104(Value((i0_19351 * dx_19350)), z_19349, carX_17194, s2_17190, f3_17188, dz_17180);
while ((({ double t31501 = nx_17318; less(Value(t31501), lengthOf(things20_17317, SITE(20478)), 0); }) && ({ Value t31504 = get(element(things20_17317, nx_17318), NM(298), SITE(20479)); less(t31504, (truthy(({ const bool t31503 = equal(z_19349, Value(53.0)); !t31503 ? Value(t31503) : ({ const Value t31502 = get(element(RG_17181->v, ra_17215->v), NM(290), SITE(20480)); truthy(t31502) ? t31502 : get(element(RG_17181->v, rb_17216->v), NM(290), SITE(20481)); }); })) ? Value(60.5) : z_19349), 3); }))) {
(void)f1899(element(things20_17317, ({ const double t31505 = nx_17318; nx_17318 = (t31505 + 1.0); t31505; })), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, airy2_17258, tone3_17260, L2_17220, MATS_17247, line__17257, win3_17240, c2_17167, time_17182, bot_17197, big3_17264, here3_17191, turn4_17184, box10_17168, right_17198, hour_17236, k_17187, rests_17171, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, ground4_17253, gone__17183, keep4_17271, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267, SOFT7_17223, LEAFS2_17245, WX_17221, note2_17265, snowy7_17249, mo_17174, need3_17228, facing_17207, w_17172);
}
if (truthy(({ const Value t31507 = ({ const Value t31506 = lengthOf(lakes2_17313, SITE(20482)); truthy(t31506) ? t31506 : held6_17314; }); !truthy(t31507) ? t31507 : Value(less(z_19349, Value(160.0), 1)); }))) {
{
Value o_19393 = ({ const Value t31509 = ({ const Value t31512 = land_17185->v; Value t31511 = get(t31512, NM(1352), SITE(20483)); if (!truthy(t31511)) { t31511 = Value(array()); set(t31512, NM(1352), t31511, SITE(20484)); } t31511; }); const Value t31510 = n3_19348->v; Value t31508 = element(t31509, t31510); if (!truthy(t31508)) { t31508 = made(SHAPE(348), {({ const Value t31513[] = {Value(600.0)}; construct(global(NM(624), SITE(20485)), t31513, uint32_t(1)); })}); put(t31509, t31510, t31508); } t31508; });
(void)({ const Value t31514 = z_19349; set(o_19393, NM(298), t31514, SITE(20486)); t31514; });
(void)({ const Value t31515 = x02_19360; set(o_19393, NM(442), t31515, SITE(20487)); t31515; });
(void)({ const Value t31516 = SP_17262->v; set(o_19393, NM(443), t31516, SITE(20488)); t31516; });
(void)({ const double t31517 = N8_19352; set(o_19393, NM(441), Value(t31517), SITE(20489)); t31517; });
(void)({ const double t31518 = i0_19351; set(o_19393, NM(444), Value(t31518), SITE(20490)); t31518; });
(void)({ const Value t31519 = f2124(z_19349, ground4_17253->v, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191); set(o_19393, NM(368), t31519, SITE(20491)); t31519; });
(void)({ const double t31524 = (less(z_19349, Value(1900.0), 0) ? (9.0 * num(({ const Value t31520[] = {Value(((num(({ const Value t31521[] = {({ const Value t31522 = get(element(RG_17181->v, ra_17215->v), NM(868), SITE(20492)); truthy(t31522) ? t31522 : Value(0.0); }), ({ const Value t31523 = get(element(RG_17181->v, rb_17216->v), NM(868), SITE(20493)); truthy(t31523) ? t31523 : Value(0.0); }), rt_17217->v}; call(G.mix_25, undefined, t31521, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp_24, undefined, t31520, uint32_t(1)); }))) : 0.0); set(o_19393, NM(387), Value(t31524), SITE(20494)); t31524; });
(void)({ const Value t31525 = get(o_19393, NM(367), SITE(20495)); ({ const Value t31526[] = {({ const Value t31527 = Y_17319->v; ({ const Value t31528[] = {Value(0.0), Value(N8_19352)}; invoke(t31527, NM(410), SITE(20496), t31528, uint32_t(2)); }); })}; invoke(t31525, NM(328), SITE(20497), t31526, uint32_t(1)); }); });
(void)({ const Value t31529 = get(land_17185->v, NM(440), SITE(20498)); ({ const Value t31530[] = {o_19393}; invoke(t31529, NM(5), SITE(20499), t31530, uint32_t(1)); }); });
}
}
if (!seen2_19356) {
continue;
}
if ((less(z_19349, Value(1500.0), 1) && less(gone2_17325, Value(0.0), 1))) {
{
if (less(gone2_17325, Value(0.99), 1)) {
continue;
}
(void)({ Value t31532 = c2_17167->v; ({ const double t31531 = (1.0 - num(gone2_17325)); set(t31532, NM(72), Value(t31531), SITE(20500)); t31531; }); });
}
}
(void)({ const Value t31533 = c2_17167->v; invoke(t31533, NM(148), SITE(20501), nullptr, uint32_t(0)); });
(void)({ const Value t31534 = c2_17167->v; ({ const Value t31535[] = {x02_19360, element(Y_17319->v, 0.0)}; invoke(t31534, NM(149), SITE(20502), t31535, uint32_t(2)); }); });
{ double i_19394 = 1.0;
for (; (i_19394 < N8_19352); (i_19394 = (i_19394 + 1.0))) {
(void)({ const Value t31537 = c2_17167->v; ({ const Value t31538[] = {add(x02_19360, Value(({ double t31539 = i_19394; (t31539 * num(SP_17262->v)); }))), element(Y_17319->v, i_19394)}; invoke(t31537, NM(62), SITE(20503), t31538, uint32_t(2)); }); });
} }
if (truthy(close3_19359)) {
{ double i_19395 = (N8_19352 - 1.0);
for (; (i_19395 >= 0.0); (i_19395 = (i_19395 - 1.0))) {
(void)({ const Value t31541 = c2_17167->v; ({ const Value t31542[] = {add(x02_19360, Value(({ double t31543 = i_19395; (t31543 * num(SP_17262->v)); }))), element(B8_17320->v, i_19395)}; invoke(t31541, NM(62), SITE(20504), t31542, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t31544 = c2_17167->v; ({ const Value t31545[] = {add(x02_19360, Value((N8_19352 * num(SP_17262->v)))), add(bot_17197->v, Value(2.0))}; invoke(t31544, NM(62), SITE(20505), t31545, uint32_t(2)); }); });
(void)({ const Value t31546 = c2_17167->v; ({ const Value t31547[] = {x02_19360, add(bot_17197->v, Value(2.0))}; invoke(t31546, NM(62), SITE(20506), t31547, uint32_t(2)); }); });
}
}
(void)({ const Value t31548 = c2_17167->v; invoke(t31548, NM(158), SITE(20507), nullptr, uint32_t(0)); });
(void)({ Value t31554 = c2_17167->v; ({ const Value t31553 = ((less(z_19349, Value(400.0), 1) && (f2123(z_19349, airy2_17258, L2_17220, st4_17170, here3_17191) > 0.04)) ? f1902(z_19349, undefined, undefined, undefined, ground4_17253, c2_17167, box10_17168, right_17198, L2_17220, w_17172, sunX_17205, airy2_17258, st4_17170, here3_17191) : (less(get(L2_17220->v, NM(712), SITE(20509)), Value(0.002), 1) ? f1902(z_19349, (truthy(({ const Value t31551 = hill_17252; !truthy(t31551) ? t31551 : ({ const bool t31550 = less(z_19349, Value(3000.0), 1); t31550 ? Value(t31550) : ({ const Value t31549 = get(element(RG_17181->v, ra_17215->v), NM(1351), SITE(20508)); !truthy(t31549) ? t31549 : Value(less(z_19349, Value(800.0), 1)); }); }); })) ? hill_17252 : ground4_17253->v), Value(true), undefined, ground4_17253, c2_17167, box10_17168, right_17198, L2_17220, w_17172, sunX_17205, airy2_17258, st4_17170, here3_17191) : ({ const Value t31552[] = {col_19353}; call(G.css_1335, undefined, t31552, uint32_t(1)); }))); set(t31554, NM(49), t31553, SITE(20510)); t31553; }); });
(void)({ const Value t31555 = c2_17167->v; invoke(t31555, NM(74), SITE(20511), nullptr, uint32_t(0)); });
if ((capped_19357 && less(z_19349, Value(700.0), 1))) {
{
(void)({ const Value t31556 = c2_17167->v; invoke(t31556, NM(148), SITE(20512), nullptr, uint32_t(0)); });
(void)({ const Value t31557 = c2_17167->v; ({ const Value t31558[] = {x02_19360, element(Y_17319->v, 0.0)}; invoke(t31557, NM(149), SITE(20513), t31558, uint32_t(2)); }); });
{ double i_19396 = 1.0;
for (; (i_19396 < N8_19352); (i_19396 = (i_19396 + 1.0))) {
(void)({ const Value t31560 = c2_17167->v; ({ const Value t31561[] = {add(x02_19360, Value(({ double t31562 = i_19396; (t31562 * num(SP_17262->v)); }))), element(Y_17319->v, i_19396)}; invoke(t31560, NM(62), SITE(20514), t31561, uint32_t(2)); }); });
} }
{ double i_19397 = (N8_19352 - 1.0);
for (; (i_19397 >= 0.0); (i_19397 = (i_19397 - 1.0))) {
{
double j_19398 = (i0_19351 + i_19397); double ln_19399 = ({ double t31567 = f2105(Value((cap3_17213 + ({ double t31565 = (60.0 + ((12.0 * num(add(z_19349, dz_17180->v))) / num(f3_17188->v))); (t31565 * num(({ const Value t31564[] = {get(world_17169, NM(296), SITE(20515)), add(Value(730.0), n3_19348->v), Value((j_19398 / 9.0))}; call(G.noise_29, undefined, t31564, uint32_t(3)); }))); }))), z_19349, yh_17196, H0_17193, f3_17188, dz_17180); (t31567 + ((13.0 * (num(({ const Value t31566[] = {get(world_17169, NM(296), SITE(20516)), Value(731.0), Value(j_19398), n3_19348->v}; call(G.hash_28, undefined, t31566, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_19398) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t31568 = c2_17167->v; ({ const Value t31569[] = {add(x02_19360, Value(({ double t31570 = i_19397; (t31570 * num(SP_17262->v)); }))), Value(({ Value t31571 = element(Y_17319->v, i_19397); Jmax(num(t31571), Jmin(ln_19399, num(element(B8_17320->v, i_19397)))); }))}; invoke(t31568, NM(62), SITE(20517), t31569, uint32_t(2)); }); });
}
} }
(void)({ Value t31577 = c2_17167->v; ({ const Value t31576 = ({ const Value t31572[] = {({ const Value t31573[] = {col_19353, ({ const Value t31574[] = {get(L2_17220->v, NM(92), SITE(20518)), G.WHITE8_1409, Value((0.25 + (0.5 * num(get(L2_17220->v, NM(389), SITE(20519))))))}; call(G.mixc_1336, undefined, t31574, uint32_t(3)); }), Value(({ double t31575 = (0.26 + (0.34 * num(get(L2_17220->v, NM(389), SITE(20520))))); (t31575 * (1.0 - (f2122(z_19349, st4_17170, here3_17191) * 0.7))); }))}; call(G.mixc_1336, undefined, t31573, uint32_t(3)); })}; call(G.css_1335, undefined, t31572, uint32_t(1)); }); set(t31577, NM(49), t31576, SITE(20521)); t31576; }); });
(void)({ const Value t31578 = c2_17167->v; invoke(t31578, NM(74), SITE(20522), nullptr, uint32_t(0)); });
}
}
{
Value F_2_19400 = ({ const Value t31579 = get(element(RG_17181->v, ra_17215->v), NM(152), SITE(20523)); truthy(t31579) ? t31579 : get(element(RG_17181->v, rb_17216->v), NM(152), SITE(20524)); });
if (truthy(({ const Value t31580 = F_2_19400; !truthy(t31580) ? t31580 : Value(less(z_19349, Value(460.0), 1)); }))) {
(void)({ const Value t31581[] = {n3_19348->v, z_19349, Value(i0_19351), Value(N8_19352), x02_19360, (equal(Value(kindOf(element(F_2_19400, 2.0))), TX(252)) ? listed({element(F_2_19400, 0.0), element(F_2_19400, 1.0), f2116(element(F_2_19400, 2.0), doy_17209)}) : F_2_19400)}; call(forest_17336, undefined, t31581, uint32_t(6)); });
}
}
if (truthy(({ const Value t31583 = ({ const Value t31582 = get(element(RG_17181->v, ra_17215->v), NM(1354), SITE(20525)); truthy(t31582) ? t31582 : get(element(RG_17181->v, rb_17216->v), NM(1354), SITE(20526)); }); !truthy(t31583) ? t31583 : Value(less(z_19349, Value(700.0), 1)); }))) {
{
Value lim9_19401 = ({ const Value t31584 = get(element(RG_17181->v, ra_17215->v), NM(1354), SITE(20527)); truthy(t31584) ? t31584 : get(element(RG_17181->v, rb_17216->v), NM(1354), SITE(20528)); });
bool any2_19402 = false;
(void)({ const Value t31585 = c2_17167->v; invoke(t31585, NM(148), SITE(20529), nullptr, uint32_t(0)); });
(void)({ const Value t31586 = c2_17167->v; ({ const Value t31587[] = {x02_19360, element(Y_17319->v, 0.0)}; invoke(t31586, NM(149), SITE(20530), t31587, uint32_t(2)); }); });
{ double i_19403 = 1.0;
for (; (i_19403 < N8_19352); (i_19403 = (i_19403 + 1.0))) {
(void)({ const Value t31589 = c2_17167->v; ({ const Value t31590[] = {add(x02_19360, Value(({ double t31591 = i_19403; (t31591 * num(SP_17262->v)); }))), element(Y_17319->v, i_19403)}; invoke(t31589, NM(62), SITE(20531), t31590, uint32_t(2)); }); });
} }
{ double i_19404 = (N8_19352 - 1.0);
for (; (i_19404 >= 0.0); (i_19404 = (i_19404 - 1.0))) {
{
double j_19405 = (i0_19351 + i_19404); double y_19406 = f2105(({ Value t31595 = add(lim9_19401, Value((260.0 * num(({ const Value t31593[] = {get(world_17169, NM(296), SITE(20532)), add(Value(735.0), n3_19348->v), Value((j_19405 / 7.0))}; call(G.noise_29, undefined, t31593, uint32_t(3)); }))))); add(t31595, Value((60.0 * num(({ const Value t31594[] = {get(world_17169, NM(296), SITE(20533)), Value(736.0), Value(j_19405), n3_19348->v}; call(G.hash_28, undefined, t31594, uint32_t(4)); }))))); }), z_19349, yh_17196, H0_17193, f3_17188, dz_17180); double e_19407 = ({ Value t31596 = element(Y_17319->v, i_19404); Jmax(num(t31596), Jmin(y_19406, num(element(B8_17320->v, i_19404)))); });
if (less(Value(e_19407), add(element(Y_17319->v, i_19404), Value(1.0)), 1)) {
(void)(any2_19402 = true);
}
(void)({ const Value t31597 = c2_17167->v; ({ const Value t31598[] = {add(x02_19360, Value(({ double t31599 = i_19404; (t31599 * num(SP_17262->v)); }))), Value(e_19407)}; invoke(t31597, NM(62), SITE(20534), t31598, uint32_t(2)); }); });
}
} }
if (any2_19402) {
{
(void)({ Value t31604 = c2_17167->v; ({ const Value t31603 = ({ const Value t31600[] = {f2124(z_19349, ({ const Value t31601 = L2_17220->v; ({ const Value t31602[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t31601, NM(393), SITE(20535), t31602, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), Value(0.8)}; call(G.css_1335, undefined, t31600, uint32_t(2)); }); set(t31604, NM(49), t31603, SITE(20536)); t31603; }); });
(void)({ const Value t31605 = c2_17167->v; invoke(t31605, NM(74), SITE(20537), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t31607 = ({ const Value t31606 = get(element(RG_17181->v, ra_17215->v), NM(1044), SITE(20538)); !truthy(t31606) ? t31606 : Value(less(z_19349, Value(700.0), 1)); }); !truthy(t31607) ? t31607 : Value(less(z_19349, Value(20000.0), 0)); }))) {
(void)f1917(num(n3_19348->v), z_19349, dx_19350, i0_19351, N8_19352, x02_19360, col_19353, c2_17167, Y_17319, SP_17262, B8_17320, world_17169, airy2_17258, L2_17220, st4_17170, here3_17191);
}
if (truthy(({ const Value t31611 = ({ const Value t31609 = ({ const double t31608 = wet6_19355; !truthy(t31608) ? Value(t31608) : Value(!truthy(rill_17241)); }); !truthy(t31609) ? t31609 : Value(less(z_19349, Value(7600.0), 0)); }); !truthy(t31611) ? t31611 : Value(!truthy(({ const Value t31610 = get(element(RG_17181->v, ra_17215->v), NM(17), SITE(20539)); truthy(t31610) ? t31610 : get(element(RG_17181->v, rb_17216->v), NM(17), SITE(20540)); }))); }))) {
(void)f1919(num(n3_19348->v), z_19349, dx_19350, i0_19351, N8_19352, x02_19360, B8_17320, Y_17319, RIM3_17323, RG_17181, ra_17215, rb_17216, world_17169, c2_17167, SP_17262, airy2_17258, time_17182, L2_17220, f3_17188, dz_17180, tone3_17260, rock2_17254, J4_17321, ground4_17253, st4_17170, here3_17191);
}
if ((less(z_19349, Value(1000.0), 0) && less(get(L2_17220->v, NM(389), SITE(20541)), Value(0.001), 1))) {
(void)f1911(num(n3_19348->v), z_19349, i0_19351, N8_19352, x02_19360, dx_19350, FARS2_17290, world_17169, f3_17188, Y_17319, land_17185, RG_17181, PX_17199, box10_17168, right_17198, seaNow_17285, rill_17241, PY_17200, frost_17250, L2_17220, dry6_17251, now3_17242, across2_17329, c2_17167, tone3_17260, carX_17194, s2_17190, dz_17180, yh_17196, H0_17193, doy_17209, bare6_17211, snowy7_17249, white2_17214, ground4_17253, w_17172, sunX_17205, airy2_17258, st4_17170, here3_17191);
}
if (((less(z_19349, Value(300.0), 0) && !truthy(get(get(world_17169, NM(287), SITE(20542)), NM(1316), SITE(20543)))) && !truthy(inTunnel_17277->v))) {
(void)({ Value t31615 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t31616 = n3_19348->v; Value t31617 = ({ const Value t31613 = ({ Value t31612 = G.Z3_1403; element(t31612, add(n3_19348->v, Value(1.0))); }); !t31613.none() ? t31613 : add(FARS2_17290->v, Value(1.2)); }); f1660(t31615, num(t31616), z_19349, t31617, ({ Value t31614 = CLOD2_17266; if (!truthy(t31614)) { t31614 = f1903(RG_17181, rt_17217, ra_17215, rb_17216, world_17169, frost_17250, L2_17220, dry6_17251, now3_17242, bare6_17211, carX_17194, rill_17241, ground4_17253, rock2_17254, here3_17191, autumn2_17210, doy_17209, snowy7_17249, white2_17214); CLOD2_17266 = t31614; } t31614; })); });
}
if ((((less(white2_17214->v, Value(0.6), 1) && less(z_19349, Value(500.0), 0)) && less(z_19349, Value(60.0), 1)) && less(get(L2_17220->v, NM(389), SITE(20544)), Value(0.1), 1))) {
(void)f1904(num(n3_19348->v), z_19349, f3_17188, dz_17180, s2_17190, carX_17194, box10_17168, right_17198, c2_17167, world_17169, PY_17200, land_17185, PX_17199, L2_17220, white2_17214, yh_17196, H0_17193);
}
if (truthy(get(get(world_17169, NM(287), SITE(20545)), NM(277), SITE(20546)))) {
{
if ((under9_19358 > 0.0)) {
{
double hi_19408 = (-1000000000.0);
double j0_19409 = Jround((num(s2_17190->v) / dx_19350));
{ double q2_19411 = (-140.0);
for (; (q2_19411 <= 140.0); (q2_19411 = (q2_19411 + 1.0))) {
(void)(hi_19408 = ({ double t31622 = hi_19408; Jmax(t31622, num(({ Value t31621 = get(R3_19354, NM(103), SITE(20547)); element(t31621, ({ const Value t31619 = land_17185->v; ({ const Value t31620[] = {n3_19348->v, f3_17188->v, Value((j0_19409 + q2_19411))}; invoke(t31619, NM(1353), SITE(20548), t31620, uint32_t(3)); }); })); }))); }));
} }
double top2_19410 = ({ double t31623 = f2105(Value(hi_19408), z_19349, yh_17196, H0_17193, f3_17188, dz_17180); Jmin(t31623, f2105(rill_17241, z_19349, yh_17196, H0_17193, f3_17188, dz_17180)); });
(void)({ const Value t31624 = c2_17167->v; invoke(t31624, NM(54), SITE(20549), nullptr, uint32_t(0)); });
(void)({ const Value t31625 = c2_17167->v; invoke(t31625, NM(148), SITE(20550), nullptr, uint32_t(0)); });
(void)({ const Value t31626 = c2_17167->v; ({ const Value t31627[] = {get(box10_17168, NM(0), SITE(20551)), Value(top2_19410), w_17172->v, Value((num(add(bot_17197->v, Value(2.0))) - top2_19410))}; invoke(t31626, NM(391), SITE(20552), t31627, uint32_t(4)); }); });
(void)({ const Value t31628 = c2_17167->v; invoke(t31628, NM(414), SITE(20553), nullptr, uint32_t(0)); });
(void)({ const Value t31629 = c2_17167->v; const Value t31631 = get(t31629, NM(72), SITE(20554)); const double t31632 = (num(t31631) * (1.0 - under9_19358)); set(t31629, NM(72), Value(t31632), SITE(20555)); t31632; });
}
}
(void)({ const Value t31633 = get(world_17169, NM(287), SITE(20556)); ({ const Value t31634[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), n3_19348->v, z_19349, Value(i0_19351), Value(N8_19352), x02_19360, Value(dx_19350), SP_17262->v, Y_17319->v}; invoke(t31633, NM(277), SITE(20557), t31634, uint32_t(9)); }); });
if ((under9_19358 > 0.0)) {
(void)({ const Value t31635 = c2_17167->v; invoke(t31635, NM(61), SITE(20558), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t31636 = c2_17167->v; invoke(t31636, NM(148), SITE(20559), nullptr, uint32_t(0)); });
bool pen7_19361 = false;
{ double i_19412 = 0.0;
for (; (i_19412 < N8_19352); (i_19412 = (i_19412 + 1.0))) {
{
if ((({ Value t31638 = element(Y_17319->v, i_19412); less(t31638, Value((num(element(B8_17320->v, i_19412)) - 0.3)), 0); }) && (less(z_19349, Value(500.0), 1) || less(({ const Value t31639[] = {get(world_17169, NM(296), SITE(20560)), add(Value(740.0), n3_19348->v), Value(((i0_19351 + i_19412) / 16.0))}; call(G.noise_29, undefined, t31639, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_19361) {
(void)({ const Value t31640 = c2_17167->v; ({ const Value t31641[] = {add(x02_19360, Value(({ double t31642 = i_19412; (t31642 * num(SP_17262->v)); }))), element(Y_17319->v, i_19412)}; invoke(t31640, NM(62), SITE(20561), t31641, uint32_t(2)); }); });
} else {
(void)({ const Value t31643 = c2_17167->v; ({ const Value t31644[] = {add(x02_19360, Value(({ double t31645 = i_19412; (t31645 * num(SP_17262->v)); }))), element(Y_17319->v, i_19412)}; invoke(t31643, NM(149), SITE(20562), t31644, uint32_t(2)); }); });
}
(void)(pen7_19361 = true);
}
} else {
(void)(pen7_19361 = false);
}
}
} }
(void)({ Value t31653 = c2_17167->v; ({ const Value t31652 = ({ Value t31650 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t31651 = ({ const Value t31646[] = {line8_17256->v, get(L2_17220->v, NM(399), SITE(20563)), Value((f2122(z_19349, st4_17170, here3_17191) * 0.8))}; call(G.mixc_1336, undefined, t31646, uint32_t(3)); }); f1877(t31650, t31651, ({ const Value t31647[] = {Value(({ double t31649 = (less(z_19349, Value(100.0), 0) ? 0.14 : 0.2); (t31649 * (1.0 - num(({ const Value t31648[] = {z_19349, Value(260.0), Value(1500.0)}; call(G.ease_27, undefined, t31648, uint32_t(3)); })))); })), Value(0.5), get(L2_17220->v, NM(353), SITE(20564))}; call(G.mix_25, undefined, t31647, uint32_t(3)); })); }); set(t31653, NM(146), t31652, SITE(20565)); t31652; }); });
(void)({ Value t31655 = c2_17167->v; ({ const double t31654 = (less(z_19349, Value(300.0), 0) ? 0.8 : 0.9); set(t31655, NM(147), Value(t31654), SITE(20566)); t31654; }); });
(void)({ const Value t31656 = c2_17167->v; invoke(t31656, NM(150), SITE(20567), nullptr, uint32_t(0)); });
if (less(gone2_17325, Value(0.0), 1)) {
(void)({ const double t31657 = 1.0; set(c2_17167->v, NM(72), Value(t31657), SITE(20568)); t31657; });
}
if (((rowsOnly_17278 && less(z_19349, Value(9000.0), 1)) && !truthy(get(get(world_17169, NM(287), SITE(20569)), NM(1316), SITE(20570))))) {
{
(void)({ const Value t31658 = c2_17167->v; invoke(t31658, NM(54), SITE(20571), nullptr, uint32_t(0)); });
(void)({ const Value t31659 = c2_17167->v; invoke(t31659, NM(148), SITE(20572), nullptr, uint32_t(0)); });
(void)({ const Value t31660 = c2_17167->v; ({ const Value t31661[] = {x02_19360, element(Y_17319->v, 0.0)}; invoke(t31660, NM(149), SITE(20573), t31661, uint32_t(2)); }); });
{ double i_19414 = 1.0;
for (; (i_19414 < N8_19352); (i_19414 = (i_19414 + 1.0))) {
(void)({ const Value t31663 = c2_17167->v; ({ const Value t31664[] = {add(x02_19360, Value(({ double t31665 = i_19414; (t31665 * num(SP_17262->v)); }))), element(Y_17319->v, i_19414)}; invoke(t31663, NM(62), SITE(20574), t31664, uint32_t(2)); }); });
} }
(void)({ const Value t31666 = c2_17167->v; ({ const Value t31667[] = {add(x02_19360, Value((N8_19352 * num(SP_17262->v)))), add(bot_17197->v, Value(2.0))}; invoke(t31666, NM(62), SITE(20575), t31667, uint32_t(2)); }); });
(void)({ const Value t31668 = c2_17167->v; ({ const Value t31669[] = {x02_19360, add(bot_17197->v, Value(2.0))}; invoke(t31668, NM(62), SITE(20576), t31669, uint32_t(2)); }); });
(void)({ const Value t31670 = c2_17167->v; invoke(t31670, NM(158), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t31671 = c2_17167->v; invoke(t31671, NM(414), SITE(20578), nullptr, uint32_t(0)); });
Value g_19413 = ({ const Value t31672 = c2_17167->v; ({ const Value t31673[] = {Value(0.0), Value((num(yh_17196->v) - (0.05 * num(f3_17188->v)))), Value(0.0), yh_17196->v}; invoke(t31672, NM(66), SITE(20579), t31673, uint32_t(4)); }); });
for (Walk t31674(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t31674.next();) { const Value t31675 = listOf(t31674.now()); Value u_19415 = element(t31675, 0.0); Value a2_19416 = element(t31675, 1.0);
(void)({ const Value t31676 = g_19413; ({ const Value t31677[] = {u_19415, ({ const Value t31678[] = {get(L2_17220->v, NM(449), SITE(20580)), a2_19416}; call(G.css_1335, undefined, t31678, uint32_t(2)); })}; invoke(t31676, NM(68), SITE(20581), t31677, uint32_t(2)); }); });
}
(void)({ const Value t31679 = g_19413; set(c2_17167->v, NM(49), t31679, SITE(20582)); t31679; });
(void)({ const Value t31680 = c2_17167->v; ({ const Value t31681[] = {get(box10_17168, NM(0), SITE(20583)), Value((num(yh_17196->v) - (0.05 * num(f3_17188->v)))), w_17172->v, Value(({ double t31682 = (num(add(bot_17197->v, Value(2.0))) - num(yh_17196->v)); (t31682 + (0.05 * num(f3_17188->v))); }))}; invoke(t31680, NM(73), SITE(20584), t31681, uint32_t(4)); }); });
(void)({ const Value t31683 = c2_17167->v; invoke(t31683, NM(61), SITE(20585), nullptr, uint32_t(0)); });
}
}
if (((less(z_19349, Value(150.0), 2) && less(z_19349, Value(60.0), 1)) && !truthy(inTunnel_17277->v))) {
(void)({ Value t31685 = ({ Value t31684 = G.Z3_1403; element(t31684, add(n3_19348->v, Value(1.0))); }); Value t31686 = Value(function(w2177, "", 1, {Value(reinterpret_cast<uint64_t>(land_17185), 0), z_19349}, 2)); f1909(z_19349, t31685, t31686, Value(function(w2178, "", 1, {z_19349, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(n3_19348), 0), world_17169}, 2)), near11_17303, box10_17168, right_17198, c2_17167, tone3_17260, line8_17256, L2_17220, airy2_17258, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, frost_17250, snowy7_17249, white2_17214, ground4_17253, st4_17170, here3_17191); });
}
if (truthy(({ const Value t31688 = ({ const Value t31687 = get(element(RG_17181->v, ra_17215->v), NM(594), SITE(20586)); !truthy(t31687) ? t31687 : Value(less(z_19349, Value(1000.0), 1)); }); !truthy(t31688) ? t31688 : Value(less(z_19349, Value(4000.0), 0)); }))) {
(void)f1924(num(n3_19348->v), z_19349, N8_19352, x02_19360, here3_17191, sunEl_17203, L2_17220, c2_17167, s2_17190, world_17169, PX_17199, SP_17262, Y_17319, time_17182, yh_17196, carX_17194, f3_17188, dz_17180);
}
if ((less(n3_19348->v, Value(3.0), 3) && less(n3_19348->v, Value(8.0), 0))) {
(void)f1928(num(n3_19348->v), z_19349, dx_19350, i0_19351, N8_19352, x02_19360, f3_17188, dz_17180, world_17169, B8_17320, Y_17319, PY_17200, land_17185, win3_17240, airy2_17258, SP_17262, keep4_17271, c2_17167, tone3_17260, L2_17220, white2_17214, line8_17256, yh_17196, H0_17193, st4_17170, here3_17191, STILL_17269, still__17270, box10_17168, ground4_17253, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, right_17198, s2_17190, v_17177, vel_17176, k_17187, PX_17199, bot_17197, X02_17295, X12_17296, pale2_17255, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
}
if ((less(n3_19348->v, Value(4.0), 3) && less(n3_19348->v, Value(10.0), 2))) {
(void)f1925(num(n3_19348->v), world_17169, land_17185, PX_17199, PY_17200, WX_17221, f3_17188, dz_17180, RG_17181, ra_17215, rb_17216, box10_17168, right_17198, water5_17276, seaAt_17273, c2_17167, L2_17220, carX_17194, s2_17190, yh_17196, H0_17193);
}
(void)({ Value t31689 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t31690 = n3_19348->v; f1869(t31689, num(t31690), z_19349, (num(dew_17263->v) * (1.0 - (wet6_19355 / N8_19352))), Y_17319->v, N8_19352); });
if (equal(z_19349, Value(260.0))) {
(void)f1900(1.0, inTunnel_17277, L2_17220, w_17172, yh_17196, here3_17191, sunX_17205, box10_17168, c2_17167, bot_17197);
}
if (equal(z_19349, Value(68.0))) {
(void)({ Value t31698 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f1871(t31698, ({ double t31697 = ({ double t31696 = ({ double t31693 = (1.0 - (0.6 * num(f2109(TX(253), RG_17181, ra_17215, rt_17217, rb_17216)))); (t31693 * num(({ const Value t31691[] = {Value(((1.5 * num(({ const Value t31692[] = {get(element(RG_17181->v, ra_17215->v), NM(868), SITE(20587)), get(element(RG_17181->v, rb_17216->v), NM(868), SITE(20588)), rt_17217->v}; call(G.mix_25, undefined, t31692, uint32_t(3)); }))) - 0.15))}; call(G.clamp_24, undefined, t31691, uint32_t(1)); }))); }); (t31696 * (1.0 - num(({ const Value t31694[] = {({ const Value t31695 = get(here3_17191->v, NM(337), SITE(20589)); truthy(t31695) ? t31695 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_27, undefined, t31694, uint32_t(3)); })))); }); (t31697 * (1.0 - num(f2109(TX(1616), RG_17181, ra_17215, rt_17217, rb_17216)))); })); });
}
(void)({ const Value t31699 = Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), x02_19360, Value(reinterpret_cast<uint64_t>(Y_17319), 0), Value(N8_19352), Value(reinterpret_cast<uint64_t>(SP_17262), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0)}, 2)); set(ROW6_17225->v, NM(38), t31699, SITE(20590)); t31699; });
if (truthy(({ Value t31700 = G.SLOT_1440; element(t31700, n3_19348->v); }))) {
(void)f1941(n3_19348->v, z_19349, f3_17188, dz_17180, s2_17190, carX_17194, box10_17168, right_17198, smear_17261, WX_17221, land_17185, world_17169, RG_17181, blocked_17309, st4_17170, PX_17199, PY_17200, bot_17197, bare6_17211, GOLDS_17246, L2_17220, SUN2_17222, SOFT7_17223, onGround_17226, seaNow_17285, CASTS_17224, LEAFS2_17245, autumn2_17210, c2_17167, tone3_17260, frost_17250, ground4_17253, mo_17174, airy2_17258, sunD_17204, white2_17214, line8_17256, yh_17196, H0_17193, ROW6_17225, snowy7_17249, here3_17191, tunnels_17305, stations_17306, sunX_17205, w_17172);
} else {
(void)f1938(n3_19348->v, z_19349, CASTS_17224, c2_17167, ROW6_17225, L2_17220, SUN2_17222, SOFT7_17223, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
}
if (equal(z_19349, Value(150.0))) {
(void)f1967(150.0, false, world_17169, s2_17190, right_17198, carX_17194, dz_17180, f3_17188, box10_17168, tone3_17260, L2_17220, airy2_17258, smear_17261, st4_17170, PX_17199, RG_17181, land_17185, PY_17200, c2_17167, ground4_17253, here3_17191, yh_17196, H0_17193);
}
if (equal(z_19349, Value(68.0))) {
{
(void)f1967(59.0, true, world_17169, s2_17190, right_17198, carX_17194, dz_17180, f3_17188, box10_17168, tone3_17260, L2_17220, airy2_17258, smear_17261, st4_17170, PX_17199, RG_17181, land_17185, PY_17200, c2_17167, ground4_17253, here3_17191, yh_17196, H0_17193);
if (truthy(({ const Value t31701 = get(element(RG_17181->v, ra_17215->v), NM(290), SITE(20591)); truthy(t31701) ? t31701 : get(element(RG_17181->v, rb_17216->v), NM(290), SITE(20592)); }))) {
{
if (truthy(get(get(world_17169, NM(287), SITE(20593)), NM(1340), SITE(20594)))) { (void)({ const Value t31702 = get(world_17169, NM(287), SITE(20595)); ({ const Value t31703[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t31702, NM(1340), SITE(20596), t31703, uint32_t(1)); }); });
 } else { (void)f1935(f3_17188, dz_17180, s2_17190, carX_17194, box10_17168, right_17198, smear_17261, world_17169, near11_17303, clearOf_17310, PX_17199, PY_17200, line8_17256, c2_17167, L2_17220, hour_17236, win3_17240, yh_17196, H0_17193, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, kit__17267);
 }
}
}
}
}
}
} }
}
if (((rowsOnly_17278 && !truthy(get(get(world_17169, NM(287), SITE(20597)), NM(703), SITE(20598)))) && !truthy(get(get(world_17169, NM(287), SITE(20599)), NM(1316), SITE(20600))))) {
{
Value g_19420 = ({ const Value t31704 = c2_17167->v; ({ const Value t31705[] = {Value(0.0), add(yh_17196->v, Value((0.004 * num(f3_17188->v)))), Value(0.0), add(yh_17196->v, Value((0.02 * num(f3_17188->v))))}; invoke(t31704, NM(66), SITE(20601), t31705, uint32_t(4)); }); }); Value q2_19421 = ({ const Value t31706[] = {f2124(Value(7500.0), undefined, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(449), SITE(20602)), Value(0.35)}; call(G.mixc_1336, undefined, t31706, uint32_t(3)); });
(void)({ const Value t31707 = g_19420; ({ const Value t31708[] = {Value(0.0), ({ const Value t31709[] = {q2_19421, Value(0.0)}; call(G.css_1335, undefined, t31709, uint32_t(2)); })}; invoke(t31707, NM(68), SITE(20603), t31708, uint32_t(2)); }); });
(void)({ const Value t31710 = g_19420; ({ const Value t31711[] = {Value(1.0), ({ const Value t31712[] = {q2_19421}; call(G.css_1335, undefined, t31712, uint32_t(1)); })}; invoke(t31710, NM(68), SITE(20604), t31711, uint32_t(2)); }); });
(void)({ const Value t31713 = g_19420; set(c2_17167->v, NM(49), t31713, SITE(20605)); t31713; });
(void)({ const Value t31714 = c2_17167->v; ({ const Value t31715[] = {get(box10_17168, NM(0), SITE(20606)), add(yh_17196->v, Value((0.004 * num(f3_17188->v)))), w_17172->v, Value((num(add(bot_17197->v, Value(2.0))) - num(yh_17196->v)))}; invoke(t31714, NM(73), SITE(20607), t31715, uint32_t(4)); }); });
}
}
if (rowsOnly_17278) {
{
(void)f31();
(void)({ const Value t31716 = c2_17167->v; invoke(t31716, NM(61), SITE(20608), nullptr, uint32_t(0)); });
return made(SHAPE(343), {L2_17220->v, here3_17191->v, view10_17201->v, f3_17188->v, yh_17196->v});
}
}
(void)f1900(0.3, inTunnel_17277, L2_17220, w_17172, yh_17196, here3_17191, sunX_17205, box10_17168, c2_17167, bot_17197);
if (truthy(({ const Value t31717 = get(element(RG_17181->v, ra_17215->v), NM(290), SITE(20609)); truthy(t31717) ? t31717 : get(element(RG_17181->v, rb_17216->v), NM(290), SITE(20610)); }))) {
(void)f1932(near11_17303, X12_17296, X02_17295, FARS2_17290, world_17169, along3_17368, frost_17250, L2_17220, c2_17167, PX_17199, PY_17200, smear_17261, line8_17256, box10_17168, right_17198, tone3_17260, airy2_17258, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, snowy7_17249, white2_17214, ground4_17253, st4_17170, here3_17191);
}
while (({ double t31718 = nx_17318; less(Value(t31718), lengthOf(things20_17317, SITE(20611)), 0); })) {
(void)f1899(element(things20_17317, ({ const double t31719 = nx_17318; nx_17318 = (t31719 + 1.0); t31719; })), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, airy2_17258, tone3_17260, L2_17220, MATS_17247, line__17257, win3_17240, c2_17167, time_17182, bot_17197, big3_17264, here3_17191, turn4_17184, box10_17168, right_17198, hour_17236, k_17187, rests_17171, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, ground4_17253, gone__17183, keep4_17271, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267, SOFT7_17223, LEAFS2_17245, WX_17221, note2_17265, snowy7_17249, mo_17174, need3_17228, facing_17207, w_17172);
}

Value asphalt_17370 = f1906(frost_17250, L2_17220, snowy7_17249, white2_17214); Value edge5_17372 = Value(function(w2181, "edge5", 1, {Value(M6_17297), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(dX_17294), Value(reinterpret_cast<uint64_t>(PY_17200), 0), P14_17298, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2)); Value back4_17373 = Value(function(w2182, "back4", 1, {Value(M6_17297), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(dX_17294), Value(reinterpret_cast<uint64_t>(PY_17200), 0), P14_17298, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2));
Value solid__17374 = Value(array());
{
Value l_19434 = null;

{ double i_19437 = 0.0;
for (; (i_19437 <= M6_17297); (i_19437 = (i_19437 + 1.0))) {
if (f2183(i_19437, P14_17298, V3_17299)) {
{
if (!truthy(l_19434)) {
(void)({ const Value t31721 = solid__17374; ({ const Value t31722[] = {(l_19434 = Value(array()))}; invoke(t31721, NM(5), SITE(20612), t31722, uint32_t(1)); }); });
}
(void)({ const Value t31723 = l_19434; ({ const Value t31724[] = {Value(i_19437)}; invoke(t31723, NM(5), SITE(20613), t31724, uint32_t(1)); }); });
}
} else {
(void)(l_19434 = null);
}
} }
}
if (!truthy(inTunnel_17277->v)) {
for (Walk t31725(solid__17374); t31725.next();) { Value l_19438 = t31725.now();
{

(void)({ const Value t31726 = c2_17167->v; invoke(t31726, NM(148), SITE(20614), nullptr, uint32_t(0)); });
(void)({ const Value t31727 = l_19438; ({ const Value t31728[] = {Value(function(w2186, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(dX_17294), A3_17300, Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), world_17169, Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), P14_17298, V3_17299, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2))}; invoke(t31727, NM(12), SITE(20615), t31728, uint32_t(1)); }); });
{ double k2_19448 = (num(lengthOf(l_19438, SITE(20616))) - 1.0);
for (; (k2_19448 >= 0.0); (k2_19448 = (k2_19448 - 1.0))) {
(void)({ const Value t31730 = c2_17167->v; ({ Arr* t31731 = array(1); spread(t31731, f2185(element(l_19438, k2_19448), V3_17299, N__17301, A3_17300, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); const Value t31731r = invoke(t31730, NM(62), SITE(20617), t31731->a, uint32_t(t31731->n)); keep(t31731); t31731r; }); });
} }
(void)({ const Value t31732 = c2_17167->v; invoke(t31732, NM(158), SITE(20618), nullptr, uint32_t(0)); });
(void)({ Value t31735 = c2_17167->v; ({ const Value t31734 = (less(get(L2_17220->v, NM(712), SITE(20619)), Value(0.002), 1) ? f1902(Value(53.0), ground4_17253->v, Value(true), undefined, ground4_17253, c2_17167, box10_17168, right_17198, L2_17220, w_17172, sunX_17205, airy2_17258, st4_17170, here3_17191) : ({ const Value t31733[] = {ground4_17253->v}; call(G.css_1335, undefined, t31733, uint32_t(1)); })); set(t31735, NM(49), t31734, SITE(20620)); t31734; }); });
(void)({ const Value t31736 = c2_17167->v; invoke(t31736, NM(74), SITE(20621), nullptr, uint32_t(0)); });
if (truthy(seaNow_17285->v)) {
{
(void)({ const Value t31737 = c2_17167->v; invoke(t31737, NM(148), SITE(20622), nullptr, uint32_t(0)); });
(void)({ const Value t31738 = l_19438; ({ const Value t31739[] = {Value(function(w2187, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(dX_17294), A3_17300, Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), world_17169, Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), P14_17298, V3_17299, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2))}; invoke(t31738, NM(12), SITE(20623), t31739, uint32_t(1)); }); });
(void)({ Value t31743 = c2_17167->v; ({ const Value t31742 = ({ const Value t31740[] = {({ const Value t31741[] = {ground4_17253->v, G.BLACK6_1412, Value(0.3)}; call(G.mixc_1336, undefined, t31741, uint32_t(3)); }), Value(0.45)}; call(G.css_1335, undefined, t31740, uint32_t(2)); }); set(t31743, NM(146), t31742, SITE(20624)); t31742; }); });
(void)({ const double t31744 = 0.9; set(c2_17167->v, NM(147), Value(t31744), SITE(20625)); t31744; });
(void)({ const Value t31745 = c2_17167->v; invoke(t31745, NM(150), SITE(20626), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31746(cuts_17311); t31746.next();) { Value q2_19451 = t31746.now();
(void)f2015(q2_19451, f3_17188, dz_17180, X02_17295, X12_17296, along3_17368, smear_17261, L2_17220, world_17169, RG_17181, frost_17250, PX_17199, PY_17200, c2_17167, LEAFS2_17245, ground4_17253, box10_17168, h4_17173, line8_17256, white2_17214, snowy7_17249, carX_17194, s2_17190, yh_17196, H0_17193, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, inTunnel_17277, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, pale2_17255, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, dry6_17251, rock2_17254, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
}
if (!truthy(inTunnel_17277->v)) {
(void)({ Value t31748; t31748 = ({ const Value t31749 = mo_17174->v; if (t31749.none()) goto L31747; ({ const Value t31750[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t31749, NM(1355), SITE(20627), t31750, uint32_t(1)); }); }); L31747: t31748; });
}
for (Walk t31751(tunnels_17305->v); t31751.next();) { Value t_19452 = t31751.now();
if (truthy(get(t_19452, NM(1356), SITE(20628)))) {
{
if (!truthy(({ const Value t31752 = get(world_17169, NM(287), SITE(20629)); ({ const Value t31753[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), t_19452}; invoke(t31752, NM(567), SITE(20630), t31753, uint32_t(2)); }); }))) {
(void)f2047(t_19452, world_17169, X02_17295, X12_17296, L2_17220, PX_17199, PY_17200, c2_17167, bot_17197, ground4_17253, s2_17190, pale2_17255, v_17177, k_17187, smear_17261, now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, carX_17194, f3_17188, dz_17180, yh_17196, H0_17193, doy_17209);
}
(void)({ const Value t31754 = get(world_17169, NM(287), SITE(20631)); ({ const Value t31755[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), t_19452}; invoke(t31754, NM(1357), SITE(20632), t31755, uint32_t(2)); }); });
}
} else {
(void)f2047(t_19452, world_17169, X02_17295, X12_17296, L2_17220, PX_17199, PY_17200, c2_17167, bot_17197, ground4_17253, s2_17190, pale2_17255, v_17177, k_17187, smear_17261, now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, carX_17194, f3_17188, dz_17180, yh_17196, H0_17193, doy_17209);
}
}
for (Walk t31756(near11_17303->v); t31756.next();) { Value g_19453 = t31756.now();
if (((equal(get(g_19453, NM(9), SITE(20633)), TX(213)) && less(Value((num(get(g_19453, NM(283), SITE(20634))) - 260.0)), X12_17296->v, 0)) && less(add(get(g_19453, NM(85), SITE(20635)), Value(260.0)), X02_17295->v, 1))) {
(void)({ Value t31758; t31758 = ({ const Value t31759 = get(world_17169, NM(287), SITE(20636)); const Value t31760 = get(t31759, NM(1358), SITE(20637)); if (t31760.none()) goto L31757; ({ const Value t31761[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), g_19453, Value(false)}; call(t31760, t31759, t31761, uint32_t(3)); }); }); L31757: t31758; });
}
}
(void)({ Value t31763; t31763 = ({ const Value t31764 = get(world_17169, NM(287), SITE(20638)); const Value t31765 = get(t31764, NM(1359), SITE(20639)); if (t31765.none()) goto L31762; ({ const Value t31766[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; call(t31765, t31764, t31766, uint32_t(1)); }); }); L31762: t31763; });
for (Walk t31767(small9_17315); t31767.next();) { Value q2_19454 = t31767.now();
if (truthy(({ const bool t31770 = !truthy(get(q2_19454, NM(1360), SITE(20640))); !t31770 ? Value(t31770) : ({ const bool t31769 = less(get(q2_19454, NM(298), SITE(20641)), Value(45.0), 2); t31769 ? Value(t31769) : ({ const Value t31768 = motor_17291->v; !truthy(t31768) ? t31768 : Value(less(get(q2_19454, NM(298), SITE(20642)), Value(56.0), 0)); }); }); }))) {
(void)f1993(q2_19454, rests_17171, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, note2_17265, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172);
}
}
for (Walk t31771(stations_17306->v); t31771.next();) { Value i_19455 = t31771.now();
if ((less(({ Value t31772 = get(i_19455, NM(283), SITE(20643)); add(t31772, get(G.STOP_570, NM(320), SITE(20644))); }), X02_17295->v, 1) && less(Value(({ Value t31773 = get(i_19455, NM(283), SITE(20645)); (num(t31773) - num(get(G.STOP_570, NM(320), SITE(20646)))); })), X12_17296->v, 0))) {
(void)({ const bool t31774 = true; set(i_19455, NM(309), Value(t31774), SITE(20647)); t31774; });
} else {
(void)({ const bool t31775 = false; set(i_19455, NM(309), Value(t31775), SITE(20648)); t31775; });
}
}
(void)({ const Value t31776 = c2_17167->v; invoke(t31776, NM(148), SITE(20649), nullptr, uint32_t(0)); });
{
double zb_19456 = (Jmax(3.0, ({ double t31777 = (num(eye3_17192->v) * num(f3_17188->v)); (t31777 / Jmax(1.0, (num(bot_17197->v) - num(yh_17196->v)))); })) - num(dz_17180->v));
for (Walk t31778(solid__17374); t31778.next();) { Value l_19457 = t31778.now();
{
(void)({ const Value t31779 = l_19457; ({ const Value t31780[] = {Value(function(w2188, "", 2, {Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(dX_17294), N__17301, Value(reinterpret_cast<uint64_t>(PY_17200), 0), P14_17298, V3_17299, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2))}; invoke(t31779, NM(12), SITE(20650), t31780, uint32_t(1)); }); });
Value a2_19458 = element(l_19457, 0.0); Value b_19459 = element(l_19457, (num(lengthOf(l_19457, SITE(20651))) - 1.0));
(void)({ const Value t31781 = c2_17167->v; ({ const Value t31782[] = {(equal(b_19459, Value(M6_17297)) ? add(right_17198->v, Value(20.0)) : f2104(add(X02_17295->v, Value((num(b_19459) * dX_17294))), Value(zb_19456), carX_17194, s2_17190, f3_17188, dz_17180)), add(bot_17197->v, Value(2.0))}; invoke(t31781, NM(62), SITE(20652), t31782, uint32_t(2)); }); });
(void)({ const Value t31783 = c2_17167->v; ({ const Value t31784[] = {(truthy(a2_19458) ? f2104(add(X02_17295->v, Value((num(a2_19458) * dX_17294))), Value(zb_19456), carX_17194, s2_17190, f3_17188, dz_17180) : Value((num(get(box10_17168, NM(0), SITE(20653))) - 20.0))), add(bot_17197->v, Value(2.0))}; invoke(t31783, NM(62), SITE(20654), t31784, uint32_t(2)); }); });
(void)({ const Value t31785 = c2_17167->v; invoke(t31785, NM(158), SITE(20655), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t31791 = c2_17167->v; ({ const Value t31790 = ({ const Value t31786[] = {(truthy(inTunnel_17277->v) ? ({ const Value t31787[] = {({ const Value t31788 = L2_17220->v; ({ const Value t31789[] = {f2117(TX(1644), now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, doy_17209)}; invoke(t31788, NM(393), SITE(20656), t31789, uint32_t(1)); }); }), G.BLACK6_1412, Value(0.66)}; call(G.mixc_1336, undefined, t31787, uint32_t(3)); }) : ground4_17253->v)}; call(G.css_1335, undefined, t31786, uint32_t(1)); }); set(t31791, NM(49), t31790, SITE(20657)); t31790; }); });
(void)({ const Value t31792 = c2_17167->v; invoke(t31792, NM(74), SITE(20658), nullptr, uint32_t(0)); });
if ((less(get(L2_17220->v, NM(712), SITE(20659)), Value(0.02), 1) && !truthy(inTunnel_17277->v))) {
{
(void)({ Value t31795 = c2_17167->v; ({ const Value t31794 = ({ double t31793 = (0.15 - (0.01 * num(white2_17214->v))); f1901(t31793, (0.13 - (0.05 * num(white2_17214->v))), c2_17167, box10_17168, right_17198, w_17172, sunX_17205, L2_17220); }); set(t31795, NM(49), t31794, SITE(20660)); t31794; }); });
(void)({ const Value t31796 = c2_17167->v; invoke(t31796, NM(74), SITE(20661), nullptr, uint32_t(0)); });
}
}
for (Walk t31797(tunnels_17305->v); t31797.next();) { Value t_19464 = t31797.now();
{
double a2_19465 = Jmax(0.0, std::ceil((((num(get(t_19464, NM(283), SITE(20662))) - 4.0) - num(X02_17295->v)) / dX_17294))); double b_19466 = Jmin(M6_17297, std::floor(((num(add(get(t_19464, NM(85), SITE(20663)), Value(4.0))) - num(X02_17295->v)) / dX_17294)));
if ((b_19466 <= a2_19465)) {
continue;
}
double zb_19467 = (Jmax(4.0, ({ double t31798 = (num(eye3_17192->v) * num(f3_17188->v)); (t31798 / Jmax(1.0, (num(bot_17197->v) - num(yh_17196->v)))); })) - num(dz_17180->v)); double Xa_19468 = num(add(X02_17295->v, Value((a2_19465 * dX_17294)))); double Xb_19469 = num(add(X02_17295->v, Value((b_19466 * dX_17294)))); Value dark4_19470 = ({ const Value t31799[] = {({ const Value t31800 = L2_17220->v; ({ const Value t31801[] = {f2117(TX(1644), now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, doy_17209)}; invoke(t31800, NM(393), SITE(20664), t31801, uint32_t(1)); }); }), G.BLACK6_1412, Value(0.66)}; call(G.mixc_1336, undefined, t31799, uint32_t(3)); });
(void)({ const Value t31802 = c2_17167->v; invoke(t31802, NM(54), SITE(20665), nullptr, uint32_t(0)); });
(void)({ const Value t31803 = c2_17167->v; invoke(t31803, NM(148), SITE(20666), nullptr, uint32_t(0)); });
{ double i_19471 = a2_19465;
for (; (i_19471 <= b_19466); (i_19471 = (i_19471 + 1.0))) {
{
Value x_19472 = ({ Value t31805 = add(X02_17295->v, Value((i_19471 * dX_17294))); f2104(t31805, element(N__17301, i_19471), carX_17194, s2_17190, f3_17188, dz_17180); }); double y_19473 = ({ Value t31806 = add(element(P14_17298, i_19471), Value(0.02)); f2105(t31806, element(N__17301, i_19471), yh_17196, H0_17193, f3_17188, dz_17180); });
if ((i_19471 > a2_19465)) { (void)({ const Value t31807 = c2_17167->v; ({ const Value t31808[] = {x_19472, Value(y_19473)}; invoke(t31807, NM(62), SITE(20667), t31808, uint32_t(2)); }); });
 } else { (void)({ const Value t31809 = c2_17167->v; ({ const Value t31810[] = {x_19472, Value(y_19473)}; invoke(t31809, NM(149), SITE(20668), t31810, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t31811 = c2_17167->v; ({ const Value t31812[] = {f2104(Value(Xb_19469), Value(zb_19467), carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t31811, NM(62), SITE(20669), t31812, uint32_t(2)); }); });
(void)({ const Value t31813 = c2_17167->v; ({ const Value t31814[] = {f2104(Value(Xa_19468), Value(zb_19467), carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t31813, NM(62), SITE(20670), t31814, uint32_t(2)); }); });
(void)({ const Value t31815 = c2_17167->v; invoke(t31815, NM(158), SITE(20671), nullptr, uint32_t(0)); });
(void)({ Value t31818 = c2_17167->v; ({ const Value t31817 = ({ const Value t31816[] = {dark4_19470}; call(G.css_1335, undefined, t31816, uint32_t(1)); }); set(t31818, NM(49), t31817, SITE(20672)); t31817; }); });
(void)({ const Value t31819 = c2_17167->v; invoke(t31819, NM(74), SITE(20673), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_17277->v)) {
{
(void)({ Value t31822 = c2_17167->v; ({ const Value t31821 = ({ const Value t31820[] = {line8_17256->v, Value(0.5)}; call(G.css_1335, undefined, t31820, uint32_t(2)); }); set(t31822, NM(146), t31821, SITE(20674)); t31821; }); });
(void)({ const double t31823 = 1.0; set(c2_17167->v, NM(147), Value(t31823), SITE(20675)); t31823; });
(void)({ const Value t31824 = c2_17167->v; invoke(t31824, NM(150), SITE(20676), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31825 = c2_17167->v; invoke(t31825, NM(414), SITE(20677), nullptr, uint32_t(0)); });
(void)({ const Value t31826 = c2_17167->v; invoke(t31826, NM(148), SITE(20678), nullptr, uint32_t(0)); });
{ double j_19474 = 0.0;
for (; (j_19474 < 4.0); (j_19474 = (j_19474 + 1.0))) {
for (Walk t31828(listed({Value(0.0), Value(1.0)})); t31828.next();) { Value back__19475 = t31828.now();
{ double i_19476 = 0.0;
for (; (i_19476 <= 24.0); (i_19476 = (i_19476 + 1.0))) {
{
double u_19477 = (truthy(back__19475) ? (24.0 - i_19476) : i_19476); Value X_19478 = add(s2_17190->v, Value(({ double t31831 = (num(({ Value t31830 = get(box10_17168, NM(0), SITE(20679)); add(t31830, Value(((num(w_17172->v) * u_19477) / 24.0))); })) - num(carX_17194->v)); (t31831 / (num(f3_17188->v) / 26.0)); }))); double y_19479 = ({ double t31838 = ({ double t31836 = ({ double t31834 = (f2105(({ const Value t31832 = world_17169; ({ const Value t31833[] = {s2_17190->v}; invoke(t31832, NM(481), SITE(20680), t31833, uint32_t(1)); }); }), Value(26.0), yh_17196, H0_17193, f3_17188, dz_17180) + 26.0); (t31834 + (j_19474 * 52.0)); }); (t31836 + (22.0 * num(({ const Value t31835[] = {get(world_17169, NM(296), SITE(20681)), Value((655.0 + j_19474)), Value((num(X_19478) / 60.0))}; call(G.noise_29, undefined, t31835, uint32_t(3)); })))); }); (t31838 + (truthy(back__19475) ? (9.0 + (7.0 * num(({ const Value t31837[] = {get(world_17169, NM(296), SITE(20682)), Value((659.0 + j_19474)), Value((num(X_19478) / 34.0))}; call(G.noise_29, undefined, t31837, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t31839 = c2_17167->v; const Value t31840 = element(t31839, (truthy(({ const double t31841 = i_19476; truthy(t31841) ? Value(t31841) : back__19475; })) ? TX(56) : TX(57))); ({ const Value t31842[] = {({ Value t31843 = get(box10_17168, NM(0), SITE(20683)); add(t31843, Value(((num(w_17172->v) * u_19477) / 24.0))); }), Value(y_19479)}; call(t31840, t31839, t31842, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t31847 = c2_17167->v; ({ const Value t31846 = ({ const Value t31844[] = {({ const Value t31845[] = {dark4_19470, pale2_17255->v, Value(0.1)}; call(G.mixc_1336, undefined, t31845, uint32_t(3)); })}; call(G.css_1335, undefined, t31844, uint32_t(1)); }); set(t31847, NM(49), t31846, SITE(20684)); t31846; }); });
(void)({ const Value t31848 = c2_17167->v; invoke(t31848, NM(74), SITE(20685), nullptr, uint32_t(0)); });
(void)({ const Value t31849 = c2_17167->v; invoke(t31849, NM(61), SITE(20686), nullptr, uint32_t(0)); });
if (truthy(get(t_19464, NM(1356), SITE(20687)))) {
(void)({ const Value t31850 = get(world_17169, NM(287), SITE(20688)); ({ const Value t31851[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), t_19464}; invoke(t31850, NM(151), SITE(20689), t31851, uint32_t(2)); }); });
}
}
}
for (Walk t31852(bridges_17304); t31852.next();) { Value b_19480 = t31852.now();
{
double n3_19481 = Jmax(1.0, Jround((num(get(b_19480, NM(11), SITE(20690))) / 42.0))); Value a2_19482 = ({ const Value t31853[] = {({ const Value t31854[] = {line8_17256->v, get(L2_17220->v, NM(287), SITE(20691)), Value(0.35)}; call(G.mixc_1336, undefined, t31854, uint32_t(3)); })}; call(G.css_1335, undefined, t31853, uint32_t(1)); });
(void)({ const Value t31855 = a2_19482; set(c2_17167->v, NM(146), t31855, SITE(20692)); t31855; });
(void)({ Value t31862 = c2_17167->v; ({ const Value t31861 = ({ const Value t31856[] = {({ const Value t31857[] = {({ const Value t31858 = L2_17220->v; ({ const Value t31859[] = {({ const Value t31860[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L2_17220->v, NM(712), SITE(20693))}; call(G.mixc_1336, undefined, t31860, uint32_t(3)); })}; invoke(t31858, NM(393), SITE(20694), t31859, uint32_t(1)); }); }), get(L2_17220->v, NM(287), SITE(20695)), Value(0.3)}; call(G.mixc_1336, undefined, t31857, uint32_t(3)); })}; call(G.css_1335, undefined, t31856, uint32_t(1)); }); set(t31862, NM(49), t31861, SITE(20696)); t31861; }); });
{ double i_19483 = 1.0;
for (; (i_19483 < n3_19481); (i_19483 = (i_19483 + 1.0))) {
{
Value X_19484 = ({ Value t31865 = get(b_19480, NM(283), SITE(20697)); add(t31865, Value((({ Value t31864 = get(b_19480, NM(11), SITE(20698)); (num(t31864) * i_19483); }) / n3_19481))); }); Value x_19485 = f2104(X_19484, Value(31.0), carX_17194, s2_17190, f3_17188, dz_17180); double W6_19486 = ({ double t31866 = (1.3 * num(f3_17188->v)); (t31866 / num(add(Value(31.0), dz_17180->v))); });
if ((less(x_19485, Value((num(get(box10_17168, NM(0), SITE(20699))) - 20.0)), 0) || less(x_19485, add(right_17198->v, Value(20.0)), 1))) {
continue;
}
double y_19487 = f2105(Value((num(({ const Value t31867 = world_17169; ({ const Value t31868[] = {X_19484}; invoke(t31867, NM(481), SITE(20700), t31868, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ const Value t31869 = c2_17167->v; invoke(t31869, NM(148), SITE(20701), nullptr, uint32_t(0)); });
(void)({ const Value t31870 = c2_17167->v; ({ const Value t31871[] = {Value((num(x_19485) - (W6_19486 / 2.0))), Value(y_19487), Value(W6_19486), Value(((num(bot_17197->v) - y_19487) + 4.0))}; invoke(t31870, NM(391), SITE(20702), t31871, uint32_t(4)); }); });
(void)({ const Value t31872 = c2_17167->v; invoke(t31872, NM(74), SITE(20703), nullptr, uint32_t(0)); });
(void)({ const double t31873 = 0.8; set(c2_17167->v, NM(147), Value(t31873), SITE(20704)); t31873; });
(void)({ const Value t31874 = c2_17167->v; invoke(t31874, NM(150), SITE(20705), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t31875(stations_17306->v); t31875.next();) { Value i_19488 = t31875.now();
if (truthy(get(i_19488, NM(309), SITE(20706)))) {
(void)({ const Value t31876 = (equal(get(i_19488, NM(9), SITE(20707)), TX(18)) ? G.restBack_5317 : G.shopBack_5309); ({ const Value t31877[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), i_19488}; call(t31876, undefined, t31877, uint32_t(2)); }); });
}
}
Value tar__17375 = ({ const Value t31878[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), X02_17295->v, X12_17296->v}; call(G.baseOf_1202, undefined, t31878, uint32_t(3)); });
(void)({ const Value t31879 = c2_17167->v; invoke(t31879, NM(148), SITE(20708), nullptr, uint32_t(0)); });
(void)f2181(A3_17300, undefined, M6_17297, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, c2_17167, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)f2182(N__17301, undefined, M6_17297, c2_17167, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)({ const Value t31880 = c2_17167->v; invoke(t31880, NM(158), SITE(20709), nullptr, uint32_t(0)); });
(void)({ Value t31883 = c2_17167->v; ({ const Value t31882 = ({ const Value t31881[] = {tar__17375}; call(G.css_1335, undefined, t31881, uint32_t(1)); }); set(t31883, NM(49), t31882, SITE(20710)); t31882; }); });
(void)({ const Value t31884 = c2_17167->v; invoke(t31884, NM(74), SITE(20711), nullptr, uint32_t(0)); });
Value RR__17376 = made(SHAPE(349), {A3_17300, N__17301, P14_17298, Q__17302, Value(M6_17297), Value(dX_17294), X02_17295->v, X12_17296->v, asphalt_17370, rail2_17384, inTunnel_17277->v, DIRTY_17292, BLIND_17293});
{
Value tops2_19489 = ({ const Value t31885 = world_17169; ({ const Value t31886[] = {X02_17295->v, X12_17296->v}; invoke(t31885, NM(519), SITE(20712), t31886, uint32_t(2)); }); });
{ double i_19490 = 0.0;
for (; (i_19490 <= M6_17297); (i_19490 = (i_19490 + 1.0))) {
{
double X_19491 = num(add(X02_17295->v, Value((i_19490 * dX_17294))));
(void)({ double t31891 = i_19490; ({ const double t31890 = (truthy(({ const Value t31888 = tops2_19489; ({ const Value t31889[] = {Value(function(w2189, "", 1, {Value(X_19491)}, 2))}; invoke(t31888, NM(8), SITE(20713), t31889, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_17292, Value(t31891), Value(t31890)); t31890; }); });
(void)({ double t31895 = i_19490; ({ const double t31894 = (truthy(({ const Value t31892 = world_17169; ({ const Value t31893[] = {Value(X_19491)}; invoke(t31892, NM(518), SITE(20714), t31893, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_17293, Value(t31895), Value(t31894)); t31894; }); });
}
} }
}
(void)({ const Value t31896[] = {Value(function(w2190, "", 0, {RR__17376, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))}; call(G.plain_236, undefined, t31896, uint32_t(1)); });
(void)({ const Value t31897 = c2_17167->v; invoke(t31897, NM(148), SITE(20715), nullptr, uint32_t(0)); });
(void)f2181(A3_17300, undefined, M6_17297, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, c2_17167, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)f2182(N__17301, undefined, M6_17297, c2_17167, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)({ const Value t31898 = c2_17167->v; invoke(t31898, NM(158), SITE(20716), nullptr, uint32_t(0)); });
if ((less(get(L2_17220->v, NM(712), SITE(20717)), Value(0.02), 1) && !truthy(inTunnel_17277->v))) {
{
(void)({ Value t31900 = c2_17167->v; ({ const Value t31899 = f1901(0.17, 0.11, c2_17167, box10_17168, right_17198, w_17172, sunX_17205, L2_17220); set(t31900, NM(49), t31899, SITE(20718)); t31899; }); });
(void)({ const Value t31901 = c2_17167->v; invoke(t31901, NM(74), SITE(20719), nullptr, uint32_t(0)); });
}
}
double soiled_17377 = (1.0 - ((0.85 * num(({ const Value t31902 = DIRTY_17292; ({ const Value t31903[] = {Value(function(w2191, "", 2, {}, 2)), Value(0.0)}; invoke(t31902, NM(613), SITE(20720), t31903, uint32_t(2)); }); }))) / (M6_17297 + 1.0)));
if (less(get(here3_17191->v, NM(603), SITE(20721)), Value(0.05), 1)) {
{
{
Value g_19495 = ({ const Value t31904 = c2_17167->v; ({ const Value t31905[] = {get(box10_17168, NM(0), SITE(20722)), Value(0.0), right_17198->v, Value(0.0)}; invoke(t31904, NM(66), SITE(20723), t31905, uint32_t(4)); }); });
{ double i_19496 = 0.0;
for (; (i_19496 <= 4.0); (i_19496 = (i_19496 + 1.0))) {
(void)({ const Value t31907 = g_19495; ({ const Value t31908[] = {Value((i_19496 / 4.0)), ({ const Value t31909[] = {({ const Value t31910[] = {({ const Value t31911 = L2_17220->v; ({ const Value t31912[] = {Value((i_19496 / 4.0))}; invoke(t31911, NM(461), SITE(20724), t31912, uint32_t(1)); }); }), G.WHITE8_1409, Value(0.1)}; call(G.mixc_1336, undefined, t31910, uint32_t(3)); }), Value(((0.28 * num(get(here3_17191->v, NM(603), SITE(20725)))) * soiled_17377))}; call(G.css_1335, undefined, t31909, uint32_t(2)); })}; invoke(t31907, NM(68), SITE(20726), t31908, uint32_t(2)); }); });
} }
(void)({ const Value t31913 = g_19495; set(c2_17167->v, NM(49), t31913, SITE(20727)); t31913; });
}
(void)({ const Value t31914 = c2_17167->v; invoke(t31914, NM(74), SITE(20728), nullptr, uint32_t(0)); });
}
}
Value mark_17378 = ({ const Value t31915[] = {get(L2_17220->v, NM(92), SITE(20729)), G.WHITE8_1409, Value((0.45 + (0.3 * num(get(L2_17220->v, NM(389), SITE(20730))))))}; call(G.mixc_1336, undefined, t31915, uint32_t(3)); });
(void)({ const Value t31916[] = {Value(function(w2192, "", 0, {RR__17376, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))}; call(G.plain_236, undefined, t31916, uint32_t(1)); });
(void)({ Value t31918; t31918 = ({ const Value t31919 = get(world_17169, NM(287), SITE(20731)); const Value t31920 = get(t31919, NM(527), SITE(20732)); if (t31920.none()) goto L31917; ({ const Value t31921[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), made(SHAPE(350), {A3_17300, N__17301, Value(M6_17297), X02_17295->v, Value(dX_17294), P14_17298})}; call(t31920, t31919, t31921, uint32_t(2)); }); }); L31917: t31918; });
for (Walk t31922(bridges_17304); t31922.next();) { Value b_19497 = t31922.now();
{
Value a2_19498 = ({ const Value t31923[] = {Value(std::floor(((num(get(b_19497, NM(283), SITE(20733))) - num(X02_17295->v)) / dX_17294))), Value(0.0), Value(M6_17297)}; call(G.clamp_24, undefined, t31923, uint32_t(3)); }); Value e_19499 = ({ const Value t31924[] = {Value(std::ceil(((num(get(b_19497, NM(85), SITE(20734))) - num(X02_17295->v)) / dX_17294))), Value(0.0), Value(M6_17297)}; call(G.clamp_24, undefined, t31924, uint32_t(3)); });
(void)({ const Value t31925 = c2_17167->v; invoke(t31925, NM(148), SITE(20735), nullptr, uint32_t(0)); });
{ Value i_19500 = a2_19498;
for (; less(i_19500, e_19499, 2); (i_19500 = Value((num(i_19500) + 1.0)))) {
(void)({ const Value t31927 = c2_17167->v; ({ const Value t31928[] = {({ Value t31929 = add(X02_17295->v, Value((num(i_19500) * dX_17294))); f2104(t31929, element(N__17301, i_19500), carX_17194, s2_17190, f3_17188, dz_17180); }), Value(({ Value t31930 = element(P14_17298, i_19500); f2105(t31930, element(N__17301, i_19500), yh_17196, H0_17193, f3_17188, dz_17180); }))}; invoke(t31927, NM(62), SITE(20736), t31928, uint32_t(2)); }); });
} }
{ Value i_19501 = e_19499;
for (; less(i_19501, a2_19498, 3); (i_19501 = Value((num(i_19501) - 1.0)))) {
(void)({ const Value t31932 = c2_17167->v; ({ const Value t31933[] = {({ Value t31934 = add(X02_17295->v, Value((num(i_19501) * dX_17294))); f2104(t31934, element(N__17301, i_19501), carX_17194, s2_17190, f3_17188, dz_17180); }), Value(({ double t31935 = (num(element(P14_17298, i_19501)) - 1.5); f2105(Value(t31935), element(N__17301, i_19501), yh_17196, H0_17193, f3_17188, dz_17180); }))}; invoke(t31932, NM(62), SITE(20737), t31933, uint32_t(2)); }); });
} }
(void)({ const Value t31936 = c2_17167->v; invoke(t31936, NM(158), SITE(20738), nullptr, uint32_t(0)); });
(void)({ Value t31943 = c2_17167->v; ({ const Value t31942 = ({ const Value t31937[] = {({ const Value t31938[] = {({ const Value t31939 = L2_17220->v; ({ const Value t31940[] = {({ const Value t31941[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L2_17220->v, NM(712), SITE(20739))}; call(G.mixc_1336, undefined, t31941, uint32_t(3)); })}; invoke(t31939, NM(393), SITE(20740), t31940, uint32_t(1)); }); }), get(L2_17220->v, NM(287), SITE(20741)), Value(0.25)}; call(G.mixc_1336, undefined, t31938, uint32_t(3)); })}; call(G.css_1335, undefined, t31937, uint32_t(1)); }); set(t31943, NM(49), t31942, SITE(20742)); t31942; }); });
(void)({ const Value t31944 = c2_17167->v; invoke(t31944, NM(74), SITE(20743), nullptr, uint32_t(0)); });
(void)({ Value t31947 = c2_17167->v; ({ const Value t31946 = ({ const Value t31945[] = {line8_17256->v, Value(0.8)}; call(G.css_1335, undefined, t31945, uint32_t(2)); }); set(t31947, NM(146), t31946, SITE(20744)); t31946; }); });
(void)({ const double t31948 = 0.9; set(c2_17167->v, NM(147), Value(t31948), SITE(20745)); t31948; });
(void)({ const Value t31949 = c2_17167->v; invoke(t31949, NM(150), SITE(20746), nullptr, uint32_t(0)); });
(void)({ Value t31950 = get(b_19497, NM(283), SITE(20747)); f2044(t31950, get(b_19497, NM(85), SITE(20748)), FARS2_17290->v, Value(1.1), Value(1.0), undefined, X02_17295, X12_17296, f3_17188, dz_17180, c2_17167, along3_17368, PX_17199, PY_17200, world_17169, L2_17220, pale2_17255, smear_17261, carX_17194, s2_17190, yh_17196, H0_17193); });
}
}
(void)({ Value t31952; t31952 = ({ const Value t31953 = mo_17174->v; if (t31953.none()) goto L31951; ({ const Value t31954[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t31953, NM(527), SITE(20749), t31954, uint32_t(1)); }); }); L31951: t31952; });
if (!truthy(inTunnel_17277->v)) {
(void)({ Value t31956; t31956 = ({ const Value t31957 = get(world_17169, NM(287), SITE(20750)); const Value t31958 = get(t31957, NM(1363), SITE(20751)); if (t31958.none()) goto L31955; ({ const Value t31959[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; call(t31958, t31957, t31959, uint32_t(1)); }); }); L31955: t31956; });
}
if (truthy(({ const bool t31960 = (less(white2_17214->v, Value(0.35), 1) && !truthy(inTunnel_17277->v)); !t31960 ? Value(t31960) : get(get(world_17169, NM(287), SITE(20752)), NM(1364), SITE(20753)); }))) {
(void)f2021(FARS2_17290, f3_17188, dz_17180, world_17169, white2_17214, near11_17303, blocked_17309, bridges_17304, stop2_17307, L2_17220, c2_17167, PX_17199, PY_17200, X02_17295, X12_17296, tunnels_17305, stations_17306, carX_17194, s2_17190, yh_17196, H0_17193);
}
if (truthy(({ const bool t31961 = !truthy(inTunnel_17277->v); !t31961 ? Value(t31961) : lengthOf(CASTS_17224->v, SITE(20754)); }))) {
{
(void)({ const Value t31962 = Value(function(w2193, "", 0, {Value(M6_17297), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(dX_17294), A3_17300, Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), P14_17298, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), box10_17168, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2)); set(ROW6_17225->v, NM(38), t31962, SITE(20755)); t31962; });
(void)f1938(lengthOf(G.Z3_1403, SITE(20756)), Value(40.0), CASTS_17224, c2_17167, ROW6_17225, L2_17220, SUN2_17222, SOFT7_17223, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
}
}
(void)f2040(inTunnel_17277, land_17185, X02_17295, X12_17296, along3_17368, c2_17167, PX_17199, PY_17200, world_17169, frost_17250, asphalt_17370, L2_17220, ground4_17253, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, snowy7_17249, white2_17214);
for (Walk t31963(small9_17315); t31963.next();) { Value q2_19507 = t31963.now();
if (truthy(get(q2_19507, NM(1360), SITE(20757)))) {
(void)f1993(q2_19507, rests_17171, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, note2_17265, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172);
} else {
if (truthy(({ const bool t31966 = less(get(q2_19507, NM(298), SITE(20758)), Value(45.0), 1); !t31966 ? Value(t31966) : ({ const Value t31964 = get(land_17185->v, NM(301), SITE(20759)); ({ const Value t31965[] = {get(q2_19507, NM(18), SITE(20760))}; invoke(t31964, NM(1365), SITE(20761), t31965, uint32_t(1)); }); }); }))) {
(void)f2037(q2_19507, world_17169, land_17185, PX_17199, PY_17200, L2_17220, ground4_17253, c2_17167, frost_17250, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, snowy7_17249, white2_17214);
}
}
}
(void)f2030(world_17169, land_17185, X02_17295, X12_17296, rail2_17384, f3_17188, dz_17180, smear_17261, PX_17199, PY_17200, c2_17167, along3_17368, L2_17220, pale2_17255, carX_17194, s2_17190, yh_17196, H0_17193);
(void)({ Value t31968; t31968 = ({ const Value t31969 = WX_17221->v; if (t31969.none()) goto L31967; ({ const Value t31970[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), made(SHAPE(351), {Value(function(w2194, "tracks", 0, {Q__17302, Value(M6_17297)}, 2)), edge5_17372, back4_17373, A3_17300, N__17301, P14_17298, Value(M6_17297), Value(dX_17294), FARS2_17290->v, Value(G.NEAR2_1405), lane3_17286, asphalt_17370, stop2_17307->v, blocked_17309->v, near11_17303->v, Q__17302, DIRTY_17292})}; invoke(t31969, NM(527), SITE(20762), t31970, uint32_t(2)); }); }); L31967: t31968; });
hot3_17386->v = Value(function(w2195, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(highK_17231), 0)}, 2));
(void)f2056(Value(true), X02_17295, X12_17296, RG_17181, world_17169, blocked_17309, land_17185, stop2_17307, near11_17303, f3_17188, dz_17180, smear_17261, mo_17174, PX_17199, PY_17200, hot3_17386, L2_17220, c2_17167, tunnels_17305, stations_17306, carX_17194, s2_17190, yh_17196, H0_17193, lamps3_17233, lampK_17230, glare_17235, own8_17175, highK_17231, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, st4_17170, v_17177, vel_17176, k_17187, bot_17197, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
for (Walk t31971(near11_17303->v); t31971.next();) { Value i_19516 = t31971.now();
if ((equal(get(i_19516, NM(9), SITE(20763)), TX(253)) && !truthy(get(i_19516, NM(1123), SITE(20764))))) {
(void)f2058(i_19516, X02_17295, X12_17296, f3_17188, dz_17180, smear_17261, near11_17303, PX_17199, PY_17200, world_17169, L2_17220, glare_17235, c2_17167, thick_17237, line8_17256, mo_17174, carX_17194, s2_17190, yh_17196, H0_17193, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
}
}
for (Walk t31972(near11_17303->v); t31972.next();) { Value i_19517 = t31972.now();
(void)f2062(i_19517, hot3_17386->v, world_17169, f3_17188, dz_17180, PX_17199, box10_17168, right_17198, L2_17220, c2_17167, near11_17303, board9_17390, st4_17170, PY_17200, line8_17256, pale2_17255, smear_17261, RG_17181, land_17185, carX_17194, s2_17190, yh_17196, H0_17193);
}
for (Walk t31973(({ const Value t31974 = world_17169; ({ const Value t31975[] = {Value((num(X02_17295->v) - 30.0)), add(X12_17296->v, Value(440.0))}; invoke(t31974, NM(520), SITE(20765), t31975, uint32_t(2)); }); })); t31973.next();) { Value e_19518 = t31973.now();
if (less(get(e_19518, NM(121), SITE(20766)), Value(0.0), 1)) {
(void)({ Value t31976 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f1772(t31976, e_19518, board9_17390->v, laneTxt_17391, f2149(get(e_19518, NM(283), SITE(20767)), world_17169, land_17185)); });
}
}
(void)({ const Value t31977 = get(world_17169, NM(1370), SITE(20768)); ({ const Value t31978[] = {made(SHAPE(352), {Value((less(get(get(land_17185->v, NM(686), SITE(20769)), NM(901), SITE(20770)), Value(0.5), 1) && less(get(get(land_17185->v, NM(686), SITE(20771)), NM(1372), SITE(20772)), Value(2.0), 0))), own8_17175->v, vel_17176->v, time_17182->v, len_17186->v, get(L2_17220->v, NM(79), SITE(20773)), here3_17191->v, doy_17209->v, get(get(land_17185->v, NM(686), SITE(20774)), NM(330), SITE(20775)), get(land_17185->v, NM(1305), SITE(20776))})}; invoke(t31977, NM(512), SITE(20777), t31978, uint32_t(1)); }); });
Value fuel2_17395 = get(st4_17170, NM(556), SITE(20778)); T4_17396->v = ({ const Value t31979 = get(land_17185->v, NM(686), SITE(20779)); ({ const Value t31980[] = {made(SHAPE(353), {own8_17175->v, vel_17176->v, time_17182->v, get(L2_17220->v, NM(79), SITE(20780)), ({ const Value t31981 = get(st4_17170, NM(686), SITE(20781)); !t31981.none() ? t31981 : Value(1.0); }), get(st4_17170, NM(537), SITE(20782)), made(SHAPE(354), {G.ART_1142}), Value(less(off3_17178, Value(0.4), 1)), off3_17178, ({ const Value t31982 = get(st4_17170, NM(384), SITE(20783)); !truthy(t31982) ? t31982 : made(SHAPE(355), {lampK_17230->v, highK_17231->v}); }), get(st4_17170, NM(1374), SITE(20784)), len_17186->v, get(st4_17170, NM(89), SITE(20785)), get(st4_17170, NM(1375), SITE(20786)), made(SHAPE(356), {white2_17214->v, Value((less(doy_17209->v, Value(332.0), 1) && less(doy_17209->v, Value(359.0), 0)))}), get(st4_17170, NM(657), SITE(20787)), get(st4_17170, NM(449), SITE(20788))})}; invoke(t31979, NM(512), SITE(20789), t31980, uint32_t(1)); }); }); out7_17397->v = get(T4_17396->v, NM(901), SITE(20790)); zMe_17398->v = Value((num(({ Value t31988 = G.D4_1402; add(t31988, Value(({ Value t31987 = ({ const Value t31983[] = {({ const Value t31984 = world_17169; ({ const Value t31985[] = {own8_17175->v}; invoke(t31984, NM(305), SITE(20791), t31985, uint32_t(1)); }); }), out7_17397->v}; call(G.oursAt_40, undefined, t31983, uint32_t(2)); }); (num(t31987) * (1.0 - num(({ const Value t31986[] = {off3_17178, Value(0.5), Value(7.0)}; call(G.ease_27, undefined, t31986, uint32_t(3)); })))); }))); })) - num(off3_17178))); me_17399->v = Value((num(f3_17188->v) / num(add(zMe_17398->v, dz_17180->v)))); Value laneZ3_17400 = Value(function(w2198, "laneZ3", 1, {world_17169}, 2));
Value stage2_17409 = ({ const Value t31989 = get(T4_17396->v, NM(330), SITE(20792)); ({ const Value t31990[] = {Value(function(w2199, "", 1, {laneZ3_17400, Value(reinterpret_cast<uint64_t>(ride4_17403), 0), world_17169, Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(bore_17227), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(onGround_17226), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), Value(reinterpret_cast<uint64_t>(eye3_17192), 0), Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(rests_17171), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0)}, 2))}; invoke(t31989, NM(41), SITE(20793), t31990, uint32_t(1)); }); });
(void)({ const Value t31991 = stage2_17409; ({ const Value t31992[] = {listed({Value((num(zMe_17398->v) - 0.01)), self2_17413})}; invoke(t31991, NM(5), SITE(20794), t31992, uint32_t(1)); }); });
{
Value i_19521 = ({ Value t31994; t31994 = ({ const Value t31995 = fuel2_17395; if (t31995.none()) goto L31993; get(t31995, NM(635), SITE(20795)); }); L31993: t31994; }); Value at11_19522 = (truthy(({ const Value t31996 = i_19521; !truthy(t31996) ? t31996 : Value((std::fabs((num(get(i_19521, NM(283), SITE(20796))) - num(own8_17175->v))) < 300.0)); })) ? i_19521 : null); bool here_2_19523 = ((!!truthy(at11_19522) && less(v_17177->v, Value(0.3), 0)) && less(off3_17178, Value(9.0), 1)); Value id_19525 = get(get(world_17169, NM(287), SITE(20797)), NM(1), SITE(20798));
(void)({ const Value t31997 = get(land_17185->v, NM(1378), SITE(20799)); ({ const Value t31998[] = {made(SHAPE(357), {own8_17175->v, vel_17176->v, get(st4_17170, NM(828), SITE(20800)), time_17182->v, fuel2_17395, len_17186->v, off3_17178, Value(here_2_19523), made(SHAPE(356), {white2_17214->v, Value((less(doy_17209->v, Value(332.0), 1) && less(doy_17209->v, Value(359.0), 0)))})})}; invoke(t31997, NM(512), SITE(20801), t31998, uint32_t(1)); }); });
(void)({ const Value t31999 = get(land_17185->v, NM(848), SITE(20802)); ({ const Value t32000[] = {made(SHAPE(358), {Value((num(s2_17190->v) - num(({ const Value t32004 = ({ Value t32002; t32002 = ({ const Value t32003 = at11_19522; if (t32003.none()) goto L32001; get(t32003, NM(283), SITE(20803)); }); L32001: t32002; }); truthy(t32004) ? t32004 : Value(0.0); })))), dz_17180->v, time_17182->v, v_17177->v, Value(here_2_19523), listed({Value(f2201(get(box10_17168, NM(0), SITE(20804)), s2_17190, carX_17194, dz_17180, f3_17188, at11_19522)), Value(f2201(right_17198->v, s2_17190, carX_17194, dz_17180, f3_17188, at11_19522))}), ({ const Value t32013 = at11_19522; !truthy(t32013) ? t32013 : (({ Value t32012 = ({ Value t32010; t32010 = ({ const Value t32011 = get(land_17185->v, NM(803), SITE(20813)); if (t32011.none()) goto L32009; get(t32011, NM(283), SITE(20814)); }); L32009: t32010; }); equal(t32012, get(at11_19522, NM(283), SITE(20815))); }) ? get(land_17185->v, NM(803), SITE(20805)) : ({ const Value t32008 = made(SHAPE(359), {get(at11_19522, NM(283), SITE(20806)), (equal(get(at11_19522, NM(9), SITE(20807)), TX(18)) ? TX(18) : TX(17)), get(at11_19522, NM(296), SITE(20808)), (equal(get(at11_19522, NM(9), SITE(20810)), TX(18)) ? get(G.WC_921, NM(835), SITE(20809)) : ({ const Value t32005[] = {world_17169, at11_19522}; call(G.doorOf_909, undefined, t32005, uint32_t(2)); })), (equal(get(at11_19522, NM(9), SITE(20811)), TX(18)) ? null : ({ const Value t32006[] = {world_17169, at11_19522}; call(G.roomOf_903, undefined, t32006, uint32_t(2)); })), ({ const Value t32007[] = {id_19525, at11_19522}; call(G.roofTop_908, undefined, t32007, uint32_t(2)); })}); set(land_17185->v, NM(803), t32008, SITE(20812)); t32008; })); }), (truthy(({ const Value t32014 = at11_19522; !truthy(t32014) ? t32014 : Value(less(off3_17178, Value(9.0), 1)); })) ? made(SHAPE(360), {Value((num(own8_17175->v) - num(get(at11_19522, NM(283), SITE(20816))))), zMe_17398->v, len_17186->v}) : null), made(SHAPE(361), {id_19525, Value((!!truthy(at11_19522) && !!truthy(({ Value t32016; t32016 = ({ const Value t32017 = get(world_17169, NM(287), SITE(20817)); const Value t32018 = get(t32017, NM(862), SITE(20818)); if (t32018.none()) goto L32015; ({ const Value t32019[] = {world_17169, get(at11_19522, NM(283), SITE(20819))}; call(t32018, t32017, t32019, uint32_t(2)); }); }); L32015: t32016; })))), (truthy(({ const Value t32023 = ({ const Value t32020 = get(get(world_17169, NM(287), SITE(20821)), NM(862), SITE(20822)); !truthy(t32020) ? t32020 : at11_19522; }); !truthy(t32023) ? t32023 : ({ const Value t32021 = get(world_17169, NM(287), SITE(20823)); ({ const Value t32022[] = {world_17169, get(at11_19522, NM(283), SITE(20824))}; invoke(t32021, NM(862), SITE(20825), t32022, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_17191->v, NM(294), SITE(20820))), (less(get(here3_17191->v, NM(370), SITE(20827)), Value(0.1), 1) ? Value(0.0) : get(here3_17191->v, NM(293), SITE(20826))), Value((less(get(here3_17191->v, NM(370), SITE(20828)), Value(0.15), 1) ? 1.0 : 0.0)), white2_17214->v, get(L2_17220->v, NM(79), SITE(20829)), Value(Jmod(num(get(st4_17170, NM(89), SITE(20830))), 24.0)), ({ const Value t32028 = ({ const Value t32027 = ({ Value t32025; t32025 = ({ const Value t32026 = get(here3_17191->v, NM(398), SITE(20831)); if (t32026.none()) goto L32024; get(t32026, NM(876), SITE(20832)); }); L32024: t32025; }); !t32027.none() ? t32027 : get(here3_17191->v, NM(398), SITE(20833)); }); !t32028.none() ? t32028 : Value(3.0); }), ({ const Value t32029 = get(here3_17191->v, NM(1178), SITE(20834)); truthy(t32029) ? t32029 : Value(0.0); }), doy_17209->v, ({ const Value t32030 = get(st4_17170, NM(924), SITE(20835)); truthy(t32030) ? t32030 : Value(0.0); }), Value(!!truthy(get(st4_17170, NM(763), SITE(20836)))), get(L2_17220->v, NM(388), SITE(20837))})})}; invoke(t31999, NM(512), SITE(20838), t32000, uint32_t(1)); }); });
}
for (Walk t32031(stations_17306->v); t32031.next();) { Value i_19527 = t32031.now();
if (truthy(get(i_19527, NM(309), SITE(20839)))) {
{
Value q2_19528 = (truthy(({ const Value t32034 = ({ const Value t32032 = fuel2_17395; !truthy(t32032) ? t32032 : get(fuel2_17395, NM(635), SITE(20840)); }); !truthy(t32034) ? t32034 : Value((std::fabs(({ Value t32033 = get(get(fuel2_17395, NM(635), SITE(20841)), NM(283), SITE(20842)); (num(t32033) - num(get(i_19527, NM(283), SITE(20843)))); })) < 1.0)); })) ? fuel2_17395 : null);
(void)({ const Value t32035 = stage2_17409; ({ Arr* t32036 = array(3); spread(t32036, (equal(get(i_19527, NM(9), SITE(20849)), TX(18)) ? f786(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), i_19527) : ({ Value t32041 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f760(t32041, i_19527, q2_19528, (({ Value t32040 = ({ Value t32038; t32038 = ({ const Value t32039 = get(get(land_17185->v, NM(848), SITE(20845)), NM(906), SITE(20846)); if (t32039.none()) goto L32037; get(t32039, NM(283), SITE(20847)); }); L32037: t32038; }); equal(t32040, get(i_19527, NM(283), SITE(20848))); }) ? get(land_17185->v, NM(848), SITE(20844)) : null)); }))); spread(t32036, ({ const Value t32042 = get(land_17185->v, NM(1378), SITE(20850)); ({ const Value t32043[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), i_19527}; invoke(t32042, NM(1333), SITE(20851), t32043, uint32_t(2)); }); })); spread(t32036, (({ Value t32049 = ({ Value t32047; t32047 = ({ const Value t32048 = get(get(land_17185->v, NM(848), SITE(20854)), NM(906), SITE(20855)); if (t32048.none()) goto L32046; get(t32048, NM(283), SITE(20856)); }); L32046: t32047; }); equal(t32049, get(i_19527, NM(283), SITE(20857))); }) ? ({ const Value t32044 = get(land_17185->v, NM(848), SITE(20852)); ({ const Value t32045[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32044, NM(1333), SITE(20853), t32045, uint32_t(1)); }); }) : Value(array()))); const Value t32036r = invoke(t32035, NM(5), SITE(20858), t32036->a, uint32_t(t32036->n)); keep(t32036); t32036r; }); });
if (truthy(q2_19528)) {
{
Value p_19529 = f772(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), i_19527, q2_19528, own8_17175->v, len_17186->v, undefined);
if (truthy(p_19529)) {
(void)({ const Value t32050 = stage2_17409; ({ const Value t32051[] = {p_19529}; invoke(t32050, NM(5), SITE(20859), t32051, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t32052(near11_17303->v); t32052.next();) { Value g_19530 = t32052.now();
if (((equal(get(g_19530, NM(9), SITE(20860)), TX(213)) && less(get(g_19530, NM(283), SITE(20861)), X12_17296->v, 0)) && less(get(g_19530, NM(85), SITE(20862)), X02_17295->v, 1))) {
(void)({ const Value t32053 = stage2_17409; ({ const Value t32054[] = {listed({Value(27.4), Value(function(w2202, "", 0, {world_17169, g_19530, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))})}; invoke(t32053, NM(5), SITE(20863), t32054, uint32_t(1)); }); });
}
}
(void)({ const Value t32055 = stage2_17409; ({ Arr* t32056 = array(2); spread(t32056, ({ const Value t32057 = get(world_17169, NM(1370), SITE(20864)); ({ const Value t32058[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32057, NM(1333), SITE(20865), t32058, uint32_t(1)); }); })); spread(t32056, f173(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267))); const Value t32056r = invoke(t32055, NM(5), SITE(20866), t32056->a, uint32_t(t32056->n)); keep(t32056); t32056r; }); });
if (truthy(get(get(world_17169, NM(287), SITE(20867)), NM(1333), SITE(20868)))) {
(void)({ const Value t32059 = stage2_17409; ({ Arr* t32060 = array(1); spread(t32060, ({ const Value t32061 = get(world_17169, NM(287), SITE(20869)); ({ const Value t32062[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32061, NM(1333), SITE(20870), t32062, uint32_t(1)); }); })); const Value t32060r = invoke(t32059, NM(5), SITE(20871), t32060->a, uint32_t(t32060->n)); keep(t32060); t32060r; }); });
}
if (truthy(WX_17221->v)) {
(void)({ const Value t32063 = stage2_17409; ({ Arr* t32064 = array(1); spread(t32064, ({ const Value t32065 = WX_17221->v; ({ const Value t32066[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), made(SHAPE(362), {get(T4_17396->v, NM(330), SITE(20872)), laneZ3_17400, f2104(own8_17175->v, zMe_17398->v, carX_17194, s2_17190, f3_17188, dz_17180), me_17399->v, zMe_17398->v, len_17186->v, lamps3_17233->v})}; invoke(t32065, NM(1333), SITE(20873), t32066, uint32_t(2)); }); })); const Value t32064r = invoke(t32063, NM(5), SITE(20874), t32064->a, uint32_t(t32064->n)); keep(t32064); t32064r; }); });
}
(void)({ const Value t32067 = stage2_17409; ({ Arr* t32068 = array(1); spread(t32068, f1767(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), time_17182->v)); const Value t32068r = invoke(t32067, NM(5), SITE(20875), t32068->a, uint32_t(t32068->n)); keep(t32068); t32068r; }); });
{
Value d_19531 = ({ const Value t32069[] = {world_17169}; call(G.dustOf_1164, undefined, t32069, uint32_t(1)); });
(void)({ const Value t32070 = d_19531; ({ const Value t32071[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), T4_17396->v, made(SHAPE(363), {own8_17175->v, vel_17176->v, zMe_17398->v, len_17186->v, Value(less(off3_17178, Value(0.4), 1)), white2_17214->v})}; invoke(t32070, NM(512), SITE(20876), t32071, uint32_t(3)); }); });
(void)({ const Value t32072 = stage2_17409; ({ Arr* t32073 = array(1); spread(t32073, ({ const Value t32074 = d_19531; ({ const Value t32075[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32074, NM(1333), SITE(20877), t32075, uint32_t(1)); }); })); const Value t32073r = invoke(t32072, NM(5), SITE(20878), t32073->a, uint32_t(t32073->n)); keep(t32073); t32073r; }); });
}
(void)({ const Value t32076 = stage2_17409; ({ const Value t32077[] = {Value(function(w2203, "", 2, {}, 2))}; invoke(t32076, NM(21), SITE(20879), t32077, uint32_t(1)); }); });
carY_17410->v = Value(f2105(get(here3_17191->v, NM(481), SITE(20880)), zMe_17398->v, yh_17196, H0_17193, f3_17188, dz_17180)); myX_17411->v = f2104(own8_17175->v, zMe_17398->v, carX_17194, s2_17190, f3_17188, dz_17180); pitch_17412->v = Value(std::atan((({ Value t32082 = ({ const Value t32078 = world_17169; ({ const Value t32079[] = {add(own8_17175->v, Value(1.3))}; invoke(t32078, NM(481), SITE(20881), t32079, uint32_t(1)); }); }); (num(t32082) - num(({ const Value t32080 = world_17169; ({ const Value t32081[] = {Value((num(own8_17175->v) - 1.3))}; invoke(t32080, NM(481), SITE(20882), t32081, uint32_t(1)); }); }))); }) / 2.6)));
for (Walk t32083(stage2_17409); t32083.next();) { Value p_19534 = t32083.now();
(void)({ const Value t32084 = p_19534; const Value t32085 = element(t32084, Value(1.0)); call(t32085, t32084, nullptr, uint32_t(0)); });
}
for (Walk t32086(get(T4_17396->v, NM(330), SITE(20883))); t32086.next();) { Value o_19535 = t32086.now();
if (truthy(({ const Value t32090 = ({ const Value t32089 = ({ const Value t32088 = ({ const bool t32087 = less(get(o_19535, NM(121), SITE(20884)), Value(0.0), 0); !t32087 ? Value(t32087) : get(o_19535, NM(677), SITE(20885)); }); !truthy(t32088) ? t32088 : get(o_19535, NM(1382), SITE(20886)); }); !truthy(t32089) ? t32089 : Value(less(get(o_19535, NM(283), SITE(20887)), own8_17175->v, 1)); }); !truthy(t32090) ? t32090 : Value((Jmod((num(time_17182->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_19536 = f2198(o_19535, world_17169); Value x_19537 = f2104(get(o_19535, NM(283), SITE(20888)), z_19536, carX_17194, s2_17190, f3_17188, dz_17180); double d_19538 = (num(get(o_19535, NM(283), SITE(20889))) - num(own8_17175->v));
if ((less(x_19537, Value((num(right_17198->v) - 6.0)), 0) || (d_19538 > 240.0))) {
continue;
}
(void)({ Value t32096 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); double t32097 = (num(right_17198->v) - 3.0); double t32098 = (f2105(({ const Value t32091 = world_17169; ({ const Value t32092[] = {get(o_19535, NM(283), SITE(20890))}; invoke(t32091, NM(481), SITE(20891), t32092, uint32_t(1)); }); }), z_19536, yh_17196, H0_17193, f3_17188, dz_17180) - 6.0); double t32099 = (34.0 - (10.0 * num(({ const Value t32093[] = {Value((d_19538 / 240.0))}; call(G.clamp_24, undefined, t32093, uint32_t(1)); })))); Value t32100 = G.LAMP_1411; f1872(t32096, Value(t32097), t32098, t32099, t32100, ({ double t32095 = (0.75 - (0.4 * num(({ const Value t32094[] = {Value((d_19538 / 240.0))}; call(G.clamp_24, undefined, t32094, uint32_t(1)); })))); (t32095 * (0.55 + (0.45 * num(get(L2_17220->v, NM(79), SITE(20892)))))); })); });
}
}
}
if (!truthy(inTunnel_17277->v)) {
{
Value l_19539 = Value(array());
{ Value X_19540 = X02_17295->v;
for (; less(lengthOf(l_19539, SITE(20893)), Value(4.0), 0); ) {
{
Value q2_19541 = ({ const Value t32102 = world_17169; ({ const Value t32103[] = {X_19540}; invoke(t32102, NM(289), SITE(20894), t32103, uint32_t(1)); }); });
(void)({ const Value t32104 = l_19539; ({ const Value t32105[] = {q2_19541}; invoke(t32104, NM(5), SITE(20895), t32105, uint32_t(1)); }); });
if ((less(get(q2_19541, NM(85), SITE(20896)), X12_17296->v, 3) || ({ Value t32106 = get(q2_19541, NM(85), SITE(20897)); less(t32106, X_19540, 2); }))) {
break;
}
(void)(X_19540 = add(get(q2_19541, NM(85), SITE(20898)), Value(0.01)));
}
} }
if (less(lengthOf(l_19539, SITE(20899)), Value(2.0), 0)) {
(void)f2096(get(({ const Value t32107 = world_17169; ({ const Value t32108[] = {s2_17190->v, Value(12.0)}; invoke(t32107, NM(6), SITE(20900), t32108, uint32_t(2)); }); }), NM(491), SITE(20901)), world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, near11_17303, smear_17261, RG_17181, stop2_17307, s2_17190, off3_17178, bare6_17211, frost_17250, L2_17220, dry6_17251, now3_17242, ground4_17253, carX_17194, box10_17168, dz_17180, f3_17188, right_17198, N__17301, c2_17167, edge5_17372, back4_17373, PX_17199, PY_17200, P14_17298, line8_17256, bot_17197, yh_17196, eye3_17192, time_17182, here3_17191, pale2_17255, white2_17214, autumn2_17210, rock2_17254, LEAFS2_17245, stations_17306, doy_17209, snowy7_17249, H0_17193, tone3_17260, airy2_17258, st4_17170);
} else {
for (Walk t32109(l_19539); t32109.next();) { Value q2_19542 = t32109.now();
{
double zb_19543 = (Jmax(3.0, ({ double t32110 = (4.6 * num(f3_17188->v)); (t32110 / Jmax(1.0, (num(bot_17197->v) - num(yh_17196->v)))); })) - num(dz_17180->v)); Value zt_19544 = add(f2148(s2_17190->v, world_17169), Value(1.0)); Value a2_19546 = (equal(q2_19542, element(l_19539, 0.0)) ? Value((num(X02_17295->v) - 99.0)) : get(q2_19542, NM(467), SITE(20902))); Value b_19547 = (equal(q2_19542, element(l_19539, (num(lengthOf(l_19539, SITE(20904))) - 1.0))) ? add(X12_17296->v, Value(99.0)) : get(q2_19542, NM(85), SITE(20903)));
if (((({ Value t32111 = f2204(b_19547, zt_19544, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180); less(t32111, get(box10_17168, NM(0), SITE(20905)), 2); }) && ({ Value t32112 = f2204(b_19547, Value(zb_19543), PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180); less(t32112, get(box10_17168, NM(0), SITE(20906)), 2); })) || (less(f2204(a2_19546, zt_19544, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), right_17198->v, 3) && less(f2204(a2_19546, Value(zb_19543), PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), right_17198->v, 3)))) {
continue;
}
(void)({ const Value t32113 = c2_17167->v; invoke(t32113, NM(54), SITE(20907), nullptr, uint32_t(0)); });
(void)({ const Value t32114 = c2_17167->v; invoke(t32114, NM(148), SITE(20908), nullptr, uint32_t(0)); });
(void)({ const Value t32115 = c2_17167->v; ({ const Value t32116[] = {f2204(a2_19546, zt_19544, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), get(box10_17168, NM(33), SITE(20909))}; invoke(t32115, NM(149), SITE(20910), t32116, uint32_t(2)); }); });
(void)({ const Value t32117 = c2_17167->v; ({ const Value t32118[] = {f2204(b_19547, zt_19544, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), get(box10_17168, NM(33), SITE(20911))}; invoke(t32117, NM(62), SITE(20912), t32118, uint32_t(2)); }); });
(void)({ const Value t32119 = c2_17167->v; ({ const Value t32120[] = {f2204(b_19547, zt_19544, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), Value((f2105(({ const Value t32121 = world_17169; ({ const Value t32122[] = {s2_17190->v}; invoke(t32121, NM(481), SITE(20913), t32122, uint32_t(1)); }); }), zt_19544, yh_17196, H0_17193, f3_17188, dz_17180) - 14.0))}; invoke(t32119, NM(62), SITE(20914), t32120, uint32_t(2)); }); });
(void)({ const Value t32123 = c2_17167->v; ({ const Value t32124[] = {f2204(b_19547, Value(zb_19543), PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t32123, NM(62), SITE(20915), t32124, uint32_t(2)); }); });
(void)({ const Value t32125 = c2_17167->v; ({ const Value t32126[] = {f2204(a2_19546, Value(zb_19543), PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t32125, NM(62), SITE(20916), t32126, uint32_t(2)); }); });
(void)({ const Value t32127 = c2_17167->v; ({ const Value t32128[] = {f2204(a2_19546, zt_19544, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180), Value((f2105(({ const Value t32129 = world_17169; ({ const Value t32130[] = {s2_17190->v}; invoke(t32129, NM(481), SITE(20917), t32130, uint32_t(1)); }); }), zt_19544, yh_17196, H0_17193, f3_17188, dz_17180) - 14.0))}; invoke(t32127, NM(62), SITE(20918), t32128, uint32_t(2)); }); });
(void)({ const Value t32131 = c2_17167->v; invoke(t32131, NM(158), SITE(20919), nullptr, uint32_t(0)); });
(void)({ const Value t32132 = c2_17167->v; invoke(t32132, NM(414), SITE(20920), nullptr, uint32_t(0)); });
(void)f2096(get(q2_19542, NM(291), SITE(20921)), world_17169, V3_17299, X02_17295, dX_17294, M6_17297, bridges_17304, tunnels_17305, near11_17303, smear_17261, RG_17181, stop2_17307, s2_17190, off3_17178, bare6_17211, frost_17250, L2_17220, dry6_17251, now3_17242, ground4_17253, carX_17194, box10_17168, dz_17180, f3_17188, right_17198, N__17301, c2_17167, edge5_17372, back4_17373, PX_17199, PY_17200, P14_17298, line8_17256, bot_17197, yh_17196, eye3_17192, time_17182, here3_17191, pale2_17255, white2_17214, autumn2_17210, rock2_17254, LEAFS2_17245, stations_17306, doy_17209, snowy7_17249, H0_17193, tone3_17260, airy2_17258, st4_17170);
(void)({ const Value t32133 = c2_17167->v; invoke(t32133, NM(61), SITE(20922), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2056(Value(false), X02_17295, X12_17296, RG_17181, world_17169, blocked_17309, land_17185, stop2_17307, near11_17303, f3_17188, dz_17180, smear_17261, mo_17174, PX_17199, PY_17200, hot3_17386, L2_17220, c2_17167, tunnels_17305, stations_17306, carX_17194, s2_17190, yh_17196, H0_17193, lamps3_17233, lampK_17230, glare_17235, own8_17175, highK_17231, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, st4_17170, v_17177, vel_17176, k_17187, bot_17197, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
if (truthy(mo_17174->v)) {
{
(void)({ const Value t32134 = mo_17174->v; ({ const Value t32135[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32134, NM(346), SITE(20923), t32135, uint32_t(1)); }); });
(void)({ const Value t32136 = mo_17174->v; ({ const Value t32137[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32136, NM(718), SITE(20924), t32137, uint32_t(1)); }); });
}
}
Value pools4_17415 = Value(array());
if (less(glare_17235->v, Value(0.015), 1)) {
{
double far__19594 = ({ double t32138 = (1.0 - (0.75 * num(get(L2_17220->v, NM(1162), SITE(20925))))); (t32138 * (1.0 - (0.5 * num(white2_17214->v)))); });
if (truthy(lamps3_17233->v)) {
(void)({ Value t32142 = add(own8_17175->v, Value((num(len_17186->v) * 0.47))); double t32143 = (((({ double t32140 = (less(off3_17178, Value(2.0), 1) ? 0.4 : 1.0); (t32140 * num(({ const Value t32139[] = {Value(4.4), Value(2.6), f2109(TX(253), RG_17181, ra_17215, rt_17217, rb_17216)}; call(G.mix_25, undefined, t32139, uint32_t(3)); }))); }) * num(glare_17235->v)) * Jmax(num(lampK_17230->v), num(highK_17231->v))) * far__19594); Value t32144 = ({ const Value t32141[] = {Value(80.0), Value(150.0), highK_17231->v}; call(G.mix_25, undefined, t32141, uint32_t(3)); }); f2205(t32142, zMe_17398->v, Value(1.0), t32143, t32144, highK_17231->v, (less(len_17186->v, Value(2.6), 0) ? 0.0 : 0.55), dz_17180, f3_17188, PX_17199, PY_17200, world_17169, right_17198, box10_17168, pools4_17415, c2_17167, yh_17196, white2_17214, L2_17220, carX_17194, RG_17181, here3_17191, edge5_17372, A3_17300, back4_17373, N__17301, bot_17197, s2_17190, H0_17193, ra_17215, rt_17217, rb_17216, M6_17297, X02_17295, dX_17294, P14_17298); });
}
double n3_19595 = 0.0;
for (Walk t32145(get(T4_17396->v, NM(330), SITE(20926))); t32145.next();) { Value o_19596 = t32145.now();
if ((((n3_19595 < 5.0) && (std::fabs((num(get(o_19596, NM(283), SITE(20927))) - num(s2_17190->v))) < 200.0)) && !(f2114(o_19596) || (less(get(o_19596, NM(89), SITE(20928)), Value(2.0), 1) && !truthy(get(o_19596, NM(905), SITE(20929))))))) {
{
(n3_19595 = (n3_19595 + 1.0));
double b_19597 = ({ Value t32151 = f2115(o_19596, L2_17220, world_17169, need3_17228); (num(t32151) * num((equal(({ Value t32149; t32149 = ({ const Value t32150 = stop2_17307->v; if (t32150.none()) goto L32148; get(t32150, NM(9), SITE(20932)); }); L32148: t32149; }), TX(17)) ? ({ const Value t32146[] = {Value(std::fabs(({ double t32147 = (num(get(o_19596, NM(283), SITE(20930))) - 10.0); (t32147 - num(get(stop2_17307->v, NM(283), SITE(20931)))); }))), Value(18.0), Value(34.0)}; call(G.ease_27, undefined, t32146, uint32_t(3)); }) : Value(1.0)))); });
if ((b_19597 > 0.02)) {
(void)({ Value t32154 = ({ Value t32153 = get(o_19596, NM(283), SITE(20933)); add(t32153, Value((({ Value t32152 = get(o_19596, NM(121), SITE(20934)); (num(t32152) * num(get(o_19596, NM(11), SITE(20935)))); }) * 0.47))); }); Value t32155 = f2198(o_19596, world_17169); Value t32156 = get(o_19596, NM(121), SITE(20936)); double t32157 = (((3.6 * num(glare_17235->v)) * b_19597) * far__19594); f2205(t32154, t32155, t32156, t32157, Value(80.0), Value(0.0), (less(get(o_19596, NM(11), SITE(20937)), Value(2.6), 0) ? 0.0 : 0.55), dz_17180, f3_17188, PX_17199, PY_17200, world_17169, right_17198, box10_17168, pools4_17415, c2_17167, yh_17196, white2_17214, L2_17220, carX_17194, RG_17181, here3_17191, edge5_17372, A3_17300, back4_17373, N__17301, bot_17197, s2_17190, H0_17193, ra_17215, rt_17217, rb_17216, M6_17297, X02_17295, dX_17294, P14_17298); });
}
}
}
}
}
}
if (truthy(WX_17221->v)) {
(void)({ const Value t32158 = WX_17221->v; ({ const Value t32159[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), made(SHAPE(364), {myX_17411->v, carY_17410->v, me_17399->v, zMe_17398->v, len_17186->v, laneZ3_17400, get(T4_17396->v, NM(330), SITE(20938)), Value(Jmax(num(lampK_17230->v), num(highK_17231->v)))})}; invoke(t32158, NM(473), SITE(20939), t32159, uint32_t(2)); }); });
} else {
if (less(get(here3_17191->v, NM(293), SITE(20940)), Value(0.02), 1)) {
{
double n3_19598 = Jround((((70.0 * num(get(here3_17191->v, NM(293), SITE(20941)))) * num(w_17172->v)) / 440.0)); double fall2_19599 = (truthy(get(here3_17191->v, NM(370), SITE(20942))) ? 1.4 : 6.5); Value rel_19600 = add(vel_17176->v, get(here3_17191->v, NM(398), SITE(20943))); double a2_19601 = (truthy(get(here3_17191->v, NM(370), SITE(20944))) ? 0.5 : 0.3);
(void)({ Value t32165 = c2_17167->v; ({ const Value t32164 = ({ Value t32163 = c2_17167->v; ({ const Value t32162 = ({ const Value t32160[] = {({ const Value t32161[] = {get(L2_17220->v, NM(92), SITE(20945)), G.WHITE8_1409, Value((truthy(get(here3_17191->v, NM(370), SITE(20946))) ? 0.7 : 0.35))}; call(G.mixc_1336, undefined, t32161, uint32_t(3)); }), Value(a2_19601)}; call(G.css_1335, undefined, t32160, uint32_t(2)); }); set(t32163, NM(146), t32162, SITE(20947)); t32162; }); }); set(t32165, NM(49), t32164, SITE(20948)); t32164; }); });
(void)({ Value t32167 = c2_17167->v; ({ const double t32166 = (truthy(get(here3_17191->v, NM(370), SITE(20949))) ? 1.3 : 0.8); set(t32167, NM(147), Value(t32166), SITE(20950)); t32166; }); });
(void)({ const Value t32168 = c2_17167->v; invoke(t32168, NM(148), SITE(20951), nullptr, uint32_t(0)); });
double expo_19602 = (truthy(get(here3_17191->v, NM(370), SITE(20952))) ? 0.012 : 0.028);
{ double i_19603 = 0.0;
for (; (i_19603 < n3_19598); (i_19603 = (i_19603 + 1.0))) {
{
double z_19604 = (14.0 + (70.0 * num(({ const Value t32170[] = {Value(12.0), Value(i_19603)}; call(G.hash_28, undefined, t32170, uint32_t(2)); })))); double m3_19605 = (num(f3_17188->v) / num(add(Value(z_19604), dz_17180->v))); double W6_19606 = ((num(w_17172->v) / m3_19605) + 6.0); double HH2_19607 = ((num(h4_17173) / m3_19605) + 4.0); double px3_19608 = Jmod((Jmod(({ double t32172 = (num(({ const Value t32171[] = {Value(13.0), Value(i_19603)}; call(G.hash_28, undefined, t32171, uint32_t(2)); })) * W6_19606); (t32172 - num(add(s2_17190->v, f2103(TX(1016), get(here3_17191->v, NM(398), SITE(20953)), gone__17183)))); }), W6_19606) + W6_19606), W6_19606); double py2_19609 = Jmod((Jmod(({ double t32176 = ({ double t32174 = (num(({ const Value t32173[] = {Value(14.0), Value(i_19603)}; call(G.hash_28, undefined, t32173, uint32_t(2)); })) * HH2_19607); (t32174 + (num(time_17182->v) * fall2_19599)); }); (t32176 + (truthy(get(here3_17191->v, NM(370), SITE(20954))) ? (std::sin(({ double t32175 = (num(time_17182->v) * 0.9); (t32175 + i_19603); })) * 0.4) : 0.0)); }), HH2_19607) + HH2_19607), HH2_19607); double x_19610 = (num(add(get(box10_17168, NM(0), SITE(20955)), Value((px3_19608 * m3_19605)))) - (3.0 * m3_19605)); double y_19611 = (num(add(get(box10_17168, NM(33), SITE(20956)), Value((py2_19609 * m3_19605)))) - (2.0 * m3_19605)); Value lx2_19612 = ({ const Value t32177[] = {Value(((num(rel_19600) * expo_19602) * m3_19605)), Value((-60.0)), Value(60.0)}; call(G.clamp_24, undefined, t32177, uint32_t(3)); }); double ly2_19613 = Jmax(1.0, ((fall2_19599 * expo_19602) * m3_19605));
(void)({ const Value t32178 = c2_17167->v; ({ const Value t32179[] = {Value(x_19610), Value(y_19611)}; invoke(t32178, NM(149), SITE(20957), t32179, uint32_t(2)); }); });
(void)({ const Value t32180 = c2_17167->v; ({ const Value t32181[] = {add(Value(x_19610), lx2_19612), Value((y_19611 - ly2_19613))}; invoke(t32180, NM(62), SITE(20958), t32181, uint32_t(2)); }); });
}
} }
(void)({ const Value t32182 = c2_17167->v; invoke(t32182, NM(150), SITE(20959), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_17169, NM(287), SITE(20960)), NM(814), SITE(20961)))) {
(void)({ const Value t32183 = get(world_17169, NM(287), SITE(20962)); ({ const Value t32184[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)}; invoke(t32183, NM(814), SITE(20963), t32184, uint32_t(1)); }); });
}
(void)({ Value t32189 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f1876(t32189, (({ double t32188 = ({ Value t32187 = ({ const Value t32185 = get(land_17185->v, NM(781), SITE(20964)); ({ const Value t32186[] = {bore_17227->v, own8_17175->v, time_17182->v}; invoke(t32185, NM(512), SITE(20965), t32186, uint32_t(3)); }); }); (num(t32187) * num(get(L2_17220->v, NM(389), SITE(20966)))); }); (t32188 * (1.0 - (0.3 * num(get(here3_17191->v, NM(333), SITE(20967)))))); }) * 0.8)); });
(void)f31();
(void)({ const Value t32190 = c2_17167->v; invoke(t32190, NM(61), SITE(20968), nullptr, uint32_t(0)); });
Value tones_17417 = Value(object());
return made(SHAPE(365), {here3_17191->v, white2_17214->v, myX_17411->v, carY_17410->v, me_17399->v, out7_17397->v, f2076(own8_17175->v, myX_17411->v, off3_17178, inTunnel_17277, L2_17220, facing_17207, sunX_17205, w_17172, near11_17303, world_17169), L2_17220->v, Value(Jmax(num(lampK_17230->v), num(highK_17231->v))), Value(auto3_17229), Value(function(w2212, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), tones_17417, Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)), ({ const Value t32191[] = {({ const Value t32192[] = {({ const Value t32193[] = {({ const Value t32194[] = {get(G.C_112, NM(60), SITE(20969))}; call(G.hex2_1334, undefined, t32194, uint32_t(1)); }), get(L2_17220->v, NM(130), SITE(20970)), Value((0.38 * num(get(L2_17220->v, NM(353), SITE(20971)))))}; call(G.mixc_1336, undefined, t32193, uint32_t(3)); }), ({ const Value t32195[] = {get(L2_17220->v, NM(287), SITE(20972)), G.BLACK6_1412, Value(0.2)}; call(G.mixc_1336, undefined, t32195, uint32_t(3)); }), Value((0.6 * num(get(L2_17220->v, NM(79), SITE(20973)))))}; call(G.mixc_1336, undefined, t32192, uint32_t(3)); })}; call(G.hexOf2_1397, undefined, t32191, uint32_t(1)); })});
}
Value w1882(const Call& c) { (void)c;  return Value(f1882(c[0], c[1], c[2], c[3])); }
// step3 51597
double f1954(double i_18012, Value l_17993) { 
return Jmin(5.0, std::ceil(((num(element(l_17993, (i_18012 + 3.0))) - 28.0) / 4.4)));
}
// function 52189
Value w1985(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W6_18274 = num(c.fn->held_()[2]); const double m3_18123 = num(c.fn->held_()[3]); Box* y_18125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18275 = num(c.fn->held_()[5]);  const Value t34570 = listOf(c[0]); Value a2_18277 = element(t34570, 0.0); Value b_18278 = element(t34570, 1.0); Value j_18279 = c[1]; 
return ({ const Value t34571 = c2_17167->v; const Value t34572 = element(t34571, (truthy(j_18279) ? TX(56) : TX(57))); ({ const Value t34573[] = {({ Value t34574 = X_18124->v; add(t34574, Value((((num(a2_18277) * W6_18274) * 0.5) * m3_18123))); }), Value(({ Value t34575 = y_18125->v; (num(t34575) - ((num(b_18278) * T5_18275) * m3_18123)); }))}; call(t34572, t34571, t34573, uint32_t(2)); }); });
}
// dim22 52500
Value f2009(Value q2_18446, Box* L2_17220) { Globals& G = *now_; 
return ({ const Value t35087 = L2_17220->v; ({ const Value t35088[] = {({ const Value t35089[] = {q2_18446}; call(G.hex2_1334, undefined, t35089, uint32_t(1)); })}; invoke(t35087, NM(393), SITE(22628), t35088, uint32_t(1)); }); });
}
// along3 52531
Value f2014(Value a2_18494, Value b_18495, Value d_18496) { 
Value l_18497 = listed({a2_18494});
{ double i_18498 = (std::floor((num(a2_18494) / num(d_18496))) + 1.0);
for (; ({ double t35168 = (i_18498 * num(d_18496)); (t35168 < (num(b_18495) - 0.01)); }); (i_18498 = (i_18498 + 1.0))) {
if (({ double t35169 = (i_18498 * num(d_18496)); less(Value(t35169), add(a2_18494, Value(0.01)), 1); })) {
(void)({ const Value t35170 = l_18497; ({ const Value t35171[] = {Value((i_18498 * num(d_18496)))}; invoke(t35170, NM(5), SITE(22656), t35171, uint32_t(1)); }); });
}
} }
(void)({ const Value t35172 = l_18497; ({ const Value t35173[] = {b_18495}; invoke(t35172, NM(5), SITE(22657), t35173, uint32_t(1)); }); });
return l_18497;
}
Value w2014(const Call& c) { (void)c;  return Value(f2014(c[0], c[1], c[2])); }
// function 52839
Value w2027(const Call& c) { (void)c;   const double X_18569 = num(c.fn->held_()[0]);  Value g_18572 = c[0]; 
return Value(((equal(get(g_18572, NM(9), SITE(22794)), TX(213)) && (X_18569 > (num(get(g_18572, NM(283), SITE(22795))) - 3.0))) && less(Value(X_18569), add(get(g_18572, NM(85), SITE(22796)), Value(3.0)), 0)));
}
// laneZ3 53347
Value f2198(Value o_19519, Value world_17169) { 
return ({ const Value t37313 = world_17169; ({ const Value t37314[] = {get(o_19519, NM(283), SITE(23907)), get(o_19519, NM(6), SITE(23908)), get(o_19519, NM(121), SITE(23909))}; invoke(t37313, NM(298), SITE(23910), t37314, uint32_t(3)); }); });
}
Value w2198(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; return Value(f2198(c[0], world_17169)); }
// moveTo 54138
Value w2230(const Call& c) { (void)c; Value self = c.self;  Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1]; Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_19737 = c[0]; Value y_19738 = c[1]; 
(void)(cur_19704->v = null);
(void)f2227(self, x_19737, y_19738, undefined, cur_19704, subs_19703, M6_19702);
(void)({ const Value t37694 = get(own8_19701, NM(149), SITE(24245)); ({ const Value t37695[] = {self, x_19737, y_19738}; invoke(t37694, NM(63), SITE(24246), t37695, uint32_t(3)); }); });
return undefined;
}
// tint4 56203
Value f2312(Value q2_20374, Value mixc12_20358, Value L2_20356, double air_20360) { 
return ({ const Value t38762[] = {({ const Value t38763[] = {({ const Value t38764 = L2_20356; ({ const Value t38765[] = {q2_20374}; invoke(t38764, NM(393), SITE(24737), t38765, uint32_t(1)); }); }), get(L2_20356, NM(399), SITE(24738)), Value(air_20360)}; call(mixc12_20358, undefined, t38763, uint32_t(3)); }), get(L2_20356, NM(287), SITE(24739)), Value((0.18 * (1.0 - num(get(L2_20356, NM(389), SITE(24740))))))}; call(mixc12_20358, undefined, t38762, uint32_t(3)); });
}
// function 56371
Value w2327(const Call& c) { (void)c;   const Value c2_20436 = c.fn->held_()[0]; const Value q2_20490 = c.fn->held_()[1]; const double a2_20488 = num(c.fn->held_()[2]);  Value p_20491 = c[0]; Value i_20492 = c[1]; 
return ({ const Value t38938 = c2_20436; const Value t38939 = element(t38938, (truthy(i_20492) ? TX(56) : TX(57))); ({ const Value t38940[] = {element(p_20491, 0.0), Value(({ Value t38943 = element(p_20491, 1.0); (num(t38943) - (({ double t38942 = (truthy(({ const Value t38941 = i_20492; !truthy(t38941) ? t38941 : Value(less(i_20492, Value((num(lengthOf(q2_20490, SITE(24840))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t38942 * Jmin(num(element(p_20491, 3.0)), 11.0)); }) * a2_20488)); }))}; call(t38939, t38938, t38940, uint32_t(2)); }); });
}
// function 59127
Value w2406(const Call& c) { (void)c;     Value q2_21225 = c[0]; 
return ({ const Value t40670 = get(q2_21225, NM(875), SITE(25867)); truthy(t40670) ? t40670 : Value(0.0); });
}
// function 60200
Value w2512(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21940 = c.fn->held_()[0];  Value X_21976 = c[0]; 
return ({ const Value t42472[] = {K_21940, X_21976}; call(G.lookAt_1709, undefined, t42472, uint32_t(2)); });
}
// function 65991
Value w2859(const Call& c) { (void)c;   const Value x_24379 = c.fn->held_()[0]; const Value u_24400 = c.fn->held_()[1]; const Value R3_24380 = c.fn->held_()[2]; const Value h4_24386 = c.fn->held_()[3];  Value __24401 = c[0]; Value i_24402 = c[1]; 
double a2_24403 = (((num(i_24402) / 8.0) * M_PI) / 2.0);
return listed({add(x_24379, Value(((num(u_24400) * num(R3_24380)) * std::cos(a2_24403)))), Value(((std::sin(a2_24403) * num(R3_24380)) * num(h4_24386)))});
}
// function 69176
Value w3005(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_25061 = c.fn->held_()[0]; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25278 = c[0]; 
return Value((((((!equal(q2_25278, s2_25061) && ({ Value t50015 = get(q2_25278, NM(304), SITE(31950)); less(t50015, get(s2_25061, NM(304), SITE(31951)), 1); })) && less(({ const Value t50016[] = {get(q2_25278, NM(442), SITE(31952)), get(q2_25278, NM(727), SITE(31953)), get(s2_25061, NM(442), SITE(31954)), get(s2_25061, NM(727), SITE(31955))}; call(G.cross2_2090, undefined, t50016, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t50017 = get(q2_25278, NM(729), SITE(31956)); less(t50017, add(get(s2_25061, NM(728), SITE(31957)), Value(2.0)), 1); })) && ({ Value t50018 = get(q2_25278, NM(343), SITE(31958)); less(t50018, add(B8_25073->v, Value(0.2)), 0); })) && less(get(q2_25278, NM(103), SITE(31959)), Value(2.0), 1)));
}
// dl 69553
double f3068(Value x_25618, Value b_25619, double sn_25585, Value sg_25575, double cs2_25584) { 
return ({ double t50501 = (num(x_25618) * sn_25585); (t50501 + (num((less(sg_25575, Value(0.0), 0) ? Value((-num(b_25619))) : b_25619)) * cs2_25584)); });
}
// at 69582
Value w3073(const Call& c) { (void)c;   const double y02_25643 = num(c.fn->held_()[0]); const Value X_25592 = c.fn->held_()[1]; const Value ex_25598 = c.fn->held_()[2]; const Value eb_25599 = c.fn->held_()[3]; const Value Z5_25593 = c.fn->held_()[4];  Value x_25644 = c[0]; Value y_25645 = c[1]; Value b_25646 = c[2]; 
Value q3_25647 = f3070(x_25644, b_25646, X_25592, ex_25598, eb_25599, Z5_25593);
return listed({element(q3_25647, 0.0), add(Value(y02_25643), y_25645), element(q3_25647, 1.0)});
}
// function 70571
Value w3166(const Call& c) { Globals& G = *now_; (void)c;     Value v_26244 = c[0]; 
return ({ const Value t51367[] = {v_26244, Value(0.12), Value(1.0)}; call(G.clamp_24, undefined, t51367, uint32_t(3)); });
}
// function 74251
Value w3211(const Call& c) { Globals& G = *now_; (void)c;   const double X_26483 = num(c.fn->held_()[0]);  Value q2_26484 = c[0]; 
return ({ const Value t51891 = ({ const bool t51888 = equal(get(q2_26484, NM(9), SITE(33208)), TX(311)); !t51888 ? Value(t51888) : ({ Value t51887 = G.ROOM6_2279; element(t51887, get(q2_26484, NM(286), SITE(33209))); }); }); !truthy(t51891) ? t51891 : Value(({ double t51890 = std::fabs((X_26483 - num(get(q2_26484, NM(283), SITE(33210))))); less(Value(t51890), add(({ Value t51889 = G.ROOM6_2279; element(t51889, get(q2_26484, NM(286), SITE(33211))); }), Value(8.0)), 0); })); });
}
// camping 84133
Value f3432(Value K_28026, Value X_28027, Value z_28028, Value i_28029, Value T4_28030) { Globals& G = *now_; 
Value P14_28031 = ({ const Value t55123[] = {K_28026, X_28027, z_28028}; call(G.spot3_2624, undefined, t55123, uint32_t(3)); }); Value Q_28032 = Value(function(w3433, "Q", 1, {K_28026, X_28027, z_28028}, 2)); Value wood4_28033 = ({ const Value t55124 = T4_28030; ({ const Value t55125[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t55124, NM(74), SITE(35173), t55125, uint32_t(1)); }); }); bool big3_28034 = less(({ const Value t55126[] = {i_28029, Value(5.0)}; call(G.hash_28, undefined, t55126, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t55127 = add(X_28027, Value(9.0)); Value t55128 = add(z_28028, Value(1.5)); f3420(K_28026, TX(2076), t55127, t55128, Value(7.0), i_28029, Value(function(w3434, "", 1, {T4_28030}, 2)), undefined, undefined); });
(void)({ const Value t55129 = K_28026; ({ const Value t55130[] = {made(SHAPE(534), {(big3_28034 ? TX(2077) : TX(2078)), X_28027, Value(1.0), Value(0.0), Value(5.2), (big3_28034 ? TX(95) : TX(2079)), Value(0.0), Value(1.0), Value(true)}), z_28028, Value(function(w3435, "", 1, {z_28028, K_28026}, 2))}; invoke(t55129, NM(1450), SITE(35174), t55130, uint32_t(3)); }); });
(void)({ const Value t55131 = P14_28031; ({ const Value t55132[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t55133 = T4_28030; ({ const Value t55134[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t55133, NM(74), SITE(35175), t55134, uint32_t(1)); }); })}; invoke(t55131, NM(129), SITE(35176), t55132, uint32_t(2)); }); });
(void)({ const Value t55135 = P14_28031; ({ const Value t55136[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_28033, Value(1.3)}; invoke(t55135, NM(372), SITE(35177), t55136, uint32_t(3)); }); });
for (Walk t55137(listed({Value((-3.9)), Value((-2.9))})); t55137.next();) { Value a2_28039 = t55137.now();
(void)({ const Value t55138 = P14_28031; ({ const Value t55139[] = {listed({listed({listed({Value((num(a2_28039) - 0.25)), Value(0.0)}), listed({add(a2_28039, Value(0.2)), Value(0.46)}), listed({Value((num(a2_28039) - 0.3)), Value(0.5)}), listed({Value((num(a2_28039) - 0.42)), Value(1.0)})}), listed({listed({add(a2_28039, Value(0.22)), Value(0.0)}), listed({Value((num(a2_28039) - 0.22)), Value(0.46)})})}), get(T4_28030, NM(365), SITE(35178)), Value(1.1)}; invoke(t55138, NM(372), SITE(35179), t55139, uint32_t(3)); }); });
}
Value nite_28035 = ({ const Value t55140[] = {K_28026, i_28029}; call(G.lamp5_2614, undefined, t55140, uint32_t(2)); });
(void)({ const Value t55141[] = {K_28026, nite_28035, Value(function(w3436, "", 0, {K_28026, P14_28031, X_28027, z_28028, i_28029}, 2))}; call(G.show_2615, undefined, t55141, uint32_t(3)); });
(void)({ const Value t55142[] = {K_28026, Value((1.0 - num(nite_28035))), Value(function(w3437, "", 0, {K_28026, X_28027, z_28028, i_28029}, 2))}; call(G.show_2615, undefined, t55142, uint32_t(3)); });
(void)({ Q_28032; undefined; });
return undefined;
}
// r 84971
Value f3448(Value n3_28100, Value world_28078, Box* i_28095) { Globals& G = *now_; 
return ({ const Value t55323[] = {get(world_28078, NM(296), SITE(35275)), add(Value(2200.0), n3_28100), i_28095->v}; call(G.hash_28, undefined, t55323, uint32_t(3)); });
}
Value w3448(const Call& c) { (void)c; const Value world_28078 = c.fn->held_()[0]; Box* i_28095 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3448(c[0], world_28078, i_28095)); }
// function 88263
Value w3602(const Call& c) { (void)c;   const double X_29437 = num(c.fn->held_()[0]); const double G14_29415 = num(c.fn->held_()[1]); const Value rooms2_29418 = c.fn->held_()[2];  Value q2_29444 = c[0]; 
return Value(((equal(get(q2_29444, NM(9), SITE(36874)), TX(311)) && less(get(q2_29444, NM(298), SITE(36875)), Value(90.0), 0)) && ({ double t58039 = std::fabs(((X_29437 + (G14_29415 / 2.0)) - num(get(q2_29444, NM(283), SITE(36876))))); less(Value(t58039), add(({ const Value t58038 = element(rooms2_29418, get(q2_29444, NM(286), SITE(36877))); truthy(t58038) ? t58038 : Value(11.0); }), Value((G14_29415 / 2.0))), 0); })));
}
// function 88294
Value w3610(const Call& c) { (void)c;   const Value K_29464 = c.fn->held_()[0];  Value q2_29467 = c[0]; 
return Value(((equal(get(q2_29467, NM(9), SITE(36903)), TX(253)) && ({ double t58109 = (num(get(q2_29467, NM(283), SITE(36904))) - 700.0); less(Value(t58109), get(K_29464, NM(283), SITE(36905)), 0); })) && ({ Value t58110 = add(get(q2_29467, NM(85), SITE(36906)), Value(700.0)); less(t58110, get(K_29464, NM(283), SITE(36907)), 1); })));
}
// at11 93985
Value f3647(double n3_29909, Value f3_29910, Value K_29902, Value o_29903, Value z_29904, Value H5_29905) { 
return f2784(K_29902, o_29903, z_29904, H5_29905, n3_29909, Value(function(w3648, "", 4, {f3_29910}, 2)));
}
// function 94152
Value w3675(const Call& c) { (void)c;   const double y_30072 = num(c.fn->held_()[0]); const double w_30053 = num(c.fn->held_()[1]);  Value x_30076 = c[0]; 
return listed({listed({listed({x_30076, Value((y_30072 + 2.3))}), listed({add(x_30076, Value(0.5)), Value((y_30072 + 2.8))})}), listed({listed({add(x_30076, Value(((w_30053 + 1.0) / 4.0))), Value((y_30072 + 2.3))}), listed({Value((num(add(x_30076, Value(((w_30053 + 1.0) / 4.0)))) - 0.5)), Value((y_30072 + 2.8))})})});
}
// function 98227
Value w3747(const Call& c) { (void)c;   const Value G14_30751 = c.fn->held_()[0];  Value __30754 = c[0]; Value e_30755 = c[1]; 
return listed({listed({Value(((num(e_30755) * num(G14_30751)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30755) * num(G14_30751)) / 8.0)), Value(1.2)})});
}
// thin2 103318
double f3928(double z_32000, Value E2_31837) { 
return (truthy(({ const Value t64322 = get(E2_31837, NM(846), SITE(40138)); !truthy(t64322) ? t64322 : Value(less(Value(z_32000), get(E2_31837, NM(846), SITE(40139)), 1)); })) ? 0.5 : 1.0);
}
// function 125831
Value w4133(const Call& c) { (void)c;   const Value k_33071 = c.fn->held_()[0];  Value n3_33072 = c[0]; 
return Value((num(n3_33072) * num(k_33071)));
}
// function 127033
Value w4155(const Call& c) { (void)c;     Value p2_33235 = c[0]; 
return ({ const Value t66539 = p2_33235; ({ const Value t66540[] = {TX(2450), Value(0.0), TX(2451), Value(0.012)}; invoke(t66539, NM(285), SITE(41192), t66540, uint32_t(4)); }); });
}
// function 139330
Value w4260(const Call& c) { (void)c;   const Value id_33945 = c.fn->held_()[0];  Value c2_33951 = c[0]; 
return Value(!equal(get(c2_33951, NM(1), SITE(42142)), id_33945));
}
// function 139194
Value w4329(const Call& c) { (void)c;     Value x_34142 = c[0]; 
return Value(!equal(x_34142, TX(2563)));
}
// function 140239
Value w4436(const Call& c) { (void)c;   const Value s2_34467 = c.fn->held_()[0];  Value l_34479 = c[0]; 
return Value(({ Value t69612 = get(l_34479, NM(631), SITE(43674)); less(t69612, Value(Jmax(1200.0, num(get(s2_34467, NM(861), SITE(43675))))), 2); }));
}
// function 143226
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35216 = c[0]; 
return ({ const Value t72190[] = {p2_35216}; call(G.radio_3743, undefined, t72190, uint32_t(1)); });
}
// function 146194
Value w4875(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35994 = c.fn->held_()[0]; const Value X_35989 = c.fn->held_()[1]; const Value B8_35993 = c.fn->held_()[2]; const Value k_35988 = c.fn->held_()[3]; const Value P14_35985 = c.fn->held_()[4];  Value n3_36044 = c[0]; Value i_36045 = c[1]; 
return ({ Value t74378 = add(TX(3903), i_36045); f4870(t74378, (truthy(({ const Value t74376 = regex(TX(3954), ""); ({ const Value t74377[] = {n3_36044}; invoke(t74376, NM(357), SITE(47296), t74377, uint32_t(1)); }); })) ? G.shell4_4528 : (truthy(({ const Value t74374 = regex(TX(3953), "i"); ({ const Value t74375[] = {n3_36044}; invoke(t74374, NM(357), SITE(47295), t74375, uint32_t(1)); }); })) ? G.piston_4529 : (truthy(({ const Value t74372 = regex(TX(3952), "i"); ({ const Value t74373[] = {n3_36044}; invoke(t74372, NM(357), SITE(47294), t74373, uint32_t(1)); }); })) ? G.pinion_4530 : G.shaft_4531))), p_35994, X_35989, B8_35993, k_35988, P14_35985); });
}
// function 146818
Value w4934(const Call& c) { (void)c;     Value p3_36173 = c[0]; 
return ({ const Value t74779 = p3_36173; ({ const Value t74780[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4063), Value(0.005)}; invoke(t74779, NM(330), SITE(47514), t74780, uint32_t(3)); }); });
}
// at 147330
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36220 = c.fn->held_()[0]; const Value r_36219 = c.fn->held_()[1]; const Value y_36221 = c.fn->held_()[2]; const Value X_36218 = c.fn->held_()[3];  Value t_36223 = c[0]; 
Value u_36224 = ({ const Value t74903[] = {t_36223, Value(2.8), Value(3.9)}; call(G.S19_4556, undefined, t74903, uint32_t(3)); }); Value M6_36225 = listed({({ const Value t74904 = z_36220; ({ const Value t74905[] = {t_36223}; invoke(t74904, NM(6), SITE(47567), t74905, uint32_t(1)); }); }), ({ const Value t74906 = r_36219; ({ const Value t74907[] = {t_36223}; invoke(t74906, NM(6), SITE(47568), t74907, uint32_t(1)); }); }), ({ const Value t74908 = y_36221; ({ const Value t74909[] = {t_36223}; invoke(t74908, NM(6), SITE(47569), t74909, uint32_t(1)); }); })});
if (truthy(({ const Value t74910[] = {t_36223, Value(2.7), Value(3.9)}; call(G.on6_4557, undefined, t74910, uint32_t(3)); }))) {
(void)({ Value t74913 = element(M6_36225, 1.0); Value t74914 = ({ const Value t74911[] = {add(X_36218, Value(0.5)), add(X_36218, Value(0.72)), u_36224}; call(G.mix24_4551, undefined, t74911, uint32_t(3)); }); Value t74915 = ({ const Value t74912[] = {Value(0.62), Value(0.9), u_36224}; call(G.mix24_4551, undefined, t74912, uint32_t(3)); }); f4698(t74913, t74914, t74915, made(SHAPE(766), {Value(1.0)})); });
}
if ((less(t_36223, Value(3.9), 1) && less(t_36223, Value(12.9), 0))) {
(void)({ Value t74916 = element(M6_36225, 1.0); Value t74917 = add(X_36218, Value(0.74)); f4698(t74916, t74917, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36223, Value(13.0), 1)) {
{
(void)({ const Value t74918 = TX(1122); set(element(M6_36225, 1.0), NM(94), t74918, SITE(47570)); t74918; });
(void)({ const double t74919 = 0.0; set(element(M6_36225, 1.0), NM(89), Value(t74919), SITE(47571)); t74919; });
(void)({ const Value t74920 = TX(999); set(element(M6_36225, 2.0), NM(94), t74920, SITE(47572)); t74920; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36225, listed({Value(function(w4945, "", 1, {X_36218}, 2))}), listed({Value(function(w4947, "", 1, {t_36223, X_36218, u_36224}, 2))})});
}
// function 147339
Value w4946(const Call& c) { (void)c;     Value p2_36227 = c[0]; 
return f4929(p2_36227, undefined);
}
// function 147978
Value w5122(const Call& c) { (void)c;   const double dy_36739 = num(c.fn->held_()[0]); const Value run9_36744 = c.fn->held_()[1]; const Value G14_36729 = c.fn->held_()[2]; const Value drip2_36738 = c.fn->held_()[3]; const Value deep4_36746 = c.fn->held_()[4]; const Value lit6_36747 = c.fn->held_()[5];  Value p_36763 = c[0]; 
for (Walk t75936(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t75936.next();) { const Value t75937 = listOf(t75936.now()); Value dx_36764 = element(t75937, 0.0); Value l_36765 = element(t75937, 1.0); Value w_36766 = element(t75937, 2.0);
{
double y_36767 = (dy_36739 - ({ double t75938 = (num(l_36765) * num(run9_36744)); (t75938 * (truthy(get(G14_36729, NM(1148), SITE(48271))) ? 0.36 : 1.0)); }));
(void)({ const Value t75939 = p_36763; ({ const Value t75940[] = {listed({listed({add(drip2_36738, dx_36764), Value(dy_36739)}), listed({add(drip2_36738, dx_36764), Value(y_36767)})}), deep4_36746, w_36766}; invoke(t75939, NM(330), SITE(48272), t75940, uint32_t(3)); }); });
(void)({ const Value t75941 = p_36763; ({ const Value t75942[] = {add(drip2_36738, dx_36764), Value(y_36767), Value((num(w_36766) * 0.95)), deep4_36746, Value(0.0)}; invoke(t75941, NM(133), SITE(48273), t75942, uint32_t(5)); }); });
(void)({ const Value t75943 = p_36763; ({ const Value t75944[] = {Value(({ Value t75945 = add(drip2_36738, dx_36764); (num(t75945) - (num(w_36766) * 0.3)); })), Value((y_36767 + (num(w_36766) * 0.2))), Value((num(w_36766) * 0.3)), lit6_36747, Value(0.0)}; invoke(t75943, NM(133), SITE(48274), t75944, uint32_t(5)); }); });
}
}
return undefined;
}
// view 148184
Value w5157(const Call& c) { (void)c;   const double cut3_36936 = num(c.fn->held_()[0]); const Value ex_36932 = c.fn->held_()[1]; const bool lift6_36933 = truthy(c.fn->held_()[2]); const Value mx_36931 = c.fn->held_()[3]; const Value d_36930 = c.fn->held_()[4];  Value t_36941 = c[0]; 
return (less(t_36941, Value(cut3_36936), 0) ? listed({ex_36932, Value((lift6_36933 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_36931) - (num(d_36930) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 148436
Value w5220(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_37156 = c.fn->held_()[0]; const double u_37158 = num(c.fn->held_()[1]);  Value q2_37159 = c[0]; Value i_37160 = c[1]; 
return ({ const Value t76637[] = {element(all6_37156, i_37160), q2_37159, Value(u_37158)}; call(G.mix26_4610, undefined, t76637, uint32_t(3)); });
}
// function 156217
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37806 = c.fn->held_()[0]; Box* n3_37807 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t77921 = call(G.mutedHere_4978, undefined, nullptr, uint32_t(0)); !truthy(t77921) ? t77921 : ({ const Value t77919 = G.host3_4939; ({ const Value t77920[] = {TX(2552), made(SHAPE(946), {Value(26.0), Value((num(own8_37806) * (1.0 - (num(n3_37807->v) / 6.0))))})}; invoke(t77919, NM(2174), SITE(49751), t77920, uint32_t(2)); }); }); });
}
// function 158533
Value w5436(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_38008 = num(c.fn->held_()[1]);   
return ({ const Value t79256 = G.strip3_4950; ({ const Value t79257[] = {t_38009->v, f5383(t_38009->v), Value(dt_38008)}; invoke(t79256, NM(429), SITE(51259), t79257, uint32_t(3)); }); });
}
// r1 27
Value w5450(const Call& c) { (void)c;     Value v_38028 = c[0]; 
return Value((Jround((num(v_38028) * 10.0)) / 10.0));
}
// clear 45
Value w5454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79298 = Value(array()); set(self, NM(1134), t79298, SITE(51292)); t79298; });
(void)({ const Value t79299 = Value(array()); set(self, NM(1123), t79299, SITE(51293)); t79299; });
(void)({ const Value t79300 = Value(object()); set(self, NM(645), t79300, SITE(51294)); t79300; });
(void)({ const Value t79301 = Value(array()); set(self, NM(637), t79301, SITE(51295)); t79301; });
(void)({ const Value t79302 = Value(array()); set(self, NM(2289), t79302, SITE(51296)); t79302; });
(void)({ const double t79303 = 0.0; set(self, NM(1359), Value(t79303), SITE(51297)); t79303; });
(void)({ const double t79304 = 0.0; set(self, NM(1424), Value(t79304), SITE(51298)); t79304; });
(void)({ const double t79305 = 0.0; set(self, NM(104), Value(t79305), SITE(51299)); t79305; });
(void)({ const double t79306 = 0.0; set(self, NM(2290), Value(t79306), SITE(51300)); t79306; });
(void)({ const Value t79307 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(320), t79307, SITE(51301)); t79307; });
(void)({ const Value t79308 = null; set(self, NM(2291), t79308, SITE(51302)); t79308; });
return undefined;
}
// keep4 75
Value f5458(Value k_38039, Value f3_38040) { 
Value o_38041 = ({ const Value t79364 = element(global(NM(2151), SITE(51359)), k_38039); ({ const Value t79365[] = {global(NM(2151), SITE(51360))}; invoke(t79364, NM(1705), SITE(51361), t79365, uint32_t(1)); }); });
(void)({ Value t79367 = global(NM(2151), SITE(51362)); ({ const Value t79366 = Value(function(w5459, "", 0, {o_38041, f3_38040}, 2)); put(t79367, k_38039, t79366); t79366; }); });
return undefined;
}
// built 351
Value w5498(const Call& c) { (void)c;     Value q2_38137 = c[0]; 
if (!truthy(get(q2_38137, NM(304), SITE(51698)))) {
return Value(1.0);
}
double n3_38138 = 0.0;
for (Walk t79722(get(q2_38137, NM(555), SITE(51699))); t79722.next();) { Value i_38139 = t79722.now();
if (!equal(i_38139, ({ 0.0; undefined; }))) {
(n3_38138 = (n3_38138 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t79723 = n3_38138; (t79723 / num(get(q2_38137, NM(304), SITE(51700)))); })));
}
// function 1373
Value w5591(const Call& c) { (void)c;   const Value F6_38685 = c.fn->held_()[0];  Value id_38689 = c[0]; 
return ({ const Value t80889 = get(F6_38685, NM(726), SITE(52671)); ({ const Value t80890[] = {id_38689}; invoke(t80889, NM(2221), SITE(52672), t80890, uint32_t(1)); }); });
}
// constructor 1869
Value w5661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38986 = c[0]; 
(void)({ const Value t81531 = ({ const Value t81530[] = {el2_38986}; construct(G.Surface_126, t81530, uint32_t(1)); }); set(self, NM(283), t81531, SITE(53271)); t81531; });
(void)({ const double t81532 = 60.0; set(self, NM(38), Value(t81532), SITE(53272)); t81532; });
(void)({ const Value t81533 = construct(G.Calm_128, nullptr, uint32_t(0)); set(self, NM(736), t81533, SITE(53273)); t81533; });
return self;
}
// at11 2061
Value f5696(Value v_39146, double km_39147, Value clamp50_39103, Value U2_39112) { 
return ({ const Value t81796[] = {Value(({ double t81798 = ({ Value t81797 = get(v_39146, NM(1739), SITE(53494)); (num(t81797) / (f5694(U2_39112) ? 1.609 : 1.0)); }); (t81798 / num(f5695(Value(km_39147), U2_39112))); })), Value(0.0), Value(1.03)}; call(clamp50_39103, undefined, t81796, uint32_t(3)); });
}
// max 2785
Value w5750(const Call& c) { (void)c;      
return Value(6000.0);
}
// a2 2966
Value f5765(double v_39614, Value clk2_39101) { 
return ({ const Value t83143[] = {Value(((-125.0) + ((250.0 * (v_39614 + 1.0)) / 3.0)))}; call(clk2_39101, undefined, t83143, uint32_t(1)); });
}
// X 4719
double f5884(double i_40445, double L2_40439, Value q2_40441, double cw_40438, Value jit_40424, Value px3_40410, Box* h4_40412) { 
return ({ double t85039 = (L2_40439 + (num(element(q2_40441, (i_40445 * 2.0))) * cw_40438)); (t85039 + (truthy(jit_40424) ? ({ double t85038 = (std::sin(num(add(Value(((i_40445 * 7.3) + (cw_40438 * 31.0))), px3_40410))) * num(jit_40424)); (t85038 * num(h4_40412->v)); }) : 0.0)); });
}
// block 5292
Value w5943(const Call& c) { (void)c;     Value p_40816 = c[0]; Value S37_40817 = c[1]; Value col_40818 = c[2]; 
{ double i_40819 = 0.0;
for (; (i_40819 < 22.0); (i_40819 = (i_40819 + 1.0))) {
{
Value a2_40820 = add(({ const Value t85780 = p_40816; ({ const Value t85781[] = {S37_40817, Value((({ Value t85782 = get(S37_40817, NM(412), SITE(55867)); (num(t85782) * i_40819); }) / 22.0))}; invoke(t85780, NM(1361), SITE(55868), t85781, uint32_t(2)); }); }), Value(0.012)); double b_40821 = (num(({ const Value t85783 = p_40816; ({ const Value t85784[] = {S37_40817, Value((({ Value t85785 = get(S37_40817, NM(412), SITE(55869)); (num(t85785) * (i_40819 + 1.0)); }) / 22.0))}; invoke(t85783, NM(1361), SITE(55870), t85784, uint32_t(2)); }); })) - 0.012); Value c2_40822 = ({ const Value t85786[] = {Value(i_40819), Value((({ Value t85787 = get(S37_40817, NM(412), SITE(55871)); (num(t85787) * (i_40819 + 0.5)); }) / 22.0))}; call(col_40818, undefined, t85786, uint32_t(2)); });
if (!truthy(c2_40822)) {
continue;
}
Value q2_40823 = listed({Value(std::cos(num(a2_40820))), Value(std::sin(num(a2_40820))), Value(std::cos(b_40821)), Value(std::sin(b_40821))});
(void)({ const Value t85788 = p_40816; ({ const Value t85789[] = {listed({Value((num(element(q2_40823, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_40823, 1.0)) * 104.0))), Value((num(element(q2_40823, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_40823, 1.0)) * 128.0))), Value((num(element(q2_40823, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_40823, 3.0)) * 128.0))), Value((num(element(q2_40823, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_40823, 3.0)) * 104.0)))})}; invoke(t85788, NM(371), SITE(55872), t85789, uint32_t(1)); }); });
(void)({ const Value t85790 = c2_40822; set(get(p_40816, NM(0), SITE(55873)), NM(49), t85790, SITE(55874)); t85790; });
(void)({ const Value t85791 = get(p_40816, NM(0), SITE(55875)); invoke(t85791, NM(74), SITE(55876), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// live 5695
Value w5967(const Call& c) { Globals& G = *now_; (void)c;     Value p_40971 = c[0]; Value S37_40972 = c[1]; Value D9_40973 = c[2]; Value v_40974 = c[3]; 
for (Walk t86408(listed({listed({Value((-35.0)), TX(5596), Value(less(get(get(v_40974, NM(89), SITE(56249)), NM(2418), SITE(56250)), Value(0.7), 0))}), listed({Value(35.0), TX(5597), Value(equal(get(v_40974, NM(57), SITE(56251)), TX(39)))})})); t86408.next();) { const Value t86409 = listOf(t86408.now()); Value px3_40975 = element(t86409, 0.0); Value c2_40976 = element(t86409, 1.0); Value on13_40977 = element(t86409, 2.0);
(void)({ const Value t86410 = p_40971; ({ const Value t86411[] = {px3_40975, Value(74.0), Value(6.0), c2_40976, ({ const Value t86412 = get(v_40974, NM(84), SITE(56252)); !truthy(t86412) ? t86412 : on13_40977; }), TX(3818)}; invoke(t86410, NM(383), SITE(56253), t86411, uint32_t(6)); }); });
}
(void)({ const Value t86413 = p_40971; ({ const Value t86414[] = {get(v_40974, NM(57), SITE(56254)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t86415 = v_40974; ({ const Value t86416[] = {TX(5590), TX(5598)}; invoke(t86415, NM(365), SITE(56255), t86416, uint32_t(2)); }); }), ({ Obj* t86417 = object(3); copyInto(t86417, G.DECO_182); t86417->put(NM(32), Value(0.6)); t86417->put(NM(2399), Value(14.0)); Value{t86417}; })}; invoke(t86413, NM(2429), SITE(56256), t86414, uint32_t(6)); }); });
(void)({ const Value t86418 = p_40971; ({ const Value t86419[] = {get(v_40974, NM(876), SITE(56257)), Value(10.5), Value(19.5), Value(12.0), TX(5590), ({ Obj* t86420 = object(4); copyInto(t86420, G.DECO_182); t86420->put(NM(32), Value(0.6)); t86420->put(NM(425), Value(0.34)); t86420->put(NM(2399), Value(29.0)); Value{t86420}; })}; invoke(t86418, NM(2429), SITE(56258), t86419, uint32_t(6)); }); });
(void)({ const Value t86421 = p_40971; ({ const Value t86422[] = {get(v_40974, NM(2438), SITE(56259)), Value(0.0), Value(35.0), Value(6.0), TX(5590), made(SHAPE(1026), {Value(1.0), Value(30.0)})}; invoke(t86421, NM(60), SITE(56260), t86422, uint32_t(6)); }); });
(void)({ const Value t86423 = p_40971; ({ const Value t86424[] = {Value(0.0), Value((-23.0)), ({ const Value t86425 = p_40971; ({ const Value t86426[] = {S37_40972, get(v_40974, NM(28), SITE(56261))}; invoke(t86425, NM(1361), SITE(56262), t86426, uint32_t(2)); }); }), TX(5393), Value(63.0), Value(6.4), TX(3733), Value(14.0)}; invoke(t86423, NM(657), SITE(56263), t86424, uint32_t(8)); }); });
(void)({ const Value t86427 = p_40971; ({ const Value t86428[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t86429 = p_40971; ({ const Value t86430[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t86429, NM(1025), SITE(56264), t86430, uint32_t(3)); }); })}; invoke(t86427, NM(130), SITE(56265), t86428, uint32_t(4)); }); });
return undefined;
}
// function 6428
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41298 = c.fn->held_()[0];  Value f3_41303 = c[0]; Value i_41304 = c[1]; 
Value a2_41305 = ({ const Value t87477[] = {Value(((-76.0) + (num(i_41304) * 38.0)))}; call(G.clk_165, undefined, t87477, uint32_t(1)); });
(void)({ const Value t87478 = p_41298; ({ const Value t87479[] = {Value((std::cos(num(a2_41305)) * 68.0)), Value((4.0 + (std::sin(num(a2_41305)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_41303, TX(4822), Value(0.12)}; invoke(t87478, NM(2435), SITE(56923), t87479, uint32_t(8)); }); });
return undefined;
}
// pos 6758
Value w6075(const Call& c) { (void)c; Value self = c.self;    Value S37_41460 = c[0]; Value r_41461 = c[1]; Value now3_41462 = c[2]; 
const Value t87950 = listOf(({ const Value t87948 = self; ({ const Value t87949[] = {S37_41460, r_41461, now3_41462}; invoke(t87948, NM(367), SITE(57240), t87949, uint32_t(3)); }); })); Value a2_41463 = element(t87950, 0.0); Value y_41464 = element(t87950, 1.0);
return ((std::fabs(num(a2_41463)) > 1.3) ? null : listed({Value(6.0), y_41464, Value(1.0), Value(0.0)}));
}
// moveTo 7438
Value w6128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41742 = c[0]; Value y_41743 = c[1]; 
(void)({ const Value t88729[] = {x_41742, y_41743}; call(G.see_215, undefined, t88729, uint32_t(2)); });
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = true);
(void)(G.ax_219 = x_41742);
(void)(G.ay_220 = y_41743);
(void)({ const Value t88730 = get(G.P_202, NM(149), SITE(57917)); ({ const Value t88731[] = {self, x_41742, y_41743}; invoke(t88730, NM(63), SITE(57918), t88731, uint32_t(3)); }); });
return undefined;
}
// work 7708
Value w6171(const Call& c) { Globals& G = *now_; (void)c;     Value t_41842 = c[0]; 
return made(SHAPE(1102), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t88855[] = {Value((num(t_41842) * 4.0))}; call(G.sin_238, undefined, t88855, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t88856[] = {Value(((num(t_41842) * 4.0) + 0.5))}; call(G.sin_238, undefined, t88856, uint32_t(1)); })))))}), Value(0.3)});
}
// constructor 8793
Value w6290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t89111 = self; invoke(t89111, NM(895), SITE(57991), nullptr, uint32_t(0)); });
return self;
}
// gateAt 9241
Value w6319(const Call& c) { Globals& G = *now_; (void)c;     Value i_42053 = c[0]; Value time_42054 = c[1]; 
double t_42055 = Jmod(num(add(time_42054, Value((74.0 * num(({ const Value t89210[] = {get(i_42053, NM(296), SITE(58056)), Value(4.0)}; call(G.hash_28, undefined, t89210, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1148), {Value(t_42055), Value(((t_42055 > 4.0) && (t_42055 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// inside 9591
Value w6337(const Call& c) { (void)c;     Value l_42123 = c[0]; Value x_42124 = c[1]; Value y_42125 = c[2]; 
bool q2_42126 = false;
{ double i_42127 = 0.0; double j_42128 = (num(lengthOf(l_42123, SITE(58096))) - 1.0);
for (; ({ double t89294 = i_42127; less(Value(t89294), lengthOf(l_42123, SITE(58097)), 0); }); (void)(j_42128 = ({ const double t89292 = i_42127; i_42127 = (t89292 + 1.0); t89292; }))) {
if ((({ bool t89295 = less(element(element(l_42123, i_42127), 1.0), y_42125, 1); !(t89295 == less(element(element(l_42123, j_42128), 1.0), y_42125, 1)); }) && less(x_42124, ({ double t89300 = ({ double t89299 = ({ double t89297 = ({ Value t89296 = element(element(l_42123, j_42128), 0.0); (num(t89296) - num(element(element(l_42123, i_42127), 0.0))); }); (t89297 * (num(y_42125) - num(element(element(l_42123, i_42127), 1.0)))); }); (t89299 / ({ Value t89298 = element(element(l_42123, j_42128), 1.0); (num(t89298) - num(element(element(l_42123, i_42127), 1.0))); })); }); add(Value(t89300), element(element(l_42123, i_42127), 0.0)); }), 0))) {
(void)(q2_42126 = !q2_42126);
}
} }
return Value(q2_42126);
}
// apse 11294
Value w6435(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42740 = c[0]; Value a2_42741 = c[1]; Value w_42742 = c[2]; Value h4_42743 = c[3]; Value q2_42744 = c[4]; Value roof4_42745 = c[5]; Value s2_42746 = c[6]; 
(void)({ const Value t90616 = P14_42740; ({ const Value t90617[] = {a2_42741, Value((-2.0)), w_42742, add(h4_42743, Value(2.0)), q2_42744}; invoke(t90616, NM(381), SITE(59054), t90617, uint32_t(5)); }); });
(void)({ const Value t90618 = P14_42740; ({ const Value t90619[] = {listed({listed({Value((num(a2_42741) - 0.4)), Value((num(h4_42743) - 0.2))}), listed({add(a2_42741, Value((num(w_42742) * 0.2))), add(h4_42743, Value((num(w_42742) * 0.26)))}), listed({add(a2_42741, Value((num(w_42742) / 2.0))), add(h4_42743, Value((num(w_42742) * 0.36)))}), listed({add(a2_42741, Value((num(w_42742) * 0.8))), add(h4_42743, Value((num(w_42742) * 0.26)))}), listed({add(add(a2_42741, w_42742), Value(0.4)), Value((num(h4_42743) - 0.2))})}), ({ const Value t90620 = P14_42740; ({ const Value t90621[] = {roof4_42745}; invoke(t90620, NM(375), SITE(59055), t90621, uint32_t(1)); }); })}; invoke(t90618, NM(129), SITE(59056), t90619, uint32_t(2)); }); });
(void)({ const Value t90622[] = {P14_42740, add(a2_42741, Value((num(w_42742) * 0.2))), Value((num(h4_42743) * 0.42)), Value(2.0), Value((num(w_42742) * 0.36)), Value((num(w_42742) * 0.18)), Value((num(h4_42743) * 0.36)), s2_42746}; call(G.win_402, undefined, t90622, uint32_t(8)); });
return undefined;
}
// day 12167
Value w6511(const Call& c) { (void)c;     Value e_43210 = c[0]; 
return Value(less(get(e_43210, NM(434), SITE(59823)), Value((-4.0)), 1));
}
// tr 15552
Value f6734(double b0_44925, double b1_44926, double w_44915, Value c2_44906, Value p_44912, Value m3_44910) { 

(void)({ const Value t97054 = c2_44906; invoke(t97054, NM(148), SITE(63266), nullptr, uint32_t(0)); });
(void)({ const Value t97055 = c2_44906; ({ const Value t97056[] = {Value(({ Value t97057 = get(p_44912, NM(0), SITE(63267)); (num(t97057) - f6735(b0_44925, w_44915)); })), Value(({ Value t97058 = get(p_44912, NM(33), SITE(63268)); (num(t97058) - (b0_44925 * num(m3_44910))); }))}; invoke(t97055, NM(149), SITE(63269), t97056, uint32_t(2)); }); });
(void)({ const Value t97059 = c2_44906; ({ const Value t97060[] = {Value(({ Value t97061 = get(p_44912, NM(0), SITE(63270)); (num(t97061) - f6735(b1_44926, w_44915)); })), Value(({ Value t97062 = get(p_44912, NM(33), SITE(63271)); (num(t97062) - (b1_44926 * num(m3_44910))); }))}; invoke(t97059, NM(62), SITE(63272), t97060, uint32_t(2)); }); });
(void)({ const Value t97063 = c2_44906; ({ const Value t97064[] = {({ Value t97065 = get(p_44912, NM(0), SITE(63273)); add(t97065, Value(f6735(b1_44926, w_44915))); }), Value(({ Value t97066 = get(p_44912, NM(33), SITE(63274)); (num(t97066) - (b1_44926 * num(m3_44910))); }))}; invoke(t97063, NM(62), SITE(63275), t97064, uint32_t(2)); }); });
(void)({ const Value t97067 = c2_44906; ({ const Value t97068[] = {({ Value t97069 = get(p_44912, NM(0), SITE(63276)); add(t97069, Value(f6735(b0_44925, w_44915))); }), Value(({ Value t97070 = get(p_44912, NM(33), SITE(63277)); (num(t97070) - (b0_44925 * num(m3_44910))); }))}; invoke(t97067, NM(62), SITE(63278), t97068, uint32_t(2)); }); });
(void)({ const Value t97071 = c2_44906; invoke(t97071, NM(158), SITE(63279), nullptr, uint32_t(0)); });
(void)({ const Value t97072 = c2_44906; invoke(t97072, NM(74), SITE(63280), nullptr, uint32_t(0)); });
return undefined;
}
// species 17777
Value w6907(const Call& c) { (void)c;     Value r_45758 = c[0]; 
return (less(r_45758, Value(0.85), 0) ? listed({TX(246), Value(9.0), Value(22.0)}) : listed({TX(236), Value(1.0), Value(2.5)}));
}
// dockAt 18531
Value w6919(const Call& c) { Globals& G = *now_; (void)c;     Value i_45782 = c[0]; Value n3_45783 = c[1]; 
return ({ Value t99039 = get(i_45782, NM(283), SITE(64492)); add(t99039, Value(({ double t99038 = (num(n3_45783) - ((num(get(G.STOP_570, NM(851), SITE(64493))) - 1.0) / 2.0)); (t99038 * num(get(G.STOP_570, NM(425), SITE(64494)))); }))); });
}
// line2 18585
Value w6923(const Call& c) { (void)c;     Value c2_45794 = c[0]; Value p_45795 = c[1]; 
(void)({ const Value t99051 = c2_45794; invoke(t99051, NM(148), SITE(64501), nullptr, uint32_t(0)); });
(void)({ const Value t99052 = p_45795; ({ const Value t99053[] = {Value(function(w6924, "", 2, {c2_45794}, 2))}; invoke(t99052, NM(12), SITE(64502), t99053, uint32_t(1)); }); });
return undefined;
}
// in 20091
Value w6998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46014 = c[0]; Value b_46015 = c[1]; 
return add(a2_46014, Value(({ double t99626 = (num(b_46015) - num(a2_46014)); (t99626 * num(({ const Value t99625 = self; invoke(t99625, NM(1282), SITE(65022), nullptr, uint32_t(0)); }))); })));
}
// fresh 20855
Value w7078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100735 = 0.0; set(get(self, NM(330), SITE(66216)), NM(7), Value(t100735), SITE(66217)); t100735; });
(void)({ Value t100738 = get(self, NM(2563), SITE(66219)); ({ const double t100737 = ({ const double t100736 = 0.0; put(get(self, NM(2563), SITE(66218)), Value(1.0), Value(t100736)); t100736; }); put(t100738, Value(0.0), Value(t100737)); t100737; }); });
return undefined;
}
// function 21131
Value w7111(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46613 = c[0]; 
return ({ const Value t101133 = self; ({ const Value t101134[] = {o_46613}; invoke(t101133, NM(671), SITE(66560), t101134, uint32_t(1)); }); });
}
// out 21161
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_46617 = c[0]; Value t101155 = c[1]; if (t101155.undef()) t101155 = get(get(self, NM(807), SITE(66581)), NM(583), SITE(66582)); Value q2_46618 = t101155; 
double e_46619 = ({ Value t101156 = get(q2_46618, NM(1136), SITE(66583)); (num(t101156) / G.LANE_31); }); double n3_46620 = (num(get(q2_46618, NM(304), SITE(66584))) - 1.0);
return (less(y_46617, Value(n3_46620), 2) ? y_46617 : Value((less(y_46617, Value(((n3_46620 + 1.0) + e_46619)), 3) ? (num(y_46617) - e_46619) : (num(add(y_46617, Value((e_46619 * n3_46620)))) / (1.0 + e_46619)))));
}
// band 21310
Value w7127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46683 = c[0]; 
Value w_46684 = ({ const Value t101303 = self; ({ const Value t101304[] = {o_46683}; invoke(t101303, NM(884), SITE(66742), t101304, uint32_t(1)); }); });
return (truthy(({ const Value t101308 = w_46684; !truthy(t101308) ? t101308 : Value(less(element(w_46684, 0.0), Value(4.0), 0)); })) ? ({ Obj* t101305 = object(4); t101305->put(NM(659), get(self, NM(807), SITE(66743))); copyInto(t101305, ({ const Value t101306 = self; ({ const Value t101307[] = {element(w_46684, 0.0), element(w_46684, 1.0)}; invoke(t101306, NM(1183), SITE(66744), t101307, uint32_t(2)); }); })); t101305->put(NM(1153), element(w_46684, 0.0)); t101305->put(NM(1154), element(w_46684, 1.0)); Value{t101305}; }) : null);
}
// verge 26217
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value d_47742 = c[0]; 
return ({ const Value t104172[] = {d_47742, Value(G.SIDE2_840)}; call(G.edge_845, undefined, t104172, uint32_t(2)); });
}
// spot 26508
Value w7343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47849 = c[0]; 
Value p_47850 = get(self, NM(702), SITE(69888)); Value l_47851 = ({ const Value t104389 = ({ const Value t104387 = get(p_47850, NM(839), SITE(69889)); ({ const Value t104388[] = {Value(function(w7344, "", 1, {}, 2))}; invoke(t104387, NM(4), SITE(69890), t104388, uint32_t(1)); }); }); ({ const Value t104390[] = {Value(function(w7345, "", 1, {}, 2))}; invoke(t104389, NM(41), SITE(69891), t104390, uint32_t(1)); }); });
if (truthy(get(p_47850, NM(540), SITE(69892)))) {
{ Value x_47855 = add(element(get(p_47850, NM(540), SITE(69893)), 0.0), Value(0.3));
for (; ({ Value t104392 = x_47855; less(t104392, element(get(p_47850, NM(540), SITE(69894)), 1.0), 0); }); (void)(x_47855 = add(x_47855, Value(0.9)))) {
(void)({ const Value t104393 = l_47851; ({ const Value t104394[] = {made(SHAPE(175), {x_47855, get(G.IN_888, NM(473), SITE(69895)), TX(654)}), made(SHAPE(175), {x_47855, get(G.IN_888, NM(107), SITE(69896)), TX(654)})}; invoke(t104393, NM(5), SITE(69897), t104394, uint32_t(2)); }); });
} }
}
Value f3_47852 = ({ const Value t104395 = l_47851; ({ const Value t104396[] = {Value(function(w7346, "", 1, {self}, 2))}; invoke(t104395, NM(4), SITE(69898), t104396, uint32_t(1)); }); });
return ({ const Value t104397 = S37_47849; ({ const Value t104398[] = {(truthy(lengthOf(f3_47852, SITE(69899))) ? f3_47852 : l_47851)}; invoke(t104397, NM(896), SITE(69900), t104398, uint32_t(1)); }); });
}
// function 26511
Value w7347(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47856 = c.fn->held_()[0];  Value a2_47857 = c[0]; 
return ({ const Value t104409 = ({ const Value t104406 = ({ const Value t104403 = get(a2_47857, NM(546), SITE(69910)); !truthy(t104403) ? t104403 : Value(!truthy(get(a2_47857, NM(905), SITE(69911)))); }); !truthy(t104406) ? t104406 : Value(less(({ const Value t104404[] = {Value(({ Value t104405 = get(a2_47857, NM(0), SITE(69912)); (num(t104405) - num(get(q2_47856, NM(0), SITE(69913)))); }))}; call(G.abs5_881, undefined, t104404, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t104409) ? t104409 : Value(less(({ const Value t104407[] = {Value(({ Value t104408 = get(a2_47857, NM(298), SITE(69914)); (num(t104408) - num(get(q2_47856, NM(298), SITE(69915)))); }))}; call(G.abs5_881, undefined, t104407, uint32_t(1)); }), Value(0.5), 0)); });
}
// put 27639
Value w7420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48150 = c[0]; Value U2_48151 = c[1]; Value go4_48152 = c[2]; Value v_48153 = c[3]; Value i_48154 = c[4]; Value things20_48155 = c[5]; Value dt_48156 = c[6]; 
double m3_48157 = (less(get(g_48150, NM(830), SITE(71065)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_48158 = made(SHAPE(1299), {get(g_48150, NM(283), SITE(71066)), get(g_48150, NM(829), SITE(71067)), get(g_48150, NM(828), SITE(71068)), ({ 0.0; undefined; }), get(g_48150, NM(11), SITE(71069)), ({ const Value t105693[] = {g_48150}; call(G.width_850, undefined, t105693, uint32_t(1)); })});
(void)({ Value t105697 = get(g_48150, NM(11), SITE(71070)); Value t105698 = ({ 0.0; undefined; }); f694(o_48158, U2_48151, go4_48152, v_48153, t105697, t105698, ({ Value t105695; t105695 = ({ const Value t105696 = get(g_48150, NM(478), SITE(71071)); if (t105696.none()) goto L105694; get(t105696, NM(2439), SITE(71072)); }); L105694: t105695; })); });
Value b_48159 = ({ const Value t105699[] = {o_48158, get(i_48154, NM(283), SITE(71073))}; call(G.bodyOf2_864, undefined, t105699, uint32_t(2)); });
for (Walk t105700(things20_48155); t105700.next();) { Value t_48160 = t105700.now();
for (Walk t105701((truthy(get(t_48160, NM(59), SITE(71074))) ? listed({Value(m3_48157), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t105701.next();) { Value e_48161 = t105701.now();
if ((f693(b_48159, get(t_48160, NM(259), SITE(71075)), e_48161, undefined) && !({ Value t105702 = get(g_48150, NM(259), SITE(71076)); f693(t105702, get(t_48160, NM(259), SITE(71077)), e_48161, undefined); }))) {
{
if (truthy(get(t_48160, NM(80), SITE(71078)))) {
(void)({ Value t105704; t105704 = ({ const Value t105705 = self; const Value t105706 = get(t105705, NM(2096), SITE(71079)); if (t105706.none()) goto L105703; ({ const Value t105707[] = {get(t_48160, NM(80), SITE(71080)), Value((30.0 - num(({ const Value t105708[] = {Value(({ Value t105709 = get(g_48150, NM(283), SITE(71081)); (num(t105709) - num(get(i_48154, NM(283), SITE(71082)))); })), get(g_48150, NM(829), SITE(71083))}; call(G.lat_844, undefined, t105708, uint32_t(2)); })))), dt_48156, Value(true)}; call(t105706, t105705, t105707, uint32_t(4)); }); }); L105703: t105704; });
}
return Value(false);
}
}
}
}
(void)({ const Value t105710 = get(o_48158, NM(283), SITE(71084)); set(g_48150, NM(283), t105710, SITE(71085)); t105710; });
(void)({ const Value t105711 = get(o_48158, NM(827), SITE(71086)); set(g_48150, NM(829), t105711, SITE(71087)); t105711; });
(void)({ const Value t105712 = get(o_48158, NM(828), SITE(71088)); set(g_48150, NM(828), t105712, SITE(71089)); t105712; });
(void)({ const Value t105713 = g_48150; const Value t105715 = get(t105713, NM(652), SITE(71090)); const Value t105716 = add(t105715, go4_48152); set(t105713, NM(652), t105716, SITE(71091)); t105716; });
(void)({ const Value t105717 = b_48159; set(g_48150, NM(259), t105717, SITE(71092)); t105717; });
return Value(true);
}
// hx4 33859
Value w7603(const Call& c) { (void)c;     Value s2_48697 = c[0]; 
return ({ const Value t108651 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108652[] = {Value(function(w7604, "", 1, {s2_48697}, 2))}; invoke(t108651, NM(41), SITE(73224), t108652, uint32_t(1)); }); });
}
// step3 33960
static Sleeper g7610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48739 = c[0]; Value z_48740 = c[1]; 
while (less(({ const Value t108802[] = {Value((num(get(a2_48739, NM(298), SITE(73359))) - num(z_48740)))}; call(G.abs7_998, undefined, t108802, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_48741 = ({ const Value t108803[] = {({ const Value t108804[] = {Value((num(get(a2_48739, NM(298), SITE(73360))) - num(z_48740)))}; call(G.abs7_998, undefined, t108804, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_996, undefined, t108803, uint32_t(2)); });
(void)({ const Value t108805 = a2_48739; const Value t108807 = get(t108805, NM(298), SITE(73361)); const Value t108808 = add(t108807, Value((Jsign((num(z_48740) - num(get(a2_48739, NM(298), SITE(73362))))) * num(q2_48741)))); set(t108805, NM(298), t108808, SITE(73363)); t108808; });
(void)({ const Value t108809 = a2_48739; ({ const Value t108810[] = {q2_48741, Value(0.9)}; invoke(t108809, NM(1592), SITE(73364), t108810, uint32_t(2)); }); });
}
}
(void)({ const Value t108811 = a2_48739; invoke(t108811, NM(636), SITE(73365), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 34219
Value w7634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_48823 = get(get(self, NM(916), SITE(73632)), NM(287), SITE(73633));
return ((equal(L2_48823, TX(11)) || equal(L2_48823, TX(10))) ? ({ const Value t109136 = self; ({ const Value t109137[] = {TX(684), made(SHAPE(1322), {TX(6262), (equal(L2_48823, TX(11)) ? TX(6263) : TX(6259)), Value((equal(L2_48823, TX(11)) ? 5.0 : 2.0)), TX(6264), TX(6265), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t109136, NM(886), SITE(73634), t109137, uint32_t(2)); }); }) : ({ const Value t109138 = self; ({ const Value t109139[] = {TX(684), made(SHAPE(1323), {(equal(L2_48823, TX(226)) ? TX(6266) : (equal(L2_48823, TX(666)) ? TX(6267) : TX(6268))), (equal(L2_48823, TX(226)) ? TX(6269) : TX(6270)), Value(1.0), TX(6271), TX(6272), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t109138, NM(886), SITE(73635), t109139, uint32_t(2)); }); }));
}
// function 34528
Value w7678(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48954 = c[0]; 
return Value(({ Value t109603 = get(a2_48954, NM(912), SITE(74073)); less(t109603, get(self, NM(89), SITE(74074)), 1); }));
}
// function 34589
Value w7690(const Call& c) { (void)c;     Value a2_48982 = c[0]; 
return Value((((!truthy(get(a2_48982, NM(913), SITE(74157))) && !truthy(get(a2_48982, NM(928), SITE(74158)))) && !truthy(get(a2_48982, NM(546), SITE(74159)))) && !truthy(get(a2_48982, NM(905), SITE(74160)))));
}
// like 34692
Value w7720(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49052 = c[0]; 
double h4_49053 = double(i32((num(({ const Value t109891 = get(get(self, NM(906), SITE(74361)), NM(296), SITE(74362)); truthy(t109891) ? t109891 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t109892(get(get(q2_49052, NM(702), SITE(74363)), NM(1), SITE(74364))); t109892.next();) { Value c2_49054 = t109892.now();
(void)(h4_49053 = Jimul(({ double t109895 = h4_49053; double(i32(t109895) ^ i32(num(({ const Value t109893 = c2_49054; ({ const Value t109894[] = {Value(0.0)}; invoke(t109893, NM(318), SITE(74365), t109894, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_49053) >> (u32(0.0) & 31)), 997.0));
}
// box 35129
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value K_49466 = c[0]; Value a2_49467 = c[1]; Value x_49468 = c[2]; Value y_49469 = c[3]; Value m3_49470 = c[4]; Value t_49471 = c[5]; Value line8_49472 = c[6]; 
return ({ const Value t110573 = ({ const Value t110572[] = {K_49466, a2_49467, x_49468, y_49469, m3_49470, line8_49472}; call(G.pen2_1020, undefined, t110572, uint32_t(6)); }); ({ const Value t110574[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t110575[] = {TX(163)}; call(t_49471, undefined, t110575, uint32_t(1)); })}; invoke(t110573, NM(259), SITE(74836), t110574, uint32_t(5)); }); });
}
// glass 35156
Value w7810(const Call& c) { Globals& G = *now_; (void)c;     Value K_49541 = c[0]; Value a2_49542 = c[1]; Value x_49543 = c[2]; Value y_49544 = c[3]; Value m3_49545 = c[4]; 
Value P14_49546 = ({ const Value t110635[] = {K_49541, a2_49542, x_49543, y_49544, m3_49545}; call(G.pen2_1020, undefined, t110635, uint32_t(5)); });
{ double i_49547 = 0.0;
for (; (i_49547 < 9.0); (i_49547 = (i_49547 + 1.0))) {
(void)({ const Value t110637 = P14_49546; ({ const Value t110638[] = {Value(((i_49547 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t110639 = K_49541; ({ const Value t110640[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t110639, NM(359), SITE(74858), t110640, uint32_t(2)); }); })}; invoke(t110637, NM(374), SITE(74859), t110638, uint32_t(5)); }); });
} }
return undefined;
}
// draw 36525
Value w7868(const Call& c) { Globals& G = *now_; (void)c;   const Value k_49937 = c.fn->held_()[0];  Value c2_49938 = c[0]; Value x_49939 = c[1]; Value y_49940 = c[2]; Value m3_49941 = c[3]; Value o_49942 = c[4]; 
return f1431(c2_49938, k_49937, x_49939, y_49940, m3_49941, ({ Obj* t111700 = object(2); copyInto(t111700, o_49942); t111700->put(NM(971), ({ const Value t111701[] = {element(G.WILD2_1038, k_49937), get(o_49942, NM(408), SITE(75598)), made(SHAPE(1351), {get(o_49942, NM(92), SITE(75599)), ({ const Value t111703 = get(o_49942, NM(999), SITE(75600)); !truthy(t111703) ? t111703 : ({ Obj* t111702 = object(2); copyInto(t111702, get(element(G.WILD2_1038, k_49937), NM(368), SITE(75601))); copyInto(t111702, get(o_49942, NM(999), SITE(75602))); Value{t111702}; }); })})}; call(G.tint2_1042, undefined, t111701, uint32_t(3)); })); Value{t111700}; }));
}
// function 37610
Value w7908(const Call& c) { (void)c;   const Value i_50119 = c.fn->held_()[0];  Value t_50120 = c[0]; 
Value m3_50121 = ({ const Value t112073 = t_50120; ({ const Value t112074[] = {regex(TX(6347), "")}; invoke(t112073, NM(1023), SITE(75976), t112074, uint32_t(1)); }); });
if (!truthy(m3_50121)) {
throw Thrown{({ const Value t112075[] = {add(add(add(TX(6348), i_50119), TX(2585)), t_50120)}; call(global(NM(1465), SITE(75977)), undefined, t112075, uint32_t(1)); })};
}
const Value t112083 = listOf(({ const Value t112081 = ({ const Value t112079 = ({ const Value t112077 = ({ const Value t112076 = element(m3_50121, 2.0); invoke(t112076, NM(1034), SITE(75978), nullptr, uint32_t(0)); }); ({ const Value t112078[] = {regex(TX(1400), "")}; invoke(t112077, NM(45), SITE(75979), t112078, uint32_t(1)); }); }); ({ const Value t112080[] = {global(NM(615), SITE(75980))}; invoke(t112079, NM(4), SITE(75981), t112080, uint32_t(1)); }); }); ({ const Value t112082[] = {global(NM(1021), SITE(75982))}; invoke(t112081, NM(41), SITE(75983), t112082, uint32_t(1)); }); })); Value t112084 = element(t112083, 0.0); if (t112084.undef()) t112084 = Value(0.0); Value k_50122 = t112084; Value t112085 = element(t112083, 1.0); if (t112085.undef()) t112085 = Value(10.0); Value reach5_50123 = t112085; Value t112086 = element(t112083, 2.0); if (t112086.undef()) t112086 = Value(1.0); Value soft9_50124 = t112086; Value t112087 = element(t112083, 3.0); if (t112087.undef()) t112087 = Value(0.15); Value a2_50125 = t112087; Value t112088 = element(t112083, 4.0); if (t112088.undef()) t112088 = Value(0.15); Value b_50126 = t112088;
return made(SHAPE(1359), {element(m3_50121, 1.0), k_50122, reach5_50123, (truthy(({ const Value t112089 = regex(TX(1365), ""); ({ const Value t112090[] = {element(m3_50121, 1.0)}; invoke(t112089, NM(357), SITE(75984), t112090, uint32_t(1)); }); })) ? reach5_50123 : soft9_50124), a2_50125, b_50126, element(m3_50121, 3.0)});
}
// function 41565
Value w8002(const Call& c) { (void)c;     Value q2_50498 = c[0]; 
return ({ const Value t112835[] = {q2_50498, Value(16.0)}; call(global(NM(1083), SITE(76365)), undefined, t112835, uint32_t(2)); });
}
// function 43549
Value w8055(const Call& c) { (void)c;      
return Value(1.8);
}
// function 43549
Value w8056(const Call& c) { (void)c;     Value v_50736 = c[0]; 
return Value((1.0 - ((1.0 - num(v_50736)) * 0.8)));
}
// tan 49772
Value w8480(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53717 = c.fn->held_()[0]; const Value H5_53732 = c.fn->held_()[1];  Value q2_53736 = c[0]; 
return Value(((num(({ const Value t119739 = self; ({ const Value t119740[] = {get(i_53717, NM(283), SITE(81224)), q2_53736}; invoke(t119739, NM(6), SITE(81225), t119740, uint32_t(2)); }); })) - num(H5_53732)) / num(q2_53736)));
}
// mix33 55216
Value w8626(const Call& c) { (void)c;     Value a2_54469 = c[0]; Value b_54470 = c[1]; Value t_54471 = c[2]; 
return ({ const Value t121180 = a2_54469; ({ const Value t121181[] = {Value(function(w8627, "", 2, {b_54470, t_54471}, 2))}; invoke(t121180, NM(41), SITE(82290), t121181, uint32_t(1)); }); });
}
// fern 56095
Value w8714(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121830[] = {Value(5.0), ({ const Value t121831[] = {G.fern_1588}; call(G.mid3_1591, undefined, t121831, uint32_t(1)); })}; call(G.set3_1574, undefined, t121830, uint32_t(2)); });
}
// function 57416
Value w8770(const Call& c) { (void)c;   const double a2_55477 = num(c.fn->held_()[0]); const double w_55480 = num(c.fn->held_()[1]); const double h4_55479 = num(c.fn->held_()[2]); const Value n3_55486 = c.fn->held_()[3];  Value __55487 = c[0]; Value e_55488 = c[1]; 
return listed({listed({Value((a2_55477 + (w_55480 * 0.08))), Value(((h4_55479 * num(add(e_55488, Value(1.0)))) / num(n3_55486)))}), listed({Value((a2_55477 + (w_55480 * 0.92))), Value(((h4_55479 * num(add(e_55488, Value(1.0)))) / num(n3_55486)))})});
}
// kmstone 57627
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value K_55631 = c[0]; Value q2_55632 = c[1]; Value T4_55633 = c[2]; 
const Value t123923 = T4_55633; needObject(t123923); Value m3_55634 = get(t123923, NM(361), SITE(83999)); Value P14_55635 = ({ const Value t123924[] = {K_55631, get(T4_55633, NM(0), SITE(84000)), get(T4_55633, NM(33), SITE(84001)), m3_55634, get(T4_55633, NM(365), SITE(84002))}; call(G.pen3_1566, undefined, t123924, uint32_t(5)); }); Value f3_55636 = get(T4_55633, NM(74), SITE(84003)); double km_55637 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_55632, NM(283), SITE(84004))) / 1000.0))), 98.0));
(void)({ const Value t123925 = T4_55633; ({ const Value t123926[] = {get(T4_55633, NM(0), SITE(84005)), get(T4_55633, NM(33), SITE(84006)), Value(0.4)}; invoke(t123925, NM(82), SITE(84007), t123926, uint32_t(3)); }); });
(void)({ const double t123927 = 1.0; set(get(K_55631, NM(127), SITE(84008)), NM(147), Value(t123927), SITE(84009)); t123927; });
(void)({ const Value t123928 = P14_55635; ({ const Value t123929[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t123930[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_55636, undefined, t123930, uint32_t(1)); })}; invoke(t123928, NM(596), SITE(84010), t123929, uint32_t(2)); }); });
(void)({ const Value t123931 = P14_55635; ({ const Value t123932[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t123933[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_55636, undefined, t123933, uint32_t(1)); })}; invoke(t123931, NM(596), SITE(84011), t123932, uint32_t(2)); }); });
(void)({ const Value t123934 = P14_55635; ({ const Value t123935[] = {Value(toStr(Value(km_55637))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t123936 = K_55631; ({ const Value t123937[] = {G.BLACK7_1558, Value(0.8)}; invoke(t123936, NM(359), SITE(84012), t123937, uint32_t(2)); }); })}; invoke(t123934, NM(60), SITE(84013), t123935, uint32_t(5)); }); });
if (less(({ const Value t123938 = T4_55633; ({ const Value t123939[] = {Value(1.0)}; invoke(t123938, NM(313), SITE(84014), t123939, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_55638 = 0.0;
for (; (e_55638 < 5.0); (e_55638 = (e_55638 + 1.0))) {
{
double a2_55639 = (0.34 + (e_55638 * 0.07)); double h4_55640 = (0.16 + (0.2 * num(({ const Value t123941[] = {get(q2_55632, NM(302), SITE(84015)), Value(e_55638)}; call(G.hash_28, undefined, t123941, uint32_t(2)); })))); double s2_55641 = ((e_55638 - 2.0) * 0.05);
(void)({ const Value t123942 = P14_55635; ({ const Value t123943[] = {listed({listed({Value((a2_55639 - 0.025)), Value(0.0)}), listed({Value((a2_55639 + s2_55641)), Value(h4_55640)}), listed({Value((a2_55639 + 0.025)), Value(0.0)})}), ({ const Value t123944[] = {listed({Value(98.0), Value(136.0), Value(62.0)})}; call(f3_55636, undefined, t123944, uint32_t(1)); }), Value(false)}; invoke(t123942, NM(129), SITE(84016), t123943, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// spot 60798
Value w9022(const Call& c) { (void)c;     Value w_56923 = c[0]; Value s2_56924 = c[1]; 
Value c2_56925 = ({ const Value t126496 = w_56923; ({ const Value t126497[] = {s2_56924}; invoke(t126496, NM(289), SITE(85616), t126497, uint32_t(1)); }); });
return ({ const Value t126505 = ({ const Value t126504 = ({ Value t126499; t126499 = ({ const Value t126500 = get(c2_56925, NM(1116), SITE(85617)); if (t126500.none()) goto L126498; get(t126500, NM(2801), SITE(85618)); }); L126498: t126499; }); truthy(t126504) ? t126504 : ({ Value t126502; t126502 = ({ const Value t126503 = get(c2_56925, NM(822), SITE(85619)); if (t126503.none()) goto L126501; get(t126503, NM(2801), SITE(85620)); }); L126501: t126502; }); }); truthy(t126505) ? t126505 : null; });
}
// r 61797
Value f9130(double i_57488, Value sd_57478) { Globals& G = *now_; 
return ({ const Value t127538[] = {sd_57478, Value(62.0), Value(i_57488)}; call(G.hash_28, undefined, t127538, uint32_t(3)); });
}
// ground 64178
Value w9278(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57970 = c.fn->held_()[0]; const Value s2_57976 = c.fn->held_()[1]; const Value q2_57971 = c.fn->held_()[2]; const Value sum5_57975 = c.fn->held_()[3];  Value X_57990 = c[0]; 
return Value((num(({ const Value t128642 = w_57970; ({ const Value t128643[] = {({ const Value t128644[] = {Value(f9271(X_57990, sum5_57975)), get(q2_57971, NM(283), SITE(86867)), get(q2_57971, NM(85), SITE(86868))}; call(G.clamp_24, undefined, t128644, uint32_t(3)); })}; invoke(t128642, NM(481), SITE(86869), t128643, uint32_t(1)); }); })) - 0.35));
}
// space 64280
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value y_58013 = c[0]; 
return ({ const Value t128674[] = {G.LOW6_1917, G.TOP4_1916, ({ const Value t128675[] = {y_58013, Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t128675, uint32_t(3)); })}; call(G.mixc_1336, undefined, t128674, uint32_t(3)); });
}
// room 65484
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value i_58417 = c[0]; 
return ({ Obj* t130001 = object(1); copyInto(t130001, ({ Value t130003 = G.ROOM5_1961; element(t130003, ({ const Value t130002[] = {i_58417}; call(G.kindOf2_1957, undefined, t130002, uint32_t(1)); })); })); Value{t130001}; });
}
// resting2 65666
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value world_58475 = c[0]; Value i_58476 = c[1]; 
Value o_58477 = ({ const Value t130100[] = {world_58475, get(i_58476, NM(283), SITE(87714))}; call(G.roofOver_1787, undefined, t130100, uint32_t(2)); });
return (equal(o_58477, TX(1421)) ? G.GLASS6_1977 : (equal(o_58477, TX(1644)) ? G.ROCK_1976 : G.OPEN2_1975));
}
// function 66216
Value w9396(const Call& c) { Globals& G = *now_; (void)c;   const double a0_58652 = num(c.fn->held_()[0]); const double cx_58649 = num(c.fn->held_()[1]); const double cy_58650 = num(c.fn->held_()[2]); const double R3_58651 = num(c.fn->held_()[3]);  Value __58654 = c[0]; Value e_58655 = c[1]; 
double a2_58656 = (a0_58652 + ((num(e_58655) * G.TAU42_1980) / 6.0));
return listed({listed({Value(cx_58649), Value(cy_58650)}), listed({Value((cx_58649 + (std::cos(a2_58656) * R3_58651))), Value((cy_58650 + (std::sin(a2_58656) * R3_58651)))})});
}
// css 67308
Value w9473(const Call& c) { (void)c;     Value q2_59071 = c[0]; Value t131600 = c[1]; if (t131600.undef()) t131600 = Value(1.0); Value a2_59072 = t131600; 
return glue({TX(42), Value(double(i32(num(element(q2_59071, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_59071, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_59071, 2.0))) | i32(0.0))), TX(25), a2_59072, TX(43)});
}
// function 67436
Value w9500(const Call& c) { (void)c;   const Value s2_59141 = c.fn->held_()[0];  Value q2_59143 = c[0]; 
return Value((less(s2_59141, Value((num(get(q2_59143, NM(80), SITE(88703))) - 2.0)), 1) && less(s2_59141, add(get(q2_59143, NM(343), SITE(88704)), Value(2.0)), 0)));
}
// function 68088
Value w9698(const Call& c) { (void)c;   const Value h4_60085 = c.fn->held_()[0];  Value s2_60107 = c[0]; 
return Value((less(s2_60107, add(get(h4_60085, NM(80), SITE(89472)), Value(18.0)), 1) && less(s2_60107, Value((num(get(h4_60085, NM(343), SITE(89473))) - 18.0)), 0)));
}
// km 68169
Value w9712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_60169 = c[0]; Value out7_60170 = c[1]; Value i_60171 = c[2]; 
(void)({ const bool t133108 = true; set(i_60171, NM(834), Value(t133108), SITE(89547)); t133108; });
Value c2_60172 = get(self, NM(127), SITE(89548)); double w_60173 = 96.0; double h4_60174 = 48.0;
(void)({ const double t133109 = w_60173; set(get(c2_60172, NM(1468), SITE(89549)), NM(51), Value(t133109), SITE(89550)); t133109; });
(void)({ const double t133110 = h4_60174; set(get(c2_60172, NM(1468), SITE(89551)), NM(481), Value(t133110), SITE(89552)); t133110; });
(void)({ const Value t133111 = TX(6668); set(c2_60172, NM(49), t133111, SITE(89553)); t133111; });
(void)({ const Value t133112 = c2_60172; ({ const Value t133113[] = {Value(0.0), Value(0.0), Value(w_60173), Value(h4_60174)}; invoke(t133112, NM(73), SITE(89554), t133113, uint32_t(4)); }); });
(void)({ const Value t133114 = TX(6669); set(c2_60172, NM(146), t133114, SITE(89555)); t133114; });
(void)({ const double t133115 = 3.0; set(c2_60172, NM(147), Value(t133115), SITE(89556)); t133115; });
(void)({ const Value t133116 = c2_60172; ({ const Value t133117[] = {Value(2.0), Value(2.0), Value((w_60173 - 4.0)), Value((h4_60174 - 4.0))}; invoke(t133116, NM(475), SITE(89557), t133117, uint32_t(4)); }); });
(void)({ const Value t133118 = TX(6670); set(c2_60172, NM(49), t133118, SITE(89558)); t133118; });
(void)({ const Value t133119 = TX(6671); set(c2_60172, NM(48), t133119, SITE(89559)); t133119; });
(void)({ const Value t133120 = TX(34); set(c2_60172, NM(52), t133120, SITE(89560)); t133120; });
(void)({ const Value t133121 = TX(181); set(c2_60172, NM(280), t133121, SITE(89561)); t133121; });
(void)({ const Value t133122 = c2_60172; ({ const Value t133123[] = {get(i_60171, NM(60), SITE(89562)), Value((w_60173 / 2.0)), Value(((h4_60174 / 2.0) + 2.0))}; invoke(t133122, NM(53), SITE(89563), t133123, uint32_t(3)); }); });
Value t_60175 = ({ const Value t133124 = get(self, NM(75), SITE(89564)); ({ const Value t133125[] = {Value(w_60173), Value(h4_60174)}; invoke(t133124, NM(1291), SITE(89565), t133125, uint32_t(2)); }); });
(void)({ const Value t133126 = get(self, NM(75), SITE(89566)); ({ const Value t133127[] = {t_60175, get(c2_60172, NM(1468), SITE(89567))}; invoke(t133126, NM(74), SITE(89568), t133127, uint32_t(2)); }); });
(void)({ const Value t133128 = made(SHAPE(1568), {t_60175, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w9713, "free", 0, {t_60175, self}, 2))}); set(i_60171, NM(1599), t133128, SITE(89569)); t133128; });
Value p_60176 = ({ const Value t133129 = sc_60169; ({ const Value t133130[] = {Value((num(get(i_60171, NM(300), SITE(89570))) - 1.4)), out7_60170}; invoke(t133129, NM(368), SITE(89571), t133130, uint32_t(2)); }); });
(void)({ const Value t133131 = sc_60169; ({ const Value t133132[] = {i_60171, out7_60170, p_60176, Value((-7.4)), get(p_60176, NM(349), SITE(89572))}; invoke(t133131, NM(95), SITE(89573), t133132, uint32_t(5)); }); });
return undefined;
}
// repaint 68287
Value w9725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t133250 = self; ({ const Value t133251[] = {({ const Value t133252 = get(self, NM(1510), SITE(89736)); invoke(t133252, NM(350), SITE(89737), nullptr, uint32_t(0)); })}; invoke(t133250, NM(563), SITE(89738), t133251, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1510), SITE(89739)), SITE(89740)))) {
(void)({ const Value t133253 = get(get(self, NM(1130), SITE(89741)), NM(75), SITE(89742)); ({ const Value t133254[] = {get(self, NM(89), SITE(89743))}; invoke(t133253, NM(2762), SITE(89744), t133254, uint32_t(1)); }); });
}
return undefined;
}
// lean2 68841
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60499 = c[0]; Value y_60500 = c[1]; 
return (equal(get(s2_60499, NM(9), SITE(90082)), TX(1960)) ? ({ Value t133637 = get(s2_60499, NM(343), SITE(90064)); add(t133637, Value(({ Value t133636 = ({ const Value t133632[] = {Value(({ double t133633 = (num(y_60500) - num(get(s2_60499, NM(728), SITE(90065)))); (t133633 / num(get(s2_60499, NM(103), SITE(90066)))); }))}; call(G.clamp_24, undefined, t133632, uint32_t(1)); }); (num(t133636) * num(({ const Value t133634[] = {Value((({ Value t133635 = get(s2_60499, NM(32), SITE(90067)); (num(t133635) - num(get(s2_60499, NM(38), SITE(90068)))); }) / 2.0)), Value(0.0), Value((num(get(s2_60499, NM(836), SITE(90069))) / 2.0))}; call(G.clamp_24, undefined, t133634, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t133643 = ({ const Value t133642 = get(s2_60499, NM(375), SITE(90077)); !truthy(t133642) ? t133642 : Value(!equal(get(get(s2_60499, NM(375), SITE(90078)), NM(9), SITE(90079)), TX(1738))); }); !truthy(t133643) ? t133643 : Value(less(y_60500, get(get(s2_60499, NM(375), SITE(90080)), NM(728), SITE(90081)), 1)); })) ? ({ Value t133641 = get(s2_60499, NM(343), SITE(90070)); add(t133641, Value((({ Value t133640 = ({ const Value t133638[] = {Value(({ double t133639 = (num(y_60500) - num(get(get(s2_60499, NM(375), SITE(90071)), NM(728), SITE(90072)))); (t133639 / num(get(get(s2_60499, NM(375), SITE(90073)), NM(103), SITE(90074)))); }))}; call(G.clamp_24, undefined, t133638, uint32_t(1)); }); (num(t133640) * num(get(s2_60499, NM(836), SITE(90075)))); }) / 2.0))); }) : get(s2_60499, NM(343), SITE(90076))));
}
// board 69714
Value w9809(const Call& c) { Globals& G = *now_; (void)c;      
return G.board3_5662;
}
// quad 70631
Value w9849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60744 = c[0]; Value b_60745 = c[1]; Value c2_60746 = c[2]; Value d_60747 = c[3]; Value col_60748 = c[4]; Value t134246 = c[5]; if (t134246.undef()) t134246 = Value(3.0); Value k_60749 = t134246; Value t134247 = c[6]; if (t134247.undef()) t134247 = G.Z22_2210; Value wa_60750 = t134247; Value t134248 = c[7]; if (t134248.undef()) t134248 = G.Z22_2210; Value wb_60751 = t134248; Value t134249 = c[8]; if (t134249.undef()) t134249 = G.Z22_2210; Value wc2_60752 = t134249; Value t134250 = c[9]; if (t134250.undef()) t134250 = G.Z22_2210; Value wd_60753 = t134250; Value t134251 = c[10]; if (t134251.undef()) t134251 = col_60748; Value c22_60754 = t134251; 
(void)({ const Value t134252 = self; ({ Arr* t134253 = array(4); t134253->push(a2_60744); t134253->push(col_60748); t134253->push(k_60749); spread(t134253, wa_60750); const Value t134253r = invoke(t134252, NM(563), SITE(90429), t134253->a, uint32_t(t134253->n)); keep(t134253); t134253r; }); });
(void)({ const Value t134254 = self; ({ Arr* t134255 = array(4); t134255->push(b_60745); t134255->push(col_60748); t134255->push(k_60749); spread(t134255, wb_60751); const Value t134255r = invoke(t134254, NM(563), SITE(90430), t134255->a, uint32_t(t134255->n)); keep(t134255); t134255r; }); });
(void)({ const Value t134256 = self; ({ Arr* t134257 = array(4); t134257->push(c2_60746); t134257->push(c22_60754); t134257->push(k_60749); spread(t134257, wc2_60752); const Value t134257r = invoke(t134256, NM(563), SITE(90431), t134257->a, uint32_t(t134257->n)); keep(t134257); t134257r; }); });
(void)({ const Value t134258 = self; ({ Arr* t134259 = array(4); t134259->push(a2_60744); t134259->push(col_60748); t134259->push(k_60749); spread(t134259, wa_60750); const Value t134259r = invoke(t134258, NM(563), SITE(90432), t134259->a, uint32_t(t134259->n)); keep(t134259); t134259r; }); });
(void)({ const Value t134260 = self; ({ Arr* t134261 = array(4); t134261->push(c2_60746); t134261->push(c22_60754); t134261->push(k_60749); spread(t134261, wc2_60752); const Value t134261r = invoke(t134260, NM(563), SITE(90433), t134261->a, uint32_t(t134261->n)); keep(t134261); t134261r; }); });
(void)({ const Value t134262 = self; ({ Arr* t134263 = array(4); t134263->push(d_60747); t134263->push(c22_60754); t134263->push(k_60749); spread(t134263, wd_60753); const Value t134263r = invoke(t134262, NM(563), SITE(90434), t134263->a, uint32_t(t134263->n)); keep(t134263); t134263r; }); });
return undefined;
}
// function 70852
Value w9893(const Call& c) { (void)c;     Value i_60954 = c[0]; 
return Value(equal(get(i_60954, NM(9), SITE(90927)), TX(311)));
}
// X_ 71255
double f9966(double i_61334, Value slot_61335) { 
return ((i_61334 + 0.3) * num(slot_61335));
}
// run9 71596
double f10017(double d_61667) { 
return (1.0 + (d_61667 * 1.5));
}
// function 71950
Value w10074(const Call& c) { (void)c;     Value q2_62055 = c[0]; 
return Value(equal(get(q2_62055, NM(9), SITE(92909)), TX(290)));
}
// constructor 72252
Value w10105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_62279 = c[0]; 
(void)({ const Value t137267 = gl_62279; set(self, NM(75), t137267, SITE(93237)); t137267; });
(void)({ const Value t137268 = null; set(self, NM(89), t137268, SITE(93238)); t137268; });
(void)({ const Value t137269 = TX(26); set(self, NM(341), t137269, SITE(93239)); t137269; });
(void)({ const double t137270 = 0.0; set(self, NM(304), Value(t137270), SITE(93240)); t137270; });
(void)({ const double t137271 = 0.0; set(self, NM(1748), Value(t137271), SITE(93241)); t137271; });
(void)({ const Value t137273 = ({ const Value t137272[] = {Value((30.0 * G.MOST12_2224))}; construct(global(NM(624), SITE(93242)), t137272, uint32_t(1)); }); set(self, NM(285), t137273, SITE(93243)); t137273; });
(void)({ const Value t137274 = null; set(self, NM(127), t137274, SITE(93244)); t137274; });
return self;
}
// THROW 72567
Value w10122(const Call& c) { (void)c;     Value attr_62443 = c[0]; Value body3_62444 = c[1]; Value cut3_62445 = c[2]; 
return listed({glue({TX(6701), attr_62443, TX(6707), body3_62444, TX(6708)}), glue({TX(6709), cut3_62445, TX(6710)})});
}
// function 73584
Value w10194(const Call& c) { (void)c;   const Value K_63016 = c.fn->held_()[0]; const Value mat5_63022 = c.fn->held_()[1]; const Value css11_63018 = c.fn->held_()[2]; const Value mixc12_63019 = c.fn->held_()[3]; const Value z_63017 = c.fn->held_()[4]; const Value L2_63020 = c.fn->held_()[5]; const double dark4_63021 = num(c.fn->held_()[6]);  Value q2_63025 = c[0]; 
return (less(get(K_63016, NM(445), SITE(94614)), Value(0.3), 1) ? f10193(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_63018, mixc12_63019, K_63016, z_63017, L2_63020, dark4_63021) : ({ const Value t139317[] = {({ const Value t139318[] = {({ const Value t139319 = K_63016; ({ const Value t139320[] = {z_63017, ({ const Value t139321 = L2_63020; ({ const Value t139322[] = {q2_63025}; invoke(t139321, NM(493), SITE(94611), t139322, uint32_t(1)); }); })}; invoke(t139319, NM(408), SITE(94612), t139320, uint32_t(2)); }); }), get(L2_63020, NM(287), SITE(94613)), Value(dark4_63021)}; call(mixc12_63019, undefined, t139318, uint32_t(3)); })}; call(css11_63018, undefined, t139317, uint32_t(1)); }));
}
// r 73652
Value w10215(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63089 = c.fn->held_()[0]; const Value e_63115 = c.fn->held_()[1];  Value n3_63121 = c[0]; 
return ({ const Value t139523[] = {get(i_63089, NM(296), SITE(94752)), e_63115, n3_63121}; call(G.hash_28, undefined, t139523, uint32_t(3)); });
}
// P14 73863
Value f10234(Value l_63199, Value f3_63200, Value c2_63173, Value x_63195, double d_63174, double m3_63197, Value y_63196, Value K_63171) { 
(void)({ const Value t139810 = c2_63173; invoke(t139810, NM(148), SITE(94923), nullptr, uint32_t(0)); });
(void)({ const Value t139811 = l_63199; ({ const Value t139812[] = {Value(function(w10235, "", 2, {c2_63173, x_63195, Value(d_63174), Value(m3_63197), y_63196}, 2))}; invoke(t139811, NM(12), SITE(94924), t139812, uint32_t(1)); }); });
(void)({ const Value t139813 = c2_63173; invoke(t139813, NM(158), SITE(94925), nullptr, uint32_t(0)); });
(void)({ const Value t139814 = f3_63200; set(c2_63173, NM(49), t139814, SITE(94926)); t139814; });
(void)({ const Value t139815 = c2_63173; invoke(t139815, NM(74), SITE(94927), nullptr, uint32_t(0)); });
(void)({ const Value t139816 = get(K_63171, NM(365), SITE(94928)); set(c2_63173, NM(146), t139816, SITE(94929)); t139816; });
(void)({ const double t139817 = ((m3_63197 > 2.5) ? 1.0 : 0.7); set(c2_63173, NM(147), Value(t139817), SITE(94930)); t139817; });
(void)({ const Value t139818 = c2_63173; invoke(t139818, NM(150), SITE(94931), nullptr, uint32_t(0)); });
return undefined;
}
// function 73865
Value w10235(const Call& c) { (void)c;   const Value c2_63173 = c.fn->held_()[0]; const Value x_63195 = c.fn->held_()[1]; const double d_63174 = num(c.fn->held_()[2]); const double m3_63197 = num(c.fn->held_()[3]); const Value y_63196 = c.fn->held_()[4];  const Value t139819 = listOf(c[0]); Value a2_63201 = element(t139819, 0.0); Value b_63202 = element(t139819, 1.0); Value e_63203 = c[1]; 
return ({ const Value t139820 = c2_63173; const Value t139821 = element(t139820, (truthy(e_63203) ? TX(56) : TX(57))); ({ const Value t139822[] = {add(x_63195, Value(((d_63174 * num(a2_63201)) * m3_63197))), Value((num(y_63196) - (num(b_63202) * m3_63197)))}; call(t139821, t139820, t139822, uint32_t(2)); }); });
}
// function 74217
Value w10286(const Call& c) { Globals& G = *now_; (void)c;   const Value w_63433 = c.fn->held_()[0]; const double H5_63434 = num(c.fn->held_()[1]); const double rise_63437 = num(c.fn->held_()[2]);  Value e_63448 = c[0]; 
return listed({listed({Value(({ double t140286 = (num(w_63433) / 2.0); (t140286 - (0.75 * std::cos(((num(e_63448) * G.TAU8_338) / 6.0)))); })), Value(((H5_63434 + (rise_63437 * 0.3)) - (0.75 * std::sin(((num(e_63448) * G.TAU8_338) / 6.0)))))}), listed({Value(({ double t140287 = (num(w_63433) / 2.0); (t140287 + (0.75 * std::cos(((num(e_63448) * G.TAU8_338) / 6.0)))); })), Value(((H5_63434 + (rise_63437 * 0.3)) + (0.75 * std::sin(((num(e_63448) * G.TAU8_338) / 6.0)))))})});
}
// paloverde 75582
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64002 = c[0]; 
Value m3_64003 = listed({({ const Value t141388[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick2_2377, undefined, t141388, uint32_t(6)); }), ({ const Value t141389[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick2_2377, undefined, t141389, uint32_t(6)); })});
{ double i_64004 = 0.0;
for (; (i_64004 < 6.0); (i_64004 = (i_64004 + 1.0))) {
{
double x_64005 = ((num(({ const Value t141391[] = {s2_64002, Value(i_64004)}; call(G.hash_28, undefined, t141391, uint32_t(2)); })) - 0.5) * 0.74); double y_64006 = ((0.5 + (0.3 * num(({ const Value t141392[] = {s2_64002, Value(i_64004), Value(2.0)}; call(G.hash_28, undefined, t141392, uint32_t(3)); })))) - (std::fabs(x_64005) * 0.3)); Value l_64007 = Value(array());
{ double e_64008 = 0.0;
for (; (e_64008 < 13.0); (e_64008 = (e_64008 + 1.0))) {
{
double a2_64009 = ({ double t141394 = (e_64008 / 13.0); (t141394 * G.TAU46_2361); }); double r_64010 = (truthy(double(i32(e_64008) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t141395 = l_64007; ({ const Value t141396[] = {listed({Value((x_64005 + ((std::cos(a2_64009) * 0.24) * r_64010))), Value((y_64006 + ((std::sin(a2_64009) * 0.15) * r_64010)))})}; invoke(t141395, NM(5), SITE(95908), t141396, uint32_t(1)); }); });
}
} }
(void)({ const Value t141397 = m3_64003; ({ const Value t141398[] = {l_64007}; invoke(t141397, NM(5), SITE(95909), t141398, uint32_t(1)); }); });
}
} }
return ({ const Value t141399[] = {m3_64003}; call(G.many2_2375, undefined, t141399, uint32_t(1)); });
}
// lights 76949
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_64698 = c[0]; Value q2_64699 = c[1]; Value T4_64700 = c[2]; 
const Value t143585 = K_64698; needObject(t143585); Value c2_64701 = get(t143585, NM(127), SITE(97305)); const Value t143586 = T4_64700; needObject(t143586); Value x_64702 = get(t143586, NM(0), SITE(97306)); Value y_64703 = get(t143586, NM(33), SITE(97307)); Value m3_64704 = get(t143586, NM(361), SITE(97308)); double t_64705 = Jmod(num(get(K_64698, NM(90), SITE(97309))), 40.0); double n3_64706 = 3.0; Value go4_64707 = ({ const Value t143587[] = {Value(t_64705), Value(30.0), Value(31.2)}; call(G.ease_27, undefined, t143587, uint32_t(3)); }); double a2_64708 = ({ double t143590 = ({ Value t143588 = get(get(K_64698, NM(97), SITE(97310)), NM(437), SITE(97311)); (num(t143588) * (1.0 - num(go4_64707))); }); (t143590 * num(({ const Value t143589[] = {Value(t_64705), Value(0.0), Value(4.0)}; call(G.ease_27, undefined, t143589, uint32_t(3)); }))); });
if ((a2_64708 < 0.02)) {
return undefined;
}
{ double j_64709 = 0.0;
for (; (j_64709 < n3_64706); (j_64709 = (j_64709 + 1.0))) {
{
Value X_64710 = ({ Value t143594 = ({ Value t143593 = add(x_64702, Value(((j_64709 - 1.0) * 13.0))); add(t143593, Value((5.0 * std::sin(({ double t143592 = (num(get(K_64698, NM(90), SITE(97312))) * 0.4); (t143592 + j_64709); }))))); }); add(t143594, Value((num(go4_64707) * 300.0))); }); double Y_64711 = ({ double t143597 = ({ double t143596 = (num(y_64703) - 34.0); (t143596 - (8.0 * std::sin(({ double t143595 = (num(get(K_64698, NM(90), SITE(97313))) * 0.3); (t143595 + (j_64709 * 2.0)); })))); }); (t143597 - (num(go4_64707) * 60.0)); });
(void)({ const Value t143598[] = {K_64698, X_64710, Value(Y_64711), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_64708))}; call(G.glow2_2370, undefined, t143598, uint32_t(6)); });
(void)({ const Value t143601 = ({ const Value t143599 = K_64698; ({ const Value t143600[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_64708)}; invoke(t143599, NM(359), SITE(97314), t143600, uint32_t(2)); }); }); set(c2_64701, NM(49), t143601, SITE(97315)); t143601; });
(void)({ const Value t143602 = c2_64701; invoke(t143602, NM(148), SITE(97316), nullptr, uint32_t(0)); });
(void)({ const Value t143603 = c2_64701; ({ const Value t143604[] = {X_64710, Value(Y_64711), Value(1.7), Value(0.0), Value(G.TAU46_2361)}; invoke(t143603, NM(162), SITE(97317), t143604, uint32_t(5)); }); });
(void)({ const Value t143605 = c2_64701; invoke(t143605, NM(74), SITE(97318), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_64704; undefined; });
return undefined;
}
// floors 77667
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_64980 = c[0]; Value P14_64981 = c[1]; Value a2_64982 = c[2]; Value b_64983 = c[3]; Value w_64984 = c[4]; Value h4_64985 = c[5]; Value t144061 = c[6]; if (t144061.undef()) t144061 = Value(3.5); Value fl_64986 = t144061; 
if ((({ Value t144062 = get(P14_64981, NM(361), SITE(97526)); (num(t144062) * num(fl_64986)); }) < 1.6)) {
(void)(fl_64986 = Value((num(fl_64986) * 2.0)));
}
Value l_64987 = Value(array());
{ Value y_64988 = add(b_64983, fl_64986);
for (; ({ Value t144065 = y_64988; less(t144065, Value((num(add(b_64983, h4_64985)) - 1.0)), 0); }); (void)(y_64988 = ({ Value t144063 = y_64988; add(t144063, fl_64986); }))) {
(void)({ const Value t144066 = l_64987; ({ const Value t144067[] = {listed({listed({a2_64982, y_64988}), listed({add(a2_64982, w_64984), y_64988})})}; invoke(t144066, NM(5), SITE(97527), t144067, uint32_t(1)); }); });
} }
(void)({ const Value t144068 = P14_64981; ({ const Value t144069[] = {l_64987, ({ const Value t144070 = K_64980; ({ const Value t144071[] = {G.BLACK2_341, Value((0.2 * (0.4 + (0.6 * num(get(get(K_64980, NM(97), SITE(97528)), NM(389), SITE(97529)))))))}; invoke(t144070, NM(359), SITE(97530), t144071, uint32_t(2)); }); }), Value(0.7)}; invoke(t144068, NM(372), SITE(97531), t144069, uint32_t(3)); }); });
return undefined;
}
// summer2 78090
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value e_65087 = c[0]; 
return ({ const bool t144233 = (less(get(e_65087, NM(446), SITE(97681)), Value(130.0), 1) && less(get(e_65087, NM(446), SITE(97682)), Value(270.0), 0)); !t144233 ? Value(t144233) : ({ const Value t144232[] = {e_65087}; call(G.dry_2479, undefined, t144232, uint32_t(1)); }); });
}
// function 78404
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value e_65112 = c[0]; 
return ({ const Value t144262 = ({ const Value t144261[] = {e_65112}; call(G.warm7_2480, undefined, t144261, uint32_t(1)); }); !truthy(t144262) ? t144262 : Value(less(get(get(e_65112, NM(309), SITE(97714)), NM(294), SITE(97715)), Value(19.0), 1)); });
}
// dry2 78841
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value e_65167 = c[0]; 
return ({ const Value t144337 = ({ const Value t144336[] = {e_65167}; call(G.day5_2500, undefined, t144336, uint32_t(1)); }); !truthy(t144337) ? t144337 : Value(less(get(get(e_65167, NM(309), SITE(97724)), NM(293), SITE(97725)), Value(0.1), 0)); });
}
// rockOf 80576
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_66214 = c[0]; Value a2_66215 = c[1]; Value b_66216 = c[2]; Value w_66217 = c[3]; Value h4_66218 = c[4]; Value s2_66219 = c[5]; Value t147154 = c[6]; if (t147154.undef()) t147154 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_66220 = t147154; 
Value l_66221 = Value(array());
{ double e_66222 = 0.0;
for (; (e_66222 < 26.0); (e_66222 = (e_66222 + 1.0))) {
{
double t_66223 = ({ double t147156 = (e_66222 / 26.0); (t147156 * G.TAU8_338); }); double u_66224 = std::cos(t_66223); double v_66225 = std::sin(t_66223); double k_66226 = (({ double t147158 = ({ double t147157 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_66223)), s2_66219))))); (t147157 + (0.04 * std::sin(((3.0 * t_66223) + (num(s2_66219) * 1.7))))); }); (t147158 + (0.02 * std::sin(((5.0 * t_66223) + (num(s2_66219) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_66224), 1.4) + Jpow(std::fabs(v_66225), 1.4)), 0.55));
(void)({ const Value t147159 = l_66221; ({ const Value t147160[] = {listed({add(a2_66215, Value((((u_66224 * num(w_66217)) / 2.0) * k_66226))), Value(({ Value t147162 = add(b_66216, Value((num(h4_66218) * 0.08))); Jmax(num(t147162), num(({ Value t147161 = add(b_66216, Value((num(h4_66218) / 2.0))); add(t147161, Value((((v_66225 * num(h4_66218)) / 2.0) * k_66226))); }))); }))})}; invoke(t147159, NM(5), SITE(99455), t147160, uint32_t(1)); }); });
}
} }
(void)({ const Value t147163 = P14_66214; ({ const Value t147164[] = {l_66221, q2_66220}; invoke(t147163, NM(129), SITE(99456), t147164, uint32_t(2)); }); });
(void)({ const Value t147165 = get(P14_66214, NM(127), SITE(99457)); invoke(t147165, NM(54), SITE(99458), nullptr, uint32_t(0)); });
(void)({ const Value t147166 = P14_66214; ({ const Value t147167[] = {l_66221}; invoke(t147166, NM(371), SITE(99459), t147167, uint32_t(1)); }); });
(void)({ const Value t147168 = get(P14_66214, NM(127), SITE(99460)); invoke(t147168, NM(414), SITE(99461), nullptr, uint32_t(0)); });
(void)({ const Value t147169 = P14_66214; ({ const Value t147170[] = {listed({listed({add(a2_66215, Value((num(w_66217) * 0.06))), add(b_66216, Value((num(h4_66218) * 1.02)))}), listed({add(a2_66215, Value((num(w_66217) * 0.6))), add(b_66216, Value((num(h4_66218) * 1.02)))}), listed({add(a2_66215, Value((num(w_66217) * 0.6))), b_66216}), listed({add(a2_66215, Value((num(w_66217) * 0.1))), b_66216}), listed({add(a2_66215, Value((num(w_66217) * 0.26))), add(b_66216, Value((num(h4_66218) * 0.45)))})}), Value(0.16)}; invoke(t147169, NM(376), SITE(99462), t147170, uint32_t(2)); }); });
(void)({ const Value t147171 = get(P14_66214, NM(127), SITE(99463)); invoke(t147171, NM(61), SITE(99464), nullptr, uint32_t(0)); });
return undefined;
}
// conjurer 80932
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value K_66435 = c[0]; Value q2_66436 = c[1]; Value T4_66437 = c[2]; 
if (less(get(get(K_66435, NM(309), SITE(99793)), NM(293), SITE(99794)), Value(0.3), 1)) {
return undefined;
}
Value P14_66438 = f228(K_66435, T4_66437, undefined); double t_66439 = (num(get(K_66435, NM(90), SITE(99795))) * 2.2);
(void)({ const Value t147665 = P14_66438; ({ const Value t147666[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t147665, NM(259), SITE(99796), t147666, uint32_t(5)); }); });
(void)({ const Value t147667[] = {K_66435, q2_66436, Value((-1.1)), made(SHAPE(1694), {Value(1.0), TX(7278), TX(7278), Value(2.0), TX(7279), TX(640)})}; call(G.one4_2537, undefined, t147667, uint32_t(4)); });
{ double e_66440 = 0.0;
for (; (e_66440 < 4.0); (e_66440 = (e_66440 + 1.0))) {
{
double u_66441 = Jmod(((t_66439 / 4.0) + (e_66440 / 4.0)), 1.0);
(void)({ const Value t147669 = P14_66438; ({ const Value t147670[] = {Value(((-0.5) + (1.1 * u_66441))), Value((1.3 + ((3.4 * u_66441) * (1.0 - u_66441)))), Value(0.1), ({ Value t147671 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t147671, e_66440); }), Value(false)}; invoke(t147669, NM(130), SITE(99797), t147670, uint32_t(5)); }); });
}
} }
{ double e_66442 = 0.0;
for (; (e_66442 < 5.0); (e_66442 = (e_66442 + 1.0))) {
(void)({ const Value t147673[] = {K_66435, q2_66436, Value((2.0 + (e_66442 * 0.8))), made(SHAPE(1695), {Value((-1.0)), Value(((e_66442 == 1.0) ? 0.7 : 1.0)), ((e_66442 == 3.0) ? TX(639) : ({ 0.0; undefined; }))}), Value((2.0 + e_66442))}; call(G.one4_2537, undefined, t147673, uint32_t(5)); });
} }
return undefined;
}
// function 81305
Value w10925(const Call& c) { (void)c;   const Value P14_66656 = c.fn->held_()[0]; const double h4_66657 = num(c.fn->held_()[1]); const Value T4_66653 = c.fn->held_()[2]; const double up6_66658 = num(c.fn->held_()[3]);   
(void)({ const Value t148239 = P14_66656; ({ const Value t148240[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_66657))}), listed({Value((-0.2)), Value((0.15 + h4_66657))}), listed({Value((-0.19)), Value((0.27 + h4_66657))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_66653, NM(361), SITE(100130))))))}; invoke(t148239, NM(372), SITE(100131), t148240, uint32_t(3)); }); });
(void)({ const Value t148241 = P14_66656; ({ const Value t148242[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_66657))}), listed({Value((-0.15)), Value((0.09 + h4_66657))}), listed({Value((-0.06)), Value((0.15 + h4_66657))}), listed({Value(0.05), Value(((0.15 + h4_66657) + up6_66658))}), listed({Value(0.1), Value((0.1 + h4_66657))}), listed({Value(0.09), Value((0.01 + h4_66657))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t148241, NM(129), SITE(100132), t148242, uint32_t(2)); }); });
(void)({ const Value t148243 = P14_66656; ({ const Value t148244[] = {listed({listed({Value(0.03), Value(((0.12 + h4_66657) + up6_66658))}), listed({Value(0.05), Value(((0.2 + h4_66657) + up6_66658))}), listed({Value(0.11), Value(((0.2 + h4_66657) + up6_66658))}), listed({Value(0.18), Value(((0.13 + h4_66657) + up6_66658))}), listed({Value(0.1), Value(((0.09 + h4_66657) + up6_66658))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t148243, NM(129), SITE(100133), t148244, uint32_t(2)); }); });
(void)({ const Value t148245 = P14_66656; ({ const Value t148246[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_66657))}), listed({Value(0.04), Value(((0.13 + h4_66657) + up6_66658))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t148245, NM(372), SITE(100134), t148246, uint32_t(3)); }); });
return undefined;
}
// function 83782
Value w11196(const Call& c) { (void)c;     Value y_68008 = c[0]; 
return listed({listed({Value((-1.5)), y_68008}), listed({Value(0.1), add(y_68008, Value(0.03))})});
}
// X 85386
double f11340(Value e_68836, Value i_68826, Value w_68828, double n3_68831) { 
return ({ double t153783 = (num(get(i_68826, NM(283), SITE(103549))) - num(w_68828)); (t153783 + (((2.0 * num(w_68828)) * num(e_68836)) / n3_68831)); });
}
// function 85433
Value w11356(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68873 = c.fn->held_()[0];  Value X_68882 = c[0]; Value z_68883 = c[1]; Value o_68884 = c[2]; 
return ({ const Value t153867[] = {K_68873, null, Value(function(w11357, "", 1, {X_68882, z_68883, o_68884}, 2))}; call(G.alive_1389, undefined, t153867, uint32_t(3)); });
}
// silk 86402
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value K_69226 = c[0]; Value P14_69227 = c[1]; Value a2_69228 = c[2]; Value b_69229 = c[3]; Value q2_69230 = c[4]; Value t154774 = c[5]; if (t154774.undef()) t154774 = Value(0.3); Value s2_69231 = t154774; 
const Value t154775 = K_69226; needObject(t154775); Value c2_69232 = get(t154775, NM(127), SITE(104109)); Value x_69233 = ({ const Value t154776 = P14_69227; ({ const Value t154777[] = {a2_69228}; invoke(t154776, NM(300), SITE(104110), t154777, uint32_t(1)); }); }); Value y_69234 = ({ Value t154781 = ({ const Value t154778 = P14_69227; ({ const Value t154779[] = {b_69229}; invoke(t154778, NM(367), SITE(104111), t154779, uint32_t(1)); }); }); add(t154781, Value((0.5 * std::sin(({ double t154780 = (num(get(K_69226, NM(90), SITE(104112))) * 1.3); (t154780 + (num(a2_69228) * 2.0)); }))))); }); Value n3_69235 = get(get(K_69226, NM(97), SITE(104113)), NM(79), SITE(104114));
if (less(n3_69235, Value(0.02), 1)) {
(void)({ const Value t154782[] = {K_69226, x_69233, y_69234, Value((1.3 * num(get(P14_69227, NM(361), SITE(104115))))), q2_69230, Value((0.4 * num(n3_69235)))}; call(G.glow_1567, undefined, t154782, uint32_t(6)); });
}
(void)({ const Value t154783 = c2_69232; invoke(t154783, NM(148), SITE(104116), nullptr, uint32_t(0)); });
(void)({ const Value t154784 = c2_69232; ({ const Value t154785[] = {x_69233, y_69234, Value(({ double t154786 = (num(s2_69231) * 0.82); (t154786 * num(get(P14_69227, NM(361), SITE(104117)))); })), Value((num(s2_69231) * num(get(P14_69227, NM(361), SITE(104118))))), Value(0.0), Value(0.0), Value(G.TAU50_2699)}; invoke(t154784, NM(170), SITE(104119), t154785, uint32_t(7)); }); });
(void)({ const Value t154795 = ({ const Value t154787 = K_69226; ({ const Value t154788[] = {({ const Value t154789 = K_69226; ({ const Value t154790[] = {({ const Value t154791 = get(K_69226, NM(97), SITE(104120)); ({ const Value t154792[] = {q2_69230}; invoke(t154791, NM(393), SITE(104121), t154792, uint32_t(1)); }); }), ({ const Value t154793 = K_69226; ({ const Value t154794[] = {q2_69230, G.WHITE24_2700, Value(0.25)}; invoke(t154793, NM(360), SITE(104122), t154794, uint32_t(3)); }); }), n3_69235}; invoke(t154789, NM(360), SITE(104123), t154790, uint32_t(3)); }); }), Value(0.96)}; invoke(t154787, NM(359), SITE(104124), t154788, uint32_t(2)); }); }); set(c2_69232, NM(49), t154795, SITE(104125)); t154795; });
(void)({ const Value t154796 = c2_69232; invoke(t154796, NM(74), SITE(104126), nullptr, uint32_t(0)); });
if (less(get(P14_69227, NM(361), SITE(104127)), Value(5.0), 1)) {
{
(void)({ const Value t154797 = get(P14_69227, NM(365), SITE(104128)); set(c2_69232, NM(146), t154797, SITE(104129)); t154797; });
(void)({ const Value t154798 = c2_69232; invoke(t154798, NM(150), SITE(104130), nullptr, uint32_t(0)); });
(void)({ const Value t154799 = P14_69227; ({ const Value t154800[] = {listed({listed({listed({a2_69228, Value((num(b_69229) - num(s2_69231)))}), listed({a2_69228, Value(((num(b_69229) - num(s2_69231)) - 0.28))})})}), ({ const Value t154801 = K_69226; ({ const Value t154802[] = {({ const Value t154803 = get(K_69226, NM(97), SITE(104131)); ({ const Value t154804[] = {q2_69230}; invoke(t154803, NM(393), SITE(104132), t154804, uint32_t(1)); }); })}; invoke(t154801, NM(359), SITE(104133), t154802, uint32_t(1)); }); }), Value(0.8)}; invoke(t154799, NM(372), SITE(104134), t154800, uint32_t(3)); }); });
}
}
return undefined;
}
// q2 87049
Value f11486(double e_69479, Value i_69464, Box* y_69472, Box* a2_69474) { Globals& G = *now_; 
return ({ const Value t155643[] = {get(i_69464, NM(296), SITE(104610)), Value(((num(y_69472->v) * 40.0) + e_69479)), Value(Jround((num(a2_69474->v) * 3.0)))}; call(G.hash_28, undefined, t155643, uint32_t(3)); });
}
// species 90073
Value w11724(const Call& c) { (void)c;     Value r_71007 = c[0]; 
return (less(r_71007, Value(0.44), 0) ? listed({TX(2082), Value(7.0), Value(12.0)}) : (less(r_71007, Value(0.7), 0) ? listed({TX(2083), Value(6.0), Value(10.0)}) : (less(r_71007, Value(0.88), 0) ? listed({TX(7460), Value(9.0), Value(15.0)}) : listed({TX(7469), Value(6.0), Value(10.0)}))));
}
// species 90265
Value w11731(const Call& c) { (void)c;     Value r_71016 = c[0]; 
return (less(r_71016, Value(0.66), 0) ? listed({TX(1595), Value(0.4), Value(0.9)}) : (less(r_71016, Value(0.78), 0) ? listed({TX(7518), Value(5.0), Value(11.0)}) : (less(r_71016, Value(0.92), 0) ? listed({TX(2126), Value(2.0), Value(4.0)}) : listed({TX(251), Value(0.5), Value(1.6)}))));
}
// royal 92105
Value w11885(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160899[] = {Value(4.0), ({ const Value t160900[] = {G.royal_2879}; call(G.mid3_1591, undefined, t160900, uint32_t(1)); })}; call(G.set3_1574, undefined, t160899, uint32_t(2)); });
}
// flats 93675
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_72446 = c[0]; Value q2_72447 = c[1]; Value T4_72448 = c[2]; 
Value z_72449 = get(q2_72447, NM(298), SITE(109398)); double m3_72450 = ({ Value t163723 = get(K_72446, NM(101), SITE(109399)); (num(t163723) / num(add(z_72449, get(K_72446, NM(409), SITE(109400))))); }); Value P14_72451 = ({ const Value t163724[] = {K_72446, ({ const Value t163725 = K_72446; ({ const Value t163726[] = {({ Value t163727 = get(q2_72447, NM(283), SITE(109401)); add(t163727, Value((3.0 * std::sin((num(get(K_72446, NM(90), SITE(109402))) * 0.04))))); }), z_72449}; invoke(t163725, NM(419), SITE(109403), t163726, uint32_t(2)); }); }), ({ const Value t163728 = K_72446; ({ const Value t163729[] = {Value(0.0), z_72449}; invoke(t163728, NM(420), SITE(109404), t163729, uint32_t(2)); }); }), Value(m3_72450), get(T4_72448, NM(365), SITE(109405))}; call(G.pen3_1566, undefined, t163724, uint32_t(5)); }); Value f3_72452 = get(T4_72448, NM(74), SITE(109406));
(void)({ const Value t163730[] = {K_72446, P14_72451, Value(0.0), Value(5.6), ({ const Value t163731[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72452, undefined, t163731, uint32_t(1)); }), made(SHAPE(469), {Value(0.5)})}; call(G.boat2_2858, undefined, t163730, uint32_t(6)); });
(void)({ const Value t163732 = P14_72451; ({ const Value t163733[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72448, NM(365), SITE(109407)), Value(1.0)}; invoke(t163732, NM(372), SITE(109408), t163733, uint32_t(3)); }); });

(void)f12007((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72451, f3_72452, m3_72450);
(void)f12007(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72451, f3_72452, m3_72450);
(void)({ const Value t163734 = P14_72451; ({ const Value t163735[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163736 = K_72446; ({ const Value t163737[] = {get(K_72446, NM(92), SITE(109409)), Value(0.7)}; invoke(t163736, NM(359), SITE(109410), t163737, uint32_t(2)); }); }), Value(0.8)}; invoke(t163734, NM(372), SITE(109411), t163735, uint32_t(3)); }); });
return undefined;
}
// gatorswim 93748
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_72490 = c[0]; Value q2_72491 = c[1]; Value T4_72492 = c[2]; 
Value lev_72493 = ({ const Value t163884[] = {K_72490, get(q2_72491, NM(283), SITE(109496))}; call(G.lev__2911, undefined, t163884, uint32_t(2)); }); Value z_72494 = get(q2_72491, NM(298), SITE(109497)); double m3_72495 = ({ Value t163885 = get(K_72490, NM(101), SITE(109498)); (num(t163885) / num(add(z_72494, get(K_72490, NM(409), SITE(109499))))); }); const Value t163890 = listOf(({ const Value t163886[] = {({ Value t163889 = get(K_72490, NM(90), SITE(109500)); add(t163889, Value((num(({ const Value t163887 = T4_72492; ({ const Value t163888[] = {Value(2.0)}; invoke(t163887, NM(313), SITE(109501), t163888, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn2_2904, undefined, t163886, uint32_t(3)); })); Value at11_72496 = element(t163890, 0.0); Value dir_72497 = element(t163890, 1.0); Value P14_72498 = ({ const Value t163891[] = {K_72490, ({ const Value t163892 = K_72490; ({ const Value t163893[] = {add(get(q2_72491, NM(283), SITE(109502)), at11_72496), z_72494}; invoke(t163892, NM(419), SITE(109503), t163893, uint32_t(2)); }); }), ({ const Value t163894 = K_72490; ({ const Value t163895[] = {lev_72493, z_72494}; invoke(t163894, NM(420), SITE(109504), t163895, uint32_t(2)); }); }), Value(m3_72495), get(T4_72492, NM(365), SITE(109505)), dir_72497}; call(G.pen3_1566, undefined, t163891, uint32_t(6)); });
(void)({ const Value t163896 = P14_72498; ({ const Value t163897[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163898 = T4_72492; ({ const Value t163899[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163898, NM(74), SITE(109506), t163899, uint32_t(1)); }); })}; invoke(t163896, NM(129), SITE(109507), t163897, uint32_t(2)); }); });
(void)({ const Value t163900 = P14_72498; ({ const Value t163901[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163902 = K_72490; ({ const Value t163903[] = {({ const Value t163904 = K_72490; ({ const Value t163905[] = {get(get(K_72490, NM(97), SITE(109508)), NM(399), SITE(109509)), G.WHITE26_2860, Value(0.3)}; invoke(t163904, NM(360), SITE(109510), t163905, uint32_t(3)); }); }), Value(0.5)}; invoke(t163902, NM(359), SITE(109511), t163903, uint32_t(2)); }); }), Value(0.8)}; invoke(t163900, NM(372), SITE(109512), t163901, uint32_t(3)); }); });
return undefined;
}
// whitebirds 93759
Value w12016(const Call& c) { (void)c;     Value K_72506 = c[0]; Value q2_72507 = c[1]; Value T4_72508 = c[2]; 
double n3_72509 = (5.0 + double(i32((num(({ const Value t163922 = T4_72508; ({ const Value t163923[] = {Value(1.0)}; invoke(t163922, NM(313), SITE(109526), t163923, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72510 = 0.0;
for (; (j_72510 < n3_72509); (j_72510 = (j_72510 + 1.0))) {
(void)({ const Value t163925 = K_72506; ({ const Value t163926[] = {(less(({ const Value t163927 = T4_72508; ({ const Value t163928[] = {Value((40.0 + j_72510))}; invoke(t163927, NM(313), SITE(109527), t163928, uint32_t(1)); }); }), Value(0.7), 0) ? TX(6501) : TX(578)), ({ Value t163931 = get(q2_72507, NM(283), SITE(109528)); add(t163931, Value(((num(({ const Value t163929 = T4_72508; ({ const Value t163930[] = {Value((3.0 + j_72510))}; invoke(t163929, NM(313), SITE(109529), t163930, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163934 = get(q2_72507, NM(298), SITE(109530)); (num(t163934) - (3.0 * num(({ const Value t163932 = T4_72508; ({ const Value t163933[] = {Value((14.0 + j_72510))}; invoke(t163932, NM(313), SITE(109531), t163933, uint32_t(1)); }); })))); })), made(SHAPE(1462), {Value((less(({ const Value t163935 = T4_72508; ({ const Value t163936[] = {Value((24.0 + j_72510))}; invoke(t163935, NM(313), SITE(109532), t163936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7728)})}; invoke(t163925, NM(923), SITE(109533), t163926, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 94202
Value f12054(Value q2_72720, Value K_72709, Value T4_72712) { 
return ({ const Value t164613 = K_72709; ({ const Value t164614[] = {({ const Value t164615 = T4_72712; ({ const Value t164616[] = {q2_72720}; invoke(t164615, NM(99), SITE(110011), t164616, uint32_t(1)); }); })}; invoke(t164613, NM(359), SITE(110012), t164614, uint32_t(1)); }); });
}
// function 95621
Value w12142(const Call& c) { (void)c;     Value __73333 = c[0]; Value k_73334 = c[1]; 
return listed({Value(((-7.6) + (num(k_73334) * 0.66))), Value((truthy(double(i32(num(k_73334)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 95675
Value w12154(const Call& c) { (void)c;     Value x_73387 = c[0]; 
return listed({listed({x_73387, Value(0.0)}), listed({x_73387, Value(f12151(x_73387))})});
}
// crowBird 100159
Value w12485(const Call& c) { (void)c;     Value P14_75254 = c[0]; Value a2_75255 = c[1]; Value d_75256 = c[2]; Value q2_75257 = c[3]; Value t171447 = c[4]; if (t171447.undef()) t171447 = Value(0.0); Value y_75258 = t171447; 
(void)({ const Value t171448 = P14_75254; ({ const Value t171449[] = {listed({listed({Value((num(a2_75255) - (0.26 * num(d_75256)))), add(y_75258, Value(0.16))}), listed({Value((num(a2_75255) - (0.02 * num(d_75256)))), add(y_75258, Value(0.28))}), listed({add(a2_75255, Value((0.12 * num(d_75256)))), add(y_75258, Value(0.36))}), listed({add(a2_75255, Value((0.2 * num(d_75256)))), add(y_75258, Value(0.34))}), listed({add(a2_75255, Value((0.27 * num(d_75256)))), add(y_75258, Value(0.3))}), listed({add(a2_75255, Value((0.18 * num(d_75256)))), add(y_75258, Value(0.28))}), listed({add(a2_75255, Value((0.1 * num(d_75256)))), add(y_75258, Value(0.16))}), listed({Value((num(a2_75255) - (0.06 * num(d_75256)))), add(y_75258, Value(0.12))})}), q2_75257, Value(false)}; invoke(t171448, NM(129), SITE(113639), t171449, uint32_t(3)); }); });
(void)({ const Value t171450 = P14_75254; ({ const Value t171451[] = {listed({listed({listed({a2_75255, y_75258}), listed({a2_75255, add(y_75258, Value(0.14))})}), listed({listed({add(a2_75255, Value((0.06 * num(d_75256)))), y_75258}), listed({add(a2_75255, Value((0.05 * num(d_75256)))), add(y_75258, Value(0.14))})})}), q2_75257, Value(0.8)}; invoke(t171450, NM(372), SITE(113640), t171451, uint32_t(3)); }); });
return undefined;
}
// crows 100475
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value K_75464 = c[0]; Value q2_75465 = c[1]; Value T4_75466 = c[2]; 
Value P14_75467 = ({ const Value t172126[] = {K_75464, T4_75466}; call(G.at7_3092, undefined, t172126, uint32_t(2)); }); double n3_75468 = (3.0 + double(i32((num(({ const Value t172127 = T4_75466; ({ const Value t172128[] = {Value(1.0)}; invoke(t172127, NM(313), SITE(114017), t172128, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_75469 = ({ const Value t172130 = ({ const Value t172129[] = {K_75464}; call(G.near6_1563, undefined, t172129, uint32_t(1)); }); ({ const Value t172131[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t172130, undefined, t172131, uint32_t(1)); }); });
{ double e_75470 = 0.0;
for (; (e_75470 < n3_75468); (e_75470 = (e_75470 + 1.0))) {
{
Value u_75471 = ({ double t172134 = (num(get(K_75464, NM(90), SITE(114018))) * 0.13); add(Value(t172134), ({ const Value t172133[] = {get(q2_75465, NM(302), SITE(114019)), Value(e_75470)}; call(G.hash_28, undefined, t172133, uint32_t(2)); })); }); double hop2_75472 = (Jpow(Jmax(0.0, std::sin(((num(u_75471) * G.TAU34_1631) * 3.0))), 8.0) * 0.16);
(void)({ const Value t172135[] = {P14_75467, Value((((num(({ const Value t172136[] = {get(q2_75465, NM(302), SITE(114020)), Value(e_75470), Value(2.0)}; call(G.hash_28, undefined, t172136, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_75471))))), Value((less(({ const Value t172137[] = {get(q2_75465, NM(302), SITE(114021)), Value(e_75470), Value(3.0)}; call(G.hash_28, undefined, t172137, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_75469, Value(hop2_75472)}; call(G.crowBird_3107, undefined, t172135, uint32_t(5)); });
}
} }
return undefined;
}
// nobori 100680
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75619 = c[0]; Value q2_75620 = c[1]; Value T4_75621 = c[2]; 
Value P14_75622 = ({ const Value t172619[] = {K_75619, T4_75621}; call(G.at7_3092, undefined, t172619, uint32_t(2)); }); double n3_75623 = (3.0 + double(i32((num(({ const Value t172620 = T4_75621; ({ const Value t172621[] = {Value(1.0)}; invoke(t172620, NM(313), SITE(114304), t172621, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_75624 = ({ Value t172625 = listed({listed({TX(7965), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t172622[] = {K_75619}; call(G.dayOf2_1640, undefined, t172622, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t172623[] = {K_75619}; call(G.dayOf2_1640, undefined, t172623, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(7966), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(7967), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(7968), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(7969), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(7970), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(1796), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t172625, ({ const Value t172624[] = {get(q2_75620, NM(302), SITE(114305)), Value(6.0)}; call(G.mod2_1706, undefined, t172624, uint32_t(2)); })); });
{ double e_75625 = 0.0;
for (; (e_75625 < n3_75623); (e_75625 = (e_75625 + 1.0))) {
(void)({ double t172627 = ((e_75625 - (n3_75623 / 2.0)) * 1.5); Value t172628 = element(l_75624, 1.0); Value t172629 = element(l_75624, 0.0); f3776(K_75619, P14_75622, t172627, 2.7, t172628, t172629, get(q2_75620, NM(302), SITE(114306))); });
} }
return undefined;
}
// r 101294
Value f12605(Value n3_76029, Value i_76020) { Globals& G = *now_; 
return ({ const Value t173780[] = {get(i_76020, NM(296), SITE(114961)), n3_76029}; call(G.hash_28, undefined, t173780, uint32_t(2)); });
}
// softly2 101629
Value w12646(const Call& c) { (void)c;     Value z_76192 = c[0]; Value f3_76193 = c[1]; 
if (less(z_76192, Value(100.0), 0)) {
return ({ const Value t173987[] = {Value(0.0)}; call(f3_76193, undefined, t173987, uint32_t(1)); });
}
double r_76194 = Jmin((num(z_76192) * 0.42), 520.0);
return Value((num(({ Value t173998 = ({ Value t173996 = ({ Value t173994 = ({ Value t173992 = ({ Value t173990 = ({ const Value t173988[] = {Value((-r_76194))}; call(f3_76193, undefined, t173988, uint32_t(1)); }); add(t173990, ({ const Value t173989[] = {Value(((-r_76194) * 0.6))}; call(f3_76193, undefined, t173989, uint32_t(1)); })); }); add(t173992, ({ const Value t173991[] = {Value(((-r_76194) * 0.2))}; call(f3_76193, undefined, t173991, uint32_t(1)); })); }); add(t173994, ({ const Value t173993[] = {Value((r_76194 * 0.2))}; call(f3_76193, undefined, t173993, uint32_t(1)); })); }); add(t173996, ({ const Value t173995[] = {Value((r_76194 * 0.6))}; call(f3_76193, undefined, t173995, uint32_t(1)); })); }); add(t173998, ({ const Value t173997[] = {Value(r_76194)}; call(f3_76193, undefined, t173997, uint32_t(1)); })); })) / 6.0));
}
// function 102744
Value w12719(const Call& c) { (void)c;     Value __76459 = c[0]; Value i_76460 = c[1]; 
return Value(double(i32(num(i_76460)) & i32(1.0)));
}
// pan 103791
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value y02_76576 = c[0]; Value w0_76577 = c[1]; Value y12_76578 = c[2]; Value w1_76579 = c[3]; Value t174826 = c[4]; if (t174826.undef()) t174826 = Value(4.0); Value r_76580 = t174826; Value t174827 = c[5]; if (t174827.undef()) t174827 = Value(0.0); Value b0_76581 = t174827; Value t174828 = c[6]; if (t174828.undef()) t174828 = Value(0.0); Value b1_76582 = t174828; 
double l_76583 = ({ double t174829 = (num(w1_76579) - num(w0_76577)); Jhypot(t174829, (num(y12_76578) - num(y02_76576))); }); double k_76584 = (Jmin(num(r_76580), (l_76583 / 2.0)) / l_76583); Value X_76586 = f12751(w0_76577, w1_76579, k_76584); Value Y_76587 = f12751(y02_76576, y12_76578, k_76584); Value U2_76588 = f12751(w1_76579, w0_76577, k_76584); Value V3_76589 = f12751(y12_76578, y02_76576, k_76584); Value p_76590 = ({ const Value t174830[] = {Value((num(w0_76577) - num(r_76580)))}; call(G.N4_3201, undefined, t174830, uint32_t(1)); }); Value q2_76591 = ({ const Value t174831[] = {Value((num(w1_76579) - num(r_76580)))}; call(G.N4_3201, undefined, t174831, uint32_t(1)); });
return glue({TX(2295), Value((-num(p_76590))), TX(25), y02_76576, TX(2314), ({ const Value t174832[] = {add(y02_76576, Value((2.0 * num(b0_76581))))}; call(G.N4_3201, undefined, t174832, uint32_t(1)); }), TX(335), p_76590, TX(25), y02_76576, TX(8021), w0_76577, TX(25), y02_76576, TX(335), X_76586, TX(25), Y_76587, TX(2296), U2_76588, TX(25), V3_76589, TX(8021), w1_76579, TX(25), y12_76578, TX(335), q2_76591, TX(25), y12_76578, TX(2314), ({ const Value t174833[] = {add(y12_76578, Value((2.0 * num(b1_76582))))}; call(G.N4_3201, undefined, t174833, uint32_t(1)); }), TX(335), Value((-num(q2_76591))), TX(25), y12_76578, TX(8021), Value((-num(w1_76579))), TX(25), y12_76578, TX(335), Value((-num(U2_76588))), TX(25), V3_76589, TX(2296), Value((-num(X_76586))), TX(25), Y_76587, TX(8021), Value((-num(w0_76577))), TX(25), y02_76576, TX(335), Value((-num(p_76590))), TX(25), y02_76576, TX(2297)});
}
// lid 104458
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76729 = c[0]; 
(void)({ const Value t175355 = P14_76729; ({ const Value t175356[] = {({ const Value t175357[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3206, undefined, t175357, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.4), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t175355, NM(362), SITE(115919), t175356, uint32_t(4)); }); });
return undefined;
}
// TR2 106013
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value t177103 = c[0]; if (t177103.undef()) t177103 = Value(127.5); Value x_76995 = t177103; Value t177104 = c[1]; if (t177104.undef()) t177104 = Value(400.0); Value h4_76996 = t177104; Value t177105 = c[2]; if (t177105.undef()) t177105 = Value(118.0); Value y_76997 = t177105; Value t177106 = c[3]; if (t177106.undef()) t177106 = Value(3.0); Value r_76998 = t177106; 
return ({ const Value t177107[] = {listed({Value((num(x_76995) - 2.0)), y_76997}), listed({x_76995, add(y_76997, Value(2.0)), Value(2.0)}), listed({x_76995, Value((num(h4_76996) - 2.0)), r_76998}), listed({Value((num(x_76995) - 4.0)), h4_76996, r_76998}), listed({Value(0.0), h4_76996})}; call(G.sec_3207, undefined, t177107, uint32_t(5)); });
}
// face 106370
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77052 = c[0]; 
(void)({ const Value t177337 = P14_77052; ({ const Value t177338[] = {({ const Value t177339[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3204, undefined, t177339, uint32_t(4)); }), TX(1435), Value(0.12)}; invoke(t177337, NM(101), SITE(116465), t177338, uint32_t(3)); }); });
return undefined;
}
// trunk2 107448
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77280 = c[0]; Value y02_77281 = c[1]; Value y12_77282 = c[2]; Value x02_77283 = c[3]; Value x12_77284 = c[4]; Value col_77285 = c[5]; 
Value d_77286 = glue({TX(2295), Value((-num(x02_77283))), TX(25), y02_77281, TX(2312), Value(((-num(x02_77283)) * 0.9)), TX(25), ({ const Value t178561[] = {y02_77281, y12_77282, Value(0.35)}; call(G.I_3202, undefined, t178561, uint32_t(3)); }), TX(335), Value(((-num(x12_77284)) * 0.86)), TX(25), ({ const Value t178562[] = {y02_77281, y12_77282, Value(0.5)}; call(G.I_3202, undefined, t178562, uint32_t(3)); }), TX(335), Value((-num(x12_77284))), TX(25), Value((num(y12_77282) - 9.0)), TX(2312), Value(((-num(x12_77284)) * 0.96)), TX(25), Value((num(y12_77282) - 1.0)), TX(335), Value(((-num(x12_77284)) * 0.5)), TX(25), add(y12_77282, Value(2.0)), TX(2344), add(y12_77282, Value(4.0)), TX(2312), Value((num(x12_77284) * 0.5)), TX(25), add(y12_77282, Value(2.0)), TX(335), Value((num(x12_77284) * 0.96)), TX(25), Value((num(y12_77282) - 1.0)), TX(335), x12_77284, TX(25), Value((num(y12_77282) - 9.0)), TX(2312), Value((num(x12_77284) * 0.86)), TX(25), ({ const Value t178563[] = {y02_77281, y12_77282, Value(0.5)}; call(G.I_3202, undefined, t178563, uint32_t(3)); }), TX(335), Value((num(x02_77283) * 0.9)), TX(25), ({ const Value t178564[] = {y02_77281, y12_77282, Value(0.35)}; call(G.I_3202, undefined, t178564, uint32_t(3)); }), TX(335), x02_77283, TX(25), y02_77281, TX(2297)});
(void)({ const Value t178565 = P14_77280; ({ const Value t178566[] = {d_77286, col_77285}; invoke(t178565, NM(101), SITE(116856), t178566, uint32_t(2)); }); });
(void)({ const Value t178567 = P14_77280; ({ const Value t178568[] = {d_77286, y02_77281, add(y12_77282, Value(4.0)), listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(0.5), TX(1435), Value(0.08)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t178567, NM(362), SITE(116857), t178568, uint32_t(4)); }); });
(void)({ const Value t178569 = P14_77280; ({ const Value t178570[] = {d_77286, Value((-num(x12_77284))), x12_77284, listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(0.25), TX(1435), Value(0.0)}), listed({Value(0.75), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.34)})})}; invoke(t178569, NM(1709), SITE(116858), t178570, uint32_t(4)); }); });
return d_77286;
}
// nose 108082
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77399 = c[0]; 
(void)({ const Value t179462 = P14_77399; ({ const Value t179463[] = {({ const Value t179464[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3204, undefined, t179464, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t179462, NM(101), SITE(117175), t179463, uint32_t(3)); }); });
(void)f4052(P14_77399, TX(318), Value(54.0), 74.0, 11.0, TX(2336), undefined);
(void)f4052(P14_77399, TX(1738), Value(54.0), 54.0, 4.6, TX(2304), undefined);
(void)({ const Value t179465 = P14_77399; ({ const Value t179466[] = {({ const Value t179467[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_3206, undefined, t179467, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t179465, NM(330), SITE(117176), t179466, uint32_t(4)); }); });
(void)({ const Value t179468 = P14_77399; ({ const Value t179469[] = {({ const Value t179470[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3204, undefined, t179470, uint32_t(5)); }), TX(2304)}; invoke(t179468, NM(101), SITE(117177), t179469, uint32_t(2)); }); });
(void)({ const Value t179471[] = {P14_77399, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5876, undefined, t179471, uint32_t(6)); });
return undefined;
}
// function 110991
Value w13209(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_78086 = c.fn->held_()[0]; const Value f3_78087 = c.fn->held_()[1];  Value s2_78088 = c[0]; 
Value k_78089 = add(n3_78086, s2_78088);
Value v_78090 = ({ const Value t184671 = G.kept11_3352; ({ const Value t184672[] = {k_78089}; invoke(t184671, NM(325), SITE(118938), t184672, uint32_t(1)); }); });
if (({ Value t184673 = v_78090; equal(t184673, ({ 0.0; undefined; })); })) {
(void)({ const Value t184674 = G.kept11_3352; ({ const Value t184675[] = {k_78089, (v_78090 = ({ const Value t184676[] = {s2_78088}; call(f3_78087, undefined, t184676, uint32_t(1)); }))}; invoke(t184674, NM(328), SITE(118939), t184675, uint32_t(2)); }); });
}
return v_78090;
}
// bonnet 113052
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78595 = c[0]; 
Value s2_78596 = ({ const Value t188926[] = {TX(10052)}; call(G.half2_3358, undefined, t188926, uint32_t(1)); });
(void)({ const Value t188927 = P14_78595; ({ const Value t188928[] = {s2_78596, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t188927, NM(101), SITE(120340), t188928, uint32_t(3)); }); });
(void)({ const Value t188929 = P14_78595; ({ const Value t188930[] = {({ const Value t188931[] = {TX(10053)}; call(G.arch_3359, undefined, t188931, uint32_t(1)); }), Value(0.8), TX(1435), Value(0.75)}; invoke(t188929, NM(330), SITE(120341), t188930, uint32_t(4)); }); });
(void)({ const Value t188932 = P14_78595; ({ const Value t188933[] = {({ const Value t188934[] = {TX(10054)}; call(G.run4_3361, undefined, t188934, uint32_t(1)); }), Value(0.5), TX(1578), Value(0.3)}; invoke(t188932, NM(330), SITE(120342), t188933, uint32_t(4)); }); });
Value n3_78597 = ({ const Value t188935[] = {TX(10055)}; call(G.half2_3358, undefined, t188935, uint32_t(1)); });
(void)({ const Value t188936 = P14_78595; ({ const Value t188937[] = {n3_78597, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188936, NM(101), SITE(120343), t188937, uint32_t(2)); }); });
(void)({ const Value t188938 = P14_78595; ({ const Value t188939[] = {n3_78597, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t188938, NM(362), SITE(120344), t188939, uint32_t(4)); }); });
return undefined;
}
// H5 117147
Value f13494(double k_79663) { 
return glue({TX(2295), Value(((-9.6) * k_79663)), TX(25), Value((65.4 + ((k_79663 - 1.0) * 4.0))), TX(2312), Value(((-3.0) * k_79663)), TX(25), Value((66.4 + ((k_79663 - 1.0) * 4.0))), TX(335), Value((3.0 * k_79663)), TX(25), Value((66.4 + ((k_79663 - 1.0) * 4.0))), TX(335), Value((9.6 * k_79663)), TX(25), Value((65.4 + ((k_79663 - 1.0) * 4.0))), TX(2312), Value((10.6 * k_79663)), TX(25), Value(64.6), TX(335), Value((9.8 * k_79663)), TX(11487), Value((8.4 * k_79663)), TX(11488), Value((6.0 * k_79663)), TX(11489), Value((3.0 * k_79663)), TX(25), Value((52.6 - ((k_79663 - 1.0) * 6.0))), TX(2344), Value((50.4 - ((k_79663 - 1.0) * 12.0))), TX(2312), Value(((-3.0) * k_79663)), TX(25), Value((52.6 - ((k_79663 - 1.0) * 6.0))), TX(335), Value(((-6.0) * k_79663)), TX(11489), Value(((-8.4) * k_79663)), TX(11488), Value(((-9.8) * k_79663)), TX(11487), Value(((-10.6) * k_79663)), TX(25), Value(64.6), TX(335), Value(((-9.6) * k_79663)), TX(25), Value((65.4 + ((k_79663 - 1.0) * 4.0))), TX(2297)});
}
// rod 119710
Value w13582(const Call& c) { (void)c;     Value P14_80286 = c[0]; Value x_80287 = c[1]; Value y_80288 = c[2]; Value u_80289 = c[3]; Value v_80290 = c[4]; Value w_80291 = c[5]; 
(void)({ const Value t200752 = P14_80286; ({ const Value t200753[] = {glue({TX(2295), x_80287, TX(25), y_80288, TX(2296), u_80289, TX(25), v_80290}), add(w_80291, Value(0.5)), TX(1435), Value(0.5)}; invoke(t200752, NM(1710), SITE(124801), t200753, uint32_t(4)); }); });
(void)({ const Value t200754 = P14_80286; ({ const Value t200755[] = {glue({TX(2295), x_80287, TX(25), y_80288, TX(2296), u_80289, TX(25), v_80290}), w_80291, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t200754, NM(1710), SITE(124802), t200755, uint32_t(4)); }); });
(void)({ const Value t200756 = P14_80286; ({ const Value t200757[] = {glue({TX(2295), x_80287, TX(25), add(y_80288, Value((num(w_80291) * 0.22))), TX(2296), u_80289, TX(25), add(v_80290, Value((num(w_80291) * 0.22)))}), Value((num(w_80291) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t200756, NM(1710), SITE(124803), t200757, uint32_t(4)); }); });
return undefined;
}
// function 121668
Value w13743(const Call& c) { (void)c;   const Value o_81140 = c.fn->held_()[0];  Value p_81149 = c[0]; 
return listed({glue({TX(1444), get(o_81140, NM(88), SITE(126529)), TX(255), get(p_81149, NM(304), SITE(126530)), get(p_81149, NM(127), SITE(126531))}), made(SHAPE(1941), {get(o_81140, NM(88), SITE(126532)), ({ Obj* t203970 = object(1); copyInto(t203970, p_81149); Value{t203970}; })})});
}
// d 126209
Value w14253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_83241 = c[0]; Value f3_83242 = c[1]; Value t209906 = c[2]; if (t209906.undef()) t209906 = Value(1.0); Value s2_83243 = t209906; Value lw_83244 = c[3]; 
Value x_83245 = get(self, NM(0), SITE(131025)); Value q2_83246 = ({ const Value t209907[] = {d_83241}; call(G.P29_3701, undefined, t209907, uint32_t(1)); });
if (truthy(f3_83242)) {
{
(void)({ const Value t209908 = f3_83242; set(x_83245, NM(49), t209908, SITE(131026)); t209908; });
(void)({ const Value t209909 = x_83245; ({ const Value t209910[] = {q2_83246}; invoke(t209909, NM(74), SITE(131027), t209910, uint32_t(1)); }); });
}
}
if (truthy(s2_83243)) {
{
(void)({ const Value t209911 = (equal(s2_83243, Value(1.0)) ? G.INK5_3698 : s2_83243); set(x_83245, NM(146), t209911, SITE(131028)); t209911; });
(void)({ const Value t209914 = ({ const Value t209912 = self; ({ const Value t209913[] = {lw_83244}; invoke(t209912, NM(32), SITE(131029), t209913, uint32_t(1)); }); }); set(x_83245, NM(147), t209914, SITE(131030)); t209914; });
(void)({ const Value t209915 = x_83245; ({ const Value t209916[] = {q2_83246}; invoke(t209915, NM(150), SITE(131031), t209916, uint32_t(1)); }); });
}
}
return undefined;
}
// creeper 126356
Value w14273(const Call& c) { (void)c;     Value p_83328 = c[0]; 
for (Walk t210093(listed({Value(0.1), Value(0.5), Value(0.92)})); t210093.next();) { Value a2_83329 = t210093.now();
(void)({ const Value t210094 = p_83328; ({ const Value t210095[] = {a2_83329, Value(0.028), Value(0.028), TX(349)}; invoke(t210094, NM(133), SITE(131145), t210095, uint32_t(4)); }); });
}
(void)({ const Value t210096 = p_83328; ({ const Value t210097[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(13022), Value(1.0), Value(0.015)}; invoke(t210096, NM(313), SITE(131146), t210097, uint32_t(7)); }); });
(void)({ const Value t210098 = p_83328; ({ const Value t210099[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3832), Value(1.0), Value(0.02)}; invoke(t210098, NM(313), SITE(131147), t210099, uint32_t(7)); }); });
return undefined;
}
// silencer 126501
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value p_83353 = c[0]; Value t210166 = c[1]; if (t210166.undef()) t210166 = Value(object()); Value s2_83354 = t210166; 
Value C3_83355 = (truthy(get(s2_83354, NM(1321), SITE(131179))) ? TX(2428) : TX(3531));
(void)({ const Value t210167 = p_83353; ({ const Value t210168[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_83354, NM(1321), SITE(131180))) ? TX(4018) : G.RUST3_3704), Value(0.05)}; invoke(t210167, NM(381), SITE(131181), t210168, uint32_t(3)); }); });
(void)({ const Value t210169 = p_83353; ({ const Value t210170[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t210171 = p_83353; ({ const Value t210172[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(13032)}), listed({Value(0.6), C3_83355}), listed({Value(1.0), (truthy(get(s2_83354, NM(1321), SITE(131182))) ? TX(13033) : TX(13034))})}; invoke(t210171, NM(362), SITE(131183), t210172, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210169, NM(313), SITE(131184), t210170, uint32_t(7)); }); });
(void)({ const Value t210173 = p_83353; ({ const Value t210174[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C3_83355, Value(0.055)}; invoke(t210173, NM(381), SITE(131185), t210174, uint32_t(3)); }); });
if (!truthy(get(s2_83354, NM(1321), SITE(131186)))) {
{
(void)({ const Value t210175 = p_83353; ({ const Value t210176[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(13035), Value(0.0)}; invoke(t210175, NM(133), SITE(131187), t210176, uint32_t(5)); }); });
(void)({ const Value t210177 = p_83353; ({ const Value t210178[] = {Value(0.12), Value(0.06), Value(0.016), TX(13035), Value(0.0)}; invoke(t210177, NM(133), SITE(131188), t210178, uint32_t(5)); }); });
}
}
return undefined;
}
// hoistHook 126511
Value w14281(const Call& c) { (void)c;     Value arm3_83356 = c[0]; Value out7_83357 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out7_83357))) * std::cos(num(arm3_83356)))), Value((1.42 + (num(add(Value(0.2), out7_83357)) * std::sin(num(arm3_83356)))))});
}
// drum 126655
Value w14299(const Call& c) { (void)c;     Value p_83417 = c[0]; Value t210417 = c[1]; if (t210417.undef()) t210417 = Value(object()); Value s2_83418 = t210417; 
(void)({ const Value t210418 = p_83417; ({ const Value t210419[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t210418, NM(82), SITE(131308), t210419, uint32_t(3)); }); });
Value C3_83419 = ({ const Value t210420 = get(s2_83418, NM(127), SITE(131309)); truthy(t210420) ? t210420 : TX(13062); });
(void)({ const Value t210421 = p_83417; ({ const Value t210422[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t210423 = p_83417; ({ const Value t210424[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(13063)}), listed({Value(0.3), C3_83419}), listed({Value(0.42), TX(3564)}), listed({Value(1.0), TX(13064)})}; invoke(t210423, NM(362), SITE(131310), t210424, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t210421, NM(313), SITE(131311), t210422, uint32_t(7)); }); });
for (Walk t210425(listed({Value(0.29), Value(0.59)})); t210425.next();) { Value y_83420 = t210425.now();
{
(void)({ const Value t210426 = p_83417; ({ const Value t210427[] = {listed({listed({Value(0.0), y_83420}), listed({Value(0.585), y_83420})}), TX(13065), Value(0.022)}; invoke(t210426, NM(330), SITE(131312), t210427, uint32_t(3)); }); });
(void)({ const Value t210428 = p_83417; ({ const Value t210429[] = {listed({listed({Value(0.01), add(y_83420, Value(0.012))}), listed({Value(0.575), add(y_83420, Value(0.012))})}), TX(13066), Value(0.008)}; invoke(t210428, NM(330), SITE(131313), t210429, uint32_t(3)); }); });
}
}
if (truthy(get(s2_83418, NM(1200), SITE(131314)))) {
{
(void)({ const Value t210430 = p_83417; ({ const Value t210431[] = {TX(13067), Value(0.29), Value(0.5), Value(0.05), TX(13068), TX(34), Value(600.0)}; invoke(t210430, NM(89), SITE(131315), t210431, uint32_t(7)); }); });
double l_83421 = (less(lengthOf(get(s2_83418, NM(1200), SITE(131316)), SITE(131317)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t210432 = p_83417; ({ const Value t210433[] = {get(s2_83418, NM(1200), SITE(131318)), Value(0.29), Value(0.42), Value(l_83421), TX(13068)}; invoke(t210432, NM(89), SITE(131319), t210433, uint32_t(5)); }); });
}
}
(void)({ const Value t210434 = p_83417; ({ const Value t210435[] = {TX(13069), TX(13070), Value(0.0)}; invoke(t210434, NM(285), SITE(131320), t210435, uint32_t(3)); }); });
return undefined;
}
// basket2 126786
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value p_83488 = c[0]; Value t210646 = c[1]; if (t210646.undef()) t210646 = Value(object()); Value s2_83489 = t210646; 
(void)({ const Value t210647 = p_83488; ({ const Value t210648[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t210647, NM(82), SITE(131432), t210648, uint32_t(3)); }); });
(void)({ const Value t210649 = p_83488; ({ const Value t210650[] = {TX(13109), ({ const Value t210651 = p_83488; ({ const Value t210652[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(13110)}), listed({Value(1.0), TX(13111)})}; invoke(t210651, NM(362), SITE(131433), t210652, uint32_t(6)); }); })}; invoke(t210649, NM(285), SITE(131434), t210650, uint32_t(2)); }); });
{ double n3_83490 = 0.0;
for (; (n3_83490 < 9.0); (n3_83490 = (n3_83490 + 1.0))) {
(void)({ const Value t210654 = p_83488; ({ const Value t210655[] = {listed({listed({Value((0.06 + (n3_83490 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_83490 * 0.078))), Value(0.15)})}), TX(13112), Value(0.01)}; invoke(t210654, NM(330), SITE(131435), t210655, uint32_t(3)); }); });
} }
(void)({ const Value t210656 = p_83488; ({ const Value t210657[] = {TX(13113), TX(13114), Value(0.0)}; invoke(t210656, NM(285), SITE(131436), t210657, uint32_t(3)); }); });
if (truthy(get(s2_83489, NM(259), SITE(131437)))) {
{
(void)({ const Value t210658 = p_83488; ({ const Value t210659[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD4_3705, Value(0.025)}; invoke(t210658, NM(330), SITE(131438), t210659, uint32_t(3)); }); });
(void)({ const Value t210660 = p_83488; ({ const Value t210661[] = {Value(0.68), Value(0.66), Value(function(w14317, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t210660, NM(546), SITE(131439), t210661, uint32_t(4)); }); });
(void)({ const Value t210662 = p_83488; ({ const Value t210663[] = {TX(7784), Value(0.68), Value(0.665), Value(0.085), TX(13115)}; invoke(t210662, NM(89), SITE(131440), t210663, uint32_t(5)); }); });
(void)({ const Value t210664 = p_83488; ({ const Value t210665[] = {TX(3562), Value(0.68), Value(0.575), Value(0.085), TX(13115)}; invoke(t210664, NM(89), SITE(131441), t210665, uint32_t(5)); }); });
}
}
if (truthy(get(s2_83489, NM(496), SITE(131442)))) {
{
(void)({ const Value t210666 = p_83488; ({ const Value t210667[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD4_3705, Value(0.025)}; invoke(t210666, NM(330), SITE(131443), t210667, uint32_t(3)); }); });
(void)({ const Value t210668 = p_83488; ({ const Value t210669[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(13057)}; invoke(t210668, NM(313), SITE(131444), t210669, uint32_t(5)); }); });
(void)({ const Value t210670 = p_83488; ({ const Value t210671[] = {element(get(s2_83489, NM(496), SITE(131445)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3392)}; invoke(t210670, NM(89), SITE(131446), t210671, uint32_t(5)); }); });
(void)({ const Value t210672 = p_83488; ({ const Value t210673[] = {element(get(s2_83489, NM(496), SITE(131447)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3710)}; invoke(t210672, NM(89), SITE(131448), t210673, uint32_t(5)); }); });
}
}
return undefined;
}
// pickup 127771
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value o_83897 = c[0]; Value u_83898 = c[1]; Value d_83899 = c[2]; 
double s2_83900 = std::sin((num(({ const Value t211506[] = {Value((num(u_83898) / num(d_83899)))}; call(G.clamp18_3804, undefined, t211506, uint32_t(1)); })) * M_PI));
(void)({ const Value t211507[] = {o_83897, Value((G.STAND2_3823 - (0.36 * s2_83900))), Value((52.0 * s2_83900)), Value((20.0 * s2_83900)), TX(1863), TX(1863)}; call(G.pose2_3839, undefined, t211507, uint32_t(6)); });
(void)({ const Value t211509 = ({ const Value t211508[] = {Value(0.05), Value(0.3), Value(s2_83900)}; call(G.mix13_3805, undefined, t211508, uint32_t(3)); }); put(o_83897, Value(9.0), t211509); t211509; });
(void)({ const Value t211511 = ({ const Value t211510[] = {Value(0.03), Value(0.36), Value(s2_83900)}; call(G.mix13_3805, undefined, t211510, uint32_t(3)); }); put(o_83897, Value(11.0), t211511); t211511; });
return undefined;
}
// r 128325
double f14467(Box* q2_84015) { 
(void)(q2_84015->v = Value((std::sin(((num(q2_84015->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_84015->v = Value(({ Value t211832 = q2_84015->v; (num(t211832) - std::floor(num(q2_84015->v))); }))));
}
// function 128757
Value w14507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84230 = c[0]; 
return ({ const Value t212664 = self; ({ const Value t212665[] = {s2_84230}; invoke(t212664, NM(3223), SITE(132728), t212665, uint32_t(1)); }); });
}
// seam 129642
Value w14547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84647 = ({ const Value t214061 = get(self, NM(999), SITE(134059)); truthy(t214061) ? t214061 : G.FILL2_3802; }); double l_84648 = (equal(element(c2_84647, 0.0), TX(1355)) ? (({ double t214072 = ({ double t214068 = (num(({ const Value t214062[] = {({ const Value t214063 = c2_84647; ({ const Value t214064[] = {Value(1.0), Value(3.0)}; invoke(t214063, NM(358), SITE(134061), t214064, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(134060)), undefined, t214062, uint32_t(2)); })) * 0.3); (t214068 + (num(({ const Value t214065[] = {({ const Value t214066 = c2_84647; ({ const Value t214067[] = {Value(3.0), Value(5.0)}; invoke(t214066, NM(358), SITE(134063), t214067, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(134062)), undefined, t214065, uint32_t(2)); })) * 0.59)); }); (t214072 + (num(({ const Value t214069[] = {({ const Value t214070 = c2_84647; ({ const Value t214071[] = {Value(5.0), Value(7.0)}; invoke(t214070, NM(358), SITE(134065), t214071, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(134064)), undefined, t214069, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_84648 < 0.15) ? TX(13257) : TX(2519));
}
// function 130869
Value w14635(const Call& c) { (void)c;   const Value now3_85329 = c.fn->held_()[0];  Value t_85330 = c[0]; 
return Value(((num(now3_85329) - num(t_85330)) < 60000.0));
}
// wide 130938
Value w14643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85359 = c[0]; Value box10_85360 = c[1]; Value q2_85361 = c[2]; 
double more7_85362 = (truthy(get(q2_85361, NM(2158), SITE(135637))) ? 0.5 : 1.0); double base9_85363 = (truthy(get(q2_85361, NM(1862), SITE(135638))) ? 0.33 : 0.29); Value C3_85364 = ({ const bool t215854 = equal(get(q2_85361, NM(1313), SITE(135639)), Value(2.0)); !t215854 ? Value(t215854) : ({ Value t215852; t215852 = ({ const Value t215853 = element(G.ENDS_3539, i_85359); if (t215853.none()) goto L215851; get(t215853, NM(3149), SITE(135640)); }); L215851: t215852; }); });
if (!truthy(C3_85364)) {
return Value((base9_85363 + (more7_85362 * (equal(get(q2_85361, NM(1313), SITE(135645)), Value(0.0)) ? (truthy(get(q2_85361, NM(1862), SITE(135641))) ? 0.11 : 0.07) : (truthy(({ const bool t215856 = equal(get(q2_85361, NM(1313), SITE(135644)), Value(1.0)); !t215856 ? Value(t215856) : ({ const Value t215855[] = {i_85359}; call(G.lensOf_3690, undefined, t215855, uint32_t(1)); }); })) ? (truthy(get(q2_85361, NM(1862), SITE(135642))) ? 0.09 : 0.07) : (truthy(get(q2_85361, NM(1862), SITE(135643))) ? 0.17 : 0.13))))));
}
return ({ const Value t215857[] = {Value(({ double t215861 = (-num(({ const Value t215858 = G.Cab_3674; ({ const Value t215859[] = {i_85359, box10_85360, ({ const Value t215860[] = {box10_85360}; call(G.scaleOf_3899, undefined, t215860, uint32_t(1)); }), q2_85361}; invoke(t215858, NM(3269), SITE(135646), t215859, uint32_t(4)); }); }))); (t215861 / num(get(box10_85360, NM(103), SITE(135647)))); })), Value(base9_85363), Value((truthy(get(q2_85361, NM(1862), SITE(135648))) ? 0.48 : 0.42))}; call(G.clamp20_3897, undefined, t215857, uint32_t(3)); });
}
// function 131490
Value w14695(const Call& c) { (void)c;     Value h4_85635 = c[0]; 
return element(h4_85635, 0.0);
}
// saw 132001
Value w14777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2168), SITE(137349)))) {
return undefined;
}
Value c2_85825 = ({ Value t217437 = get(get(self, NM(3282), SITE(137350)), NM(1371), SITE(137351)); element(t217437, get(self, NM(302), SITE(137352))); }); Value car3_85826 = ({ const Value t217438 = self; invoke(t217438, NM(907), SITE(137353), nullptr, uint32_t(0)); });
(void)({ const Value t217439 = get(self, NM(2168), SITE(137354)); ({ const Value t217440[] = {car3_85826, get(car3_85826, NM(1750), SITE(137355)), get(car3_85826, NM(2159), SITE(137356)), get(({ Value t217441 = get(c2_85825, NM(1308), SITE(137357)); element(t217441, get(get(get(self, NM(3282), SITE(137358)), NM(3300), SITE(137359)), NM(1308), SITE(137360))); }), NM(1871), SITE(137361))}; invoke(t217439, NM(429), SITE(137362), t217440, uint32_t(4)); }); });
return undefined;
}
// doused 132556
Value w14812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85912 = get(self, NM(916), SITE(137777));
if (truthy(({ const Value t217899 = get(n3_85912, NM(2262), SITE(137778)); truthy(t217899) ? t217899 : Value((!truthy(get(n3_85912, NM(1219), SITE(137779))) && !truthy(get(get(n3_85912, NM(2201), SITE(137780)), NM(1219), SITE(137781))))); }))) {
return undefined;
}
(void)({ const bool t217900 = true; set(n3_85912, NM(2262), Value(t217900), SITE(137782)); t217900; });
(void)({ const bool t217901 = false; set(n3_85912, NM(1219), Value(t217901), SITE(137783)); t217901; });
(void)({ const Value t217902 = null; set(n3_85912, NM(3361), t217902, SITE(137784)); t217902; });
if ((less(get(self, NM(1999), SITE(137785)), Value(0.0), 1) && !truthy(get(n3_85912, NM(1915), SITE(137786))))) {
{
(void)({ const double t217903 = Jmin(num(get(self, NM(1999), SITE(137787))), 0.5); set(self, NM(1999), Value(t217903), SITE(137788)); t217903; });
(void)({ const double t217904 = Jmin(num(get(self, NM(1424), SITE(137789))), 3.0); set(self, NM(1424), Value(t217904), SITE(137790)); t217904; });
return ({ const Value t217905 = self; ({ const Value t217906[] = {Value(0.8), Value(3.0), listed({TX(13465), TX(13460)}), made(SHAPE(2067), {Value(0.15), Value(0.8)})}; invoke(t217905, NM(3345), SITE(137791), t217906, uint32_t(4)); }); });
}
}
double w_85913 = (truthy(({ const Value t217911 = ({ const Value t217907 = get(self, NM(1331), SITE(137792)); ({ const Value t217908[] = {Value(function(w14813, "", 1, {self}, 2))}; invoke(t217907, NM(8), SITE(137793), t217908, uint32_t(1)); }); }); truthy(t217911) ? t217911 : ({ const Value t217909 = get(self, NM(560), SITE(137794)); ({ const Value t217910[] = {Value(function(w14814, "", 1, {}, 2))}; invoke(t217909, NM(8), SITE(137795), t217910, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t217912 = self; ({ const Value t217913[] = {Value(0.2)}; invoke(t217912, NM(3096), SITE(137796), t217913, uint32_t(1)); }); });
(void)({ const Value t217916 = ({ const Value t217914 = get(self, NM(560), SITE(137797)); ({ const Value t217915[] = {Value(function(w14815, "", 1, {}, 2))}; invoke(t217914, NM(4), SITE(137798), t217915, uint32_t(1)); }); }); set(self, NM(560), t217916, SITE(137799)); t217916; });
(void)({ const Value t217917 = self; ({ const Value t217918[] = {Value(3.0), listed({TX(985), TX(985), TX(13473)}), made(SHAPE(2067), {Value(0.6), Value(w_85913)})}; invoke(t217917, NM(2576), SITE(137800), t217918, uint32_t(3)); }); });
(void)({ const Value t217919 = self; ({ const Value t217920[] = {Value((num(get(self, NM(1019), SITE(137801))) * 0.5)), Value(2.0), listed({TX(1233), TX(13459)}), made(SHAPE(2064), {Value((w_85913 + 2.0))})}; invoke(t217919, NM(3345), SITE(137802), t217920, uint32_t(4)); }); });
return undefined;
}
// function 133307
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_86281 = c[0]; 
return Value((({ Value t219651 = ({ const Value t219647[] = {e_86281, TX(13514)}; call(G.at9_3969, undefined, t219647, uint32_t(2)); }); (num(t219651) * num(({ Value t219650 = ({ Value t219649 = ({ Value t219648 = get(e_86281, NM(3414), SITE(139180)); add(t219648, Value((0.8 * num(get(e_86281, NM(437), SITE(139181)))))); }); add(t219649, Value((0.5 * num(get(e_86281, NM(3413), SITE(139182)))))); }); add(t219650, Value((0.25 * num(get(e_86281, NM(389), SITE(139183)))))); }))); }) * 0.8));
}
// function 133345
Value w15018(const Call& c) { (void)c;     Value e_86315 = c[0]; 
return Value((({ double t219881 = ({ Value t219878 = ({ const Value t219874 = e_86315; ({ const Value t219875[] = {TX(1735), TX(253), TX(320)}; invoke(t219874, NM(6), SITE(139295), t219875, uint32_t(3)); }); }); (num(t219878) * num(({ const Value t219876 = e_86315; ({ const Value t219877[] = {Value((-1.0)), Value(3.0)}; invoke(t219876, NM(493), SITE(139296), t219877, uint32_t(2)); }); }))); }); (t219881 * num(add(Value(0.35), ({ const Value t219879 = e_86315; ({ const Value t219880[] = {Value(25.0), Value(195.0)}; invoke(t219879, NM(510), SITE(139297), t219880, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133456
Value w15115(const Call& c) { (void)c;     Value e_86415 = c[0]; 
return Value(1.0);
}
// function 133525
Value w15136(const Call& c) { (void)c;     Value e_86441 = c[0]; 
return Value((({ double t220597 = ({ Value t220595 = ({ const Value t220591 = e_86441; ({ const Value t220592[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t220591, NM(510), SITE(139615), t220592, uint32_t(3)); }); }); (num(t220595) * num(({ const Value t220593 = e_86441; ({ const Value t220594[] = {TX(343), TX(13490), TX(1681)}; invoke(t220593, NM(6), SITE(139616), t220594, uint32_t(3)); }); }))); }); (t220597 * num(({ Value t220596 = get(e_86441, NM(389), SITE(139617)); add(t220596, get(e_86441, NM(3414), SITE(139618))); }))); }) * 0.7));
}
// function 133577
Value w15185(const Call& c) { (void)c;     Value e_86490 = c[0]; 
return Value((({ Value t220944 = ({ Value t220941 = ({ Value t220940 = get(e_86490, NM(437), SITE(139803)); add(t220940, Value((0.7 * num(get(e_86490, NM(3414), SITE(139804)))))); }); add(t220941, Value((0.5 * num(get(e_86490, NM(3413), SITE(139805)))))); }); (num(t220944) * num(({ const Value t220942 = e_86490; ({ const Value t220943[] = {TX(236), TX(2013), TX(1681), TX(1735)}; invoke(t220942, NM(6), SITE(139806), t220943, uint32_t(4)); }); }))); }) * 1.2));
}
// function 133640
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value e_86554 = c[0]; 
return Value(({ double t221394 = ({ Value t221391 = ({ Value t221389 = get(e_86554, NM(437), SITE(140057)); add(t221389, Value((0.6 * num(get(e_86554, NM(3414), SITE(140058)))))); }); (num(t221391) * num(({ const Value t221390[] = {get(e_86554, NM(294), SITE(140059)), Value(11.0), Value(17.0)}; call(G.up4_3989, undefined, t221390, uint32_t(3)); }))); }); (t221394 * num(({ const Value t221392 = e_86554; ({ const Value t221393[] = {TX(236), TX(2013), TX(1681), TX(320), TX(253), TX(7455)}; invoke(t221392, NM(6), SITE(140060), t221393, uint32_t(6)); }); }))); }));
}
// far6 133862
Value w15289(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_86655 = c[0]; 
return Value(({ double t221894 = std::fabs(({ Value t221893 = get(r_86655, NM(0), SITE(140475)); (num(t221893) - num(get(self, NM(1621), SITE(140476)))); })); (t221894 > Jmax(420.0, (num(element(element(get(r_86655, NM(2067), SITE(140477)), 2.0), 1.0)) * 2.2))); }));
}
// fetch 134879
Value w15411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87122 = c[0]; 
Value b_87123 = ({ const Value t223591 = get(self, NM(2741), SITE(142097)); ({ const Value t223592[] = {id_87122}; invoke(t223591, NM(325), SITE(142098), t223592, uint32_t(1)); }); });
if (truthy(b_87123)) {
{
(void)({ const Value t223593 = get(self, NM(2741), SITE(142099)); ({ const Value t223594[] = {id_87122}; invoke(t223593, NM(611), SITE(142100), t223594, uint32_t(1)); }); });
(void)({ const Value t223595 = get(self, NM(2741), SITE(142101)); ({ const Value t223596[] = {id_87122, b_87123}; invoke(t223595, NM(328), SITE(142102), t223596, uint32_t(2)); }); });
return b_87123;
}
}
(void)(b_87123 = ({ const Value t223603 = ({ const Value t223601 = ({ const Value t223599 = ({ const Value t223597[] = {({ const Value t223598[] = {glue({TX(13604), id_87122, TX(13481)}), TX(12621)}; construct(global(NM(3027), SITE(142104)), t223598, uint32_t(2)); })}; call(global(NM(1221), SITE(142103)), undefined, t223597, uint32_t(1)); }); ({ const Value t223600[] = {Value(function(w15412, "", 1, {}, 2))}; invoke(t223599, NM(1232), SITE(142105), t223600, uint32_t(1)); }); }); ({ const Value t223602[] = {Value(function(w15413, "", 0, {}, 2))}; invoke(t223601, NM(2310), SITE(142106), t223602, uint32_t(1)); }); }); ({ const Value t223604[] = {Value(function(w15414, "", 1, {id_87122, self}, 2))}; invoke(t223603, NM(1232), SITE(142107), t223604, uint32_t(1)); }); }));
(void)({ const Value t223605 = get(self, NM(2741), SITE(142108)); ({ const Value t223606[] = {id_87122, b_87123}; invoke(t223605, NM(328), SITE(142109), t223606, uint32_t(2)); }); });
if (less(get(get(self, NM(2741), SITE(142110)), NM(326), SITE(142111)), Value(90.0), 1)) {
(void)({ const Value t223607 = get(self, NM(2741), SITE(142112)); ({ const Value t223608[] = {get(({ const Value t223610 = ({ const Value t223609 = get(self, NM(2741), SITE(142113)); invoke(t223609, NM(557), SITE(142114), nullptr, uint32_t(0)); }); invoke(t223610, NM(609), SITE(142115), nullptr, uint32_t(0)); }), NM(610), SITE(142116))}; invoke(t223607, NM(611), SITE(142117), t223608, uint32_t(1)); }); });
}
return b_87123;
}
// toEar 135015
Value w15426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_87160 = c[0]; Value z_87161 = c[1]; Value who4_87162 = c[2]; 
double d_87163 = Jmax(1.0, Jhypot(num(dx_87160), num(z_87161)));
return Value((!truthy(get(self, NM(473), SITE(142320))) ? (num(dx_87160) / d_87163) : ({ double t223767 = (((-num(get(self, NM(473), SITE(142316)))) * num(z_87161)) / d_87163); (t223767 * num((truthy(who4_87162) ? ({ const Value t223765 = who4_87162; Value t223764 = get(t223765, NM(773), SITE(142317)); if (!truthy(t223764)) { t223764 = Value((less(({ const Value t223766 = self; invoke(t223766, NM(1282), SITE(142319), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t223765, NM(773), t223764, SITE(142318)); } t223764; }) : Value(1.0)))); })));
}
// level2 135366
Value w15458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_87358 = num(c.fn->held_()[0]);  Value spl_87366 = c[0]; 
return Value(({ Value t224445 = ({ const Value t224444[] = {Value(((((-18.0) + (0.7 * (num(spl_87366) - 45.0))) + 8.0) + ear_87358))}; call(G.db2_4002, undefined, t224444, uint32_t(1)); }); (num(t224445) * num(get(self, NM(825), SITE(142939)))); }));
}
// box10 136884
Value f15608(Value a2_88042, double b_88043, double c2_88044, double d_88045, Value f3_88046, double lw_88047, Value x_88031) { Globals& G = *now_; if (missing(lw_88047)) lw_88047 = 0.9; 
(void)({ const Value t226371 = x_88031; invoke(t226371, NM(148), SITE(144570), nullptr, uint32_t(0)); });
(void)({ const Value t226372 = x_88031; ({ const Value t226373[] = {a2_88042, Value(b_88043), Value(c2_88044), Value(d_88045)}; invoke(t226372, NM(391), SITE(144571), t226373, uint32_t(4)); }); });
(void)({ const Value t226374 = f3_88046; set(x_88031, NM(49), t226374, SITE(144572)); t226374; });
(void)({ const Value t226375 = x_88031; invoke(t226375, NM(74), SITE(144573), nullptr, uint32_t(0)); });
if (truthy(lw_88047)) {
{
(void)({ const Value t226376 = G.INK8_4041; set(x_88031, NM(146), t226376, SITE(144574)); t226376; });
(void)({ const double t226377 = lw_88047; set(x_88031, NM(147), Value(t226377), SITE(144575)); t226377; });
(void)({ const Value t226378 = x_88031; invoke(t226378, NM(150), SITE(144576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 137263
Value w15641(const Call& c) { (void)c;     Value p_88291 = c[0]; Value q2_88292 = c[1]; 
return Value(({ Value t227037 = element(q2_88292, 0.0); (num(t227037) - num(element(p_88291, 0.0))); }));
}
// end 137937
Value w15693(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at11_88519 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_88520 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88523 = c[0]; 
if (truthy(({ const Value t227767 = at11_88519->v; !truthy(t227767) ? t227767 : Value(({ Value t227766 = get(e_88523, NM(2220), SITE(145975)); equal(t227766, get(at11_88519->v, NM(1), SITE(145976))); })); }))) {
{
if ((!truthy(get(at11_88519->v, NM(1592), SITE(145977))) && (({ Value t227769 = ({ const Value t227768 = global(NM(1006), SITE(145978)); invoke(t227768, NM(916), SITE(145979), nullptr, uint32_t(0)); }); (num(t227769) - num(get(at11_88519->v, NM(89), SITE(145980)))); }) < 300.0))) {
{
Value n3_88524 = ({ const Value t227770 = global(NM(1006), SITE(145981)); invoke(t227770, NM(916), SITE(145982), nullptr, uint32_t(0)); });
if (((num(n3_88524) - num(tap_88520->v)) < 350.0)) {
{
(void)({ const double t227771 = Jmod(num(add(get(self, NM(1075), SITE(145983)), Value(1.0))), 3.0); set(self, NM(1075), Value(t227771), SITE(145984)); t227771; });
(void)(tap_88520->v = Value(0.0));
}
} else {
(void)(tap_88520->v = n3_88524);
}
}
}
(void)(at11_88519->v = null);
}
}
return undefined;
}
// function 138726
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value b_88855 = c[0]; 
return ({ const Value t228919 = get(b_88855, NM(3546), SITE(147401)); truthy(t228919) ? t228919 : Value(({ Value t228918 = get(b_88855, NM(610), SITE(147402)); less(t228918, Value(G.ON_4104), 1); })); });
}
// function 139047
Value w15817(const Call& c) { (void)c;     Value n3_88921 = c[0]; Value x_88922 = c[1]; 
return add(n3_88921, get(x_88922, NM(593), SITE(147577)));
}
// whose 139646
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value i_88982 = c[0]; Value f3_88983 = c[1]; 
return (truthy(({ const Value t229193 = listed({TX(2571), TX(2572)}); ({ const Value t229194[] = {get(element(G.FAULTS_4151, f3_88983), NM(1694), SITE(147599))}; invoke(t229193, NM(401), SITE(147600), t229194, uint32_t(1)); }); })) ? ({ const Value t229191[] = {i_88982}; call(G.engineOf_156, undefined, t229191, uint32_t(1)); }) : ({ const Value t229192[] = {i_88982}; call(G.bodyOf_155, undefined, t229192, uint32_t(1)); }));
}
// function 140582
Value w16059(const Call& c) { (void)c;   const Value l_89285 = c.fn->held_()[0];  Value x_89291 = c[0]; 
return Value(!equal(x_89291, l_89285));
}
// bottle 140821
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89384 = c[0]; Value id_89385 = c[1]; 
(void)({ const Value t230210[] = {s2_89384}; call(G.free2_4282, undefined, t230210, uint32_t(1)); });
Value c2_89386 = ({ const Value t230211[] = {s2_89384, id_89385}; call(G.own7_4218, undefined, t230211, uint32_t(2)); });
(void)({ const Value t230212[] = {({ const Value t230216 = ({ Value t230214; t230214 = get(({ const Value t230215 = c2_89386; if (t230215.none()) goto L230213; get(t230215, NM(645), SITE(148368)); }), NM(1918), SITE(148369)); L230213: t230214; }); !truthy(t230216) ? t230216 : Value(less(get(c2_89386, NM(189), SITE(148370)), Value(5.0), 0)); }), TX(13961)}; call(G.need2_4281, undefined, t230212, uint32_t(2)); });
(void)({ const Value t230217[] = {s2_89384, Value(90.0)}; call(G.cash_4284, undefined, t230217, uint32_t(2)); });
(void)f4379(s2_89384, Value((-90.0)), TX(2742));
(void)({ const double t230218 = 5.0; set(c2_89386, NM(189), Value(t230218), SITE(148371)); t230218; });
return undefined;
}
// broke 140911
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89418 = c[0]; 
(void)({ const Value t230349[] = {s2_89418}; call(G.free2_4282, undefined, t230349, uint32_t(1)); });
(void)({ const Value t230350[] = {({ const Value t230351[] = {s2_89418}; call(G.hopeless_4290, undefined, t230351, uint32_t(1)); }), TX(13981)}; call(G.need2_4281, undefined, t230350, uint32_t(2)); });
Value keep4_89419 = element(({ const Value t230353 = ({ Arr* t230352 = array(1); spread(t230352, get(s2_89418, NM(1371), SITE(148437))); Value{t230352}; }); ({ const Value t230354[] = {Value(function(w16093, "", 2, {}, 2))}; invoke(t230353, NM(21), SITE(148438), t230354, uint32_t(1)); }); }), 0.0);
(void)({ const Value t230356 = (truthy(({ const Value t230355 = keep4_89419; !truthy(t230355) ? t230355 : Value((f4383(keep4_89419) < 1500.0)); })) ? listed({keep4_89419}) : Value(array())); set(s2_89418, NM(1371), t230356, SITE(148439)); t230356; });
(void)({ const Value t230357 = null; set(s2_89418, NM(1851), t230357, SITE(148440)); t230357; });
if (truthy(get(s2_89418, NM(1063), SITE(148441)))) {
(void)({ Value t230359 = get(s2_89418, NM(1063), SITE(148442)); ({ const Value t230358 = Value(array()); set(t230359, NM(1860), t230358, SITE(148443)); t230358; }); });
}
if (less(get(s2_89418, NM(861), SITE(148444)), Value(0.0), 0)) {
(void)f4379(s2_89418, Value((-num(get(s2_89418, NM(861), SITE(148445))))), TX(2793));
}
(void)({ const Value t230360[] = {s2_89418, Value((-20.0))}; call(G.known2_4195, undefined, t230360, uint32_t(2)); });
(void)({ Value t230363 = get(s2_89418, NM(1815), SITE(148446)); ({ const Value t230362 = add(({ const Value t230361[] = {s2_89418}; call(G.stamp2_4217, undefined, t230361, uint32_t(1)); }), Value(40.0)); set(t230363, NM(3624), t230362, SITE(148447)); t230362; }); });
(void)({ Value t230366 = get(s2_89418, NM(1815), SITE(148450)); ({ const Value t230365 = add(({ const Value t230364 = get(get(s2_89418, NM(1815), SITE(148448)), NM(1820), SITE(148449)); truthy(t230364) ? t230364 : Value(0.0); }), Value(1.0)); set(t230366, NM(1820), t230365, SITE(148451)); t230365; }); });
(void)({ const Value t230367[] = {s2_89418, TX(13982), TX(2574)}; call(G.note_4191, undefined, t230367, uint32_t(3)); });
return undefined;
}
// function 140965
Value w16099(const Call& c) { (void)c;     Value l_89435 = c[0]; 
return get(l_89435, NM(1919), SITE(148666));
}
// winterCar 142106
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89584 = c[0]; 
return Value((((less(get(({ Value t230927 = G.CARS3_4135; element(t230927, get(c2_89584, NM(302), SITE(148952))); }), NM(1878), SITE(148953)), Value(100000.0), 0) && !truthy(get(c2_89584, NM(1818), SITE(148954)))) && !truthy(get(c2_89584, NM(1866), SITE(148955)))) && !equal(({ Value t230929; t230929 = ({ const Value t230930 = get(c2_89584, NM(1804), SITE(148956)); if (t230930.none()) goto L230928; get(t230930, NM(286), SITE(148957)); }); L230928: t230929; }), TX(2562))));
}
// base8 142298
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89620 = c[0]; 
return ({ Arr* t230992 = array(4); t230992->push(listed({TX(3361), ({ const Value t230993[] = {get(s2_89620, NM(861), SITE(149044))}; call(G.money_4124, undefined, t230993, uint32_t(1)); })})); t230992->push(listed({TX(2671), Value(toStr(get(s2_89620, NM(1849), SITE(149045))))})); t230992->push(listed({TX(14120), Value(toStr(Value(Jround(num(get(s2_89620, NM(18), SITE(149046)))))))})); spread(t230992, (truthy(get(s2_89620, NM(1851), SITE(149049))) ? listed({listed({TX(14121), ({ const Value t230994[] = {get(get(s2_89620, NM(1851), SITE(149047)), NM(37), SITE(149048))}; call(G.money_4124, undefined, t230994, uint32_t(1)); })})}) : Value(array()))); Value{t230992}; });
}
// function 142419
Value w16265(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value t_89789 = c[0]; 
return ({ const Value t231882[] = {get(element(G.TYRES2_4149, t_89789), NM(18), SITE(149961)), listed({TX(2863), get(c2_89762, NM(1), SITE(149962)), t_89789}), made(SHAPE(2294), {({ const Value t231883[] = {get(c2_89762, NM(302), SITE(149963)), t_89789, get(get(c2_89762, NM(645), SITE(149964)), NM(64), SITE(149965))}; call(G.tyrePrice_4287, undefined, t231883, uint32_t(3)); }), glue({get(element(G.TYRES2_4149, t_89789), NM(592), SITE(149966)), TX(14393), get(element(G.TYRES2_4149, t_89789), NM(848), SITE(149967)), TX(14394)})})}; call(G.ch_4333, undefined, t231882, uint32_t(3)); });
}
// function 142468
Value w16305(const Call& c) { Globals& G = *now_; (void)c;     Value t_89857 = c[0]; 
return glue({get(({ Value t232122 = G.CLASSES_4161; element(t232122, get(t_89857, NM(127), SITE(150243))); }), NM(18), SITE(150244)), TX(14476), get(t_89857, NM(33), SITE(150245))});
}
// diary 142477
Value w16314(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89872 = c[0]; 
return made(SHAPE(2310), {TX(3362), TX(3364), TX(26), G.SCREENS_4336, get(s2_89872, NM(1901), SITE(150292)), Value(array())});
}
// function 143378
Value w16411(const Call& c) { (void)c;   const Value c2_90085 = c.fn->held_()[0];  Value p_90086 = c[0]; 
(void)({ const Value t232758 = p_90086; ({ const Value t232759[] = {Value(0.041), Value(0.0), Value(function(w16412, "", 1, {}, 2))}; invoke(t232758, NM(546), SITE(151061), t232759, uint32_t(3)); }); });
{ double n3_90088 = 0.0;
for (; (n3_90088 < 3.0); (n3_90088 = (n3_90088 + 1.0))) {
{
Value f3_90089 = ({ Value t232761 = get(c2_90085, NM(89), SITE(151062)); f22(t232761, 0.32, n3_90088, Value(3.0), undefined); });
(void)({ const Value t232762 = p_90086; ({ const Value t232763[] = {Value((0.041 + (0.025 * std::sin(({ double t232765 = ({ double t232764 = (num(get(c2_90085, NM(89), SITE(151063))) * 1.6); (t232764 + (n3_90088 * 2.0)); }); (t232765 + (num(f3_90089) * 3.0)); }))))), Value((0.11 + (num(f3_90089) * 0.34))), Value((0.025 + (num(f3_90089) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_90089) * M_PI))))}; invoke(t232762, NM(78), SITE(151064), t232763, uint32_t(5)); }); });
}
} }
return undefined;
}
// board7 144066
Value w16543(const Call& c) { (void)c;     Value x_90371 = c[0]; Value t233433 = c[1]; if (t233433.undef()) t233433 = Value(1.0); Value d_90372 = t233433; 
return Value(function(w16544, "", 1, {x_90371, d_90372}, 2));
}
// function 144632
Value w16578(const Call& c) { (void)c;   const Value id_90474 = c.fn->held_()[0];  Value z_90479 = c[0]; 
return Value(equal(element(z_90479, 0.0), id_90474));
}
// function 145154
Value w16676(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90746 = c[0]; 
const Value t234383 = c2_90746; needObject(t234383); Value P14_90747 = get(t234383, NM(99), SITE(152384)); double x_90748 = (num(get(P14_90747, NM(2016), SITE(152385))) - 0.5); Value w_90749 = ({ const Value t234384[] = {TX(2706), get(P14_90747, NM(562), SITE(152386))}; construct(G.Way2_4397, t234384, uint32_t(2)); });
(void)({ const Value t234387 = ({ const Value t234385 = w_90749; ({ const Value t234386[] = {Value(x_90748), Value(1.05)}; invoke(t234385, NM(895), SITE(152387), t234386, uint32_t(2)); }); }); ({ const Value t234388[] = {Value(1.0)}; invoke(t234387, NM(117), SITE(152388), t234388, uint32_t(1)); }); });
Value t0_90750 = get(w_90749, NM(89), SITE(152389));
(void)({ const Value t234399 = ({ const Value t234397 = ({ const Value t234395 = ({ const Value t234393 = ({ const Value t234391 = ({ const Value t234389 = w_90749; ({ const Value t234390[] = {TX(801), Value(1.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t234389, NM(899), SITE(152390), t234390, uint32_t(3)); }); }); ({ const Value t234392[] = {TX(1158), Value(0.5)}; invoke(t234391, NM(899), SITE(152391), t234392, uint32_t(2)); }); }); ({ const Value t234394[] = {TX(203), Value(1.6)}; invoke(t234393, NM(899), SITE(152392), t234394, uint32_t(2)); }); }); ({ const Value t234396[] = {TX(773), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.4))})})}; invoke(t234395, NM(899), SITE(152393), t234396, uint32_t(3)); }); }); ({ const Value t234398[] = {get(P14_90747, NM(562), SITE(152394)), Value(1.05)}; invoke(t234397, NM(895), SITE(152395), t234398, uint32_t(2)); }); }); invoke(t234399, NM(85), SITE(152396), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90749, NM(89), SITE(152397)), listed({listed({add(t0_90750, Value(1.1)), TX(2706), TX(14738)})}), listed({listed({add(t0_90750, Value(1.6)), TX(4116), Value(0.0), Value(0.8), add(t0_90750, Value(3.2))})}), Value(function(w16677, "at", 1, {w_90749, t0_90750, Value(x_90748)}, 2))});
}
// HALF 145272
Value w16733(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4490);
}
// dim6 146355
Value f16826(Value c2_91018, Value d_91014) { Globals& G = *now_; 
return ({ const Value t235225[] = {({ const Value t235226 = c2_91018; ({ const Value t235227[] = {Value(function(w16827, "", 1, {d_91014}, 2))}; invoke(t235226, NM(41), SITE(152997), t235227, uint32_t(1)); }); })}; call(G.css10_4492, undefined, t235225, uint32_t(1)); });
}
// function 146477
Value w16860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91091 = c[0]; 
double u_91092 = Jmod((num(get(c2_91091, NM(89), SITE(153139))) * 0.13), 1.0); Value a2_91093 = ({ const Value t235410[] = {Value((num(get(get(c2_91091, NM(99), SITE(153140)), NM(37), SITE(153141))) - 0.1)), add(get(get(c2_91091, NM(99), SITE(153142)), NM(37), SITE(153143)), Value(0.9)), Value(((u_91092 < 0.7) ? (u_91092 / 0.7) : 1.0))}; call(G.mix23_4504, undefined, t235410, uint32_t(3)); });
if ((!equal(get(get(c2_91091, NM(283), SITE(153144)), NM(1317), SITE(153145)), TX(3770)) && !equal(get(get(c2_91091, NM(283), SITE(153146)), NM(1317), SITE(153147)), TX(3773)))) {
return undefined;
}
(void)({ const Value t235411 = get(c2_91091, NM(702), SITE(153148)); ({ const Value t235412[] = {({ const Value t235413 = c2_91091; ({ const Value t235414[] = {a2_91093}; invoke(t235413, NM(300), SITE(153149), t235414, uint32_t(1)); }); }), Value(({ Value t235416 = get(get(c2_91091, NM(2067), SITE(153150)), NM(33), SITE(153151)); (num(t235416) - ({ double t235415 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_91091, NM(89), SITE(153152))) * 2.0)))) * ((u_91092 < 0.7) ? 1.0 : 0.0))); (t235415 * num(get(get(c2_91091, NM(2067), SITE(153153)), NM(88), SITE(153154)))); })); })), Value(function(w16861, "", 1, {c2_91091, Value(u_91092)}, 2))}; invoke(t235411, NM(6), SITE(153155), t235412, uint32_t(3)); }); });
return undefined;
}
// function 147067
Value w16961(const Call& c) { (void)c;   const Value c2_91336 = c.fn->held_()[0]; const double a2_91337 = num(c.fn->held_()[1]);  Value p_91338 = c[0]; 
return ({ const Value t236191 = p_91338; ({ const Value t236192[] = {Value(0.0), Value(0.0), Value(function(w16962, "", 1, {c2_91336}, 2)), Value(a2_91337)}; invoke(t236191, NM(546), SITE(153657), t236192, uint32_t(4)); }); });
}
// no 147314
Value w17011(const Call& c) { (void)c;     Value d_91508 = c[0]; 
return made(SHAPE(2372), {TX(15002), listed({({ Obj* t236613 = object(6); copyInto(t236613, d_91508); t236613->put(NM(534), TX(1928)); t236613->put(NM(906), TX(3796)); t236613->put(NM(292), Value(18.6)); t236613->put(NM(603), Value(0.0)); t236613->put(NM(866), Value(function(w17012, "play", 1, {}, 0))); Value{t236613}; })})});
}
// glitter 147524
Value w17046(const Call& c) { (void)c;     Value p_91571 = c[0]; Value x_91572 = c[1]; Value u_91573 = c[2]; Value t_91574 = c[3]; 
(void)({ const Value t236752 = p_91571; ({ const Value t236753[] = {glue({TX(2295), Value((num(x_91572) - (0.16 * num(u_91573)))), TX(15011), x_91572, TX(335), Value(0.03), TX(335), add(x_91572, Value((0.2 * num(u_91573)))), TX(15011), add(x_91572, Value(0.05)), TX(15025), Value((num(x_91572) - (0.16 * num(u_91573)))), TX(15013)}), TX(4112), Value(0.0)}; invoke(t236752, NM(285), SITE(153989), t236753, uint32_t(3)); }); });
{ double n3_91575 = 0.0;
for (; (n3_91575 < 16.0); (n3_91575 = (n3_91575 + 1.0))) {
{
Value a2_91576 = add(x_91572, Value(((((Jmod((n3_91575 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_91573))));
if ((std::sin(({ double t236755 = (num(t_91574) * 3.0); (t236755 + (n3_91575 * 2.0)); })) > (-0.2))) {
(void)({ const Value t236756 = p_91571; ({ const Value t236757[] = {a2_91576, Value((0.012 + ((Jmod((n3_91575 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_91575) & i32(1.0))) ? TX(15026) : TX(3466)), Value(0.0)}; invoke(t236756, NM(133), SITE(153990), t236757, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 148474
Value w17083(const Call& c) { Globals& G = *now_; (void)c;     const Value t236914 = listOf(c[0]); Value t_91698 = element(t236914, 0.0); Value k_91699 = element(t236914, 1.0); Value dB_91700 = element(t236914, 2.0); Value at11_91701 = element(t236914, 3.0); Value to_91702 = element(t236914, 4.0); 
return listed({Value(Jmax(0.0, (num(t_91698) - G.HALF7_4629))), k_91699, dB_91700, at11_91701, ({ const Value t236915 = to_91702; !truthy(t236915) ? t236915 : Value((num(to_91702) - G.HALF7_4629)); })});
}
// function 149109
Value w17189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91983 = c.fn->held_()[0]; const Value t0_91981 = c.fn->held_()[1]; const bool shut3_91985 = truthy(c.fn->held_()[2]);  Value p2_91987 = c[0]; 
return ({ const Value t237609[] = {p2_91987, made(SHAPE(2407), {Value((less(t_91983, Value((num(t0_91981) - 0.5)), 1) && !shut3_91985)), Value((less(t_91983, add(t0_91981, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_3757, undefined, t237609, uint32_t(2)); });
}
// function 149168
Value w17213(const Call& c) { (void)c;     Value c2_92034 = c[0]; 
return Value(!looseEqual(get(c2_92034, NM(572), SITE(154731)), null));
}
// set 149290
Value w17234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237727 = c[0]; if (t237727.undef()) t237727 = Value(object()); const Value t237728 = t237727; needObject(t237728); Value level2_92058 = get(t237728, NM(537), SITE(154753)); Value volume_92059 = get(t237728, NM(2188), SITE(154754)); 
if (!looseEqual(level2_92058, null)) {
(void)({ const Value t237730 = ({ const Value t237729[] = {Value(num(level2_92058)), Value(0.0), Value(1.6)}; call(G.lim7_4654, undefined, t237729, uint32_t(3)); }); set(self, NM(537), t237730, SITE(154755)); t237730; });
}
if (!looseEqual(volume_92059, null)) {
(void)({ const Value t237732 = ({ const Value t237731[] = {Value(num(volume_92059)), Value(0.0), Value(1.6)}; call(G.lim7_4654, undefined, t237731, uint32_t(3)); }); set(self, NM(2188), t237732, SITE(154756)); t237732; });
}
if (truthy(get(self, NM(901), SITE(154757)))) {
{ try {
(void)({ const Value t237734 = get(get(self, NM(901), SITE(154758)), NM(720), SITE(154759)); ({ const Value t237735[] = {({ const Value t237736 = self; invoke(t237736, NM(720), SITE(154760), nullptr, uint32_t(0)); }), get(get(self, NM(3374), SITE(154761)), NM(3375), SITE(154762)), Value(0.05)}; invoke(t237734, NM(3377), SITE(154763), t237735, uint32_t(3)); }); });
}
 catch (Thrown& t237733) { (void)t237733; 
} }
}
if (!truthy(({ const Value t237737 = self; invoke(t237737, NM(720), SITE(154764), nullptr, uint32_t(0)); }))) {
(void)({ const Value t237738 = self; invoke(t237738, NM(921), SITE(154765), nullptr, uint32_t(0)); });
}
return undefined;
}
// open 149624
Value w17265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92144 = c[0]; Value t238052 = c[1]; if (t238052.undef()) t238052 = null; Value only2_92145 = t238052; 
(void)({ const Value t238053 = room7_92144; set(self, NM(534), t238053, SITE(155052)); t238053; });
Value c2_92146 = get(self, NM(3374), SITE(155053));
if ((!truthy(c2_92146) || !truthy(get(self, NM(720), SITE(155054))))) {
return get(self, NM(3702), SITE(155055));
}
if (!equal(get(self, NM(1854), SITE(155056)), c2_92146)) {
{
(void)({ const Value t238054 = c2_92146; set(self, NM(1854), t238054, SITE(155057)); t238054; });
(void)({ const Value t238055 = get(self, NM(3700), SITE(155058)); invoke(t238055, NM(327), SITE(155059), nullptr, uint32_t(0)); });
(void)({ const Value t238056 = get(self, NM(1631), SITE(155060)); invoke(t238056, NM(327), SITE(155061), nullptr, uint32_t(0)); });
(void)({ const Value t238057 = construct(global(NM(161), SITE(155062)), nullptr, uint32_t(0)); set(self, NM(1970), t238057, SITE(155063)); t238057; });
}
}
Value id_92147 = (truthy(only2_92145) ? ({ const Value t238060 = ({ const Value t238059 = ({ Arr* t238058 = array(1); spread(t238058, only2_92145); Value{t238058}; }); invoke(t238059, NM(21), SITE(155064), nullptr, uint32_t(0)); }); invoke(t238060, NM(42), SITE(155065), nullptr, uint32_t(0)); }) : room7_92144);
if (truthy(({ const Value t238065 = ({ const Value t238061 = get(self, NM(1631), SITE(155066)); ({ const Value t238062[] = {id_92147}; invoke(t238061, NM(10), SITE(155067), t238062, uint32_t(1)); }); }); truthy(t238065) ? t238065 : Value(({ Value t238064 = get(self, NM(1495), SITE(155068)); less(t238064, ({ const Value t238063 = global(NM(625), SITE(155069)); invoke(t238063, NM(916), SITE(155070), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3702), SITE(155071));
}
(void)({ const Value t238066 = get(self, NM(1631), SITE(155072)); ({ const Value t238067[] = {id_92147}; invoke(t238066, NM(573), SITE(155073), t238067, uint32_t(1)); }); });
return ({ const Value t238072 = ({ const Value t238070 = ({ const Value t238068 = self; ({ const Value t238069[] = {c2_92146, room7_92144, only2_92145}; invoke(t238068, NM(673), SITE(155074), t238069, uint32_t(3)); }); }); ({ const Value t238071[] = {Value(function(w17266, "", 1, {id_92147, self}, 2))}; invoke(t238070, NM(2310), SITE(155075), t238071, uint32_t(1)); }); }); set(self, NM(3702), t238072, SITE(155076)); t238072; });
}
// function 150257
Value w17360(const Call& c) { (void)c;     Value q3_92414 = c[0]; 
return Value(equal(get(q3_92414, NM(1), SITE(156176)), TX(15106)));
}
// function 150575
Value w17420(const Call& c) { (void)c;   const Value app_92605 = c.fn->held_()[0];   
return ({ Value t239770; t239770 = ({ const Value t239771 = app_92605; const Value t239772 = get(t239771, NM(1971), SITE(156742)); if (t239772.none()) goto L239769; call(t239772, t239771, nullptr, uint32_t(0)); }); L239769: t239770; });
}
// function 150837
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92744 = c[0]; 
(void)({ const Value t240134 = p2_92744; ({ const Value t240135[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t240134, NM(82), SITE(157105), t240135, uint32_t(3)); }); });
(void)({ const Value t240136 = p2_92744; ({ const Value t240137[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(3851)}; invoke(t240136, NM(702), SITE(157106), t240137, uint32_t(2)); }); });
(void)({ const Value t240138 = p2_92744; ({ const Value t240139[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(349), Value(0.012)}; invoke(t240138, NM(162), SITE(157107), t240139, uint32_t(7)); }); });
(void)({ const Value t240140 = p2_92744; ({ const Value t240141[] = {TX(15155), TX(15156), G.INK15_4699, Value(0.008)}; invoke(t240140, NM(285), SITE(157108), t240141, uint32_t(4)); }); });
return undefined;
}
// function 150888
Value w17484(const Call& c) { (void)c;   const Value t_92761 = c.fn->held_()[0]; const Value kick_92762 = c.fn->held_()[1];  Value p2_92781 = c[0]; 
double s2_92782 = (0.03 * std::sin((num(t_92761) * 2.4)));
(void)({ const Value t240203 = p2_92781; ({ const Value t240204[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(349), Value(0.022)}; invoke(t240203, NM(133), SITE(157158), t240204, uint32_t(6)); }); });
(void)({ const Value t240205 = p2_92781; ({ const Value t240206[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(349), Value(0.022)}; invoke(t240205, NM(133), SITE(157159), t240206, uint32_t(6)); }); });
(void)({ const Value t240207 = p2_92781; ({ const Value t240208[] = {Value(s2_92782), Value(0.3), Value(function(w17485, "", 1, {t_92761, kick_92762}, 2))}; invoke(t240207, NM(546), SITE(157160), t240208, uint32_t(3)); }); });
return undefined;
}
// look5 150902
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92786 = c[0]; Value G14_92787 = c[1]; Value t240219 = c[2]; if (t240219.undef()) t240219 = Value(1.32); Value more7_92788 = t240219; 
Value a2_92789 = add(({ const Value t240220[] = {P14_92786}; call(G.spot4_4710, undefined, t240220, uint32_t(1)); }), more7_92788); double w_92790 = ((num(a2_92789) - num(get(G14_92787, NM(171), SITE(157167)))) + 0.35);
return listed({Value((num(add(get(G14_92787, NM(171), SITE(157168)), a2_92789)) / 2.0)), Value(1.15), ({ const Value t240221[] = {Value((({ Value t240222 = get(P14_92786, NM(422), SITE(157169)); (num(t240222) - num(get(P14_92786, NM(37), SITE(157170)))); }) / w_92790)), Value(1.0), Value(1.4)}; call(G.clamp42_4696, undefined, t240221, uint32_t(3)); })});
}
// planks2 151476
Value w17577(const Call& c) { (void)c;     Value p_92986 = c[0]; Value a2_92987 = c[1]; Value b_92988 = c[2]; Value w_92989 = c[3]; Value h4_92990 = c[4]; Value step3_92991 = c[5]; Value col_92992 = c[6]; Value R3_92993 = c[7]; Value t240701 = c[8]; if (t240701.undef()) t240701 = Value(0.22); Value dark4_92994 = t240701; 
(void)({ const Value t240702 = p_92986; ({ const Value t240703[] = {a2_92987, b_92988, w_92989, h4_92990, col_92992, Value(0.0)}; invoke(t240702, NM(313), SITE(157551), t240703, uint32_t(6)); }); });
{ Value q2_92995 = a2_92987;
for (; ({ Value t240705 = q2_92995; less(t240705, Value((num(add(a2_92987, w_92989)) - 0.01)), 0); }); (void)(q2_92995 = add(q2_92995, step3_92991))) {
{
double e_92996 = Jmin(num(step3_92991), ({ Value t240706 = add(a2_92987, w_92989); (num(t240706) - num(q2_92995)); }));
(void)({ const Value t240707 = p_92986; ({ const Value t240708[] = {q2_92995, b_92988, Value(e_92996), h4_92990, glue({TX(15207), ({ const Value t240709 = Value((num(call(R3_92993, undefined, nullptr, uint32_t(0))) * num(dark4_92994))); ({ const Value t240710[] = {Value(3.0)}; invoke(t240709, NM(81), SITE(157552), t240710, uint32_t(1)); }); }), TX(43)}), Value(0.0)}; invoke(t240707, NM(313), SITE(157553), t240708, uint32_t(6)); }); });
(void)({ const Value t240711 = p_92986; ({ const Value t240712[] = {listed({listed({q2_92995, b_92988}), listed({q2_92995, add(b_92988, h4_92990)})}), TX(15208), Value(0.014)}; invoke(t240711, NM(330), SITE(157554), t240712, uint32_t(3)); }); });
if (less(call(R3_92993, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t240713 = p_92986; ({ const Value t240714[] = {listed({listed({add(q2_92995, Value((e_92996 * 0.5))), add(b_92988, Value((num(h4_92990) * num(call(R3_92993, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t240715 = q2_92995; add(t240715, Value((e_92996 * (0.45 + (0.1 * num(call(R3_92993, undefined, nullptr, uint32_t(0)))))))); }), add(b_92988, Value((num(h4_92990) * num(call(R3_92993, undefined, nullptr, uint32_t(0))))))})}), TX(15209), Value(0.01)}; invoke(t240713, NM(330), SITE(157555), t240714, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 151720
Value w17601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93142 = c[0]; 
return ({ const Value t241079[] = {p2_93142, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3778), TX(3563)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(2398)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15289), TX(15290)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(13028)})})}; call(G.tins_3749, undefined, t241079, uint32_t(2)); });
}
// all 152119
Value w17654(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93384 = c[0]; 
return Value((num(({ Value t241687 = ({ const Value t241683 = G.bank5_4800; ({ const Value t241684[] = {c2_93384, Value(0.0)}; invoke(t241683, NM(496), SITE(158054), t241684, uint32_t(2)); }); }); add(t241687, ({ const Value t241685 = G.bank5_4800; ({ const Value t241686[] = {c2_93384, Value(3.0)}; invoke(t241685, NM(496), SITE(158055), t241686, uint32_t(2)); }); })); })) / 2.0));
}
// function 153060
Value w17775(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_93911 = num(c.fn->held_()[0]); const double h4_93912 = num(c.fn->held_()[1]); const Value u_93909 = c.fn->held_()[2];  Value p_93946 = c[0]; 
(void)({ const Value t243147 = p_93946; ({ const Value t243148[] = {TX(15515), Value((((-w_93911) / 2.0) + 0.012)), Value(((h4_93912 / 2.0) - 0.036)), Value(0.036), TX(15516), TX(35)}; invoke(t243147, NM(89), SITE(159319), t243148, uint32_t(6)); }); });
(void)({ const Value t243149 = p_93946; ({ const Value t243150[] = {listed({listed({Value((((-w_93911) / 2.0) + 0.012)), Value(((h4_93912 / 2.0) - 0.043))}), listed({Value(((w_93911 / 2.0) - 0.012)), Value(((h4_93912 / 2.0) - 0.043))})}), TX(15316), Value(0.003)}; invoke(t243149, NM(330), SITE(159320), t243150, uint32_t(3)); }); });
(void)({ const Value t243151 = p_93946; ({ const Value t243152[] = {TX(15517), Value((((-w_93911) / 2.0) + 0.012)), Value(((h4_93912 / 2.0) - 0.065)), Value(0.0168), TX(15518), TX(35), Value(600.0)}; invoke(t243151, NM(89), SITE(159321), t243152, uint32_t(7)); }); });
{ double i_93947 = 0.0;
for (; (i_93947 < 6.0); (i_93947 = (i_93947 + 1.0))) {
(void)({ const Value t243154 = p_93946; ({ const Value t243155[] = {listed({listed({Value((((-w_93911) / 2.0) + 0.012)), Value((((h4_93912 / 2.0) - 0.078) - (i_93947 * 0.0105)))}), listed({Value((((w_93911 / 2.0) - 0.014) - (0.03 * num(({ const Value t243156[] = {Value(3.0), Value(i_93947)}; call(G.hash_28, undefined, t243156, uint32_t(2)); }))))), Value((((h4_93912 / 2.0) - 0.078) - (i_93947 * 0.0105)))})}), TX(15519), Value(0.0024)}; invoke(t243154, NM(330), SITE(159322), t243155, uint32_t(3)); }); });
} }
(void)({ const Value t243157 = p_93946; ({ const Value t243158[] = {listed({listed({Value((((-w_93911) / 2.0) + 0.02)), Value((((-h4_93912) / 2.0) + 0.024))}), listed({Value(((w_93911 / 2.0) - 0.02)), Value((((-h4_93912) / 2.0) + 0.024))})}), TX(15518), Value(0.0016)}; invoke(t243157, NM(330), SITE(159323), t243158, uint32_t(3)); }); });
(void)({ const Value t243159 = p_93946; ({ const Value t243160[] = {listed({listed({Value((((-w_93911) / 2.0) + 0.01)), Value((((-h4_93912) / 2.0) + 0.024))}), listed({Value((((-w_93911) / 2.0) + 0.016)), Value((((-h4_93912) / 2.0) + 0.034))})}), TX(15316), Value(0.002)}; invoke(t243159, NM(330), SITE(159324), t243160, uint32_t(3)); }); });
(void)({ const Value t243161 = p_93946; ({ const Value t243162[] = {listed({listed({Value((((-w_93911) / 2.0) + 0.016)), Value((((-h4_93912) / 2.0) + 0.024))}), listed({Value((((-w_93911) / 2.0) + 0.01)), Value((((-h4_93912) / 2.0) + 0.034))})}), TX(15316), Value(0.002)}; invoke(t243161, NM(330), SITE(159325), t243162, uint32_t(3)); }); });
(void)({ const Value t243163 = p_93946; ({ const Value t243164[] = {Value(0.004), Value((((-h4_93912) / 2.0) + 0.03)), Value(function(w17776, "", 1, {u_93909, self}, 2))}; invoke(t243163, NM(546), SITE(159326), t243164, uint32_t(3)); }); });
return undefined;
}
// function 154939
Value w18051(const Call& c) { (void)c;   Box* i_94875 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_94873 = c.fn->held_()[1];  Value p2_94876 = c[0]; 
(void)({ const Value t245583 = p2_94876; ({ const Value t245584[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t245586 = listed({TX(14902), TX(3783), TX(15813), TX(15814)}); element(t245586, Jmod(double(i32(num(({ Value t245585 = i_94875->v; add(t245585, Value((num(a2_94873) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t245583, NM(702), SITE(160641), t245584, uint32_t(3)); }); });
return undefined;
}
// live 155063
Value w18073(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94927 = c.fn->held_()[0];  Value p_94934 = c[0]; Value t_94935 = c[1]; 
Value u_94936 = ({ const Value t245756[] = {t_94935, Value(0.3), Value(1.2)}; call(G.st3_4835, undefined, t245756, uint32_t(3)); });
(void)({ const Value t245757[] = {p_94934, get(q2_94927, NM(824), SITE(160695)), Value((6.6 + (num(({ const Value t245758[] = {get(q2_94927, NM(824), SITE(160696))}; call(G.long2_4890, undefined, t245758, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_4892, undefined, t245757, uint32_t(4)); });
if (equal(get(q2_94927, NM(1752), SITE(160697)), TX(2596))) {
(void)({ const Value t245759[] = {p_94934, t_94935, TX(2596), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t245760 = object(2); t245760->put(NM(94), TX(952)); copyInto(t245760, (less(t_94935, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(1104), {listed({({ const Value t245761[] = {Value(0.2), Value(0.4), ({ const Value t245762[] = {t_94935, Value(4.6), Value(5.1)}; call(G.st3_4835, undefined, t245762, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245761, uint32_t(3)); }), ({ const Value t245763[] = {Value((-0.22)), Value((-0.14)), ({ const Value t245764[] = {t_94935, Value(4.6), Value(5.1)}; call(G.st3_4835, undefined, t245764, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245763, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t245765[] = {Value((num(t_94935) * 3.0))}; call(G.sin9_4883, undefined, t245765, uint32_t(1)); }))))})}) : Value(0.0))); Value{t245760}; })}; call(G.walk3_4889, undefined, t245759, uint32_t(5)); });
} else {
(void)({ const Value t245766[] = {p_94934, t_94935, TX(2615), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(559), {TX(215)})}; call(G.walk3_4889, undefined, t245766, uint32_t(5)); });
}
(void)({ const Value t245767[] = {p_94934, Value(4.45), TX(2701), made(SHAPE(2491), {add(t_94935, Value(2.0)), Value((-1.0)), (less(t_94935, Value(4.0), 0) ? TX(208) : TX(952)), (less(t_94935, Value(4.0), 0) ? TX(792) : Value(0.0))})}; call(G.man2_4888, undefined, t245767, uint32_t(4)); });
return undefined;
}
// function 155508
Value w18155(const Call& c) { (void)c;   const double id_95103 = num(c.fn->held_()[0]);  Value l_95108 = c[0]; 
return Value(equal(get(l_95108, NM(1), SITE(161176)), Value(id_95103)));
}
// function 155607
Value w18166(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_95126 = c[0]; 
return Value(({ Value t246500 = get(x_95126, NM(1), SITE(161336)); equal(t246500, get(self, NM(84), SITE(161337))); }));
}
// row 155767
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95195 = c[0]; 
double n3_95196 = (num(({ const Value t246751 = get(self, NM(303), SITE(161650)); ({ const Value t246752[] = {c2_95195}; invoke(t246751, NM(5), SITE(161651), t246752, uint32_t(1)); }); })) - 1.0); Value sure3_95197 = ({ const Value t246756 = get(c2_95195, NM(899), SITE(161652)); !truthy(t246756) ? t246756 : Value(({ Value t246755 = get(self, NM(423), SITE(161653)); equal(t246755, ({ const Value t246753 = global(NM(2312), SITE(161654)); ({ const Value t246754[] = {get(c2_95195, NM(899), SITE(161655))}; invoke(t246753, NM(2313), SITE(161656), t246754, uint32_t(1)); }); })); })); }); Value t_95198 = ({ const Value t246758 = listed({({ const Value t246757[] = {c2_95195}; call(G.sum4_4926, undefined, t246757, uint32_t(1)); }), (truthy(get(c2_95195, NM(1849), SITE(161659))) ? glue({get(c2_95195, NM(1849), SITE(161657)), TX(2772), (less(get(c2_95195, NM(1849), SITE(161658)), Value(1.0), 1) ? TX(508) : TX(26))}) : TX(26))}); ({ const Value t246759[] = {global(NM(615), SITE(161660))}; invoke(t246758, NM(4), SITE(161661), t246759, uint32_t(1)); }); });
if (!looseEqual(get(c2_95195, NM(763), SITE(161662)), null)) {
return glue({TX(15944), ({ const Value t246760 = self; ({ const Value t246761[] = {({ Obj* t246762 = object(2); copyInto(t246762, c2_95195); t246762->put(NM(763), null); Value{t246762}; })}; invoke(t246760, NM(1353), SITE(161663), t246761, uint32_t(1)); }); }), TX(15945), get(c2_95195, NM(763), SITE(161664)), TX(15946)});
}
return glue({TX(15947), (truthy(sure3_95197) ? TX(15948) : TX(26)), TX(15949), Value(n3_95196), TX(13413), (truthy(get(c2_95195, NM(829), SITE(161665))) ? TX(13414) : TX(26)), TX(15950), (truthy(sure3_95197) ? TX(15951) : ({ const Value t246763[] = {get(c2_95195, NM(1844), SITE(161666))}; call(G.h3_4923, undefined, t246763, uint32_t(1)); })), TX(15402), (truthy(element(t_95198, 0.0)) ? ({ const Value t246764[] = {element(t_95198, 0.0)}; call(G.h3_4923, undefined, t246764, uint32_t(1)); }) : TX(26)), (truthy(element(t_95198, 1.0)) ? glue({TX(4383), element(t_95198, 1.0), TX(15952)}) : TX(26)), (truthy(get(c2_95195, NM(618), SITE(161667))) ? TX(15953) : TX(26)), TX(15403), (truthy(({ const Value t246767 = get(c2_95195, NM(829), SITE(161670)); truthy(t246767) ? t246767 : get(c2_95195, NM(592), SITE(161671)); })) ? glue({TX(15923), ({ const Value t246765[] = {({ const Value t246766 = get(c2_95195, NM(829), SITE(161668)); truthy(t246766) ? t246766 : get(c2_95195, NM(592), SITE(161669)); })}; call(G.h3_4923, undefined, t246765, uint32_t(1)); }), TX(15924)}) : TX(26)), TX(4396)});
}
// function 155791
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     const Value t246802 = listOf(c[0]); Value a2_95215 = element(t246802, 0.0); Value b_95216 = element(t246802, 1.0); 
return glue({TX(15978), ({ const Value t246803[] = {a2_95215}; call(G.h3_4923, undefined, t246803, uint32_t(1)); }), TX(13347), ({ const Value t246804[] = {b_95216}; call(G.h3_4923, undefined, t246804, uint32_t(1)); }), TX(15979)});
}
// known 155877
Value w18253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(283), SITE(162036)), NM(1802), SITE(162037)), NM(1431), SITE(162038)), Value(0.0), 1));
}
// function 155990
Value w18300(const Call& c) { (void)c;      
return Value(array());
}
// footer 157335
Value w18528(const Call& c) { Globals& G = *now_; (void)c;     Value k_95659 = c[0]; 
return (truthy(({ const bool t248668 = equal(k_95659, TX(4126)); t248668 ? Value(t248668) : ({ const Value t248667 = get(G.S36_4958, NM(2158), SITE(163526)); !truthy(t248667) ? t248667 : element(G.INRACE_5087, k_95659); }); })) ? glue({TX(16568)}) : (equal(k_95659, TX(4437)) ? glue({TX(16569), (truthy(({ const Value t248662 = G.isStd_5113; invoke(t248662, NM(3786), SITE(163520), nullptr, uint32_t(0)); })) ? TX(13414) : TX(26)), TX(16570)}) : glue({TX(16571), k_95659, TX(13413), (truthy(({ const Value t248663 = G.isStd_5113; const Value t248664 = element(t248663, k_95659); call(t248664, t248663, nullptr, uint32_t(0)); })) ? TX(13414) : TX(26)), TX(13420), (equal(k_95659, TX(4432)) ? add(TX(16572), get(({ Value t248665 = G.LEVELS_278; element(t248665, get(G.S36_4958, NM(537), SITE(163521))); }), NM(18), SITE(163522))) : TX(16573)), TX(16574), (truthy(({ const Value t248666 = get(G.S36_4958, NM(2158), SITE(163523)); truthy(t248666) ? t248666 : Value(!truthy(get(G.S36_4958, NM(2213), SITE(163524)))); })) ? TX(26) : glue({TX(16575), (truthy(G.sure2_5114) ? TX(16576) : TX(16577)), TX(4396)})), (truthy(get(G.S36_4958, NM(2213), SITE(163525))) ? TX(16578) : TX(26)), TX(4392)})));
}
// function 157941
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.again2_5142, undefined, nullptr, uint32_t(0));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w69, "figure.js:191 cup"},
{(const void*)w85, "figure.js:193 case"},
{(const void*)w88, "figure.js:194 ext"},
{(const void*)f170, "townfolk.js:29 h4"},
{(const void*)f380, "road.js:10 safe"},
{(const void*)w503, "road.js:190 function"},
{(const void*)f550, "roadfine.js:77 tubes"},
{(const void*)w889, "stationlocal.js:80 function"},
{(const void*)w1088, "stationwild.js:33 function"},
{(const void*)w1150, "stationwild.js:60 function"},
{(const void*)f1430, "roadsky.js:54 X"},
{(const void*)w1460, "carlines.js:81 function"},
{(const void*)f1477, "bodylight.js:24 Y"},
{(const void*)f1596, "carart.js:1389 polish"},
{(const void*)f1669, "groundwork.js:21 stones"},
{(const void*)f1672, "groundwork.js:24 tuft3"},
{(const void*)w1812, "clouds.js:220 function"},
{(const void*)f1866, "light.js:161 w"},
{(const void*)f1882, "roadview.js:146 drawRoad"}, {(const void*)w1882, "roadview.js:146 drawRoad"},
{(const void*)f1954, "roadview.js:401 step3"},
{(const void*)w1985, "roadview.js:443 function"},
{(const void*)f2009, "roadview.js:489 dim22"},
{(const void*)f2014, "roadview.js:501 along3"}, {(const void*)w2014, "roadview.js:501 along3"},
{(const void*)w2027, "roadview.js:554 function"},
{(const void*)f2198, "roadview.js:621 laneZ3"}, {(const void*)w2198, "roadview.js:621 laneZ3"},
{(const void*)w2230, "mould.js:14 moveTo"},
{(const void*)f2312, "asiaview.js:96 tint4"},
{(const void*)w2327, "asiaview.js:119 function"},
{(const void*)w2406, "japankit.js:168 function"},
{(const void*)w2512, "japantokyo.js:194 function"},
{(const void*)w2859, "dreamview.js:90 function"},
{(const void*)w3005, "form3.js:112 function"},
{(const void*)f3068, "houses.js:16 dl"},
{(const void*)w3073, "houses.js:23 at"},
{(const void*)w3166, "meet.js:82 function"},
{(const void*)w3211, "alpsland.js:68 function"},
{(const void*)f3432, "africalittles.js:105 camping"},
{(const void*)f3448, "africaview.js:97 r"}, {(const void*)w3448, "africaview.js:97 r"},
{(const void*)w3602, "africaplaces.js:104 function"},
{(const void*)w3610, "africaplaces.js:111 function"},
{(const void*)f3647, "floridaview.js:302 at11"},
{(const void*)w3675, "floridaview.js:343 function"},
{(const void*)w3747, "japantowns.js:40 function"},
{(const void*)f3928, "solid.js:49 thin2"},
{(const void*)w4133, "fork.js:14 function"},
{(const void*)w4155, "shopwrecks.js:42 function"},
{(const void*)w4260, "builder.js:66 function"},
{(const void*)w4329, "builder.js:46 function"},
{(const void*)w4436, "career.js:385 function"},
{(const void*)w4645, "shoprudy.js:39 function"},
{(const void*)w4875, "shophome.js:56 function"},
{(const void*)w4934, "shopshed.js:17 function"},
{(const void*)w4944, "shopshed.js:121 at"},
{(const void*)w4946, "shopshed.js:123 function"},
{(const void*)w5122, "shoppaint.js:36 function"},
{(const void*)w5157, "shopacts.js:46 view"},
{(const void*)w5220, "shopacts.js:147 function"},
{(const void*)w5376, "main.js:90 function"},
{(const void*)w5436, "main.js:559 function"},
{(const void*)w5450, "report.js:6 r1"},
{(const void*)w5454, "report.js:10 clear"},
{(const void*)f5458, "report.js:16 keep4"},
{(const void*)w5498, "ready.js:7 built"},
{(const void*)w5591, "draw.js:38 function"},
{(const void*)w5661, "draw.js:205 constructor"},
{(const void*)f5696, "dials2.js:10 at11"},
{(const void*)w5750, "dials2.js:156 max"},
{(const void*)f5765, "dials2.js:196 a2"},
{(const void*)f5884, "dials.js:35 X"},
{(const void*)w5943, "dials.js:152 block"},
{(const void*)w5967, "dials.js:229 live"},
{(const void*)w6031, "dials.js:349 function"},
{(const void*)w6075, "dials.js:391 pos"},
{(const void*)w6128, "form.js:38 moveTo"},
{(const void*)w6171, "figure.js:24 work"},
{(const void*)w6290, "lineup.js:27 constructor"},
{(const void*)w6319, "trains.js:15 gateAt"},
{(const void*)w6337, "leafwork.js:11 inside"},
{(const void*)w6435, "germanchurches.js:9 apse"},
{(const void*)w6511, "germanydom.js:101 day"},
{(const void*)f6734, "germanyland.js:32 tr"},
{(const void*)w6907, "europe.js:68 species"},
{(const void*)w6919, "road.js:245 dockAt"},
{(const void*)w6923, "roadfine.js:6 line2"},
{(const void*)w6998, "roadfast.js:12 in"},
{(const void*)w7078, "roadknown.js:7 fresh"},
{(const void*)w7111, "roadhand.js:10 function"},
{(const void*)w7116, "roadhand.js:15 out"},
{(const void*)w7127, "roadhand.js:40 band"},
{(const void*)w7303, "roadyard.js:14 verge"},
{(const void*)w7343, "stationroom.js:26 spot"},
{(const void*)w7347, "stationroom.js:26 function"},
{(const void*)w7420, "roadstop.js:177 put"},
{(const void*)w7603, "stationlife.js:17 hx4"},
{(const void*)g7610, "stationlife.js:45 step3"}, {(const void*)w7610, "stationlife.js:45 step3"},
{(const void*)w7634, "stationlife.js:83 cop"},
{(const void*)w7678, "stationlife.js:133 function"},
{(const void*)w7690, "stationlife.js:146 function"},
{(const void*)w7720, "stationlife.js:176 like"},
{(const void*)w7800, "stationlife.js:256 box"},
{(const void*)w7810, "stationlife.js:256 glass"},
{(const void*)w7868, "africabeasts.js:123 draw"},
{(const void*)w7908, "carforms.js:378 function"},
{(const void*)w8002, "carart.js:1332 function"},
{(const void*)w8055, "roadage.js:76 function"},
{(const void*)w8056, "roadage.js:76 function"},
{(const void*)w8480, "roadview.js:80 tan"},
{(const void*)w8626, "rails.js:51 mix33"},
{(const void*)w8714, "asiaview.js:53 fern"},
{(const void*)w8770, "asiaview.js:288 function"},
{(const void*)w8788, "asiaview.js:315 kmstone"},
{(const void*)w9022, "moonlock.js:19 spot"},
{(const void*)f9130, "moontown.js:36 r"},
{(const void*)w9278, "mooncity.js:242 ground"},
{(const void*)w9294, "moonsky.js:8 space"},
{(const void*)w9345, "moonstation.js:70 room"},
{(const void*)w9358, "moonrest.js:46 resting2"},
{(const void*)w9396, "dreamview.js:116 function"},
{(const void*)w9473, "moonlockview.js:118 css"},
{(const void*)w9500, "moon.js:26 function"},
{(const void*)w9698, "moon.js:155 function"},
{(const void*)w9712, "moon.js:170 km"},
{(const void*)w9725, "moon.js:192 repaint"},
{(const void*)w9776, "form3.js:67 lean2"},
{(const void*)w9809, "meet.js:1 board"},
{(const void*)w9849, "scene.js:20 quad"},
{(const void*)w9893, "scene.js:74 function"},
{(const void*)f9966, "scene.js:142 X_"},
{(const void*)f10017, "scene.js:204 run9"},
{(const void*)w10074, "moonview.js:47 function"},
{(const void*)w10105, "folk.js:6 constructor"},
{(const void*)w10122, "gl.js:61 THROW"},
{(const void*)w10194, "alpsvillage.js:5 function"},
{(const void*)w10215, "alpsvillage.js:24 r"},
{(const void*)f10234, "alpsvillage.js:69 P14"},
{(const void*)w10235, "alpsvillage.js:69 function"},
{(const void*)w10286, "alpsland.js:61 function"},
{(const void*)w10423, "nevadaview.js:32 paloverde"},
{(const void*)w10540, "nevadaview.js:294 lights"},
{(const void*)w10605, "nevadaland.js:99 floors"},
{(const void*)w10640, "nevadaregions.js:6 summer2"},
{(const void*)w10654, "nevadaregions.js:47 function"},
{(const void*)w10673, "nevadathird.js:4 dry2"},
{(const void*)w10845, "nevadalittles.js:24 rockOf"},
{(const void*)w10884, "nevadalittles.js:83 conjurer"},
{(const void*)w10925, "nevadalittles.js:129 function"},
{(const void*)w11196, "africalittles.js:60 function"},
{(const void*)f11340, "stalls.js:9 X"},
{(const void*)w11356, "stalls.js:22 function"},
{(const void*)w11457, "asiaplaces.js:84 silk"},
{(const void*)f11486, "asiaplaces.js:181 q2"},
{(const void*)w11724, "africa.js:125 species"},
{(const void*)w11731, "africa.js:148 species"},
{(const void*)w11885, "floridaview.js:31 royal"},
{(const void*)w12006, "floridaview.js:254 flats"},
{(const void*)w12014, "floridaview.js:262 gatorswim"},
{(const void*)w12016, "floridaview.js:264 whitebirds"},
{(const void*)f12054, "floridaview.js:351 mat5"},
{(const void*)w12142, "floridaplaces.js:202 function"},
{(const void*)w12154, "floridaplaces.js:209 function"},
{(const void*)w12485, "japanlittles.js:37 crowBird"},
{(const void*)w12518, "japanlittles.js:75 crows"},
{(const void*)w12541, "japanlittles.js:96 nobori"},
{(const void*)f12605, "japancars.js:35 r"},
{(const void*)w12646, "japan.js:30 softly2"},
{(const void*)w12719, "pen.js:28 function"},
{(const void*)w12750, "traffic.js:12 pan"},
{(const void*)w12801, "traffic.js:135 lid"},
{(const void*)w12919, "traffic.js:344 TR2"},
{(const void*)w12944, "traffic.js:400 face"},
{(const void*)w13030, "traffic.js:537 trunk2"},
{(const void*)w13064, "traffic.js:606 nose"},
{(const void*)w13209, "young.js:5 function"},
{(const void*)w13312, "young.js:681 bonnet"},
{(const void*)f13494, "cars3.js:134 H5"},
{(const void*)w13582, "groupc.js:11 rod"},
{(const void*)w13743, "others.js:40 function"},
{(const void*)w14253, "shopthings.js:32 d"},
{(const void*)w14273, "shopthings.js:60 creeper"},
{(const void*)w14280, "shopthings.js:87 silencer"},
{(const void*)w14281, "shopthings.js:91 hoistHook"},
{(const void*)w14299, "shopthings.js:107 drum"},
{(const void*)w14316, "shopthings.js:121 basket2"},
{(const void*)w14436, "scene.js:147 pickup"},
{(const void*)f14467, "scene.js:257 r"},
{(const void*)w14507, "scene.js:394 function"},
{(const void*)w14547, "scene.js:586 seam"},
{(const void*)w14635, "ride.js:16 function"},
{(const void*)w14643, "ride.js:36 wide"},
{(const void*)w14695, "order.js:5 function"},
{(const void*)w14777, "garage.js:89 saw"},
{(const void*)w14812, "crowd.js:137 doused"},
{(const void*)w14984, "surroundlife.js:99 function"},
{(const void*)w15018, "surroundlife.js:135 function"},
{(const void*)w15115, "surroundlife.js:211 function"},
{(const void*)w15136, "surround.js:49 function"},
{(const void*)w15185, "surround.js:100 function"},
{(const void*)w15249, "surround.js:163 function"},
{(const void*)w15289, "surround.js:216 far6"},
{(const void*)w15411, "station.js:151 fetch"},
{(const void*)w15426, "station.js:172 toEar"},
{(const void*)w15458, "station.js:233 level2"},
{(const void*)f15608, "stage.js:156 box10"},
{(const void*)w15641, "venue.js:63 function"},
{(const void*)w15693, "tour.js:42 end"},
{(const void*)w15795, "pad.js:41 function"},
{(const void*)w15817, "builder.js:10 function"},
{(const void*)w15845, "career.js:105 whose"},
{(const void*)w16059, "career.js:517 function"},
{(const void*)w16083, "career.js:541 bottle"},
{(const void*)w16092, "career.js:552 broke"},
{(const void*)w16099, "career.js:557 function"},
{(const void*)w16166, "career.js:814 winterCar"},
{(const void*)w16183, "career.js:869 base8"},
{(const void*)w16265, "career.js:926 function"},
{(const void*)w16305, "career.js:950 function"},
{(const void*)w16314, "career.js:952 diary"},
{(const void*)w16411, "shoprudy.js:68 function"},
{(const void*)w16543, "shopunder.js:8 board7"},
{(const void*)w16578, "shopollie.js:77 function"},
{(const void*)w16676, "shopollie.js:182 function"},
{(const void*)w16733, "shopdrive.js:1 HALF"},
{(const void*)f16826, "shophome.js:77 dim6"},
{(const void*)w16860, "shophome.js:98 function"},
{(const void*)w16961, "shopshed.js:57 function"},
{(const void*)w17011, "shopshed.js:111 no"},
{(const void*)w17046, "shopshed.js:181 glitter"},
{(const void*)w17083, "shopacts.js:169 function"},
{(const void*)w17189, "shoplife.js:45 function"},
{(const void*)w17213, "shoplife.js:56 function"},
{(const void*)w17234, "shopvoice.js:33 set"},
{(const void*)w17265, "shopsound.js:25 open"},
{(const void*)w17360, "shop.js:74 function"},
{(const void*)w17420, "shopview.js:18 function"},
{(const void*)w17470, "shopdeal.js:43 function"},
{(const void*)w17484, "shopdeal.js:55 function"},
{(const void*)w17487, "shopdeal.js:58 look5"},
{(const void*)w17577, "firstplaces.js:14 planks2"},
{(const void*)w17601, "firstplaces.js:68 function"},
{(const void*)w17654, "firstplaces.js:155 all"},
{(const void*)w17775, "firstevening.js:184 function"},
{(const void*)w18051, "weekcard.js:157 function"},
{(const void*)w18073, "weekcard.js:172 live"},
{(const void*)w18155, "careerview.js:91 function"},
{(const void*)w18166, "careerview.js:110 function"},
{(const void*)w18198, "careerview.js:149 row"},
{(const void*)w18206, "careerview.js:160 function"},
{(const void*)w18253, "careerview.js:204 known"},
{(const void*)w18300, "main.js:20 function"},
{(const void*)w18528, "main.js:339 footer"},
{(const void*)w18642, "main.js:430 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
