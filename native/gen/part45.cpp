#include "game.hpp"
// speak 261
Value f2(Value spot6_7403, Value el2_7404) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7403; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7403; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7405 = (truthy(spot6_7403) ? glue({get(spot6_7403, NM(7), SITE(11)), TX(1), get(spot6_7403, NM(4), SITE(12)), TX(1), get(spot6_7403, NM(8), SITE(13)), TX(1), get(spot6_7403, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7405, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7405);
Value B13_7406 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7407 = ({ const Value t25 = spot6_7403; !truthy(t25) ? t25 : ({ const Value t24 = el2_7404; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7408 = (truthy(spot6_7403) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7407, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7403, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7403, NM(4), SITE(23)))); })), get(spot6_7403, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7407, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7403, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7403, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7403, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7408, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7408);
(void)({ const Value t35 = get(B13_7406, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7403))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7403)) {
(void)({ const Value t39 = ({ const Value t37 = k_7408; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_7406}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// ground 611
Value f7(Value x_7434, double l_7435, double t_7436, Value r_7437, Value b_7438, double a2_7439) { Globals& G = *now_; if (missing(a2_7439)) a2_7439 = 0.6; 
double R4_7440 = 14.0; double q2_7441 = 2.0; double s2_7442 = (((R4_7440 * 2.0) * q2_7441) + 2.0);
if ((((num(r_7437) - l_7435) < (2.0 * R4_7440)) || ((num(b_7438) - t_7436) < (2.0 * R4_7440)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7442; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7445 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7446 = (R4_7440 * q2_7441);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7447 = element(t83, 0.0); Value Y2_7448 = element(t83, 1.0);
{
Value g_7449 = ({ const Value t84 = c2_7445; ({ const Value t85[] = {Value((m3_7446 + (num(X2_7447) * 2.0))), Value((m3_7446 + (num(Y2_7448) * 2.0))), Value(0.0), Value((m3_7446 + (num(X2_7447) * 2.0))), Value((m3_7446 + (num(Y2_7448) * 2.0))), Value(m3_7446)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7450 = element(t87, 0.0); Value v_7451 = element(t87, 1.0);
(void)({ const Value t88 = g_7449; ({ const Value t89[] = {f3_7450, glue({TX(20), v_7451, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7449; set(c2_7445, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7445; ({ const Value t92[] = {Value((num(X2_7447) * (m3_7446 + 1.0))), Value((num(Y2_7448) * (m3_7446 + 1.0))), Value((m3_7446 + 1.0)), Value((m3_7446 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7443 = listed({listed({Value(0.0), Value((R4_7440 * q2_7441)), Value(l_7435), Value(R4_7440)}), listed({Value((R4_7440 * q2_7441)), Value(2.0), Value((l_7435 + R4_7440)), Value(((num(r_7437) - l_7435) - (2.0 * R4_7440)))}), listed({Value(((R4_7440 * q2_7441) + 2.0)), Value((R4_7440 * q2_7441)), Value((num(r_7437) - R4_7440)), Value(R4_7440)})}); Value Y_7444 = listed({listed({Value(0.0), Value((R4_7440 * q2_7441)), Value(t_7436), Value(R4_7440)}), listed({Value((R4_7440 * q2_7441)), Value(2.0), Value((t_7436 + R4_7440)), Value(((num(b_7438) - t_7436) - (2.0 * R4_7440)))}), listed({Value(((R4_7440 * q2_7441) + 2.0)), Value((R4_7440 * q2_7441)), Value((num(b_7438) - R4_7440)), Value(R4_7440)})});
(void)({ const Value t93 = x_7434; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7434; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7439); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7444); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7452 = element(t99, 0.0); Value sh3_7453 = element(t99, 1.0); Value dy_7454 = element(t99, 2.0); Value dh_7455 = element(t99, 3.0);
for (Walk t100(X_7443); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7456 = element(t101, 0.0); Value sw_7457 = element(t101, 1.0); Value dx_7458 = element(t101, 2.0); Value dw_7459 = element(t101, 3.0);
(void)({ const Value t102 = x_7434; ({ const Value t103[] = {G.pad_58, sx_7456, sy_7452, sw_7457, sh3_7453, dx_7458, dy_7454, dw_7459, dh_7455}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7434; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 19790
Value w308(const Call& c) { (void)c;     Value i_9847 = c[0]; 
return Value(less(get(i_9847, NM(77), SITE(2844)), Value(4000.0), 1));
}
// journey 19823
Value f380(Value j_10264, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
return f375(journeys9_9863->v, j_10264, Value(function(w381, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), j_10264, Value(reinterpret_cast<uint64_t>(seed2_9853), 0)}, 2)), 6.0);
}
// high 25992
double f544(double a2_11323, double b_11324, double v_11325, Value gap3_11326) { Globals& G = *now_; if (missing(gap3_11326)) gap3_11326 = Value(0.55); 
if ((a2_11323 < 2.0)) {
return 0.0;
}
Value w_11327 = add(add(gap3_11326, Value(0.9)), Value((0.1 * a2_11323))); double u_11328 = Jmax(0.0, (v_11325 - (0.035 * a2_11323)));
return (({ double t7449 = (num(({ const Value t7448[] = {Value(a2_11323), Value(2.0), Value(34.0)}; call(G.ease_227, undefined, t7448, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_11323 - 34.0))) / 95.0))); (t7449 * std::exp((((-b_11324) * b_11324) / (num(w_11327) * num(w_11327))))); }) * std::exp((((-u_11328) * u_11328) / (0.3 + ((0.0016 * a2_11323) * a2_11323)))));
}
// map 26961
Value w616(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3];   
return ({ const Value t8379[] = {listed({listed({Value((num(x_11550) - 0.06)), Value((num(y_11551) - 0.06))}), listed({add(x_11550, Value(0.16)), add(y_11551, Value(0.04))}), listed({add(x_11550, Value(0.18)), add(y_11551, Value(0.3))}), listed({Value((num(x_11550) - 0.06)), add(y_11551, Value(0.2))})}), ({ const Value t8380[] = {TX(417)}; call(tint4_11542, undefined, t8380, uint32_t(1)); })}; call(area5_11545, undefined, t8379, uint32_t(2)); });
}
// body3 27552
Value f682(Value f3_11770, Box* c2_11631, double tilt2_11681, double drop3_11678, double bob_11676, Value px0_11682, Value py0_11683) { 
(void)({ const Value t9129 = c2_11631->v; invoke(t9129, NM(31), SITE(6014), nullptr, uint32_t(0)); });
if (truthy(({ const double t9131 = ({ const double t9130 = tilt2_11681; truthy(t9130) ? t9130 : drop3_11678; }); truthy(t9131) ? t9131 : bob_11676; }))) {
{
(void)({ const Value t9132 = c2_11631->v; ({ const Value t9133[] = {px0_11682, Value(((num(py0_11683) - drop3_11678) + bob_11676))}; invoke(t9132, NM(195), SITE(6015), t9133, uint32_t(2)); }); });
(void)({ const Value t9134 = c2_11631->v; ({ const Value t9135[] = {Value(tilt2_11681)}; invoke(t9134, NM(583), SITE(6016), t9135, uint32_t(1)); }); });
(void)({ const Value t9136 = c2_11631->v; ({ const Value t9137[] = {Value((-num(px0_11682))), Value((-num(py0_11683)))}; invoke(t9136, NM(195), SITE(6017), t9137, uint32_t(2)); }); });
}
}
(void)call(f3_11770, undefined, nullptr, uint32_t(0));
(void)({ const Value t9138 = c2_11631->v; invoke(t9138, NM(38), SITE(6018), nullptr, uint32_t(0)); });
return undefined;
}
// neck 29282
Value f741(Box* c2_12201, double walks2_12207, double bob_12226, Value eat_12217, Box* N8_12230, Value B13_12221) { Globals& G = *now_; 
(void)({ const Value t11273 = c2_12201->v; invoke(t11273, NM(174), SITE(7325), nullptr, uint32_t(0)); });
if (truthy(walks2_12207)) {
(void)({ Value t11276 = c2_12201->v; Value t11277 = listed({listed({Value(0.12), Value((0.37 + bob_12226))}), listed({Value(0.215), add(({ const Value t11274[] = {Value(0.42), Value(0.34), eat_12217}; call(G.mix3_225, undefined, t11274, uint32_t(3)); }), Value(bob_12226))}), listed({add(element(N8_12230->v, 0.0), Value(0.012)), Value(({ Value t11275 = add(element(N8_12230->v, 1.0), Value(0.06)); (num(t11275) - (0.05 * num(eat_12217))); }))})}); f676(t11276, t11277, listed({Value(0.05), Value((0.072 * num(B13_12221))), Value(0.058)})); });
} else {
(void)({ Value t11278 = c2_12201->v; Value t11279 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_12230->v, 0.0), Value(0.004)), add(element(N8_12230->v, 1.0), Value(0.07))})}); f676(t11278, t11279, listed({Value(0.07), Value((0.08 * num(B13_12221))), Value(0.064)})); });
}
return undefined;
}
// put7 31119
Value f805(Value V4_12797, double k_12798, Value x_12799, double y_12800, double w_12801, double h4_12802, Value heap5_12764) { Globals& G = *now_; 
return ({ const Value t13022 = element(heap5_12764, Jmod(k_12798, 7.0)); ({ const Value t13023[] = {listed({({ const Value t13024 = V4_12797; ({ const Value t13025[] = {x_12799}; invoke(t13024, NM(108), SITE(8422), t13025, uint32_t(1)); }); }), ({ const Value t13026 = V4_12797; ({ const Value t13027[] = {Value((y_12800 + h4_12802)), x_12799}; invoke(t13026, NM(256), SITE(8423), t13027, uint32_t(2)); }); }), ({ const Value t13028[] = {Value(0.7), Value((w_12801 * num(get(V4_12797, NM(250), SITE(8424)))))}; call(G.max6_1201, undefined, t13028, uint32_t(2)); }), Value((h4_12802 * num(get(V4_12797, NM(250), SITE(8425)))))})}; invoke(t13022, NM(2), SITE(8426), t13023, uint32_t(1)); }); });
}
// function 31901
Value w844(const Call& c) { (void)c;   const Value near13_13024 = c.fn->held_()[0]; const Value i_13008 = c.fn->held_()[1];  Value X_13045 = c[0]; 
return add(f840(X_13045, i_13008), Value(0.25));
}
// stay 32740
Value f897(Value key7_13336, Value z_13337, double x02_13338, Value x12_13339, double up6_13340, Value draw4_13341, double side7_13342, Value box10_13320, Value out10_13321, Value c2_13312, Value K_13310, Value i_13311, Value ink_13319) { if (missing(side7_13342)) side7_13342 = 0.5; 
Value B13_13343 = ({ const Value t14028[] = {z_13337}; call(box10_13320, undefined, t14028, uint32_t(1)); }); double x_13344 = (num(add(Value(x02_13338), x12_13339)) / 2.0); double w_13345 = (((num(x12_13339) - x02_13338) / 2.0) + side7_13342);
if (truthy(({ const Value t14029 = B13_13343; ({ const Value t14030[] = {Value((x02_13338 - side7_13342)), add(x12_13339, Value(side7_13342))}; invoke(t14029, NM(905), SITE(9146), t14030, uint32_t(2)); }); }))) {
(void)({ const Value t14031 = out10_13321; ({ const Value t14032[] = {listed({z_13337, Value(function(w898, "", 0, {c2_13312, K_13310, i_13311, key7_13336, B13_13343, Value(x_13344), Value(w_13345), Value(up6_13340), draw4_13341, ink_13319, z_13337}, 2))})}; invoke(t14031, NM(2), SITE(9147), t14032, uint32_t(1)); }); });
}
return undefined;
}
// function 32744
Value w899(const Call& c) { (void)c;   const Value draw4_13341 = c.fn->held_()[0];  Value K2_13346 = c[0]; Value B14_13347 = c[1]; 
return ({ const Value t14041[] = {K2_13346, B14_13347}; call(draw4_13341, undefined, t14041, uint32_t(2)); });
}
// fill 32854
Value f926(Value list5_13457, Value col_13458, double al_13459, Value c2_13412, Value K_13406, Value X_13420, Value Y_13421, double T5_13417, Value css12_13413) { if (missing(al_13459)) al_13459 = 1.0; 
if ((!truthy(({ Value t14271; t14271 = ({ const Value t14272 = list5_13457; if (t14272.none()) goto L14270; lengthOf(t14272, SITE(9291)); }); L14270: t14271; })) || (al_13459 < 0.02))) {
return undefined;
}
(void)({ const Value t14273 = c2_13412; invoke(t14273, NM(174), SITE(9292), nullptr, uint32_t(0)); });
for (Walk t14274(list5_13457); t14274.next();) { Value q2_13460 = t14274.now();
(void)({ const Value t14275 = K_13406; ({ const Value t14276[] = {c2_13412, q2_13460, X_13420, Y_13421, Value(T5_13417)}; invoke(t14275, NM(293), SITE(9293), t14276, uint32_t(5)); }); });
}
(void)({ const Value t14278 = ({ const Value t14277[] = {col_13458, Value(al_13459)}; call(css12_13413, undefined, t14277, uint32_t(2)); }); set(c2_13412, NM(25), t14278, SITE(9294)); t14278; });
(void)({ const Value t14279 = c2_13412; invoke(t14279, NM(176), SITE(9295), nullptr, uint32_t(0)); });
return undefined;
}
// board 32955
Value f934(Value K_13497, Value B13_13498, Value look7_13499, Value P15_13500, Value r_13501) { Globals& G = *now_; 
double x_13502 = G.BOARD2_1263;
for (Walk t14374(listed({Value((-0.95)), Value(0.95)})); t14374.next();) { Value q2_13503 = t14374.now();
(void)({ const Value t14375 = B13_13498; ({ const Value t14376[] = {Value((num(add(Value(x_13502), q2_13503)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t14377[] = {({ const Value t14378 = get(look7_13499, NM(651), SITE(9357)); ({ const Value t14379[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14378, NM(16), SITE(9358), t14379, uint32_t(1)); }); })}; call(P15_13500, undefined, t14377, uint32_t(1)); })}; invoke(t14375, NM(229), SITE(9359), t14376, uint32_t(5)); }); });
}
(void)({ const Value t14380 = B13_13498; ({ const Value t14381[] = {Value((x_13502 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t14382[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_13500, undefined, t14382, uint32_t(1)); })}; invoke(t14380, NM(229), SITE(9360), t14381, uint32_t(5)); }); });
(void)({ const Value t14383 = B13_13498; ({ const Value t14384[] = {listed({listed({Value((x_13502 - 0.8)), Value(0.85)}), listed({Value((x_13502 - 0.8)), Value(1.5)}), listed({Value((x_13502 - 0.3)), Value(1.72)}), listed({Value((x_13502 + 0.2)), Value(1.4)}), listed({Value((x_13502 + 0.8)), Value(1.6)}), listed({Value((x_13502 + 0.8)), Value(0.85)})}), ({ const Value t14385[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_13500, undefined, t14385, uint32_t(1)); }), Value(false)}; invoke(t14383, NM(293), SITE(9361), t14384, uint32_t(3)); }); });
(void)({ const Value t14386 = B13_13498; ({ const Value t14387[] = {listed({listed({listed({Value((x_13502 - 0.8)), Value(1.2)}), listed({Value((x_13502 - 0.2)), Value(1.05)}), listed({Value((x_13502 + 0.3)), Value(1.3)}), listed({Value((x_13502 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t14386, NM(261), SITE(9362), t14387, uint32_t(4)); }); });
(void)({ const Value t14388 = B13_13498; ({ const Value t14389[] = {add(Value((x_13502 - 0.5)), ({ const Value t14390[] = {Value(12.0)}; call(r_13501, undefined, t14390, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t14391 = K_13497; ({ const Value t14392[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t14391, NM(248), SITE(9363), t14392, uint32_t(2)); }); })}; invoke(t14388, NM(246), SITE(9364), t14389, uint32_t(4)); }); });
(void)({ const Value t14393 = B13_13498; ({ const Value t14394[] = {listed({listed({Value((x_13502 - 1.2)), Value(2.16)}), listed({Value(x_13502), Value(2.55)}), listed({Value((x_13502 + 1.2)), Value(2.16)})}), ({ const Value t14395[] = {get(look7_13499, NM(264), SITE(9365))}; call(P15_13500, undefined, t14395, uint32_t(1)); })}; invoke(t14393, NM(293), SITE(9366), t14394, uint32_t(2)); }); });
return undefined;
}
// function 33455
Value w977(const Call& c) { (void)c;     Value a2_13629 = c[0]; 
return Value(({ const double t15181 = (-1.0); set(a2_13629, NM(139), Value(t15181), SITE(9766)); t15181; }));
}
// function 33493
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13646 = c[0]; 
Value s2_13647 = ({ const Value t15261 = S37_13646; ({ const Value t15262[] = {Value((-1.0)), Value(1.0)}; invoke(t15261, NM(946), SITE(9812), t15262, uint32_t(2)); }); }); Value f3_13648 = ({ const Value t15263 = S37_13646; ({ const Value t15264[] = {TX(500), null, made(SHAPE(221), {(less(s2_13647, Value(0.0), 1) ? Value((num(element(get(S37_13646, NM(337), SITE(9813)), 0.0)) - 1.0)) : add(element(get(S37_13646, NM(337), SITE(9814)), 1.0), Value(1.0))), get(S37_13646, NM(133), SITE(9815)), TX(1022)})}; invoke(t15263, NM(948), SITE(9816), t15264, uint32_t(3)); }); }); Value b_13649 = ({ const Value t15265 = S37_13646; ({ const Value t15266[] = {TX(364), get(S37_13646, NM(7), SITE(9817)), get(S37_13646, NM(133), SITE(9818))}; invoke(t15265, NM(954), SITE(9819), t15266, uint32_t(3)); }); });
(void)({ const Value t15267 = s2_13647; set(f3_13648, NM(139), t15267, SITE(9820)); t15267; });
(void)(co_await Each{({ const Value t15268 = f3_13648; ({ const Value t15269[] = {Value(({ Value t15270 = get(S37_13646, NM(7), SITE(9821)); (num(t15270) - (num(s2_13647) * 1.5)); })), get(S37_13646, NM(133), SITE(9822)), made(SHAPE(207), {Value(0.9)})}; invoke(t15268, NM(945), SITE(9823), t15269, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15271 = S37_13646; ({ const Value t15272[] = {Value(2.0)}; invoke(t15271, NM(881), SITE(9824), t15272, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15273 = f3_13648; ({ const Value t15274[] = {Value(({ Value t15275 = get(S37_13646, NM(7), SITE(9825)); (num(t15275) - (num(s2_13647) * 0.4)); })), get(S37_13646, NM(133), SITE(9826)), made(SHAPE(207), {Value(0.4)})}; invoke(t15273, NM(945), SITE(9827), t15274, uint32_t(3)); }); })});
(void)({ const double t15276 = 1.0; set(f3_13648, NM(790), Value(t15276), SITE(9828)); t15276; });
(void)({ const Value t15277 = S37_13646; ({ const Value t15278[] = {TX(1023), Value((-26.0)), f3_13648}; invoke(t15277, NM(930), SITE(9829), t15278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15279 = S37_13646; ({ const Value t15280[] = {({ const Value t15281 = S37_13646; ({ const Value t15282[] = {Value(5.0), Value(10.0)}; invoke(t15281, NM(140), SITE(9830), t15282, uint32_t(2)); }); })}; invoke(t15279, NM(881), SITE(9831), t15280, uint32_t(1)); }); })});
(void)({ const double t15283 = 0.0; set(f3_13648, NM(790), Value(t15283), SITE(9832)); t15283; });
(void)({ const bool t15284 = true; set(b_13649, NM(955), Value(t15284), SITE(9833)); t15284; });
(void)(co_await Each{({ const Value t15285 = f3_13648; ({ const Value t15286[] = {(less(s2_13647, Value(0.0), 1) ? add(element(get(S37_13646, NM(337), SITE(9834)), 1.0), Value(1.0)) : Value((num(element(get(S37_13646, NM(337), SITE(9835)), 0.0)) - 1.0))), get(S37_13646, NM(133), SITE(9836)), made(SHAPE(207), {Value(3.0)})}; invoke(t15285, NM(945), SITE(9837), t15286, uint32_t(3)); }); })});
(void)({ const bool t15287 = true; set(f3_13648, NM(955), Value(t15287), SITE(9838)); t15287; });
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33510
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13650 = c[0]; 
Value L3_13651 = listed({listed({TX(798), TX(798)}), listed({TX(663), TX(663)}), listed({TX(1024), TX(1024)})}); Value l_13652 = ({ const Value t15288[] = {S37_13650, Value(function(w991, "", 1, {}, 2)), Value(3.0)}; call(G.group_1287, undefined, t15288, uint32_t(3)); });
(void)({ const Value t15289 = l_13652; ({ const Value t15290[] = {Value(function(w992, "", 2, {L3_13651}, 2))}; invoke(t15289, NM(21), SITE(9839), t15290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15291 = S37_13650; ({ Arr* t15292 = array(1); spread(t15292, ({ const Value t15293 = l_13652; ({ const Value t15294[] = {Value(function(w993, "", 2, {S37_13650}, 2))}; invoke(t15293, NM(16), SITE(9840), t15294, uint32_t(1)); }); })); const Value t15292r = invoke(t15291, NM(285), SITE(9841), t15292->a, uint32_t(t15292->n)); keep(t15292); t15292r; }); })});
(void)({ const Value t15295 = l_13652; ({ const Value t15296[] = {Value(function(w994, "", 2, {L3_13651}, 2))}; invoke(t15295, NM(21), SITE(9842), t15296, uint32_t(1)); }); });
Value o_13653 = ({ const Value t15297 = S37_13650; ({ const Value t15298[] = {TX(1025), element(l_13652, 1.0), Value((-12.0))}; invoke(t15297, NM(964), SITE(9843), t15298, uint32_t(3)); }); }); Value c2_13654 = Value(array());
{ Box* i_13662 = box(Value(0.0));
for (bool t15299 = false;; t15299 = true) { if (t15299) { i_13662 = box(i_13662->v); (i_13662->v = Value((num(i_13662->v) + 1.0)));
 } if (!less(i_13662->v, Value(4.0), 0)) break;
(void)({ const Value t15300 = c2_13654; ({ const Value t15301[] = {({ const Value t15302 = S37_13650; ({ const Value t15303[] = {({ const Value t15304 = Value(function(w995, "", 0, {S37_13650, Value(reinterpret_cast<uint64_t>(i_13662), 0)}, 0)); call(t15304, undefined, nullptr, uint32_t(0)); })}; invoke(t15302, NM(332), SITE(9844), t15303, uint32_t(1)); }); })}; invoke(t15300, NM(2), SITE(9845), t15301, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t15305 = S37_13650; ({ const Value t15306[] = {({ const Value t15307 = S37_13650; ({ const Value t15308[] = {Value(40.0), Value(55.0)}; invoke(t15307, NM(140), SITE(9846), t15308, uint32_t(2)); }); })}; invoke(t15305, NM(881), SITE(9847), t15306, uint32_t(1)); }); })});
(void)call(o_13653, undefined, nullptr, uint32_t(0));
(void)({ const Value t15309 = S37_13650; ({ const Value t15310[] = {TX(836), Value((-14.0)), element(l_13652, 0.0)}; invoke(t15309, NM(930), SITE(9848), t15310, uint32_t(3)); }); });
(void)({ const Value t15311 = l_13652; ({ const Value t15312[] = {Value(function(w996, "", 1, {}, 2))}; invoke(t15311, NM(21), SITE(9849), t15312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15313 = S37_13650; ({ Arr* t15314 = array(1); spread(t15314, ({ const Value t15315 = l_13652; ({ const Value t15316[] = {Value(function(w997, "", 1, {}, 2))}; invoke(t15315, NM(16), SITE(9850), t15316, uint32_t(1)); }); })); const Value t15314r = invoke(t15313, NM(285), SITE(9851), t15314->a, uint32_t(t15314->n)); keep(t15314); t15314r; }); })});
(void)(co_await Each{({ const Value t15317 = S37_13650; ({ const Value t15318[] = {Value(function(w998, "", 0, {c2_13654}, 2)), Value(40.0)}; invoke(t15317, NM(962), SITE(9852), t15318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15319 = S37_13650; ({ Arr* t15320 = array(1); spread(t15320, ({ const Value t15321 = l_13652; ({ const Value t15322[] = {Value(function(w1000, "", 1, {}, 2))}; invoke(t15321, NM(16), SITE(9853), t15322, uint32_t(1)); }); })); const Value t15320r = invoke(t15319, NM(285), SITE(9854), t15320->a, uint32_t(t15320->n)); keep(t15320); t15320r; }); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33532
Value w997(const Call& c) { (void)c;     Value a2_13665 = c[0]; 
return ({ const Value t15351 = a2_13665; ({ const Value t15352[] = {TX(965), Value(2.5)}; invoke(t15351, NM(949), SITE(9875), t15352, uint32_t(2)); }); });
}
// function 33868
static Sleeper g1045(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13764 = c[0]; 
const Value t16024 = listOf(({ const Value t16023[] = {S37_13764, TX(727), Value(2.0)}; call(G.group_1287, undefined, t16023, uint32_t(3)); })); Value a2_13765 = element(t16024, 0.0); Value b_13766 = element(t16024, 1.0);
(void)(co_await Each{({ const Value t16025 = S37_13764; ({ const Value t16026[] = {({ const Value t16027 = a2_13765; ({ const Value t16028[] = {add(get(S37_13764, NM(7), SITE(10354)), Value(0.5)), get(S37_13764, NM(133), SITE(10355))}; invoke(t16027, NM(945), SITE(10356), t16028, uint32_t(2)); }); }), ({ const Value t16029 = b_13766; ({ const Value t16030[] = {Value((num(get(S37_13764, NM(7), SITE(10357))) - 0.5)), get(S37_13764, NM(133), SITE(10358))}; invoke(t16029, NM(945), SITE(10359), t16030, uint32_t(2)); }); })}; invoke(t16025, NM(285), SITE(10360), t16026, uint32_t(2)); }); })});
(void)({ const double t16031 = (-1.0); set(a2_13765, NM(139), Value(t16031), SITE(10361)); t16031; });
(void)({ const double t16032 = 1.0; set(b_13766, NM(139), Value(t16032), SITE(10362)); t16032; });
(void)(co_await Each{({ const Value t16033 = a2_13765; ({ const Value t16034[] = {TX(511), Value(2.0)}; invoke(t16033, NM(949), SITE(10363), t16034, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16035[] = {S37_13764, a2_13765, b_13766, Value(14.0)}; call(G.chat_6414, undefined, t16035, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16036 = S37_13764; ({ const Value t16037[] = {({ const Value t16038 = a2_13765; ({ const Value t16039[] = {Value(1.0)}; invoke(t16038, NM(951), SITE(10364), t16039, uint32_t(1)); }); }), ({ const Value t16040 = b_13766; ({ const Value t16041[] = {Value((-1.0))}; invoke(t16040, NM(951), SITE(10365), t16041, uint32_t(1)); }); })}; invoke(t16036, NM(285), SITE(10366), t16037, uint32_t(2)); }); })});
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34889
Value w1210(const Call& c) { (void)c;     Value a2_14123 = c[0]; 
return ({ const Value t18437 = a2_14123; ({ const Value t18438[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t18437, NM(951), SITE(11972), t18438, uint32_t(2)); }); });
}
// function 35313
Value w1242(const Call& c) { (void)c;   const Value S37_14199 = c.fn->held_()[0];  Value a2_14203 = c[0]; Value i_14204 = c[1]; 
return ({ const Value t19240 = Value(function(w1243, "", 0, {a2_14203, S37_14199, i_14204}, 0)); call(t19240, undefined, nullptr, uint32_t(0)); });
}
// function 35354
static Sleeper g1250(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14209 = c.fn->held_()[0]; const Value D10_14207 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19343 = a2_14209; ({ const Value t19344[] = {add(D10_14207, Value(0.4)), Value(25.6), made(SHAPE(264), {Value(true), Value(true)})}; invoke(t19343, NM(945), SITE(12614), t19344, uint32_t(3)); }); })});
(void)({ const double t19345 = (-1.0); set(a2_14209, NM(139), Value(t19345), SITE(12615)); t19345; });
(void)({ const Value t19347 = ({ const Value t19346 = TX(983); set(a2_14209, NM(476), t19346, SITE(12616)); t19346; }); set(a2_14209, NM(138), t19347, SITE(12617)); t19347; });
co_return undefined;
}
Value w1250(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1250(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35902
Value w1314(const Call& c) { (void)c;     Value a2_14371 = c[0]; 
return ({ const Value t20325 = a2_14371; ({ const Value t20326[] = {Value((-1.0))}; invoke(t20325, NM(951), SITE(13240), t20326, uint32_t(1)); }); });
}
// function 36061
Value w1337(const Call& c) { (void)c;   const Value S37_14421 = c.fn->held_()[0];  Value a2_14431 = c[0]; Value i_14432 = c[1]; 
return ({ const Value t20719 = a2_14431; ({ const Value t20720[] = {Value(({ double t20721 = (num(get(S37_14421, NM(7), SITE(13489))) - 0.9); (t20721 + (num(i_14432) * 1.8)); })), get(S37_14421, NM(133), SITE(13490))}; invoke(t20719, NM(945), SITE(13491), t20720, uint32_t(2)); }); });
}
// function 36150
static Sleeper g1346(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14457 = c[0]; 
Value a2_14458 = ({ const Value t20888 = S37_14457; ({ const Value t20889[] = {({ const Value t20890 = S37_14457; ({ const Value t20891[] = {TX(39), TX(714), TX(715)}; invoke(t20890, NM(946), SITE(13608), t20891, uint32_t(3)); }); }), ({ const Value t20892 = S37_14457; ({ const Value t20893[] = {TX(12), TX(9)}; invoke(t20892, NM(946), SITE(13609), t20893, uint32_t(2)); }); })}; invoke(t20888, NM(947), SITE(13610), t20889, uint32_t(2)); }); });
(void)({ const double t20894 = 2.0; set(a2_14458, NM(98), Value(t20894), SITE(13611)); t20894; });
(void)({ const Value t20895 = TX(1283); set(a2_14458, NM(99), t20895, SITE(13612)); t20895; });
(void)({ const Value t20896 = TX(1284); set(a2_14458, NM(86), t20896, SITE(13613)); t20896; });
(void)(co_await Each{({ const Value t20897 = a2_14458; ({ const Value t20898[] = {get(S37_14457, NM(7), SITE(13614)), get(S37_14457, NM(133), SITE(13615)), made(SHAPE(207), {Value(0.7)})}; invoke(t20897, NM(945), SITE(13616), t20898, uint32_t(3)); }); })});
{ double i_14460 = 0.0;
for (; (i_14460 < 4.0); (i_14460 = (i_14460 + 1.0))) {
{
(void)(co_await Each{({ const Value t20900 = a2_14458; ({ const Value t20901[] = {TX(1016), ({ const Value t20902 = S37_14457; ({ const Value t20903[] = {Value(5.0), Value(10.0)}; invoke(t20902, NM(140), SITE(13617), t20903, uint32_t(2)); }); }), made(SHAPE(209), {Value((truthy(({ const Value t20904 = S37_14457; ({ const Value t20905[] = {Value(0.5)}; invoke(t20904, NM(236), SITE(13618), t20905, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20900, NM(949), SITE(13619), t20901, uint32_t(3)); }); })});
if (truthy(({ const Value t20906 = S37_14457; ({ const Value t20907[] = {Value(0.5)}; invoke(t20906, NM(236), SITE(13620), t20907, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20908 = a2_14458; ({ const Value t20909[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(1265)})}; invoke(t20908, NM(949), SITE(13621), t20909, uint32_t(3)); }); })});
}
}
} }
Value b_14459 = ({ const Value t20910 = S37_14457; ({ const Value t20911[] = {TX(1000), TX(12)}; invoke(t20910, NM(947), SITE(13622), t20911, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20912 = b_14459; ({ const Value t20913[] = {Value((num(get(S37_14457, NM(7), SITE(13623))) - 1.0)), get(S37_14457, NM(133), SITE(13624)), made(SHAPE(218), {Value(true)})}; invoke(t20912, NM(945), SITE(13625), t20913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20914 = S37_14457; ({ const Value t20915[] = {({ const Value t20916 = a2_14458; ({ const Value t20917[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20916, NM(949), SITE(13626), t20917, uint32_t(3)); }); }), ({ const Value t20918 = b_14459; ({ const Value t20919[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20918, NM(949), SITE(13627), t20919, uint32_t(3)); }); })}; invoke(t20914, NM(285), SITE(13628), t20915, uint32_t(2)); }); })});
(void)({ const Value t20920 = S37_14457; ({ const Value t20921[] = {({ const Value t20922 = b_14459; ({ const Value t20923[] = {Value((-1.0))}; invoke(t20922, NM(951), SITE(13629), t20923, uint32_t(1)); }); })}; invoke(t20920, NM(332), SITE(13630), t20921, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20924 = a2_14458; ({ const Value t20925[] = {Value(0.0), made(SHAPE(207), {Value(0.7)})}; invoke(t20924, NM(951), SITE(13631), t20925, uint32_t(2)); }); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36683
static Sleeper g1406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14646 = c[0]; 
Value l_14647 = ({ const Value t22100[] = {S37_14646, listed({TX(39), TX(714), TX(943), TX(715)}), Value(3.0)}; call(G.group3_1301, undefined, t22100, uint32_t(3)); });
(void)(co_await Each{({ const Value t22101 = S37_14646; ({ Arr* t22102 = array(1); spread(t22102, ({ const Value t22103 = l_14647; ({ const Value t22104[] = {Value(function(w1407, "", 2, {S37_14646}, 2))}; invoke(t22103, NM(16), SITE(14378), t22104, uint32_t(1)); }); })); const Value t22102r = invoke(t22101, NM(285), SITE(14379), t22102->a, uint32_t(t22102->n)); keep(t22102); t22102r; }); })});
for (Walk t22105(listed({TX(775), TX(1096), TX(279), TX(1091)})); t22105.next();) { Value p_14650 = t22105.now();
(void)(co_await Each{({ const Value t22106 = S37_14646; ({ Arr* t22107 = array(1); spread(t22107, ({ const Value t22108 = l_14647; ({ const Value t22109[] = {Value(function(w1408, "", 2, {p_14650}, 2))}; invoke(t22108, NM(16), SITE(14380), t22109, uint32_t(1)); }); })); const Value t22107r = invoke(t22106, NM(285), SITE(14381), t22107->a, uint32_t(t22107->n)); keep(t22107); t22107r; }); })});
}
(void)(co_await Each{({ const Value t22110 = S37_14646; ({ Arr* t22111 = array(1); spread(t22111, ({ const Value t22112 = l_14647; ({ const Value t22113[] = {Value(function(w1409, "", 1, {S37_14646}, 2))}; invoke(t22112, NM(16), SITE(14382), t22113, uint32_t(1)); }); })); const Value t22111r = invoke(t22110, NM(285), SITE(14383), t22111->a, uint32_t(t22111->n)); keep(t22111); t22111r; }); })});
(void)({ const Value t22114 = S37_14646; ({ const Value t22115[] = {TX(1090), Value((-23.0)), element(l_14647, 1.0)}; invoke(t22114, NM(930), SITE(14384), t22115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22116 = S37_14646; ({ Arr* t22117 = array(1); spread(t22117, ({ const Value t22118 = l_14647; ({ const Value t22119[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t22118, NM(16), SITE(14385), t22119, uint32_t(1)); }); })); const Value t22117r = invoke(t22116, NM(285), SITE(14386), t22117->a, uint32_t(t22117->n)); keep(t22117); t22117r; }); })});
(void)(co_await Each{({ const Value t22120 = S37_14646; ({ Arr* t22121 = array(1); spread(t22121, ({ const Value t22122 = l_14647; ({ const Value t22123[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t22122, NM(16), SITE(14387), t22123, uint32_t(1)); }); })); const Value t22121r = invoke(t22120, NM(285), SITE(14388), t22121->a, uint32_t(t22121->n)); keep(t22121); t22121r; }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 36836
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14685 = c[0]; Value d_14686 = c[1]; Value t22343 = c[2]; if (t22343.undef()) t22343 = ({ const Value t22344 = S37_14685; ({ const Value t22345[] = {Value(0.4)}; invoke(t22344, NM(236), SITE(14545), t22345, uint32_t(1)); }); }); Value girl_14687 = t22343; 
(void)({ const bool t22346 = true; set(d_14686, NM(950), Value(t22346), SITE(14546)); t22346; });
if (truthy(girl_14687)) {
(void)({ const double t22347 = 0.8; set(d_14686, NM(791), Value(t22347), SITE(14547)); t22347; });
} else {
(void)({ const bool t22348 = true; set(d_14686, NM(999), Value(t22348), SITE(14548)); t22348; });
}
(void)({ const Value t22349 = S37_14685; ({ const Value t22350[] = {TX(1259), Value((-30.0)), d_14686, Value(0.4)}; invoke(t22349, NM(930), SITE(14549), t22350, uint32_t(4)); }); });
Value secs2_14688 = ({ const Value t22351 = S37_14685; ({ const Value t22352[] = {Value(2.2), Value(5.0)}; invoke(t22351, NM(140), SITE(14550), t22352, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22353 = S37_14685; ({ const Value t22354[] = {Value((num(secs2_14688) * 0.4))}; invoke(t22353, NM(881), SITE(14551), t22354, uint32_t(1)); }); })});
(void)({ const Value t22355 = S37_14685; ({ const Value t22356[] = {TX(1051), Value(({ Value t22357 = get(d_14686, NM(7), SITE(14552)); (num(t22357) - (num(get(d_14686, NM(139), SITE(14553))) * 0.3)); })), add(get(d_14686, NM(133), SITE(14554)), Value(0.05)), Value(90.0), made(SHAPE(223), {({ const Value t22358 = S37_14685; ({ const Value t22359[] = {Value(0.18), Value(0.4)}; invoke(t22358, NM(140), SITE(14555), t22359, uint32_t(2)); }); })})}; invoke(t22355, NM(960), SITE(14556), t22356, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22360 = S37_14685; ({ const Value t22361[] = {Value((num(secs2_14688) * 0.6))}; invoke(t22360, NM(881), SITE(14557), t22361, uint32_t(1)); }); })});
(void)({ const double t22362 = 0.0; set(d_14686, NM(791), Value(t22362), SITE(14558)); t22362; });
(void)({ const bool t22363 = false; set(d_14686, NM(999), Value(t22363), SITE(14559)); t22363; });
(void)({ const bool t22364 = false; set(d_14686, NM(950), Value(t22364), SITE(14560)); t22364; });
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38257
static Sleeper g1452(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14834 = c[0]; 
const Value t23164 = listOf(({ const Value t23163[] = {S37_14834, TX(715), Value(2.0)}; call(G.group4_1318, undefined, t23163, uint32_t(3)); })); Value a2_14835 = element(t23164, 0.0); Value b_14836 = element(t23164, 1.0); Value g_14837 = ({ const Value t23165 = S37_14834; ({ const Value t23166[] = {TX(808), add(get(S37_14834, NM(7), SITE(15074)), Value(0.4)), get(S37_14834, NM(133), SITE(15075)), made(SHAPE(272), {Value(0.9)})}; invoke(t23165, NM(954), SITE(15076), t23166, uint32_t(4)); }); });
(void)({ const bool t23167 = true; set(g_14837, NM(979), Value(t23167), SITE(15077)); t23167; });
(void)(co_await Each{({ const Value t23168 = S37_14834; ({ const Value t23169[] = {({ const Value t23170 = a2_14835; ({ const Value t23171[] = {add(get(S37_14834, NM(7), SITE(15078)), Value(0.2)), get(S37_14834, NM(133), SITE(15079)), G.slow3_1317}; invoke(t23170, NM(945), SITE(15080), t23171, uint32_t(3)); }); }), ({ const Value t23172 = b_14836; ({ const Value t23173[] = {Value((num(get(S37_14834, NM(7), SITE(15081))) - 1.0)), get(S37_14834, NM(133), SITE(15082)), G.slow3_1317}; invoke(t23172, NM(945), SITE(15083), t23173, uint32_t(3)); }); })}; invoke(t23168, NM(285), SITE(15084), t23169, uint32_t(2)); }); })});
(void)({ const bool t23174 = false; set(g_14837, NM(979), Value(t23174), SITE(15085)); t23174; });
(void)(co_await Each{({ const Value t23175 = a2_14835; ({ const Value t23176[] = {TX(983), Value(1.2)}; invoke(t23175, NM(949), SITE(15086), t23176, uint32_t(2)); }); })});
(void)({ const double t23177 = 1.0; set(b_14836, NM(139), Value(t23177), SITE(15087)); t23177; });
(void)(co_await Each{({ const Value t23178 = S37_14834; ({ const Value t23179[] = {({ const Value t23180 = a2_14835; ({ const Value t23181[] = {TX(835), Value(2.0)}; invoke(t23180, NM(949), SITE(15088), t23181, uint32_t(2)); }); }), ({ const Value t23182 = b_14836; ({ const Value t23183[] = {Value((num(get(S37_14834, NM(7), SITE(15089))) - 0.45)), get(S37_14834, NM(133), SITE(15090)), made(SHAPE(218), {Value(true)})}; invoke(t23182, NM(945), SITE(15091), t23183, uint32_t(3)); }); })}; invoke(t23178, NM(285), SITE(15092), t23179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23184 = S37_14834; ({ const Value t23185[] = {({ const Value t23186 = a2_14835; ({ const Value t23187[] = {TX(64), Value(6.0)}; invoke(t23186, NM(949), SITE(15093), t23187, uint32_t(2)); }); }), ({ const Value t23188 = b_14836; ({ const Value t23189[] = {TX(834), Value(6.0)}; invoke(t23188, NM(949), SITE(15094), t23189, uint32_t(2)); }); })}; invoke(t23184, NM(285), SITE(15095), t23185, uint32_t(2)); }); })});
(void)({ const bool t23190 = true; set(g_14837, NM(955), Value(t23190), SITE(15096)); t23190; });
(void)(co_await Each{({ const Value t23191 = S37_14834; ({ const Value t23192[] = {({ const Value t23193 = a2_14835; ({ const Value t23194[] = {TX(725), Value(2.0)}; invoke(t23193, NM(949), SITE(15097), t23194, uint32_t(2)); }); }), ({ const Value t23195 = b_14836; ({ const Value t23196[] = {TX(807), Value(2.0)}; invoke(t23195, NM(949), SITE(15098), t23196, uint32_t(2)); }); })}; invoke(t23191, NM(285), SITE(15099), t23192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23197 = S37_14834; ({ const Value t23198[] = {({ const Value t23199 = a2_14835; ({ const Value t23200[] = {TX(1166), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t23199, NM(949), SITE(15100), t23200, uint32_t(3)); }); }), ({ const Value t23201 = b_14836; ({ const Value t23202[] = {TX(1166), Value(2.0)}; invoke(t23201, NM(949), SITE(15101), t23202, uint32_t(2)); }); })}; invoke(t23197, NM(285), SITE(15102), t23198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23203 = S37_14834; ({ const Value t23204[] = {({ const Value t23205 = a2_14835; ({ const Value t23206[] = {G.slow3_1317}; invoke(t23205, NM(465), SITE(15103), t23206, uint32_t(1)); }); }), ({ const Value t23207 = b_14836; ({ const Value t23208[] = {G.slow3_1317}; invoke(t23207, NM(465), SITE(15104), t23208, uint32_t(1)); }); })}; invoke(t23203, NM(285), SITE(15105), t23204, uint32_t(2)); }); })});
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38361
Value w1466(const Call& c) { (void)c;     Value a2_14860 = c[0]; 
return ({ const Value t23415 = ({ 0.0; undefined; }); set(a2_14860, NM(57), t23415, SITE(15245)); t23415; });
}
// function 38551
Value w1503(const Call& c) { (void)c;     Value a2_14947 = c[0]; 
return ({ const Value t23883 = a2_14947; ({ const Value t23884[] = {TX(725), Value(4.0)}; invoke(t23883, NM(949), SITE(15561), t23884, uint32_t(2)); }); });
}
// horn3 41263
Value f1550(Value c2_15191, Value q2_15197, double turn5_15216) { 
(void)({ const Value t24625 = c2_15191; invoke(t24625, NM(31), SITE(16208), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24626 = get(q2_15197, NM(1032), SITE(16209)); !truthy(t24626) ? t24626 : Value((turn5_15216 < (-0.8))); }))) {
{
(void)({ const Value t24627 = c2_15191; ({ Arr* t24628 = array(1); spread(t24628, get(q2_15197, NM(1032), SITE(16210))); const Value t24628r = invoke(t24627, NM(195), SITE(16211), t24628->a, uint32_t(t24628->n)); keep(t24628); t24628r; }); });
(void)({ const Value t24629 = c2_15191; ({ const Value t24630[] = {Value((0.62 * ((-turn5_15216) - 0.8)))}; invoke(t24629, NM(583), SITE(16212), t24630, uint32_t(1)); }); });
(void)({ const Value t24631 = c2_15191; ({ const Value t24632[] = {Value((-num(element(get(q2_15197, NM(1032), SITE(16213)), 0.0)))), Value((-num(element(get(q2_15197, NM(1032), SITE(16214)), 1.0))))}; invoke(t24631, NM(195), SITE(16215), t24632, uint32_t(2)); }); });
}
}
(void)({ const Value t24633 = c2_15191; ({ const Value t24634[] = {get(q2_15197, NM(815), SITE(16216))}; invoke(t24633, NM(178), SITE(16217), t24634, uint32_t(1)); }); });
(void)({ const Value t24635 = c2_15191; invoke(t24635, NM(38), SITE(16218), nullptr, uint32_t(0)); });
return undefined;
}
// function 46635
Value w1680(const Call& c) { (void)c;     Value f3_16326 = c[0]; 
return get(f3_16326, NM(259), SITE(17665));
}
// function 47881
Value w1743(const Call& c) { (void)c;   const Value ctx_16340 = c.fn->held_()[0]; const Value rgb10_16378 = c.fn->held_()[1]; const Value base10_16368 = c.fn->held_()[2]; const double fin2_16355 = num(c.fn->held_()[3]); const double u_16366 = num(c.fn->held_()[4]);  Value q2_16716 = c[0]; 
return f1707(q2_16716, 0.0, ctx_16340, rgb10_16378, base10_16368, fin2_16355, u_16366);
}
// retire 49380
Value f1766(Value can5_17098, Value g_17099) { Globals& G = *now_; 
if (truthy(({ const Value t28883 = can5_17098; !truthy(t28883) ? t28883 : get(can5_17098, NM(27), SITE(19028)); }))) {
{
Value q2_17100 = made(SHAPE(338), {can5_17098, g_17099, call(G.now2_1581, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28884 = G.old_1579; ({ const Value t28885[] = {q2_17100}; invoke(t28884, NM(2), SITE(19029), t28885, uint32_t(1)); }); });
(void)(G.held2_1580 = ({ Value t28887 = G.held2_1580; add(t28887, ({ const Value t28886[] = {q2_17100}; call(G.size_1582, undefined, t28886, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 53357
Value w1821(const Call& c) { Globals& G = *now_; (void)c;   const Value C6_17807 = c.fn->held_()[0];  Value p2_17813 = c[0]; 
(void)({ const Value t30236 = p2_17813; ({ const Value t30237[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C6_17807}; invoke(t30236, NM(152), SITE(19878), t30237, uint32_t(5)); }); });
{ double e_17814 = 0.0;
for (; (e_17814 < 5.0); (e_17814 = (e_17814 + 1.0))) {
(void)({ const Value t30239 = p2_17813; ({ const Value t30240[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17814 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17814 * 0.05)))})}), G.BLACK5_1688, Value(0.008)}; invoke(t30239, NM(198), SITE(19879), t30240, uint32_t(3)); }); });
} }
return undefined;
}
// marks 55160
Value f1923(Value K_18507, Value R4_18508) { Globals& G = *now_; 
Box* mid5_18549 = box();
const Value t31528 = K_18507; needObject(t31528); Value c2_18509 = get(t31528, NM(154), SITE(20625)); Value PX_18510 = get(t31528, NM(311), SITE(20626)); Value PY_18511 = get(t31528, NM(312), SITE(20627)); Value world_18512 = get(t31528, NM(144), SITE(20628)); Value css12_18513 = get(t31528, NM(248), SITE(20629)); Value mixc17_18514 = get(t31528, NM(249), SITE(20630)); Value L3_18515 = get(t31528, NM(186), SITE(20631)); Value WHITE33_18516 = get(t31528, NM(1051), SITE(20632)); Value BLACK22_18517 = get(t31528, NM(1052), SITE(20633)); Value smear_18518 = get(t31528, NM(387), SITE(20634)); Value ground5_18519 = get(t31528, NM(381), SITE(20635)); Value v_18520 = get(t31528, NM(182), SITE(20636)); const Value t31529 = R4_18508; needObject(t31529); Value Q4_18521 = get(t31529, NM(1182), SITE(20637)); Value M7_18522 = get(t31529, NM(1324), SITE(20638)); Value X02_18523 = get(t31529, NM(142), SITE(20639)); Value X12_18524 = get(t31529, NM(143), SITE(20640)); Value dX_18525 = get(t31529, NM(1321), SITE(20641)); Value P15_18526 = get(t31529, NM(663), SITE(20642)); Value H6_18527 = get(world_18512, NM(40), SITE(20643)); Value S37_18528 = f519(world_18512, Value((num(add(X02_18523, X12_18524)) / 2.0))); Value land2_18529 = get(world_18512, NM(78), SITE(20644)); bool uniform_18530 = (({ Value t31530 = element(Q4_18521, 0.0); equal(t31530, element(Q4_18521, M7_18522)); }) && ({ Value t31531 = element(Q4_18521, 0.0); equal(t31531, element(Q4_18521, double(i32(num(M7_18522)) >> (u32(1.0) & 31)))); })); Value white2_18532 = ({ const Value t31532[] = {get(L3_18515, NM(48), SITE(20645)), WHITE33_18516, Value(({ double t31533 = (0.45 + (0.3 * num(get(L3_18515, NM(278), SITE(20646))))); (t31533 - (0.27 * num(get(L3_18515, NM(218), SITE(20647))))); }))}; call(mixc17_18514, undefined, t31532, uint32_t(3)); }); Value at15_18534 = Value(function(w1926, "at15", 1, {Q4_18521, X02_18523, dX_18525, M7_18522}, 2));
Value bare6_18535 = get(R4_18508, NM(59), SITE(20648));
Value A_3_18536 = ({ const Value t31534[] = {world_18512}; call(G.ageOf_1547, undefined, t31534, uint32_t(1)); }); Value parts4_18537 = ({ const Value t31535 = A_3_18536; ({ const Value t31536[] = {X02_18523, X12_18524}; invoke(t31535, NM(368), SITE(20649), t31536, uint32_t(2)); }); });

Value kinds4_18541 = Value(array());
{ double k_18584 = std::floor((num(X02_18523) / G.PATCH_911));
for (; less(Value(({ double t31538 = k_18584; (t31538 * G.PATCH_911); })), X12_18524, 0); (k_18584 = (k_18584 + 1.0))) {
{
Value q2_18585 = f519(world_18512, Value(({ double t31539 = k_18584; (t31539 * G.PATCH_911); })));
if (!truthy(({ const Value t31540 = kinds4_18541; ({ const Value t31541[] = {q2_18585}; invoke(t31540, NM(292), SITE(20650), t31541, uint32_t(1)); }); }))) {
(void)({ const Value t31542 = kinds4_18541; ({ const Value t31543[] = {q2_18585}; invoke(t31542, NM(2), SITE(20651), t31543, uint32_t(1)); }); });
}
}
} }


Value loose3_18545 = Value(function(w1935, "loose3", 1, {S37_18528}, 2)); Value rim0_18546 = Value(function(w1936, "rim0", 1, {}, 2)); Value rim1_18547 = Value(function(w1937, "rim1", 1, {}, 2));
(void)({ Value t31544 = Value(function(w1938, "", 1, {rim0_18546, Q4_18521}, 2)); Value t31545 = get(S37_18528, NM(202), SITE(20652)); double t31546 = (0.6 * num(get(element(Q4_18521, double(i32(num(M7_18522)) >> (u32(1.0) & 31))), NM(202), SITE(20653)))); f1929(t31544, t31545, t31546, 1.0, Value(function(w1939, "", 1, {loose3_18545, S37_18528}, 2)), 2.0, parts4_18537, c2_18509, M7_18522, bare6_18535, Q4_18521, PX_18510, PY_18511, H6_18527, X02_18523, dX_18525, css12_18513, smear_18518, A_3_18536, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
(void)({ Value t31547 = Value(function(w1940, "", 1, {rim1_18547, Q4_18521}, 2)); Value t31548 = get(S37_18528, NM(202), SITE(20654)); double t31549 = (0.95 * num(get(element(Q4_18521, double(i32(num(M7_18522)) >> (u32(1.0) & 31))), NM(202), SITE(20655)))); f1929(t31547, t31548, t31549, 1.6, Value(function(w1941, "", 1, {loose3_18545, S37_18528}, 2)), 0.0, parts4_18537, c2_18509, M7_18522, bare6_18535, Q4_18521, PX_18510, PY_18511, H6_18527, X02_18523, dX_18525, css12_18513, smear_18518, A_3_18536, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
if (truthy(f1932(loose3_18545, uniform_18530, Q4_18521, M7_18522))) {
{
(void)f1931(rim0_18546, get(S37_18528, NM(202), SITE(20656)), 0.6, loose3_18545, 1.0, MISSING, kinds4_18541, parts4_18537, smear_18518, v_18520, c2_18509, at15_18534, X02_18523, dX_18525, M7_18522, bare6_18535, world_18512, PX_18510, PY_18511, H6_18527, css12_18513, A_3_18536, Q4_18521, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532);
(void)f1931(rim1_18547, get(S37_18528, NM(202), SITE(20657)), 0.95, loose3_18545, 1.0, MISSING, kinds4_18541, parts4_18537, smear_18518, v_18520, c2_18509, at15_18534, X02_18523, dX_18525, M7_18522, bare6_18535, world_18512, PX_18510, PY_18511, H6_18527, css12_18513, A_3_18536, Q4_18521, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532);
}
}
if (truthy(({ const bool t31550 = !truthy(f1932(Value(function(w1942, "", 1, {}, 2)), uniform_18530, Q4_18521, M7_18522)); t31550 ? Value(t31550) : f1932(Value(function(w1943, "", 1, {}, 2)), uniform_18530, Q4_18521, M7_18522); }))) {
(void)f1981(K_18507, R4_18508);
}
if (truthy(get(S37_18528, NM(830), SITE(20658)))) {
{ Box* l_18625 = box(Value(1.0));
for (bool t31551 = false;; t31551 = true) { if (t31551) { l_18625 = box(l_18625->v); (l_18625->v = Value((num(l_18625->v) + 1.0)));
 } if (!({ Value t31552 = l_18625->v; less(t31552, Value(f1934(TX(1803), M7_18522, Q4_18521)), 0); })) break;
(void)({ Value t31553 = Value(function(w1944, "", 0, {Value(reinterpret_cast<uint64_t>(l_18625), 0)}, 2)); Value t31554 = Value(function(w1945, "", 1, {Value(reinterpret_cast<uint64_t>(l_18625), 0)}, 2)); f1931(t31553, TX(1477), 0.75, t31554, num(add(Value(2.0), l_18625->v)), 1.0, kinds4_18541, parts4_18537, smear_18518, v_18520, c2_18509, at15_18534, X02_18523, dX_18525, M7_18522, bare6_18535, world_18512, PX_18510, PY_18511, H6_18527, css12_18513, A_3_18536, Q4_18521, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
} }
}
{ Box* l_18627 = box(Value(1.0));
for (bool t31555 = false;; t31555 = true) { if (t31555) { l_18627 = box(l_18627->v); (l_18627->v = Value((num(l_18627->v) + 1.0)));
 } if (!({ Value t31556 = l_18627->v; less(t31556, Value(f1934(TX(1803), M7_18522, Q4_18521)), 0); })) break;
(void)({ Value t31557 = Value(function(w1946, "", 0, {Value(reinterpret_cast<uint64_t>(l_18627), 0)}, 2)); Value t31558 = Value(function(w1947, "", 1, {Value(reinterpret_cast<uint64_t>(l_18627), 0)}, 2)); f1931(t31557, TX(1628), 0.9, t31558, num(add(Value(2.0), l_18627->v)), MISSING, kinds4_18541, parts4_18537, smear_18518, v_18520, c2_18509, at15_18534, X02_18523, dX_18525, M7_18522, bare6_18535, world_18512, PX_18510, PY_18511, H6_18527, css12_18513, A_3_18536, Q4_18521, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
} }
{ Box* l_18629 = box(Value(1.0));
for (bool t31559 = false;; t31559 = true) { if (t31559) { l_18629 = box(l_18629->v); (l_18629->v = Value((num(l_18629->v) + 1.0)));
 } if (!({ Value t31560 = l_18629->v; less(t31560, Value(f1934(TX(1447), M7_18522, Q4_18521)), 0); })) break;
(void)({ Value t31561 = Value(function(w1948, "", 1, {Value(reinterpret_cast<uint64_t>(l_18629), 0)}, 2)); Value t31562 = Value(function(w1949, "", 1, {Value(reinterpret_cast<uint64_t>(l_18629), 0)}, 2)); f1931(t31561, TX(1628), 0.8, t31562, num(add(Value(4.0), l_18629->v)), MISSING, kinds4_18541, parts4_18537, smear_18518, v_18520, c2_18509, at15_18534, X02_18523, dX_18525, M7_18522, bare6_18535, world_18512, PX_18510, PY_18511, H6_18527, css12_18513, A_3_18536, Q4_18521, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
} }

mid5_18549->v = Value(function(w1954, "mid5", 1, {}, 2)); Value blind_18550 = get(R4_18508, NM(419), SITE(20659));
if (truthy(f1932(Value(function(w1956, "", 1, {}, 2)), uniform_18530, Q4_18521, M7_18522))) {
{
Value two8_18646 = get(S37_18528, NM(1325), SITE(20660));
{
Value K0_18647 = get(S37_18528, NM(1326), SITE(20661)); Value k_18648 = get(S37_18528, NM(1006), SITE(20662));
if (truthy(({ const Value t31563 = get(S37_18528, NM(71), SITE(20663)); !truthy(t31563) ? t31563 : f1932(Value(function(w1958, "", 1, {}, 2)), uniform_18530, Q4_18521, M7_18522); }))) {
(void)f1950(Value(function(w1959, "", 1, {}, 2)), Q4_18521, c2_18509, PX_18510, X02_18523, dX_18525, mid5_18549, PY_18511, H6_18527, css12_18513, M7_18522, bare6_18535, mixc17_18514, L3_18515);
}
(void)f1931(mid5_18549->v, K0_18647, 0.92, Value(function(w1960, "", 2, {blind_18550}, 2)), MISSING, MISSING, kinds4_18541, parts4_18537, smear_18518, v_18520, c2_18509, at15_18534, X02_18523, dX_18525, M7_18522, bare6_18535, world_18512, PX_18510, PY_18511, H6_18527, css12_18513, A_3_18536, Q4_18521, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532);
for (Walk t31564((truthy(two8_18646) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t31564.next();) { Value e_18655 = t31564.now();
(void)({ Value t31565 = Value(function(w1961, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_18549), 0), Q4_18521, e_18655}, 2)); double t31566 = (truthy(two8_18646) ? 0.95 : 1.5); f1929(t31565, k_18648, 0.9, t31566, Value(function(w1962, "", 2, {blind_18550}, 2)), MISSING, parts4_18537, c2_18509, M7_18522, bare6_18535, Q4_18521, PX_18510, PY_18511, H6_18527, X02_18523, dX_18525, css12_18513, smear_18518, A_3_18536, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
}
for (Walk t31567(listed({Value((-1.0)), Value(1.0)})); t31567.next();) { Value e_18659 = t31567.now();
(void)({ Value t31568 = Value(function(w1963, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_18549), 0), Q4_18521, e_18659}, 2)); Value t31569 = (equal(K0_18647, TX(44)) ? TX(44) : k_18648); f1929(t31568, t31569, 0.85, 1.1, Value(function(w1964, "", 1, {}, 2)), MISSING, parts4_18537, c2_18509, M7_18522, bare6_18535, Q4_18521, PX_18510, PY_18511, H6_18527, X02_18523, dX_18525, css12_18513, smear_18518, A_3_18536, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
}
}
if (!uniform_18530) {
{
(void)({ const Value t31570 = c2_18509; invoke(t31570, NM(174), SITE(20664), nullptr, uint32_t(0)); });
{ double j_18662 = std::floor((num(X02_18523) / 5.0));
for (; less(Value((j_18662 * 5.0)), X12_18524, 0); (j_18662 = (j_18662 + 1.0))) {
{
double X_18663 = (j_18662 * 5.0); Value i_18664 = ({ const Value t31572[] = {Value(Jround(((X_18663 - num(X02_18523)) / num(dX_18525)))), Value(0.0), M7_18522}; call(G.clamp11_1795, undefined, t31572, uint32_t(3)); }); Value q2_18665 = element(Q4_18521, i_18664);
if (truthy(({ const bool t31573 = ((!less(get(q2_18665, NM(4), SITE(20665)), Value(0.02), 1) || less(get(q2_18665, NM(523), SITE(20666)), Value(0.1), 1)) || !f1955(q2_18665)); t31573 ? Value(t31573) : element(bare6_18535, i_18664); }))) {
continue;
}
double z_18666 = f1954(q2_18665);
(void)({ const Value t31574 = c2_18509; ({ const Value t31575[] = {({ const Value t31576[] = {Value(X_18663), Value((z_18666 - 0.3))}; call(PX_18510, undefined, t31576, uint32_t(2)); }), ({ const Value t31577[] = {({ const Value t31578[] = {Value(X_18663)}; call(H6_18527, undefined, t31578, uint32_t(1)); }), Value((z_18666 - 0.3))}; call(PY_18511, undefined, t31577, uint32_t(2)); })}; invoke(t31574, NM(181), SITE(20667), t31575, uint32_t(2)); }); });
(void)({ const Value t31579 = c2_18509; ({ const Value t31580[] = {({ const Value t31581[] = {Value((X_18663 + 2.4)), Value((z_18666 + 0.5))}; call(PX_18510, undefined, t31581, uint32_t(2)); }), ({ const Value t31582[] = {({ const Value t31583[] = {Value(X_18663)}; call(H6_18527, undefined, t31583, uint32_t(1)); }), Value((z_18666 + 0.5))}; call(PY_18511, undefined, t31582, uint32_t(2)); })}; invoke(t31579, NM(180), SITE(20668), t31580, uint32_t(2)); }); });
}
} }
(void)({ const Value t31585 = ({ const Value t31584[] = {f1925(get(S37_18528, NM(1326), SITE(20669)), mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532), Value((0.6 / (1.0 + (num(smear_18518) * 0.8))))}; call(css12_18513, undefined, t31584, uint32_t(2)); }); set(c2_18509, NM(173), t31585, SITE(20670)); t31585; });
(void)({ const double t31586 = 1.2; set(c2_18509, NM(177), Value(t31586), SITE(20671)); t31586; });
(void)({ const Value t31587 = c2_18509; invoke(t31587, NM(178), SITE(20672), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1932(Value(function(w1965, "", 1, {}, 2)), uniform_18530, Q4_18521, M7_18522))) {
{
Value k_18670 = get(S37_18528, NM(1327), SITE(20673));
(void)({ Value t31588 = Value(function(w1968, "", 1, {Q4_18521}, 2)); f1929(t31588, k_18670, 0.75, 1.2, Value(function(w1969, "", 1, {}, 2)), MISSING, parts4_18537, c2_18509, M7_18522, bare6_18535, Q4_18521, PX_18510, PY_18511, H6_18527, X02_18523, dX_18525, css12_18513, smear_18518, A_3_18536, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });
(void)({ Value t31589 = Value(function(w1970, "", 1, {Q4_18521}, 2)); f1929(t31589, k_18670, 0.4, 0.9, Value(function(w1971, "", 1, {}, 2)), MISSING, parts4_18537, c2_18509, M7_18522, bare6_18535, Q4_18521, PX_18510, PY_18511, H6_18527, X02_18523, dX_18525, css12_18513, smear_18518, A_3_18536, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532); });

Value grass3_18672 = Value(function(w1975, "grass3", 1, {}, 2)); Value wall5_18673 = Value(function(w1976, "wall5", 1, {}, 2));
(void)({ Value t31590 = Value(function(w1977, "", 1, {}, 2)); f1972(grass3_18672, t31590, Value(function(w1978, "", 1, {}, 2)), 0.0, 0.0, c2_18509, Q4_18521, PX_18510, X02_18523, dX_18525, PY_18511, P15_18526, M7_18522); });
(void)({ const Value t31593 = ({ const Value t31591[] = {(truthy(get(R4_18508, NM(149), SITE(20675))) ? ({ const Value t31592[] = {get(R4_18508, NM(1328), SITE(20674)), BLACK22_18517, Value(0.35)}; call(mixc17_18514, undefined, t31592, uint32_t(3)); }) : ground5_18519)}; call(css12_18513, undefined, t31591, uint32_t(1)); }); set(c2_18509, NM(25), t31593, SITE(20676)); t31593; });
(void)({ const Value t31594 = c2_18509; invoke(t31594, NM(176), SITE(20677), nullptr, uint32_t(0)); });
Value zw_18674 = Value(function(w1979, "zw", 1, {}, 2));
if (truthy(f1932(wall5_18673, uniform_18530, Q4_18521, M7_18522))) {
{
(void)f1972(wall5_18673, zw_18674, zw_18674, 0.0, 0.85, c2_18509, Q4_18521, PX_18510, X02_18523, dX_18525, PY_18511, P15_18526, M7_18522);
(void)({ const Value t31599 = ({ const Value t31595[] = {({ const Value t31596[] = {({ const Value t31597 = L3_18515; ({ const Value t31598[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t31597, NM(282), SITE(20678), t31598, uint32_t(1)); }); }), get(L3_18515, NM(78), SITE(20679)), Value(0.22)}; call(mixc17_18514, undefined, t31596, uint32_t(3)); })}; call(css12_18513, undefined, t31595, uint32_t(1)); }); set(c2_18509, NM(25), t31599, SITE(20680)); t31599; });
(void)({ const Value t31600 = c2_18509; invoke(t31600, NM(176), SITE(20681), nullptr, uint32_t(0)); });
(void)f1972(wall5_18673, zw_18674, zw_18674, 0.78, 0.87, c2_18509, Q4_18521, PX_18510, X02_18523, dX_18525, PY_18511, P15_18526, M7_18522);
(void)({ const Value t31605 = ({ const Value t31601[] = {({ const Value t31602[] = {({ const Value t31603 = L3_18515; ({ const Value t31604[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t31603, NM(282), SITE(20682), t31604, uint32_t(1)); }); }), get(L3_18515, NM(78), SITE(20683)), Value(0.15)}; call(mixc17_18514, undefined, t31602, uint32_t(3)); })}; call(css12_18513, undefined, t31601, uint32_t(1)); }); set(c2_18509, NM(25), t31605, SITE(20684)); t31605; });
(void)({ const Value t31606 = c2_18509; invoke(t31606, NM(176), SITE(20685), nullptr, uint32_t(0)); });
Value fade_18699 = ({ const Value t31607[] = {Value((1.0 - (num(smear_18518) / 2.4)))}; call(G.clamp11_1795, undefined, t31607, uint32_t(1)); });
if (less(fade_18699, Value(0.05), 1)) {
{
(void)({ const Value t31608 = c2_18509; invoke(t31608, NM(174), SITE(20686), nullptr, uint32_t(0)); });
{ double X_18700 = (std::ceil((num(X02_18523) / 6.0)) * 6.0);
for (; less(Value(X_18700), X12_18524, 0); (void)(X_18700 = (X_18700 + 6.0))) {
{
Value q2_18701 = f1926(Value(X_18700), Q4_18521, X02_18523, dX_18525, M7_18522);
if (!f1976(q2_18701)) {
continue;
}
double z_18702 = f1979(q2_18701);
(void)({ const Value t31610 = c2_18509; ({ const Value t31611[] = {({ const Value t31612[] = {Value(X_18700), Value(z_18702)}; call(PX_18510, undefined, t31612, uint32_t(2)); }), ({ const Value t31613[] = {({ const Value t31614[] = {Value(X_18700)}; call(H6_18527, undefined, t31614, uint32_t(1)); }), Value(z_18702)}; call(PY_18511, undefined, t31613, uint32_t(2)); })}; invoke(t31610, NM(181), SITE(20687), t31611, uint32_t(2)); }); });
(void)({ const Value t31615 = c2_18509; ({ const Value t31616[] = {({ const Value t31617[] = {Value(X_18700), Value(z_18702)}; call(PX_18510, undefined, t31617, uint32_t(2)); }), ({ const Value t31618[] = {add(({ const Value t31619[] = {Value(X_18700)}; call(H6_18527, undefined, t31619, uint32_t(1)); }), Value(0.8)), Value(z_18702)}; call(PY_18511, undefined, t31618, uint32_t(2)); })}; invoke(t31615, NM(180), SITE(20688), t31616, uint32_t(2)); }); });
}
} }
(void)({ const Value t31621 = ({ const Value t31620[] = {BLACK22_18517, Value((0.3 * num(fade_18699)))}; call(css12_18513, undefined, t31620, uint32_t(2)); }); set(c2_18509, NM(173), t31621, SITE(20689)); t31621; });
(void)({ const double t31622 = 0.9; set(c2_18509, NM(177), Value(t31622), SITE(20690)); t31622; });
(void)({ const Value t31623 = c2_18509; invoke(t31623, NM(178), SITE(20691), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1932(grass3_18672, uniform_18530, Q4_18521, M7_18522))) {
{
if (uniform_18530) {
(void)({ const Value t31624 = R4_18508; ({ const Value t31625[] = {X02_18523, X12_18524, Value(f1979(element(Q4_18521, 0.0))), Value(0.78), Value(1.0)}; invoke(t31624, NM(523), SITE(20692), t31625, uint32_t(5)); }); });
} else {
{
Box* a2_18703 = box(null);

{ double i_18707 = 0.0;
for (; less(Value(i_18707), M7_18522, 2); (i_18707 = (i_18707 + 1.0))) {
{
Value X_18708 = add(X02_18523, Value((i_18707 * num(dX_18525))));
if (f1975(element(Q4_18521, i_18707))) {
(void)({ Value t31627 = a2_18703->v; if (t31627.none()) { t31627 = X_18708; a2_18703->v = t31627; } t31627; });
} else {
(void)f1980(X_18708, a2_18703, R4_18508, zw_18674, at15_18534, Q4_18521, X02_18523, dX_18525, M7_18522);
}
}
} }
(void)f1980(X12_18524, a2_18703, R4_18508, zw_18674, at15_18534, Q4_18521, X02_18523, dX_18525, M7_18522);
}
}
}
}
}
}
(void)f1985(K_18507, R4_18508, f1925(TX(1628), mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532), at15_18534);
(void)f1987(K_18507, R4_18508, white2_18532);
(void)({ land2_18529; undefined; });
return undefined;
}
// function 55234
Value w1933(const Call& c) { (void)c;   const Value M7_18522 = c.fn->held_()[0]; const Value f3_18610 = c.fn->held_()[1];  Value q2_18611 = c[0]; Value i_18612 = c[1]; 
return ({ const bool t31706 = less(i_18612, M7_18522, 2); !t31706 ? Value(t31706) : ({ const Value t31705[] = {q2_18611}; call(f3_18610, undefined, t31705, uint32_t(1)); }); });
}
// function 55274
Value w1958(const Call& c) { (void)c;     Value q2_18651 = c[0]; 
return Value((f1957(q2_18651) && f1955(q2_18651)));
}
// up6 55852
Value f2001(double o_19046, Value ve_19047, Value C6_19048) { Globals& G = *now_; if (missing(C6_19048)) C6_19048 = G.CO_1847; 
Value i_19049 = ({ const Value t32579[] = {G.VE_1806, ve_19047, G.W4_1828}; call(G.near4_1827, undefined, t32579, uint32_t(3)); });
double l_19050 = 0.0; double a2_19051 = 0.0; double b_19052 = 0.0;
{ double k_19053 = 0.0;
for (; (k_19053 < 4.0); (k_19053 = (k_19053 + 1.0))) {
{
Value w_19054 = ({ Value t32581 = G.W4_1828; element(t32581, k_19053); });
if (!truthy(w_19054)) {
continue;
}
double j_19055 = (o_19046 + (({ double t32582 = (num(i_19049) - 1.0); (t32582 + k_19053); }) * 3.0));
(void)(l_19050 = ({ double t32583 = l_19050; (t32583 + (num(w_19054) * num(element(C6_19048, j_19055)))); }));
(void)(a2_19051 = ({ double t32584 = a2_19051; (t32584 + (num(w_19054) * num(element(C6_19048, (j_19055 + 1.0))))); }));
(void)(b_19052 = ({ double t32585 = b_19052; (t32585 + (num(w_19054) * num(element(C6_19048, (j_19055 + 2.0))))); }));
}
} }
return listed({Value(l_19050), Value(a2_19051), Value(b_19052)});
}
// mean 55874
Value f2002(double ve_19069) { Globals& G = *now_; 
double l_19070 = 0.0; double a2_19071 = 0.0; double b_19072 = 0.0;
{ double k_19073 = 0.0;
for (; (k_19073 < 9.0); (k_19073 = (k_19073 + 1.0))) {
{
Value p_19074 = f2001((({ double t32588 = Jround(({ double t32587 = ((k_19073 + 0.5) / 9.0); (t32587 * (G.TX_1844 - 1.0)); })); (t32588 * num(G.NV_1818)); }) * 3.0), Value(ve_19069), undefined);
(void)(l_19070 = ({ double t32589 = l_19070; (t32589 + (num(element(p_19074, 0.0)) / 9.0)); }));
(void)(a2_19071 = ({ double t32590 = a2_19071; (t32590 + (num(element(p_19074, 1.0)) / 9.0)); }));
(void)(b_19072 = ({ double t32591 = b_19072; (t32591 + (num(element(p_19074, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_19070), Value(a2_19071), Value(b_19072)});
}
// function 59239
Value w2176(const Call& c) { (void)c;   const Value lit7_20677 = c.fn->held_()[0]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_20668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_20667 = num(c.fn->held_()[3]); Box* y_20669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_20670 = c.fn->held_()[6]; Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_20671 = num(c.fn->held_()[8]); const Value i_20666 = c.fn->held_()[9];  const Value t37293 = listOf(c[0]); Value a2_20716 = element(t37293, 0.0); Value b_20717 = element(t37293, 1.0); Value j_20718 = c[1]; 
(void)({ Value t37295 = c2_19382->v; ({ const Value t37294 = f2171(Value(0.9), j_20718, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t37295, NM(25), t37294, SITE(23945)); t37294; }); });
(void)({ const Value t37296 = c2_19382->v; ({ const Value t37297[] = {({ Value t37298 = X_20668->v; add(t37298, Value(((num(a2_20716) * 1.2) * m3_20667))); }), Value(({ Value t37299 = y_20669->v; (num(t37299) - ((num(b_20717) * 1.2) * m3_20667)); })), Value(1.3), Value(1.6)}; invoke(t37296, NM(44), SITE(23946), t37297, uint32_t(4)); }); });
return undefined;
}
// at15 59707
Value f2191(Value X2_20886, Box* PX_19418, Value z_20872, Box* PY_19419, Value world_19384, Box* land2_19400, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 
return listed({f2318(X2_20886, z_20872, carX_19413, s2_19405, f3_19403, dz_19395), Value((less(z_20872, Value(52.0), 0) ? f2319(({ const Value t37674 = world_19384; ({ const Value t37675[] = {X2_20886}; invoke(t37674, NM(40), SITE(24157), t37675, uint32_t(1)); }); }), z_20872, yh_19415, H0_19412, f3_19403, dz_19395) : (f2319(({ const Value t37676 = land2_19400->v; ({ const Value t37677[] = {X2_20886, z_20872}; invoke(t37676, NM(53), SITE(24158), t37677, uint32_t(2)); }); }), z_20872, yh_19415, H0_19412, f3_19403, dz_19395) + 1.0)))});
}
Value w2191(const Call& c) { (void)c; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20872 = c.fn->held_()[1]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19384 = c.fn->held_()[3]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2191(c[0], PX_19418, z_20872, PY_19419, world_19384, land2_19400, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); }
// wallY 60531
Value f2256(Value X_21291, Value world_19384) { 
return ({ const Value t38631 = world_19384; ({ const Value t38632[] = {X_21291}; invoke(t38631, NM(40), SITE(24715), t38632, uint32_t(1)); }); });
}
// near32 57167
Value f2332(Value key7_21833, Box* now4_19464, Box* RG_19396, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* doy_19428) { Globals& G = *now_; 
return ({ const Value t39962[] = {f2331(element(element(RG_19396->v, ra_19434->v), key7_21833), doy_19428), f2331(element(element(RG_19396->v, rb_19435->v), key7_21833), doy_19428), rt_19436->v}; call(G.mixc2_1814, undefined, t39962, uint32_t(3)); });
}
// edge5 61550
Value f2443(Value p_22389, Value x_22333, Value w_22335) { Globals& G = *now_; 
return ({ const Value t40751[] = {Value((({ double t40752 = (num(p_22389) - num(x_22333)); Jmin(t40752, (num(add(x_22333, w_22335)) - num(p_22389))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40751, uint32_t(3)); });
}
// function 66559
Value w2574(const Call& c) { (void)c;   const Value c2_23189 = c.fn->held_()[0]; const Value x02_23184 = c.fn->held_()[1]; const Value SP_23186 = c.fn->held_()[2]; const Value Y_23187 = c.fn->held_()[3]; const Value K_23181 = c.fn->held_()[4]; const Value css12_23190 = c.fn->held_()[5]; const Value L3_23191 = c.fn->held_()[6]; const Value z_23188 = c.fn->held_()[7]; const double wet__23192 = num(c.fn->held_()[8]);  Value a2_23195 = c[0]; Value b_23196 = c[1]; 
(void)({ const Value t42384 = c2_23189; invoke(t42384, NM(174), SITE(27137), nullptr, uint32_t(0)); });
{ Value i_23197 = a2_23195;
for (; less(i_23197, b_23196, 2); (i_23197 = Value((num(i_23197) + 1.0)))) {
(void)({ const Value t42386 = c2_23189; ({ const Value t42387[] = {add(x02_23184, Value((num(i_23197) * num(SP_23186)))), element(Y_23187, i_23197)}; invoke(t42386, NM(180), SITE(27138), t42387, uint32_t(2)); }); });
} }
(void)({ const Value t42388 = c2_23189; ({ const Value t42389[] = {add(x02_23184, Value((num(b_23196) * num(SP_23186)))), get(K_23181, NM(309), SITE(27139))}; invoke(t42388, NM(180), SITE(27140), t42389, uint32_t(2)); }); });
(void)({ const Value t42390 = c2_23189; ({ const Value t42391[] = {add(x02_23184, Value((num(a2_23195) * num(SP_23186)))), get(K_23181, NM(309), SITE(27141))}; invoke(t42390, NM(180), SITE(27142), t42391, uint32_t(2)); }); });
(void)({ const Value t42392 = c2_23189; invoke(t42392, NM(179), SITE(27143), nullptr, uint32_t(0)); });
(void)({ const Value t42396 = ({ const Value t42393[] = {({ const Value t42394 = K_23181; ({ const Value t42395[] = {get(L3_23191, NM(289), SITE(27144)), get(L3_23191, NM(13), SITE(27145)), Value((less(z_23188, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t42394, NM(249), SITE(27146), t42395, uint32_t(3)); }); }), Value((0.55 * wet__23192))}; call(css12_23190, undefined, t42393, uint32_t(2)); }); set(c2_23189, NM(25), t42396, SITE(27147)); t42396; });
(void)({ const Value t42397 = c2_23189; invoke(t42397, NM(176), SITE(27148), nullptr, uint32_t(0)); });
return undefined;
}
// r 71753
Value f2678(Value n3_23939, Value sd_23911, Value zr_23908, Box* g_23930) { Globals& G = *now_; 
return ({ const Value t44018[] = {sd_23911, ({ Value t44019 = add(Value(1920.0), n3_23939); add(t44019, Value(Jmod(num(zr_23908), 97.0))); }), g_23930->v}; call(G.hash_228, undefined, t44018, uint32_t(3)); });
}
Value w2678(const Call& c) { (void)c; const Value sd_23911 = c.fn->held_()[0]; const Value zr_23908 = c.fn->held_()[1]; Box* g_23930 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2678(c[0], sd_23911, zr_23908, g_23930)); }
// bazaar 75193
Value f2787(Value K_24733, Value P15_24734, Value r_24735, Value mat5_24736, Value i_24737, Value W9_24738, Value X_24739, Value kind3_24740) { Globals& G = *now_; if (missing(kind3_24740)) kind3_24740 = TX(2029); 
const Value t45605 = K_24733; needObject(t45605); Value L3_24741 = get(t45605, NM(186), SITE(29146)); Value w_24742 = add(W9_24738, Value(0.03)); Value u_24743 = ({ const Value t45606[] = {Value(1.0)}; call(r_24735, undefined, t45606, uint32_t(1)); }); Value q2_24744 = ({ Value t45608 = G.STRONG_2341; element(t45608, double(i32((num(({ const Value t45607[] = {Value(2.0)}; call(r_24735, undefined, t45607, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_24745 = ({ Value t45612 = G.STRONG_2341; element(t45612, Jmod(({ double t45611 = (double(i32((num(({ const Value t45609[] = {Value(2.0)}; call(r_24735, undefined, t45609, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t45611 + double(i32((num(({ const Value t45610[] = {Value(3.0)}; call(r_24735, undefined, t45610, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_24746 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_24747 = less(get(P15_24734, NM(250), SITE(29147)), Value(4.0), 1); Value name_24749 = ({ const Value t45613[] = {({ const Value t45615 = ({ const Value t45614[] = {get(K_24733, NM(144), SITE(29148)), X_24739, TX(2025)}; call(G.wordAt_307, undefined, t45614, uint32_t(3)); }); truthy(t45615) ? t45615 : listed({TX(2026)}); }), i_24737}; call(G.pickOf_309, undefined, t45613, uint32_t(2)); });
(void)({ const Value t45616 = P15_24734; ({ const Value t45617[] = {Value(0.0), Value(0.0), w_24742, Value(0.16), ({ const Value t45618[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_24736, undefined, t45618, uint32_t(1)); })}; invoke(t45616, NM(107), SITE(29149), t45617, uint32_t(5)); }); });
if (less(u_24743, Value(0.4), 0)) {
{
double H6_24766 = (6.8 + (0.5 * num(({ const Value t45619[] = {Value(4.0)}; call(r_24735, undefined, t45619, uint32_t(1)); })))); double n3_24767 = 2.0;
(void)({ const Value t45620 = P15_24734; ({ const Value t45621[] = {Value(0.0), Value(0.1), w_24742, Value(H6_24766), ({ const Value t45622[] = {q2_24744}; call(mat5_24736, undefined, t45622, uint32_t(1)); })}; invoke(t45620, NM(107), SITE(29150), t45621, uint32_t(5)); }); });
(void)({ const Value t45623 = P15_24734; ({ const Value t45624[] = {Value(0.0), Value(0.1), w_24742, Value(0.9), ({ const Value t45625[] = {q22_24745}; call(mat5_24736, undefined, t45625, uint32_t(1)); }), Value(false)}; invoke(t45623, NM(107), SITE(29151), t45624, uint32_t(6)); }); });
{ double e_24768 = 0.0;
for (; (e_24768 < n3_24767); (e_24768 = (e_24768 + 1.0))) {
(void)({ double t45627 = ((num(w_24742) * (e_24768 + 0.16)) / n3_24767); double t45628 = ((num(w_24742) / n3_24767) * 0.7); f2790(t45627, t45628, 2.4, e_24768, P15_24734, K_24733, L3_24741, r_24735, big3_24747, mat5_24736, q22_24745, i_24737); });
} }
(void)({ const Value t45629 = P15_24734; ({ const Value t45630[] = {Value((-0.4)), Value(3.05), add(w_24742, Value(0.8)), Value(0.28), ({ const Value t45631[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_24736, undefined, t45631, uint32_t(1)); })}; invoke(t45629, NM(107), SITE(29152), t45630, uint32_t(5)); }); });
(void)({ const Value t45632 = P15_24734; ({ const Value t45633[] = {({ const Value t45634 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t45635[] = {Value(function(w2793, "", 1, {w_24742}, 2))}; invoke(t45634, NM(16), SITE(29153), t45635, uint32_t(1)); }); }), ({ const Value t45636[] = {pale2_24746}; call(mat5_24736, undefined, t45636, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_24734, NM(250), SITE(29154))))))}; invoke(t45632, NM(261), SITE(29155), t45633, uint32_t(3)); }); });
(void)({ const Value t45637 = P15_24734; ({ const Value t45638[] = {Value(0.2), Value(3.42), Value((num(w_24742) - 0.4)), Value(0.92), ({ const Value t45639[] = {pale2_24746}; call(mat5_24736, undefined, t45639, uint32_t(1)); })}; invoke(t45637, NM(107), SITE(29156), t45638, uint32_t(5)); }); });
(void)({ double t45640 = (num(w_24742) / 2.0); f2789(name_24749, t45640, 3.62, 0.62, pale2_24746, (num(w_24742) * 0.9), P15_24734, K_24733, L3_24741); });
if (big3_24747) {
(void)({ const Value t45641 = P15_24734; ({ const Value t45642[] = {({ Arr* t45643 = array(2); t45643->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_24742, Value(0.3)), Value(4.5)})})); spread(t45643, ({ const Value t45644 = global(NM(169), SITE(29157)); ({ const Value t45645[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w2794, "", 2, {w_24742}, 2))}; invoke(t45644, NM(125), SITE(29158), t45645, uint32_t(2)); }); })); Value{t45643}; }), ({ const Value t45646 = K_24733; ({ const Value t45647[] = {({ const Value t45648 = L3_24741; ({ const Value t45649[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t45648, NM(282), SITE(29159), t45649, uint32_t(1)); }); }), Value(0.55)}; invoke(t45646, NM(248), SITE(29160), t45647, uint32_t(2)); }); }), Value(0.9)}; invoke(t45641, NM(261), SITE(29161), t45642, uint32_t(3)); }); });
}
{ double e_24772 = 0.0;
for (; (e_24772 < 3.0); (e_24772 = (e_24772 + 1.0))) {
{
double a2_24773 = (num(w_24742) * (0.1 + (0.3 * e_24772)));
(void)({ const Value t45651 = P15_24734; ({ const Value t45652[] = {Value(a2_24773), Value(4.75), Value(1.1), Value(1.25), ({ const Value t45653[] = {K_24733, ({ const Value t45654[] = {Value((12.0 + e_24772))}; call(r_24735, undefined, t45654, uint32_t(1)); })}; call(G.pane2_2078, undefined, t45653, uint32_t(2)); })}; invoke(t45651, NM(107), SITE(29162), t45652, uint32_t(5)); }); });
if (big3_24747) {
(void)({ const Value t45655 = P15_24734; ({ const Value t45656[] = {listed({listed({listed({Value((a2_24773 + 0.55)), Value(4.75)}), listed({Value((a2_24773 + 0.55)), Value(6.0)})})}), ({ const Value t45657[] = {pale2_24746}; call(mat5_24736, undefined, t45657, uint32_t(1)); }), Value(0.9)}; invoke(t45655, NM(261), SITE(29163), t45656, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45658 = P15_24734; ({ const Value t45659[] = {listed({listed({Value((-0.2)), Value(H6_24766)}), listed({Value((-0.2)), Value((H6_24766 + 0.5))}), listed({Value((num(w_24742) * 0.3)), Value((H6_24766 + 0.5))}), listed({Value((num(w_24742) * 0.35)), Value((H6_24766 + 1.1))}), listed({Value((num(w_24742) * 0.65)), Value((H6_24766 + 1.1))}), listed({Value((num(w_24742) * 0.7)), Value((H6_24766 + 0.5))}), listed({add(w_24742, Value(0.2)), Value((H6_24766 + 0.5))}), listed({add(w_24742, Value(0.2)), Value(H6_24766)})}), ({ const Value t45660[] = {q22_24745}; call(mat5_24736, undefined, t45660, uint32_t(1)); })}; invoke(t45658, NM(260), SITE(29164), t45659, uint32_t(2)); }); });
if (big3_24747) {
(void)({ const Value t45661 = P15_24734; ({ const Value t45662[] = {glue({Value((1950.0 + double(i32((num(({ const Value t45663[] = {Value(6.0)}; call(r_24735, undefined, t45663, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_24742) / 2.0)), Value((H6_24766 + 0.4)), Value(0.5), ({ const Value t45664 = K_24733; ({ const Value t45665[] = {(f2788(q22_24745) ? G.WHITE12_2388 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t45664, NM(248), SITE(29165), t45665, uint32_t(2)); }); })}; invoke(t45661, NM(37), SITE(29166), t45662, uint32_t(5)); }); });
}
}
} else {
if (less(u_24743, Value(0.72), 0)) {
{
double H6_24774 = 4.3;
(void)({ const Value t45666 = P15_24734; ({ const Value t45667[] = {Value(0.0), Value(0.1), w_24742, Value(H6_24774), ({ const Value t45668[] = {q2_24744}; call(mat5_24736, undefined, t45668, uint32_t(1)); })}; invoke(t45666, NM(107), SITE(29167), t45667, uint32_t(5)); }); });
{ double e_24775 = 0.0;
for (; (e_24775 < 2.0); (e_24775 = (e_24775 + 1.0))) {
{
(void)({ double t45670 = ((num(w_24742) * (e_24775 + 0.16)) / 2.0); double t45671 = ((num(w_24742) / 2.0) * 0.68); f2790(t45670, t45671, 2.2, e_24775, P15_24734, K_24733, L3_24741, r_24735, big3_24747, mat5_24736, q22_24745, i_24737); });
}
} }
(void)({ const Value t45672 = P15_24734; ({ const Value t45673[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_24742, Value(3.3)}), listed({add(w_24742, Value(0.5)), Value(2.7)})}), ({ const Value t45674[] = {({ Value t45676 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t45676, double(i32((num(({ const Value t45675[] = {Value(5.0)}; call(r_24735, undefined, t45675, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24736, undefined, t45674, uint32_t(1)); })}; invoke(t45672, NM(260), SITE(29168), t45673, uint32_t(2)); }); });
if (big3_24747) {
(void)({ const Value t45677 = P15_24734; ({ const Value t45678[] = {({ const Value t45679 = global(NM(169), SITE(29169)); ({ const Value t45680[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w2795, "", 2, {w_24742}, 2))}; invoke(t45679, NM(125), SITE(29170), t45680, uint32_t(2)); }); }), ({ const Value t45681 = K_24733; ({ const Value t45682[] = {G.BLACK10_2389, Value(0.14)}; invoke(t45681, NM(248), SITE(29171), t45682, uint32_t(2)); }); }), Value(0.7)}; invoke(t45677, NM(261), SITE(29172), t45678, uint32_t(3)); }); });
}
(void)({ const Value t45683 = P15_24734; ({ const Value t45684[] = {({ const Value t45685 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t45686[] = {Value(function(w2796, "", 1, {w_24742}, 2))}; invoke(t45685, NM(16), SITE(29173), t45686, uint32_t(1)); }); }), ({ const Value t45687[] = {mat5_24736}; call(G.S_wood_2413, undefined, t45687, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_24734, NM(250), SITE(29174))))))}; invoke(t45683, NM(261), SITE(29175), t45684, uint32_t(3)); }); });
(void)({ const Value t45688 = P15_24734; ({ const Value t45689[] = {Value((-0.1)), Value(3.3), add(w_24742, Value(0.2)), Value(1.4), ({ const Value t45690[] = {q22_24745}; call(mat5_24736, undefined, t45690, uint32_t(1)); })}; invoke(t45688, NM(107), SITE(29176), t45689, uint32_t(5)); }); });
(void)({ double t45691 = (num(w_24742) / 2.0); f2789(name_24749, t45691, 3.62, 0.8, q22_24745, (num(w_24742) * 0.92), P15_24734, K_24733, L3_24741); });
}
} else {
if (less(u_24743, Value(0.86), 0)) {
{
double H6_24779 = 3.4;
(void)({ const Value t45692 = P15_24734; ({ const Value t45693[] = {Value(0.0), Value(0.1), w_24742, Value(H6_24779), ({ const Value t45694[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_24736, undefined, t45694, uint32_t(1)); })}; invoke(t45692, NM(107), SITE(29177), t45693, uint32_t(5)); }); });
(void)({ double t45695 = (num(w_24742) * 0.1); f2790(t45695, (num(w_24742) * 0.34), 2.3, 0.0, P15_24734, K_24733, L3_24741, r_24735, big3_24747, mat5_24736, q22_24745, i_24737); });
(void)({ double t45696 = (num(w_24742) * 0.56); f2790(t45696, (num(w_24742) * 0.34), 2.3, 1.0, P15_24734, K_24733, L3_24741, r_24735, big3_24747, mat5_24736, q22_24745, i_24737); });
(void)({ const Value t45697 = P15_24734; ({ const Value t45698[] = {Value((-0.2)), Value(H6_24779), add(w_24742, Value(0.4)), Value(0.3), ({ const Value t45699[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_24736, undefined, t45699, uint32_t(1)); })}; invoke(t45697, NM(107), SITE(29178), t45698, uint32_t(5)); }); });
(void)({ const Value t45700 = P15_24734; ({ const Value t45701[] = {({ const Value t45702 = global(NM(169), SITE(29179)); ({ const Value t45703[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2797, "", 2, {w_24742, Value(H6_24779)}, 2))}; invoke(t45702, NM(125), SITE(29180), t45703, uint32_t(2)); }); }), ({ const Value t45704[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_24736, undefined, t45704, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_24734, NM(250), SITE(29181))))))}; invoke(t45700, NM(261), SITE(29182), t45701, uint32_t(3)); }); });
if (big3_24747) {
(void)({ const Value t45705 = P15_24734; ({ const Value t45706[] = {({ const Value t45707 = global(NM(169), SITE(29183)); ({ const Value t45708[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2798, "", 2, {w_24742, Value(H6_24779)}, 2))}; invoke(t45707, NM(125), SITE(29184), t45708, uint32_t(2)); }); }), ({ const Value t45709 = K_24733; ({ const Value t45710[] = {({ const Value t45711 = L3_24741; ({ const Value t45712[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t45711, NM(282), SITE(29185), t45712, uint32_t(1)); }); }), Value(0.7)}; invoke(t45709, NM(248), SITE(29186), t45710, uint32_t(2)); }); }), Value(0.8)}; invoke(t45705, NM(261), SITE(29187), t45706, uint32_t(3)); }); });
}
{ double e_24784 = 0.0;
for (; (e_24784 < 3.0); (e_24784 = (e_24784 + 1.0))) {
(void)({ const Value t45714 = P15_24734; ({ const Value t45715[] = {Value(({ double t45716 = (num(w_24742) * 0.08); (t45716 + (e_24784 * 1.3)); })), Value((H6_24779 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_24784))), ({ const Value t45717[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_24736, undefined, t45717, uint32_t(1)); })}; invoke(t45714, NM(107), SITE(29188), t45715, uint32_t(5)); }); });
} }
(void)({ const Value t45718 = P15_24734; ({ const Value t45719[] = {Value((num(w_24742) * 0.2)), Value(2.7), Value((num(w_24742) * 0.6)), Value(0.6), ({ const Value t45720[] = {pale2_24746}; call(mat5_24736, undefined, t45720, uint32_t(1)); })}; invoke(t45718, NM(107), SITE(29189), t45719, uint32_t(5)); }); });
(void)({ double t45721 = (num(w_24742) / 2.0); f2789(name_24749, t45721, 2.84, 0.42, pale2_24746, (num(w_24742) * 0.56), P15_24734, K_24733, L3_24741); });
}
} else {
{
(void)({ Value t45726 = (less(({ const Value t45722[] = {Value(7.0)}; call(r_24735, undefined, t45722, uint32_t(1)); }), Value(0.5), 0) ? TX(2028) : TX(2027)); Value t45727 = add(X_24739, Value((num(w_24742) / 2.0))); double t45728 = (7.0 + (2.4 * num(({ const Value t45723[] = {Value(8.0)}; call(r_24735, undefined, t45723, uint32_t(1)); })))); Value t45729 = ({ 0.0; undefined; }); f2711(K_24733, t45726, t45727, Value(60.4), Value(t45728), i_24737, mat5_24736, t45729, ({ const Value t45724 = P15_24734; ({ const Value t45725[] = {Value(0.0)}; invoke(t45724, NM(256), SITE(29190), t45725, uint32_t(1)); }); })); });
(void)({ const Value t45730[] = {K_24733, ({ const Value t45731[] = {K_24733, i_24737, Value((-2.0))}; call(G.day10_2333, undefined, t45731, uint32_t(3)); }), Value(function(w2799, "", 0, {K_24733, X_24739, i_24737}, 2))}; call(G.show_2335, undefined, t45730, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2787(const Call& c) { (void)c;  return Value(f2787(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// dark5 75194
bool f2788(Value c2_24752) { 
return less(({ Value t45733 = ({ Value t45732 = element(c2_24752, 0.0); add(t45732, element(c2_24752, 1.0)); }); add(t45733, element(c2_24752, 2.0)); }), Value(470.0), 0);
}
// function 75305
Value w2804(const Call& c) { (void)c;   const Value z_24793 = c.fn->held_()[0]; const double X_24806 = num(c.fn->held_()[1]);  Value q2_24811 = c[0]; 
return Value((((equal(get(q2_24811, NM(56), SITE(29254)), TX(194)) && less(get(q2_24811, NM(133), SITE(29255)), Value(55.0), 1)) && ({ Value t45820 = get(q2_24811, NM(133), SITE(29256)); less(t45820, add(z_24793, Value(30.0)), 0); })) && (std::fabs((num(get(q2_24811, NM(77), SITE(29257))) - X_24806)) < 34.0)));
}
// at15 75718
Value f2811(double a2_24871, double v_24872, Value l1_24856, Value r12_24857, Value l2_24858, Value r22_24859, Value ya_24860, Value yb_24861, Value yc_24862, Value yd_24863) { Globals& G = *now_; 
return listed({({ const Value t45930[] = {({ const Value t45931[] = {l1_24856, r12_24857, Value(a2_24871)}; call(G.mix3_225, undefined, t45931, uint32_t(3)); }), ({ const Value t45932[] = {l2_24858, r22_24859, Value(a2_24871)}; call(G.mix3_225, undefined, t45932, uint32_t(3)); }), Value(v_24872)}; call(G.mix3_225, undefined, t45930, uint32_t(3)); }), ({ const Value t45933[] = {({ const Value t45934[] = {ya_24860, yb_24861, Value(a2_24871)}; call(G.mix3_225, undefined, t45934, uint32_t(3)); }), ({ const Value t45935[] = {yc_24862, yd_24863, Value(a2_24871)}; call(G.mix3_225, undefined, t45935, uint32_t(3)); }), Value(v_24872)}; call(G.mix3_225, undefined, t45933, uint32_t(3)); })});
}
// function 76159
Value w2857(const Call& c) { (void)c;   const Value c2_25204 = c.fn->held_()[0];  Value p_25233 = c[0]; Value i_25234 = c[1]; 
return ({ const Value t46678 = c2_25204; const Value t46679 = element(t46678, (truthy(i_25234) ? TX(106) : TX(107))); ({ const Value t46680[] = {element(p_25233, 0.0), element(p_25233, 1.0)}; call(t46679, t46678, t46680, uint32_t(2)); }); });
}
// function 78170
Value w2901(const Call& c) { (void)c;   const double X_25639 = num(c.fn->held_()[0]);  Value q2_25641 = c[0]; 
return Value((equal(get(q2_25641, NM(110), SITE(30357)), TX(2046)) && (std::fabs((num(get(q2_25641, NM(77), SITE(30358))) - X_25639)) < 78.0)));
}
// rr2 78565
Value f2925(Value n3_25924, Value K_25842, double i_25846, Box* e_25921) { Globals& G = *now_; 
return ({ const Value t48294[] = {get(get(K_25842, NM(144), SITE(30626)), NM(131), SITE(30627)), add(Value(2100.0), n3_25924), add(Value((i_25846 * 5.0)), e_25921->v)}; call(G.hash_228, undefined, t48294, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value K_25842 = c.fn->held_()[0]; const double i_25846 = num(c.fn->held_()[1]); Box* e_25921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2925(c[0], K_25842, i_25846, e_25921)); }
// function 78582
Value w2927(const Call& c) { (void)c;   const double fl_25925 = num(c.fn->held_()[0]);  Value __25928 = c[0]; Value e_25929 = c[1]; 
return listed({listed({Value((2.0 + (num(e_25929) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_25929) * 3.6))), Value(((fl_25925 * 3.3) + 1.5))})});
}
// H6 86562
double f3060(double X_27172, Value sd_27160, Value F6_27159, Value n3_27142) { Globals& G = *now_; 
Value q2_27173 = f3059(X_27172, sd_27160, n3_27142, F6_27159);
return (less(q2_27173, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t50798[] = {sd_27160, Value(1767.0), Value(std::floor((X_27172 / num(F6_27159))))}; call(G.hash_228, undefined, t50798, uint32_t(3)); })))) : (less(q2_27173, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 88659
Value w3097(const Call& c) { (void)c;     Value __27541 = c[0]; Value e_27542 = c[1]; 
return listed({listed({Value((6.0 + (num(e_27542) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_27542) * 4.0))), Value(5.1)})});
}
// much2 89710
Value w3099(const Call& c) { (void)c;      
return Value(1.0);
}
// lift2 91563
Value f3152(Value K_27927, double X_27928, Value z_27929, Value g_27930, double h4_27931, Value r_27932) { Globals& G = *now_; 
if (truthy(get(K_27927, NM(1619), SITE(33149)))) {
return undefined;
}
double u_27933 = ({ double t52632 = ({ Value t52631 = get(K_27927, NM(148), SITE(33150)); (num(t52631) * (0.05 + (0.04 * num(r_27932)))); }); (t52632 + (num(r_27932) * 9.0)); }); double q2_27934 = Jmod((Jmod(u_27933, 2.0) + 2.0), 2.0); double y_27935 = (h4_27931 * num(({ const Value t52633[] = {Value(((q2_27934 < 1.0) ? q2_27934 : (2.0 - q2_27934))), Value(0.12), Value(0.88)}; call(G.ease_227, undefined, t52633, uint32_t(3)); }))); double m3_27936 = ({ Value t52634 = get(K_27927, NM(196), SITE(33151)); (num(t52634) / num(add(z_27929, get(K_27927, NM(300), SITE(33152))))); }); Value x_27937 = ({ const Value t52635 = K_27927; ({ const Value t52636[] = {Value(X_27928), z_27929}; invoke(t52635, NM(311), SITE(33153), t52636, uint32_t(2)); }); }); Value Y_27938 = ({ const Value t52637 = K_27927; ({ const Value t52638[] = {add(g_27930, Value(y_27935)), z_27929}; invoke(t52637, NM(312), SITE(33154), t52638, uint32_t(2)); }); }); double e_27939 = Jmax(1.6, (2.4 * m3_27936));
(void)({ Value t52642 = get(K_27927, NM(154), SITE(33156)); ({ const Value t52641 = ({ const Value t52639 = K_27927; ({ const Value t52640[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t52639, NM(248), SITE(33155), t52640, uint32_t(2)); }); }); set(t52642, NM(25), t52641, SITE(33157)); t52641; }); });
(void)({ const Value t52643 = get(K_27927, NM(154), SITE(33158)); ({ const Value t52644[] = {Value((num(x_27937) - (e_27939 / 2.0))), Value((num(Y_27938) - e_27939)), Value(e_27939), Value(e_27939)}; invoke(t52643, NM(44), SITE(33159), t52644, uint32_t(4)); }); });
(void)({ const Value t52645[] = {K_27927, x_27937, Value((num(Y_27938) - (e_27939 / 2.0))), Value((3.2 * e_27939)), G.WARM20_2875, Value(0.45)}; call(G.glow3_2428, undefined, t52645, uint32_t(6)); });
return undefined;
}
// function 92071
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const Value U2_28230 = c.fn->held_()[2]; const Value st4_28217 = c.fn->held_()[3]; const double C6_28308 = num(c.fn->held_()[4]); const Value r_28302 = c.fn->held_()[5]; const Value i_28301 = c.fn->held_()[6];   
return ({ Value t53521 = get(st4_28217, NM(30), SITE(33733)); f3130(K_28215, Q4_28216, U2_28230, t53521, C6_28308, 54.0, r_28302, i_28301, G.KIOSK_2956); });
}
// function 93107
Value w3322(const Call& c) { (void)c;     Value B13_29026 = c[0]; 
(void)({ const Value t55341 = B13_29026; ({ const Value t55342[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t55341, NM(107), SITE(34819), t55342, uint32_t(5)); }); });
(void)({ const Value t55343 = B13_29026; ({ const Value t55344[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t55343, NM(107), SITE(34820), t55344, uint32_t(6)); }); });
return undefined;
}
// frontRow 93153
Value f3336(Value K0_29059, Value Q4_29060, Value X_29061, double W9_29062) { 
double z_29063 = 60.0; double m3_29064 = ({ Value t55384 = get(K0_29059, NM(196), SITE(34853)); (num(t55384) / num(add(Value(z_29063), get(K0_29059, NM(300), SITE(34854))))); }); Value x_29065 = ({ const Value t55385 = K0_29059; ({ const Value t55386[] = {X_29061, Value(z_29063)}; invoke(t55385, NM(311), SITE(34855), t55386, uint32_t(2)); }); }); double r_29066 = (((W9_29062 / 2.0) + 9.0) * m3_29064);
(void)f3186(({ Obj* t55387 = object(4); copyInto(t55387, K0_29059); t55387->put(NM(1631), Value(true)); t55387->put(NM(107), ({ Obj* t55388 = object(3); copyInto(t55388, get(K0_29059, NM(107), SITE(34856))); t55388->put(NM(7), Value((num(x_29065) - r_29066))); t55388->put(NM(4), Value((2.0 * r_29066))); Value{t55388}; })); t55387->put(NM(315), add(x_29065, Value(r_29066))); Value{t55387}; }), Q4_29060);
return undefined;
}
// G17 94006
Value f3378(double X_29488, Value K_29477) { 
return ({ const Value t56219 = get(K_29477, NM(144), SITE(35365)); ({ const Value t56220[] = {Value(X_29488)}; invoke(t56219, NM(40), SITE(35366), t56220, uint32_t(1)); }); });
}
// function 97588
Value w3531(const Call& c) { (void)c;     Value q2_30656 = c[0]; 
return Value((truthy(get(q2_30656, NM(477), SITE(36866))) ? 1.0 : 0.0));
}
// function 97839
Value w3554(const Call& c) { (void)c;   const Value a2_30826 = c.fn->held_()[0]; const double h4_30828 = num(c.fn->held_()[1]);  Value __30852 = c[0]; Value e_30853 = c[1]; Value l_30854 = c[2]; 
return listed({({ Value t59282 = add(a2_30826, Value(0.2)); add(t59282, Value((num(e_30853) * 0.7))); }), Value((h4_30828 - 1.08))});
}
// strip5 98224
Value f3603(Value za_31146, Value ha_31147, Value zb_31148, Value hb_31149, Value col_31150, Value c2_31100, Value l_31128, Value PX_31105, Value PY_31106, Value world_31104) { 
(void)({ const Value t60036 = c2_31100; invoke(t60036, NM(174), SITE(37480), nullptr, uint32_t(0)); });
(void)({ const Value t60037 = l_31128; ({ const Value t60038[] = {Value(function(w3604, "", 2, {c2_31100, PX_31105, za_31146, ha_31147, PY_31106, world_31104}, 2))}; invoke(t60037, NM(21), SITE(37481), t60038, uint32_t(1)); }); });
{ double i_31153 = (num(lengthOf(l_31128, SITE(37482))) - 1.0);
for (; (i_31153 >= 0.0); (i_31153 = (i_31153 - 1.0))) {
(void)({ const Value t60040 = c2_31100; ({ const Value t60041[] = {({ const Value t60042[] = {element(l_31128, i_31153), ({ const Value t60043[] = {element(l_31128, i_31153)}; call(zb_31148, undefined, t60043, uint32_t(1)); })}; call(PX_31105, undefined, t60042, uint32_t(2)); }), ({ Value t60046 = element(l_31128, i_31153); Value t60047 = ({ const Value t60044[] = {element(l_31128, i_31153)}; call(zb_31148, undefined, t60044, uint32_t(1)); }); f3600(t60046, t60047, ({ const Value t60045[] = {element(l_31128, i_31153)}; call(hb_31149, undefined, t60045, uint32_t(1)); }), PY_31106, world_31104); })}; invoke(t60040, NM(180), SITE(37483), t60041, uint32_t(2)); }); });
} }
(void)({ const Value t60048 = c2_31100; invoke(t60048, NM(179), SITE(37484), nullptr, uint32_t(0)); });
(void)({ const Value t60049 = col_31150; set(c2_31100, NM(25), t60049, SITE(37485)); t60049; });
(void)({ const Value t60050 = c2_31100; invoke(t60050, NM(176), SITE(37486), nullptr, uint32_t(0)); });
return undefined;
}
// dome2 98537
Value f3631(Value K_31368, Value on13_31369) { Globals& G = *now_; 
const Value t60536 = K_31368; needObject(t60536); Value c2_31370 = get(t60536, NM(154), SITE(37741)); Value L3_31371 = get(t60536, NM(186), SITE(37742)); double a2_31372 = ({ double t60540 = ({ Value t60538 = get(L3_31371, NM(218), SITE(37743)); (num(t60538) * num(({ const Value t60537[] = {on13_31369}; call(G.clamp4_224, undefined, t60537, uint32_t(1)); }))); }); (t60540 * ({ double t60539 = (0.5 + (0.5 * num(get(get(K_31368, NM(145), SITE(37744)), NM(201), SITE(37745))))); (t60539 + (0.3 * num(get(get(K_31368, NM(145), SITE(37746)), NM(128), SITE(37747))))); })); });
if ((a2_31372 < 0.03)) {
return undefined;
}
Value y_31373 = add(get(K_31368, NM(642), SITE(37748)), Value(10.0)); double h4_31374 = (num(get(get(K_31368, NM(107), SITE(37749)), NM(197), SITE(37750))) * 0.44); Value g_31375 = ({ const Value t60541 = c2_31370; ({ const Value t60542[] = {Value(0.0), y_31373, Value(0.0), Value((num(y_31373) - h4_31374))}; invoke(t60541, NM(280), SITE(37751), t60542, uint32_t(4)); }); }); Value neon_31376 = ({ const Value t60543 = get(K_31368, NM(144), SITE(37752)); ({ const Value t60544[] = {get(K_31368, NM(77), SITE(37753)), Value(function(w3632, "", 1, {}, 2))}; invoke(t60543, NM(317), SITE(37754), t60544, uint32_t(2)); }); }); Value q2_31377 = ({ const Value t60545 = K_31368; ({ const Value t60546[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_31376)))}; invoke(t60545, NM(249), SITE(37755), t60546, uint32_t(3)); }); });
(void)({ const Value t60547 = g_31375; ({ const Value t60548[] = {Value(0.0), ({ const Value t60549 = K_31368; ({ const Value t60550[] = {q2_31377, Value((0.6 * a2_31372))}; invoke(t60549, NM(248), SITE(37756), t60550, uint32_t(2)); }); })}; invoke(t60547, NM(43), SITE(37757), t60548, uint32_t(2)); }); });
(void)({ const Value t60551 = g_31375; ({ const Value t60552[] = {Value(0.35), ({ const Value t60553 = K_31368; ({ const Value t60554[] = {({ const Value t60555 = K_31368; ({ const Value t60556[] = {q2_31377, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t60555, NM(249), SITE(37758), t60556, uint32_t(3)); }); }), Value((0.3 * a2_31372))}; invoke(t60553, NM(248), SITE(37759), t60554, uint32_t(2)); }); })}; invoke(t60551, NM(43), SITE(37760), t60552, uint32_t(2)); }); });
(void)({ const Value t60557 = g_31375; ({ const Value t60558[] = {Value(1.0), ({ const Value t60559 = K_31368; ({ const Value t60560[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t60559, NM(248), SITE(37761), t60560, uint32_t(2)); }); })}; invoke(t60557, NM(43), SITE(37762), t60558, uint32_t(2)); }); });
(void)({ const Value t60561 = g_31375; set(c2_31370, NM(25), t60561, SITE(37763)); t60561; });
(void)({ const Value t60562 = c2_31370; ({ const Value t60563[] = {get(get(K_31368, NM(107), SITE(37764)), NM(7), SITE(37765)), Value((num(y_31373) - h4_31374)), get(get(K_31368, NM(107), SITE(37766)), NM(4), SITE(37767)), Value(h4_31374)}; invoke(t60562, NM(44), SITE(37768), t60563, uint32_t(4)); }); });
return undefined;
}
// pagoda 98719
Value f3651(Value K_31460, Value P15_31461, double x_31462, double H6_31463, double n3_31464, Value o_31465) { Globals& G = *now_; if (missing(H6_31463)) H6_31463 = 32.0; if (missing(n3_31464)) n3_31464 = 5.0; if (missing(o_31465)) o_31465 = Value(object()); 
Value f3_31466 = ({ const Value t60755[] = {K_31460}; call(G.near6_2424, undefined, t60755, uint32_t(1)); }); Value red_31467 = get(o_31465, NM(1126), SITE(37907)); Value s2_31468 = ({ const Value t60756 = get(o_31465, NM(77), SITE(37908)); truthy(t60756) ? t60756 : Value(1.0); }); Value tile_31469 = ({ const Value t60757[] = {({ const Value t60760 = get(o_31465, NM(1675), SITE(37909)); truthy(t60760) ? t60760 : ({ Value t60759 = G.TILE5_3252; element(t60759, ({ const Value t60758[] = {s2_31468, Value(3.0)}; call(G.mod2_3211, undefined, t60758, uint32_t(2)); })); }); })}; call(f3_31466, undefined, t60757, uint32_t(1)); }); double body3_31470 = (H6_31463 * 0.7); double sh3_31471 = (body3_31470 / (n3_31464 + 0.2));
Box* y_31472 = box(Value(1.0));
(void)({ const Value t60761 = P15_31461; ({ const Value t60762[] = {Value((x_31462 - (H6_31463 * 0.15))), Value(0.0), Value((H6_31463 * 0.3)), Value(1.0), ({ const Value t60763[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31466, undefined, t60763, uint32_t(1)); })}; invoke(t60761, NM(107), SITE(37910), t60762, uint32_t(5)); }); });
{ double e_31476 = 0.0;
for (; (e_31476 < n3_31464); (e_31476 = (e_31476 + 1.0))) {
{
double k_31477 = (1.0 - (e_31476 * 0.085)); double w_31478 = ((H6_31463 * 0.19) * k_31477); double h4_31479 = (sh3_31471 * (truthy(e_31476) ? 0.5 : 0.62));
(void)({ const Value t60765 = P15_31461; ({ const Value t60766[] = {Value((x_31462 - (w_31478 / 2.0))), y_31472->v, Value(w_31478), Value(h4_31479), ({ const Value t60767[] = {G.PLASTER4_3254}; call(f3_31466, undefined, t60767, uint32_t(1)); })}; invoke(t60765, NM(107), SITE(37911), t60766, uint32_t(5)); }); });
Value wood4_31480 = ({ const Value t60768[] = {(truthy(red_31467) ? G.VERM_3142 : element(G.WOOD4_3253, 1.0))}; call(f3_31466, undefined, t60768, uint32_t(1)); });
(void)({ const Value t60769 = P15_31461; ({ const Value t60770[] = {({ const Value t60771 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t60772[] = {Value(function(w3652, "", 1, {Value(x_31462), Value(w_31478), Value(reinterpret_cast<uint64_t>(y_31472), 0), Value(h4_31479)}, 2))}; invoke(t60771, NM(16), SITE(37912), t60772, uint32_t(1)); }); }), wood4_31480, Value(Jmax(1.0, (0.3 * num(get(P15_31461, NM(250), SITE(37913))))))}; invoke(t60769, NM(261), SITE(37914), t60770, uint32_t(3)); }); });
(void)({ const Value t60773 = P15_31461; ({ const Value t60774[] = {Value((x_31462 - (w_31478 * 0.16))), y_31472->v, Value((w_31478 * 0.32)), Value((h4_31479 * 0.74)), ({ const Value t60775 = K_31460; ({ const Value t60776[] = {({ const Value t60777 = K_31460; ({ const Value t60778[] = {({ const Value t60779 = get(K_31460, NM(186), SITE(37915)); ({ const Value t60780[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t60779, NM(282), SITE(37916), t60780, uint32_t(1)); }); }), G.WARM24_3138, Value(({ double t60782 = (0.6 * num(({ const Value t60781[] = {K_31460}; call(G.eve3_3157, undefined, t60781, uint32_t(1)); }))); (t60782 * (truthy(e_31476) ? 0.3 : 1.0)); }))}; invoke(t60777, NM(249), SITE(37917), t60778, uint32_t(3)); }); })}; invoke(t60775, NM(248), SITE(37918), t60776, uint32_t(1)); }); }), Value(false)}; invoke(t60773, NM(107), SITE(37919), t60774, uint32_t(6)); }); });
if (truthy(e_31476)) {
{
(void)({ const Value t60783 = P15_31461; ({ const Value t60784[] = {Value((x_31462 - (w_31478 * 0.66))), Value((num(y_31472->v) - 0.1)), Value((w_31478 * 1.32)), Value(0.24), wood4_31480, Value(false)}; invoke(t60783, NM(107), SITE(37920), t60784, uint32_t(6)); }); });
(void)({ const Value t60785 = P15_31461; ({ const Value t60786[] = {listed({listed({listed({Value((x_31462 - (w_31478 * 0.66))), add(y_31472->v, Value(0.8))}), listed({Value((x_31462 + (w_31478 * 0.66))), add(y_31472->v, Value(0.8))})})}), wood4_31480, Value(1.0)}; invoke(t60785, NM(261), SITE(37921), t60786, uint32_t(3)); }); });
}
}
(void)({ const Value t60787[] = {K_31460, P15_31461, Value(x_31462), Value((w_31478 * 1.06)), Value((num(add(y_31472->v, Value(h4_31479))) - 0.1)), Value((sh3_31471 * 0.16)), red_31467}; call(G.brackets_3261, undefined, t60787, uint32_t(7)); });
(void)(y_31472->v = add(y_31472->v, Value((h4_31479 + (sh3_31471 * 0.08)))));
(void)({ const Value t60788[] = {K_31460, P15_31461, Value(x_31462), Value(w_31478), y_31472->v, Value((sh3_31471 * ((e_31476 == (n3_31464 - 1.0)) ? 0.5 : 0.34))), tile_31469, made(SHAPE(570), {TX(185), Value(((H6_31463 * 0.1) * k_31477)), Value((H6_31463 * 0.013)), Value(0.7), (truthy(red_31467) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3166, undefined, t60788, uint32_t(8)); });
(void)(y_31472->v = ({ Value t60789 = y_31472->v; add(t60789, Value((sh3_31471 * ((e_31476 == (n3_31464 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_31473 = ({ const Value t60790[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_31466, undefined, t60790, uint32_t(1)); }); double top3_31474 = H6_31463; Value l_31475 = Value(array());
(void)({ const Value t60791 = P15_31461; ({ const Value t60792[] = {listed({listed({listed({Value(x_31462), y_31472->v}), listed({Value(x_31462), Value(top3_31474)})})}), q2_31473, Value(Jmax(1.2, (0.22 * num(get(P15_31461, NM(250), SITE(37922))))))}; invoke(t60791, NM(261), SITE(37923), t60792, uint32_t(3)); }); });
{ double e_31482 = 0.0;
for (; (e_31482 < 9.0); (e_31482 = (e_31482 + 1.0))) {
(void)({ const Value t60794 = l_31475; ({ const Value t60795[] = {listed({listed({Value((x_31462 - ((H6_31463 * 0.017) * (1.0 - (e_31482 * 0.05))))), ({ Value t60797 = add(y_31472->v, Value(1.0)); add(t60797, Value((({ double t60796 = ((top3_31474 - num(y_31472->v)) - 3.0); (t60796 * e_31482); }) / 9.0))); })}), listed({Value((x_31462 + ((H6_31463 * 0.017) * (1.0 - (e_31482 * 0.05))))), ({ Value t60799 = add(y_31472->v, Value(1.0)); add(t60799, Value((({ double t60798 = ((top3_31474 - num(y_31472->v)) - 3.0); (t60798 * e_31482); }) / 9.0))); })})})}; invoke(t60794, NM(2), SITE(37924), t60795, uint32_t(1)); }); });
} }
(void)({ const Value t60800 = P15_31461; ({ const Value t60801[] = {l_31475, q2_31473, Value(Jmax(1.0, (0.24 * num(get(P15_31461, NM(250), SITE(37925))))))}; invoke(t60800, NM(261), SITE(37926), t60801, uint32_t(3)); }); });
(void)({ const Value t60802 = P15_31461; ({ const Value t60803[] = {Value(x_31462), Value(top3_31474), Value((H6_31463 * 0.008)), q2_31473, Value(false)}; invoke(t60802, NM(246), SITE(37927), t60803, uint32_t(5)); }); });
return undefined;
}
// robed2 100763
Value f3739(Value K_32192, Value X_32193, Value z_32194, Value seed2_32195, Value o_32196) { Globals& G = *now_; if (missing(o_32196)) o_32196 = Value(object()); 
Value l_32197 = (truthy(get(o_32196, NM(866), SITE(38916))) ? G.COTTON2_3306 : G.SILK2_3305); Value q2_32198 = ({ const Value t62943 = get(o_32196, NM(188), SITE(38917)); truthy(t62943) ? t62943 : element(l_32197, ({ const Value t62941[] = {Value(({ double t62942 = (num(seed2_32195) * 5.0); (t62942 + double(i32(num(seed2_32195)) >> (u32(2.0) & 31))); })), lengthOf(l_32197, SITE(38918))}; call(G.mod2_3211, undefined, t62941, uint32_t(2)); })); }); Value b_32199 = ({ const Value t62948 = get(o_32196, NM(685), SITE(38919)); truthy(t62948) ? t62948 : (truthy(get(o_32196, NM(866), SITE(38920))) ? ({ Value t62945 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t62945, ({ const Value t62944[] = {seed2_32195, Value(3.0)}; call(G.mod2_3211, undefined, t62944, uint32_t(2)); })); }) : ({ Value t62947 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t62947, ({ const Value t62946[] = {seed2_32195, Value(4.0)}; call(G.mod2_3211, undefined, t62946, uint32_t(2)); })); })); }); const Value t62949 = o_32196; needObject(t62949); Value t62950 = get(t62949, NM(139), SITE(38921)); if (t62950.undef()) t62950 = Value(1.0); Value dir_32200 = t62950; Value walk6_32201 = get(t62949, NM(136), SITE(38922)); Value pose3_32202 = get(t62949, NM(138), SITE(38923)); Value t62951 = get(t62949, NM(158), SITE(38924)); if (t62951.undef()) t62951 = Value(1.0); Value k_32203 = t62951; Value has9_32204 = get(t62949, NM(57), SITE(38925)); Value x_32205 = ({ const Value t62952 = K_32192; ({ const Value t62953[] = {X_32193, z_32194}; invoke(t62952, NM(311), SITE(38926), t62953, uint32_t(2)); }); });
if ((less(x_32205, Value((num(get(get(K_32192, NM(107), SITE(38927)), NM(7), SITE(38928))) - 30.0)), 0) || less(x_32205, add(get(K_32192, NM(315), SITE(38929)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t62954 = K_32192; ({ const Value t62955[] = {X_32193, z_32194, ({ Obj* t62956 = object(9); copyInto(t62956, ({ const Value t62957 = K_32192; ({ const Value t62958[] = {seed2_32195}; invoke(t62957, NM(368), SITE(38930), t62958, uint32_t(1)); }); })); t62956->put(NM(86), ({ const Value t62959[] = {q2_32198}; call(G.hex5_3304, undefined, t62959, uint32_t(1)); })); t62956->put(NM(92), ({ const Value t62960[] = {({ const Value t62961 = q2_32198; ({ const Value t62962[] = {Value(function(w3740, "", 1, {}, 2))}; invoke(t62961, NM(16), SITE(38931), t62962, uint32_t(1)); }); })}; call(G.hex5_3304, undefined, t62960, uint32_t(1)); })); t62956->put(NM(139), dir_32200); t62956->put(NM(136), walk6_32201); t62956->put(NM(138), pose3_32202); t62956->put(NM(158), k_32203); t62956->put(NM(57), has9_32204); copyInto(t62956, ({ const Value t62963 = get(o_32196, NM(1639), SITE(38932)); truthy(t62963) ? t62963 : Value(object()); })); Value{t62956}; })}; invoke(t62954, NM(151), SITE(38933), t62955, uint32_t(3)); }); });
double m3_32206 = (({ Value t62964 = get(K_32192, NM(196), SITE(38934)); (num(t62964) / num(add(z_32194, get(K_32192, NM(300), SITE(38935))))); }) * num(k_32203)); double y_32207 = ({ Value t62973 = ({ Value t62971 = ({ const Value t62965 = K_32192; ({ const Value t62966[] = {(less(z_32194, Value(52.0), 0) ? ({ const Value t62967 = get(K_32192, NM(144), SITE(38936)); ({ const Value t62968[] = {X_32193}; invoke(t62967, NM(40), SITE(38937), t62968, uint32_t(1)); }); }) : ({ const Value t62969 = get(K_32192, NM(78), SITE(38938)); ({ const Value t62970[] = {X_32193, z_32194}; invoke(t62969, NM(53), SITE(38939), t62970, uint32_t(2)); }); })), z_32194}; invoke(t62965, NM(312), SITE(38940), t62966, uint32_t(2)); }); }); add(t62971, Value((less(z_32194, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t62973) - (num(({ const Value t62972 = get(o_32196, NM(665), SITE(38941)); truthy(t62972) ? t62972 : Value(0.0); })) * m3_32206)); });
if (((m3_32206 < 6.0) || equal(pose3_32202, TX(921)))) {
return undefined;
}
Value P15_32208 = ({ const Value t62974[] = {K_32192, x_32205, Value(y_32207), Value(m3_32206), ({ const Value t62975 = K_32192; ({ const Value t62976[] = {get(K_32192, NM(48), SITE(38942)), Value(0.5)}; invoke(t62975, NM(248), SITE(38943), t62976, uint32_t(2)); }); }), dir_32200}; call(G.pen6_3148, undefined, t62974, uint32_t(6)); }); Value f3_32209 = ({ const Value t62977[] = {K_32192}; call(G.near6_2424, undefined, t62977, uint32_t(1)); }); double st4_32210 = (equal(walk6_32201, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_32201)))));
(void)({ const Value t62978 = P15_32208; ({ const Value t62979[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_32210)), Value(0.1)}), listed({Value((0.2 + st4_32210)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t62980[] = {q2_32198}; call(f3_32209, undefined, t62980, uint32_t(1)); }), Value((m3_32206 > 14.0))}; invoke(t62978, NM(260), SITE(38944), t62979, uint32_t(3)); }); });
(void)({ const Value t62981 = P15_32208; ({ const Value t62982[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_32210)), Value(0.12)})})}), ({ const Value t62983[] = {({ const Value t62984[] = {q2_32198, G.BLACK20_3140, Value(0.3)}; call(G.rgb7_3152, undefined, t62984, uint32_t(3)); })}; call(f3_32209, undefined, t62983, uint32_t(1)); }), Value(0.7)}; invoke(t62981, NM(261), SITE(38945), t62982, uint32_t(3)); }); });
(void)({ const Value t62985 = P15_32208; ({ const Value t62986[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t62987[] = {b_32199}; call(f3_32209, undefined, t62987, uint32_t(1)); }), Value(false)}; invoke(t62985, NM(107), SITE(38946), t62986, uint32_t(6)); }); });
if ((!equal(get(o_32196, NM(1682), SITE(38947)), Value(1.0)) && (m3_32206 > 7.0))) {
(void)({ const Value t62988 = P15_32208; ({ const Value t62989[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t62990[] = {b_32199}; call(f3_32209, undefined, t62990, uint32_t(1)); }), Value(false)}; invoke(t62988, NM(107), SITE(38948), t62989, uint32_t(6)); }); });
}
if (!equal(get(o_32196, NM(1683), SITE(38949)), Value(0.0))) {
(void)({ const Value t62991 = P15_32208; ({ const Value t62992[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t62993[] = {({ const Value t62994[] = {q2_32198, G.BLACK20_3140, Value(0.1)}; call(G.rgb7_3152, undefined, t62994, uint32_t(3)); })}; call(f3_32209, undefined, t62993, uint32_t(1)); }), Value(false)}; invoke(t62991, NM(260), SITE(38950), t62992, uint32_t(3)); }); });
}
return undefined;
}
// function 103654
Value w3775(const Call& c) { (void)c;   const double M7_32487 = num(c.fn->held_()[0]); const double wide4_32479 = num(c.fn->held_()[1]); const Value k_32497 = c.fn->held_()[2]; const Value e_32498 = c.fn->held_()[3]; const double h4_32478 = num(c.fn->held_()[4]); const Value u_32496 = c.fn->held_()[5]; const Value put7_32482 = c.fn->held_()[6]; const Value q2_32483 = c.fn->held_()[7]; const Value side7_32477 = c.fn->held_()[8]; const double d0_32484 = num(c.fn->held_()[9]); const Value y02_32485 = c.fn->held_()[10]; const double lean5_32488 = num(c.fn->held_()[11]); const Value seed2_32480 = c.fn->held_()[12];  Value __32499 = c[0]; Value i_32500 = c[1]; 
double a2_32501 = ((num(i_32500) / M7_32487) * 6.2832); double b_32502 = ({ double t63472 = ((wide4_32479 / 2.0) * num(k_32497)); (t63472 * (0.8 + (0.4 * num(f3773(add(Value(5.0), e_32498), i_32500, seed2_32480))))); }); double y_32503 = (h4_32478 * num(add(u_32496, Value((truthy(({ const Value t63473 = e_32498; !truthy(t63473) ? t63473 : Value(less(e_32498, Value(5.0), 0)); })) ? (0.07 * (num(f3773(add(Value(12.0), e_32498), i_32500, seed2_32480)) - 0.5)) : 0.0)))));
return ({ const Value t63474[] = {q2_32483, Value(((num(side7_32477) * num(add((less(side7_32477, Value(0.0), 0) ? get(q2_32483, NM(1688), SITE(39168)) : get(q2_32483, NM(1689), SITE(39169))), Value(d0_32484)))) + (b_32502 * std::sin(a2_32501)))), Value(((num(y02_32485) - (truthy(e_32498) ? 0.0 : 6.0)) + y_32503)), Value(((b_32502 * std::cos(a2_32501)) + (((lean5_32488 * num(u_32496)) * wide4_32479) * 0.5)))}; call(put7_32482, undefined, t63474, uint32_t(4)); });
}
// spot6 103692
Value f3784(Value X_32560, Value z_32561, Value sc_32550, Value out10_32552, Value side7_32558) { 
Value p_32562 = ({ const Value t63580 = sc_32550; ({ const Value t63581[] = {X_32560, out10_32552}; invoke(t63580, NM(188), SITE(39245), t63581, uint32_t(2)); }); }); double o_32563 = (num(side7_32558) * (less(side7_32558, Value(0.0), 0) ? (num(z_32561) - 30.0) : (num(add(get(p_32562, NM(1689), SITE(39246)), z_32561)) - 47.5))); double b_32564 = std::fabs(o_32563);
if (less(Value(b_32564), add((less(side7_32558, Value(0.0), 0) ? get(p_32562, NM(1688), SITE(39247)) : get(p_32562, NM(1689), SITE(39248))), Value(2.0)), 0)) {
return null;
}
double q2_32565 = (num(side7_32558) * b_32564); Value e_32566 = Value(function(w3785, "e", 2, {p_32562, Value(q2_32565), out10_32552}, 2));
return made(SHAPE(597), {p_32562, ({ const Value t63582 = sc_32550; ({ const Value t63583[] = {p_32562, side7_32558, Value(b_32564), X_32560}; invoke(t63582, NM(1194), SITE(39249), t63583, uint32_t(4)); }); }), e_32566});
}
// base10 103772
Value f3795(Value a2_32669, double b_32670, Value c2_32671, double d2_32672, double k2_32673, Value wall6_32658, Value under14_32664, Value out10_32591, Value L3_32590, Box* y02_32628, Value sc_32589, Value q2_32614, Value v_32626, Value side7_32605, double X_32610) { Globals& G = *now_; 
Value C6_32674 = f3788(({ const Value t63692[] = {wall6_32658, under14_32664, Value(0.55)}; call(G.mixc5_3398, undefined, t63692, uint32_t(3)); }), k2_32673); Value p2_32675 = f3793(a2_32669, b_32670, y02_32628, sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610); Value q3_32676 = f3793(c2_32671, d2_32672, y02_32628, sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610);
double low9_32677 = 0.0;
{ double e_32678 = 1.0;
for (; (e_32678 < 8.0); (e_32678 = (e_32678 + 1.0))) {
{
double u2_32679 = (e_32678 / 8.0);
(void)(low9_32677 = ({ double t63700 = low9_32677; Jmin(t63700, ({ double t63699 = (({ Value t63697 = ({ Value t63696 = ({ const Value t63694[] = {a2_32669, c2_32671, Value(u2_32679)}; call(G.mix3_225, undefined, t63694, uint32_t(3)); }); f3791(t63696, ({ const Value t63695[] = {Value(b_32670), Value(d2_32672), Value(u2_32679)}; call(G.mix3_225, undefined, t63695, uint32_t(3)); }), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610); }); (num(t63697) - num(get(out10_32591, NM(8), SITE(39307)))); }) - 0.15); (t63699 - num(({ const Value t63698[] = {element(p2_32675, 1.0), element(q3_32676, 1.0), Value(u2_32679)}; call(G.mix3_225, undefined, t63698, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t63701 = p2_32675; const Value t63702 = Value(1.0); const Value t63703 = element(t63701, t63702); const Value t63704 = add(t63703, Value(low9_32677)); put(t63701, t63702, t63704); t63704; });
(void)({ const Value t63705 = q3_32676; const Value t63706 = Value(1.0); const Value t63707 = element(t63705, t63706); const Value t63708 = add(t63707, Value(low9_32677)); put(t63705, t63706, t63708); t63708; });
(void)({ const Value t63709 = L3_32590; ({ const Value t63710[] = {p2_32675, q3_32676, f3792(c2_32671, d2_32672, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a2_32669, b_32670, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), C6_32674, Value(3.0)}; invoke(t63709, NM(1650), SITE(39308), t63710, uint32_t(6)); }); });
return undefined;
}
// rims 103883
Value f3805(Value sc_32763, Value out10_32764, Value S03_32765, Value S110_32766, Value bri_32767) { Globals& G = *now_; 
Value w_32768 = get(sc_32763, NM(4), SITE(39359)); Value land2_32769 = get(sc_32763, NM(78), SITE(39360)); Value id_32770 = get(get(w_32768, NM(78), SITE(39361)), NM(49), SITE(39362)); bool dry6_32771 = (equal(id_32770, TX(34)) && !truthy(get(sc_32763, NM(340), SITE(39363)))); Value green4_32772 = element(made(SHAPE(599), {TX(92), TX(92)}), id_32770);
if ((!truthy(green4_32772) && !dry6_32771)) {
return undefined;
}
for (Walk t63824(bri_32767); t63824.next();) { Value b_32773 = t63824.now();
{
if (truthy(({ const Value t63827 = ({ const Value t63826 = ({ const Value t63825 = get(b_32773, NM(388), SITE(39364)); truthy(t63825) ? t63825 : Value(less(get(b_32773, NM(469), SITE(39365)), Value((dry6_32771 ? 6.0 : 14.0)), 0)); }); truthy(t63826) ? t63826 : Value(less(S110_32766, Value((num(get(b_32773, NM(77), SITE(39366))) - 130.0)), 0)); }); truthy(t63827) ? t63827 : Value(less(S03_32765, add(get(b_32773, NM(75), SITE(39367)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_32774 = (num(({ Value t63828 = get(b_32773, NM(77), SITE(39368)); add(t63828, get(b_32773, NM(75), SITE(39369))); })) / 2.0);
for (Walk t63829(listed({Value((-1.0)), Value(1.0)})); t63829.next();) { Value side7_32775 = t63829.now();
for (Walk t63830(listed({Value((-1.0)), Value(1.0)})); t63830.next();) { Value bank7_32776 = t63830.now();
{
double key7_32777 = double(i32(num(({ Value t63831 = add(Value((num(get(b_32773, NM(77), SITE(39370))) * 4.0)), side7_32775); add(t63831, Value((num(bank7_32776) * 2.0))); }))) | i32(0.0));
{ Box* i_32778 = box(Value(0.0)); double D10_32779 = 6.0;
for (bool t63833 = false;; t63833 = true) { if (t63833) { i_32778 = box(i_32778->v); (i_32778->v = Value((num(i_32778->v) + 1.0)));
(void)(D10_32779 = ({ double t63832 = D10_32779; (t63832 + (1.9 + (D10_32779 * 0.03))); }));
 } if (!(D10_32779 < 190.0)) break;
{
Value q2_32781 = ({ Value t63835 = f3806(0.0, key7_32777, i_32778); add(t63835, Value((0.35 * num(({ const Value t63834[] = {Value(key7_32777), Value(1841.0), Value((D10_32779 / 11.0))}; call(G.noise_229, undefined, t63834, uint32_t(3)); }))))); });
if (less(q2_32781, Value((dry6_32771 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_32782 = ({ double t63836 = (less(side7_32775, Value(0.0), 0) ? 36.0 : 49.0); (t63836 + D10_32779); }); Value c2_32783 = add(Value(mid5_32774), ({ const Value t63837 = land2_32769; ({ const Value t63838[] = {b_32773, Value(z_32782), side7_32775}; invoke(t63837, NM(669), SITE(39371), t63838, uint32_t(3)); }); })); double want_32784 = (0.3 + (1.4 * num(f3806(1.0, key7_32777, i_32778))));
Value X02_32785 = add(c2_32783, Value((num(bank7_32776) * (((num(get(b_32773, NM(58), SITE(39372))) * 0.5) + (z_32782 * 0.06)) + 60.0)))); Value X12_32786 = c2_32783;
if ((({ double t63840 = ({ Value t63839 = X02_32785; Jmax(num(t63839), num(X12_32786)); }); (t63840 < (num(S03_32765) - 15.0)); }) || ({ double t63842 = ({ Value t63841 = X02_32785; Jmin(num(t63841), num(X12_32786)); }); less(Value(t63842), add(S110_32766, Value(15.0)), 1); }))) {
continue;
}
{ double e_32795 = 0.0;
for (; (e_32795 < 10.0); (e_32795 = (e_32795 + 1.0))) {
{
double m3_32796 = (num(({ Value t63844 = X02_32785; add(t63844, X12_32786); })) / 2.0);
if (less(({ const Value t63845 = land2_32769; ({ const Value t63846[] = {Value(m3_32796), Value(z_32782), side7_32775}; invoke(t63845, NM(321), SITE(39373), t63846, uint32_t(3)); }); }), Value(want_32784), 0)) {
(void)(X02_32785 = Value(m3_32796));
} else {
(void)(X12_32786 = Value(m3_32796));
}
}
} }
double X_32787 = (num(({ Value t63847 = X02_32785; add(t63847, X12_32786); })) / 2.0);
{ double e_32797 = 0.0;
for (; (e_32797 < 9.0); (e_32797 = (e_32797 + 1.0))) {
{
Value p2_32798 = ({ const Value t63849 = sc_32763; ({ const Value t63850[] = {Value(X_32787), out10_32764}; invoke(t63849, NM(188), SITE(39374), t63850, uint32_t(2)); }); }); Value o2_32799 = ({ Value t63851 = (less(side7_32775, Value(0.0), 0) ? get(p2_32798, NM(1688), SITE(39375)) : get(p2_32798, NM(1689), SITE(39376))); add(t63851, Value(D10_32779)); }); double u_32800 = ({ double t63852 = X_32787; (t63852 + (num(bank7_32776) * 3.0)); });
if ((std::fabs(({ Value t63859 = ({ const Value t63853 = sc_32763; ({ const Value t63854[] = {({ const Value t63855 = sc_32763; ({ const Value t63856[] = {Value(u_32800), out10_32764}; invoke(t63855, NM(188), SITE(39377), t63856, uint32_t(2)); }); }), side7_32775, o2_32799, Value(u_32800)}; invoke(t63853, NM(1194), SITE(39378), t63854, uint32_t(4)); }); }); (num(t63859) - num(({ const Value t63857 = sc_32763; ({ const Value t63858[] = {p2_32798, side7_32775, o2_32799, Value(X_32787)}; invoke(t63857, NM(1194), SITE(39379), t63858, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_32787 = ({ double t63860 = X_32787; (t63860 + (num(bank7_32776) * 1.5)); }));
}
} }
if (((less(Value(X_32787), S03_32765, 0) || less(Value(X_32787), S110_32766, 3)) || ((({ double t63861 = X_32787; (t63861 > (num(get(b_32773, NM(77), SITE(39380))) - 3.0)); }) && ({ double t63862 = X_32787; less(Value(t63862), add(get(b_32773, NM(75), SITE(39381)), Value(3.0)), 0); })) && (D10_32779 < 9.0)))) {
continue;
}
Value p_32788 = ({ const Value t63863 = sc_32763; ({ const Value t63864[] = {Value(X_32787), out10_32764}; invoke(t63863, NM(188), SITE(39382), t63864, uint32_t(2)); }); }); Value o_32789 = ({ Value t63865 = (less(side7_32775, Value(0.0), 0) ? get(p_32788, NM(1688), SITE(39383)) : get(p_32788, NM(1689), SITE(39384))); add(t63865, Value(D10_32779)); }); Value h4_32790 = ({ const Value t63866 = sc_32763; ({ const Value t63867[] = {p_32788, side7_32775, o_32789, Value(X_32787)}; invoke(t63866, NM(1194), SITE(39385), t63867, uint32_t(4)); }); });
if (!equal(({ const Value t63868 = sc_32763; ({ const Value t63869[] = {Value(X_32787), Value(z_32782), h4_32790}; invoke(t63868, NM(1497), SITE(39386), t63869, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_32791 = ({ const Value t63870[] = {Value(((num(({ const Value t63871 = sc_32763; ({ const Value t63872[] = {({ const Value t63873 = sc_32763; ({ const Value t63874[] = {Value((X_32787 + 3.0)), out10_32764}; invoke(t63873, NM(188), SITE(39387), t63874, uint32_t(2)); }); }), side7_32775, o_32789, Value((X_32787 + 3.0))}; invoke(t63871, NM(1194), SITE(39388), t63872, uint32_t(4)); }); })) - num(h4_32790)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t63870, uint32_t(3)); }); Value hd_32792 = ({ const Value t63875[] = {Value(((num(({ const Value t63876 = sc_32763; ({ const Value t63877[] = {p_32788, side7_32775, add(o_32789, Value(3.0)), Value(X_32787)}; invoke(t63876, NM(1194), SITE(39389), t63877, uint32_t(4)); }); })) - num(h4_32790)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t63875, uint32_t(3)); }); bool stone3_32793 = (dry6_32771 || less(q2_32781, Value(0.34), 0));
{ Box* m3_32801 = box(Value(0.0)); double M7_32802 = (1.0 + double(i32((num(f3806(2.0, key7_32777, i_32778)) * 2.6)) | i32(0.0)));
for (bool t63878 = false;; t63878 = true) { if (t63878) { m3_32801 = box(m3_32801->v); (m3_32801->v = Value((num(m3_32801->v) + 1.0)));
 } if (!less(m3_32801->v, Value(M7_32802), 0)) break;
(void)({ double t63883 = X_32787; double t63884 = (stone3_32793 ? ({ double t63881 = (dry6_32771 ? (0.5 + ({ double t63879 = (1.1 * num(f3806(3.0, key7_32777, i_32778))); (t63879 * num(f3806(3.0, key7_32777, i_32778))); })) : (0.7 + ({ double t63880 = (2.0 * num(f3806(3.0, key7_32777, i_32778))); (t63880 * num(f3806(3.0, key7_32777, i_32778))); }))); (t63881 * (truthy(m3_32801->v) ? 0.6 : 1.0)); }) : ({ double t63882 = (0.8 + (1.1 * num(f3806(4.0, key7_32777, i_32778)))); (t63882 * (truthy(m3_32801->v) ? 0.7 : 1.0)); })); Value t63885 = Value(function(w3807, "", 1, {Value(key7_32777), Value(reinterpret_cast<uint64_t>(m3_32801), 0), Value(reinterpret_cast<uint64_t>(i_32778), 0)}, 2)); f3797(sc_32763, out10_32764, p_32788, side7_32775, o_32789, t63883, z_32782, h4_32790, hx7_32791, hd_32792, t63884, (stone3_32793 ? null : green4_32772), t63885, num(m3_32801->v)); });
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
// V4 104344
Value f3879(Value x_33432, Value y_33433, Value sc_33360, Value side7_33363) { 
return ({ const Value t65021 = get(sc_33360, NM(78), SITE(40165)); ({ const Value t65022[] = {x_33432, y_33433, side7_33363}; invoke(t65021, NM(321), SITE(40166), t65022, uint32_t(3)); }); });
}
// F6 105802
Value f4008(Value e_34178, Value C6_34151, Value sc_34143, Value m3_34147, Value dir_34148, Value out10_34145) { 
Value p_34179 = ({ const Value t66203 = C6_34151; ({ const Value t66204[] = {e_34178}; invoke(t66203, NM(191), SITE(41006), t66204, uint32_t(1)); }); });
if (!truthy(p_34179)) {
{
(void)(p_34179 = ({ const Value t66205 = sc_34143; ({ const Value t66206[] = {add(m3_34147, Value((num(dir_34148) * num(e_34178)))), out10_34145}; invoke(t66205, NM(188), SITE(41007), t66206, uint32_t(2)); }); }));
(void)({ const Value t66207 = C6_34151; ({ const Value t66208[] = {e_34178, p_34179}; invoke(t66207, NM(194), SITE(41008), t66208, uint32_t(2)); }); });
}
}
return p_34179;
}
// function 108509
Value w4095(const Call& c) { (void)c;   const Value out10_34848 = c.fn->held_()[0];  Value i_34895 = c[0]; Value X_34896 = c[1]; Value h4_34897 = c[2]; 
(void)({ const Value t67345 = out10_34848; ({ const Value t67346[] = {made(SHAPE(615), {listed({listed({X_34896, Value((-2.7))}), listed({add(X_34896, Value(0.6)), Value((-2.7))}), listed({add(X_34896, Value(0.6)), Value((-2.35))}), listed({X_34896, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t67345, NM(2), SITE(41532), t67346, uint32_t(1)); }); });
return undefined;
}
// parkedAt 109292
Value f4185(Value w_35643, Value i_35644) { Globals& G = *now_; 
Value l_35645 = ({ const Value t68398 = G.kept8_3632; ({ const Value t68399[] = {i_35644}; invoke(t68398, NM(191), SITE(41932), t68399, uint32_t(1)); }); });
if (truthy(l_35645)) {
return l_35645;
}
(void)({ const Value t68400 = G.kept8_3632; ({ const Value t68401[] = {i_35644, (l_35645 = Value(array()))}; invoke(t68400, NM(194), SITE(41933), t68401, uint32_t(2)); }); });
if (!equal(get(i_35644, NM(56), SITE(41934)), TX(40))) {
return l_35645;
}
Value land2_35646 = get(get(w_35643, NM(78), SITE(41935)), NM(613), SITE(41936)); Value kinds4_35647 = ({ const Value t68410 = ({ const Value t68409 = ({ const Value t68408 = ({ const Value t68407 = ({ Value t68403; t68403 = ({ const Value t68404 = get(w_35643, NM(78), SITE(41937)); const Value t68405 = get(t68404, NM(374), SITE(41938)); if (t68405.none()) goto L68402; ({ const Value t68406[] = {w_35643, get(i_35644, NM(77), SITE(41939))}; call(t68405, t68404, t68406, uint32_t(2)); }); }); L68402: t68403; }); !truthy(t68407) ? t68407 : get(land2_35646, NM(1752), SITE(41940)); }); truthy(t68408) ? t68408 : get(land2_35646, NM(1425), SITE(41941)); }); truthy(t68409) ? t68409 : listed({listed({TX(2099), Value(2.0)}), listed({TX(2297), Value(2.0)}), listed({TX(2100), Value(2.0)}), listed({TX(2006), Value(1.4)}), listed({TX(2098), Value(1.6)})}); }); ({ const Value t68411[] = {Value(function(w4186, "", 1, {}, 2))}; invoke(t68410, NM(52), SITE(41942), t68411, uint32_t(1)); }); });
double n3_35649 = 0.0; Value last4_35650 = TX(2);
for (Walk t68412(G.BAYS_3621); t68412.next();) { const Value t68413 = listOf(t68412.now()); Value b0_35653 = element(t68413, 0.0); Value b1_35654 = element(t68413, 1.0);
{ Value q2_35655 = b0_35653; double e_35656 = 0.0;
for (; ({ Value t68417 = ({ Value t68416 = q2_35655; add(t68416, Value(G.BAY3_3618)); }); less(t68417, add(b1_35654, Value(0.1)), 2); }); (void)(q2_35655 = ({ Value t68414 = q2_35655; add(t68414, Value(G.BAY3_3618)); })), (e_35656 = (e_35656 + 1.0))) {
{
if ((less(f4187(({ double t68418 = e_35656; (t68418 + (less(b0_35653, Value(0.0), 1) ? 40.0 : 0.0)); }), w_35643, i_35644), Value(0.3), 1) || (n3_35649 > 5.0))) {
continue;
}
Value k_35657 = element(({ const Value t68419[] = {kinds4_35647, f4187(({ double t68420 = (100.0 + e_35656); (t68420 + (n3_35649 * 7.0)); }), w_35643, i_35644)}; call(G.pick2_870, undefined, t68419, uint32_t(2)); }), 0.0); Value paint4_35658 = ({ Value t68423 = get(land2_35646, NM(282), SITE(41943)); element(t68423, double(i32(({ Value t68422 = f4187(({ double t68421 = (200.0 + e_35656); (t68421 + (n3_35649 * 5.0)); }), w_35643, i_35644); (num(t68422) * num(lengthOf(get(land2_35646, NM(282), SITE(41944)), SITE(41945)))); })) | i32(0.0))); });
if (({ Value t68424 = add(k_35657, paint4_35658); equal(t68424, last4_35650); })) {
continue;
}
(void)(last4_35650 = add(k_35657, paint4_35658));
(n3_35649 = (n3_35649 + 1.0));
(void)({ const Value t68425 = l_35645; ({ const Value t68426[] = {made(SHAPE(628), {k_35657, TX(2), Value(1.0), ({ Value t68428 = ({ Value t68427 = get(i_35644, NM(77), SITE(41946)); add(t68427, q2_35655); }); add(t68428, Value((G.BAY3_3618 / 2.0))); }), Value(21.7), Value((less(f4187((300.0 + n3_35649), w_35643, i_35644), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_35658, TX(2459), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_35649))})}; invoke(t68425, NM(2), SITE(41947), t68426, uint32_t(1)); }); });
}
} }
}
return l_35645;
}
// uv 111461
Value f4257(Value t_36013, double y2_36014, Value w2_36015, Value U2_35857, double xs_35989, Value tube7_35988, Value card4_35846, double W9_35855, double T5_35856) { 
double k_36016 = (std::fabs((Jmod((Jmod(((num(t_36013) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_36016 = (-k_36016));
return f4230(Value((xs_35989 + (((truthy(tube7_35988) ? ((-0.04) + (0.15 * k_36016)) : ((0.97 * k_36016) * 0.5)) * 2.0) * num(w2_36015)))), Value(y2_36014), card4_35846, W9_35855, T5_35856);
}
// dim15 113531
Value f4470(Value q2_37300, double f3_37301) { 
return ({ const Value t71564 = q2_37300; ({ const Value t71565[] = {Value(function(w4471, "", 1, {Value(f3_37301)}, 2))}; invoke(t71564, NM(16), SITE(44518), t71565, uint32_t(1)); }); });
}
// clearOf 113965
Value w4526(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_37678 = c.fn->held_()[0];  Value X_37681 = c[0]; Value r_37682 = c[1]; 
return ({ const Value t72239[] = {list5_37678, X_37681, r_37682}; call(G.clear_341, undefined, t72239, uint32_t(3)); });
}
// seams 116864
Value w4582(const Call& c) { Globals& G = *now_; (void)c;     const Value t72582 = c[0]; needObject(t72582); Value W9_38006 = get(t72582, NM(799), SITE(45216)); Value X_38007 = get(t72582, NM(108), SITE(45217)); Value plan9_38008 = get(t72582, NM(463), SITE(45218)); Value len2_38009 = get(t72582, NM(58), SITE(45219)); Value from3_38010 = get(t72582, NM(125), SITE(45220)); Value base10_38011 = get(t72582, NM(113), SITE(45221)); Value roof5_38012 = get(t72582, NM(264), SITE(45222)); Value belt2_38013 = get(t72582, NM(685), SITE(45223)); Value corner4_38014 = get(t72582, NM(1824), SITE(45224)); 
double N8_38015 = (std::ceil((num(roof5_38012) - num(base10_38011))) + 1.0); double reach7_38017 = (num(len2_38009) * 0.22); Value turn5_38018 = ({ const Value t72583 = listed({Value(1.0), Value((-1.0))}); ({ const Value t72584[] = {Value(function(w4584, "", 1, {Value(reach7_38017), plan9_38008, from3_38010, len2_38009}, 2))}; invoke(t72583, NM(16), SITE(45225), t72584, uint32_t(1)); }); });
Value ys_38020 = ({ const Value t72585 = global(NM(169), SITE(45226)); ({ const Value t72586[] = {made(SHAPE(12), {Value(N8_38015)}), Value(function(w4586, "", 2, {base10_38011}, 2))}; invoke(t72585, NM(125), SITE(45227), t72586, uint32_t(2)); }); }); Value rear2_38021 = ({ const Value t72587[] = {({ const Value t72588 = ys_38020; ({ const Value t72589[] = {Value(function(w4587, "", 1, {corner4_38014, from3_38010, len2_38009, turn5_38018, W9_38006, Value(reach7_38017), X_38007}, 2))}; invoke(t72588, NM(16), SITE(45228), t72589, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3888, undefined, t72587, uint32_t(2)); }); Value front6_38022 = ({ const Value t72590[] = {({ const Value t72591 = ys_38020; ({ const Value t72592[] = {Value(function(w4588, "", 1, {from3_38010, len2_38009, corner4_38014, turn5_38018, W9_38006, Value(reach7_38017), X_38007}, 2))}; invoke(t72591, NM(16), SITE(45229), t72592, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3888, undefined, t72590, uint32_t(2)); });
Value top3_38023 = roof5_38012;
while ((({ Value t72593 = top3_38023; less(t72593, add(belt2_38013, Value(4.0)), 1); }) && (std::fabs(({ Value t72596 = ({ const Value t72594[] = {Value((num(top3_38023) - 1.0))}; call(W9_38006, undefined, t72594, uint32_t(1)); }); (num(t72596) - num(({ const Value t72595[] = {top3_38023}; call(W9_38006, undefined, t72595, uint32_t(1)); }))); })) > 3.8))) {
(top3_38023 = Value((num(top3_38023) - 1.0)));
}
return made(SHAPE(664), {Value(function(w4589, "rear", 1, {rear2_38021, base10_38011, Value(N8_38015)}, 2)), Value(function(w4590, "front", 1, {front6_38022, base10_38011, Value(N8_38015)}, 2)), Value((num(top3_38023) - 0.5))});
}
// function 117048
Value w4623(const Call& c) { (void)c;   const Value y_38247 = c.fn->held_()[0]; const Value trim__38090 = c.fn->held_()[1]; const Value two8_38075 = c.fn->held_()[2]; const Value body__38089 = c.fn->held_()[3];  Value v_38251 = c[0]; Value e_38252 = c[1]; 
return Value((num(element(f4603(add(y_38247, Value(2.0)), trim__38090, two8_38075, body__38089), e_38252)) - num(v_38251)));
}
// out10 117190
Value f4654(Value q2_38382, Value sec7_38378) { 
return add(add(TX(1694), ({ const Value t73057 = ({ const Value t73055 = ({ Arr* t73048 = array(2); spread(t73048, ({ const Value t73049 = sec7_38378; ({ const Value t73050[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t73049, NM(16), SITE(45499), t73050, uint32_t(1)); }); })); spread(t73048, ({ const Value t73053 = ({ const Value t73052 = ({ const Value t73051 = sec7_38378; invoke(t73051, NM(226), SITE(45500), nullptr, uint32_t(0)); }); invoke(t73052, NM(216), SITE(45501), nullptr, uint32_t(0)); }); ({ const Value t73054[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t73053, NM(16), SITE(45502), t73054, uint32_t(1)); }); })); Value{t73048}; }); ({ const Value t73056[] = {Value(function(w4657, "", 1, {}, 2))}; invoke(t73055, NM(16), SITE(45503), t73056, uint32_t(1)); }); }); ({ const Value t73058[] = {TX(2547)}; invoke(t73057, NM(17), SITE(45504), t73058, uint32_t(1)); }); })), TX(2548));
}
// uR 117451
Value f4691(Value x_38609, Value y_38610, Value r_38611, double tw_38407, double kE_38409, double S37_38397, double sideY_38406, double th2_38408, double TT_38399) { 
return listed({Value((((tw_38407 / 2.0) + (num(x_38609) * kE_38409)) / S37_38397)), Value((({ double t74054 = (((sideY_38406 + (num(r_38611) * th2_38408)) + th2_38408) - 2.0); (t74054 - (num(y_38610) * kE_38409)); }) / TT_38399))});
}
// first3 117632
Value f4741(double s2_38838, Value Y_38824, Value len2_38403, Value back0_38646, Value base10_38638, Value O2_38634, Box* topH_38438, Value E2_38391, Box* hem_38643, Value roof5_38639, Value bay4_38640) { 
Value l_38839 = ({ const Value t74327 = Y_38824; ({ const Value t74328[] = {Value(function(w4742, "", 0, {}, 2))}; invoke(t74327, NM(16), SITE(46188), t74328, uint32_t(1)); }); }); double m4_38840 = std::ceil(((num(len2_38403) - num(back0_38646)) * 2.0));
Value left_38841 = lengthOf(l_38839, SITE(46189));
{ double i_38842 = 0.0;
for (; truthy(({ const bool t74330 = (i_38842 < m4_38840); !t74330 ? Value(t74330) : left_38841; })); (i_38842 = (i_38842 + 1.0))) {
{
Value z_38843 = add(back0_38646, Value((((s2_38838 > 0.0) ? i_38842 : ((m4_38840 - 1.0) - i_38842)) / 2.0))); const Value t74331 = listOf(f4702(z_38843, O2_38634, len2_38403, topH_38438, base10_38638, E2_38391, hem_38643, roof5_38639, bay4_38640)); Value t_38844 = element(t74331, 0.0); Value b_38845 = element(t74331, 1.0);
{ double j_38846 = Jmax(0.0, std::ceil(((num(b_38845) - 1.0) - num(base10_38638))));
for (; (({ double t74333 = j_38846; less(Value(t74333), lengthOf(l_38839, SITE(46190)), 0); }) && less(element(Y_38824, j_38846), t_38844, 2)); (j_38846 = (j_38846 + 1.0))) {
if (equal(element(l_38839, j_38846), null)) {
{
(void)({ double t74337 = j_38846; ({ const Value t74336 = ({ const Value t74334 = O2_38634; ({ const Value t74335[] = {element(Y_38824, j_38846), z_38843, Value(s2_38838)}; invoke(t74334, NM(1009), SITE(46191), t74335, uint32_t(3)); }); }); put(l_38839, Value(t74337), t74336); t74336; }); });
(left_38841 = Value((num(left_38841) - 1.0)));
}
}
} }
}
} }
return l_38839;
}
// see3 117951
double f4809(double a3_39316, double m3_39311, double y02_39312, Box* hood_38421, Value len2_38403, Value Ol_38411) { 
double q2_39317 = 9.0;
{ double d_39318 = 0.15;
for (; (d_39318 < (m3_39311 - 0.02)); (void)(d_39318 = (d_39318 + 0.05))) {
(void)(q2_39317 = ({ double t74531 = q2_39317; Jmin(t74531, ({ double t74530 = ((y02_39312 + a3_39316) - f4808(Value(({ Value t74529 = get(hood_38421->v, NM(250), SITE(46270)); (num(t74529) - (d_39318 * 100.0)); })), len2_38403, Ol_38411)); (t74530 / d_39318); })); }));
} }
return q2_39317;
}
// big 118821
Value f4849(Value q2_39478) { Globals& G = *now_; 
Value s2_39479 = get(q2_39478, NM(77), SITE(46443)); double w_39480 = num(({ const Value t74922 = global(NM(14), SITE(46444)); ({ Arr* t74923 = array(1); spread(t74923, ({ const Value t74924 = s2_39479; ({ const Value t74925[] = {Value(function(w4850, "", 1, {}, 2))}; invoke(t74924, NM(16), SITE(46445), t74925, uint32_t(1)); }); })); const Value t74923r = invoke(t74922, NM(303), SITE(46446), t74923->a, uint32_t(t74923->n)); keep(t74923); t74923r; }); })); Value h4_39481 = element(element(s2_39479, (num(lengthOf(s2_39479, SITE(46447))) - 1.0)), 1.0); Value low9_39482 = element(element(s2_39479, 0.0), 1.0);
return ({ Obj* t74926 = object(10); t74926->put(NM(4), ({ const Value t74927 = get(q2_39478, NM(4), SITE(46448)); truthy(t74927) ? t74927 : Value(Jround((2.0 * w_39480))); })); t74926->put(NM(197), ({ const Value t74928 = get(q2_39478, NM(197), SITE(46449)); truthy(t74928) ? t74928 : h4_39481; })); t74926->put(NM(685), get(q2_39478, NM(685), SITE(46450))); t74926->put(NM(1833), s2_39479); t74926->put(NM(463), ({ const Value t74929 = get(q2_39478, NM(463), SITE(46451)); truthy(t74929) ? t74929 : G.VAN_3921; })); t74926->put(NM(951), ({ const Value t74930[] = {({ const Value t74933 = get(q2_39478, NM(951), SITE(46452)); truthy(t74933) ? t74933 : add((truthy(get(q2_39478, NM(1718), SITE(46456))) ? ({ Value t74932 = ({ Value t74931 = element(get(q2_39478, NM(1718), SITE(46453)), 0.0); add(t74931, element(get(q2_39478, NM(1718), SITE(46454)), 2.0)); }); add(t74932, element(get(q2_39478, NM(1718), SITE(46455)), 4.0)); }) : Value(w_39480)), Value(1.0)); })}; call(G.N4_3897, undefined, t74930, uint32_t(1)); })); copyInto(t74926, (truthy(get(q2_39478, NM(665), SITE(46457))) ? made(SHAPE(272), {Value(true)}) : Value(object()))); copyInto(t74926, ({ const Value t74934 = get(q2_39478, NM(1639), SITE(46458)); truthy(t74934) ? t74934 : Value(object()); })); t74926->put(NM(582), Value(function(w4851, "rear", 1, {q2_39478, low9_39482, s2_39479}, 0))); t74926->put(NM(376), Value(function(w4853, "front", 1, {q2_39478, low9_39482, s2_39479}, 0))); Value{t74926}; });
}
// S37 122211
double f4884(double v_39668, double s2_39663) { 
return (v_39668 * s2_39663);
}
// function 135394
Value w4901(const Call& c) { (void)c;     Value q2_39779 = c[0]; 
return element(q2_39779, 0.0);
}
// function 141721
Value w4977(const Call& c) { (void)c;   const Value k_40322 = c.fn->held_()[0];  Value n3_40323 = c[0]; 
return Value((num(n3_40323) * num(k_40322)));
}
// h4 142749
double f4992(double n3_40536, double seed2_40524) { 
double q2_40537 = (std::sin(((seed2_40524 * 12.9) + (n3_40536 * 78.2))) * 43758.5);
return (q2_40537 - std::floor(q2_40537));
}
// at15 146473
Value f5020(Value v_40721) { Globals& G = *now_; 
return (truthy(v_40721) ? glue({TX(2752), ({ const Value t77727[] = {v_40721}; call(G.th_4614, undefined, t77727, uint32_t(1)); }), TX(2720)}) : TX(2));
}
// function 156483
Value w5181(const Call& c) { (void)c;   const Value eid_41406 = c.fn->held_()[0];  Value x_41409 = c[0]; 
return Value(({ Value t79185 = get(x_41409, NM(49), SITE(49412)); equal(t79185, Value(num(eid_41406))); }));
}
// simOf 160063
Value f5394(Value s2_42122, Value car3_42123) { Globals& G = *now_; 
Value c2_42124 = ({ Value t81350 = G.CARS4_4928; element(t81350, get(car3_42123, NM(135), SITE(51390))); }); Value t_42125 = ({ Value t81351 = G.TYRES2_4947; element(t81351, get(get(car3_42123, NM(1742), SITE(51391)), NM(56), SITE(51392))); }); Value o_42126 = ({ Value t81356 = G.TYRES2_4947; element(t81356, ({ const Value t81355 = ({ Value t81353; t81353 = ({ const Value t81354 = c2_42124; if (t81354.none()) goto L81352; get(t81354, NM(119), SITE(51393)); }); L81352: t81353; }); truthy(t81355) ? t81355 : TX(3072); })); }); Value f3_42127 = get(car3_42123, NM(1968), SITE(51394));
return made(SHAPE(834), {get(car3_42123, NM(135), SITE(51395)), ({ const Value t81357[] = {get(car3_42123, NM(135), SITE(51396)), ({ const Value t81364 = ({ const Value t81361 = get(car3_42123, NM(2007), SITE(51397)); truthy(t81361) ? t81361 : ({ Value t81359; t81359 = ({ const Value t81360 = get(s2_42122, NM(2090), SITE(51398)); if (t81360.none()) goto L81358; get(t81360, NM(60), SITE(51399)); }); L81358: t81359; }); }); truthy(t81364) ? t81364 : Value(!truthy(({ const Value t81362 = get(s2_42122, NM(1417), SITE(51400)); ({ const Value t81363[] = {Value(function(w5395, "", 1, {car3_42123}, 2))}; invoke(t81362, NM(55), SITE(51401), t81363, uint32_t(1)); }); }))); })}; call(G.ours2_4937, undefined, t81357, uint32_t(2)); }), ({ const Value t81365[] = {car3_42123}; call(G.coatOf_5007, undefined, t81365, uint32_t(1)); }), ({ const Value t81366[] = {car3_42123}; call(G.hornOf_5045, undefined, t81366, uint32_t(1)); }), ({ const Value t81367 = get(car3_42123, NM(457), SITE(51402)); !t81367.none() ? t81367 : null; }), Value(Jround(num(get(car3_42123, NM(1893), SITE(51403))))), Value(Jround(num(get(car3_42123, NM(1900), SITE(51404))))), Value((less(get(car3_42123, NM(1977), SITE(51405)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_42123, NM(1742), SITE(51406)), NM(12), SITE(51407))))), Value(Jround(num(get(car3_42123, NM(1975), SITE(51408))))), ({ const Value t81368[] = {Value(({ double t81376 = ({ double t81371 = (1.0 - (0.06 * (1.0 - (num(get(car3_42123, NM(1893), SITE(51409))) / 100.0)))); (t81371 * num(({ const Value t81369 = f3_42127; ({ const Value t81370[] = {Value(function(w5396, "", 2, {}, 2)), Value(1.0)}; invoke(t81369, NM(459), SITE(51410), t81370, uint32_t(2)); }); }))); }); (t81376 / Jpow(({ Value t81375 = ({ const Value t81372[] = {car3_42123}; call(G.mixPace_5012, undefined, t81372, uint32_t(1)); }); (num(t81375) * (1.0 - ({ double t81374 = G.TRIM2_5052; (t81374 * num(({ const Value t81373 = get(car3_42123, NM(1086), SITE(51411)); truthy(t81373) ? t81373 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4915, undefined, t81368, uint32_t(1)); }), Value((truthy(({ const Value t81377[] = {car3_42123, TX(2801)}; call(G.has7_4999, undefined, t81377, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_42123, NM(1975), SITE(51412)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_42123, NM(615), SITE(51417))) ? (truthy(get(get(car3_42123, NM(615), SITE(51415)), NM(1241), SITE(51416))) ? get(get(car3_42123, NM(615), SITE(51413)), NM(158), SITE(51414)) : TX(3367)) : TX(3368)), ({ const Value t81378[] = {Value(({ double t81381 = ({ double t81380 = ({ Value t81379 = get(t_42125, NM(672), SITE(51418)); (num(t81379) / num(get(o_42126, NM(672), SITE(51419)))); }); (t81380 * (less(get(get(car3_42123, NM(1742), SITE(51420)), NM(12), SITE(51421)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t81381 * (truthy(get(get(car3_42123, NM(560), SITE(51422)), NM(314), SITE(51423))) ? 1.06 : 1.0)); }))}; call(G.r3_4915, undefined, t81378, uint32_t(1)); }), Value((less(get(get(car3_42123, NM(1742), SITE(51424)), NM(12), SITE(51425)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t81390 = get(get(car3_42123, NM(1742), SITE(51429)), NM(56), SITE(51430)); equal(t81390, ({ const Value t81389 = ({ Value t81387; t81387 = ({ const Value t81388 = c2_42124; if (t81388.none()) goto L81386; get(t81388, NM(119), SITE(51431)); }); L81386: t81387; }); truthy(t81389) ? t81389 : TX(3072); })); }) ? Value(0.0) : ({ Value t81385 = made(SHAPE(835), {Value((equal(({ Value t81383; t81383 = ({ const Value t81384 = c2_42124; if (t81384.none()) goto L81382; get(t81384, NM(119), SITE(51426)); }); L81382: t81383; }), TX(3060)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t81385, get(get(car3_42123, NM(1742), SITE(51427)), NM(56), SITE(51428))); })), Value((truthy(get(get(car3_42123, NM(560), SITE(51432)), NM(314), SITE(51433))) ? 1.2 : 1.0)), ({ const Value t81391[] = {Value(({ double t81393 = ({ Value t81392 = get(t_42125, NM(13), SITE(51434)); (num(t81392) / num(get(o_42126, NM(13), SITE(51435)))); }); (t81393 * (truthy(get(get(car3_42123, NM(560), SITE(51436)), NM(314), SITE(51437))) ? 0.98 : 1.0)); }))}; call(G.r3_4915, undefined, t81391, uint32_t(1)); }), get(t_42125, NM(526), SITE(51438)), ({ const Value t81394 = f3_42127; ({ const Value t81395[] = {Value(function(w5397, "", 1, {}, 2))}; invoke(t81394, NM(16), SITE(51439), t81395, uint32_t(1)); }); }), ({ const Value t81396[] = {car3_42123}; call(G.setting_5014, undefined, t81396, uint32_t(1)); }), ({ Obj* t81397 = object(4); t81397->put(NM(2106), Value(0.0)); t81397->put(NM(1970), Value(1.0)); copyInto(t81397, get(car3_42123, NM(194), SITE(51440))); copyInto(t81397, (less(get(car3_42123, NM(706), SITE(51441)), Value(0.0), 1) ? Value(object()) : made(SHAPE(836), {Value(0.0)}))); Value{t81397}; }), ({ Value t81398 = made(SHAPE(837), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t81398, get(get(car3_42123, NM(1742), SITE(51442)), NM(56), SITE(51443))); }), made(SHAPE(838), {Value((truthy(({ const Value t81399[] = {car3_42123, TX(3071)}; call(G.has7_4999, undefined, t81399, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_42123, NM(1893), SITE(51444)))) : Jround(num(get(car3_42123, NM(1893), SITE(51445))))))}), ({ const Value t81400[] = {car3_42123}; call(G.tuneLimits_5143, undefined, t81400, uint32_t(1)); })});
}
Value w5394(const Call& c) { (void)c;  return Value(f5394(c[0], c[1])); }
// myPart 160290
Value f5408(Value s2_42194, Value car3_42195, Value cost_42196) { Globals& G = *now_; 
Value v_42197 = ({ const Value t81737[] = {({ const Value t81738[] = {cost_42196, Value(0.0), Value(Jmax(0.0, ({ Value t81740 = get(car3_42195, NM(2083), SITE(51861)); (num(t81740) - num(({ const Value t81739 = get(car3_42195, NM(2197), SITE(51862)); truthy(t81739) ? t81739 : Value(0.0); }))); })))}; call(G.clamp31_4913, undefined, t81738, uint32_t(3)); })}; call(G.round52_4918, undefined, t81737, uint32_t(1)); });
(void)({ const Value t81742 = add(({ const Value t81741 = get(car3_42195, NM(2197), SITE(51863)); truthy(t81741) ? t81741 : Value(0.0); }), v_42197); set(car3_42195, NM(2197), t81742, SITE(51864)); t81742; });
if (truthy(v_42197)) {
(void)f5261(s2_42194, Value((-num(v_42197))), TX(3157));
}
return v_42197;
}
// function 160829
Value w5483(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42368 = c.fn->held_()[0];  Value d_42419 = c[0]; 
return lengthOf(({ const Value t82774[] = {car3_42368, d_42419}; call(G.lastRuns_5024, undefined, t82774, uint32_t(2)); }), SITE(52878));
}
// plan4 161738
Value f5521(Value i_42595, Value wide4_42596, Value G17_42597) { Globals& G = *now_; if (missing(wide4_42596)) wide4_42596 = Value(0.0); 
Value A3_42598 = element(G.ART_1497, i_42595); double c2_42599 = (num(({ Value t83216 = get(A3_42598, NM(563), SITE(53181)); add(t83216, get(A3_42598, NM(561), SITE(53182))); })) / 2.0); double h4_42600 = Jmax(1.95, (num(lengthOf(A3_42598, SITE(53183))) / 2.0)); double l_42601 = ((c2_42599 - h4_42600) - 0.22); double r_42602 = ((c2_42599 + h4_42600) + 0.2); Value W9_42603 = Value(array());
(void)f5522(TX(1864), (l_42601 - 1.66), 0.0, TX(2453), undefined, W9_42603);
(void)f5522(TX(3823), (l_42601 - 1.42), 0.155, TX(1864), undefined, W9_42603);
(void)f5522(TX(3824), (l_42601 - 0.52), 0.88, TX(1864), undefined, W9_42603);
(void)f5522(TX(3825), (l_42601 - 1.6), 0.88, TX(1864), undefined, W9_42603);
(void)f5522(TX(3826), (l_42601 - 1.2), 0.88, TX(1864), undefined, W9_42603);
(void)f5522(TX(3827), (l_42601 - 0.98), 0.88, TX(1864), made(SHAPE(223), {listed({Value(0.36), Value(0.15)})}), W9_42603);
(void)f5522(TX(3828), (l_42601 - 1.62), 1.3, TX(1133), undefined, W9_42603);
(void)f5522(TX(3829), (c2_42599 - 2.2), 1.62, TX(1133), undefined, W9_42603);
(void)f5522(TX(3830), (c2_42599 - 0.68), 1.7, TX(1133), undefined, W9_42603);
(void)f5522(TX(1282), (c2_42599 - 0.08), 2.28, TX(1133), undefined, W9_42603);
(void)f5522(TX(3831), (c2_42599 - 0.02), 1.78, TX(1133), made(SHAPE(223), {listed({Value(0.62), Value(0.36)})}), W9_42603);
(void)f5522(TX(172), (c2_42599 + 0.92), 2.02, TX(1133), undefined, W9_42603);
(void)f5522(TX(3832), (c2_42599 + 0.96), 2.05, TX(172), made(SHAPE(223), {listed({Value(0.42), Value(0.27)})}), W9_42603);
(void)f5522(TX(3833), (c2_42599 + 1.44), 2.05, TX(172), made(SHAPE(223), {listed({Value(0.62), Value(0.2)})}), W9_42603);
(void)f5522(TX(3834), (c2_42599 + 1.12), 1.52, TX(1133), made(SHAPE(223), {listed({Value(0.38), Value(0.38)})}), W9_42603);
(void)f5522(TX(3835), (c2_42599 + 1.72), 1.52, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.3)})}), W9_42603);
(void)f5522(TX(698), r_42602, 0.0, TX(2453), undefined, W9_42603);
(void)f5522(TX(3836), (r_42602 - 0.01), 0.88, TX(698), undefined, W9_42603);
(void)f5522(TX(842), (r_42602 + 0.1), 2.2, TX(1133), undefined, W9_42603);
(void)f5522(TX(3837), (r_42602 + 0.78), 1.12, TX(1133), undefined, W9_42603);
(void)f5522(TX(3838), (r_42602 + 0.74), 1.0, TX(1133), made(SHAPE(223), {listed({Value(0.34), Value(0.03)})}), W9_42603);
(void)f5522(TX(3839), (r_42602 + 0.87), 1.03, TX(3838), made(SHAPE(223), {listed({Value(0.082), Value(0.095)})}), W9_42603);
(void)f5522(TX(3840), (r_42602 + 0.68), 0.0, TX(2453), undefined, W9_42603);
(void)f5522(TX(2193), (r_42602 + 1.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.65), Value(0.41)})}), W9_42603);
(void)f5522(TX(3841), (r_42602 + 1.55), 0.41, TX(2193), undefined, W9_42603);
(void)f5522(TX(3842), (r_42602 + 1.97), 0.41, TX(2193), made(SHAPE(874), {TX(737)}), W9_42603);
(void)f5522(TX(3843), (r_42602 + 1.44), 1.1, TX(1133), undefined, W9_42603);
if (less(wide4_42596, Value(0.7), 1)) {
{
(void)f5522(TX(3844), (l_42601 - 2.42), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.65), Value(1.03)})}), W9_42603);
(void)f5522(TX(3845), (l_42601 - 2.36), 1.55, TX(1133), made(SHAPE(223), {listed({Value(0.52), Value(0.72)})}), W9_42603);
}
}
if (less(wide4_42596, Value(1.6), 1)) {
(void)f5522(TX(3846), (r_42602 + 2.5), 0.0, TX(2453), undefined, W9_42603);
}
if (less(wide4_42596, Value(2.6), 1)) {
(void)f5522(TX(730), (r_42602 + 2.95), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.92), Value(2.05)})}), W9_42603);
}
return made(SHAPE(875), {W9_42603, ({ const Value t83217 = global(NM(50), SITE(53184)); ({ const Value t83218[] = {({ const Value t83219 = W9_42603; ({ const Value t83220[] = {Value(function(w5523, "", 1, {}, 2))}; invoke(t83219, NM(16), SITE(53185), t83220, uint32_t(1)); }); })}; invoke(t83217, NM(1111), SITE(53186), t83218, uint32_t(1)); }); }), Value(l_42601), Value(r_42602), Value(c2_42599), listed({Value(Jmin((c2_42599 - 1.65), (truthy(({ const Value t83224 = ({ Value t83222; t83222 = ({ const Value t83223 = G17_42597; if (t83223.none()) goto L83221; get(t83223, NM(2223), SITE(53188)); }); L83221: t83222; }); !truthy(t83224) ? t83224 : get(G17_42597, NM(957), SITE(53189)); })) ? (num(get(G17_42597, NM(1972), SITE(53187))) - 0.75) : 9000000000.0))), Value(Jmax((c2_42599 + 1.65), num((truthy(({ const Value t83228 = ({ Value t83226; t83226 = ({ const Value t83227 = G17_42597; if (t83227.none()) goto L83225; get(t83227, NM(2223), SITE(53191)); }); L83225: t83226; }); !truthy(t83228) ? t83228 : get(G17_42597, NM(957), SITE(53192)); })) ? add(get(G17_42597, NM(1972), SITE(53190)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_42599 - 1.35)), Value((c2_42599 + 1.15))}), Value((r_42602 + 0.4))});
}
Value w5521(const Call& c) { (void)c;  return Value(f5521(c[0], c[1], c[2])); }
// function 163407
Value w5682(const Call& c) { (void)c;   const Value z_43133 = c.fn->held_()[0]; const Value t_43127 = c.fn->held_()[1]; const Value d_43128 = c.fn->held_()[2];  Value p3_43139 = c[0]; 
(void)({ const Value t84464 = p3_43139; ({ const Value t84465[] = {TX(4104), Value(0.0), f5677(listed({Value(84.0), Value(64.0), Value(48.0)}), d_43128), Value(0.03)}; invoke(t84464, NM(232), SITE(53912), t84465, uint32_t(4)); }); });
if (!equal(z_43133, TX(4105))) {
for (Walk t84466(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t84466.next();) { const Value t84467 = listOf(t84466.now()); Value a2_43140 = element(t84467, 0.0); Value b_43141 = element(t84467, 1.0); Value r_43142 = element(t84467, 2.0);
(void)({ const Value t84468 = p3_43139; ({ const Value t84469[] = {add(a2_43140, Value((0.005 * std::sin(num(add(t_43127, Value((num(b_43141) * 9.0)))))))), b_43141, r_43142, f5677((equal(z_43133, TX(4106)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_43133, TX(4103)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_43128), Value(0.0)}; invoke(t84468, NM(137), SITE(53913), t84469, uint32_t(5)); }); });
}
}
if ((equal(z_43133, TX(4103)) || equal(z_43133, TX(4107)))) {
{ double n3_43143 = 0.0;
for (; (n3_43143 < 6.0); (n3_43143 = (n3_43143 + 1.0))) {
(void)({ const Value t84471 = p3_43139; ({ const Value t84472[] = {Value(((-0.16) + (n3_43143 * 0.06))), Value((0.44 + (Jmod((n3_43143 * 5.0), 4.0) * 0.045))), Value(0.014), f5677(listed({Value(190.0), Value(52.0), Value(38.0)}), d_43128), Value(0.0)}; invoke(t84471, NM(137), SITE(53914), t84472, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 164026
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_43304 = c.fn->held_()[0];  Value p2_43317 = c[0]; 
(void)({ const Value t84817 = p2_43317; ({ const Value t84818[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t84817, NM(329), SITE(54139), t84818, uint32_t(5)); }); });
(void)({ const Value t84819 = p2_43317; ({ const Value t84820[] = {Value(0.0), Value(0.0), Value(0.14), TX(4143), Value(0.0)}; invoke(t84819, NM(137), SITE(54140), t84820, uint32_t(5)); }); });
(void)({ const Value t84821 = p2_43317; ({ const Value t84822[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t84823[] = {up6_43304}; call(G.css11_5337, undefined, t84823, uint32_t(1)); }), Value(0.0)}; invoke(t84821, NM(137), SITE(54141), t84822, uint32_t(5)); }); });
return undefined;
}
// function 164871
Value w5782(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43462 = c.fn->held_()[0]; Box* n3_43512 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_43514 = c[0]; 
return ({ const Value t85607[] = {p3_43514, Value(({ double t85608 = (num(get(H6_43462, NM(2092), SITE(54525))) - 1.0); (t85608 - num(n3_43512->v)); }))}; call(G.cup_5372, undefined, t85607, uint32_t(2)); });
}
// X 165463
double f5835(double q2_43623, double a2_43620) { 
return ((a2_43620 + 0.1) + (q2_43623 * 0.135));
}
// function 166071
Value w5875(const Call& c) { (void)c;     Value p2_43734 = c[0]; 
return f1837(p2_43734, undefined);
}
// fx 166351
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43961 = c.fn->held_()[0]; const double t0_43953 = num(c.fn->held_()[1]); const double x02_43954 = num(c.fn->held_()[2]); const Value G17_43951 = c.fn->held_()[3];  Value x__43968 = c[0]; Value V4_43969 = c[1]; 
if (truthy(({ const Value t86666[] = {t_43961, Value((t0_43953 + 0.28)), Value((t0_43953 + 1.6))}; call(G.on6_5402, undefined, t86666, uint32_t(3)); }))) {
(void)({ const Value t86667[] = {x__43968, ({ const Value t86668 = V4_43969; ({ const Value t86669[] = {add(f5942(t_43961, x02_43954, G17_43951, t0_43953), Value(0.4))}; invoke(t86668, NM(108), SITE(55134), t86669, uint32_t(1)); }); }), Value(({ Value t86670 = get(V4_43969, NM(8), SITE(55135)); (num(t86670) - (0.04 * num(get(V4_43969, NM(158), SITE(55136))))); })), get(V4_43969, NM(158), SITE(55137)), t_43961, Value(16.0), Value(0.9)}; call(G.sparks2_5221, undefined, t86667, uint32_t(7)); });
}
return undefined;
}
// function 166789
Value w6041(const Call& c) { Globals& G = *now_; (void)c;     Value n4_44333 = c[0]; 
return listed({Value((0.02 + (num(n4_44333) * G.NUT_5461))), TX(4538)});
}
// function 169597
Value w6175(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_44862 = c.fn->held_()[0]; const Value d_44857 = c.fn->held_()[1];  Value p_44880 = c[0]; 
return ({ const Value t88335[] = {p_44880, f3_44862, get(d_44857, NM(250), SITE(56220))}; call(G.tread2_5550, undefined, t88335, uint32_t(3)); });
}
// view 169778
Value w6220(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45039 = c.fn->held_()[0]; const Value a2_45041 = c.fn->held_()[1];  Value t_45050 = c[0]; 
return listed({({ const Value t88623[] = {Value((num(add(add(get(G17_45039, NM(563), SITE(56461)), a2_45041), Value(1.4))) / 2.0)), add(a2_45041, Value(0.25)), ({ const Value t88624[] = {t_45050, Value(1.5), Value(3.0)}; call(G.S35_5571, undefined, t88624, uint32_t(3)); })}; call(G.mix31_5568, undefined, t88623, uint32_t(3)); }), Value(1.25), ({ const Value t88625[] = {Value(1.2), Value(1.6), ({ const Value t88626[] = {t_45050, Value(1.5), Value(3.0)}; call(G.S35_5571, undefined, t88626, uint32_t(3)); })}; call(G.mix31_5568, undefined, t88625, uint32_t(3)); })});
}
// go4 171850
Value w6260(const Call& c) { (void)c;   Box* t_45203 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_45195 = c.fn->held_()[1];  Value x_45206 = c[0]; Value y_45207 = c[1]; Value hold4_45208 = c[2]; Value t88919 = c[3]; if (t88919.undef()) t88919 = Value(0.4); Value s2_45209 = t88919; 
(void)(t_45203->v = add(t_45203->v, s2_45209));
(void)({ const Value t88920 = H6_45195; ({ const Value t88921[] = {listed({t_45203->v, x_45206, y_45207, hold4_45208})}; invoke(t88920, NM(2), SITE(56688), t88921, uint32_t(1)); }); });
return undefined;
}
// function 178510
Value w6330(const Call& c) { (void)c;   Box* id_45485 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_45483 = c.fn->held_()[1]; const Value key7_45484 = c.fn->held_()[2]; Box* box10_45486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_45487 = c.fn->held_()[4];  Value e_45496 = c[0]; 
if (({ Value t89833 = get(e_45496, NM(2406), SITE(57586)); equal(t89833, id_45485->v); })) {
(void)f6328(e_45496, el2_45483, key7_45484, box10_45486, set8_45487);
}
return undefined;
}
// screenful 179205
Value f6333() { Globals& G = *now_; 
Value k_45500 = (truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6072, undefined, nullptr, uint32_t(0))); Value n3_45501 = (truthy(k_45500) ? element(get(G.S36_5897, NM(1064), SITE(57589)), k_45500) : Value(0.0)); Value hands2_45502 = ({ const Value t89840 = get(G.body2_5871, NM(18), SITE(57590)); ({ const Value t89841[] = {TX(4795)}; invoke(t89840, NM(2393), SITE(57591), t89841, uint32_t(1)); }); }); Value see3_45503 = (truthy(({ const bool t89842 = !truthy(k_45500); t89842 ? Value(t89842) : hands2_45502; })) ? Value(0.0) : (equal(n3_45501, Value(3.0)) ? Value(2.0) : get(get(G.S36_5897, NM(2408), SITE(57592)), NM(905), SITE(57593)))); bool bare6_45504 = equal(see3_45503, Value(2.0)); Value at15_45505 = add(add(add(add(add(n3_45501, TX(529)), see3_45503), TX(529)), k_45500), Value(bare6_45504));
{
(void)({ const Value t89843 = get(G.body2_5871, NM(18), SITE(57594)); ({ const Value t89844[] = {TX(4859), Value(equal(get(G.S36_5897, NM(135), SITE(57595)), Value(12.0)))}; invoke(t89843, NM(19), SITE(57596), t89844, uint32_t(2)); }); });
if (({ bool t89847 = equal(get(G.S36_5897, NM(135), SITE(57597)), Value(15.0)); !equal(Value(t89847), ({ const Value t89845 = get(G.body2_5871, NM(18), SITE(57598)); ({ const Value t89846[] = {TX(4860)}; invoke(t89845, NM(2393), SITE(57599), t89846, uint32_t(1)); }); })); })) {
{
(void)({ const Value t89848 = get(G.body2_5871, NM(18), SITE(57600)); ({ const Value t89849[] = {TX(4860), Value(equal(get(G.S36_5897, NM(135), SITE(57601)), Value(15.0)))}; invoke(t89848, NM(19), SITE(57602), t89849, uint32_t(2)); }); });
(void)({ Value t89852 = G.tour_6143; ({ const double t89851 = ({ const double t89850 = 0.0; set(G.strip4_5889, NM(1720), Value(t89850), SITE(57603)); t89850; }); set(t89852, NM(1720), Value(t89851), SITE(57604)); t89851; }); });
(void)({ Value t89855 = get(G.mini_5885, NM(77), SITE(57607)); ({ const bool t89854 = ({ const bool t89853 = true; set(get(G.tach_5883, NM(77), SITE(57605)), NM(2409), Value(t89853), SITE(57606)); t89853; }); set(t89855, NM(2409), Value(t89854), SITE(57608)); t89854; }); });
}
}
Value r_45506 = ({ const bool t89857 = ((less(global(NM(10), SITE(57609)), Value(520.0), 2) && !equal(get(G.S36_5897, NM(337), SITE(57610)), TX(2243))) && !truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0)))); !t89857 ? Value(t89857) : ({ const Value t89856 = hands2_45502; truthy(t89856) ? t89856 : Value((bare6_45504 && less(n3_45501, Value(3.0), 0))); }); });
if (!equal(r_45506, ({ const Value t89858 = get(G.body2_5871, NM(18), SITE(57611)); ({ const Value t89859[] = {TX(4861)}; invoke(t89858, NM(2393), SITE(57612), t89859, uint32_t(1)); }); }))) {
{
(void)({ const Value t89860 = get(G.body2_5871, NM(18), SITE(57613)); ({ const Value t89861[] = {TX(4861), r_45506}; invoke(t89860, NM(19), SITE(57614), t89861, uint32_t(2)); }); });
(void)({ Value t89864 = G.tour_6143; ({ const double t89863 = ({ const double t89862 = 0.0; set(G.strip4_5889, NM(1720), Value(t89862), SITE(57615)); t89862; }); set(t89864, NM(1720), Value(t89863), SITE(57616)); t89863; }); });
(void)({ Value t89867 = get(G.mini_5885, NM(77), SITE(57619)); ({ const bool t89866 = ({ const bool t89865 = true; set(get(G.tach_5883, NM(77), SITE(57617)), NM(2409), Value(t89865), SITE(57618)); t89865; }); set(t89867, NM(2409), Value(t89866), SITE(57620)); t89866; }); });
}
}
}
if (equal(get(G.screenful_7363, NM(53), SITE(57621)), at15_45505)) {
return undefined;
}
(void)({ const Value t89868 = at15_45505; set(G.screenful_7363, NM(53), t89868, SITE(57622)); t89868; });
(void)({ const Value t89869 = n3_45501; set(G.HUD_63, NM(233), t89869, SITE(57623)); t89869; });
(void)({ const Value t89870 = n3_45501; set(get(G.body2_5871, NM(2410), SITE(57624)), NM(2411), t89870, SITE(57625)); t89870; });
(void)({ const Value t89871 = see3_45503; set(get(G.body2_5871, NM(2410), SITE(57626)), NM(1349), t89871, SITE(57627)); t89871; });
(void)({ const Value t89872 = get(G.body2_5871, NM(18), SITE(57628)); ({ const Value t89873[] = {TX(1794), Value(bare6_45504)}; invoke(t89872, NM(19), SITE(57629), t89873, uint32_t(2)); }); });
(void)({ const Value t89874 = get(G.body2_5871, NM(18), SITE(57630)); ({ const Value t89875[] = {TX(2783), Value((bare6_45504 && equal(see3_45503, Value(2.0))))}; invoke(t89874, NM(19), SITE(57631), t89875, uint32_t(2)); }); });
(void)({ Value t89878 = get(({ const Value t89876[] = {TX(4862)}; call(G.__5870, undefined, t89876, uint32_t(1)); }), NM(2412), SITE(57632)); ({ const Value t89877 = element(G.MUCH_6071, n3_45501); set(t89878, NM(2365), t89877, SITE(57633)); t89877; }); });
(void)({ const Value t89880 = ({ const Value t89879[] = {TX(4862)}; call(G.__5870, undefined, t89879, uint32_t(1)); }); ({ const Value t89881[] = {TX(4863), add(TX(4864), element(G.MUCH_6071, n3_45501))}; invoke(t89880, NM(2404), SITE(57634), t89881, uint32_t(2)); }); });
(void)({ Value t89884 = G.tour_6143; ({ const double t89883 = ({ const double t89882 = 0.0; set(G.strip4_5889, NM(1720), Value(t89882), SITE(57635)); t89882; }); set(t89884, NM(1720), Value(t89883), SITE(57636)); t89883; }); });
(void)({ Value t89887 = get(G.mini_5885, NM(77), SITE(57639)); ({ const bool t89886 = ({ const bool t89885 = true; set(get(G.tach_5883, NM(77), SITE(57637)), NM(2409), Value(t89885), SITE(57638)); t89885; }); set(t89887, NM(2409), Value(t89886), SITE(57640)); t89886; }); });
return undefined;
}
Value w6333(const Call& c) { (void)c;  return Value(f6333()); }
// function 180902
Value w6375(const Call& c) { Globals& G = *now_; (void)c;   Box* t_45647 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91132 = G.stage_5890; ({ const Value t91133[] = {t_45647->v}; invoke(t91132, NM(322), SITE(59061), t91133, uint32_t(1)); }); });
}
// part2 1543
Value f6588(double m3_46472, Value n3_46473, double hot3_46474, Value clk2_46197, Value p_46464, Value W9_46467, Value dim15_46468) { 
{ double k_46476 = 0.0;
for (; (k_46476 <= 4.0); (k_46476 = (k_46476 + 1.0))) {
{
Value w2_46477 = ({ const Value t93130[] = {Value(((m3_46472 - 34.0) + (k_46476 * 17.0)))}; call(clk2_46197, undefined, t93130, uint32_t(1)); }); double c2_46478 = std::cos(num(w2_46477)); double s2_46479 = std::sin(num(w2_46477));
(void)({ const Value t93131 = p_46464; ({ const Value t93132[] = {((k_46476 == hot3_46474) ? TX(5389) : W9_46467), Value((truthy(Jmod(k_46476, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_46478 * 37.0))), Value(((-38.0) + (s2_46479 * 37.0))), Value(((-108.0) + (c2_46478 * 31.5))), Value(((-38.0) + (s2_46479 * 31.5)))}; invoke(t93131, NM(48), SITE(60727), t93132, uint32_t(6)); }); });
}
} }
Value w_46475 = ({ const Value t93133[] = {Value(m3_46472)}; call(clk2_46197, undefined, t93133, uint32_t(1)); });
(void)({ const Value t93134 = p_46464; ({ const Value t93135[] = {n3_46473, Value(((-108.0) + (std::cos(num(w_46475)) * 17.0))), Value(((-38.0) + (std::sin(num(w_46475)) * 17.0))), Value(6.6), dim15_46468, made(SHAPE(1164), {Value(5.2), Value(20.0)})}; invoke(t93134, NM(103), SITE(60728), t93135, uint32_t(6)); }); });
return undefined;
}
// max 2800
Value w6687(const Call& c) { (void)c;     Value r_47217 = c[0]; 
return Value((std::ceil(((num(r_47217) * 1.1) / 1000.0)) * 1000.0));
}
// box 4147
Value w6768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47757 = c[0]; Value t_47758 = c[1]; Value w_47759 = c[2]; Value h4_47760 = c[3]; Value r_47761 = c[4]; Value c2_47762 = c[5]; Value e_47763 = c[6]; Value t96044 = c[7]; if (t96044.undef()) t96044 = Value(1.0); Value ew_47764 = t96044; 
Value x_47765 = get(self, NM(7), SITE(62449));
(void)({ const Value t96045 = x_47765; invoke(t96045, NM(174), SITE(62450), nullptr, uint32_t(0)); });
if (truthy(({ const Value t96049 = ({ const Value t96046 = get(self, NM(310), SITE(62451)); !truthy(t96046) ? t96046 : Value(less(w_47759, element(get(self, NM(310), SITE(62452)), 2.0), 0)); }); !truthy(t96049) ? t96049 : ({ const Value t96047 = self; ({ const Value t96048[] = {add(l_47757, Value((num(w_47759) / 2.0))), add(t_47758, Value((num(h4_47760) / 2.0))), Value(0.9)}; invoke(t96047, NM(955), SITE(62453), t96048, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_47765, NM(1532), SITE(62454)))) { (void)({ const Value t96050 = x_47765; ({ const Value t96051[] = {l_47757, t_47758, w_47759, h4_47760, r_47761}; invoke(t96050, NM(1532), SITE(62455), t96051, uint32_t(5)); }); });
 } else { (void)({ const Value t96052 = x_47765; ({ const Value t96053[] = {l_47757, t_47758, w_47759, h4_47760}; invoke(t96052, NM(229), SITE(62456), t96053, uint32_t(4)); }); });
 }
if (truthy(c2_47762)) {
{
(void)({ const Value t96054 = c2_47762; set(x_47765, NM(25), t96054, SITE(62457)); t96054; });
(void)({ const Value t96055 = x_47765; invoke(t96055, NM(176), SITE(62458), nullptr, uint32_t(0)); });
}
}
if (truthy(e_47763)) {
{
(void)({ const Value t96056 = e_47763; set(x_47765, NM(173), t96056, SITE(62459)); t96056; });
(void)({ const Value t96057 = ew_47764; set(x_47765, NM(177), t96057, SITE(62460)); t96057; });
(void)({ const Value t96058 = x_47765; invoke(t96058, NM(178), SITE(62461), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 4481
Value w6817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48029 = c[0]; Value py2_48030 = c[1]; Value r_48031 = c[2]; Value c2_48032 = c[3]; 
if (truthy(({ const Value t96519 = c2_48032; !truthy(t96519) ? t96519 : Value(equal(get(self, NM(729), SITE(62769)), c2_48032)); }))) {
{
(void)({ const Value t96520 = self; ({ const Value t96521[] = {px3_48029, py2_48030, r_48031, TX(5450), TX(5451)}; invoke(t96520, NM(712), SITE(62770), t96521, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t96529 = ({ const Value t96525 = get(self, NM(2586), SITE(62771)); truthy(t96525) ? t96525 : ({ const Value t96524 = get(self, NM(32), SITE(62772)); !truthy(t96524) ? t96524 : ({ const Value t96522 = self; ({ const Value t96523[] = {px3_48029, py2_48030}; invoke(t96522, NM(499), SITE(62773), t96523, uint32_t(2)); }); }); }); }); truthy(t96529) ? t96529 : Value(((equal(Value(kindOf(c2_48032)), TX(104)) && less(r_48031, Value(4.0), 0)) && (less(get(({ const Value t96526[] = {c2_48032}; call(G.hue_113, undefined, t96526, uint32_t(1)); }), NM(198), SITE(62774)), Value(0.88), 1) || (less(get(({ const Value t96527[] = {c2_48032}; call(G.hue_113, undefined, t96527, uint32_t(1)); }), NM(77), SITE(62775)), Value(0.5), 1) && less(get(({ const Value t96528[] = {c2_48032}; call(G.hue_113, undefined, t96528, uint32_t(1)); }), NM(198), SITE(62776)), Value(0.3), 1))))); }))) {
(void)({ const Value t96530[] = {px3_48029, py2_48030, r_48031, (equal(Value(kindOf(c2_48032)), TX(104)) ? ({ const Value t96531 = self; ({ const Value t96532[] = {c2_48032}; invoke(t96531, NM(154), SITE(62777), t96532, uint32_t(1)); }); }) : c2_48032)}; call(superGet(HOMECLASS, NM(246), false, self), self, t96530, uint32_t(4)); });
}
return undefined;
}
// back 4671
Value w6841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48103 = c[0]; Value S37_48104 = c[1]; 
Value H6_48105 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t96789 = p_48103; ({ const Value t96790[] = {H6_48105, Value(5.0), TX(5613), TX(5880), Value(1.6)}; invoke(t96789, NM(293), SITE(62944), t96790, uint32_t(5)); }); });
(void)({ const Value t96791 = p_48103; ({ const Value t96792[] = {({ const Value t96793 = H6_48105; ({ const Value t96794[] = {Value(function(w6842, "", 2, {}, 2))}; invoke(t96793, NM(16), SITE(62945), t96794, uint32_t(1)); }); }), Value(4.0), ({ const Value t96795 = p_48103; ({ const Value t96796[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5881), TX(3822)}; invoke(t96795, NM(1092), SITE(62946), t96796, uint32_t(6)); }); })}; invoke(t96791, NM(293), SITE(62947), t96792, uint32_t(3)); }); });
(void)({ const Value t96797 = self; ({ const Value t96798[] = {p_48103, S37_48104, Value(function(w6843, "", 2, {S37_48104}, 2))}; invoke(t96797, NM(968), SITE(62948), t96798, uint32_t(3)); }); });
(void)({ const Value t96799 = p_48103; ({ const Value t96800[] = {S37_48104, Value(91.0), Value(12.5), TX(5882), made(SHAPE(1153), {({ Obj* t96801 = object(2); copyInto(t96801, G.SQUARE_133); t96801->put(NM(2534), Value(0.16)); Value{t96801}; }), TX(5883)})}; invoke(t96799, NM(2559), SITE(62949), t96800, uint32_t(5)); }); });
(void)({ const Value t96802 = p_48103; ({ const Value t96803[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5884)}; invoke(t96802, NM(293), SITE(62950), t96803, uint32_t(3)); }); });
(void)({ const Value t96804 = p_48103; ({ const Value t96805[] = {add(TX(5885), get(S37_48104, NM(2560), SITE(62951))), Value(0.0), Value(45.5), Value(7.5), TX(4205), made(SHAPE(1100), {Value(1.0)})}; invoke(t96804, NM(103), SITE(62952), t96805, uint32_t(6)); }); });
(void)({ const Value t96806 = p_48103; ({ const Value t96807[] = {TX(5294), Value((-100.0)), Value(71.0), Value(7.0), TX(5886), made(SHAPE(1198), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t96806, NM(103), SITE(62953), t96807, uint32_t(6)); }); });
return undefined;
}
// back 5107
Value w6869(const Call& c) { (void)c; Value self = c.self;    Value p_48272 = c[0]; Value S37_48273 = c[1]; 
(void)({ const Value t97475 = p_48272; ({ const Value t97476[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5208), TX(5895), Value(1.4)}; invoke(t97475, NM(293), SITE(63369), t97476, uint32_t(5)); }); });
(void)({ const Value t97477 = p_48272; ({ const Value t97478[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1624), TX(6029)}; invoke(t97477, NM(107), SITE(63370), t97478, uint32_t(7)); }); });
{ Value v_48274 = Value(0.0);
for (; ({ Value t97481 = v_48274; less(t97481, get(S37_48273, NM(303), SITE(63372)), 2); }); (void)(v_48274 = ({ Value t97479 = v_48274; add(t97479, get(S37_48273, NM(2583), SITE(63371))); }))) {
{
double f3_48275 = ({ Value t97482 = v_48274; (num(t97482) / num(get(S37_48273, NM(303), SITE(63373)))); }); Value q2_48276 = ({ const Value t97483 = self; ({ const Value t97484[] = {Value(f3_48275)}; invoke(t97483, NM(13), SITE(63374), t97484, uint32_t(1)); }); });
(void)({ const Value t97485 = p_48272; ({ const Value t97486[] = {Value(toStr(Value(({ Value t97487 = v_48274; (num(t97487) / num(get(S37_48273, NM(2560), SITE(63375)))); })))), ({ const Value t97488 = self; ({ const Value t97489[] = {Value(f3_48275)}; invoke(t97488, NM(108), SITE(63376), t97489, uint32_t(1)); }); }), Value(((num(q2_48276) - 10.0) + 1.0)), Value(10.4), (({ Value t97490 = v_48274; less(t97490, get(S37_48273, NM(1126), SITE(63377)), 3); }) ? TX(1502) : TX(288)), made(SHAPE(1209), {Value(700.0), Value(1.0)})}; invoke(t97485, NM(37), SITE(63378), t97486, uint32_t(6)); }); });
(void)({ const Value t97491 = p_48272; ({ const Value t97492[] = {(({ Value t97493 = v_48274; less(t97493, get(S37_48273, NM(1126), SITE(63379)), 3); }) ? TX(1502) : TX(288)), Value(1.4), ({ const Value t97494 = self; ({ const Value t97495[] = {Value(f3_48275)}; invoke(t97494, NM(108), SITE(63380), t97495, uint32_t(1)); }); }), Value((num(q2_48276) - 3.0)), ({ const Value t97496 = self; ({ const Value t97497[] = {Value(f3_48275)}; invoke(t97496, NM(108), SITE(63381), t97497, uint32_t(1)); }); }), q2_48276}; invoke(t97491, NM(48), SITE(63382), t97492, uint32_t(6)); }); });
}
} }
(void)({ const Value t97498 = self; ({ const Value t97499[] = {p_48272, Value(0.0), Value(1.0), TX(6030)}; invoke(t97498, NM(595), SITE(63383), t97499, uint32_t(4)); }); });
(void)({ const Value t97500 = self; ({ const Value t97501[] = {p_48272, Value(({ Value t97502 = get(S37_48273, NM(1126), SITE(63384)); (num(t97502) / num(get(S37_48273, NM(303), SITE(63385)))); })), Value(1.0), TX(6031)}; invoke(t97500, NM(595), SITE(63386), t97501, uint32_t(4)); }); });
(void)({ const Value t97503 = p_48272; ({ const Value t97504[] = {add(add(TX(5944), get(S37_48273, NM(2560), SITE(63387))), TX(2720)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6032), made(SHAPE(1100), {Value(1.0)})}; invoke(t97503, NM(103), SITE(63388), t97504, uint32_t(6)); }); });
(void)({ const Value t97505 = p_48272; ({ const Value t97506[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6029)}; invoke(t97505, NM(229), SITE(63389), t97506, uint32_t(5)); }); });
(void)({ const Value t97507 = p_48272; ({ const Value t97508[] = {TX(6033), Value((-91.0)), Value(52.0), Value(8.0), TX(6032), made(SHAPE(1100), {Value(1.0)})}; invoke(t97507, NM(103), SITE(63390), t97508, uint32_t(6)); }); });
(void)({ const Value t97509 = p_48272; ({ const Value t97510[] = {TX(123), Value(15.0), Value(52.0), Value(8.0), TX(6032), made(SHAPE(1100), {Value(1.0)})}; invoke(t97509, NM(103), SITE(63391), t97510, uint32_t(6)); }); });
(void)({ const Value t97511 = p_48272; ({ const Value t97512[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6034)}; invoke(t97511, NM(229), SITE(63392), t97512, uint32_t(5)); }); });
(void)({ const Value t97513 = p_48272; ({ const Value t97514[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6034)}; invoke(t97513, NM(229), SITE(63393), t97514, uint32_t(5)); }); });
return undefined;
}
// live 5402
Value w6895(const Call& c) { Globals& G = *now_; (void)c;     Value p_48409 = c[0]; Value S37_48410 = c[1]; Value D10_48411 = c[2]; Value v_48412 = c[3]; 
Value J4_48413 = made(SHAPE(1218), {Value(0.62), Value(0.12), Value(0.9), TX(86), Value(0.06)});
(void)({ const Value t97923 = p_48409; ({ const Value t97924[] = {get(v_48412, NM(35), SITE(63644)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t97925 = v_48412; ({ const Value t97926[] = {TX(6098), TX(6106)}; invoke(t97925, NM(254), SITE(63645), t97926, uint32_t(2)); }); }), ({ Obj* t97927 = object(2); copyInto(t97927, J4_48413); t97927->put(NM(2510), Value(32.0)); Value{t97927}; })}; invoke(t97923, NM(2557), SITE(63646), t97924, uint32_t(6)); }); });
(void)({ const Value t97928 = p_48409; ({ const Value t97929[] = {get(v_48412, NM(927), SITE(63647)), Value(14.0), Value(73.0), Value(20.0), TX(6098), ({ Obj* t97930 = object(2); copyInto(t97930, J4_48413); t97930->put(NM(2510), Value(38.0)); Value{t97930}; })}; invoke(t97928, NM(2557), SITE(63648), t97929, uint32_t(6)); }); });
(void)({ const Value t97931 = p_48409; ({ const Value t97932[] = {get(v_48412, NM(2566), SITE(63649)), Value(52.0), Value(76.0), Value(9.0), TX(6098), made(SHAPE(1196), {TX(4664), Value(700.0), Value(26.0)})}; invoke(t97931, NM(37), SITE(63650), t97932, uint32_t(6)); }); });
Value x_48414 = get(p_48409, NM(7), SITE(63651)); Value on13_48415 = get(v_48412, NM(257), SITE(63652));
if (truthy(on13_48415)) {
{
(void)({ const double t97933 = 0.3; set(x_48414, NM(45), Value(t97933), SITE(63653)); t97933; });
(void)({ const Value t97934 = p_48409; ({ const Value t97935[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6026)}; invoke(t97934, NM(246), SITE(63654), t97935, uint32_t(4)); }); });
(void)({ const double t97936 = 1.0; set(x_48414, NM(45), Value(t97936), SITE(63655)); t97936; });
}
}
(void)({ const Value t97937 = (truthy(on13_48415) ? TX(5542) : TX(3866)); set(x_48414, NM(25), t97937, SITE(63656)); t97937; });
(void)({ const Value t97938 = x_48414; invoke(t97938, NM(174), SITE(63657), nullptr, uint32_t(0)); });
(void)({ const Value t97939 = x_48414; ({ const Value t97940[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_99)}; invoke(t97939, NM(175), SITE(63658), t97940, uint32_t(7)); }); });
(void)({ const Value t97941 = x_48414; invoke(t97941, NM(176), SITE(63659), nullptr, uint32_t(0)); });
(void)({ const Value t97942 = p_48409; ({ const Value t97943[] = {TX(6107), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t97942, NM(48), SITE(63660), t97943, uint32_t(6)); }); });
(void)({ const Value t97944 = x_48414; invoke(t97944, NM(31), SITE(63661), nullptr, uint32_t(0)); });
(void)({ const Value t97945 = x_48414; ({ const Value t97946[] = {Value((-2.0)), Value((-8.0))}; invoke(t97945, NM(195), SITE(63662), t97946, uint32_t(2)); }); });

double a2_48417 = (num(({ const Value t97947 = p_48409; ({ const Value t97948[] = {S37_48410, get(v_48412, NM(0), SITE(63663))}; invoke(t97947, NM(1411), SITE(63664), t97948, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t97949 = x_48414; invoke(t97949, NM(31), SITE(63665), nullptr, uint32_t(0)); });
(void)({ const Value t97950 = x_48414; ({ const Value t97951[] = {Value(1.4), Value(2.4)}; invoke(t97950, NM(195), SITE(63666), t97951, uint32_t(2)); }); });
(void)({ const Value t97952 = x_48414; ({ const Value t97953[] = {Value(a2_48417)}; invoke(t97952, NM(583), SITE(63667), t97953, uint32_t(1)); }); });
(void)f6896(TX(6108), x_48414);
(void)({ const Value t97954 = x_48414; invoke(t97954, NM(38), SITE(63668), nullptr, uint32_t(0)); });
(void)({ const Value t97955 = x_48414; ({ const Value t97956[] = {Value(a2_48417)}; invoke(t97955, NM(583), SITE(63669), t97956, uint32_t(1)); }); });
(void)f6896(TX(6109), x_48414);
(void)({ const Value t97957 = x_48414; invoke(t97957, NM(38), SITE(63670), nullptr, uint32_t(0)); });
(void)({ const Value t97958 = p_48409; ({ const Value t97959[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6110)}; invoke(t97958, NM(246), SITE(63671), t97959, uint32_t(4)); }); });
(void)({ const Value t97960 = p_48409; ({ const Value t97961[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6111)}; invoke(t97960, NM(246), SITE(63672), t97961, uint32_t(4)); }); });
return undefined;
}
// function 5691
Value w6915(const Call& c) { (void)c;   const Value v_48540 = c.fn->held_()[0];  Value f3_48541 = c[0]; 
return (truthy(({ const Value t98365 = v_48540; ({ const Value t98366[] = {f3_48541}; invoke(t98365, NM(219), SITE(63928), t98366, uint32_t(1)); }); })) ? TX(6176) : Value(0.0));
}
// X 5730
Value w6920(const Call& c) { (void)c;     Value f3_48557 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_48557))));
}
// function 5836
Value w6934(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48609 = c.fn->held_()[0];  Value f3_48614 = c[0]; Value i_48615 = c[1]; 
Value a2_48616 = ({ const Value t98556[] = {Value(((-76.0) + (num(i_48615) * 38.0)))}; call(G.clk_101, undefined, t98556, uint32_t(1)); });
(void)({ const Value t98557 = p_48609; ({ const Value t98558[] = {Value((std::cos(num(a2_48616)) * 68.0)), Value((4.0 + (std::sin(num(a2_48616)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_48614, TX(5248), Value(0.12)}; invoke(t98557, NM(2563), SITE(64050), t98558, uint32_t(8)); }); });
return undefined;
}
// pos 6166
Value w6978(const Call& c) { (void)c; Value self = c.self;    Value S37_48771 = c[0]; Value r_48772 = c[1]; Value now4_48773 = c[2]; 
const Value t99029 = listOf(({ const Value t99027 = self; ({ const Value t99028[] = {S37_48771, r_48772, now4_48773}; invoke(t99027, NM(256), SITE(64367), t99028, uint32_t(3)); }); })); Value a2_48774 = element(t99029, 0.0); Value y_48775 = element(t99029, 1.0);
return ((std::fabs(num(a2_48774)) > 1.3) ? null : listed({Value(6.0), y_48775, Value(1.0), Value(0.0)}));
}
// squat 6479
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t99438 = less(get(get(self, NM(77), SITE(64657)), NM(197), SITE(64658)), Value(140.0), 0); t99438 ? Value(t99438) : ({ const Value t99437 = ({ const bool t99436 = !truthy(get(self, NM(30), SITE(64659))); !t99436 ? Value(t99436) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); }); !truthy(t99437) ? t99437 : Value(!truthy(get(G.EYE_77, NM(1826), SITE(64660)))); }); });
}
// function 6637
Value w7021(const Call& c) { (void)c;      
return null;
}
// half5 7430
Value f7103(Value c2_49372) { 
return (truthy(get(c2_49372, NM(4), SITE(65618))) ? Value((num(get(c2_49372, NM(4), SITE(65616))) / 2.0)) : ({ const Value t100397 = get(c2_49372, NM(152), SITE(65617)); truthy(t100397) ? t100397 : Value(0.0); }));
}
// zOf 8511
Value w7257(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49996 = c[0]; Value at15_49997 = c[1]; Value dir_49998 = c[2]; 
return (less(dir_49998, Value(0.0), 1) ? Value(({ double t102021 = G.OURS_233; (t102021 + (G.LANE_232 * num(at15_49997))); })) : ({ Value t102024 = ({ const Value t102022[] = {q2_49996}; call(G.base_239, undefined, t102022, uint32_t(1)); }); add(t102024, Value(({ double t102023 = G.LANE_232; (t102023 * ((-num(at15_49997)) - 1.0)); }))); }));
}
// ground 8854
Value w7287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50119 = c[0]; Value X_50120 = c[1]; Value eye4_50121 = c[2]; Value k_50122 = c[3]; Value w_50123 = c[4]; Value y02_50124 = c[5]; Value y12_50125 = c[6]; Value col_50126 = c[7]; Value t102354 = c[8]; if (t102354.undef()) t102354 = Value(6.0); Value n3_50127 = t102354; 
double v_50128 = std::fabs(num(get(self, NM(182), SITE(67405)))); Value q2_50129 = ({ const Value t102355[] = {Value(v_50128), Value(8.0), Value(30.0)}; call(G.ease_227, undefined, t102355, uint32_t(3)); });
if ((!truthy(get(self, NM(1484), SITE(67406))) || less(q2_50129, Value(0.02), 0))) {
return undefined;
}
double sm_50130 = (v_50128 * 0.03);
(void)({ const Value t102356 = col_50126; set(c2_50119, NM(173), t102356, SITE(67407)); t102356; });
(void)({ const double t102357 = 1.0; set(c2_50119, NM(177), Value(t102357), SITE(67408)); t102357; });
(void)({ const Value t102358 = c2_50119; const Value t102360 = get(t102358, NM(45), SITE(67409)); const double t102361 = (num(t102360) * num(q2_50129)); set(t102358, NM(45), Value(t102361), SITE(67410)); t102361; });
(void)({ const Value t102362 = c2_50119; invoke(t102362, NM(174), SITE(67411), nullptr, uint32_t(0)); });
{ double e_50131 = 0.0;
for (; less(Value(e_50131), n3_50127, 0); (e_50131 = (e_50131 + 1.0))) {
{
Value y_50132 = ({ const Value t102364[] = {y02_50124, y12_50125, Value(((e_50131 + 0.5) / num(n3_50127)))}; call(G.mix3_225, undefined, t102364, uint32_t(3)); }); double gap3_50133 = (6.0 + (1.7 * e_50131));
{ double i_50134 = (std::floor(((num(eye4_50121) - sm_50130) / gap3_50133)) - 1.0);
for (; ({ double t102366 = (i_50134 * gap3_50133); less(Value(t102366), add(add(eye4_50121, Value((num(w_50123) / num(k_50122)))), Value(sm_50130)), 0); }); (i_50134 = (i_50134 + 1.0))) {
{
Value r_50135 = ({ const Value t102367[] = {Value(77.0), Value((1600.0 + e_50131)), Value(i_50134)}; call(G.hash_228, undefined, t102367, uint32_t(3)); });
if (less(r_50135, Value(0.55), 1)) {
continue;
}
double m3_50136 = (({ double t102368 = i_50134; (t102368 + (num(r_50135) / 0.55)); }) * gap3_50133); double l_50137 = (0.2 + (sm_50130 * (0.4 + (0.77 * num(({ const Value t102369[] = {Value(78.0), Value((1600.0 + e_50131)), Value(i_50134)}; call(G.hash_228, undefined, t102369, uint32_t(3)); }))))));
(void)({ const Value t102370 = c2_50119; ({ const Value t102371[] = {({ const Value t102372[] = {Value((m3_50136 - l_50137))}; call(X_50120, undefined, t102372, uint32_t(1)); }), y_50132}; invoke(t102370, NM(181), SITE(67412), t102371, uint32_t(2)); }); });
(void)({ const Value t102373 = c2_50119; ({ const Value t102374[] = {({ const Value t102375[] = {Value((m3_50136 + l_50137))}; call(X_50120, undefined, t102375, uint32_t(1)); }), y_50132}; invoke(t102373, NM(180), SITE(67413), t102374, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102376 = c2_50119; invoke(t102376, NM(178), SITE(67414), nullptr, uint32_t(0)); });
(void)({ const Value t102377 = c2_50119; const Value t102379 = get(t102377, NM(45), SITE(67415)); const double t102380 = (num(t102379) / num(q2_50129)); set(t102377, NM(45), Value(t102380), SITE(67416)); t102380; });
return undefined;
}
// lotOf 9402
Value w7342(const Call& c) { Globals& G = *now_; (void)c;     Value look7_50501 = c[0]; 
return ({ const Value t102929 = element(G.CELL2_335, look7_50501); truthy(t102929) ? t102929 : Value(15.0); });
}
// words 10116
Value w7381(const Call& c) { (void)c;     Value t_50634 = c[0]; 
return ({ const Value t103118[] = {({ const Value t103120 = ({ const Value t103119 = t_50634; invoke(t103119, NM(1086), SITE(68003), nullptr, uint32_t(0)); }); ({ const Value t103121[] = {regex(TX(1442), "")}; invoke(t103120, NM(20), SITE(68004), t103121, uint32_t(1)); }); })}; construct(global(NM(472), SITE(68005)), t103118, uint32_t(1)); });
}
// function 12153
Value w7499(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_51212 = c.fn->held_()[0];  Value K_51213 = c[0]; Value n3_51214 = c[1]; Value z_51215 = c[2]; Value i0_51216 = c[3]; Value N8_51217 = c[4]; Value x02_51218 = c[5]; Value dx_51219 = c[6]; Value SP_51220 = c[7]; Value Y_51221 = c[8]; 
if (truthy(({ const bool t104338 = equal(z_51215, Value(150.0)); !t104338 ? Value(t104338) : ({ const Value t104337 = get(({ Value t104335 = get(K_51213, NM(389), SITE(68872)); element(t104335, get(K_51213, NM(390), SITE(68873))); }), NM(63), SITE(68874)); truthy(t104337) ? t104337 : get(({ Value t104336 = get(K_51213, NM(389), SITE(68875)); element(t104336, get(K_51213, NM(392), SITE(68876))); }), NM(63), SITE(68877)); }); }))) {
(void)f195(K_51213, i0_51216, N8_51217, x02_51218, dx_51219, SP_51220, Y_51221);
}
if (truthy(({ const bool t104342 = equal(z_51215, Value(95.0)); !t104342 ? Value(t104342) : ({ const Value t104341 = get(({ Value t104339 = get(K_51213, NM(389), SITE(68878)); element(t104339, get(K_51213, NM(390), SITE(68879))); }), NM(63), SITE(68880)); truthy(t104341) ? t104341 : get(({ Value t104340 = get(K_51213, NM(389), SITE(68881)); element(t104340, get(K_51213, NM(392), SITE(68882))); }), NM(63), SITE(68883)); }); }))) {
(void)f204(K_51213, i0_51216, N8_51217, x02_51218, dx_51219, SP_51220, Y_51221);
}
Value R4_51222 = ({ const Value t104343[] = {K_51213}; call(G.river_497, undefined, t104343, uint32_t(1)); });
if (!truthy(R4_51222)) {
return undefined;
}
if (equal(z_51215, Value(53.0))) {
{
double G17_51247 = 44.0; double m3_51248 = ({ Value t104344 = get(K_51213, NM(196), SITE(68884)); (num(t104344) / num(add(Value(54.0), get(K_51213, NM(300), SITE(68885))))); });
{ Box* i_51249 = box(Value(std::floor(((num(get(K_51213, NM(77), SITE(68886))) - 110.0) / G17_51247))));
for (bool t104345 = false;; t104345 = true) { if (t104345) { i_51249 = box(i_51249->v); (i_51249->v = Value((num(i_51249->v) + 1.0)));
 } if (!({ Value t104346 = i_51249->v; less(t104346, Value(std::ceil((num(add(get(K_51213, NM(77), SITE(68887)), Value(200.0))) / G17_51247))), 2); })) break;
{
double X_51250 = (num(add(i_51249->v, Value(0.5))) * G17_51247);
if ((({ Value t104348 = ({ const Value t104347[] = {K_51213, Value((X_51250 + 27.0))}; call(G.PX0_502, undefined, t104347, uint32_t(2)); }); less(t104348, Value((num(get(get(K_51213, NM(107), SITE(68888)), NM(7), SITE(68889))) - 20.0)), 0); }) || ({ Value t104350 = ({ const Value t104349[] = {K_51213, Value((X_51250 - 27.0))}; call(G.PX0_502, undefined, t104349, uint32_t(2)); }); less(t104350, add(get(K_51213, NM(315), SITE(68890)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t104359 = ({ const bool t104356 = (less(({ const Value t104351[] = {get(get(K_51213, NM(144), SITE(68891)), NM(131), SITE(68892)), Value(X_51250)}; call(terrace4_51212, undefined, t104351, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t104352 = get(K_51213, NM(144), SITE(68893)); ({ const Value t104353[] = {Value(X_51250), Value(function(w7500, "", 1, {}, 2))}; invoke(t104352, NM(317), SITE(68894), t104353, uint32_t(2)); }); }), Value(0.9), 0)); t104356 ? Value(t104356) : ({ const Value t104354 = get(K_51213, NM(212), SITE(68895)); ({ const Value t104355[] = {Value(function(w7501, "", 1, {Value(X_51250)}, 2))}; invoke(t104354, NM(55), SITE(68896), t104355, uint32_t(1)); }); }); }); truthy(t104359) ? t104359 : Value(!truthy(({ const Value t104357 = K_51213; ({ const Value t104358[] = {Value(X_51250), Value(45.0)}; invoke(t104357, NM(320), SITE(68897), t104358, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t104363 = made(SHAPE(1100), {i_51249->v}); f208(K_51213, t104363, made(SHAPE(1273), {Value(m3_51248), Value(X_51250), Value(54.0), Value(function(w7502, "r", 1, {K_51213, Value(reinterpret_cast<uint64_t>(i_51249), 0)}, 2)), ({ const Value t104360[] = {K_51213, Value(X_51250)}; call(G.ground2_503, undefined, t104360, uint32_t(2)); }), ({ const Value t104361 = K_51213; ({ const Value t104362[] = {get(K_51213, NM(48), SITE(68898)), Value(0.8)}; invoke(t104361, NM(248), SITE(68899), t104362, uint32_t(2)); }); }), Value(function(w7503, "fill", 1, {K_51213}, 2))})); });
}
} }
return undefined;
}
}
const Value t104364 = K_51213; needObject(t104364); Value c2_51223 = get(t104364, NM(154), SITE(68900)); Value L3_51224 = get(t104364, NM(186), SITE(68901)); Value world_51225 = get(t104364, NM(144), SITE(68902)); Value land2_51226 = get(t104364, NM(78), SITE(68903)); Value PX_51227 = get(t104364, NM(311), SITE(68904)); Value PY_51228 = get(t104364, NM(312), SITE(68905)); Value css12_51229 = get(t104364, NM(248), SITE(68906)); Value mixc17_51230 = get(t104364, NM(249), SITE(68907)); Value tone3_51231 = get(t104364, NM(299), SITE(68908)); Value box10_51232 = get(t104364, NM(107), SITE(68909)); Value right_51233 = get(t104364, NM(315), SITE(68910)); Value f3_51234 = get(t104364, NM(196), SITE(68911)); Value dz_51235 = get(t104364, NM(300), SITE(68912)); double doy_51236 = Jmod(num(({ Value t104365 = get(world_51225, NM(366), SITE(68913)); add(t104365, Value((num(get(get(K_51213, NM(146), SITE(68914)), NM(147), SITE(68915))) / 24.0))); })), 365.0);
if (((equal(z_51215, Value(900.0)) || equal(z_51215, Value(1800.0))) || equal(z_51215, Value(480.0)))) {
{
double z2_51255 = (equal(z_51215, Value(1800.0)) ? 900.0 : (equal(z_51215, Value(900.0)) ? 480.0 : 260.0)); double W9_51256 = (equal(z_51215, Value(1800.0)) ? 300.0 : (equal(z_51215, Value(900.0)) ? 150.0 : 90.0)); double a2_51257 = (std::floor(((num(i0_51216) * num(dx_51219)) / W9_51256)) - 1.0); double b_51258 = (std::ceil(((num(add(i0_51216, N8_51217)) * num(dx_51219)) / W9_51256)) + 1.0); double dx2_51260 = ((num(get(K_51213, NM(1494), SITE(68916))) * z2_51255) / num(f3_51234)); Value vine2_51262 = ({ const Value t104366[] = {Value(doy_51236)}; call(G.VINES_501, undefined, t104366, uint32_t(1)); }); double wide4_51263 = (((equal(z_51215, Value(480.0)) && !truthy(get(({ Value t104367 = get(K_51213, NM(389), SITE(68917)); element(t104367, get(K_51213, NM(390), SITE(68918))); }), NM(1877), SITE(68919)))) && !truthy(get(({ Value t104368 = get(K_51213, NM(389), SITE(68920)); element(t104368, get(K_51213, NM(392), SITE(68921))); }), NM(1877), SITE(68922)))) ? 0.4 : 0.9);
{ Box* i_51268 = box(Value(a2_51257));
for (bool t104369 = false;; t104369 = true) { if (t104369) { i_51268 = box(i_51268->v); (i_51268->v = Value((num(i_51268->v) + 1.0)));
 } if (!less(i_51268->v, Value(b_51258), 2)) break;
{
double X_51269 = (num(i_51268->v) * W9_51256);
if ((less(f7506(0.0, world_51225, i_51268, n3_51214), Value(wide4_51263), 1) || !truthy(({ const Value t104370 = world_51225; ({ const Value t104371[] = {Value((X_51269 + (W9_51256 / 2.0))), Value(function(w7507, "", 1, {}, 2))}; invoke(t104370, NM(317), SITE(68923), t104371, uint32_t(2)); }); })))) {
continue;
}
double xb_51271 = (X_51269 + (W9_51256 * (0.82 + (0.18 * num(f7506(1.0, world_51225, i_51268, n3_51214)))))); double top4_51272 = (equal(z_51215, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7506(2.0, world_51225, i_51268, n3_51214))))); double low9_51273 = (equal(z_51215, Value(480.0)) ? 0.6 : 0.97); Value L1_51274 = ({ const Value t104372[] = {Value(X_51269), z_51215}; call(PX_51227, undefined, t104372, uint32_t(2)); }); Value R1_51275 = ({ const Value t104373[] = {Value(xb_51271), z_51215}; call(PX_51227, undefined, t104373, uint32_t(2)); }); Value l2_51276 = ({ const Value t104374[] = {Value(X_51269), Value(z2_51255)}; call(PX_51227, undefined, t104374, uint32_t(2)); }); Value r22_51277 = ({ const Value t104375[] = {Value(xb_51271), Value(z2_51255)}; call(PX_51227, undefined, t104375, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_51275), num(r22_51277))), get(box10_51232, NM(7), SITE(68924)), 0) || less(Value(Jmin(num(L1_51274), num(l2_51276))), right_51233, 1))) {
continue;
}
Value ya_51278 = f7504(X_51269, dx_51219, i0_51216, N8_51217, Y_51221); Value yb_51279 = f7504(xb_51271, dx_51219, i0_51216, N8_51217, Y_51221); Value yc_51280 = f7505(X_51269, PY_51228, land2_51226, n3_51214, f3_51234, dx2_51260, z2_51255); Value yd_51281 = f7505(xb_51271, PY_51228, land2_51226, n3_51214, f3_51234, dx2_51260, z2_51255);
if ((less(yc_51280, add(ya_51278, Value(5.0)), 0) || less(yd_51281, add(yb_51279, Value(5.0)), 0))) {
continue;
}
Value q2_51282 = ({ const Value t104376 = K_51213; ({ const Value t104377[] = {({ const Value t104378 = L3_51224; ({ const Value t104379[] = {({ const Value t104380[] = {Value(double(i32((num(f7506(3.0, world_51225, i_51268, n3_51214)) * 3.0)) | i32(0.0)))}; call(vine2_51262, undefined, t104380, uint32_t(1)); })}; invoke(t104378, NM(282), SITE(68925), t104379, uint32_t(1)); }); })}; invoke(t104376, NM(296), SITE(68926), t104377, uint32_t(1)); }); }); Value col_51283 = ({ const Value t104381[] = {z_51215, q2_51282}; call(tone3_51231, undefined, t104381, uint32_t(2)); });
(void)({ const Value t104382 = c2_51223; invoke(t104382, NM(174), SITE(68927), nullptr, uint32_t(0)); });
for (Walk t104383(listed({listed({Value(0.0), Value(top4_51272)}), listed({Value(0.5), Value((top4_51272 - 0.05))}), listed({Value(1.0), Value((top4_51272 + 0.05))}), listed({Value(1.0), Value(low9_51273)}), listed({Value(0.0), Value(low9_51273)})})); t104383.next();) { const Value t104384 = listOf(t104383.now()); Value u_51291 = element(t104384, 0.0); Value v_51292 = element(t104384, 1.0);
(void)({ const Value t104385 = c2_51223; ({ Arr* t104386 = array(1); spread(t104386, f7508(u_51291, v_51292, L1_51274, R1_51275, l2_51276, r22_51277, ya_51278, yb_51279, yc_51280, yd_51281)); const Value t104386r = invoke(t104385, NM(180), SITE(68928), t104386->a, uint32_t(t104386->n)); keep(t104386); t104386r; }); });
}
(void)({ const Value t104387 = c2_51223; invoke(t104387, NM(179), SITE(68929), nullptr, uint32_t(0)); });
(void)({ const Value t104389 = ({ const Value t104388[] = {col_51283, Value(0.95)}; call(css12_51229, undefined, t104388, uint32_t(2)); }); set(c2_51223, NM(25), t104389, SITE(68930)); t104389; });
(void)({ const Value t104390[] = {Value(function(w7509, "", 0, {c2_51223}, 2))}; call(G.plain_468, undefined, t104390, uint32_t(1)); });
double w_51285 = std::fabs((num(R1_51275) - num(L1_51274))); Value k_51286 = ({ const Value t104391[] = {Value(Jround((w_51285 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_224, undefined, t104391, uint32_t(3)); });
(void)({ const Value t104392 = c2_51223; invoke(t104392, NM(174), SITE(68931), nullptr, uint32_t(0)); });
{ double e_51293 = 1.0;
for (; less(Value(e_51293), k_51286, 0); (e_51293 = (e_51293 + 1.0))) {
{
double u_51294 = (e_51293 / num(k_51286));
(void)({ const Value t104394 = c2_51223; ({ Arr* t104395 = array(1); spread(t104395, f7508(Value(u_51294), Value(top4_51272), L1_51274, R1_51275, l2_51276, r22_51277, ya_51278, yb_51279, yc_51280, yd_51281)); const Value t104395r = invoke(t104394, NM(181), SITE(68932), t104395->a, uint32_t(t104395->n)); keep(t104395); t104395r; }); });
(void)({ const Value t104396 = c2_51223; ({ Arr* t104397 = array(1); spread(t104397, f7508(Value((u_51294 + (0.04 * (num(f7506(4.0, world_51225, i_51268, n3_51214)) - 0.5)))), Value(low9_51273), L1_51274, R1_51275, l2_51276, r22_51277, ya_51278, yb_51279, yc_51280, yd_51281)); const Value t104397r = invoke(t104396, NM(180), SITE(68933), t104397->a, uint32_t(t104397->n)); keep(t104397); t104397r; }); });
}
} }
(void)({ const Value t104400 = ({ const Value t104398[] = {({ const Value t104399[] = {col_51283, get(L3_51224, NM(78), SITE(68934)), Value(0.55)}; call(mixc17_51230, undefined, t104399, uint32_t(3)); }), Value(0.55)}; call(css12_51229, undefined, t104398, uint32_t(2)); }); set(c2_51223, NM(173), t104400, SITE(68935)); t104400; });
(void)({ const double t104401 = 0.8; set(c2_51223, NM(177), Value(t104401), SITE(68936)); t104401; });
(void)({ const Value t104402 = c2_51223; invoke(t104402, NM(178), SITE(68937), nullptr, uint32_t(0)); });
if ((equal(z_51215, Value(900.0)) && less(f7506(5.0, world_51225, i_51268, n3_51214), Value(0.75), 0))) {
{
(void)({ const Value t104403 = c2_51223; invoke(t104403, NM(174), SITE(68938), nullptr, uint32_t(0)); });
for (Walk t104404(listed({Value(0.42), Value(0.7)})); t104404.next();) { Value v_51295 = t104404.now();
{
(void)({ const Value t104405 = c2_51223; ({ Arr* t104406 = array(1); spread(t104406, f7508(Value(0.0), v_51295, L1_51274, R1_51275, l2_51276, r22_51277, ya_51278, yb_51279, yc_51280, yd_51281)); const Value t104406r = invoke(t104405, NM(181), SITE(68939), t104406->a, uint32_t(t104406->n)); keep(t104406); t104406r; }); });
(void)({ const Value t104407 = c2_51223; ({ Arr* t104408 = array(1); spread(t104408, f7508(Value(0.5), add(v_51295, Value((0.03 * num(f7506(6.0, world_51225, i_51268, n3_51214))))), L1_51274, R1_51275, l2_51276, r22_51277, ya_51278, yb_51279, yc_51280, yd_51281)); const Value t104408r = invoke(t104407, NM(180), SITE(68940), t104408->a, uint32_t(t104408->n)); keep(t104408); t104408r; }); });
(void)({ const Value t104409 = c2_51223; ({ Arr* t104410 = array(1); spread(t104410, f7508(Value(1.0), v_51295, L1_51274, R1_51275, l2_51276, r22_51277, ya_51278, yb_51279, yc_51280, yd_51281)); const Value t104410r = invoke(t104409, NM(180), SITE(68941), t104410->a, uint32_t(t104410->n)); keep(t104410); t104410r; }); });
}
}
(void)({ const Value t104415 = ({ const Value t104411[] = {({ const Value t104412[] = {z_51215, ({ const Value t104413 = L3_51224; ({ const Value t104414[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t104413, NM(282), SITE(68942), t104414, uint32_t(1)); }); })}; call(tone3_51231, undefined, t104412, uint32_t(2)); }), Value(0.8)}; call(css12_51229, undefined, t104411, uint32_t(2)); }); set(c2_51223, NM(173), t104415, SITE(68943)); t104415; });
(void)({ const double t104416 = 1.0; set(c2_51223, NM(177), Value(t104416), SITE(68944)); t104416; });
(void)({ const Value t104417 = c2_51223; invoke(t104417, NM(178), SITE(68945), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_51215, Value(260.0))) {
return undefined;
}
Value top3_51237 = Value(array()); double step4_51238 = 8.0;
bool any2_51239 = false;
{ double i_51296 = std::floor((num(({ Value t104422 = get(K_51213, NM(77), SITE(68946)); add(t104422, Value((({ double t104421 = ({ double t104420 = (num(get(box10_51232, NM(7), SITE(68947))) - 20.0); (t104420 - num(({ const Value t104419[] = {get(K_51213, NM(77), SITE(68948)), Value(300.0)}; call(PX_51227, undefined, t104419, uint32_t(2)); }))); }); (t104421 * num(add(Value(300.0), dz_51235))); }) / num(f3_51234)))); })) / step4_51238)); Value x_51297 = Value((-9000000000.0));
for (; ({ Value t104423 = x_51297; less(t104423, add(right_51233, Value(20.0)), 2); }); (i_51296 = (i_51296 + 1.0))) {
{
(void)(x_51297 = ({ const Value t104424[] = {Value((i_51296 * step4_51238)), Value(300.0)}; call(PX_51227, undefined, t104424, uint32_t(2)); }));
Value zf_51298 = Value(300.0);
{ double e_51301 = 0.0;
for (; (e_51301 < 2.0); (e_51301 = (e_51301 + 1.0))) {
{
Value X2_51302 = ({ Value t104429 = get(K_51213, NM(77), SITE(68949)); add(t104429, Value((({ double t104428 = ({ Value t104427 = x_51297; (num(t104427) - num(({ const Value t104426[] = {get(K_51213, NM(77), SITE(68950)), Value(30.0)}; call(PX_51227, undefined, t104426, uint32_t(2)); }))); }); (t104428 * num(add(zf_51298, dz_51235))); }) / num(f3_51234)))); });
(void)(zf_51298 = ({ const Value t104430[] = {world_51225, X2_51302}; call(G.far2_505, undefined, t104430, uint32_t(2)); }));
}
} }
Value X_51299 = ({ Value t104434 = get(K_51213, NM(77), SITE(68951)); add(t104434, Value((({ double t104433 = ({ Value t104432 = x_51297; (num(t104432) - num(({ const Value t104431[] = {get(K_51213, NM(77), SITE(68952)), Value(30.0)}; call(PX_51227, undefined, t104431, uint32_t(2)); }))); }); (t104433 * num(add(zf_51298, dz_51235))); }) / num(f3_51234)))); }); Value y_51300 = ({ const Value t104435[] = {get(R4_51222, NM(438), SITE(68953)), zf_51298}; call(PY_51228, undefined, t104435, uint32_t(2)); });
if (less(zf_51298, Value(84.0), 1)) {
(void)(any2_51239 = true);
}
(void)({ const Value t104436 = top3_51237; ({ const Value t104437[] = {listed({x_51297, y_51300, X_51299})}; invoke(t104436, NM(2), SITE(68954), t104437, uint32_t(1)); }); });
}
} }
if (!any2_51239) {
return undefined;
}
Value y12_51240 = ({ const Value t104438[] = {get(R4_51222, NM(438), SITE(68955)), Value(78.0)}; call(PY_51228, undefined, t104438, uint32_t(2)); }); double y02_51241 = num(({ const Value t104439 = global(NM(14), SITE(68956)); ({ Arr* t104440 = array(1); spread(t104440, ({ const Value t104441 = top3_51237; ({ const Value t104442[] = {Value(function(w7510, "", 1, {}, 2))}; invoke(t104441, NM(16), SITE(68957), t104442, uint32_t(1)); }); })); const Value t104440r = invoke(t104439, NM(302), SITE(68958), t104440->a, uint32_t(t104440->n)); keep(t104440); t104440r; }); })); Value g_51242 = ({ const Value t104443 = c2_51223; ({ const Value t104444[] = {Value(0.0), Value(y02_51241), Value(0.0), Value(Jmax(num(y12_51240), (y02_51241 + 4.0)))}; invoke(t104443, NM(280), SITE(68959), t104444, uint32_t(4)); }); }); Value slope2_51243 = ({ const Value t104445[] = {({ const Value t104446[] = {Value(500.0)}; call(tone3_51231, undefined, t104446, uint32_t(1)); }), get(L3_51224, NM(78), SITE(68960)), Value(0.35)}; call(mixc17_51230, undefined, t104445, uint32_t(3)); }); Value sky2_51244 = ({ const Value t104447[] = {get(L3_51224, NM(13), SITE(68961)), get(L3_51224, NM(289), SITE(68962)), Value(0.55)}; call(mixc17_51230, undefined, t104447, uint32_t(3)); }); Value body3_51245 = ({ const Value t104448 = get(R4_51222, NM(306), SITE(68963)); truthy(t104448) ? t104448 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_51246 = ({ const Value t104449[] = {sky2_51244, ({ const Value t104450 = L3_51224; ({ const Value t104451[] = {body3_51245}; invoke(t104450, NM(282), SITE(68964), t104451, uint32_t(1)); }); }), Value((truthy(get(R4_51222, NM(306), SITE(68965))) ? 0.62 : 0.45))}; call(mixc17_51230, undefined, t104449, uint32_t(3)); });
(void)({ const Value t104452 = g_51242; ({ const Value t104453[] = {Value(0.0), ({ const Value t104454[] = {({ const Value t104455[] = {slope2_51243, deep4_51246, Value((truthy(get(R4_51222, NM(306), SITE(68966))) ? 0.6 : 0.25))}; call(mixc17_51230, undefined, t104455, uint32_t(3)); })}; call(css12_51229, undefined, t104454, uint32_t(1)); })}; invoke(t104452, NM(43), SITE(68967), t104453, uint32_t(2)); }); });
(void)({ const Value t104456 = g_51242; ({ const Value t104457[] = {Value(0.3), ({ const Value t104458[] = {({ const Value t104459[] = {slope2_51243, deep4_51246, Value((truthy(get(R4_51222, NM(306), SITE(68968))) ? 0.88 : 0.72))}; call(mixc17_51230, undefined, t104459, uint32_t(3)); })}; call(css12_51229, undefined, t104458, uint32_t(1)); })}; invoke(t104456, NM(43), SITE(68969), t104457, uint32_t(2)); }); });
(void)({ const Value t104460 = g_51242; ({ const Value t104461[] = {Value(0.75), ({ const Value t104462[] = {deep4_51246}; call(css12_51229, undefined, t104462, uint32_t(1)); })}; invoke(t104460, NM(43), SITE(68970), t104461, uint32_t(2)); }); });
(void)({ const Value t104463 = g_51242; ({ const Value t104464[] = {Value(1.0), ({ const Value t104465[] = {({ const Value t104466[] = {deep4_51246, get(L3_51224, NM(78), SITE(68971)), Value(0.3)}; call(mixc17_51230, undefined, t104466, uint32_t(3)); })}; call(css12_51229, undefined, t104465, uint32_t(1)); })}; invoke(t104463, NM(43), SITE(68972), t104464, uint32_t(2)); }); });
(void)({ const Value t104467 = c2_51223; invoke(t104467, NM(174), SITE(68973), nullptr, uint32_t(0)); });
(void)({ const Value t104468 = c2_51223; ({ const Value t104469[] = {element(element(top3_51237, 0.0), 0.0), y12_51240}; invoke(t104468, NM(181), SITE(68974), t104469, uint32_t(2)); }); });
for (Walk t104470(top3_51237); t104470.next();) { const Value t104471 = listOf(t104470.now()); Value x_51304 = element(t104471, 0.0); Value y_51305 = element(t104471, 1.0);
(void)({ const Value t104472 = c2_51223; ({ const Value t104473[] = {x_51304, y_51305}; invoke(t104472, NM(180), SITE(68975), t104473, uint32_t(2)); }); });
}
(void)({ const Value t104474 = c2_51223; ({ const Value t104475[] = {element(({ const Value t104476 = top3_51237; ({ const Value t104477[] = {Value((-1.0))}; invoke(t104476, NM(53), SITE(68976), t104477, uint32_t(1)); }); }), 0.0), y12_51240}; invoke(t104474, NM(180), SITE(68977), t104475, uint32_t(2)); }); });
(void)({ const Value t104478 = c2_51223; invoke(t104478, NM(179), SITE(68978), nullptr, uint32_t(0)); });
(void)({ const Value t104479 = g_51242; set(c2_51223, NM(25), t104479, SITE(68979)); t104479; });
(void)({ const Value t104480 = c2_51223; invoke(t104480, NM(176), SITE(68980), nullptr, uint32_t(0)); });
(void)f180(K_51213, MISSING);
(void)({ const Value t104481 = c2_51223; invoke(t104481, NM(174), SITE(68981), nullptr, uint32_t(0)); });
(void)({ const Value t104482 = top3_51237; ({ const Value t104483[] = {Value(function(w7511, "", 2, {c2_51223}, 2))}; invoke(t104482, NM(21), SITE(68982), t104483, uint32_t(1)); }); });
(void)({ const Value t104486 = ({ const Value t104484[] = {({ const Value t104485[] = {get(K_51213, NM(48), SITE(68983)), slope2_51243, Value(0.3)}; call(mixc17_51230, undefined, t104485, uint32_t(3)); }), Value(0.6)}; call(css12_51229, undefined, t104484, uint32_t(2)); }); set(c2_51223, NM(173), t104486, SITE(68984)); t104486; });
(void)({ const double t104487 = 0.9; set(c2_51223, NM(177), Value(t104487), SITE(68985)); t104487; });
(void)({ const Value t104488 = c2_51223; invoke(t104488, NM(178), SITE(68986), nullptr, uint32_t(0)); });
(void)({ const Value t104489 = c2_51223; invoke(t104489, NM(31), SITE(68987), nullptr, uint32_t(0)); });
(void)({ const Value t104490 = c2_51223; invoke(t104490, NM(174), SITE(68988), nullptr, uint32_t(0)); });
(void)({ const Value t104491 = c2_51223; ({ const Value t104492[] = {element(element(top3_51237, 0.0), 0.0), y12_51240}; invoke(t104491, NM(181), SITE(68989), t104492, uint32_t(2)); }); });
for (Walk t104493(top3_51237); t104493.next();) { const Value t104494 = listOf(t104493.now()); Value x_51309 = element(t104494, 0.0); Value y_51310 = element(t104494, 1.0);
(void)({ const Value t104495 = c2_51223; ({ const Value t104496[] = {x_51309, y_51310}; invoke(t104495, NM(180), SITE(68990), t104496, uint32_t(2)); }); });
}
(void)({ const Value t104497 = c2_51223; ({ const Value t104498[] = {element(({ const Value t104499 = top3_51237; ({ const Value t104500[] = {Value((-1.0))}; invoke(t104499, NM(53), SITE(68991), t104500, uint32_t(1)); }); }), 0.0), y12_51240}; invoke(t104497, NM(180), SITE(68992), t104498, uint32_t(2)); }); });
(void)({ const Value t104501 = c2_51223; invoke(t104501, NM(305), SITE(68993), nullptr, uint32_t(0)); });
(void)({ const Value t104502[] = {K_51213, made(SHAPE(464), {get(R4_51222, NM(438), SITE(68994)), Value(80.0), Value(Jmax(120.0, num(({ const Value t104503 = global(NM(14), SITE(68995)); ({ Arr* t104504 = array(1); spread(t104504, ({ const Value t104505 = top3_51237; ({ const Value t104506[] = {Value(function(w7512, "", 1, {world_51225}, 2))}; invoke(t104505, NM(16), SITE(68996), t104506, uint32_t(1)); }); })); const Value t104504r = invoke(t104503, NM(303), SITE(68997), t104504->a, uint32_t(t104504->n)); keep(t104504); t104504r; }); })))), Value(91.0), body3_51245})}; call(G.waves_6265, undefined, t104502, uint32_t(2)); });
(void)({ const Value t104507 = c2_51223; invoke(t104507, NM(38), SITE(68998), nullptr, uint32_t(0)); });
return undefined;
}
// under2 13644
Value w7667(const Call& c) { (void)c;     Value K_52020 = c[0]; Value B13_52021 = c[1]; Value F6_52022 = c[2]; Value T5_52023 = c[3]; Value w_52024 = c[4]; Value y02_52025 = c[5]; Value y12_52026 = c[6]; Value col_52027 = c[7]; 
const Value t106319 = K_52020; needObject(t106319); Value c2_52028 = get(t106319, NM(154), SITE(70157));
(void)({ const Value t106320 = c2_52028; invoke(t106320, NM(174), SITE(70158), nullptr, uint32_t(0)); });
(void)({ const Value t106321 = c2_52028; ({ const Value t106322[] = {({ const Value t106323 = B13_52021; ({ const Value t106324[] = {Value((-num(w_52024)))}; invoke(t106323, NM(108), SITE(70159), t106324, uint32_t(1)); }); }), ({ const Value t106325 = B13_52021; ({ const Value t106326[] = {y02_52025}; invoke(t106325, NM(256), SITE(70160), t106326, uint32_t(1)); }); })}; invoke(t106321, NM(181), SITE(70161), t106322, uint32_t(2)); }); });
(void)({ const Value t106327 = c2_52028; ({ const Value t106328[] = {({ const Value t106329 = B13_52021; ({ const Value t106330[] = {w_52024}; invoke(t106329, NM(108), SITE(70162), t106330, uint32_t(1)); }); }), ({ const Value t106331 = B13_52021; ({ const Value t106332[] = {y02_52025}; invoke(t106331, NM(256), SITE(70163), t106332, uint32_t(1)); }); })}; invoke(t106327, NM(180), SITE(70164), t106328, uint32_t(2)); }); });
(void)({ const Value t106333 = c2_52028; ({ const Value t106334[] = {({ const Value t106335 = F6_52022; ({ const Value t106336[] = {w_52024}; invoke(t106335, NM(108), SITE(70165), t106336, uint32_t(1)); }); }), ({ const Value t106337 = F6_52022; ({ const Value t106338[] = {y12_52026}; invoke(t106337, NM(256), SITE(70166), t106338, uint32_t(1)); }); })}; invoke(t106333, NM(180), SITE(70167), t106334, uint32_t(2)); }); });
(void)({ const Value t106339 = c2_52028; ({ const Value t106340[] = {({ const Value t106341 = F6_52022; ({ const Value t106342[] = {Value((-num(w_52024)))}; invoke(t106341, NM(108), SITE(70168), t106342, uint32_t(1)); }); }), ({ const Value t106343 = F6_52022; ({ const Value t106344[] = {y12_52026}; invoke(t106343, NM(256), SITE(70169), t106344, uint32_t(1)); }); })}; invoke(t106339, NM(180), SITE(70170), t106340, uint32_t(2)); }); });
(void)({ const Value t106345 = c2_52028; invoke(t106345, NM(179), SITE(70171), nullptr, uint32_t(0)); });
(void)({ const Value t106352 = ({ const Value t106346 = K_52020; ({ const Value t106347[] = {({ const Value t106348 = K_52020; ({ const Value t106349[] = {({ const Value t106350 = T5_52023; ({ const Value t106351[] = {col_52027}; invoke(t106350, NM(663), SITE(70172), t106351, uint32_t(1)); }); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52020, NM(186), SITE(70173)), NM(218), SITE(70174)))))}; invoke(t106348, NM(249), SITE(70175), t106349, uint32_t(3)); }); })}; invoke(t106346, NM(248), SITE(70176), t106347, uint32_t(1)); }); }); set(c2_52028, NM(25), t106352, SITE(70177)); t106352; });
(void)({ const Value t106353 = c2_52028; invoke(t106353, NM(176), SITE(70178), nullptr, uint32_t(0)); });
return undefined;
}
// function 13702
Value w7674(const Call& c) { (void)c;   const Value c2_52053 = c.fn->held_()[0]; const double q2_52063 = num(c.fn->held_()[1]);  Value p_52065 = c[0]; Value n3_52066 = c[1]; 
return ({ const Value t106490 = c2_52053; const Value t106491 = element(t106490, (truthy(n3_52066) ? TX(106) : TX(107))); ({ const Value t106492[] = {element(p_52065, 0.0), element(p_52065, q2_52063)}; call(t106491, t106490, t106492, uint32_t(2)); }); });
}
// function 13720
Value w7676(const Call& c) { (void)c;     Value q2_52072 = c[0]; 
return Value((num(q2_52072) * 0.55));
}
// kid 14899
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value K_52636 = c[0]; Value i_52637 = c[1]; Value t108029 = c[2]; if (t108029.undef()) t108029 = Value(object()); Value o_52638 = t108029; 
return ({ Obj* t108030 = object(5); copyInto(t108030, ({ const Value t108031 = K_52636; ({ const Value t108032[] = {i_52637}; invoke(t108031, NM(368), SITE(71269), t108032, uint32_t(1)); }); })); t108030->put(NM(158), Value(0.64)); t108030->put(NM(98), Value((less(get(K_52636, NM(347), SITE(71270)), Value(0.4), 1) ? 3.0 : 0.0))); t108030->put(NM(99), element(G.HATS_654, Jmod(std::fabs(num(i_52637)), 5.0))); copyInto(t108030, o_52638); Value{t108030}; });
}
// drydock 16248
Value w7845(const Call& c) { Globals& G = *now_; (void)c;     Value K_53213 = c[0]; Value i_53214 = c[1]; Value T5_53215 = c[2]; 
Value R4_53216 = ({ const Value t109960[] = {K_53213}; call(G.river2_669, undefined, t109960, uint32_t(1)); }); Value y_53217 = (truthy(R4_53216) ? ({ const Value t109961 = K_53213; ({ const Value t109962[] = {get(R4_53216, NM(438), SITE(72686)), get(i_53214, NM(133), SITE(72687))}; invoke(t109961, NM(312), SITE(72688), t109962, uint32_t(2)); }); }) : get(T5_53215, NM(8), SITE(72689))); Value P15_53218 = ({ Value t109966 = ({ Obj* t109963 = object(2); copyInto(t109963, T5_53215); t109963->put(NM(8), y_53217); Value{t109963}; }); f128(K_53213, t109966, made(SHAPE(209), {Value((less(({ const Value t109964 = T5_53215; ({ const Value t109965[] = {Value(1.0)}; invoke(t109964, NM(152), SITE(72690), t109965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_53219 = ({ Value t109969 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t109969, double(i32((num(({ const Value t109967 = T5_53215; ({ const Value t109968[] = {Value(2.0)}; invoke(t109967, NM(152), SITE(72691), t109968, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t109970 = P15_53218; ({ const Value t109971[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t109970, NM(107), SITE(72692), t109971, uint32_t(5)); }); });
for (Walk t109972(listed({Value((-44.0)), Value(34.0)})); t109972.next();) { Value a2_53220 = t109972.now();
(void)({ const Value t109973 = P15_53218; ({ const Value t109974[] = {listed({listed({Value((num(a2_53220) - 2.4)), Value(11.0)}), listed({Value((num(a2_53220) - 2.4)), Value(35.0)})}), listed({listed({add(a2_53220, Value(2.4)), Value(11.0)}), listed({add(a2_53220, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t109973, NM(271), SITE(72693), t109974, uint32_t(5)); }); });
}
(void)({ const Value t109975 = P15_53218; ({ const Value t109976[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_53219}; invoke(t109975, NM(260), SITE(72694), t109976, uint32_t(2)); }); });
(void)({ const Value t109977 = P15_53218; ({ const Value t109978[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t109977, NM(260), SITE(72695), t109978, uint32_t(3)); }); });
(void)({ const Value t109979 = P15_53218; ({ const Value t109980[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t109979, NM(107), SITE(72696), t109980, uint32_t(5)); }); });
(void)({ const Value t109981 = P15_53218; ({ const Value t109982[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_53214, NM(131), SITE(72697))}; invoke(t109981, NM(269), SITE(72698), t109982, uint32_t(9)); }); });
(void)({ const Value t109983 = P15_53218; ({ const Value t109984[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t109983, NM(107), SITE(72699), t109984, uint32_t(5)); }); });
for (Walk t109985(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t109985.next();) { const Value t109986 = listOf(t109985.now()); Value a2_53221 = element(t109986, 0.0); Value w_53222 = element(t109986, 1.0);
{
(void)({ const Value t109987 = P15_53218; ({ const Value t109988[] = {a2_53221, Value(5.0), w_53222, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t109987, NM(107), SITE(72700), t109988, uint32_t(5)); }); });
(void)({ const Value t109989 = P15_53218; ({ const Value t109990[] = {add(a2_53221, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_53214, NM(131), SITE(72701)), a2_53221)}; invoke(t109989, NM(269), SITE(72702), t109990, uint32_t(9)); }); });
}
}
for (Walk t109991(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t109991.next();) { const Value t109992 = listOf(t109991.now()); Value a2_53223 = element(t109992, 0.0); Value d_53224 = element(t109992, 1.0); Value hook_53225 = element(t109992, 2.0);
{
(void)({ const Value t109993 = P15_53218; ({ const Value t109994[] = {listed({listed({Value((num(a2_53223) - 2.4)), Value(35.0)}), listed({Value((num(a2_53223) - 1.4)), Value(78.0)})}), listed({listed({add(a2_53223, Value(2.4)), Value(35.0)}), listed({add(a2_53223, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t109993, NM(271), SITE(72703), t109994, uint32_t(5)); }); });
(void)({ const Value t109995 = P15_53218; ({ const Value t109996[] = {listed({listed({listed({Value((num(a2_53223) - (14.0 * num(d_53224)))), Value(72.0)}), listed({a2_53223, Value(78.0)}), listed({add(a2_53223, Value((52.0 * num(d_53224)))), Value(90.0)})}), listed({listed({Value((num(a2_53223) - (14.0 * num(d_53224)))), Value(72.0)}), listed({a2_53223, Value(90.0)}), listed({add(a2_53223, Value((52.0 * num(d_53224)))), Value(90.0)})}), listed({listed({a2_53223, Value(78.0)}), listed({a2_53223, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_53215, NM(250), SITE(72704))))))}; invoke(t109995, NM(261), SITE(72705), t109996, uint32_t(3)); }); });
(void)({ const Value t109997 = P15_53218; ({ const Value t109998[] = {listed({listed({listed({add(a2_53223, Value((48.0 * num(d_53224)))), Value(90.0)}), listed({add(a2_53223, Value((48.0 * num(d_53224)))), hook_53225})})}), get(P15_53218, NM(254), SITE(72706)), Value(0.7)}; invoke(t109997, NM(261), SITE(72707), t109998, uint32_t(3)); }); });
(void)({ const Value t109999 = P15_53218; ({ const Value t110000[] = {add(a2_53223, Value((47.2 * num(d_53224)))), Value((num(hook_53225) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t109999, NM(107), SITE(72708), t110000, uint32_t(6)); }); });
(void)({ const Value t110001 = P15_53218; ({ const Value t110002[] = {a2_53223, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110001, NM(272), SITE(72709), t110002, uint32_t(4)); }); });
}
}
(void)({ const Value t110003 = P15_53218; ({ const Value t110004[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t110003, NM(107), SITE(72710), t110004, uint32_t(5)); }); });
(void)({ const Value t110005 = P15_53218; ({ const Value t110006[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t110005, NM(107), SITE(72711), t110006, uint32_t(6)); }); });
if ((less(get(get(K_53213, NM(186), SITE(72712)), NM(218), SITE(72713)), Value(0.3), 1) && (std::sin((num(get(K_53213, NM(148), SITE(72714))) * 17.0)) > 0.55))) {
(void)({ const Value t110007 = P15_53218; ({ const Value t110008[] = {Value((40.0 + (20.0 * std::sin((num(get(K_53213, NM(148), SITE(72715))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t110007, NM(272), SITE(72716), t110008, uint32_t(5)); }); });
}
(void)({ const Value t110009[] = {K_53213, P15_53218, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_433, undefined, t110009, uint32_t(5)); });
return undefined;
}
// shade 17761
Value w7972(const Call& c) { (void)c;     Value sd_54159 = c[0]; Value e_54160 = c[1]; Value n3_54161 = c[2]; 
double v_54163 = f7973(e_54160, sd_54159, n3_54161);
return Value(((v_54163 == f7973(Value((num(e_54160) - 1.0)), sd_54159, n3_54161)) ? Jmod((v_54163 + 1.0), num(n3_54161)) : v_54163));
}
// lane 22819
Value w8275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55392 = c[0]; 
return (equal(o_55392, get(self, NM(550), SITE(76479))) ? Value(({ Value t115557 = get(o_55392, NM(951), SITE(76471)); Jmax(num(t115557), num((less(get(o_55392, NM(951), SITE(76473)), Value(0.0), 0) ? get(o_55392, NM(951), SITE(76472)) : Value(0.0)))); })) : (less(get(o_55392, NM(139), SITE(76478)), Value(0.0), 1) ? get(o_55392, NM(53), SITE(76474)) : ({ Value t115558 = get(o_55392, NM(53), SITE(76475)); add(t115558, get(get(o_55392, NM(581), SITE(76476)), NM(250), SITE(76477))); })));
}
// gone 24048
Value w8388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_56046 = c[0]; Value half5_56047 = c[1]; Value rel_56048 = c[2]; 
return Value((less(d_56046, Value(0.0), 0) && (less(d_56046, Value((-num(half5_56047))), 0) || (less(rel_56048, Value(0.5), 1) && ((num(add(d_56046, half5_56047)) / num(rel_56048)) < 0.5)))));
}
// pocket 26057
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value t_56822 = c[0]; 
Value u_56823 = ({ const Value t119798[] = {t_56822, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1015, undefined, t119798, uint32_t(4)); });
return made(SHAPE(1410), {({ const Value t119799[] = {Value(0.05), Value((-0.03)), u_56823}; call(G.mix4_1013, undefined, t119799, uint32_t(3)); }), Value(0.885), ({ Value t119802 = ({ const Value t119800[] = {Value((-0.07)), Value(0.0), u_56823}; call(G.mix4_1013, undefined, t119800, uint32_t(3)); }); add(t119802, Value((0.008 * num(({ const Value t119801[] = {Value((num(t_56822) * 0.8))}; call(G.sin2_1004, undefined, t119801, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t119803[] = {Value(0.17), Value(0.1), u_56823}; call(G.mix4_1013, undefined, t119803, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t119804[] = {Value((-0.03)), Value((-0.09)), u_56823}; call(G.mix4_1013, undefined, t119804, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t119805[] = {Value((num(t_56822) * 0.3))}; call(G.sin2_1004, undefined, t119805, uint32_t(1)); }))))});
}
// sneeze 26087
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value t_56842 = c[0]; 
Value a2_56843 = ({ const Value t119840[] = {t_56842, Value(0.1), Value(0.9)}; call(G.ease2_1014, undefined, t119840, uint32_t(3)); }); double j_56844 = ({ Value t119843 = ({ const Value t119841[] = {t_56842, Value(1.0), Value(1.12)}; call(G.ease2_1014, undefined, t119841, uint32_t(3)); }); (num(t119843) * (1.0 - num(({ const Value t119842[] = {t_56842, Value(1.3), Value(1.9)}; call(G.ease2_1014, undefined, t119842, uint32_t(3)); })))); });
return made(SHAPE(1409), {Value(((((-0.12) * num(a2_56843)) * (1.0 - j_56844)) + (0.5 * j_56844))), ({ const Value t119844[] = {G.D3_1017, listed({Value(0.13), Value(0.1)}), a2_56843}; call(G.mid2_1016, undefined, t119844, uint32_t(3)); }), G.E_1018, Value(((((-0.35) * num(a2_56843)) * (1.0 - j_56844)) + (0.5 * j_56844)))});
}
// function 27402
Value w8647(const Call& c) { (void)c;     Value x_57085 = c[0]; Value i_57086 = c[1]; 
return glue({TX(1694), x_57085, TX(6762), add(x_57085, Value(0.06)), TX(6763), Value((num(x_57085) - 0.03)), TX(220), Value((0.56 + (0.05 * double(i32(num(i_57086)) & i32(1.0))))), TX(1578), add(x_57085, Value(0.14)), TX(6763), add(x_57085, Value(0.09)), TX(6764)});
}
// up 30414
Value w8711(const Call& c) { Globals& G = *now_; (void)c;   const Value l_57371 = c.fn->held_()[0]; const Value A3_57369 = c.fn->held_()[1]; const Value r_57372 = c.fn->held_()[2]; const Value B13_57370 = c.fn->held_()[3];  Value X_57373 = c[0]; 
return ({ const Value t120714[] = {({ const Value t120715[] = {Value((({ double t120716 = (truthy(l_57371) ? (num(X_57373) - num(A3_57369)) : 99.0); Jmin(t120716, (truthy(r_57372) ? (num(B13_57370) - num(X_57373)) : 99.0)); }) / 9.0))}; call(G.clamp4_224, undefined, t120715, uint32_t(1)); })}; call(G.S2_226, undefined, t120714, uint32_t(1)); });
}
// function 31491
Value w8818(const Call& c) { (void)c;   const Value q2_57757 = c.fn->held_()[0]; const Value B13_57734 = c.fn->held_()[1]; const Value x_57756 = c.fn->held_()[2]; const double w_57750 = num(c.fn->held_()[3]); const Value P15_57736 = c.fn->held_()[4]; const double t_57751 = num(c.fn->held_()[5]); const Value n3_57758 = c.fn->held_()[6];  Value c2_57769 = c[0]; Value e_57770 = c[1]; 
double h4_57771 = (1.2 / num(lengthOf(q2_57757, SITE(82434)))); double y_57772 = (7.25 - (h4_57771 * num(add(e_57770, Value(1.0)))));
(void)f8816(0.0, 0.9, y_57772, (y_57772 + h4_57771), c2_57769, B13_57734, x_57756, w_57750, P15_57736, t_57751, n3_57758);
(void)f8816(0.9, 1.8, y_57772, (y_57772 + h4_57771), c2_57769, B13_57734, x_57756, w_57750, P15_57736, t_57751, n3_57758);
return undefined;
}
// function 32220
Value w8861(const Call& c) { (void)c;     Value y_58013 = c[0]; 
return listed({listed({Value((-5.2)), y_58013}), listed({Value((-1.8)), y_58013})});
}
// function 37812
static Sleeper g9040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58598 = c[0]; 
Value s2_58599 = ({ const Value t125612 = S37_58598; ({ const Value t125613[] = {TX(12), TX(9)}; invoke(t125612, NM(946), SITE(85188), t125613, uint32_t(2)); }); }); Value a2_58600 = ({ const Value t125614 = S37_58598; ({ const Value t125615[] = {TX(727), s2_58599}; invoke(t125614, NM(947), SITE(85189), t125615, uint32_t(2)); }); });
(void)({ const Value t125618 = ({ const Value t125616 = S37_58598; ({ const Value t125617[] = {TX(6825), TX(6826), TX(78)}; invoke(t125616, NM(946), SITE(85190), t125617, uint32_t(3)); }); }); set(a2_58600, NM(163), t125618, SITE(85191)); t125618; });
(void)({ const double t125619 = 2.0; set(a2_58600, NM(98), Value(t125619), SITE(85192)); t125619; });
(void)({ const Value t125620 = TX(981); set(a2_58600, NM(99), t125620, SITE(85193)); t125620; });
(void)({ const Value t125621 = TX(990); set(a2_58600, NM(57), t125621, SITE(85194)); t125621; });
(void)(co_await Each{({ const Value t125622 = a2_58600; ({ const Value t125623[] = {get(S37_58598, NM(7), SITE(85195)), get(S37_58598, NM(133), SITE(85196))}; invoke(t125622, NM(945), SITE(85197), t125623, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125624 = a2_58600; ({ const Value t125625[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(859)})}; invoke(t125624, NM(949), SITE(85198), t125625, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125626 = a2_58600; ({ const Value t125627[] = {TX(982), Value(5.0), made(SHAPE(118), {TX(1265)})}; invoke(t125626, NM(949), SITE(85199), t125627, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125628 = a2_58600; ({ const Value t125629[] = {TX(511), Value(1.6)}; invoke(t125628, NM(949), SITE(85200), t125629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125630 = a2_58600; ({ const Value t125631[] = {Value((equal(s2_58599, TX(12)) ? 1.0 : (-1.0)))}; invoke(t125630, NM(951), SITE(85201), t125631, uint32_t(1)); }); })});
co_return undefined;
}
Value w9040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37929
static Sleeper g9058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58643 = c[0]; 
Value a2_58644 = ({ const Value t125861 = S37_58643; ({ const Value t125862[] = {TX(1000), TX(12)}; invoke(t125861, NM(947), SITE(85364), t125862, uint32_t(2)); }); }); Value b_58645 = ({ const Value t125863 = S37_58643; ({ const Value t125864[] = {({ const Value t125865 = S37_58643; ({ const Value t125866[] = {TX(765), TX(715), TX(762)}; invoke(t125865, NM(946), SITE(85365), t125866, uint32_t(3)); }); }), TX(9)}; invoke(t125863, NM(947), SITE(85366), t125864, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125867 = S37_58643; ({ const Value t125868[] = {({ const Value t125869 = a2_58644; ({ const Value t125870[] = {Value((num(get(S37_58643, NM(7), SITE(85367))) - 2.0)), get(S37_58643, NM(133), SITE(85368))}; invoke(t125869, NM(945), SITE(85369), t125870, uint32_t(2)); }); }), ({ const Value t125871 = b_58645; ({ const Value t125872[] = {add(get(S37_58643, NM(7), SITE(85370)), Value(2.0)), get(S37_58643, NM(133), SITE(85371))}; invoke(t125871, NM(945), SITE(85372), t125872, uint32_t(2)); }); })}; invoke(t125867, NM(285), SITE(85373), t125868, uint32_t(2)); }); })});
{ double i_58646 = 0.0;
for (; (i_58646 < 5.0); (i_58646 = (i_58646 + 1.0))) {
{
const Value t125874 = listOf((truthy(double(i32(i_58646) & i32(1.0))) ? listed({b_58645, a2_58644}) : listed({a2_58644, b_58645}))); Value p_58647 = element(t125874, 0.0); Value q2_58648 = element(t125874, 1.0);
(void)(co_await Each{({ const Value t125875 = p_58647; ({ const Value t125876[] = {TX(833), Value(1.0), made(SHAPE(209), {Value((equal(p_58647, a2_58644) ? 1.0 : (-1.0)))})}; invoke(t125875, NM(949), SITE(85374), t125876, uint32_t(3)); }); })});
Value s2_58649 = ({ const Value t125877 = S37_58643; ({ const Value t125878[] = {TX(1001), get(p_58647, NM(7), SITE(85375)), get(S37_58643, NM(133), SITE(85376)), made(SHAPE(296), {Value(true)})}; invoke(t125877, NM(954), SITE(85377), t125878, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125879 = p_58647; ({ const Value t125880[] = {TX(991), Value(1.0)}; invoke(t125879, NM(949), SITE(85378), t125880, uint32_t(2)); }); })});
(void)({ const bool t125881 = false; set(s2_58649, NM(979), Value(t125881), SITE(85379)); t125881; });
double t_58650 = 0.0;
while ((t_58650 < 1.0)) {
{
(void)(t_58650 = ({ double t125882 = t_58650; (t125882 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t125886 = ({ Value t125885 = get(p_58647, NM(7), SITE(85380)); add(t125885, Value(({ double t125884 = ({ Value t125883 = get(q2_58648, NM(7), SITE(85381)); (num(t125883) - num(get(p_58647, NM(7), SITE(85382)))); }); (t125884 * t_58650); }))); }); set(s2_58649, NM(7), t125886, SITE(85383)); t125886; });
(void)({ const double t125889 = ({ double t125888 = (1.2 + ({ double t125887 = (1.4 * t_58650); (t125887 * (1.0 - t_58650)); })); (t125888 - (0.3 * t_58650)); }); set(s2_58649, NM(665), Value(t125889), SITE(85384)); t125889; });
}
}
(void)({ const bool t125890 = true; set(s2_58649, NM(955), Value(t125890), SITE(85385)); t125890; });
if (truthy(({ const Value t125891 = S37_58643; ({ const Value t125892[] = {Value(0.6)}; invoke(t125891, NM(236), SITE(85386), t125892, uint32_t(1)); }); }))) {
{
(void)({ const Value t125893 = S37_58643; ({ const Value t125894[] = {TX(1014), Value((-18.0)), p_58647}; invoke(t125893, NM(930), SITE(85387), t125894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125895 = q2_58648; ({ const Value t125896[] = {(truthy(({ const Value t125897 = S37_58643; ({ const Value t125898[] = {Value(0.3)}; invoke(t125897, NM(236), SITE(85388), t125898, uint32_t(1)); }); })) ? TX(1061) : TX(729)), Value(1.8)}; invoke(t125895, NM(949), SITE(85389), t125896, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t125899 = S37_58643; ({ const Value t125900[] = {({ const Value t125901 = a2_58644; ({ const Value t125902[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t125901, NM(951), SITE(85390), t125902, uint32_t(2)); }); }), ({ const Value t125903 = b_58645; ({ const Value t125904[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t125903, NM(951), SITE(85391), t125904, uint32_t(2)); }); })}; invoke(t125899, NM(285), SITE(85392), t125900, uint32_t(2)); }); })});
co_return undefined;
}
Value w9058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 39122
Value w9112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86036)), NM(956), SITE(86037));
}
// direct 39640
Value w9188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59063 = c[0]; 
Value N8_59064 = get(self, NM(514), SITE(86792)); Value R4_59065 = get(self, NM(1295), SITE(86793)); Value E2_59066 = get(self, NM(500), SITE(86794)); Value G17_59067 = get(self, NM(1425), SITE(86795)); double k_59069 = std::sqrt(num(E2_59066));
Value M7_59070 = get(self, NM(2097), SITE(86796));
if ((!truthy(M7_59070) || (({ const Value t127522 = M7_59070; const Value t127524 = get(t127522, NM(147), SITE(86797)); const double t127525 = (num(t127524) - num(dt_59063)); set(t127522, NM(147), Value(t127525), SITE(86798)); t127525; }) < 0.0))) {
(void)(M7_59070 = ({ const Value t127527 = (truthy(({ const Value t127526 = M7_59070; !truthy(t127526) ? t127526 : Value(!truthy(get(M7_59070, NM(789), SITE(86799)))); })) ? made(SHAPE(1513), {Value(true), Value((f9189(35.0, 100.0, R4_59065) / k_59069))}) : made(SHAPE(1514), {Value(false), Value((f9189(60.0, 150.0, R4_59065) * k_59069)), Value((less(E2_59066, Value(0.3), 0) ? 1.0 : ((less(E2_59066, Value(0.8), 1) && less(call(R4_59065, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2097), t127527, SITE(86800)); t127527; }));
}
{ double i_59076 = 1.0;
for (; (i_59076 < 4.0); (i_59076 = (i_59076 + 1.0))) {
(void)({ const Value t127529 = N8_59064; const Value t127530 = Value(i_59076); const Value t127531 = element(t127529, t127530); const double t127532 = (num(t127531) - (num(dt_59063) * (0.4 + (0.6 * num(E2_59066))))); put(t127529, t127530, Value(t127532)); t127532; });
} }
Value on13_59071 = ({ const Value t127533 = self; invoke(t127533, NM(2314), SITE(86801), nullptr, uint32_t(0)); }); bool full_59072 = (less(on13_59071, get(self, NM(103), SITE(86802)), 3) || ({ Value t127535 = ({ const Value t127534 = self; invoke(t127534, NM(1303), SITE(86803), nullptr, uint32_t(0)); }); less(t127535, Value((2.0 + (5.0 * num(E2_59066)))), 1); }));
(void)({ const Value t127536 = self; const Value t127538 = get(t127536, NM(318), SITE(86804)); const double t127539 = (num(t127538) - (num(dt_59063) * (truthy(on13_59071) ? 1.0 : 1.7))); set(t127536, NM(318), Value(t127539), SITE(86805)); t127539; });
(void)({ const double t127540 = (3.1 / Jpow(num(E2_59066), 0.8)); set(G17_59067, NM(975), Value(t127540), SITE(86806)); t127540; });
(void)({ const double t127541 = (less(E2_59066, Value(0.7), 1) ? 3.0 : 2.0); set(G17_59067, NM(3), Value(t127541), SITE(86807)); t127541; });
(void)({ const bool t127542 = (full_59072 || less(get(self, NM(318), SITE(86808)), Value(0.0), 1)); set(G17_59067, NM(2425), Value(t127542), SITE(86809)); t127542; });
if (truthy(({ const Value t127543 = get(G17_59067, NM(2425), SITE(86810)); truthy(t127543) ? t127543 : get(G17_59067, NM(2763), SITE(86811)); }))) {
return undefined;
}
Value odd3_59073 = ({ const Value t127544 = get(self, NM(2901), SITE(86812)); ({ const Value t127545[] = {Value(function(w9190, "", 1, {}, 2))}; invoke(t127544, NM(55), SITE(86813), t127545, uint32_t(1)); }); });
{ double r_59078 = 3.0;
for (; (r_59078 >= 0.0); (r_59078 = (r_59078 - 1.0))) {
{
if (truthy(({ const Value t127549 = ({ const double t127547 = r_59078; !truthy(t127547) ? Value(t127547) : Value(less(element(N8_59064, r_59078), Value(0.0), 1)); }); truthy(t127549) ? t127549 : ({ const bool t127548 = (r_59078 > 1.0); !t127548 ? Value(t127548) : odd3_59073; }); }))) {
continue;
}
Value p_59079 = ({ const Value t127550 = self; ({ const Value t127551[] = {Value(r_59078)}; invoke(t127550, NM(946), SITE(86814), t127551, uint32_t(1)); }); });
if (!truthy(p_59079)) {
{
if (truthy(r_59078)) {
(void)({ const double t127552 = 6.0; put(N8_59064, Value(r_59078), Value(t127552)); t127552; });
}
continue;
}
}
if (truthy(r_59078)) {
(void)({ double t127555 = r_59078; ({ const Value t127554 = ({ Value t127553 = listed({Value(0.0), Value(f9189(110.0, 230.0, R4_59065)), Value(f9189(290.0, 560.0, R4_59065)), Value(f9189(760.0, 1300.0, R4_59065))}); element(t127553, r_59078); }); put(N8_59064, Value(t127555), t127554); t127554; }); });
}
(void)({ const double t127556 = ((truthy(get(M7_59070, NM(789), SITE(86815))) ? f9189(25.0, 65.0, R4_59065) : f9189(13.0, 40.0, R4_59065)) / k_59069); set(self, NM(318), Value(t127556), SITE(86816)); t127556; });
(void)({ const bool t127557 = true; set(G17_59067, NM(2425), Value(t127557), SITE(86817)); t127557; });
(void)({ const Value t127558 = self; ({ const Value t127559[] = {p_59079, get(p_59079, NM(853), SITE(86818))}; invoke(t127558, NM(919), SITE(86819), t127559, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t127560 = 5.0; set(self, NM(318), Value(t127560), SITE(86820)); t127560; });
return undefined;
}
// function 39873
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_59260 = c.fn->held_()[0]; const Value a2_59264 = c.fn->held_()[1]; const Value x_59267 = c.fn->held_()[2]; const Value y_59268 = c.fn->held_()[3]; const double m3_59266 = num(c.fn->held_()[4]);   
return f1532(({ Obj* t128028 = object(2); copyInto(t128028, K_59260); t128028->put(NM(896), self); Value{t128028}; }), a2_59264, x_59267, y_59268, m3_59266);
}
// pen2 39935
Value w9254(const Call& c) { (void)c;     Value K_59284 = c[0]; Value a2_59285 = c[1]; Value x_59286 = c[2]; Value y_59287 = c[3]; Value m3_59288 = c[4]; Value line8_59289 = c[5]; 
Value c2_59290 = get(K_59284, NM(154), SITE(87282)); Value d_59291 = ({ const Value t128064 = get(a2_59285, NM(139), SITE(87283)); truthy(t128064) ? t128064 : Value(1.0); }); Value X_59292 = Value(function(w9255, "X", 1, {x_59286, m3_59288, d_59291}, 2)); Value Y_59293 = Value(function(w9256, "Y", 1, {y_59287, m3_59288}, 2));
return made(SHAPE(1521), {c2_59290, X_59292, Y_59293, m3_59288, Value(function(w9257, "box", 5, {c2_59290, X_59292, Y_59293, m3_59288, line8_59289, x_59286, d_59291, y_59287}, 0)), Value(function(w9258, "poly", 2, {c2_59290, X_59292, Y_59293, line8_59289, x_59286, m3_59288, d_59291, y_59287}, 0)), Value(function(w9260, "disc", 4, {c2_59290, X_59292, Y_59293, m3_59288, line8_59289, x_59286, d_59291, y_59287}, 0)), Value(function(w9261, "line", 2, {c2_59290, X_59292, Y_59293, m3_59288, x_59286, d_59291, y_59287}, 0)), Value(function(w9263, "oval", 5, {c2_59290, X_59292, Y_59293, m3_59288, x_59286, d_59291, y_59287}, 0))});
}
// puddle 40061
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value K_59401 = c[0]; Value a2_59402 = c[1]; Value x_59403 = c[2]; Value y_59404 = c[3]; Value m3_59405 = c[4]; Value t_59406 = c[5]; 
double u_59407 = ({ Value t128235 = ({ const Value t128231[] = {Value((num(get(a2_59402, NM(147), SITE(87363))) / 4.0))}; call(G.clamp6_1348, undefined, t128231, uint32_t(1)); }); (num(t128235) * num(({ const Value t128232[] = {Value(((({ Value t128234 = ({ const Value t128233 = get(a2_59402, NM(962), SITE(87364)); !t128233.none() ? t128233 : Value(1000000000.0); }); (num(t128234) - num(get(K_59401, NM(148), SITE(87365)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1348, undefined, t128232, uint32_t(1)); }))); }); Value P15_59408 = ({ const Value t128236[] = {K_59401, a2_59402, x_59403, y_59404, m3_59405}; call(G.pen2_1366, undefined, t128236, uint32_t(5)); });
(void)({ const Value t128237 = P15_59408; ({ const Value t128238[] = {Value(0.0), Value(0.0), Value((num(({ const Value t128239 = get(a2_59402, NM(192), SITE(87366)); truthy(t128239) ? t128239 : Value(0.35); })) * u_59407)), Value(0.035), ({ const Value t128240 = K_59401; ({ const Value t128241[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t128240, NM(248), SITE(87367), t128241, uint32_t(2)); }); })}; invoke(t128237, NM(263), SITE(87368), t128238, uint32_t(5)); }); });
return undefined;
}
// reach 41590
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_60021 = Jmax(20.0, std::fabs(num(get(self, NM(182), SITE(88234)))));
return Value(((260.0 + (v_60021 * 8.0)) + ((v_60021 * v_60021) / 6.0)));
}
// lamp2 43101
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value f3_60217 = c[0]; Value dim15_60218 = c[1]; 
double up6_60219 = ({ double t129928 = std::sin(({ Value t129927 = ({ const Value t129926[] = {add(f3_60217, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1416, undefined, t129926, uint32_t(3)); }); (num(t129927) * G.RAD3_1415); })); (t129928 / std::sin((48.0 * G.RAD3_1415))); }); Value seen2_60220 = ({ const Value t129929[] = {Value((2.0 * num(f3_60217)))}; call(G.round3_1421, undefined, t129929, uint32_t(1)); }); double coat3_60221 = ({ double t129932 = (0.05 + (0.15 * num(({ const Value t129930[] = {Value(5.0), Value(14.0), f3_60217}; call(G.soft2_1417, undefined, t129930, uint32_t(3)); })))); (t129932 + (0.3 * Jpow(std::sin(({ double t129931 = Jmax(0.0, (num(f3_60217) - 3.0)); (t129931 * G.RAD3_1415); })), 2.0))); });
return listed({({ const Value t129933[] = {Value(({ double t129935 = (coat3_60221 * num(seen2_60220)); (t129935 + (0.08 * num(({ const Value t129934[] = {Value(20.0), Value(70.0), f3_60217}; call(G.soft2_1417, undefined, t129934, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1416, undefined, t129933, uint32_t(3)); }), ({ const Value t129936[] = {Value(({ double t129940 = ((up6_60219 < 1.0) ? (((1.0 - up6_60219) * 0.82) * num(dim15_60218)) : 0.0); (t129940 + ({ double t129939 = (0.1 * (1.0 - num(({ const Value t129937[] = {Value(0.03), Value(0.3), seen2_60220}; call(G.soft2_1417, undefined, t129937, uint32_t(3)); })))); (t129939 * num(({ const Value t129938[] = {Value((-24.0)), Value((-4.0)), f3_60217}; call(G.soft2_1417, undefined, t129938, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1416, undefined, t129936, uint32_t(3)); })});
}
// draw 43272
Value w9409(const Call& c) { Globals& G = *now_; (void)c;     Value x_60249 = c[0]; Value w_60250 = c[1]; Value h4_60251 = c[2]; Value r_60252 = c[3]; 
(void)({ const Value t129970 = TX(6934); set(x_60249, NM(25), t129970, SITE(88602)); t129970; });
(void)({ const Value t129971 = x_60249; ({ const Value t129972[] = {Value(0.0), Value(0.0), w_60250, h4_60251}; invoke(t129971, NM(44), SITE(88603), t129972, uint32_t(4)); }); });
(void)({ const Value t129973[] = {x_60249, w_60250, h4_60251, r_60252, listed({TX(6935), TX(6936), TX(6937), TX(6938)}), Value(26.0), Value(0.35)}; call(G.cloudy_1441, undefined, t129973, uint32_t(7)); });
{ double i_60253 = 0.0;
for (; (i_60253 < 150.0); (i_60253 = (i_60253 + 1.0))) {
{
Value t_60254 = call(r_60252, undefined, nullptr, uint32_t(0)); double X_60255 = (num(w_60250) * num(t_60254)); double Y_60256 = ({ double t129977 = (num(h4_60251) * (0.62 - (0.3 * num(t_60254)))); (t129977 + ({ double t129976 = ({ double t129975 = (num(h4_60251) * 0.3); (t129975 * (num(call(r_60252, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t129976 * num(call(r_60252, undefined, nullptr, uint32_t(0)))); })); }); double R4_60257 = (num(h4_60251) * (0.05 + (0.16 * num(call(r_60252, undefined, nullptr, uint32_t(0)))))); Value g_60258 = ({ const Value t129978 = x_60249; ({ const Value t129979[] = {Value(X_60255), Value(Y_60256), Value(0.0), Value(X_60255), Value(Y_60256), Value(R4_60257)}; invoke(t129978, NM(42), SITE(88604), t129979, uint32_t(6)); }); });
(void)({ const Value t129980 = g_60258; ({ const Value t129981[] = {Value(0.0), TX(6939)}; invoke(t129980, NM(43), SITE(88605), t129981, uint32_t(2)); }); });
(void)({ const Value t129982 = g_60258; ({ const Value t129983[] = {Value(1.0), TX(6940)}; invoke(t129982, NM(43), SITE(88606), t129983, uint32_t(2)); }); });
(void)({ const Value t129984 = g_60258; set(x_60249, NM(25), t129984, SITE(88607)); t129984; });
(void)({ const Value t129985 = x_60249; ({ const Value t129986[] = {Value((X_60255 - R4_60257)), Value((Y_60256 - R4_60257)), Value((2.0 * R4_60257)), Value((2.0 * R4_60257))}; invoke(t129985, NM(44), SITE(88608), t129986, uint32_t(4)); }); });
}
} }
{ double i_60259 = 0.0;
for (; (i_60259 < 520.0); (i_60259 = (i_60259 + 1.0))) {
{
(void)({ const double t129988 = (0.3 + (0.7 * num(call(r_60252, undefined, nullptr, uint32_t(0))))); set(x_60249, NM(45), Value(t129988), SITE(88609)); t129988; });
(void)({ const Value t129990 = ({ Value t129989 = listed({TX(288), TX(6941), TX(6942)}); element(t129989, Jmod(i_60259, 3.0)); }); set(x_60249, NM(25), t129990, SITE(88610)); t129990; });
double s2_60260 = ((Jpow(num(call(r_60252, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t129991 = x_60249; invoke(t129991, NM(174), SITE(88611), nullptr, uint32_t(0)); });
(void)({ const Value t129992 = x_60249; ({ const Value t129993[] = {Value((num(call(r_60252, undefined, nullptr, uint32_t(0))) * num(w_60250))), Value((num(call(r_60252, undefined, nullptr, uint32_t(0))) * num(h4_60251))), Value(s2_60260), Value(0.0), Value(7.0)}; invoke(t129992, NM(190), SITE(88612), t129993, uint32_t(5)); }); });
(void)({ const Value t129994 = x_60249; invoke(t129994, NM(176), SITE(88613), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t129995 = 1.0; set(x_60249, NM(45), Value(t129995), SITE(88614)); t129995; });
return undefined;
}
// times 48182
Value w9596(const Call& c) { (void)c;     Value c2_60642 = c[0]; Value k_60643 = c[1]; 
return listed({Value((num(element(c2_60642, 0.0)) * num(k_60643))), Value((num(element(c2_60642, 1.0)) * num(k_60643))), Value((num(element(c2_60642, 2.0)) * num(k_60643)))});
}
// function 48193
Value w9600(const Call& c) { (void)c;     Value q2_60656 = c[0]; 
return ({ const Value t130808 = get(q2_60656, NM(1583), SITE(89038)); truthy(t130808) ? t130808 : Value(0.0); });
}
// function 48304
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60731 = c.fn->held_()[0];  Value X_60757 = c[0]; 
return Value((({ Value t131020 = ({ const Value t131017[] = {({ const Value t131018 = w_60731; ({ const Value t131019[] = {X_60757}; invoke(t131018, NM(141), SITE(89184), t131019, uint32_t(1)); }); })}; call(G.base_239, undefined, t131017, uint32_t(1)); }); (num(t131020) - G.OURS_233); }) - 2.4));
}
// function 48469
Value w9665(const Call& c) { (void)c;   const Value k0_60799 = c.fn->held_()[0]; const Value S0__60877 = c.fn->held_()[1]; const Value g0_60876 = c.fn->held_()[2];  Value i_60940 = c[0]; 
return Value(({ double t131374 = (num(element(get(k0_60799, NM(306), SITE(89316)), i_60940)) * 0.5); (t131374 + (({ double t131373 = (num(element(S0__60877, i_60940)) * 0.4); (t131373 + (num(element(g0_60876, i_60940)) * 0.6)); }) * 0.42)); }));
}
// perlin 48638
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61116 = c[0]; Value seed2_61117 = c[1]; 
Value g_61118 = ({ const Value t131685[] = {Value(((num(P15_61116) * num(P15_61116)) * 2.0))}; construct(global(NM(528), SITE(89407)), t131685, uint32_t(1)); });
{ double i_61119 = 0.0;
for (; ({ double t131687 = i_61119; (t131687 < (num(P15_61116) * num(P15_61116))); }); (i_61119 = (i_61119 + 1.0))) {
{
double a2_61120 = ({ double t131689 = G.TAU24_1550; (t131689 * num(({ const Value t131688[] = {seed2_61117, P15_61116, Value(i_61119)}; call(G.hash_228, undefined, t131688, uint32_t(3)); }))); });
(void)({ const double t131690 = std::cos(a2_61120); put(g_61118, Value((i_61119 * 2.0)), Value(t131690)); t131690; });
(void)({ const double t131691 = std::sin(a2_61120); put(g_61118, Value(((i_61119 * 2.0) + 1.0)), Value(t131691)); t131691; });
}
} }
return Value(function(w9702, "", 2, {P15_61116, g_61118}, 2));
}
// paper 50073
Value w9793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61842 = c[0]; 
Value id_61843 = ({ double t132822 = (num(get(q2_61842, NM(649), SITE(89884))) * 1000.0); add(Value(t132822), get(q2_61842, NM(1181), SITE(89885))); });
Value m3_61844 = ({ const Value t132823 = get(self, NM(1716), SITE(89886)); ({ const Value t132824[] = {id_61843}; invoke(t132823, NM(191), SITE(89887), t132824, uint32_t(1)); }); });
if (!truthy(get(q2_61842, NM(705), SITE(89888)))) {
{
Value e_61845 = ({ Value t132825 = get(q2_61842, NM(649), SITE(89889)); f1767(t132825, get(q2_61842, NM(1181), SITE(89890)), undefined, undefined); });
(void)({ const Value t132826 = get(e_61845, NM(705), SITE(89891)); set(q2_61842, NM(705), t132826, SITE(89892)); t132826; });
(void)({ const Value t132827 = get(e_61845, NM(251), SITE(89893)); set(q2_61842, NM(251), t132827, SITE(89894)); t132827; });
(void)({ const bool t132828 = true; set(q2_61842, NM(1299), Value(t132828), SITE(89895)); t132828; });
}
}
if (!truthy(m3_61844)) {
{
if (less(get(get(self, NM(1716), SITE(89896)), NM(192), SITE(89897)), Value(8.0), 1)) {
(void)({ const Value t132829 = get(self, NM(1716), SITE(89898)); invoke(t132829, NM(193), SITE(89899), nullptr, uint32_t(0)); });
}
(void)(m3_61844 = ({ Value t132831; t132831 = ({ const Value t132832 = get(q2_61842, NM(251), SITE(89900)); const Value t132833 = get(t132832, NM(658), SITE(89901)); if (t132833.none()) goto L132830; ({ const Value t132834[] = {get(q2_61842, NM(649), SITE(89902)), get(q2_61842, NM(1181), SITE(89903))}; call(t132833, t132832, t132834, uint32_t(2)); }); }); L132830: t132831; }));
if (!truthy(({ Value t132836; t132836 = ({ const Value t132837 = m3_61844; if (t132837.none()) goto L132835; get(t132837, NM(659), SITE(89904)); }); L132835: t132836; }))) {
return null;
}
(void)({ const Value t132838 = get(self, NM(1716), SITE(89905)); ({ const Value t132839[] = {id_61843, m3_61844}; invoke(t132838, NM(194), SITE(89906), t132839, uint32_t(2)); }); });
}
}
return m3_61844;
}
// constructor 50517
Value w9801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t132976 = c[0]; if (t132976.undef()) t132976 = Value(object()); const Value t132977 = t132976; needObject(t132977); Value world_61904 = get(t132977, NM(144), SITE(90029)); Value t132978 = get(t132977, NM(2934), SITE(90030)); if (t132978.undef()) t132978 = Value(0.0); Value choice_61905 = t132978; Value t132979 = get(t132977, NM(1295), SITE(90031)); if (t132979.undef()) t132979 = get(global(NM(14), SITE(90032)), NM(1296), SITE(90033)); Value rnd5_61906 = t132979; Value t132980 = get(t132977, NM(818), SITE(90034)); if (t132980.undef()) t132980 = null; Value live3_61907 = t132980; Value t132981 = get(t132977, NM(2935), SITE(90035)); if (t132981.undef()) t132981 = Value(true); Value instant_61908 = t132981; Value t132982 = get(t132977, NM(119), SITE(90036)); if (t132982.undef()) t132982 = null; Value own9_61909 = t132982; 
(void)({ const Value t132984 = ({ Obj* t132983 = object(2); copyInto(t132983, G.OWN4_1628); copyInto(t132983, own9_61909); Value{t132983}; }); set(self, NM(119), t132984, SITE(90037)); t132984; });
(void)({ const Value t132986 = ({ Obj* t132985 = object(1); copyInto(t132985, get(self, NM(119), SITE(90038))); Value{t132985}; }); set(self, NM(2927), t132986, SITE(90039)); t132986; });
(void)({ const Value t132987 = listed({Value(0.0), Value(0.0)}); set(self, NM(2936), t132987, SITE(90040)); t132987; });
(void)({ const Value t132988 = world_61904; set(self, NM(144), t132988, SITE(90041)); t132988; });
(void)({ const Value t132989 = get(world_61904, NM(78), SITE(90042)); set(self, NM(78), t132989, SITE(90043)); t132989; });
(void)({ const Value t132990 = get(world_61904, NM(131), SITE(90044)); set(self, NM(131), t132990, SITE(90045)); t132990; });
(void)({ const Value t132991 = rnd5_61906; set(self, NM(1295), t132991, SITE(90046)); t132991; });
{
Value q2_61910 = get(get(self, NM(78), SITE(90047)), NM(956), SITE(90048));
(void)({ const Value t132994 = (truthy(q2_61910) ? made(SHAPE(1590), {get(q2_61910, NM(64), SITE(90049)), get(q2_61910, NM(410), SITE(90050)), get(q2_61910, NM(1235), SITE(90051)), get(q2_61910, NM(929), SITE(90052))}) : ({ const Value t132993 = ({ Value t132992 = G.PLACES3_1634; element(t132992, get(get(self, NM(78), SITE(90053)), NM(49), SITE(90054))); }); truthy(t132993) ? t132993 : get(G.PLACES3_1634, NM(565), SITE(90055)); })); set(self, NM(956), t132994, SITE(90056)); t132994; });
}
(void)({ const Value t132995 = live3_61907; set(self, NM(818), t132995, SITE(90057)); t132995; });
(void)({ const bool t132996 = !!truthy(get(get(self, NM(78), SITE(90058)), NM(2938), SITE(90059))); set(self, NM(291), Value(t132996), SITE(90060)); t132996; });
(void)({ const Value t132997 = TX(3267); set(self, NM(966), t132997, SITE(90061)); t132997; });
(void)({ const Value t132998 = null; set(self, NM(1226), t132998, SITE(90062)); t132998; });
(void)({ const double t132999 = 1.0; set(self, NM(878), Value(t132999), SITE(90063)); t132999; });
(void)({ const double t133000 = 1.0; set(self, NM(183), Value(t133000), SITE(90064)); t133000; });
(void)({ const double t133001 = 0.0; set(self, NM(148), Value(t133001), SITE(90065)); t133001; });
(void)({ const double t133002 = 0.0; set(self, NM(514), Value(t133002), SITE(90066)); t133002; });
(void)({ const double t133003 = 0.0; set(self, NM(77), Value(t133003), SITE(90067)); t133003; });
(void)({ const double t133004 = 12.0; set(self, NM(147), Value(t133004), SITE(90068)); t133004; });
(void)({ const double t133005 = 0.0; set(self, NM(1164), Value(t133005), SITE(90069)); t133005; });
(void)({ const double t133006 = 0.0; set(self, NM(976), Value(t133006), SITE(90070)); t133006; });
(void)({ const double t133007 = 0.0; set(self, NM(251), Value(t133007), SITE(90071)); t133007; });
(void)({ const double t133008 = 0.0; set(self, NM(2806), Value(t133008), SITE(90072)); t133008; });
(void)({ const double t133009 = 0.0; set(self, NM(2939), Value(t133009), SITE(90073)); t133009; });
(void)({ const bool t133010 = true; set(self, NM(2940), Value(t133010), SITE(90074)); t133010; });
(void)({ const double t133011 = 0.0; set(self, NM(2941), Value(t133011), SITE(90075)); t133011; });
(void)({ const double t133012 = 0.0; set(self, NM(2942), Value(t133012), SITE(90076)); t133012; });
(void)({ const Value t133013 = null; set(self, NM(2943), t133013, SITE(90077)); t133013; });
(void)({ const double t133014 = 4.0; set(self, NM(2944), Value(t133014), SITE(90078)); t133014; });
(void)({ const double t133015 = 0.0; set(self, NM(500), Value(t133015), SITE(90079)); t133015; });
(void)({ const double t133016 = 100000.0; set(self, NM(905), Value(t133016), SITE(90080)); t133016; });
(void)({ const Value t133017 = Value(array()); set(self, NM(2945), t133017, SITE(90081)); t133017; });
(void)({ const Value t133018 = made(SHAPE(1591), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(381), t133018, SITE(90082)); t133018; });
(void)({ const Value t133019 = call(G.blank_1648, undefined, nullptr, uint32_t(0)); set(self, NM(1411), t133019, SITE(90083)); t133019; });
(void)({ const Value t133020 = call(G.blank_1648, undefined, nullptr, uint32_t(0)); set(self, NM(826), t133020, SITE(90084)); t133020; });
(void)({ const Value t133021 = construct(global(NM(412), SITE(90085)), nullptr, uint32_t(0)); set(self, NM(2947), t133021, SITE(90086)); t133021; });
(void)({ const Value t133022 = construct(global(NM(412), SITE(90087)), nullptr, uint32_t(0)); set(self, NM(2948), t133022, SITE(90088)); t133022; });
(void)({ const Value t133023 = construct(global(NM(412), SITE(90089)), nullptr, uint32_t(0)); set(self, NM(2949), t133023, SITE(90090)); t133023; });
(void)({ const bool t133024 = true; set(self, NM(2950), Value(t133024), SITE(90091)); t133024; });
(void)({ const Value t133025 = self; set(world_61904, NM(426), t133025, SITE(90092)); t133025; });
if (!truthy(get(self, NM(291), SITE(90093)))) {
(void)({ const Value t133026 = Value(function(w9802, "", 3, {self}, 2)); set(world_61904, NM(510), t133026, SITE(90094)); t133026; });
}
(void)({ const Value t133027 = instant_61908; set(self, NM(1299), t133027, SITE(90095)); t133027; });
(void)({ const Value t133028 = self; ({ const Value t133029[] = {choice_61905, instant_61908}; invoke(t133028, NM(466), SITE(90096), t133029, uint32_t(2)); }); });
return self;
}
// P15 51573
Value w9887(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62329 = c.fn->held_()[0]; const Value y_62330 = c.fn->held_()[1];  Value col_62352 = c[0]; Value a2_62353 = c[1]; 
return ({ const Value t134587 = self; ({ const Value t134588[] = {K_62329, get(y_62330, NM(133), SITE(91398)), col_62352, a2_62353}; invoke(t134587, NM(282), SITE(91399), t134588, uint32_t(4)); }); });
}
// dot3 52953
Value f9992(Value x_63348, Value y_63349, double r_63350, Value c2_63310) { Globals& G = *now_; 
(void)({ const Value t136800 = c2_63310; ({ const Value t136801[] = {add(x_63348, Value(r_63350)), y_63349}; invoke(t136800, NM(181), SITE(93245), t136801, uint32_t(2)); }); });
(void)({ const Value t136802 = c2_63310; ({ const Value t136803[] = {x_63348, y_63349, Value(r_63350), Value(0.0), Value(G.TAU28_1666)}; invoke(t136802, NM(190), SITE(93246), t136803, uint32_t(5)); }); });
return undefined;
}
// function 53200
Value w10016(const Call& c) { (void)c;   const Value q2_63547 = c.fn->held_()[0];  const Value t137046 = listOf(c[0]); Value u_63548 = element(t137046, 0.0); Value v_63549 = element(t137046, 1.0); 
return ({ const Value t137047 = q2_63547; ({ const Value t137048[] = {u_63548, v_63549}; invoke(t137047, NM(43), SITE(93424), t137048, uint32_t(2)); }); });
}
// hand7 53757
Value f10076(double u_63778, double l_63779, double w_63780, Value c2_63781, Value p_63772) { Globals& G = *now_; if (missing(c2_63781)) c2_63781 = G.INK4_1678; 
return ({ const Value t137769 = p_63772; ({ const Value t137770[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_63778 * G.TAU29_1674)) * l_63779)), Value((std::cos((u_63778 * G.TAU29_1674)) * l_63779))})}), c2_63781, Value(w_63780)}; invoke(t137769, NM(198), SITE(93820), t137770, uint32_t(3)); }); });
}
// function 54062
Value w10115(const Call& c) { (void)c;   const Value s2_63865 = c.fn->held_()[0];  Value p2_63867 = c[0]; 
return f1837(p2_63867, s2_63865);
}
// function 54066
Value w10118(const Call& c) { (void)c;   const Value hx7_63873 = c.fn->held_()[0]; const Value G17_63869 = c.fn->held_()[1]; const Value hy2_63874 = c.fn->held_()[2]; const Value f3_63877 = c.fn->held_()[3];  Value p2_63878 = c[0]; 
return ({ const Value t138029 = p2_63878; ({ const Value t138030[] = {Value((-num(hx7_63873))), Value((num(get(G17_63869, NM(152), SITE(93964))) - num(hy2_63874))), f3_63877}; invoke(t138029, NM(447), SITE(93965), t138030, uint32_t(3)); }); });
}
// tarCol 54947
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_64211 = c[0]; Value q2_64212 = c[1]; 
return ({ const Value t138679[] = {K_64211, q2_64212, Value((0.1 + (0.06 * (1.0 - num(get(get(K_64211, NM(186), SITE(94432)), NM(341), SITE(94433)))))))}; call(G.mixc__1799, undefined, t138679, uint32_t(3)); });
}
// piece 54949
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K_64216 = c[0]; Value R4_64217 = c[1]; Value a2_64218 = c[2]; Value b_64219 = c[3]; Value o0_64220 = c[4]; Value o1_64221 = c[5]; 
const Value t138686 = K_64216; needObject(t138686); Value c2_64222 = get(t138686, NM(154), SITE(94440)); Value PX_64223 = get(t138686, NM(311), SITE(94441)); Value PY_64224 = get(t138686, NM(312), SITE(94442)); Value world_64225 = get(t138686, NM(144), SITE(94443)); Value XS_64226 = ({ const Value t138687 = K_64216; ({ const Value t138688[] = {a2_64218, b_64219, get(R4_64217, NM(1321), SITE(94444))}; invoke(t138687, NM(383), SITE(94445), t138688, uint32_t(3)); }); }); double n3_64227 = (num(lengthOf(XS_64226, SITE(94446))) - 1.0);
{ double k_64228 = 0.0;
for (; (k_64228 <= n3_64227); (k_64228 = (k_64228 + 1.0))) {
{
Value X_64229 = element(XS_64226, k_64228); Value z_64230 = ({ double t138691 = G.OURS_233; add(Value(t138691), ({ const Value t138690[] = {X_64229}; call(o0_64220, undefined, t138690, uint32_t(1)); })); });
(void)({ const Value t138692 = c2_64222; const Value t138693 = element(t138692, (truthy(k_64228) ? TX(106) : TX(107))); ({ const Value t138694[] = {({ const Value t138695[] = {X_64229, z_64230}; call(PX_64223, undefined, t138695, uint32_t(2)); }), ({ const Value t138696[] = {({ const Value t138697 = world_64225; ({ const Value t138698[] = {X_64229}; invoke(t138697, NM(40), SITE(94447), t138698, uint32_t(1)); }); }), z_64230}; call(PY_64224, undefined, t138696, uint32_t(2)); })}; call(t138693, t138692, t138694, uint32_t(2)); }); });
}
} }
{ double k_64231 = n3_64227;
for (; (k_64231 >= 0.0); (k_64231 = (k_64231 - 1.0))) {
{
Value X_64232 = element(XS_64226, k_64231); Value z_64233 = ({ double t138701 = G.OURS_233; add(Value(t138701), ({ const Value t138700[] = {X_64232}; call(o1_64221, undefined, t138700, uint32_t(1)); })); });
(void)({ const Value t138702 = c2_64222; ({ const Value t138703[] = {({ const Value t138704[] = {X_64232, z_64233}; call(PX_64223, undefined, t138704, uint32_t(2)); }), ({ const Value t138705[] = {({ const Value t138706 = world_64225; ({ const Value t138707[] = {X_64232}; invoke(t138706, NM(40), SITE(94448), t138707, uint32_t(1)); }); }), z_64233}; call(PY_64224, undefined, t138705, uint32_t(2)); })}; invoke(t138702, NM(180), SITE(94449), t138703, uint32_t(2)); }); });
}
} }
(void)({ const Value t138708 = c2_64222; invoke(t138708, NM(179), SITE(94450), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 56152
Value w10240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t139022 = construct(global(NM(412), SITE(94567)), nullptr, uint32_t(0)); set(self, NM(250), t139022, SITE(94568)); t139022; });
(void)({ const Value t139023 = construct(global(NM(472), SITE(94569)), nullptr, uint32_t(0)); set(self, NM(2102), t139023, SITE(94570)); t139023; });
(void)({ const double t139024 = 0.0; set(self, NM(3005), Value(t139024), SITE(94571)); t139024; });
(void)({ const double t139025 = 0.0; set(self, NM(140), Value(t139025), SITE(94572)); t139025; });
(void)({ const Value t139026 = Value(array()); set(self, NM(3006), t139026, SITE(94573)); t139026; });
(void)({ const double t139027 = 0.0; set(self, NM(232), Value(t139027), SITE(94574)); t139027; });
(void)({ const double t139029 = ({ const double t139028 = 0.0; set(self, NM(344), Value(t139028), SITE(94575)); t139028; }); set(self, NM(66), Value(t139029), SITE(94576)); t139029; });
return self;
}
// M7 56557
Value f10255(double k_64523, double sg_64516, Value e_64521) { 
return add(add(Value((1730.0 + sg_64516)), e_64521), Value(k_64523));
}
// r 62651
Value w10413(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65570 = c.fn->held_()[0]; const Value e_65596 = c.fn->held_()[1];  Value n3_65602 = c[0]; 
return ({ const Value t141921[] = {get(i_65570, NM(131), SITE(96367)), e_65596, n3_65602}; call(G.hash_228, undefined, t141921, uint32_t(3)); });
}
// regions4 63347
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value old3_65989 = c[0]; Value shape11_65990 = c[1]; 
const Value t142766 = old3_65989; needObject(t142766); Value valley4_65991 = get(t142766, NM(321), SITE(96888)); Value village_65992 = get(t142766, NM(2042), SITE(96889)); Value pass2_65993 = get(t142766, NM(433), SITE(96890)); Value high4_65994 = get(t142766, NM(444), SITE(96891)); Value water5_65995 = made(SHAPE(1638), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1639), {({ Obj* t142767 = object(32); copyInto(t142767, valley4_65991); copyInto(t142767, water5_65995); t142767->put(NM(64), TX(7346)); t142767->put(NM(438), add(get(G.LEVEL4_2003, NM(1537), SITE(96892)), Value(8.0))); t142767->put(NM(70), Value(2600.0)); t142767->put(NM(492), Value(4.0)); t142767->put(NM(413), listed({Value(320.0), Value(440.0)})); t142767->put(NM(493), Value(2.4)); t142767->put(NM(303), Value(7.0)); t142767->put(NM(152), listed({Value(240.0), Value(1500.0)})); t142767->put(NM(453), Value(0.2)); t142767->put(NM(457), Value(13.0)); t142767->put(NM(288), Value(2.2)); t142767->put(NM(439), add(get(G.LEVEL4_2003, NM(1537), SITE(96893)), Value(5.0))); t142767->put(NM(365), Value((-0.05))); t142767->put(NM(437), made(SHAPE(1640), {get(G.LEVEL4_2003, NM(1537), SITE(96894)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t142767->put(NM(355), get(G.BANK2_2004, NM(1537), SITE(96895))); t142767->put(NM(3033), Value(true)); t142767->put(NM(486), Value(80.0)); t142767->put(NM(926), Value(0.52)); t142767->put(NM(685), listed({add(get(G.LEVEL4_2003, NM(1537), SITE(96896)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t142767->put(NM(566), get(G.SHAPE2_2008, NM(1537), SITE(96897))); t142767->put(NM(1493), Value(0.1)); t142767->put(NM(60), Value(1.2)); t142767->put(NM(381), listed({Value(92.0), Value(114.0), Value(58.0)})); t142767->put(NM(876), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t142767->put(NM(1436), Value(0.2)); t142767->put(NM(473), listed({listed({TX(7347), Value(500.0), Value(900.0)}), listed({TX(7348), Value(500.0), Value(900.0)}), listed({TX(7349), Value(180.0), Value(252.0)}), listed({TX(7350), Value(250.0), Value(258.0)}), listed({TX(7345), Value(110.0), Value(170.0)}), listed({TX(7348), Value(500.0), Value(900.0)}), listed({TX(7351), Value(500.0), Value(900.0)}), listed({TX(7352), Value(160.0), Value(252.0)}), listed({TX(7347), Value(500.0), Value(900.0)}), listed({TX(7353), Value(270.0), Value(420.0)}), listed({TX(7349), Value(160.0), Value(252.0)})})); t142767->put(NM(921), Value(function(w10507, "species", 3, {}, 2))); t142767->put(NM(510), listed({listed({TX(6548), Value(2.0)}), listed({TX(6550), Value(2.4)}), listed({TX(7354), Value(1.4)}), listed({TX(7355), Value(1.0)})})); t142767->put(NM(87), listed({listed({TX(7356), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7357), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7358), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7359), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2031}), listed({TX(7360), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7361), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7362), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7363), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2034}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1864), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1861), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(6558), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7364), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7365), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2033}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2029})})); t142767->put(NM(1457), listed({listed({TX(7366), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1124), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(1132), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(6559), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029})})); Value{t142767}; }), ({ Obj* t142768 = object(9); copyInto(t142768, village_65992); t142768->put(NM(64), TX(7367)); t142768->put(NM(464), TX(7368)); t142768->put(NM(921), Value(function(w10508, "species", 1, {}, 2))); t142768->put(NM(457), Value(6.0)); t142768->put(NM(473), listed({listed({TX(7345), Value(120.0), Value(200.0)}), listed({TX(7348), Value(200.0), Value(380.0)}), listed({TX(7351), Value(140.0), Value(260.0)})})); t142768->put(NM(510), listed({listed({TX(6550), Value(3.0)}), listed({TX(6549), Value(2.0)}), listed({TX(6548), Value(1.4)})})); t142768->put(NM(87), listed({listed({TX(7356), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6558), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7360), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7359), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2031}), listed({TX(7358), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6562), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7361), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7365), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2033}), listed({TX(6559), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(3677), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2029}), listed({TX(2171), Value(1.0), Value(0.0), Value(0.0)})})); t142768->put(NM(1457), listed({listed({TX(1124), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7366), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1132), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029})})); Value{t142768}; }), ({ Obj* t142769 = object(27); copyInto(t142769, valley4_65991); copyInto(t142769, water5_65995); t142769->put(NM(64), TX(7369)); t142769->put(NM(438), add(get(G.LEVEL4_2003, NM(3036), SITE(96898)), Value(8.0))); t142769->put(NM(70), Value(2800.0)); t142769->put(NM(492), Value(4.0)); t142769->put(NM(413), listed({Value(340.0), Value(460.0)})); t142769->put(NM(493), Value(2.4)); t142769->put(NM(303), Value(6.0)); t142769->put(NM(152), listed({Value(300.0), Value(1900.0)})); t142769->put(NM(453), Value(0.3)); t142769->put(NM(457), Value(12.0)); t142769->put(NM(288), Value(3.0)); t142769->put(NM(439), add(get(G.LEVEL4_2003, NM(3036), SITE(96899)), Value(5.0))); t142769->put(NM(365), Value((-0.03))); t142769->put(NM(437), made(SHAPE(1640), {get(G.LEVEL4_2003, NM(3036), SITE(96900)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t142769->put(NM(355), get(G.BANK2_2004, NM(3036), SITE(96901))); t142769->put(NM(926), Value(0.4)); t142769->put(NM(685), listed({add(get(G.LEVEL4_2003, NM(3036), SITE(96902)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t142769->put(NM(566), get(G.SHAPE2_2008, NM(3036), SITE(96903))); t142769->put(NM(111), Value(0.14)); t142769->put(NM(234), Value(0.36)); t142769->put(NM(1493), Value(0.4)); t142769->put(NM(473), listed({listed({TX(6556), Value(160.0), Value(252.0)}), listed({TX(7370), Value(250.0), Value(258.0)}), listed({TX(7371), Value(128.0), Value(129.0)}), listed({TX(7352), Value(160.0), Value(252.0)}), listed({TX(7353), Value(270.0), Value(420.0)}), listed({TX(7372), Value(500.0), Value(900.0)}), listed({TX(6556), Value(150.0), Value(240.0)}), listed({TX(7351), Value(500.0), Value(900.0)}), listed({TX(7344), Value(104.0), Value(128.0)}), listed({TX(7372), Value(500.0), Value(900.0)}), listed({TX(1849), Value(104.0), Value(126.0)})})); t142769->put(NM(510), listed({listed({TX(6548), Value(2.0)}), listed({TX(7354), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(7355), Value(1.6)}), listed({TX(6551), Value(1.0)})})); t142769->put(NM(87), listed({listed({TX(6593), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7357), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7373), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7374), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7375), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1864), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1861), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7363), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2034}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(6558), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7336), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2030}), listed({TX(7340), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6778), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2031})})); t142769->put(NM(1457), listed({listed({TX(778), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7376), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2031}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029})})); Value{t142769}; }), ({ Obj* t142770 = object(32); copyInto(t142770, valley4_65991); copyInto(t142770, water5_65995); t142770->put(NM(64), TX(7377)); t142770->put(NM(438), add(get(G.LEVEL4_2003, NM(3032), SITE(96904)), Value(11.0))); t142770->put(NM(70), Value(2800.0)); t142770->put(NM(492), Value(4.0)); t142770->put(NM(413), listed({Value(360.0), Value(500.0)})); t142770->put(NM(493), Value(2.2)); t142770->put(NM(303), Value(5.0)); t142770->put(NM(152), listed({Value(340.0), Value(2200.0)})); t142770->put(NM(453), Value(0.35)); t142770->put(NM(457), Value(12.0)); t142770->put(NM(288), Value(3.4)); t142770->put(NM(439), add(get(G.LEVEL4_2003, NM(3032), SITE(96905)), Value(7.0))); t142770->put(NM(365), Value(0.12)); t142770->put(NM(437), made(SHAPE(1640), {get(G.LEVEL4_2003, NM(3032), SITE(96906)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t142770->put(NM(355), get(G.BANK2_2004, NM(3032), SITE(96907))); t142770->put(NM(1690), Value(true)); t142770->put(NM(1877), Value(true)); t142770->put(NM(685), listed({add(get(G.LEVEL4_2003, NM(3032), SITE(96908)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t142770->put(NM(566), get(G.SHAPE2_2008, NM(3032), SITE(96909))); t142770->put(NM(1371), listed({Value(96.0), Value(122.0), Value(60.0)})); t142770->put(NM(381), listed({Value(94.0), Value(116.0), Value(58.0)})); t142770->put(NM(876), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t142770->put(NM(1436), Value(0.1)); t142770->put(NM(234), Value(0.18)); t142770->put(NM(111), Value(0.12)); t142770->put(NM(473), listed({listed({TX(7378), Value(520.0), Value(860.0)}), listed({TX(7379), Value(260.0), Value(520.0)}), listed({TX(7344), Value(200.0), Value(340.0)}), listed({TX(7379), Value(320.0), Value(620.0)}), listed({TX(7380), Value(170.0), Value(240.0)}), listed({TX(207), Value(460.0), Value(800.0)}), listed({TX(7381), Value(700.0), Value(1100.0)}), listed({TX(7382), Value(700.0), Value(1100.0)}), listed({TX(7379), Value(240.0), Value(420.0)}), listed({TX(7353), Value(270.0), Value(420.0)})})); t142770->put(NM(921), Value(function(w10509, "species", 1, {}, 2))); t142770->put(NM(510), listed({listed({TX(7354), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(7383), Value(2.0)}), listed({TX(6551), Value(1.0)}), listed({TX(2235), Value(0.6)})})); t142770->put(NM(87), listed({listed({TX(7384), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2032}), listed({TX(7385), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7386), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2032}), listed({TX(7387), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7388), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1861), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1864), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7364), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1848), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7389), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7390), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2031}), listed({TX(7375), Value(0.8), Value(0.0), Value(0.0)})})); t142770->put(NM(1457), listed({listed({TX(7391), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2031}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7365), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2033})})); Value{t142770}; }), ({ Obj* t142771 = object(27); copyInto(t142771, high4_65994); t142771->put(NM(64), TX(7392)); t142771->put(NM(438), Value(1560.0)); t142771->put(NM(70), Value(3400.0)); t142771->put(NM(492), Value(26.0)); t142771->put(NM(413), listed({Value(340.0), Value(480.0)})); t142771->put(NM(493), Value(5.0)); t142771->put(NM(303), Value(5.6)); t142771->put(NM(431), Value(55.0)); t142771->put(NM(432), Value(26.0)); t142771->put(NM(152), listed({Value(220.0), Value(1500.0)})); t142771->put(NM(453), Value(0.28)); t142771->put(NM(288), Value(4.4)); t142771->put(NM(365), Value(0.02)); t142771->put(NM(1402), Value(true)); t142771->put(NM(566), get(G.SHAPE2_2008, NM(3037), SITE(96910))); t142771->put(NM(318), Value(1300.0)); t142771->put(NM(474), Value(2400.0)); t142771->put(NM(685), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t142771->put(NM(381), listed({Value(94.0), Value(118.0), Value(60.0)})); t142771->put(NM(876), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t142771->put(NM(234), Value(0.3)); t142771->put(NM(1380), Value(0.2)); t142771->put(NM(473), listed({listed({TX(7393), Value(1810.0), Value(1900.0)}), listed({TX(7394), Value(140.0), Value(280.0)}), listed({TX(7395), Value(1810.0), Value(1900.0)}), listed({TX(7396), Value(920.0), Value(1000.0)}), listed({TX(7344), Value(150.0), Value(260.0)}), listed({TX(7397), Value(420.0), Value(760.0)}), listed({TX(7395), Value(1810.0), Value(1900.0)}), listed({TX(7394), Value(160.0), Value(320.0)}), listed({TX(7398), Value(320.0), Value(640.0)}), listed({TX(7396), Value(1810.0), Value(1900.0)}), listed({TX(7393), Value(1810.0), Value(1900.0)}), listed({TX(7399), Value(500.0), Value(900.0)}), listed({TX(7345), Value(180.0), Value(300.0)})})); t142771->put(NM(921), Value(function(w10510, "species", 1, {}, 2))); t142771->put(NM(87), listed({listed({TX(6593), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2029}), listed({TX(1033), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2028}), listed({TX(7400), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7339), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7401), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2029}), listed({TX(7402), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7403), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7404), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2029}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(773), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7405), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2029}), listed({TX(7406), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2030}), listed({TX(7407), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2030}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7364), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1872), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2028}), listed({TX(7408), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2029}), listed({TX(661), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7409), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t142771->put(NM(1457), listed({listed({TX(7410), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2028}), listed({TX(7411), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2032}), listed({TX(7366), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7412), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2029})})); Value{t142771}; }), ({ Obj* t142772 = object(34); copyInto(t142772, high4_65994); t142772->put(NM(64), TX(7413)); t142772->put(NM(518), Value(0.9)); t142772->put(NM(438), Value(1960.0)); t142772->put(NM(70), Value(3200.0)); t142772->put(NM(492), Value(22.0)); t142772->put(NM(413), listed({Value(320.0), Value(460.0)})); t142772->put(NM(493), Value(6.0)); t142772->put(NM(303), Value(5.8)); t142772->put(NM(431), Value(30.0)); t142772->put(NM(432), Value(20.0)); t142772->put(NM(152), listed({Value(160.0), Value(900.0)})); t142772->put(NM(453), Value(0.24)); t142772->put(NM(288), Value(6.0)); t142772->put(NM(365), Value(0.0)); t142772->put(NM(2931), Value(true)); t142772->put(NM(566), get(G.SHAPE2_2008, NM(644), SITE(96911))); t142772->put(NM(318), Value(1000.0)); t142772->put(NM(474), Value(1900.0)); t142772->put(NM(685), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t142772->put(NM(381), listed({Value(120.0), Value(121.0), Value(112.0)})); t142772->put(NM(876), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t142772->put(NM(1436), Value(0.06)); t142772->put(NM(234), Value(0.1)); t142772->put(NM(111), Value(0.0)); t142772->put(NM(1380), Value(0.3)); t142772->put(NM(1433), listed({Value(138.0), Value(142.0), Value(104.0)})); t142772->put(NM(1371), listed({Value(120.0), Value(118.0), Value(112.0)})); t142772->put(NM(1448), Value(1500.0)); t142772->put(NM(448), Value(true)); t142772->put(NM(473), listed({listed({TX(7414), Value(1810.0), Value(1900.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7415), Value(320.0), Value(640.0)}), listed({TX(7414), Value(1810.0), Value(1900.0)}), listed({TX(7414), Value(1810.0), Value(1900.0)}), listed({TX(7398), Value(320.0), Value(640.0)}), listed({TX(7317), Value(1300.0), Value(1750.0)}), listed({TX(7416), Value(420.0), Value(760.0)}), listed({TX(7399), Value(500.0), Value(900.0)})})); t142772->put(NM(921), Value(function(w10511, "species", 1, {}, 2))); t142772->put(NM(87), listed({listed({TX(7417), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7401), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2029}), listed({TX(7405), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2029}), listed({TX(520), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2028}), listed({TX(1872), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2028}), listed({TX(7418), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7409), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7402), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7419), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7420), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2030}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(1864), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7340), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2029})})); t142772->put(NM(1457), listed({listed({TX(7412), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2029}), listed({TX(7421), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2030}), listed({TX(778), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2029})})); Value{t142772}; }), ({ Obj* t142773 = object(22); copyInto(t142773, high4_65994); t142773->put(NM(64), TX(7422)); t142773->put(NM(518), Value(0.85)); t142773->put(NM(438), Value(1770.0)); t142773->put(NM(492), Value(12.0)); t142773->put(NM(70), Value(4000.0)); t142773->put(NM(303), Value(5.0)); t142773->put(NM(152), listed({Value(300.0), Value(2000.0)})); t142773->put(NM(453), Value(0.42)); t142773->put(NM(365), Value((-0.04))); t142773->put(NM(318), Value(1300.0)); t142773->put(NM(474), Value(2400.0)); t142773->put(NM(234), Value(0.62)); t142773->put(NM(111), Value(0.05)); t142773->put(NM(1380), Value(0.06)); t142773->put(NM(685), listed({Value(1500.0), Value(2150.0), G.larchwood_2036})); t142773->put(NM(381), listed({Value(104.0), Value(116.0), Value(66.0)})); t142773->put(NM(876), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t142773->put(NM(473), listed({listed({TX(7423), Value(300.0), Value(560.0)}), listed({TX(7424), Value(420.0), Value(760.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7380), Value(220.0), Value(400.0)}), listed({TX(7423), Value(340.0), Value(620.0)}), listed({TX(7344), Value(150.0), Value(260.0)}), listed({TX(7394), Value(150.0), Value(300.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7416), Value(520.0), Value(820.0)}), listed({TX(7398), Value(340.0), Value(700.0)})})); t142773->put(NM(921), Value(function(w10512, "species", 1, {}, 2))); t142773->put(NM(87), listed({listed({TX(7335), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2030}), listed({TX(7406), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2030}), listed({TX(7425), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2030}), listed({TX(7426), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2029}), listed({TX(6593), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2029}), listed({TX(1870), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1871), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10513, "", 1, {}, 2))}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7405), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2029}), listed({TX(7400), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7427), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2029}), listed({TX(7428), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2028}), listed({TX(7375), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1864), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7340), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1033), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2028})})); t142773->put(NM(1457), listed({listed({TX(778), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2029}), listed({TX(7421), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2030}), listed({TX(7410), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2028}), listed({TX(7366), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2029})})); Value{t142773}; }), ({ Obj* t142774 = object(16); copyInto(t142774, pass2_65993); t142774->put(NM(64), TX(7429)); t142774->put(NM(448), Value(false)); t142774->put(NM(381), listed({Value(104.0), Value(110.0), Value(82.0)})); t142774->put(NM(876), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t142774->put(NM(1371), listed({Value(112.0), Value(114.0), Value(100.0)})); t142774->put(NM(234), Value(0.3)); t142774->put(NM(1380), Value(0.62)); t142774->put(NM(685), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t142774->put(NM(566), ({ const Value t142775[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_65990, undefined, t142775, uint32_t(4)); })); t142774->put(NM(433), ({ Obj* t142776 = object(3); copyInto(t142776, get(pass2_65993, NM(433), SITE(96912))); t142776->put(NM(436), listed({Value(1960.0), Value(2360.0)})); t142776->put(NM(445), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t142776}; })); t142774->put(NM(467), listed({listed({TX(60), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t142774->put(NM(473), listed({listed({TX(7317), Value(1300.0), Value(1750.0)}), listed({TX(7397), Value(360.0), Value(700.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7381), Value(640.0), Value(1100.0)}), listed({TX(7398), Value(320.0), Value(640.0)}), listed({TX(7316), Value(340.0), Value(700.0)}), listed({TX(7318), Value(190.0), Value(420.0)}), listed({TX(7415), Value(300.0), Value(600.0)}), listed({TX(7416), Value(420.0), Value(760.0)}), listed({TX(7382), Value(760.0), Value(1200.0)}), listed({TX(7380), Value(260.0), Value(460.0)})})); t142774->put(NM(921), Value(function(w10514, "species", 3, {}, 2))); t142774->put(NM(87), listed({listed({TX(7430), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7340), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7418), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(6557), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(7405), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10515, "", 1, {}, 2))}), listed({TX(520), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10516, "", 1, {}, 2))}), listed({TX(7432), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2029}), listed({TX(6593), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10517, "", 1, {}, 2))}), listed({TX(7408), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2029}), listed({TX(7409), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7402), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7420), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2030}), listed({TX(7433), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2030}), listed({TX(7419), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1870), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10518, "", 1, {}, 2))})})); t142774->put(NM(1457), listed({listed({TX(7366), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2029}), listed({TX(7426), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2029}), listed({TX(7412), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2029}), listed({TX(3070), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2029})})); Value{t142774}; }), ({ Obj* t142777 = object(7); copyInto(t142777, village_65992); t142777->put(NM(64), TX(7434)); t142777->put(NM(464), TX(1924)); t142777->put(NM(457), Value(6.0)); t142777->put(NM(473), listed({listed({TX(7435), Value(420.0), Value(760.0)}), listed({TX(7436), Value(110.0), Value(180.0)}), listed({TX(7437), Value(380.0), Value(700.0)}), listed({TX(7438), Value(420.0), Value(760.0)}), listed({TX(7436), Value(120.0), Value(220.0)}), listed({TX(1922), Value(150.0), Value(260.0)})})); t142777->put(NM(87), listed({listed({TX(7332), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2030}), listed({TX(7334), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7333), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2030}), listed({TX(7338), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10519, "", 1, {}, 2))}), listed({TX(7337), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2030}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2030}), listed({TX(7335), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2030}), listed({TX(7439), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10520, "", 1, {}, 2))}), listed({TX(7339), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(6558), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2029}), listed({TX(6562), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6568), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7336), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2030}), listed({TX(2171), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7403), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2029})})); t142777->put(NM(1457), listed({listed({TX(2254), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2029}), listed({TX(7440), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2030}), listed({TX(1124), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2028}), listed({TX(7410), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2028})})); Value{t142777}; })});
}
// function 63806
Value w10545(const Call& c) { Globals& G = *now_; (void)c;   const double t_66143 = num(c.fn->held_()[0]);  Value e_66146 = c[0]; 
double u_66147 = (t_66143 + ((num(e_66146) * G.TAU7_420) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_66147) * 0.75))), Value((1.5 - (std::sin(u_66147) * 0.75)))}), listed({Value((3.0 + (std::cos(u_66147) * 0.75))), Value((1.5 + (std::sin(u_66147) * 0.75)))})});
}
// function 66334
Value w10779(const Call& c) { Globals& G = *now_; (void)c;   const Value near__67345 = c.fn->held_()[0]; const Value far__67346 = c.fn->held_()[1]; const Value w_67347 = c.fn->held_()[2];  Value X_67348 = c[0]; Value z_67349 = c[1]; Value base10_67350 = c[2]; Value k_67351 = c[3]; Value sd_67352 = c[4]; 
Value top3_67353 = (less(z_67349, Value(9000.0), 0) ? near__67345 : (less(z_67349, Value(20000.0), 0) ? far__67346 : Value((num(far__67346) * 1.6)))); double u_67354 = ({ double t146380 = (num(w_67347) * 0.34); (t146380 + (num(z_67349) * 0.06)); }); double a2_67355 = (1.0 - std::fabs(num(({ const Value t146381[] = {sd_67352, add(k_67351, Value(100.0)), Value((num(X_67348) / u_67354))}; call(G.noise_229, undefined, t146381, uint32_t(3)); })))); double b_67356 = (1.0 - std::fabs(num(({ const Value t146382[] = {sd_67352, add(k_67351, Value(120.0)), Value((num(X_67348) / (u_67354 * 0.36)))}; call(G.noise_229, undefined, t146382, uint32_t(3)); })))); double d_67357 = (1.0 - std::fabs(num(({ const Value t146383[] = {sd_67352, add(k_67351, Value(140.0)), Value((num(X_67348) / (u_67354 * 0.13)))}; call(G.noise_229, undefined, t146383, uint32_t(3)); })))); Value on13_67358 = ({ const Value t146384[] = {({ const Value t146385[] = {sd_67352, add(k_67351, Value(160.0)), Value((num(X_67348) / (num(w_67347) * 1.4)))}; call(G.noise_229, undefined, t146385, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_227, undefined, t146384, uint32_t(3)); });
return add(base10_67350, Value(((num(top3_67353) * num(on13_67358)) * (((0.16 + (0.58 * Jpow(a2_67355, 3.0))) + (((0.3 * b_67356) * b_67356) * a2_67355)) + ((0.13 * d_67357) * b_67356)))));
}
// sternwheeler 69125
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_68358 = c[0]; Value i_68359 = c[1]; Value T5_68360 = c[2]; 
Value o_68361 = ({ const Value t148602[] = {K_68358, i_68359, T5_68360, Value(2.6), Value(900.0)}; call(G.afloat2_1957, undefined, t148602, uint32_t(5)); });
if (!truthy(o_68361)) {
return undefined;
}
Value P15_68362 = ({ const Value t148603[] = {K_68358, get(o_68361, NM(550), SITE(100463)), made(SHAPE(1628), {get(o_68361, NM(139), SITE(100464)), Value(Jmax(1.0, (1.5 / num(get(o_68361, NM(250), SITE(100465))))))})}; call(G.kit3_2231, undefined, t148603, uint32_t(3)); }); Value W9_68363 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t148604 = P15_68362; ({ const Value t148605[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_68363}; invoke(t148604, NM(260), SITE(100466), t148605, uint32_t(2)); }); });
(void)({ const Value t148606 = P15_68362; ({ const Value t148607[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_68363}; invoke(t148606, NM(107), SITE(100467), t148607, uint32_t(5)); }); });
(void)({ const Value t148608 = P15_68362; ({ const Value t148609[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_68363}; invoke(t148608, NM(107), SITE(100468), t148609, uint32_t(5)); }); });
(void)({ const Value t148610 = P15_68362; ({ const Value t148611[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_68363}; invoke(t148610, NM(107), SITE(100469), t148611, uint32_t(5)); }); });
for (Walk t148612(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t148612.next();) { const Value t148613 = listOf(t148612.now()); Value a2_68365 = element(t148613, 0.0); Value b_68366 = element(t148613, 1.0); Value n3_68367 = element(t148613, 2.0);
(void)({ const Value t148614 = P15_68362; ({ const Value t148615[] = {a2_68365, b_68366, n3_68367, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_68359, NM(131), SITE(100470)), n3_68367), made(SHAPE(458), {Value(0.95)})}; invoke(t148614, NM(269), SITE(100471), t148615, uint32_t(10)); }); });
}
for (Walk t148616(listed({Value(4.1), Value(6.5)})); t148616.next();) { Value b_68368 = t148616.now();
(void)({ const Value t148617 = P15_68362; ({ const Value t148618[] = {({ Arr* t148619 = array(3); t148619->push(listed({listed({Value((-16.0)), b_68368}), listed({Value(14.0), b_68368})})); t148619->push(listed({listed({Value((-16.0)), add(b_68368, Value(0.9))}), listed({Value(14.0), add(b_68368, Value(0.9))})})); spread(t148619, ({ const Value t148620 = global(NM(169), SITE(100472)); ({ const Value t148621[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w10990, "", 2, {b_68368}, 2))}; invoke(t148620, NM(125), SITE(100473), t148621, uint32_t(2)); }); })); Value{t148619}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t148617, NM(261), SITE(100474), t148618, uint32_t(3)); }); });
}
for (Walk t148622(listed({Value(1.0), Value(5.0)})); t148622.next();) { Value a2_68371 = t148622.now();
{
(void)({ const Value t148623 = P15_68362; ({ const Value t148624[] = {a2_68371, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t148623, NM(270), SITE(100475), t148624, uint32_t(5)); }); });
(void)({ const Value t148625 = P15_68362; ({ const Value t148626[] = {listed({listed({Value((num(a2_68371) - 0.4)), Value(14.1)}), listed({Value((num(a2_68371) - 0.1)), Value(14.8)}), listed({add(a2_68371, Value(1.2)), Value(14.8)}), listed({add(a2_68371, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t148625, NM(260), SITE(100476), t148626, uint32_t(2)); }); });
}
}
if (less(get(get(K_68358, NM(145), SITE(100477)), NM(128), SITE(100478)), Value(0.5), 0)) {
(void)({ const Value t148627 = P15_68362; ({ const Value t148628[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t148627, NM(275), SITE(100479), t148628, uint32_t(7)); }); });
}
double w_68364 = (num(get(K_68358, NM(148), SITE(100480))) * 1.3);
(void)({ const Value t148629 = P15_68362; ({ const Value t148630[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t148629, NM(246), SITE(100481), t148630, uint32_t(4)); }); });
(void)({ const Value t148631 = P15_68362; ({ const Value t148632[] = {({ const Value t148633 = global(NM(169), SITE(100482)); ({ const Value t148634[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w10991, "", 2, {Value(w_68364)}, 2))}; invoke(t148633, NM(125), SITE(100483), t148634, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t148631, NM(261), SITE(100484), t148632, uint32_t(3)); }); });
{ double e_68374 = 0.0;
for (; (e_68374 < 9.0); (e_68374 = (e_68374 + 1.0))) {
(void)({ const Value t148636 = P15_68362; ({ const Value t148637[] = {Value(((-14.0) + (e_68374 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t148636, NM(272), SITE(100485), t148637, uint32_t(4)); }); });
} }
(void)({ const Value t148638[] = {K_68358, P15_68362, Value((-22.0)), Value(26.0)}; call(G.wake3_1958, undefined, t148638, uint32_t(4)); });
(void)({ const Value t148639[] = {K_68358, P15_68362, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_433, undefined, t148639, uint32_t(5)); });
(void)({ const double t148640 = 1.0; set(get(K_68358, NM(154), SITE(100486)), NM(45), Value(t148640), SITE(100487)); t148640; });
return undefined;
}
// y 69376
Value f11015(double a2_68524) { Globals& G = *now_; 
return ((a2_68524 < 0.0) ? ({ const Value t149063[] = {Value(0.0), Value(36.0), ({ const Value t149064[] = {Value(a2_68524), Value((-66.0)), Value(0.0)}; call(G.ease_227, undefined, t149064, uint32_t(3)); })}; call(G.mix3_225, undefined, t149063, uint32_t(3)); }) : ({ const Value t149065[] = {Value(38.0), Value(0.0), ({ const Value t149066[] = {Value(a2_68524), Value(24.0), Value(86.0)}; call(G.ease_227, undefined, t149066, uint32_t(3)); })}; call(G.mix3_225, undefined, t149065, uint32_t(3)); }));
}
// feedlot 69543
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value K_68635 = c[0]; Value i_68636 = c[1]; Value T5_68637 = c[2]; 
Value P15_68638 = ({ const Value t149350[] = {K_68635, T5_68637}; call(G.kit3_2231, undefined, t149350, uint32_t(2)); });
(void)({ const Value t149351 = P15_68638; ({ const Value t149352[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t149353 = K_68635; ({ const Value t149354[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t149353, NM(296), SITE(100874), t149354, uint32_t(2)); }); }), Value(false)}; invoke(t149351, NM(260), SITE(100875), t149352, uint32_t(3)); }); });
(void)({ const Value t149355 = P15_68638; ({ const Value t149356[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t149355, NM(107), SITE(100876), t149356, uint32_t(5)); }); });
(void)({ const Value t149357 = P15_68638; ({ const Value t149358[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t149357, NM(107), SITE(100877), t149358, uint32_t(5)); }); });
{ double e_68640 = 0.0;
for (; (e_68640 < 3.0); (e_68640 = (e_68640 + 1.0))) {
{
(void)({ const Value t149360 = P15_68638; ({ const Value t149361[] = {Value((20.0 + (e_68640 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t149360, NM(270), SITE(100878), t149361, uint32_t(5)); }); });
(void)({ const Value t149362 = P15_68638; ({ const Value t149363[] = {listed({listed({Value((20.0 + (e_68640 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_68640 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_68640 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t149362, NM(260), SITE(100879), t149363, uint32_t(2)); }); });
}
} }
(void)({ const Value t149364 = P15_68638; ({ const Value t149365[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t149364, NM(261), SITE(100880), t149365, uint32_t(3)); }); });
(void)({ const Value t149366 = K_68635; ({ const Value t149367[] = {({ Obj* t149368 = object(4); copyInto(t149368, i_68636); t149368->put(NM(77), Value((num(get(i_68636, NM(77), SITE(100881))) - 22.0))); t149368->put(NM(135), get(i_68636, NM(131), SITE(100882))); t149368->put(NM(152), get(T5_68637, NM(152), SITE(100883))); Value{t149368}; }), TX(6593), made(SHAPE(1274), {Value(16.0), Value(30.0), listed({listed({TX(1035)}), listed({TX(7861)}), listed({TX(1009), TX(7527)}), listed({TX(7862)})})})}; invoke(t149366, NM(1473), SITE(100884), t149367, uint32_t(3)); }); });
Value l_68639 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_68641 = (-56.0);
for (; (a2_68641 <= 18.0); (void)(a2_68641 = (a2_68641 + 5.0))) {
(void)({ const Value t149370 = l_68639; ({ const Value t149371[] = {listed({listed({Value(a2_68641), Value(0.0)}), listed({Value(a2_68641), Value(1.7)})})}; invoke(t149370, NM(2), SITE(100885), t149371, uint32_t(1)); }); });
} }
(void)({ const Value t149372 = P15_68638; ({ const Value t149373[] = {l_68639, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t149372, NM(261), SITE(100886), t149373, uint32_t(3)); }); });
(void)({ const Value t149374 = P15_68638; ({ const Value t149375[] = {({ const Value t149376 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t149377[] = {Value(function(w11032, "", 1, {}, 2))}; invoke(t149376, NM(16), SITE(100887), t149377, uint32_t(1)); }); }), get(P15_68638, NM(254), SITE(100888)), Value(1.2)}; invoke(t149374, NM(261), SITE(100889), t149375, uint32_t(3)); }); });
for (Walk t149378(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t149378.next();) { Value a2_68643 = t149378.now();
{
(void)({ const Value t149379 = P15_68638; ({ const Value t149380[] = {a2_68643, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t149379, NM(272), SITE(100890), t149380, uint32_t(4)); }); });
(void)({ const Value t149381 = P15_68638; ({ const Value t149382[] = {a2_68643, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t149381, NM(274), SITE(100891), t149382, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t149383[] = {K_68635}; call(G.day6_2232, undefined, t149383, uint32_t(1)); }))) {
{ double e_68644 = 0.0;
for (; (e_68644 < 5.0); (e_68644 = (e_68644 + 1.0))) {
(void)({ Value t149395 = get(K_68635, NM(154), SITE(100892)); Value t149396 = ({ const Value t149385 = P15_68638; ({ const Value t149386[] = {Value(({ double t149388 = ((-44.0) + (e_68644 * 16.0)); (t149388 + (4.0 * std::sin(({ double t149387 = (num(get(K_68635, NM(148), SITE(100893))) * 0.1); (t149387 + e_68644); })))); }))}; invoke(t149385, NM(108), SITE(100894), t149386, uint32_t(1)); }); }); Value t149397 = ({ const Value t149389 = P15_68638; ({ const Value t149390[] = {Value((2.0 + double(i32(e_68644) & i32(1.0))))}; invoke(t149389, NM(256), SITE(100895), t149390, uint32_t(1)); }); }); double t149398 = (6.0 * num(get(P15_68638, NM(250), SITE(100896)))); Value t149399 = ({ const Value t149391 = K_68635; ({ const Value t149392[] = {get(get(K_68635, NM(186), SITE(100897)), NM(289), SITE(100898)), ({ const Value t149393 = get(K_68635, NM(186), SITE(100899)); ({ const Value t149394[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t149393, NM(282), SITE(100900), t149394, uint32_t(1)); }); }), Value(0.5)}; invoke(t149391, NM(249), SITE(100901), t149392, uint32_t(3)); }); }); f68(t149395, t149396, t149397, t149398, t149399, Value(0.1), Value(e_68644)); });
} }
}
return undefined;
}
// hotspring 69627
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value K_68681 = c[0]; Value i_68682 = c[1]; Value T5_68683 = c[2]; 
Value P15_68684 = ({ const Value t149518[] = {K_68681, T5_68683}; call(G.kit3_2231, undefined, t149518, uint32_t(2)); });
(void)({ const Value t149519 = P15_68684; ({ const Value t149520[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t149521 = K_68681; ({ const Value t149522[] = {({ const Value t149523 = K_68681; ({ const Value t149524[] = {get(get(K_68681, NM(186), SITE(100975)), NM(289), SITE(100976)), ({ const Value t149525 = get(K_68681, NM(186), SITE(100977)); ({ const Value t149526[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t149525, NM(282), SITE(100978), t149526, uint32_t(1)); }); }), Value(0.5)}; invoke(t149523, NM(249), SITE(100979), t149524, uint32_t(3)); }); })}; invoke(t149521, NM(248), SITE(100980), t149522, uint32_t(1)); }); }), Value(false)}; invoke(t149519, NM(260), SITE(100981), t149520, uint32_t(3)); }); });
(void)({ const Value t149527 = P15_68684; ({ const Value t149528[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t149527, NM(107), SITE(100982), t149528, uint32_t(5)); }); });
(void)({ const Value t149529 = P15_68684; ({ const Value t149530[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t149529, NM(261), SITE(100983), t149530, uint32_t(3)); }); });
(void)({ const Value t149531 = P15_68684; ({ const Value t149532[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t149531, NM(261), SITE(100984), t149532, uint32_t(3)); }); });
if (less(get(get(K_68681, NM(186), SITE(100985)), NM(367), SITE(100986)), Value((-9.0)), 1)) {
for (Walk t149533(listed({listed({Value((-2.4)), TX(7489)}), listed({Value(0.4), TX(7490)}), listed({Value(2.6), null})})); t149533.next();) { const Value t149534 = listOf(t149533.now()); Value a2_68685 = element(t149534, 0.0); Value h4_68686 = element(t149534, 1.0);
{
(void)({ const Value t149535 = P15_68684; ({ const Value t149536[] = {Value((num(a2_68685) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t149535, NM(107), SITE(100987), t149536, uint32_t(6)); }); });
(void)({ const Value t149537 = P15_68684; ({ const Value t149538[] = {a2_68685, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t149537, NM(246), SITE(100988), t149538, uint32_t(4)); }); });
if (truthy(h4_68686)) {
(void)({ const Value t149539 = P15_68684; ({ const Value t149540[] = {listed({listed({Value((num(a2_68685) - 0.42)), Value(1.78)}), listed({add(a2_68685, Value(0.42)), Value(1.78)}), listed({add(a2_68685, Value(0.2)), Value(2.02)}), listed({Value((num(a2_68685) - 0.2)), Value(2.02)})}), ({ const Value t149541 = K_68681; ({ const Value t149542[] = {h4_68686}; invoke(t149541, NM(1499), SITE(100989), t149542, uint32_t(1)); }); })}; invoke(t149539, NM(260), SITE(100990), t149540, uint32_t(2)); }); });
}
}
}
}
{ double e_68687 = 0.0;
for (; (e_68687 < 7.0); (e_68687 = (e_68687 + 1.0))) {
{
Value u_68688 = ({ Value t149544 = get(K_68681, NM(148), SITE(100991)); f60(t149544, 0.09, e_68687, Value(7.0), undefined); });
(void)({ Value t149555 = get(K_68681, NM(154), SITE(100992)); Value t149556 = ({ const Value t149545 = P15_68684; ({ const Value t149546[] = {Value(({ double t149547 = ((-3.0) + e_68687); (t149547 + (num(u_68688) * 2.0)); }))}; invoke(t149545, NM(108), SITE(100993), t149546, uint32_t(1)); }); }); Value t149557 = ({ const Value t149548 = P15_68684; ({ const Value t149549[] = {Value((1.4 + (num(u_68688) * 3.6)))}; invoke(t149548, NM(256), SITE(100994), t149549, uint32_t(1)); }); }); double t149558 = ({ double t149550 = (0.5 + (1.0 * num(u_68688))); (t149550 * num(get(P15_68684, NM(250), SITE(100995)))); }); Value t149559 = ({ const Value t149551 = K_68681; ({ const Value t149552[] = {get(get(K_68681, NM(186), SITE(100996)), NM(289), SITE(100997)), G.WHITE2_421, Value(0.3)}; invoke(t149551, NM(249), SITE(100998), t149552, uint32_t(3)); }); }); double t149560 = ({ double t149554 = (0.26 * (1.0 - num(u_68688))); (t149554 * (1.0 - (0.5 * num(({ const Value t149553[] = {get(get(K_68681, NM(145), SITE(100999)), NM(129), SITE(101000)), Value(10.0), Value(28.0)}; call(G.ease_227, undefined, t149553, uint32_t(3)); }))))); }); f68(t149555, t149556, t149557, t149558, t149559, Value(t149560), Value(e_68687)); });
}
} }
(void)({ const Value t149561[] = {K_68681, i_68682, Value((num(get(i_68682, NM(133), SITE(101001))) - 1.0)), listed({listed({Value((-16.0)), TX(1338), ({ Value t149562 = G.PAINT_2241; element(t149562, Jmod(num(get(i_68682, NM(131), SITE(101002))), 7.0)); })})})}; call(G.cars2_2238, undefined, t149561, uint32_t(4)); });
return undefined;
}
// crowd 70059
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value K_68994 = c[0]; Value q2_68995 = c[1]; Value T5_68996 = c[2]; 
double n3_68997 = (less(get(get(K_68994, NM(186), SITE(101444)), NM(218), SITE(101445)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_68994, NM(145), SITE(101446)), NM(128), SITE(101447)), Value(0.5), 1)) {
return ({ const Value t150191[] = {K_68994, q2_68995, Value(1.0), Value(6.0)}; call(G.walkers_2271, undefined, t150191, uint32_t(4)); });
}
(void)({ const Value t150192[] = {K_68994, q2_68995, Value(n3_68997), Value(5.0)}; call(G.walkers_2271, undefined, t150192, uint32_t(4)); });
return undefined;
}
// sleddogs 70390
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value K_69178 = c[0]; Value q2_69179 = c[1]; Value T5_69180 = c[2]; 
Value g_69181 = ({ const Value t150686[] = {K_69178, Value(160.0), Value(4.6), Value((num(({ const Value t150687 = T5_69180; ({ const Value t150688[] = {Value(1.0)}; invoke(t150687, NM(152), SITE(101759), t150688, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150686, uint32_t(4)); }); Value d_69182 = ({ const Value t150689 = get(g_69181, NM(139), SITE(101760)); truthy(t150689) ? t150689 : Value(1.0); }); Value X_69183 = ({ Value t150690 = get(q2_69179, NM(77), SITE(101761)); add(t150690, get(g_69181, NM(7), SITE(101762))); }); const Value t150693 = listOf(({ const Value t150691 = T5_69180; ({ const Value t150692[] = {X_69183}; invoke(t150691, NM(53), SITE(101763), t150692, uint32_t(1)); }); })); Value x_69184 = element(t150693, 0.0); Value y_69185 = element(t150693, 1.0); Value P15_69186 = ({ Value t150695 = ({ Obj* t150694 = object(3); copyInto(t150694, T5_69180); t150694->put(NM(7), x_69184); t150694->put(NM(8), y_69185); Value{t150694}; }); f128(K_69178, t150695, made(SHAPE(209), {d_69182})); });
{ double e_69187 = 0.0;
for (; (e_69187 < 8.0); (e_69187 = (e_69187 + 1.0))) {
(void)({ const Value t150697 = K_69178; ({ const Value t150698[] = {TX(554), add(X_69183, Value((num(d_69182) * ({ double t150699 = (3.4 + (double(i32(e_69187) >> (u32(1.0) & 31)) * 1.6)); (t150699 + (double(i32(e_69187) & i32(1.0)) * 0.3)); })))), ({ Value t150700 = get(q2_69179, NM(133), SITE(101764)); add(t150700, Value((double(i32(e_69187) & i32(1.0)) * 0.5))); }), made(SHAPE(454), {d_69182, Value(({ double t150701 = (num(get(K_69178, NM(148), SITE(101765))) * 9.0); (t150701 + e_69187); })), ({ Value t150702 = listed({TX(7908), TX(7909), TX(7910), TX(818)}); element(t150702, Jmod(e_69187, 4.0)); }), TX(7911)})}; invoke(t150697, NM(973), SITE(101766), t150698, uint32_t(4)); }); });
} }
(void)({ const Value t150703 = P15_69186; ({ const Value t150704[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_69186, NM(254), SITE(101767)), Value(0.8)}; invoke(t150703, NM(261), SITE(101768), t150704, uint32_t(3)); }); });
(void)({ const Value t150705 = P15_69186; ({ const Value t150706[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t150705, NM(261), SITE(101769), t150706, uint32_t(3)); }); });
(void)({ const Value t150707 = P15_69186; ({ const Value t150708[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t150707, NM(107), SITE(101770), t150708, uint32_t(5)); }); });
(void)({ const Value t150709 = K_69178; ({ const Value t150710[] = {Value((num(X_69183) - (1.5 * num(d_69182)))), get(q2_69179, NM(133), SITE(101771)), ({ Obj* t150711 = object(4); copyInto(t150711, ({ const Value t150712 = K_69178; ({ const Value t150713[] = {get(q2_69179, NM(135), SITE(101772))}; invoke(t150712, NM(368), SITE(101773), t150713, uint32_t(1)); }); })); t150711->put(NM(139), d_69182); t150711->put(NM(98), Value(3.0)); t150711->put(NM(86), TX(7912)); Value{t150711}; })}; invoke(t150709, NM(151), SITE(101774), t150710, uint32_t(3)); }); });
return undefined;
}
// chipmunk 70474
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value K_69235 = c[0]; Value q2_69236 = c[1]; Value T5_69237 = c[2]; 
double u_69238 = Jmod((num(get(K_69235, NM(148), SITE(101818))) * 0.3), 1.0); double a2_69239 = ((-2.0) + (4.0 * num(({ const Value t150813[] = {Value(u_69238), Value(0.3), Value(0.55)}; call(G.ease_227, undefined, t150813, uint32_t(3)); }))));
Value P15_69240 = f128(K_69235, T5_69237, undefined); double h4_69241 = (((u_69238 > 0.3) && (u_69238 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_69235, NM(148), SITE(101819))) * 20.0)))) : 0.0); double up6_69242 = ((u_69238 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t150814 = T5_69237; ({ const Value t150815[] = {({ Value t150816 = get(T5_69237, NM(7), SITE(101820)); add(t150816, Value((a2_69239 * num(get(T5_69237, NM(250), SITE(101821)))))); }), get(T5_69237, NM(8), SITE(101822)), Value(0.16)}; invoke(t150814, NM(330), SITE(101823), t150815, uint32_t(3)); }); });
(void)({ const Value t150817 = P15_69240; ({ const Value t150818[] = {Value(a2_69239), Value(function(w11144, "", 0, {P15_69240, Value(h4_69241), T5_69237, Value(up6_69242)}, 2))}; invoke(t150817, NM(257), SITE(101824), t150818, uint32_t(2)); }); });
return undefined;
}
// night3 71816
Value w11260(const Call& c) { (void)c;     Value e_69961 = c[0]; 
return Value(less(get(e_69961, NM(218), SITE(103028)), Value(0.75), 1));
}
// banana 72348
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70156 = c[0]; 
Value L3_70157 = Value(array()); double n3_70158 = 7.0;
{ double i_70159 = 0.0;
for (; (i_70159 < n3_70158); (i_70159 = (i_70159 + 1.0))) {
{
double a2_70160 = ({ double t152969 = ((-1.15) + ((2.3 * i_70159) / (n3_70158 - 1.0))); (t152969 + (0.2 * (num(({ const Value t152968[] = {s2_70156, Value(i_70159)}; call(G.hash_228, undefined, t152968, uint32_t(2)); })) - 0.5))); }); double r_70161 = (0.62 + (0.2 * num(({ const Value t152970[] = {s2_70156, Value(i_70159), Value(2.0)}; call(G.hash_228, undefined, t152970, uint32_t(3)); })))); double x_70162 = ((std::sin(a2_70160) * r_70161) * 0.8); double y_70163 = (0.28 + ((std::cos(a2_70160) * r_70161) * 0.86)); double w_70164 = 0.07;
(void)({ const Value t152971 = L3_70157; ({ const Value t152972[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_70162 * 0.5) - w_70164)), Value((0.26 + ((y_70163 - 0.22) * 0.62)))}), listed({Value(((x_70162 * 0.86) - (w_70164 * 0.4))), Value(y_70163)}), listed({Value(x_70162), Value((y_70163 - 0.1))}), listed({Value(((x_70162 * 0.8) + w_70164)), Value((y_70163 - 0.16))}), listed({Value(((x_70162 * 0.4) + w_70164)), Value((0.26 + ((y_70163 - 0.3) * 0.4)))})})}; invoke(t152971, NM(2), SITE(103087), t152972, uint32_t(1)); }); });
}
} }
return ({ const Value t152973[] = {L3_70157, listed({({ const Value t152974[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2308, undefined, t152974, uint32_t(6)); }), ({ const Value t152975[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2308, undefined, t152975, uint32_t(6)); })})}; call(G.many2_2307, undefined, t152973, uint32_t(2)); });
}
// cheetah 72891
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70504 = c[0]; Value q2_70505 = c[1]; Value T5_70506 = c[2]; 
Value P15_70507 = ({ const Value t153465[] = {K_70504, q2_70505, T5_70506}; call(G.straight2_2350, undefined, t153465, uint32_t(3)); });
(void)({ const Value t153466 = P15_70507; ({ const Value t153467[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t153468 = T5_70506; ({ const Value t153469[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t153468, NM(176), SITE(103313), t153469, uint32_t(1)); }); })}; invoke(t153466, NM(260), SITE(103314), t153467, uint32_t(2)); }); });
(void)({ const Value t153470 = K_70504; ({ const Value t153471[] = {TX(8030), get(q2_70505, NM(77), SITE(103315)), get(q2_70505, NM(133), SITE(103316)), made(SHAPE(1777), {Value((less(({ const Value t153472 = T5_70506; ({ const Value t153473[] = {Value(3.0)}; invoke(t153472, NM(152), SITE(103317), t153473, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t153474 = P15_70507; ({ const Value t153475[] = {Value(0.92)}; invoke(t153474, NM(256), SITE(103318), t153475, uint32_t(1)); }); }), Value((num(get(K_70504, NM(148), SITE(103319))) * 0.7))})}; invoke(t153470, NM(973), SITE(103320), t153471, uint32_t(4)); }); });
return undefined;
}
// function 73286
Value w11456(const Call& c) { (void)c;   const Value T5_70817 = c.fn->held_()[0];  Value o_70820 = c[0]; 
return ({ const Value t154456 = T5_70817; ({ const Value t154457[] = {o_70820}; invoke(t154456, NM(176), SITE(103934), t154457, uint32_t(1)); }); });
}
// SKIRT 73353
Value w11458(const Call& c) { Globals& G = *now_; (void)c;     Value K_70823 = c[0]; 
return ({ const Value t154470 = K_70823; ({ const Value t154471[] = {G.BLACK9_2340, Value(0.22)}; invoke(t154470, NM(248), SITE(103942), t154471, uint32_t(2)); }); });
}
// function 73568
Value w11492(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70992 = c.fn->held_()[0]; Box* e_70995 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_70998 = c[0]; 
return ({ const Value t154950[] = {({ Value t154951 = get(i_70992, NM(131), SITE(104274)); add(t154951, Value((num(e_70995->v) * 11.0))); }), n3_70998}; call(G.hash_228, undefined, t154950, uint32_t(2)); });
}
// function 74651
Value w11572(const Call& c) { (void)c;   const Value K_71440 = c.fn->held_()[0]; const Value i_71441 = c.fn->held_()[1];  Value o_71466 = c[0]; Value z_71467 = c[1]; Value H6_71468 = c[2]; 
return ({ const Value t156490 = K_71440; ({ const Value t156491[] = {o_71466, z_71467, (less(z_71467, Value(52.0), 0) ? H6_71468 : Value(function(w11573, "", 0, {K_71440, i_71441}, 2)))}; invoke(t156490, NM(1501), SITE(105333), t156491, uint32_t(3)); }); });
}
// function 74804
Value w11589(const Call& c) { (void)c;   const Value S37_71511 = c.fn->held_()[0]; const Value x_71512 = c.fn->held_()[1]; const Value e_71513 = c.fn->held_()[2];   
const Value t156583 = S37_71511; needObject(t156583); Value K_71514 = get(t156583, NM(1016), SITE(105382)); Value r_71515 = get(t156583, NM(152), SITE(105383));
if (less(({ const Value t156584[] = {Value(70.0)}; call(r_71515, undefined, t156584, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t156587 = add(get(S37_71511, NM(108), SITE(105384)), x_71512); Value t156588 = add(get(S37_71511, NM(133), SITE(105385)), Value(0.4)); Value t156589 = add(get(S37_71511, NM(135), SITE(105386)), e_71513); f2715(K_71514, t156587, t156588, t156589, made(SHAPE(4), {(less(({ const Value t156585[] = {Value(71.0)}; call(r_71515, undefined, t156585, uint32_t(1)); }), Value(0.3), 0) ? TX(666) : TX(65)), Value((less(({ const Value t156586[] = {Value(72.0)}; call(r_71515, undefined, t156586, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t156590 = S37_71511; ({ const Value t156591[] = {x_71512, made(SHAPE(1806), {Value((-0.4)), Value((less(({ const Value t156592[] = {Value(72.0)}; call(r_71515, undefined, t156592, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t156593[] = {Value(71.0)}; call(r_71515, undefined, t156593, uint32_t(1)); }), Value(0.4), 0) ? TX(666) : TX(65))}), e_71513}; invoke(t156590, NM(151), SITE(105387), t156591, uint32_t(3)); }); });
}
return undefined;
}
// function 75075
Value w11633(const Call& c) { (void)c;   const Value S37_71647 = c.fn->held_()[0];   
(void)f2777(S37_71647, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2777(S37_71647, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t157034 = S37_71647; ({ const Value t157035[] = {Value(2.4), made(SHAPE(1810), {Value(0.1), TX(666), Value((-1.0))})}; invoke(t157034, NM(151), SITE(105644), t157035, uint32_t(2)); }); });
return undefined;
}
// function 75439
Value w11680(const Call& c) { (void)c;   const Value f3_71821 = c.fn->held_()[0];  Value __71822 = c[0]; Value i_71823 = c[1]; 
return ({ const Value t157487[] = {add(i_71823, Value(1.0))}; call(f3_71821, undefined, t157487, uint32_t(1)); });
}
// function 77087
Value w11787(const Call& c) { (void)c;   const Value h4_72617 = c.fn->held_()[0];  Value e_72620 = c[0]; 
return ({ const Value t159640[] = {({ const Value t159641 = h4_72617; ({ const Value t159642[] = {e_72620, add(e_72620, Value(2.0))}; invoke(t159641, NM(226), SITE(107207), t159642, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(107206)), undefined, t159640, uint32_t(2)); });
}
// function 78841
Value w11880(const Call& c) { (void)c;   const Value a2_73331 = c.fn->held_()[0];  Value __73332 = c[0]; Value e_73333 = c[1]; 
return listed({listed({add(Value((num(a2_73331) - 4.0)), e_73333), Value(0.15)}), listed({add(Value((num(a2_73331) - 4.0)), e_73333), Value(1.0)})});
}
// teakhall 79153
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K_73564 = c[0]; Value i_73565 = c[1]; Value T5_73566 = c[2]; 
Value P15_73567 = ({ const Value t162347[] = {K_73564, T5_73566}; call(G.P0_2502, undefined, t162347, uint32_t(2)); }); const Value t162348 = T5_73566; needObject(t162348); Value r_73568 = get(t162348, NM(152), SITE(108964)); Value wood4_73569 = ({ const Value t162349 = T5_73566; ({ const Value t162350[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t162349, NM(255), SITE(108965), t162350, uint32_t(1)); }); }); Value dark5_73570 = ({ const Value t162351 = T5_73566; ({ const Value t162352[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t162351, NM(255), SITE(108966), t162352, uint32_t(1)); }); }); Value roof5_73571 = ({ const Value t162353 = T5_73566; ({ const Value t162354[] = {({ Value t162356 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t162356, double(i32((num(({ const Value t162355[] = {Value(1.0)}; call(r_73568, undefined, t162355, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t162353, NM(255), SITE(108967), t162354, uint32_t(1)); }); }); Value gold2_73572 = ({ const Value t162357 = T5_73566; ({ const Value t162358[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t162357, NM(255), SITE(108968), t162358, uint32_t(1)); }); });
(void)({ const Value t162359 = P15_73567; ({ const Value t162360[] = {({ const Value t162361 = global(NM(169), SITE(108969)); ({ const Value t162362[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w11910, "", 2, {}, 2))}; invoke(t162361, NM(125), SITE(108970), t162362, uint32_t(2)); }); }), dark5_73570, Value(Jmax(1.2, (0.4 * num(get(T5_73566, NM(250), SITE(108971))))))}; invoke(t162359, NM(261), SITE(108972), t162360, uint32_t(3)); }); });
(void)({ const Value t162363 = P15_73567; ({ const Value t162364[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_73569}; invoke(t162363, NM(107), SITE(108973), t162364, uint32_t(5)); }); });
(void)({ const Value t162365 = P15_73567; ({ const Value t162366[] = {({ Arr* t162367 = array(2); t162367->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t162367, ({ const Value t162368 = global(NM(169), SITE(108974)); ({ const Value t162369[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w11911, "", 2, {}, 2))}; invoke(t162368, NM(125), SITE(108975), t162369, uint32_t(2)); }); })); Value{t162367}; }), wood4_73569, Value(1.0)}; invoke(t162365, NM(261), SITE(108976), t162366, uint32_t(3)); }); });
(void)({ const Value t162370 = P15_73567; ({ const Value t162371[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_73569}; invoke(t162370, NM(107), SITE(108977), t162371, uint32_t(5)); }); });
{ double e_73580 = 0.0;
for (; (e_73580 < 7.0); (e_73580 = (e_73580 + 1.0))) {
{
(void)({ const Value t162373 = P15_73567; ({ const Value t162374[] = {Value(((-14.4) + (e_73580 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_73580 == 3.0) ? ({ const Value t162375[] = {K_73564, Value(0.1), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t162375, uint32_t(3)); }) : dark5_73570)}; invoke(t162373, NM(107), SITE(108978), t162374, uint32_t(5)); }); });
(void)({ const Value t162376 = P15_73567; ({ const Value t162377[] = {listed({listed({Value(((-14.8) + (e_73580 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_73580 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_73580 * 4.4))), Value(5.9)})}), gold2_73572, Value(false)}; invoke(t162376, NM(260), SITE(108979), t162377, uint32_t(3)); }); });
}
} }

(void)f11912(0.0, 19.0, 6.8, 2.6, P15_73567, roof5_73571, gold2_73572, T5_73566);
(void)({ const Value t162378 = P15_73567; ({ const Value t162379[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_73569}; invoke(t162378, NM(107), SITE(108980), t162379, uint32_t(5)); }); });
(void)f11912(0.0, 12.0, 10.6, 2.2, P15_73567, roof5_73571, gold2_73572, T5_73566);
double y_73574 = 12.8; double w_73575 = 5.0;
{ double e_73588 = 0.0;
for (; (e_73588 < 4.0); (e_73588 = (e_73588 + 1.0))) {
{
(void)({ const Value t162381 = P15_73567; ({ const Value t162382[] = {Value(((-w_73575) * 0.7)), Value(y_73574), Value((w_73575 * 1.4)), Value(1.0), wood4_73569}; invoke(t162381, NM(107), SITE(108981), t162382, uint32_t(5)); }); });
(void)({ double t162383 = w_73575; f11912(0.0, t162383, (y_73574 + 0.9), 1.6, P15_73567, roof5_73571, gold2_73572, T5_73566); });
(void)(y_73574 = (y_73574 + 2.4));
(void)(w_73575 = (w_73575 * 0.74));
}
} }
(void)({ const Value t162384 = P15_73567; ({ const Value t162385[] = {listed({listed({listed({Value(0.0), Value(y_73574)}), listed({Value(0.0), Value((y_73574 + 3.0))})})}), gold2_73572, Value(Jmax(1.2, (0.24 * num(get(T5_73566, NM(250), SITE(108982))))))}; invoke(t162384, NM(261), SITE(108983), t162385, uint32_t(3)); }); });
(void)({ const Value t162386 = P15_73567; ({ const Value t162387[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t162388 = T5_73566; ({ const Value t162389[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t162388, NM(255), SITE(108984), t162389, uint32_t(1)); }); })}; invoke(t162386, NM(260), SITE(108985), t162387, uint32_t(2)); }); });
(void)({ const Value t162390 = P15_73567; ({ const Value t162391[] = {({ const Value t162392 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t162393[] = {Value(function(w11914, "", 1, {}, 2))}; invoke(t162392, NM(16), SITE(108986), t162393, uint32_t(1)); }); }), ({ const Value t162394[] = {K_73564, Value(0.2)}; call(G.shade5_2503, undefined, t162394, uint32_t(2)); }), Value(0.8)}; invoke(t162390, NM(261), SITE(108987), t162391, uint32_t(3)); }); });
(void)({ const Value t162395 = P15_73567; ({ const Value t162396[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_73569, Value(1.2)}; invoke(t162395, NM(261), SITE(108988), t162396, uint32_t(3)); }); });
if (less(get(T5_73566, NM(250), SITE(108989)), Value(3.0), 1)) {
{ double e_73590 = 0.0;
for (; (e_73590 < 2.0); (e_73590 = (e_73590 + 1.0))) {
(void)({ const Value t162398 = K_73564; ({ const Value t162399[] = {Value(({ double t162400 = (num(get(i_73565, NM(77), SITE(108990))) - 24.0); (t162400 - (e_73590 * 1.4)); })), Value((num(get(i_73565, NM(133), SITE(108991))) - 1.0)), made(SHAPE(1833), {TX(8171), TX(8171), TX(8133), Value((truthy(e_73590) ? 1.0 : (-1.0))), Value((truthy(e_73590) ? 0.7 : 1.0))})}; invoke(t162398, NM(151), SITE(108992), t162399, uint32_t(3)); }); });
} }
}
if (less(get(get(K_73564, NM(186), SITE(108993)), NM(218), SITE(108994)), Value(0.01), 1)) {
(void)({ const Value t162401[] = {K_73564, P15_73567, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2468, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t162401, uint32_t(6)); });
}
return undefined;
}
// folk3 80868
Value f12045(Value X_74571, Value z_74572, Value q2_74573, Value c2_74566, Value P15_74564, Value K_74561) { 
(void)({ const Value t165259 = c2_74566; invoke(t165259, NM(31), SITE(110667), nullptr, uint32_t(0)); });
(void)({ const Value t165260 = c2_74566; ({ const Value t165261[] = {Value(0.0), Value(({ double t165268 = (num(({ const Value t165262 = P15_74564; ({ const Value t165263[] = {Value(0.0)}; invoke(t165262, NM(256), SITE(110668), t165263, uint32_t(1)); }); })) - 1.0); (t165268 - num(({ const Value t165264 = K_74561; ({ const Value t165265[] = {({ const Value t165266 = get(K_74561, NM(78), SITE(110669)); ({ const Value t165267[] = {X_74571, z_74572}; invoke(t165266, NM(53), SITE(110670), t165267, uint32_t(2)); }); }), z_74572}; invoke(t165264, NM(312), SITE(110671), t165265, uint32_t(2)); }); }))); }))}; invoke(t165260, NM(195), SITE(110672), t165261, uint32_t(2)); }); });
(void)({ const Value t165269 = K_74561; ({ const Value t165270[] = {X_74571, z_74572, q2_74573}; invoke(t165269, NM(151), SITE(110673), t165270, uint32_t(3)); }); });
(void)({ const Value t165271 = c2_74566; invoke(t165271, NM(38), SITE(110674), nullptr, uint32_t(0)); });
return undefined;
}
// minttea 81104
Value w12071(const Call& c) { Globals& G = *now_; (void)c;     Value K_74728 = c[0]; Value q2_74729 = c[1]; Value T5_74730 = c[2]; 
Value P15_74731 = ({ const Value t165664[] = {K_74728, get(T5_74730, NM(7), SITE(110944)), get(T5_74730, NM(8), SITE(110945)), get(T5_74730, NM(250), SITE(110946)), get(T5_74730, NM(254), SITE(110947))}; call(G.pen5_2427, undefined, t165664, uint32_t(5)); }); Value f3_74732 = get(T5_74730, NM(176), SITE(110948));
(void)({ const Value t165665 = T5_74730; ({ const Value t165666[] = {get(T5_74730, NM(7), SITE(110949)), get(T5_74730, NM(8), SITE(110950)), Value(2.2)}; invoke(t165665, NM(330), SITE(110951), t165666, uint32_t(3)); }); });
(void)({ const Value t165667 = P15_74731; ({ const Value t165668[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t165669[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_74732, undefined, t165669, uint32_t(1)); })}; invoke(t165667, NM(260), SITE(110952), t165668, uint32_t(2)); }); });
(void)({ const Value t165670 = P15_74731; ({ const Value t165671[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t165672[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_74732, undefined, t165672, uint32_t(1)); }), Value(1.3)}; invoke(t165670, NM(261), SITE(110953), t165671, uint32_t(3)); }); });
(void)({ const Value t165673 = P15_74731; ({ const Value t165674[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t165675[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_74732, undefined, t165675, uint32_t(1)); })}; invoke(t165673, NM(107), SITE(110954), t165674, uint32_t(5)); }); });
(void)({ const Value t165676 = P15_74731; ({ const Value t165677[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T5_74730, NM(254), SITE(110955)), Value(0.8)}; invoke(t165676, NM(261), SITE(110956), t165677, uint32_t(3)); }); });
(void)({ const Value t165678 = P15_74731; ({ const Value t165679[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t165680[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_74732, undefined, t165680, uint32_t(1)); })}; invoke(t165678, NM(260), SITE(110957), t165679, uint32_t(2)); }); });
(void)({ const Value t165681 = P15_74731; ({ const Value t165682[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t165683[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_74732, undefined, t165683, uint32_t(1)); })}; invoke(t165681, NM(246), SITE(110958), t165682, uint32_t(4)); }); });
for (Walk t165684(listed({Value(0.18), Value(0.3)})); t165684.next();) { Value a2_74733 = t165684.now();
(void)({ const Value t165685 = P15_74731; ({ const Value t165686[] = {a2_74733, Value(0.56), Value(0.08), Value(0.16), ({ const Value t165687[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_74732, undefined, t165687, uint32_t(1)); }), Value(false)}; invoke(t165685, NM(107), SITE(110959), t165686, uint32_t(6)); }); });
}
(void)({ const Value t165688 = K_74728; ({ const Value t165689[] = {Value((num(get(q2_74729, NM(77), SITE(110960))) - 1.2)), get(q2_74729, NM(133), SITE(110961)), ({ Obj* t165690 = object(3); copyInto(t165690, ({ const Value t165691 = K_74728; ({ const Value t165692[] = {get(q2_74729, NM(135), SITE(110962))}; invoke(t165691, NM(368), SITE(110963), t165692, uint32_t(1)); }); })); t165690->put(NM(138), TX(921)); t165690->put(NM(139), Value(1.0)); Value{t165690}; })}; invoke(t165688, NM(151), SITE(110964), t165689, uint32_t(3)); }); });
(void)({ const Value t165693 = K_74728; ({ const Value t165694[] = {add(get(q2_74729, NM(77), SITE(110965)), Value(1.3)), get(q2_74729, NM(133), SITE(110966)), ({ Obj* t165695 = object(4); copyInto(t165695, ({ const Value t165696 = K_74728; ({ const Value t165697[] = {add(get(q2_74729, NM(135), SITE(110967)), Value(1.0))}; invoke(t165696, NM(368), SITE(110968), t165697, uint32_t(1)); }); })); t165695->put(NM(138), TX(921)); t165695->put(NM(139), Value((-1.0))); t165695->put(NM(57), TX(664)); Value{t165695}; })}; invoke(t165693, NM(151), SITE(110969), t165694, uint32_t(3)); }); });
(void)({ Value t165698 = add(get(q2_74729, NM(77), SITE(110970)), Value(3.3)); Value t165699 = get(q2_74729, NM(133), SITE(110971)); f2986(K_74728, t165698, t165699, add(get(q2_74729, NM(135), SITE(110972)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// dry 81601
Value w12121(const Call& c) { Globals& G = *now_; (void)c;     Value d_74964 = c[0]; 
return Value(((0.3 * num(({ const Value t166091[] = {d_74964}; call(G.green2_2574, undefined, t166091, uint32_t(1)); }))) - 0.12));
}
// function 82564
Value w12157(const Call& c) { (void)c;   const Value S37_75011 = c.fn->held_()[0];  Value x_75013 = c[0]; Value e_75014 = c[1]; 
if (less(({ const Value t166143 = S37_75011; ({ const Value t166144[] = {add(Value(80.0), e_75014)}; invoke(t166143, NM(152), SITE(111207), t166144, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t166145 = S37_75011; ({ const Value t166146[] = {x_75013, made(SHAPE(1850), {Value((1.0 + (0.3 * num(e_75014)))), Value((less(({ const Value t166147 = S37_75011; ({ const Value t166148[] = {add(Value(84.0), e_75014)}; invoke(t166147, NM(152), SITE(111208), t166148, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t166149 = S37_75011; ({ const Value t166150[] = {add(Value(88.0), e_75014)}; invoke(t166149, NM(152), SITE(111209), t166150, uint32_t(1)); }); }), Value(0.8), 1) ? TX(63) : TX(65)), (less(({ const Value t166151 = S37_75011; ({ const Value t166152[] = {add(Value(92.0), e_75014)}; invoke(t166151, NM(152), SITE(111210), t166152, uint32_t(1)); }); }), Value(0.3), 0) ? TX(364) : ({ 0.0; undefined; }))}), add(Value(9.0), e_75014)}; invoke(t166145, NM(151), SITE(111211), t166146, uint32_t(3)); }); });
}
return undefined;
}
// function 82676
Value w12171(const Call& c) { (void)c;   const Value K_75061 = c.fn->held_()[0]; const Value S37_75058 = c.fn->held_()[1];  Value e_75062 = c[0]; 
double a2_75063 = ({ double t166336 = ({ double t166335 = (num(get(K_75061, NM(148), SITE(111313))) * 0.7); (t166335 * num(get(S37_75058, NM(951), SITE(111314)))); }); (t166336 + ((num(e_75062) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_75063)))), Value((1.55 - (0.32 * std::sin(a2_75063))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_75063)))), Value((1.55 + (0.32 * std::sin(a2_75063))))})});
}
// function 82706
Value w12177(const Call& c) { (void)c;   const Value S37_75072 = c.fn->held_()[0];   
(void)f2781(S37_75072, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2781(S37_75072, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 82871
Value w12198(const Call& c) { (void)c;     Value e_75147 = c[0]; 
return Value(!equal(e_75147, TX(719)));
}
// function 85524
Value w12405(const Call& c) { (void)c;   const Value K_76311 = c.fn->held_()[0]; const Value q2_76312 = c.fn->held_()[1];  Value X_76315 = c[0]; 
return ({ const Value t169771 = get(K_76311, NM(78), SITE(113295)); ({ const Value t169772[] = {X_76315, get(q2_76312, NM(133), SITE(113296))}; invoke(t169771, NM(53), SITE(113297), t169772, uint32_t(2)); }); });
}
// tarpon 85612
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value K_76386 = c[0]; Value q2_76387 = c[1]; Value T5_76388 = c[2]; 
double t_76389 = Jmod(num(({ double t169961 = (num(get(K_76386, NM(148), SITE(113439))) * 0.16); add(Value(t169961), ({ const Value t169959 = T5_76388; ({ const Value t169960[] = {Value(1.0)}; invoke(t169959, NM(152), SITE(113440), t169960, uint32_t(1)); }); })); })), 1.0); double u_76390 = (t_76389 / 0.13);
if ((u_76390 > 1.0)) {
return undefined;
}
Value z_76391 = get(q2_76387, NM(133), SITE(113441)); double m3_76392 = ({ Value t169962 = get(K_76386, NM(196), SITE(113442)); (num(t169962) / num(add(z_76391, get(K_76386, NM(300), SITE(113443))))); }); const Value t169963 = K_76386; needObject(t169963); Value c2_76393 = get(t169963, NM(154), SITE(113444)); Value x_76394 = ({ const Value t169964 = K_76386; ({ const Value t169965[] = {add(get(q2_76387, NM(77), SITE(113445)), Value((u_76390 * 2.0))), z_76391}; invoke(t169964, NM(311), SITE(113446), t169965, uint32_t(2)); }); }); Value y_76395 = ({ const Value t169966 = K_76386; ({ const Value t169967[] = {Value(0.0), z_76391}; invoke(t169966, NM(312), SITE(113447), t169967, uint32_t(2)); }); });
(void)({ const Value t169968 = c2_76393; invoke(t169968, NM(31), SITE(113448), nullptr, uint32_t(0)); });
(void)({ const Value t169969 = c2_76393; invoke(t169969, NM(174), SITE(113449), nullptr, uint32_t(0)); });
(void)({ const Value t169970 = c2_76393; ({ const Value t169971[] = {Value((num(x_76394) - 60.0)), Value((num(y_76395) - 90.0)), Value(120.0), Value(90.0)}; invoke(t169970, NM(229), SITE(113450), t169971, uint32_t(4)); }); });
(void)({ const Value t169972 = c2_76393; invoke(t169972, NM(305), SITE(113451), nullptr, uint32_t(0)); });
(void)({ const Value t169973 = c2_76393; ({ const Value t169974[] = {x_76394, Value((num(y_76395) - (((std::sin((M_PI * u_76390)) * 1.7) - 0.3) * m3_76392)))}; invoke(t169973, NM(195), SITE(113452), t169974, uint32_t(2)); }); });
(void)({ const Value t169975 = c2_76393; ({ const Value t169976[] = {Value(((-1.1) * std::cos((M_PI * u_76390))))}; invoke(t169975, NM(583), SITE(113453), t169976, uint32_t(1)); }); });
Value P15_76396 = ({ const Value t169977[] = {K_76386, Value(0.0), Value(0.0), Value(m3_76392), get(T5_76388, NM(254), SITE(113454))}; call(G.pen5_2427, undefined, t169977, uint32_t(5)); });
(void)({ const Value t169978 = P15_76396; ({ const Value t169979[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t169980 = T5_76388; ({ const Value t169981[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t169980, NM(176), SITE(113455), t169981, uint32_t(1)); }); })}; invoke(t169978, NM(501), SITE(113456), t169979, uint32_t(2)); }); });
(void)({ const Value t169982 = c2_76393; invoke(t169982, NM(38), SITE(113457), nullptr, uint32_t(0)); });
(void)({ Value t169986 = get(K_76386, NM(154), SITE(113461)); ({ const Value t169985 = ({ const Value t169983 = K_76386; ({ const Value t169984[] = {G.WHITE16_2660, Value((0.5 * num(get(get(K_76386, NM(186), SITE(113458)), NM(278), SITE(113459)))))}; invoke(t169983, NM(248), SITE(113460), t169984, uint32_t(2)); }); }); set(t169986, NM(25), t169985, SITE(113462)); t169985; }); });
(void)({ const Value t169987 = get(K_76386, NM(154), SITE(113463)); ({ const Value t169988[] = {Value((num(x_76394) - m3_76392)), Value((num(y_76395) - 1.0)), Value((2.0 * m3_76392)), Value(1.4)}; invoke(t169987, NM(44), SITE(113464), t169988, uint32_t(4)); }); });
return undefined;
}
// roof 86180
Value w12468(const Call& c) { Globals& G = *now_; (void)c;     Value K_76679 = c[0]; Value i_76680 = c[1]; Value B13_76681 = c[2]; Value T5_76682 = c[3]; Value box10_76683 = c[4]; 
Value P15_76684 = ({ const Value t170871[] = {K_76679, ({ const Value t170872 = B13_76681; ({ const Value t170873[] = {Value(0.0)}; invoke(t170872, NM(108), SITE(114073), t170873, uint32_t(1)); }); }), ({ const Value t170874 = B13_76681; ({ const Value t170875[] = {Value(0.0)}; invoke(t170874, NM(256), SITE(114074), t170875, uint32_t(1)); }); }), get(B13_76681, NM(250), SITE(114075)), get(T5_76682, NM(254), SITE(114076))}; call(G.pen5_2427, undefined, t170871, uint32_t(5)); }); Value F6_76685 = ({ const Value t170876[] = {Value(22.0)}; call(box10_76683, undefined, t170876, uint32_t(1)); }); double y_76686 = 4.9; const Value t170877 = K_76679; needObject(t170877); Value c2_76688 = get(t170877, NM(154), SITE(114077)); Value L3_76689 = get(t170877, NM(186), SITE(114078));
for (Walk t170878(listed({Value((-11.5)), Value(11.5)})); t170878.next();) { Value a2_76691 = t170878.now();
(void)({ const Value t170879 = P15_76684; ({ const Value t170880[] = {Value((num(a2_76691) - 0.3)), Value(0.0), Value(0.6), Value(y_76686), f12469(listed({Value(238.0), Value(236.0), Value(228.0)}), K_76679, T5_76682)}; invoke(t170879, NM(107), SITE(114079), t170880, uint32_t(5)); }); });
}
(void)({ const Value t170881 = c2_76688; invoke(t170881, NM(174), SITE(114080), nullptr, uint32_t(0)); });
(void)({ const Value t170882 = c2_76688; ({ const Value t170883[] = {({ const Value t170884 = B13_76681; ({ const Value t170885[] = {Value((-13.0))}; invoke(t170884, NM(108), SITE(114081), t170885, uint32_t(1)); }); }), ({ const Value t170886 = B13_76681; ({ const Value t170887[] = {Value(y_76686)}; invoke(t170886, NM(256), SITE(114082), t170887, uint32_t(1)); }); })}; invoke(t170882, NM(181), SITE(114083), t170883, uint32_t(2)); }); });
(void)({ const Value t170888 = c2_76688; ({ const Value t170889[] = {({ const Value t170890 = B13_76681; ({ const Value t170891[] = {Value(13.0)}; invoke(t170890, NM(108), SITE(114084), t170891, uint32_t(1)); }); }), ({ const Value t170892 = B13_76681; ({ const Value t170893[] = {Value(y_76686)}; invoke(t170892, NM(256), SITE(114085), t170893, uint32_t(1)); }); })}; invoke(t170888, NM(180), SITE(114086), t170889, uint32_t(2)); }); });
(void)({ const Value t170894 = c2_76688; ({ const Value t170895[] = {({ const Value t170896 = F6_76685; ({ const Value t170897[] = {Value(13.0)}; invoke(t170896, NM(108), SITE(114087), t170897, uint32_t(1)); }); }), ({ const Value t170898 = F6_76685; ({ const Value t170899[] = {Value(y_76686)}; invoke(t170898, NM(256), SITE(114088), t170899, uint32_t(1)); }); })}; invoke(t170894, NM(180), SITE(114089), t170895, uint32_t(2)); }); });
(void)({ const Value t170900 = c2_76688; ({ const Value t170901[] = {({ const Value t170902 = F6_76685; ({ const Value t170903[] = {Value((-13.0))}; invoke(t170902, NM(108), SITE(114090), t170903, uint32_t(1)); }); }), ({ const Value t170904 = F6_76685; ({ const Value t170905[] = {Value(y_76686)}; invoke(t170904, NM(256), SITE(114091), t170905, uint32_t(1)); }); })}; invoke(t170900, NM(180), SITE(114092), t170901, uint32_t(2)); }); });
(void)({ const Value t170906 = c2_76688; invoke(t170906, NM(179), SITE(114093), nullptr, uint32_t(0)); });
(void)({ const Value t170913 = ({ const Value t170907 = K_76679; ({ const Value t170908[] = {({ const Value t170909 = K_76679; ({ const Value t170910[] = {({ const Value t170911 = T5_76682; ({ const Value t170912[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t170911, NM(663), SITE(114094), t170912, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_76689, NM(218), SITE(114095)))))}; invoke(t170909, NM(249), SITE(114096), t170910, uint32_t(3)); }); })}; invoke(t170907, NM(248), SITE(114097), t170908, uint32_t(1)); }); }); set(c2_76688, NM(25), t170913, SITE(114098)); t170913; });
(void)({ const Value t170914 = c2_76688; invoke(t170914, NM(176), SITE(114099), nullptr, uint32_t(0)); });
(void)({ const Value t170915 = P15_76684; ({ const Value t170916[] = {Value((-13.6)), Value((y_76686 - 0.1)), Value(27.2), Value(1.4), f12469(listed({Value(242.0), Value(240.0), Value(232.0)}), K_76679, T5_76682)}; invoke(t170915, NM(107), SITE(114100), t170916, uint32_t(5)); }); });
(void)({ const Value t170917 = P15_76684; ({ const Value t170918[] = {Value((-13.6)), Value((y_76686 + 0.1)), Value(27.2), Value(0.28), ({ const Value t170919 = K_76679; ({ const Value t170920[] = {({ const Value t170921 = T5_76682; ({ const Value t170922[] = {get(T5_76682, NM(892), SITE(114101))}; invoke(t170921, NM(663), SITE(114102), t170922, uint32_t(1)); }); })}; invoke(t170919, NM(248), SITE(114103), t170920, uint32_t(1)); }); }), Value(false)}; invoke(t170917, NM(107), SITE(114104), t170918, uint32_t(6)); }); });
(void)({ const Value t170923 = P15_76684; ({ const Value t170924[] = {Value((-13.6)), Value((y_76686 + 0.5)), Value(27.2), Value(0.28), f12469(listed({Value(92.0), Value(160.0), Value(164.0)}), K_76679, T5_76682), Value(false)}; invoke(t170923, NM(107), SITE(114105), t170924, uint32_t(6)); }); });
(void)({ const Value t170925 = P15_76684; ({ const Value t170926[] = {TX(123), Value(0.0), Value((y_76686 + 0.16)), Value(0.9), ({ const Value t170927 = K_76679; ({ const Value t170928[] = {({ const Value t170929 = K_76679; ({ const Value t170930[] = {({ const Value t170931 = T5_76682; ({ const Value t170932[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t170931, NM(663), SITE(114106), t170932, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t170933[] = {get(L3_76689, NM(218), SITE(114107)), Value(0.02), Value(0.5)}; call(G.ease_227, undefined, t170933, uint32_t(3)); })}; invoke(t170929, NM(249), SITE(114108), t170930, uint32_t(3)); }); })}; invoke(t170927, NM(248), SITE(114109), t170928, uint32_t(1)); }); })}; invoke(t170925, NM(37), SITE(114110), t170926, uint32_t(5)); }); });
(void)({ const Value t170934[] = {K_76679, P15_76684, listed({listed({listed({Value((-13.6)), Value((y_76686 + 1.32))}), listed({Value(13.6), Value((y_76686 + 1.32))})})}), ({ Value t170936 = G.NEON3_2422; element(t170936, ({ Value t170935 = G.TUBES_2666; element(t170935, Jmod(num(get(i_76680, NM(131), SITE(114111))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2429, undefined, t170934, uint32_t(5)); });
if (less(get(L3_76689, NM(218), SITE(114112)), Value(0.01), 1)) {
{
(void)({ const Value t170940 = ({ const Value t170937 = K_76679; ({ const Value t170938[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t170939[] = {get(L3_76689, NM(218), SITE(114113)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t170939, uint32_t(3)); }))))}; invoke(t170937, NM(248), SITE(114114), t170938, uint32_t(2)); }); }); set(c2_76688, NM(25), t170940, SITE(114115)); t170940; });
{ double e_76692 = (-10.0);
for (; (e_76692 <= 10.0); (void)(e_76692 = (e_76692 + 4.0))) {
(void)({ const Value t170942 = c2_76688; ({ const Value t170943[] = {({ const Value t170944 = B13_76681; ({ const Value t170945[] = {Value(e_76692)}; invoke(t170944, NM(108), SITE(114116), t170945, uint32_t(1)); }); }), ({ const Value t170946 = B13_76681; ({ const Value t170947[] = {Value((y_76686 - 0.16))}; invoke(t170946, NM(256), SITE(114117), t170947, uint32_t(1)); }); }), Value((1.8 * num(get(B13_76681, NM(250), SITE(114118))))), Value(1.7)}; invoke(t170942, NM(44), SITE(114119), t170943, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 86385
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value i_76785 = c[0]; 
return ({ Value t171091 = G.SHORES_2750; element(t171091, get(i_76785, NM(110), SITE(114209))); });
}
// gantries 87038
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value K_76921 = c[0]; Value i_76922 = c[1]; Value T5_76923 = c[2]; 
Value P15_76924 = ({ const Value t171363[] = {K_76921, i_76922, T5_76923}; call(G.float_2673, undefined, t171363, uint32_t(3)); }); const Value t171364 = T5_76923; needObject(t171364); Value r_76925 = get(t171364, NM(152), SITE(114323)); Value mat5_76926 = get(t171364, NM(255), SITE(114324)); Value m3_76927 = get(t171364, NM(250), SITE(114325)); Value steel_76928 = ({ const Value t171365[] = {({ Value t171366 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t171366, Jmod(num(get(i_76922, NM(131), SITE(114326))), 3.0)); })}; call(mat5_76926, undefined, t171365, uint32_t(1)); });
(void)({ const Value t171367 = P15_76924; ({ const Value t171368[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t171369[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_76926, undefined, t171369, uint32_t(1)); })}; invoke(t171367, NM(107), SITE(114327), t171368, uint32_t(5)); }); });
{ double e_76930 = 0.0;
for (; (e_76930 < 46.0); (e_76930 = (e_76930 + 1.0))) {
{
double h4_76931 = (1.0 + double(i32((num(({ const Value t171371[] = {Value(e_76930)}; call(r_76925, undefined, t171371, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_76932 = 0.0;
for (; (y_76932 < h4_76931); (y_76932 = (y_76932 + 1.0))) {
(void)({ const Value t171373 = P15_76924; ({ const Value t171374[] = {Value(((-186.0) + (e_76930 * 8.0))), Value((3.5 + (y_76932 * 2.7))), Value(7.4), Value(2.6), ({ const Value t171375[] = {({ Value t171378 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t171378, Jmod(num(({ double t171377 = ({ double t171376 = (e_76930 * 3.0); (t171376 + y_76932); }); add(Value(t171377), get(i_76922, NM(131), SITE(114328))); })), 5.0)); })}; call(mat5_76926, undefined, t171375, uint32_t(1)); }), Value(less(m3_76927, Value(1.2), 1))}; invoke(t171373, NM(107), SITE(114329), t171374, uint32_t(6)); }); });
} }
}
} }
Value S37_76929 = ({ const Value t171379[] = {K_76921, ({ const Value t171380 = K_76921; ({ const Value t171381[] = {Value((num(get(i_76922, NM(77), SITE(114330))) - 20.0)), Value((num(get(i_76922, NM(133), SITE(114331))) - 30.0))}; invoke(t171380, NM(311), SITE(114332), t171381, uint32_t(2)); }); }), ({ const Value t171382 = K_76921; ({ const Value t171383[] = {Value(0.0), Value((num(get(i_76922, NM(133), SITE(114333))) - 30.0))}; invoke(t171382, NM(312), SITE(114334), t171383, uint32_t(2)); }); }), Value(({ Value t171385 = get(K_76921, NM(196), SITE(114335)); (num(t171385) / num(({ double t171384 = (num(get(i_76922, NM(133), SITE(114336))) - 30.0); add(Value(t171384), get(K_76921, NM(300), SITE(114337))); }))); })), get(P15_76924, NM(254), SITE(114338))}; call(G.pen5_2427, undefined, t171379, uint32_t(5)); });
(void)({ const Value t171386 = S37_76929; ({ const Value t171387[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t171388[] = {({ const Value t171390 = ({ Value t171389 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t171389, double(i32(Jmod(num(get(i_76922, NM(131), SITE(114339))), 3.0)) ^ i32(1.0))); }); truthy(t171390) ? t171390 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_76926, undefined, t171388, uint32_t(1)); })}; invoke(t171386, NM(501), SITE(114340), t171387, uint32_t(2)); }); });
(void)({ const Value t171391 = S37_76929; ({ const Value t171392[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t171393[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_76926, undefined, t171393, uint32_t(1)); })}; invoke(t171391, NM(107), SITE(114341), t171392, uint32_t(5)); }); });
(void)({ const Value t171394[] = {K_76921, S37_76929, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_76922, NM(131), SITE(114342)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2744, undefined, t171394, uint32_t(12)); });
(void)({ const Value t171395 = S37_76929; ({ const Value t171396[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t171397[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_76926, undefined, t171397, uint32_t(1)); })}; invoke(t171395, NM(107), SITE(114343), t171396, uint32_t(5)); }); });
{ double e_76933 = 0.0;
for (; (e_76933 < 14.0); (e_76933 = (e_76933 + 1.0))) {
{
double h4_76934 = (2.0 + double(i32((num(({ const Value t171399[] = {Value((60.0 + e_76933))}; call(r_76925, undefined, t171399, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_76935 = 0.0;
for (; (y_76935 < h4_76934); (y_76935 = (y_76935 + 1.0))) {
(void)({ const Value t171401 = S37_76929; ({ const Value t171402[] = {Value(((-80.0) + (e_76933 * 13.0))), Value((12.0 + (y_76935 * 2.7))), Value(12.4), Value(2.6), ({ const Value t171403[] = {({ Value t171406 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t171406, Jmod(num(({ double t171405 = ({ double t171404 = (e_76933 * 2.0); (t171404 + (y_76935 * 3.0)); }); add(Value(t171405), get(i_76922, NM(131), SITE(114344))); })), 5.0)); })}; call(mat5_76926, undefined, t171403, uint32_t(1)); }), Value(less(m3_76927, Value(1.2), 1))}; invoke(t171401, NM(107), SITE(114345), t171402, uint32_t(6)); }); });
} }
}
} }
for (Walk t171407(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t171407.next();) { Value a2_76936 = t171407.now();
{
bool up6_76937 = less(({ const Value t171408[] = {add(a2_76936, Value(200.0))}; call(r_76925, undefined, t171408, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t171409 = P15_76924; ({ const Value t171410[] = {listed({listed({listed({Value((num(a2_76936) - 8.0)), Value(3.0)}), listed({Value((num(a2_76936) - 8.0)), Value(40.0)})}), listed({listed({add(a2_76936, Value(14.0)), Value(3.0)}), listed({add(a2_76936, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_76936) - 8.0)), Value(22.0)}), listed({add(a2_76936, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_76936) - 8.0)), Value(40.0)}), listed({add(a2_76936, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_76936, Value(14.0)), Value(40.0)}), listed({add(a2_76936, Value(14.0)), Value(62.0)})})}), steel_76928, Value(Jmax(1.4, (1.7 * num(m3_76927))))}; invoke(t171409, NM(261), SITE(114346), t171410, uint32_t(3)); }); });
(void)({ const Value t171411 = P15_76924; ({ const Value t171412[] = {(up6_76937 ? listed({listed({listed({Value((num(a2_76936) - 22.0)), Value(40.0)}), listed({add(a2_76936, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_76936, Value(14.0)), Value(40.0)}), listed({add(a2_76936, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_76936, Value(14.0)), Value(62.0)}), listed({add(a2_76936, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_76936) - 22.0)), Value(40.0)}), listed({add(a2_76936, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_76936, Value(14.0)), Value(62.0)}), listed({add(a2_76936, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_76936, Value(14.0)), Value(62.0)}), listed({Value((num(a2_76936) - 20.0)), Value(40.0)})})})), steel_76928, Value(Jmax(1.3, (1.5 * num(m3_76927))))}; invoke(t171411, NM(261), SITE(114347), t171412, uint32_t(3)); }); });
if (less(get(get(K_76921, NM(186), SITE(114348)), NM(218), SITE(114349)), Value(0.01), 1)) {
(void)({ const Value t171413[] = {K_76921, P15_76924, listed({listed({add(a2_76936, Value(14.0)), Value(62.0)}), listed({add(a2_76936, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2482, undefined, t171413, uint32_t(4)); });
}
}
}
(void)({ const Value t171414[] = {K_76921, P15_76924, ({ const Value t171415 = global(NM(169), SITE(114350)); ({ const Value t171416[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12511, "", 2, {}, 2))}; invoke(t171415, NM(125), SITE(114351), t171416, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t171414, uint32_t(6)); });
return undefined;
}
// newstower 87064
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value K_76940 = c[0]; Value i_76941 = c[1]; Value T5_76942 = c[2]; 
Value P15_76943 = ({ const Value t171417[] = {K_76940, i_76941, T5_76942}; call(G.PT3_2736, undefined, t171417, uint32_t(3)); }); Value mat5_76944 = ({ const Value t171418[] = {K_76940}; call(G.near6_2424, undefined, t171418, uint32_t(1)); }); Value wall5_76945 = ({ const Value t171419[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_76944, undefined, t171419, uint32_t(1)); }); Value rim4_76946 = ({ const Value t171420[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_76944, undefined, t171420, uint32_t(1)); }); Value dk_76947 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t171421[] = {K_76940, P15_76943, i_76941, Value((-40.0)), Value(40.0), mat5_76944}; call(G.quay2_2741, undefined, t171421, uint32_t(6)); });
(void)({ const Value t171422 = P15_76943; ({ const Value t171423[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall5_76945}; invoke(t171422, NM(107), SITE(114352), t171423, uint32_t(5)); }); });
(void)({ const Value t171424 = P15_76943; ({ const Value t171425[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_76946}; invoke(t171424, NM(107), SITE(114353), t171425, uint32_t(5)); }); });
(void)({ const Value t171426[] = {K_76940, P15_76943, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_76947, Value(double(i32(num(get(i_76941, NM(131), SITE(114354)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2744, undefined, t171426, uint32_t(12)); });
{ double e_76948 = 0.0;
for (; (e_76948 < 7.0); (e_76948 = (e_76948 + 1.0))) {
{
double x_76949 = ((-21.0) + (e_76948 * 7.0));
(void)({ const Value t171428 = P15_76943; ({ const Value t171429[] = {listed({listed({Value((x_76949 - 1.5)), Value(0.1)}), listed({Value((x_76949 - 1.5)), Value(3.0)}), listed({Value((x_76949 - 1.4)), Value(4.4), Value(x_76949), Value(4.5)}), listed({Value((x_76949 + 1.4)), Value(4.4), Value((x_76949 + 1.5)), Value(3.0)}), listed({Value((x_76949 + 1.5)), Value(0.1)})}), ({ const Value t171430 = K_76940; ({ const Value t171431[] = {({ const Value t171432 = K_76940; ({ const Value t171433[] = {({ const Value t171434 = get(K_76940, NM(186), SITE(114355)); ({ const Value t171435[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t171434, NM(282), SITE(114356), t171435, uint32_t(1)); }); }), G.WARM18_2728, Value((0.7 * num(get(get(K_76940, NM(186), SITE(114357)), NM(218), SITE(114358)))))}; invoke(t171432, NM(249), SITE(114359), t171433, uint32_t(3)); }); })}; invoke(t171430, NM(248), SITE(114360), t171431, uint32_t(1)); }); })}; invoke(t171428, NM(501), SITE(114361), t171429, uint32_t(2)); }); });
}
} }
(void)({ const Value t171436 = P15_76943; ({ const Value t171437[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall5_76945}; invoke(t171436, NM(107), SITE(114362), t171437, uint32_t(5)); }); });
(void)({ const Value t171438[] = {K_76940, P15_76943, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_76947, Value(double(i32(num(add(get(i_76941, NM(131), SITE(114363)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2744, undefined, t171438, uint32_t(12)); });
(void)({ const Value t171439 = P15_76943; ({ const Value t171440[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_76946}; invoke(t171439, NM(107), SITE(114364), t171440, uint32_t(5)); }); });
(void)({ const Value t171441 = P15_76943; ({ const Value t171442[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall5_76945}; invoke(t171441, NM(107), SITE(114365), t171442, uint32_t(5)); }); });
for (Walk t171443(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t171443.next();) { Value x_76950 = t171443.now();
(void)({ const Value t171444 = P15_76943; ({ const Value t171445[] = {listed({listed({Value((num(x_76950) - 1.2)), Value(53.0)}), listed({Value((num(x_76950) - 1.2)), Value(57.6)}), listed({Value((num(x_76950) - 1.0)), Value(59.4), x_76950, Value(59.5)}), listed({add(x_76950, Value(1.0)), Value(59.4), add(x_76950, Value(1.2)), Value(57.6)}), listed({add(x_76950, Value(1.2)), Value(53.0)})}), ({ const Value t171446[] = {K_76940, Value((0.2 + (num(x_76950) * 0.05)))}; call(G.pane3_2426, undefined, t171446, uint32_t(2)); })}; invoke(t171444, NM(501), SITE(114366), t171445, uint32_t(2)); }); });
}
(void)({ const Value t171447 = P15_76943; ({ const Value t171448[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_76946}; invoke(t171447, NM(107), SITE(114367), t171448, uint32_t(5)); }); });
(void)({ const Value t171449 = P15_76943; ({ const Value t171450[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall5_76945}; invoke(t171449, NM(107), SITE(114368), t171450, uint32_t(5)); }); });
(void)({ const Value t171451 = P15_76943; ({ const Value t171452[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall5_76945}; invoke(t171451, NM(107), SITE(114369), t171452, uint32_t(5)); }); });
(void)({ const Value t171453 = P15_76943; ({ const Value t171454[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t171455[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_76944, undefined, t171455, uint32_t(1)); })}; invoke(t171453, NM(501), SITE(114370), t171454, uint32_t(2)); }); });
(void)({ const Value t171456 = P15_76943; ({ const Value t171457[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t171458[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_76944, undefined, t171458, uint32_t(1)); }), Value(1.2)}; invoke(t171456, NM(261), SITE(114371), t171457, uint32_t(3)); }); });
for (Walk t171459(listed({Value((-10.6)), Value(10.6)})); t171459.next();) { Value x_76951 = t171459.now();
(void)({ const Value t171460 = P15_76943; ({ const Value t171461[] = {listed({listed({Value((num(x_76951) - 0.8)), Value(51.8)}), listed({Value((num(x_76951) - 0.5)), Value(55.0)}), listed({x_76951, Value(56.6)}), listed({add(x_76951, Value(0.5)), Value(55.0)}), listed({add(x_76951, Value(0.8)), Value(51.8)})}), rim4_76946}; invoke(t171460, NM(260), SITE(114372), t171461, uint32_t(2)); }); });
}
(void)({ const Value t171462 = P15_76943; ({ const Value t171463[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t171464[] = {K_76940, Value(0.08)}; call(G.dark2_2737, undefined, t171464, uint32_t(2)); }), Value(false)}; invoke(t171462, NM(260), SITE(114373), t171463, uint32_t(3)); }); });
if (less(get(get(K_76940, NM(186), SITE(114374)), NM(218), SITE(114375)), Value(0.01), 1)) {
{
(void)({ const Value t171465[] = {K_76940, ({ const Value t171466 = P15_76943; ({ const Value t171467[] = {Value(0.0)}; invoke(t171466, NM(108), SITE(114376), t171467, uint32_t(1)); }); }), ({ const Value t171468 = P15_76943; ({ const Value t171469[] = {Value(56.0)}; invoke(t171468, NM(256), SITE(114377), t171469, uint32_t(1)); }); }), Value((16.0 * num(get(P15_76943, NM(250), SITE(114378))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_76940, NM(186), SITE(114379)), NM(218), SITE(114380)))))}; call(G.glow3_2428, undefined, t171465, uint32_t(6)); });
(void)({ const Value t171470[] = {K_76940, ({ const Value t171471 = P15_76943; ({ const Value t171472[] = {Value(0.0)}; invoke(t171471, NM(108), SITE(114381), t171472, uint32_t(1)); }); }), ({ const Value t171473 = P15_76943; ({ const Value t171474[] = {Value(30.0)}; invoke(t171473, NM(256), SITE(114382), t171474, uint32_t(1)); }); }), Value((24.0 * num(get(P15_76943, NM(250), SITE(114383))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_76940, NM(186), SITE(114384)), NM(218), SITE(114385)))))}; call(G.glow3_2428, undefined, t171470, uint32_t(6)); });
}
}
for (Walk t171475(listed({Value((-34.0)), Value(34.0)})); t171475.next();) { Value x_76952 = t171475.now();
(void)({ double t171477 = double(i32(num(add(get(i_76941, NM(131), SITE(114386)), x_76952))) & i32(1023.0)); f3015(K_76940, P15_76943, x_76952, Value(15.0), Value(t171477), ({ const Value t171476[] = {G.LEAF2_2731}; call(mat5_76944, undefined, t171476, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
// trainingtrack 87473
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K_77193 = c[0]; Value i_77194 = c[1]; Value T5_77195 = c[2]; 
Value P15_77196 = ({ const Value t172335[] = {K_77193, T5_77195}; call(G.P04_2735, undefined, t172335, uint32_t(2)); }); const Value t172336 = T5_77195; needObject(t172336); Value mat5_77197 = get(t172336, NM(255), SITE(114839)); Value r_77198 = get(t172336, NM(152), SITE(114840));
(void)({ const Value t172337 = P15_77196; ({ const Value t172338[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t172339[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_77197, undefined, t172339, uint32_t(1)); }), Value(false)}; invoke(t172337, NM(260), SITE(114841), t172338, uint32_t(3)); }); });
Value w_77199 = ({ const Value t172340[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_77197, undefined, t172340, uint32_t(1)); });
(void)({ const Value t172341 = P15_77196; ({ const Value t172342[] = {({ Arr* t172343 = array(2); t172343->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t172343, ({ const Value t172344[] = {P15_77196, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2775, undefined, t172344, uint32_t(6)); })); Value{t172343}; }), w_77199, Value(1.1)}; invoke(t172341, NM(261), SITE(114842), t172342, uint32_t(3)); }); });
{ double e_77201 = 0.0;
for (; (e_77201 < 5.0); (e_77201 = (e_77201 + 1.0))) {
{
double x_77202 = ((-80.0) + (e_77201 * 40.0));
(void)({ const Value t172346 = P15_77196; ({ const Value t172347[] = {Value((x_77202 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_77199}; invoke(t172346, NM(107), SITE(114843), t172347, uint32_t(5)); }); });
(void)({ const Value t172348 = P15_77196; ({ const Value t172349[] = {Value((x_77202 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t172350[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_77197, undefined, t172350, uint32_t(1)); }), Value(false)}; invoke(t172348, NM(107), SITE(114844), t172349, uint32_t(6)); }); });
(void)({ const Value t172351 = P15_77196; ({ const Value t172352[] = {Value((x_77202 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t172353[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_77197, undefined, t172353, uint32_t(1)); }), Value(false)}; invoke(t172351, NM(107), SITE(114845), t172352, uint32_t(6)); }); });
}
} }
(void)({ const Value t172354 = P15_77196; ({ const Value t172355[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t172356[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_77197, undefined, t172356, uint32_t(1)); })}; invoke(t172354, NM(107), SITE(114846), t172355, uint32_t(5)); }); });
(void)({ const Value t172357 = P15_77196; ({ const Value t172358[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_77199, Value(1.3)}; invoke(t172357, NM(261), SITE(114847), t172358, uint32_t(3)); }); });
(void)({ const Value t172359 = P15_77196; ({ const Value t172360[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t172361[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_77197, undefined, t172361, uint32_t(1)); })}; invoke(t172359, NM(260), SITE(114848), t172360, uint32_t(2)); }); });
{ double e_77203 = 0.0;
for (; (e_77203 < 3.0); (e_77203 = (e_77203 + 1.0))) {
(void)({ const Value t172363[] = {K_77193, P15_77196, Value(((-12.4) + (e_77203 * 2.6))), Value(5.4), ({ const Value t172364[] = {({ Value t172366 = G.SHADE_2667; element(t172366, Jmod(num(({ Value t172365 = get(i_77194, NM(131), SITE(114849)); add(t172365, Value(e_77203)); })), 6.0)); })}; call(mat5_77197, undefined, t172364, uint32_t(1)); }), ({ const Value t172367[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77197, undefined, t172367, uint32_t(1)); }), Value(0.0)}; call(G.body_2745, undefined, t172363, uint32_t(7)); });
} }
bool early2_77200 = (less(get(get(K_77193, NM(146), SITE(114850)), NM(147), SITE(114851)), Value(6.0), 1) && less(get(get(K_77193, NM(146), SITE(114852)), NM(147), SITE(114853)), Value(12.5), 0));
if ((early2_77200 || (less(get(get(K_77193, NM(146), SITE(114854)), NM(147), SITE(114855)), Value(17.0), 0) && less(get(get(K_77193, NM(146), SITE(114856)), NM(147), SITE(114857)), Value(14.0), 1)))) {
{
Value t_77204 = ({ Value t172369 = get(K_77193, NM(148), SITE(114858)); add(t172369, Value((num(({ const Value t172368[] = {Value(1.0)}; call(r_77198, undefined, t172368, uint32_t(1)); })) * 50.0))); });
{ double e_77205 = 2.0;
for (; (e_77205 >= 0.0); (e_77205 = (e_77205 - 1.0))) {
{
const Value t172372 = listOf(({ const Value t172371[] = {Value((num(t_77204) - (e_77205 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2225, undefined, t172371, uint32_t(4)); })); Value u_77206 = element(t172372, 0.0); Value off3_77207 = element(t172372, 1.0); Value h4_77208 = element(t172372, 2.0);
(void)({ Value t172377 = add(get(i_77194, NM(77), SITE(114859)), u_77206); double t172378 = ({ double t172374 = ({ double t172373 = (num(get(i_77194, NM(133), SITE(114860))) - 3.0); (t172373 - (e_77205 * 1.1)); }); (t172374 + (num(off3_77207) * 0.4)); }); Value t172379 = ({ Value t172375 = get(i_77194, NM(131), SITE(114861)); add(t172375, Value(e_77205)); }); double t172380 = (less(h4_77208, Value(0.0), 0) ? (-1.0) : 1.0); f3089(K_77193, t172377, Value(t172378), t172379, t172380, ({ double t172376 = ((num(t_77204) * 12.0) * 0.55); (t172376 + e_77205); }), T5_77195, true); });
}
} }
}
}
(void)({ const Value t172381 = P15_77196; ({ const Value t172382[] = {({ Arr* t172383 = array(2); t172383->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t172383, ({ const Value t172384[] = {P15_77196, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2775, undefined, t172384, uint32_t(6)); })); Value{t172383}; }), w_77199, Value(1.1)}; invoke(t172381, NM(261), SITE(114862), t172382, uint32_t(3)); }); });
return undefined;
}
// function 87982
Value w12597(const Call& c) { (void)c;     Value __77573 = c[0]; Value e_77574 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_77574) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_77574) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_77574) * 0.5))), Value((-3.0))})});
}
// afloat3 88128
Value w12616(const Call& c) { Globals& G = *now_; (void)c;     Value K_77678 = c[0]; Value T5_77679 = c[1]; Value X_77680 = c[2]; Value z_77681 = c[3]; Value t173941 = c[4]; if (t173941.undef()) t173941 = Value(1.0); Value dir_77682 = t173941; 
(void)({ const double t173942 = 0.9; set(get(K_77678, NM(154), SITE(115698)), NM(177), Value(t173942), SITE(115699)); t173942; });
return ({ const Value t173943[] = {K_77678, ({ const Value t173944 = K_77678; ({ const Value t173945[] = {X_77680, z_77681}; invoke(t173944, NM(311), SITE(115700), t173945, uint32_t(2)); }); }), ({ const Value t173946 = K_77678; ({ const Value t173947[] = {({ const Value t173948[] = {K_77678, X_77680}; call(G.levOf_2764, undefined, t173948, uint32_t(2)); }), z_77681}; invoke(t173946, NM(312), SITE(115701), t173947, uint32_t(2)); }); }), Value(({ Value t173949 = get(K_77678, NM(196), SITE(115702)); (num(t173949) / num(add(z_77681, get(K_77678, NM(300), SITE(115703))))); })), get(T5_77679, NM(254), SITE(115704)), dir_77682}; call(G.pen5_2427, undefined, t173943, uint32_t(6)); });
}
// field 88616
Value w12671(const Call& c) { (void)c;   const Value K_77975 = c.fn->held_()[0]; const Value z_77978 = c.fn->held_()[1];  Value Q4_77987 = c[0]; 
return ({ const Value t174745 = get(K_77975, NM(78), SITE(116157)); ({ const Value t174746[] = {Q4_77987, z_77978}; invoke(t174745, NM(53), SITE(116158), t174746, uint32_t(2)); }); });
}
// function 89029
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value e_78108 = c[0]; 
return ({ const Value t175001 = ({ const Value t175000[] = {e_78108}; call(G.day15_2810, undefined, t175000, uint32_t(1)); }); !truthy(t175001) ? t175001 : Value(less(get(get(e_78108, NM(145), SITE(116297)), NM(129), SITE(116298)), Value(14.0), 1)); });
}
// function 89351
Value w12729(const Call& c) { (void)c;     Value e_78129 = c[0]; 
return Value((less(get(e_78129, NM(348), SITE(116321)), Value(110.0), 1) && less(get(e_78129, NM(348), SITE(116322)), Value(300.0), 0)));
}
// b 93143
Value w13012(const Call& c) { (void)c;   const Value q2_79233 = c.fn->held_()[0];  Value z_79251 = c[0]; 
return Value((num(({ Value t177221 = get(q2_79233, NM(1088), SITE(117638)); add(t177221, Value(f13010(z_79251, q2_79233))); })) - 14.0));
}
// role 93634
Value w13029(const Call& c) { (void)c;     Value q2_79288 = c[0]; Value i_79289 = c[1]; 
return (less(get(q2_79288, NM(109), SITE(117671)), Value(0.0), 1) ? i_79289 : Value((less(get(q2_79288, NM(109), SITE(117670)), Value(0.0), 0) ? ((num(get(q2_79288, NM(1610), SITE(117669))) - 1.0) - num(i_79289)) : 4.0)));
}
// PX 94273
Value w13060(const Call& c) { (void)c;   const Value X_79442 = c.fn->held_()[0]; const Value S37_79441 = c.fn->held_()[1];  Value x_79444 = c[0]; 
return Value(((num(x_79444) - num(X_79442)) * num(S37_79441)));
}
// paint 94273
Value w13066(const Call& c) { (void)c;     Value q2_79453 = c[0]; 
return q2_79453;
}
// lockHull 94298
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value i_79457 = c[0]; Value B13_79458 = c[1]; 
return ({ const Value t177685[] = {B13_79458, Value(12.0), Value(3.2), i_79457}; call(G.ROOF2_3025, undefined, t177685, uint32_t(4)); });
}
// massdriver 95730
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value K_80027 = c[0]; Value i_80028 = c[1]; Value T5_80029 = c[2]; 
Value P15_80030 = ({ const Value t179357[] = {K_80027, i_80028, T5_80029}; call(G.begin2_3092, undefined, t179357, uint32_t(3)); }); Value mat5_80031 = ({ const Value t179358[] = {K_80027, T5_80029}; call(G.matOf_3109, undefined, t179358, uint32_t(2)); }); const Value t179359 = K_80027; needObject(t179359); Value L3_80032 = get(t179359, NM(186), SITE(118858)); Value c2_80033 = get(t179359, NM(154), SITE(118859)); double W9_80034 = 360.0; Value l_80036 = ({ const Value t179360 = global(NM(169), SITE(118860)); ({ const Value t179361[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w13168, "", 2, {Value(W9_80034)}, 2))}; invoke(t179360, NM(125), SITE(118861), t179361, uint32_t(2)); }); });
(void)({ const Value t179362 = P15_80030; ({ const Value t179363[] = {({ const Value t179366 = ({ const Value t179364 = l_80036; ({ const Value t179365[] = {Value(function(w13169, "", 2, {}, 2))}; invoke(t179364, NM(52), SITE(118862), t179365, uint32_t(1)); }); }); ({ const Value t179367[] = {Value(function(w13170, "", 1, {}, 2))}; invoke(t179366, NM(490), SITE(118863), t179367, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t179362, NM(261), SITE(118864), t179363, uint32_t(3)); }); });
(void)({ const Value t179368 = P15_80030; ({ const Value t179369[] = {listed({l_80036}), ({ const Value t179370 = T5_80029; ({ const Value t179371[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t179370, NM(255), SITE(118865), t179371, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_80030, NM(250), SITE(118866))))))}; invoke(t179368, NM(261), SITE(118867), t179369, uint32_t(3)); }); });
(void)({ const Value t179372 = P15_80030; ({ const Value t179373[] = {listed({l_80036}), null, Value(0.8)}; invoke(t179372, NM(261), SITE(118868), t179373, uint32_t(3)); }); });
for (Walk t179374(l_80036); t179374.next();) { const Value t179375 = listOf(t179374.now()); Value x_80046 = element(t179375, 0.0); Value y_80047 = element(t179375, 1.0);
{
(void)({ const Value t179376 = P15_80030; ({ const Value t179377[] = {Value((num(x_80046) - 1.4)), Value((num(y_80047) - 4.6)), Value(2.8), Value(9.2), ({ const Value t179378[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_80031, undefined, t179378, uint32_t(1)); })}; invoke(t179376, NM(107), SITE(118869), t179377, uint32_t(5)); }); });
}
}
double u_80037 = (truthy(get(K_80027, NM(541), SITE(118872))) ? 9.0 : (Jmod(num(({ Value t179379 = get(K_80027, NM(148), SITE(118870)); add(t179379, Value(Jmod(num(get(i_80028, NM(131), SITE(118871))), 17.0))); })), 17.0) / 2.4));
if ((u_80037 < 1.0)) {
{
double x_80048 = ((-W9_80034) + (((2.0 * W9_80034) * u_80037) * u_80037)); double y_80049 = f13167(x_80048, W9_80034);
(void)({ const Value t179382 = ({ const Value t179380 = K_80027; ({ const Value t179381[] = {G.CYAN2_3084, Value(0.95)}; invoke(t179380, NM(248), SITE(118873), t179381, uint32_t(2)); }); }); set(c2_80033, NM(25), t179382, SITE(118874)); t179382; });
(void)({ const Value t179383 = c2_80033; ({ const Value t179384[] = {Value((num(({ const Value t179385 = P15_80030; ({ const Value t179386[] = {Value(x_80048)}; invoke(t179385, NM(108), SITE(118875), t179386, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t179387 = P15_80030; ({ const Value t179388[] = {Value(y_80049)}; invoke(t179387, NM(256), SITE(118876), t179388, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t179383, NM(44), SITE(118877), t179384, uint32_t(4)); }); });
(void)({ const Value t179389[] = {K_80027, ({ const Value t179390 = P15_80030; ({ const Value t179391[] = {Value(x_80048)}; invoke(t179390, NM(108), SITE(118878), t179391, uint32_t(1)); }); }), ({ const Value t179392 = P15_80030; ({ const Value t179393[] = {Value(y_80049)}; invoke(t179392, NM(256), SITE(118879), t179393, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3084, Value(0.7)}; call(G.glow3_2428, undefined, t179389, uint32_t(6)); });
}
} else {
if ((u_80037 < 1.9)) {
{
double q2_80050 = (u_80037 - 1.0); double x_80051 = (W9_80034 + (q2_80050 * 900.0)); double y_80052 = (f13167(W9_80034, W9_80034) + (q2_80050 * 420.0));
(void)({ const Value t179396 = ({ const Value t179394 = K_80027; ({ const Value t179395[] = {G.WHITE23_3082, Value((1.0 - q2_80050))}; invoke(t179394, NM(248), SITE(118880), t179395, uint32_t(2)); }); }); set(c2_80033, NM(25), t179396, SITE(118881)); t179396; });
(void)({ const Value t179397 = c2_80033; ({ const Value t179398[] = {Value((num(({ const Value t179399 = P15_80030; ({ const Value t179400[] = {Value(x_80051)}; invoke(t179399, NM(108), SITE(118882), t179400, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t179401 = P15_80030; ({ const Value t179402[] = {Value(y_80052)}; invoke(t179401, NM(256), SITE(118883), t179402, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t179397, NM(44), SITE(118884), t179398, uint32_t(4)); }); });
}
}
}
(void)({ const Value t179403 = P15_80030; ({ const Value t179404[] = {Value(((-W9_80034) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t179405[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_80031, undefined, t179405, uint32_t(1)); })}; invoke(t179403, NM(107), SITE(118885), t179404, uint32_t(5)); }); });
(void)({ L3_80032; undefined; });
return undefined;
}
// function 96999
Value w13312(const Call& c) { (void)c;   const Value k_80847 = c.fn->held_()[0]; const Value RG_80838 = c.fn->held_()[1];  Value e_80848 = c[0]; 
return ({ const bool t181053 = equal(element(e_80848, 0.0), k_80847); !t181053 ? Value(t181053) : ({ Value t181051; t181051 = ({ const Value t181052 = element(RG_80838, k_80847); if (t181052.none()) goto L181050; get(t181052, NM(3120), SITE(119741)); }); L181050: t181051; }); });
}
// function 98103
Value w13352(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81050 = c.fn->held_()[0]; const Value P15_81051 = c.fn->held_()[1]; const Value G17_81054 = c.fn->held_()[2]; const double n3_81056 = num(c.fn->held_()[3]); const Value X_81055 = c.fn->held_()[4]; const Value r_81052 = c.fn->held_()[5];   
return ({ const Value t181343[] = {K_81050, P15_81051, Value(0.0), Value((num(G17_81054) * 0.48)), Value((n3_81056 + 1.0)), X_81055, made(SHAPE(1946), {Value((7.0 + double(i32((num(({ const Value t181344[] = {Value(3.0)}; call(r_81052, undefined, t181344, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3235, undefined, t181343, uint32_t(7)); });
}
// function 98865
Value w13380(const Call& c) { Globals& G = *now_; (void)c;   const Value l_81175 = c.fn->held_()[0]; const Value K_81174 = c.fn->held_()[1];  Value X_81176 = c[0]; 
return ({ const Value t181504 = l_81175; ({ const Value t181505[] = {({ Value t181507; t181507 = ({ const Value t181509 = ({ const Value t181508[] = {K_81174, X_81176}; call(G.lookAt2_3214, undefined, t181508, uint32_t(2)); }); if (t181509.none()) goto L181506; get(t181509, NM(116), SITE(119961)); }); L181506: t181507; })}; invoke(t181504, NM(292), SITE(119962), t181505, uint32_t(1)); }); });
}
// line3 99648
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K_81300 = c[0]; Value i_81301 = c[1]; Value T5_81302 = c[2]; Value low9_81303 = c[3]; 
Value P15_81304 = ({ const Value t181761[] = {K_81300, T5_81302}; call(G.at7_3264, undefined, t181761, uint32_t(2)); }); Value m3_81305 = get(T5_81302, NM(250), SITE(120076)); const Value t181762 = K_81300; needObject(t181762); Value c2_81306 = get(t181762, NM(154), SITE(120077)); Value L3_81307 = get(t181762, NM(186), SITE(120078)); double H6_81308 = 9.5; double A3_81309 = 1500.0; Value f3_81310 = get(T5_81302, NM(255), SITE(120079)); double P05_81311 = Jmax((-A3_81309), (truthy(get(P15_81304, NM(3130), SITE(120083))) ? 0.0 : ((({ Value t181763 = get(get(K_81300, NM(107), SITE(120080)), NM(7), SITE(120081)); (num(t181763) - num(get(T5_81302, NM(108), SITE(120082)))); }) / num(m3_81305)) - 30.0))); double P1_81312 = Jmin(A3_81309, ((({ Value t181764 = get(K_81300, NM(315), SITE(120084)); (num(t181764) - num(get(T5_81302, NM(108), SITE(120085)))); }) / num(m3_81305)) + 30.0));
if ((P1_81312 > P05_81311)) {
{
(void)({ const Value t181765 = c2_81306; invoke(t181765, NM(174), SITE(120086), nullptr, uint32_t(0)); });
{ double e_81315 = std::floor((P05_81311 / 25.0));
for (; (e_81315 <= (P1_81312 / 25.0)); (e_81315 = (e_81315 + 1.0))) {
(void)({ const Value t181767 = c2_81306; ({ const Value t181768[] = {({ const Value t181769 = P15_81304; ({ const Value t181770[] = {Value(((e_81315 * 25.0) - 1.6))}; invoke(t181769, NM(108), SITE(120087), t181770, uint32_t(1)); }); }), ({ const Value t181771 = P15_81304; ({ const Value t181772[] = {Value((H6_81308 - 1.8))}; invoke(t181771, NM(256), SITE(120088), t181772, uint32_t(1)); }); }), Value((3.2 * num(m3_81305))), Value((((H6_81308 - 1.8) - num(({ const Value t181773[] = {Value((e_81315 * 25.0))}; call(low9_81303, undefined, t181773, uint32_t(1)); }))) * num(m3_81305)))}; invoke(t181767, NM(229), SITE(120089), t181768, uint32_t(4)); }); });
} }
(void)({ const Value t181775 = ({ const Value t181774[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_81310, undefined, t181774, uint32_t(1)); }); set(c2_81306, NM(25), t181775, SITE(120090)); t181775; });
(void)({ const Value t181776 = c2_81306; invoke(t181776, NM(176), SITE(120091), nullptr, uint32_t(0)); });
(void)({ const Value t181777 = P15_81304; ({ const Value t181778[] = {Value(P05_81311), Value((H6_81308 - 1.9)), Value((P1_81312 - P05_81311)), Value(1.9), ({ const Value t181779[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_81310, undefined, t181779, uint32_t(1)); }), Value(false)}; invoke(t181777, NM(107), SITE(120092), t181778, uint32_t(6)); }); });
(void)({ const Value t181780 = P15_81304; ({ const Value t181781[] = {Value(P05_81311), Value(H6_81308), Value((P1_81312 - P05_81311)), Value(1.1), ({ const Value t181782[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_81310, undefined, t181782, uint32_t(1)); }), Value(false)}; invoke(t181780, NM(107), SITE(120093), t181781, uint32_t(6)); }); });
(void)({ const Value t181783 = P15_81304; ({ const Value t181784[] = {listed({listed({listed({Value(P05_81311), Value((H6_81308 + 1.1))}), listed({Value(P1_81312), Value((H6_81308 + 1.1))})}), listed({listed({Value(P05_81311), Value((H6_81308 - 1.9))}), listed({Value(P1_81312), Value((H6_81308 - 1.9))})})}), get(T5_81302, NM(48), SITE(120094)), Value(0.8)}; invoke(t181783, NM(261), SITE(120095), t181784, uint32_t(3)); }); });
Value po_81313 = Value(array());
{ double e_81316 = std::floor((P05_81311 / 50.0));
for (; (e_81316 <= (P1_81312 / 50.0)); (e_81316 = (e_81316 + 1.0))) {
(void)({ const Value t181786 = po_81313; ({ const Value t181787[] = {listed({listed({Value((e_81316 * 50.0)), Value((H6_81308 + 1.0))}), listed({Value((e_81316 * 50.0)), Value((H6_81308 + 7.6))}), listed({Value(((e_81316 * 50.0) + 3.0)), Value((H6_81308 + 7.4))})})}; invoke(t181786, NM(2), SITE(120096), t181787, uint32_t(1)); }); });
} }
(void)({ const Value t181788 = P15_81304; ({ const Value t181789[] = {po_81313, ({ const Value t181790[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_81310, undefined, t181790, uint32_t(1)); }), Value(1.0)}; invoke(t181788, NM(261), SITE(120097), t181789, uint32_t(3)); }); });
(void)({ const Value t181791 = P15_81304; ({ const Value t181792[] = {listed({listed({listed({Value(P05_81311), Value((H6_81308 + 6.6))}), listed({Value(P1_81312), Value((H6_81308 + 6.6))})}), listed({listed({Value(P05_81311), Value((H6_81308 + 7.6))}), listed({Value(P1_81312), Value((H6_81308 + 7.6))})})}), get(T5_81302, NM(48), SITE(120098)), Value(0.5)}; invoke(t181791, NM(261), SITE(120099), t181792, uint32_t(3)); }); });
Value t_81314 = f65(i_81301, get(K_81300, NM(148), SITE(120100)));
if (truthy(t_81314)) {
{
Value d_81317 = get(t_81314, NM(139), SITE(120101)); double x_81318 = ({ Value t181793 = get(t_81314, NM(7), SITE(120102)); (num(t181793) - num(get(i_81301, NM(77), SITE(120103)))); }); Value L__81319 = get(t_81314, NM(58), SITE(120104)); double a2_81320 = (less(d_81317, Value(0.0), 1) ? (x_81318 - num(L__81319)) : x_81318); Value b_81321 = (less(d_81317, Value(0.0), 1) ? Value(x_81318) : add(Value(x_81318), L__81319)); double a1_81322 = Jmax(a2_81320, P05_81311); double b1_81323 = Jmin(num(b_81321), P1_81312);
if ((b1_81323 > a1_81322)) {
{
double N8_81324 = 13.0; Value w_81325 = ({ const Value t181794[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_81310, undefined, t181794, uint32_t(1)); }); Value body3_81326 = listed({listed({Value((a2_81320 + (less(d_81317, Value(0.0), 1) ? 0.0 : N8_81324))), Value((H6_81308 + 4.4))}), listed({Value((num(b_81321) - (less(d_81317, Value(0.0), 1) ? N8_81324 : 0.0))), Value((H6_81308 + 4.4))})});
(void)({ const Value t181795 = c2_81306; invoke(t181795, NM(31), SITE(120105), nullptr, uint32_t(0)); });
(void)({ const Value t181796 = c2_81306; invoke(t181796, NM(174), SITE(120106), nullptr, uint32_t(0)); });
(void)({ const Value t181797 = c2_81306; ({ const Value t181798[] = {({ const Value t181799 = P15_81304; ({ const Value t181800[] = {Value(P05_81311)}; invoke(t181799, NM(108), SITE(120107), t181800, uint32_t(1)); }); }), Value(0.0), Value(((P1_81312 - P05_81311) * num(m3_81305))), Value(9999.0)}; invoke(t181797, NM(229), SITE(120108), t181798, uint32_t(4)); }); });
(void)({ const Value t181801 = c2_81306; invoke(t181801, NM(305), SITE(120109), nullptr, uint32_t(0)); });

(void)({ const Value t181802 = P15_81304; ({ const Value t181803[] = {element(element(body3_81326, 0.0), 0.0), Value((H6_81308 + 0.9)), Value(({ Value t181804 = element(element(body3_81326, 1.0), 0.0); (num(t181804) - num(element(element(body3_81326, 0.0), 0.0))); })), Value(3.5), w_81325, Value(false)}; invoke(t181802, NM(107), SITE(120110), t181803, uint32_t(6)); }); });
(void)f13399((num(b_81321) - N8_81324), 1.0, P15_81304, H6_81308, N8_81324, w_81325);
(void)f13399((a2_81320 + N8_81324), (-1.0), P15_81304, H6_81308, N8_81324, w_81325);
(void)({ const Value t181805 = P15_81304; ({ const Value t181806[] = {Value((a2_81320 + 3.0)), Value((H6_81308 + 1.5)), Value((num(L__81319) - 6.0)), Value(0.5), ({ const Value t181807[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_81310, undefined, t181807, uint32_t(1)); }), Value(false)}; invoke(t181805, NM(107), SITE(120111), t181806, uint32_t(6)); }); });
(void)({ const Value t181808 = c2_81306; invoke(t181808, NM(174), SITE(120112), nullptr, uint32_t(0)); });
{ double q2_81331 = std::floor((a1_81322 / 1.3));
for (; (q2_81331 <= (b1_81323 / 1.3)); (q2_81331 = (q2_81331 + 1.0))) {
{
double X_81332 = (q2_81331 * 1.3);
if ((((X_81332 > (a2_81320 + (N8_81324 * 0.8))) && (X_81332 < (num(b_81321) - (N8_81324 * 0.8)))) && (std::fabs(Jmod((X_81332 - a2_81320), 25.0)) > 2.4))) {
(void)({ const Value t181810 = c2_81306; ({ const Value t181811[] = {({ const Value t181812 = P15_81304; ({ const Value t181813[] = {Value(X_81332)}; invoke(t181812, NM(108), SITE(120113), t181813, uint32_t(1)); }); }), ({ const Value t181814 = P15_81304; ({ const Value t181815[] = {Value((H6_81308 + 3.5))}; invoke(t181814, NM(256), SITE(120114), t181815, uint32_t(1)); }); }), Value((0.75 * num(m3_81305))), Value(Jmax(1.0, (0.75 * num(m3_81305))))}; invoke(t181810, NM(229), SITE(120115), t181811, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t181823 = ({ const Value t181816 = K_81300; ({ const Value t181817[] = {({ const Value t181818 = K_81300; ({ const Value t181819[] = {({ const Value t181820 = L3_81307; ({ const Value t181821[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t181820, NM(282), SITE(120116), t181821, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t181822[] = {K_81300}; call(G.eve3_3157, undefined, t181822, uint32_t(1)); })}; invoke(t181818, NM(249), SITE(120117), t181819, uint32_t(3)); }); })}; invoke(t181816, NM(248), SITE(120118), t181817, uint32_t(1)); }); }); set(c2_81306, NM(25), t181823, SITE(120119)); t181823; });
(void)({ const Value t181824 = c2_81306; invoke(t181824, NM(176), SITE(120120), nullptr, uint32_t(0)); });
double hx7_81328 = (less(d_81317, Value(0.0), 1) ? (num(b_81321) - 2.0) : (a2_81320 + 2.0));
if (less(({ const Value t181825[] = {K_81300}; call(G.eve3_3157, undefined, t181825, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t181826[] = {K_81300, ({ const Value t181827 = P15_81304; ({ const Value t181828[] = {Value(hx7_81328)}; invoke(t181827, NM(108), SITE(120121), t181828, uint32_t(1)); }); }), ({ const Value t181829 = P15_81304; ({ const Value t181830[] = {Value((H6_81308 + 1.7))}; invoke(t181829, NM(256), SITE(120122), t181830, uint32_t(1)); }); }), Value((9.0 * num(m3_81305))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t181831[] = {K_81300}; call(G.eve3_3157, undefined, t181831, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t181826, uint32_t(6)); });
}
(void)({ const Value t181832 = c2_81306; invoke(t181832, NM(38), SITE(120123), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t181833(listed({Value((-1.0)), Value(1.0)})); t181833.next();) { Value e_81333 = t181833.now();
if ((({ Value t181837 = ({ const Value t181834 = P15_81304; ({ const Value t181835[] = {Value((num(e_81333) * A3_81309))}; invoke(t181834, NM(108), SITE(120124), t181835, uint32_t(1)); }); }); less(t181837, Value(({ Value t181836 = get(get(K_81300, NM(107), SITE(120125)), NM(7), SITE(120126)); (num(t181836) - (90.0 * num(m3_81305))); })), 1); }) && ({ Value t181841 = ({ const Value t181838 = P15_81304; ({ const Value t181839[] = {Value((num(e_81333) * A3_81309))}; invoke(t181838, NM(108), SITE(120127), t181839, uint32_t(1)); }); }); less(t181841, ({ Value t181840 = get(K_81300, NM(315), SITE(120128)); add(t181840, Value((90.0 * num(m3_81305)))); }), 0); }))) {
{
double y02_81334 = ({ Value t181844 = ({ const Value t181842[] = {Value(((num(e_81333) * A3_81309) - 60.0))}; call(low9_81303, undefined, t181842, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t181844)), num(({ const Value t181843[] = {Value(((num(e_81333) * A3_81309) + 60.0))}; call(low9_81303, undefined, t181843, uint32_t(1)); }))); });
(void)({ const Value t181845 = P15_81304; ({ const Value t181846[] = {listed({listed({Value(((num(e_81333) * A3_81309) - 60.0)), Value(y02_81334)}), listed({Value(((num(e_81333) * A3_81309) - 46.0)), Value(14.0), Value(((num(e_81333) * A3_81309) - 20.0)), Value(22.0)}), listed({Value((num(e_81333) * A3_81309)), Value(30.0), Value(((num(e_81333) * A3_81309) + 24.0)), Value(21.0)}), listed({Value(((num(e_81333) * A3_81309) + 50.0)), Value(14.0), Value(((num(e_81333) * A3_81309) + 62.0)), Value(y02_81334)})}), ({ const Value t181847[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_81310, undefined, t181847, uint32_t(1)); })}; invoke(t181845, NM(501), SITE(120129), t181846, uint32_t(2)); }); });
(void)({ const Value t181848 = P15_81304; ({ const Value t181849[] = {listed({listed({Value((({ double t181850 = (num(e_81333) * A3_81309); (t181850 - (num(e_81333) * 34.0)); }) - 5.0)), Value((H6_81308 - 0.5))}), listed({Value((({ double t181851 = (num(e_81333) * A3_81309); (t181851 - (num(e_81333) * 34.0)); }) - 5.0)), Value((H6_81308 + 5.0))}), listed({Value(({ double t181852 = (num(e_81333) * A3_81309); (t181852 - (num(e_81333) * 34.0)); })), Value((H6_81308 + 7.4))}), listed({Value((({ double t181853 = (num(e_81333) * A3_81309); (t181853 - (num(e_81333) * 34.0)); }) + 5.0)), Value((H6_81308 + 5.0))}), listed({Value((({ double t181854 = (num(e_81333) * A3_81309); (t181854 - (num(e_81333) * 34.0)); }) + 5.0)), Value((H6_81308 - 0.5))})}), ({ const Value t181855[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_81310, undefined, t181855, uint32_t(1)); })}; invoke(t181848, NM(260), SITE(120130), t181849, uint32_t(2)); }); });
{ double k_81335 = 0.0;
for (; (k_81335 < 16.0); (k_81335 = (k_81335 + 1.0))) {
(void)({ const Value t181857[] = {K_81300, P15_81304, Value(({ double t181858 = ((num(e_81333) * A3_81309) - 54.0); (t181858 + (k_81335 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t181859 = T5_81302; ({ const Value t181860[] = {Value((50.0 + k_81335))}; invoke(t181859, NM(152), SITE(120131), t181860, uint32_t(1)); }); }))))), (truthy(Jmod(k_81335, 3.0)) ? TX(2372) : TX(8660)), ({ const Value t181861[] = {({ Value t181862 = get(i_81301, NM(131), SITE(120132)); add(t181862, Value(k_81335)); }), Value(6.0)}; call(G.mod2_3211, undefined, t181861, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_81335 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3198, undefined, t181857, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// campers 100125
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value K_81661 = c[0]; Value i_81662 = c[1]; Value T5_81663 = c[2]; 
Value P15_81664 = ({ const Value t182831[] = {K_81661, T5_81663}; call(G.at7_3264, undefined, t182831, uint32_t(2)); }); Value f3_81665 = ({ const Value t182832[] = {K_81661}; call(G.near6_2424, undefined, t182832, uint32_t(1)); }); Value s2_81666 = get(i_81662, NM(131), SITE(120632)); const Value t182833 = K_81661; needObject(t182833); Value L3_81667 = get(t182833, NM(186), SITE(120633));
{ double e_81668 = 0.0;
for (; (e_81668 < 4.0); (e_81668 = (e_81668 + 1.0))) {
{
double a2_81669 = ({ double t182837 = ((-14.0) + (e_81668 * 8.0)); (t182837 + (2.0 * num(({ const Value t182835 = T5_81663; ({ const Value t182836[] = {Value(e_81668)}; invoke(t182835, NM(152), SITE(120634), t182836, uint32_t(1)); }); })))); }); Value q2_81670 = ({ Value t182839 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t182839, ({ const Value t182838[] = {add(Value(e_81668), s2_81666), Value(4.0)}; call(G.mod2_3211, undefined, t182838, uint32_t(2)); })); });
(void)({ const Value t182840 = P15_81664; ({ const Value t182841[] = {listed({listed({Value((a2_81669 - 2.3)), Value(0.0)}), listed({Value(a2_81669), Value(2.3)}), listed({Value((a2_81669 + 2.6)), Value(0.0)})}), ({ const Value t182842 = K_81661; ({ const Value t182843[] = {({ const Value t182844 = K_81661; ({ const Value t182845[] = {({ const Value t182846 = K_81661; ({ const Value t182847[] = {({ const Value t182848 = L3_81667; ({ const Value t182849[] = {q2_81670}; invoke(t182848, NM(282), SITE(120635), t182849, uint32_t(1)); }); }), get(L3_81667, NM(78), SITE(120636)), Value(0.14)}; invoke(t182846, NM(249), SITE(120637), t182847, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t182850[] = {K_81661}; call(G.eve3_3157, undefined, t182850, uint32_t(1)); }))))}; invoke(t182844, NM(249), SITE(120638), t182845, uint32_t(3)); }); })}; invoke(t182842, NM(248), SITE(120639), t182843, uint32_t(1)); }); })}; invoke(t182840, NM(260), SITE(120640), t182841, uint32_t(2)); }); });
(void)({ const Value t182851 = P15_81664; ({ const Value t182852[] = {listed({listed({Value((a2_81669 - 0.7)), Value(0.0)}), listed({Value(a2_81669), Value(1.5)}), listed({Value((a2_81669 + 0.6)), Value(0.0)})}), ({ const Value t182853[] = {({ const Value t182854 = K_81661; ({ const Value t182855[] = {q2_81670, G.BLACK20_3140, Value(0.3)}; invoke(t182854, NM(249), SITE(120641), t182855, uint32_t(3)); }); })}; call(f3_81665, undefined, t182853, uint32_t(1)); }), Value(false)}; invoke(t182851, NM(260), SITE(120642), t182852, uint32_t(3)); }); });
if (less(({ const Value t182856[] = {K_81661}; call(G.eve3_3157, undefined, t182856, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t182857[] = {K_81661, ({ const Value t182858 = P15_81664; ({ const Value t182859[] = {Value(a2_81669)}; invoke(t182858, NM(108), SITE(120643), t182859, uint32_t(1)); }); }), ({ const Value t182860 = P15_81664; ({ const Value t182861[] = {Value(1.0)}; invoke(t182860, NM(256), SITE(120644), t182861, uint32_t(1)); }); }), Value((3.0 * num(get(P15_81664, NM(250), SITE(120645))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t182862[] = {K_81661}; call(G.eve3_3157, undefined, t182862, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t182857, uint32_t(6)); });
}
}
} }
(void)({ const Value t182863[] = {K_81661, P15_81664, Value(1.4), s2_81666}; call(G.fire3_3289, undefined, t182863, uint32_t(4)); });
(void)({ const Value t182864[] = {K_81661, add(get(i_81662, NM(77), SITE(120646)), Value(1.6)), Value((num(get(i_81662, NM(133), SITE(120647))) - 0.5)), Value(3.0), s2_81666, Value(5.0), made(SHAPE(1333), {TX(921), TX(985)})}; call(G.crowd_3266, undefined, t182864, uint32_t(7)); });
(void)({ const Value t182865[] = {K_81661, P15_81664, listed({listed({Value((-19.0)), Value(9.0), TX(2296)}), listed({Value(18.0), Value(8.0), TX(2335)}), listed({Value(22.0), Value(10.0), TX(2296)})}), s2_81666}; call(G.trees_3269, undefined, t182865, uint32_t(4)); });
(void)({ const Value t182866[] = {K_81661, add(get(i_81662, NM(77), SITE(120648)), Value(12.0)), get(i_81662, NM(133), SITE(120649)), TX(2295), Value((-1.0)), s2_81666}; call(G.park3_3267, undefined, t182866, uint32_t(6)); });
return undefined;
}
// nobori 101341
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value K_82466 = c[0]; Value q2_82467 = c[1]; Value T5_82468 = c[2]; 
Value P15_82469 = ({ const Value t185198[] = {K_82466, T5_82468}; call(G.at8_3303, undefined, t185198, uint32_t(2)); }); double n3_82470 = (3.0 + double(i32((num(({ const Value t185199 = T5_82468; ({ const Value t185200[] = {Value(1.0)}; invoke(t185199, NM(152), SITE(121936), t185200, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_82471 = ({ Value t185204 = listed({listed({TX(8776), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t185201[] = {K_82466}; call(G.dayOf2_3145, undefined, t185201, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t185202[] = {K_82466}; call(G.dayOf2_3145, undefined, t185202, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8777), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8778), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8779), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8780), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8781), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2259), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t185204, ({ const Value t185203[] = {get(q2_82467, NM(135), SITE(121937)), Value(6.0)}; call(G.mod2_3211, undefined, t185203, uint32_t(2)); })); });
{ double e_82472 = 0.0;
for (; (e_82472 < n3_82470); (e_82472 = (e_82472 + 1.0))) {
(void)({ double t185206 = ((e_82472 - (n3_82470 / 2.0)) * 1.5); Value t185207 = element(l_82471, 1.0); Value t185208 = element(l_82471, 0.0); f3698(K_82466, P15_82469, t185206, 2.7, t185207, t185208, get(q2_82467, NM(135), SITE(121938))); });
} }
return undefined;
}
// cyclists 101716
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value K_82750 = c[0]; Value q2_82751 = c[1]; Value T5_82752 = c[2]; 
double n3_82753 = (2.0 + double(i32((num(({ const Value t186004 = T5_82752; ({ const Value t186005[] = {Value(1.0)}; invoke(t186004, NM(152), SITE(122391), t186005, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_82754 = (less(({ const Value t186006 = T5_82752; ({ const Value t186007[] = {Value(2.0)}; invoke(t186006, NM(152), SITE(122392), t186007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186011 = listOf(({ const Value t186008[] = {get(K_82750, NM(148), SITE(122393)), Value(6.4), Value(170.0), Value((num(({ const Value t186009 = T5_82752; ({ const Value t186010[] = {Value(3.0)}; invoke(t186009, NM(152), SITE(122394), t186010, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3208, undefined, t186008, uint32_t(5)); })); Value u_82755 = element(t186011, 0.0); Value a2_82756 = element(t186011, 1.0); Value g_82757 = get(get(K_82750, NM(154), SITE(122395)), NM(45), SITE(122396)); Value H6_82758 = get(get(K_82750, NM(144), SITE(122397)), NM(40), SITE(122398));
if (less(a2_82756, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t186013 = get(K_82750, NM(154), SITE(122399)); ({ const double t186012 = (num(g_82757) * num(a2_82756)); set(t186013, NM(45), Value(t186012), SITE(122400)); t186012; }); });
{ double j_82759 = 0.0;
for (; (j_82759 < n3_82753); (j_82759 = (j_82759 + 1.0))) {
(void)({ const Value t186015 = K_82750; ({ const Value t186016[] = {made(SHAPE(1970), {TX(2016), add(Value(700.0), ({ const Value t186017[] = {({ Value t186018 = get(q2_82751, NM(135), SITE(122401)); add(t186018, Value(j_82759)); }), Value(90.0)}; call(G.mod2_3211, undefined, t186017, uint32_t(2)); })), ({ Value t186019 = get(q2_82751, NM(77), SITE(122402)); add(t186019, Value((dir_82754 * (num(u_82755) - (j_82759 * 3.1))))); }), Value(dir_82754), Value((6.4 * dir_82754)), Value(1.8), ({ Value t186020 = listed({TX(593), TX(8813), TX(7473)}); element(t186020, Jmod(j_82759, 3.0)); }), Value(((num(u_82755) - (j_82759 * 3.1)) / 0.34))}), get(q2_82751, NM(133), SITE(122403)), H6_82758}; invoke(t186015, NM(1501), SITE(122404), t186016, uint32_t(3)); }); });
} }
(void)({ const Value t186021 = g_82757; set(get(K_82750, NM(154), SITE(122405)), NM(45), t186021, SITE(122406)); t186021; });
return undefined;
}
// trafficlight 101802
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K_82818 = c[0]; Value q2_82819 = c[1]; Value T5_82820 = c[2]; 
(void)({ Value t186198 = ({ const Value t186197[] = {K_82818, T5_82820}; call(G.at8_3303, undefined, t186197, uint32_t(2)); }); f3676(K_82818, t186198, 0.0, 0.0, get(q2_82819, NM(135), SITE(122510))); });
return undefined;
}
// near 103099
Value w13706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83158 = c[0]; 
if ((less(s2_83158, add(({ Value t186809 = get(self, NM(123), SITE(122839)); add(t186809, Value(({ Value t186808 = get(self, NM(140), SITE(122840)); (num(t186808) * G.STEP9_3381); }))); }), Value(3000.0)), 1) || less(s2_83158, Value((num(({ Value t186811 = get(self, NM(123), SITE(122841)); add(t186811, Value(({ Value t186810 = get(self, NM(250), SITE(122842)); (num(t186810) * G.STEP9_3381); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t186812 = self; ({ const Value t186813[] = {Value((num(s2_83158) - 1200.0))}; invoke(t186812, NM(2471), SITE(122843), t186813, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// about2 105389
double f13862(Value i_83968, Value G17_83955) { 
Value a2_83969 = Value(0.0); double n4_83970 = 0.0;
{ double e_83971 = (-8.0);
for (; (e_83971 <= 8.0); (e_83971 = (e_83971 + 1.0))) {
if (({ Value t188115 = element(G17_83955, add(i_83968, Value(e_83971))); !equal(t188115, ({ 0.0; undefined; })); })) {
{
(void)(a2_83969 = ({ Value t188116 = a2_83969; add(t188116, element(G17_83955, add(i_83968, Value(e_83971)))); }));
(n4_83970 = (n4_83970 + 1.0));
}
}
} }
return ({ Value t188117 = a2_83969; (num(t188117) / n4_83970); });
}
// closer 105409
Value w13865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_83981 = c[0]; Value F6_83982 = c[1]; 
if (truthy(({ const bool t188120 = less(get(g_83981, NM(133), SITE(123668)), Value(200.0), 0); t188120 ? Value(t188120) : get(F6_83982, NM(92), SITE(123669)); }))) {
return get(g_83981, NM(133), SITE(123670));
}
Value c2_83983 = get(self, NM(154), SITE(123671)); Value w_83984 = get(c2_83983, NM(4), SITE(123672)); double a2_83985 = ({ Value t188121 = get(g_83981, NM(77), SITE(123673)); (num(t188121) - num(get(F6_83982, NM(360), SITE(123674)))); }); Value b_83986 = ({ Value t188122 = get(g_83981, NM(77), SITE(123675)); add(t188122, get(F6_83982, NM(360), SITE(123676))); });
if (truthy(({ const Value t188125 = ({ const Value t188123 = w_83984; ({ const Value t188124[] = {Value((a2_83985 - 900.0)), b_83986, TX(56)}; invoke(t188123, NM(74), SITE(123677), t188124, uint32_t(3)); }); }); ({ const Value t188126[] = {Value(function(w13866, "", 1, {Value(a2_83985)}, 2))}; invoke(t188125, NM(55), SITE(123678), t188126, uint32_t(1)); }); }))) {
return get(g_83981, NM(133), SITE(123679));
}
Value S37_83987 = ({ const Value t188131 = ({ const Value t188129 = ({ const Value t188127 = w_83984; ({ const Value t188128[] = {Value((a2_83985 - 100.0)), add(b_83986, Value(100.0)), TX(194)}; invoke(t188127, NM(74), SITE(123680), t188128, uint32_t(3)); }); }); ({ const Value t188130[] = {Value(function(w13867, "", 1, {g_83981}, 2))}; invoke(t188129, NM(52), SITE(123681), t188130, uint32_t(1)); }); }); ({ const Value t188132[] = {Value(function(w13868, "", 1, {c2_83983}, 2))}; invoke(t188131, NM(16), SITE(123682), t188132, uint32_t(1)); }); });
for (Walk t188133(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t188133.next();) { Value z_83996 = t188133.now();
if (((less(z_83996, Value((num(get(g_83981, NM(133), SITE(123683))) - 20.0)), 0) && !truthy(({ const Value t188134 = S37_83987; ({ const Value t188135[] = {Value(function(w13870, "", 1, {z_83996}, 2))}; invoke(t188134, NM(55), SITE(123684), t188135, uint32_t(1)); }); }))) && !f13869(z_83996, a2_83985, b_83986, c2_83983))) {
return z_83996;
}
}
return get(g_83981, NM(133), SITE(123685));
}
// mast 106814
Value w13957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84548 = c[0]; Value d_84549 = c[1]; Value t188943 = c[2]; if (t188943.undef()) t188943 = Value(10.4); Value h4_84550 = t188943; Value o_84551 = c[3]; 
(void)({ const Value t188944 = self; ({ const Value t188945[] = {X_84548, d_84549}; invoke(t188944, NM(53), SITE(124186), t188945, uint32_t(2)); }); });
(void)({ const Value t188946 = self; ({ const Value t188947[] = {Value((num(X_84548) - 0.11)), add(X_84548, Value(0.11)), Value((num(d_84549) - 0.11)), add(d_84549, Value(0.11)), Value(0.0), h4_84550, get(G.C2_3569, NM(1745), SITE(124187))}; invoke(t188946, NM(107), SITE(124188), t188947, uint32_t(7)); }); });
(void)({ const Value t188948 = self; ({ const Value t188949[] = {Value((num(X_84548) - 0.9)), add(X_84548, Value(0.9)), Value((num(d_84549) - 0.55)), Value((num(d_84549) - 0.2)), Value((num(h4_84550) - 0.2)), add(h4_84550, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t188948, NM(107), SITE(124189), t188949, uint32_t(7)); }); });
(void)({ const Value t188950 = self; ({ const Value t188951[] = {X_84548, Value((num(d_84549) - 0.6)), h4_84550, o_84551}; invoke(t188950, NM(272), SITE(124190), t188951, uint32_t(4)); }); });
return undefined;
}
// each 106858
Value w13963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84595 = c[0]; Value fn_84596 = c[1]; 
{ Box* i_84597 = box(Value(std::ceil((((num(get(self, NM(108), SITE(124215))) - 4.0) / num(e_84595)) - 0.000001))));
for (bool t189008 = false;; t189008 = true) { if (t189008) { i_84597 = box(i_84597->v); (i_84597->v = Value((num(i_84597->v) + 1.0)));
 } if (!({ double t189009 = (num(i_84597->v) * num(e_84595)); less(Value(t189009), add(get(self, NM(108), SITE(124216)), Value(29.999)), 0); })) break;
(void)({ const Value t189010[] = {Value((num(i_84597->v) * num(e_84595))), i_84597->v, Value(function(w13964, "", 0, {Value(reinterpret_cast<uint64_t>(i_84597), 0), self}, 2))}; call(fn_84596, undefined, t189010, uint32_t(3)); });
} }
return undefined;
}
// function 106866
Value w13966(const Call& c) { (void)c;   const Value X_84600 = c.fn->held_()[0]; const double u_84603 = num(c.fn->held_()[1]); const Value d_84601 = c.fn->held_()[2]; const double v_84604 = num(c.fn->held_()[3]);  const Value t189023 = listOf(c[0]); Value x_84607 = element(t189023, 0.0); Value y_84608 = element(t189023, 1.0); Value e_84609 = element(t189023, 2.0); 
return listed({Value(({ Value t189024 = add(X_84600, Value(((num(x_84607) - num(X_84600)) * u_84603))); (num(t189024) - ((num(e_84609) - num(d_84601)) * v_84604)); })), y_84608, ({ Value t189025 = add(d_84601, Value(((num(x_84607) - num(X_84600)) * v_84604))); add(t189025, Value(((num(e_84609) - num(d_84601)) * u_84603))); })});
}
// function 106867
Value w13967(const Call& c) { (void)c;     Value q2_84610 = c[0]; 
return element(q2_84610, 2.0);
}
// scaffold 107095
Value w13984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84783 = c[0]; Value w_84784 = c[1]; Value d_84785 = c[2]; Value t189396 = c[3]; if (t189396.undef()) t189396 = Value(2.0); Value levels_84786 = t189396; 
(void)({ const Value t189397 = self; ({ const Value t189398[] = {add(X_84783, Value((num(w_84784) / 2.0))), d_84785}; invoke(t189397, NM(53), SITE(124376), t189398, uint32_t(2)); }); });
Value bam_84787 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_84788 = std::ceil((num(w_84784) / 2.2)); double H6_84789 = ((num(levels_84786) * 1.75) + 1.1);
for (Walk t189399(listed({d_84785, add(d_84785, Value(1.3))})); t189399.next();) { Value e_84790 = t189399.now();
{ double i_84791 = 0.0;
for (; (i_84791 <= n3_84788); (i_84791 = (i_84791 + 1.0))) {
{
Value x_84792 = add(X_84783, Value(((i_84791 * num(w_84784)) / n3_84788)));
(void)({ const Value t189401 = self; ({ const Value t189402[] = {x_84792, e_84790, Value(0.0), Value((H6_84789 + (0.25 * std::sin(num(add(Value((i_84791 * 5.3)), e_84790)))))), Value(0.085), ({ const Value t189403[] = {bam_84787, Value((equal(e_84790, d_84785) ? 1.0 : 0.84))}; call(G.dim8_3568, undefined, t189403, uint32_t(2)); })}; invoke(t189401, NM(478), SITE(124377), t189402, uint32_t(6)); }); });
}
} }
}
{ double l_84793 = 0.0;
for (; less(Value(l_84793), levels_84786, 0); (l_84793 = (l_84793 + 1.0))) {
{
double y_84794 = (1.75 + (l_84793 * 1.75));
for (Walk t189405(listed({Value((num(d_84785) - 0.05)), add(d_84785, Value(1.35))})); t189405.next();) { Value e_84795 = t189405.now();
{
(void)({ const Value t189406 = self; ({ const Value t189407[] = {Value((num(X_84783) - 0.4)), Value((y_84794 - 0.12)), e_84795, add(add(X_84783, w_84784), Value(0.35)), Value((y_84794 - 0.08)), e_84795, Value(0.08), ({ const Value t189408[] = {bam_84787, Value(0.94)}; call(G.dim8_3568, undefined, t189408, uint32_t(2)); })}; invoke(t189406, NM(603), SITE(124378), t189407, uint32_t(8)); }); });
(void)({ const Value t189409 = self; ({ const Value t189410[] = {Value((num(X_84783) - 0.3)), Value((y_84794 + 0.82)), e_84795, add(add(X_84783, w_84784), Value(0.4)), Value((y_84794 + 0.86)), e_84795, Value(0.07), ({ const Value t189411[] = {bam_84787, Value(0.9)}; call(G.dim8_3568, undefined, t189411, uint32_t(2)); })}; invoke(t189409, NM(603), SITE(124379), t189410, uint32_t(8)); }); });
}
}
(void)({ const Value t189412 = self; ({ const Value t189413[] = {Value((num(X_84783) - 0.1)), add(add(X_84783, w_84784), Value(0.1)), add(d_84785, Value(0.05)), add(d_84785, Value(1.2)), Value((y_84794 - 0.04)), Value((y_84794 + 0.03)), ({ const Value t189414[] = {get(G.C2_3569, NM(651), SITE(124380)), Value((1.0 + (0.1 * l_84793)))}; call(G.dim8_3568, undefined, t189414, uint32_t(2)); })}; invoke(t189412, NM(107), SITE(124381), t189413, uint32_t(7)); }); });
{ Value x_84796 = add(X_84783, Value(0.4));
for (; ({ Value t189416 = x_84796; less(t189416, Value((num(add(X_84783, w_84784)) - 0.2)), 0); }); (void)(x_84796 = add(x_84796, Value(0.78)))) {
if (less(({ const Value t189417 = self; invoke(t189417, NM(152), SITE(124382), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t189418 = self; ({ const Value t189419[] = {x_84796, add(d_84785, Value(0.5)), Value((y_84794 + 0.04)), Value((less(({ const Value t189420 = self; invoke(t189420, NM(152), SITE(124383), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t189418, NM(1682), SITE(124384), t189419, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t189421 = self; ({ const Value t189422[] = {X_84783, Value(0.2), Value((num(d_84785) - 0.07)), add(X_84783, Value((num(w_84784) * 0.5))), Value((H6_84789 - 0.9)), Value((num(d_84785) - 0.07)), Value(0.07), ({ const Value t189423[] = {bam_84787, Value(0.96)}; call(G.dim8_3568, undefined, t189423, uint32_t(2)); })}; invoke(t189421, NM(603), SITE(124385), t189422, uint32_t(8)); }); });
return undefined;
}
// constructor 110766
Value w14414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_87032 = c[0]; Value id_87033 = c[1]; Value q2_87034 = c[2]; 
(void)({ const Value t193768[] = {M7_87032, id_87033, q2_87034}; superCall(self, c.fn, t193768, uint32_t(3), fresh); });
(void)({ const double t193769 = (G.SHEET2_3648 / 2.0); set(self, NM(3201), Value(t193769), SITE(127095)); t193769; });
return self;
}
// where 113052
Value w14540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87485 = c[0]; 
Value f3_87486 = get(get(self, NM(2032), SITE(127715)), NM(125), SITE(127716)); double a2_87487 = (less(f3_87486, Value(0.0), 1) ? ({ double t194679 = G.ER_3757; (t194679 + G.OUT3_3759); }) : ({ double t194680 = G.EL_3756; (t194680 - G.OUT3_3759); }));
return Value((a2_87487 - (num(f3_87486) * num(({ const Value t194681 = self; ({ const Value t194682[] = {q2_87485}; invoke(t194681, NM(499), SITE(127717), t194682, uint32_t(1)); }); })))));
}
// ready 114641
Value w14630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87853 = c[0]; 
if (!truthy(({ const Value t195478 = self; ({ const Value t195479[] = {k_87853}; invoke(t195478, NM(1707), SITE(128374), t195479, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_87854 = ({ const Value t195480 = self; ({ const Value t195481[] = {k_87853}; invoke(t195480, NM(3238), SITE(128375), t195481, uint32_t(1)); }); });
double n3_87855 = 0.0;
for (Walk t195482(({ const Value t195483 = self; ({ const Value t195484[] = {k_87853}; invoke(t195483, NM(3240), SITE(128376), t195484, uint32_t(1)); }); })); t195482.next();) { Value q2_87856 = t195482.now();
for (Walk t195485(listed({Value((-1.0)), Value(1.0)})); t195485.next();) { Value side7_87857 = t195485.now();
{ double j_87858 = 0.0;
for (; ({ double t195487 = j_87858; less(Value(t195487), lengthOf(D10_87854, SITE(128377)), 0); }); (j_87858 = (j_87858 + 1.0))) {
if (({ Value t195490 = ({ Value t195489 = ({ Value t195488 = get(q2_87856, NM(197), SITE(128378)); element(t195488, (less(side7_87857, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t195489, j_87858); }); equal(t195490, ({ 0.0; undefined; })); })) {
{
if ((n3_87855 == 220.0)) {
return Value(false);
}
(void)({ const Value t195491 = self; ({ const Value t195492[] = {q2_87856, side7_87857, Value(j_87858)}; invoke(t195491, NM(3239), SITE(128379), t195492, uint32_t(3)); }); });
Value p_87859 = get(q2_87856, NM(236), SITE(128380));
if (truthy(({ const Value t195493 = p_87859; !truthy(t195493) ? t195493 : Value(less(element(D10_87854, j_87858), Value(420.0), 0)); }))) {
{
Value o_87860 = ({ Value t195497 = (less(side7_87857, Value(0.0), 0) ? get(p_87859, NM(1688), SITE(128381)) : get(p_87859, NM(1689), SITE(128382))); add(t195497, (((j_87858 == 2.0) && !truthy(get(self, NM(340), SITE(128387)))) ? (!equal(({ const Value t195496[] = {get(self, NM(4), SITE(128385)), get(p_87859, NM(77), SITE(128386))}; call(G.front4_3534, undefined, t195496, uint32_t(2)); }), null) ? ({ const Value t195494[] = {({ const Value t195495[] = {get(self, NM(4), SITE(128383)), get(p_87859, NM(77), SITE(128384))}; call(G.front4_3534, undefined, t195495, uint32_t(2)); })}; call(G.wing_3533, undefined, t195494, uint32_t(1)); }) : element(D10_87854, j_87858)) : element(D10_87854, j_87858))); });
(void)({ const Value t195498 = self; ({ const Value t195499[] = {q2_87856, side7_87857, Value(j_87858), get(p_87859, NM(77), SITE(128388)), ({ const Value t195500 = self; ({ const Value t195501[] = {p_87859, Value((num(side7_87857) * num(o_87860)))}; invoke(t195500, NM(1697), SITE(128389), t195501, uint32_t(2)); }); }), element(D10_87854, j_87858)}; invoke(t195498, NM(868), SITE(128390), t195499, uint32_t(6)); }); });
}
}
(n3_87855 = (n3_87855 + 1.0));
}
}
} }
}
}
return Value((n3_87855 == 0.0));
}
// sheet 114658
Value w14631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87861 = c[0]; Value side7_87862 = c[1]; Value o_87863 = c[2]; Value X_87864 = c[3]; 
double d_87865 = (num(o_87863) - num((less(side7_87862, Value(0.0), 0) ? get(p_87861, NM(1688), SITE(128391)) : get(p_87861, NM(1689), SITE(128392))))); double k_87866 = std::floor((num(X_87864) / G.PIECE_3829)); Value D10_87867 = ({ const Value t195502 = self; ({ const Value t195503[] = {Value(k_87866)}; invoke(t195502, NM(3238), SITE(128393), t195503, uint32_t(1)); }); }); double N8_87868 = (num(lengthOf(D10_87867, SITE(128394))) - 1.0);
if (((d_87865 <= 0.0) || less(Value(d_87865), element(D10_87867, N8_87868), 3))) {
{
Value q2_87886 = (equal(X_87864, get(p_87861, NM(77), SITE(128395))) ? p_87861 : ({ Obj* t195504 = object(2); copyInto(t195504, p_87861); t195504->put(NM(77), X_87864); Value{t195504}; }));
return ({ const Value t195505 = self; ({ const Value t195506[] = {q2_87886, side7_87862, o_87863, ({ const Value t195507 = self; ({ const Value t195508[] = {p_87861, Value((num(side7_87862) * num(o_87863)))}; invoke(t195507, NM(1697), SITE(128396), t195508, uint32_t(2)); }); })}; invoke(t195505, NM(789), SITE(128397), t195506, uint32_t(4)); }); });
}
}
Value l_87869 = ({ const Value t195509 = self; ({ const Value t195510[] = {Value(k_87866)}; invoke(t195509, NM(3240), SITE(128398), t195510, uint32_t(1)); }); });
double i_87870 = 0.0; double e_87871 = (num(lengthOf(l_87869, SITE(128399))) - 1.0);
while ((({ double t195511 = e_87871; (t195511 - i_87870); }) > 1.0)) {
{
double m3_87887 = double(i32(({ double t195512 = i_87870; (t195512 + e_87871); })) >> (u32(1.0) & 31));
if (less(get(element(l_87869, m3_87887), NM(77), SITE(128400)), X_87864, 2)) {
(void)(i_87870 = m3_87887);
} else {
(void)(e_87871 = m3_87887);
}
}
}
Value A3_87872 = element(l_87869, i_87870); Value B13_87873 = element(l_87869, (i_87870 + 1.0)); double n3_87874 = (less(side7_87862, Value(0.0), 0) ? 0.0 : 1.0); Value u_87875 = ({ const Value t195513[] = {Value(({ double t195515 = (num(X_87864) - num(get(A3_87872, NM(77), SITE(128401)))); (t195515 / ({ Value t195514 = get(B13_87873, NM(77), SITE(128402)); (num(t195514) - num(get(A3_87872, NM(77), SITE(128403)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t195513, uint32_t(3)); }); double r_87876 = std::fabs(num(({ const Value t195516[] = {p_87861, Value((num(side7_87862) * num(o_87863)))}; call(G.bow2_3387, undefined, t195516, uint32_t(2)); }))); Value at15_87877 = Value(function(w14632, "at15", 1, {A3_87872, side7_87862, B13_87873, Value(n3_87874), u_87875, self}, 2));
double j_87878 = (N8_87868 - 1.0);
while (((j_87878 > 0.0) && less(element(D10_87867, j_87878), Value(d_87865), 1))) {
(j_87878 = (j_87878 - 1.0));
}
while (((j_87878 > 0.0) && less(({ const Value t195517[] = {Value(j_87878)}; call(at15_87877, undefined, t195517, uint32_t(1)); }), Value(r_87876), 1))) {
(j_87878 = (j_87878 - 1.0));
}
while (((j_87878 < (N8_87868 - 1.0)) && less(({ const Value t195518[] = {Value((j_87878 + 1.0))}; call(at15_87877, undefined, t195518, uint32_t(1)); }), Value(r_87876), 0))) {
(j_87878 = (j_87878 + 1.0));
}
Value r0_87879 = ({ const Value t195519[] = {Value(j_87878)}; call(at15_87877, undefined, t195519, uint32_t(1)); }); Value r12_87880 = ({ const Value t195520[] = {Value((j_87878 + 1.0))}; call(at15_87877, undefined, t195520, uint32_t(1)); }); Value v_87881 = (((num(r12_87880) - num(r0_87879)) > 0.01) ? ({ const Value t195521[] = {Value(({ double t195522 = (r_87876 - num(r0_87879)); (t195522 / (num(r12_87880) - num(r0_87879))); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t195521, uint32_t(3)); }) : Value(0.0)); Value a2_87882 = ({ Value t195523 = element(get(A3_87872, NM(197), SITE(128404)), n3_87874); element(t195523, j_87878); }); Value c2_87883 = ({ Value t195524 = element(get(B13_87873, NM(197), SITE(128405)), n3_87874); element(t195524, (j_87878 + 1.0)); }); Value f3_87884 = ({ Value t195525 = element(get(A3_87872, NM(197), SITE(128406)), n3_87874); element(t195525, (j_87878 + 1.0)); }); Value b_87885 = ({ Value t195526 = element(get(B13_87873, NM(197), SITE(128407)), n3_87874); element(t195526, j_87878); });
return (less(side7_87862, Value(0.0), 1) ? (less(v_87881, u_87875, 1) ? ({ Value t195527 = add(a2_87882, Value((num(v_87881) * (num(f3_87884) - num(a2_87882))))); add(t195527, Value((num(u_87875) * (num(c2_87883) - num(f3_87884))))); }) : ({ Value t195528 = add(a2_87882, Value((num(u_87875) * (num(b_87885) - num(a2_87882))))); add(t195528, Value((num(v_87881) * (num(c2_87883) - num(b_87885))))); })) : (less(add(u_87875, v_87881), Value(1.0), 0) ? ({ Value t195529 = add(a2_87882, Value((num(u_87875) * (num(b_87885) - num(a2_87882))))); add(t195529, Value((num(v_87881) * (num(f3_87884) - num(a2_87882))))); }) : ({ Value t195532 = add(c2_87883, Value(({ double t195530 = (1.0 - num(u_87875)); (t195530 * (num(f3_87884) - num(c2_87883))); }))); add(t195532, Value(({ double t195531 = (1.0 - num(v_87881)); (t195531 * (num(b_87885) - num(c2_87883))); }))); })));
}
// span7 114809
Value w14669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_88029 = c.fn->held_()[0]; const Value w_88018 = c.fn->held_()[1]; const Value fine_88017 = c.fn->held_()[2]; const Value D10_88016 = c.fn->held_()[3]; const Value side7_88081 = c.fn->held_()[4]; const Value lines5_88044 = c.fn->held_()[5]; const Value at15_88043 = c.fn->held_()[6]; const Value k_88013 = c.fn->held_()[7]; const Value seen2_88045 = c.fn->held_()[8]; const Value oy_88023 = c.fn->held_()[9];  Value p_88086 = c[0]; 
Value l_88087 = Value(array()); Value cut3_88088 = (truthy(M7_88029) ? null : ({ const Value t196090[] = {w_88018, get(p_88086, NM(77), SITE(128941))}; call(G.front4_3534, undefined, t196090, uint32_t(2)); })); Value dale_88089 = ({ const Value t196091[] = {w_88018, get(p_88086, NM(77), SITE(128942))}; call(G.at9_3445, undefined, t196091, uint32_t(2)); }); Value Q4_88090 = (truthy(fine_88017) ? ({ const Value t196092 = self; ({ const Value t196093[] = {get(p_88086, NM(77), SITE(128943)), D10_88016}; invoke(t196092, NM(3250), SITE(128944), t196093, uint32_t(2)); }); }) : null);
double j__88091 = 0.0;
for (Walk t196094(D10_88016); t196094.next();) { Value d0_88093 = t196094.now();
{
Value d_88094 = ((equal(d0_88093, Value(1.7)) && !equal(cut3_88088, null)) ? ({ const Value t196095[] = {cut3_88088}; call(G.wing_3533, undefined, t196095, uint32_t(1)); }) : d0_88093);
Value e_88095 = (less(side7_88081, Value(0.0), 0) ? get(p_88086, NM(1688), SITE(128945)) : get(p_88086, NM(1689), SITE(128946))); Value z_88096 = ({ const Value t196096 = self; ({ const Value t196097[] = {p_88086, Value((num(side7_88081) * num(add(e_88095, d_88094))))}; invoke(t196096, NM(1697), SITE(128947), t196097, uint32_t(2)); }); });
Value h4_88097 = (truthy(({ const bool t196101 = (less(d_88094, Value(0.6), 0) && !truthy(dale_88089)); !t196101 ? Value(t196101) : ({ const Value t196100 = M7_88029; truthy(t196100) ? t196100 : Value(!truthy(get(p_88086, NM(1699), SITE(128950)))); }); })) ? Value((num(get(p_88086, NM(215), SITE(128948))) - 0.02)) : ({ const Value t196098 = self; ({ const Value t196099[] = {Q4_88090, side7_88081, Value(j__88091), p_88086, add(e_88095, d_88094), z_88096}; invoke(t196098, NM(1142), SITE(128949), t196099, uint32_t(6)); }); })); Value wet7_88098 = null;
(j__88091 = (j__88091 + 1.0));
if (({ Value t196102 = h4_88097; less(t196102, Value((num(get(p_88086, NM(215), SITE(128951))) - 890.0)), 0); })) {
(void)(h4_88097 = Value((num(get(p_88086, NM(215), SITE(128952))) - 890.0)));
}
if (less(side7_88081, Value(0.0), 0)) {
{
(void)(wet7_88098 = ({ const Value t196103 = self; ({ const Value t196104[] = {get(p_88086, NM(77), SITE(128953)), z_88096, h4_88097, Value(true)}; invoke(t196103, NM(1497), SITE(128954), t196104, uint32_t(4)); }); }));
if (truthy(({ const bool t196106 = (!equal(wet7_88098, null) && less(z_88096, Value(90.0), 0)); !t196106 ? Value(t196106) : ({ const Value t196105[] = {w_88018, get(p_88086, NM(77), SITE(128955))}; call(G.ditch_3827, undefined, t196105, uint32_t(2)); }); }))) {
(void)(wet7_88098 = null);
}
if (!equal(wet7_88098, null)) {
(void)(h4_88097 = wet7_88098);
}
}
} else {
if ((!truthy(M7_88029) && less(({ const Value t196107 = get(self, NM(78), SITE(128956)); ({ const Value t196108[] = {get(p_88086, NM(77), SITE(128957)), z_88096, Value(1.0)}; invoke(t196107, NM(321), SITE(128958), t196108, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_88098 = ({ const Value t196109 = self; ({ const Value t196110[] = {get(p_88086, NM(77), SITE(128959)), z_88096, h4_88097, Value(true)}; invoke(t196109, NM(1497), SITE(128960), t196110, uint32_t(4)); }); }));
if (!equal(wet7_88098, null)) {
(void)(h4_88097 = wet7_88098);
}
}
}
}
if (truthy(({ const Value t196111 = get(p_88086, NM(1699), SITE(128961)); !truthy(t196111) ? t196111 : M7_88029; }))) {
{
(void)(h4_88097 = ({ const Value t196112 = get(self, NM(340), SITE(128962)); ({ const Value t196113[] = {M7_88029, p_88086, z_88096, d_88094, h4_88097}; invoke(t196112, NM(1371), SITE(128963), t196113, uint32_t(5)); }); }));
(void)(wet7_88098 = null);
}
} else {
if (truthy(({ const Value t196114 = get(p_88086, NM(1699), SITE(128964)); !truthy(t196114) ? t196114 : Value(less(d_88094, Value(60.0), 0)); }))) {
(void)(wet7_88098 = null);
} else {
if (truthy(({ const Value t196115 = M7_88029; !truthy(t196115) ? t196115 : Value(less(d_88094, Value(0.4), 1)); }))) {
{
(void)(h4_88097 = ({ const Value t196116 = get(self, NM(340), SITE(128965)); ({ const Value t196117[] = {M7_88029, p_88086, d_88094, h4_88097}; invoke(t196116, NM(397), SITE(128966), t196117, uint32_t(4)); }); }));
for (Walk t196118(get(M7_88029, NM(3185), SITE(128967))); t196118.next();) { Value q2_88102 = t196118.now();
if (({ double t196122 = ({ double t196121 = ({ Value t196119 = get(p_88086, NM(77), SITE(128968)); (num(t196119) - num(get(q2_88102, NM(1088), SITE(128969)))); }); Jhypot(t196121, ({ Value t196120 = (less(side7_88081, Value(0.0), 0) ? z_88096 : Value((63.7 - num(z_88096)))); (num(t196120) - num(get(q2_88102, NM(1646), SITE(128970)))); })); }); (t196122 < (num(get(q2_88102, NM(115), SITE(128971))) - 5.0)); })) {
(void)(h4_88097 = Value((({ Value t196123 = h4_88097; Jmin(num(t196123), num(get(p_88086, NM(215), SITE(128972)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_88099 = ((((equal(wet7_88098, null) && !truthy(get(w_88018, NM(117), SITE(128980)))) && less(z_88096, Value(78.0), 1)) && !(less(side7_88081, Value(0.0), 0) && !equal(({ const Value t196130 = self; ({ const Value t196131[] = {get(p_88086, NM(77), SITE(128981)), z_88096, h4_88097}; invoke(t196130, NM(1497), SITE(128982), t196131, uint32_t(3)); }); }), null))) ? ({ Value t196129 = ({ const Value t196124 = self; ({ const Value t196125[] = {get(p_88086, NM(77), SITE(128973)), z_88096, h4_88097, side7_88081}; invoke(t196124, NM(926), SITE(128974), t196125, uint32_t(4)); }); }); (num(t196129) * (less(side7_88081, Value(0.0), 0) ? ({ double t196128 = f14668(get(p_88086, NM(77), SITE(128975)), z_88096, seen2_88045); (t196128 * num((truthy(lengthOf(lines5_88044, SITE(128979))) ? ({ const Value t196126 = get(self, NM(1096), SITE(128976)); ({ const Value t196127[] = {lines5_88044, get(p_88086, NM(77), SITE(128977)), z_88096}; invoke(t196126, NM(291), SITE(128978), t196127, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_88099 > 0.0) && !truthy(M7_88029))) {
(void)(wo2_88099 = ({ double t196138 = wo2_88099; (t196138 * (1.0 - num(({ const Value t196132[] = {Value(({ Value t196137 = ({ const Value t196133 = get(self, NM(78), SITE(128983)); ({ const Value t196134[] = {Value((num(get(p_88086, NM(77), SITE(128984))) - 9.0)), z_88096, side7_88081}; invoke(t196133, NM(321), SITE(128985), t196134, uint32_t(3)); }); }); Jmax(num(t196137), num(({ const Value t196135 = get(self, NM(78), SITE(128986)); ({ const Value t196136[] = {add(get(p_88086, NM(77), SITE(128987)), Value(9.0)), z_88096, side7_88081}; invoke(t196135, NM(321), SITE(128988), t196136, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_227, undefined, t196132, uint32_t(3)); })))); }));
}
if ((wo2_88099 > 0.0)) {
(void)(h4_88097 = ({ Value t196141 = h4_88097; add(t196141, Value(({ double t196140 = wo2_88099; (t196140 * (6.5 + (7.0 * num(({ const Value t196139[] = {get(w_88018, NM(131), SITE(128989)), Value(78.0), Value(Jround(num(get(p_88086, NM(77), SITE(128990))))), Value(double(i32(num(z_88096)) | i32(0.0)))}; call(G.hash_228, undefined, t196139, uint32_t(4)); }))))); }))); }));
}
Value G17_88100 = ((equal(D10_88016, G.DALED_3843) && less(d_88094, Value(420.0), 0)) ? ({ const Value t196142 = self; ({ const Value t196143[] = {Q4_88090, side7_88081, Value((j__88091 - 1.0)), get(p_88086, NM(77), SITE(128991)), z_88096, d_88094}; invoke(t196142, NM(868), SITE(128992), t196143, uint32_t(6)); }); }) : null); Value v_88101 = (truthy(G17_88100) ? element(G17_88100, 0.0) : (equal(D10_88016, G.DALED_3843) ? ({ const Value t196144 = get(self, NM(78), SITE(128993)); ({ const Value t196145[] = {get(p_88086, NM(77), SITE(128994)), z_88096, side7_88081}; invoke(t196144, NM(321), SITE(128995), t196145, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t196146 = l_88087; ({ const Value t196147[] = {made(SHAPE(2055), {({ double t196148 = (num(side7_88081) * num(add(e_88095, d_88094))); f14664(p_88086, Value(t196148), h4_88097, oy_88023); }), h4_88097, wet7_88098, z_88096, d_88094, get(p_88086, NM(77), SITE(128996)), Value(wo2_88099), v_88101, (truthy(G17_88100) ? element(G17_88100, 5.0) : Value(0.0)), G17_88100})}; invoke(t196146, NM(2), SITE(128997), t196147, uint32_t(1)); }); });
if ((equal(d0_88093, Value(1.7)) && !equal(cut3_88088, null))) {
{
Value q2_88103 = element(l_88087, (num(lengthOf(l_88087, SITE(128998))) - 1.0));
(void)({ const Value t196151 = ({ Obj* t196149 = object(3); copyInto(t196149, q2_88103); t196149->put(NM(197), Value((num(get(p_88086, NM(215), SITE(128999))) - 0.04))); t196149->put(NM(236), ({ double t196150 = (num(side7_88081) * num(add(e_88095, d_88094))); f14664(p_88086, Value(t196150), Value((num(get(p_88086, NM(215), SITE(129000))) - 0.04)), oy_88023); })); Value{t196149}; }); set(q2_88103, NM(468), t196151, SITE(129001)); t196151; });
}
}
}
}
Value m__88092 = (equal(D10_88016, G.DALED_3843) ? ({ const Value t196152 = self; ({ const Value t196153[] = {get(p_88086, NM(77), SITE(129002)), k_88013}; invoke(t196152, NM(1882), SITE(129003), t196153, uint32_t(2)); }); }) : Value(0.0));
if (less(m__88092, Value(0.0), 1)) {
{
{ double j_88104 = 0.0;
for (; ({ double t196155 = j_88104; less(Value(t196155), lengthOf(D10_88016, SITE(129004)), 0); }); (j_88104 = (j_88104 + 1.0))) {
if (truthy(({ Value t196156 = G.MORE_3844; element(t196156, j_88104); }))) {
{
const Value t196158 = listOf(({ Value t196157 = G.MORE_3844; element(t196157, j_88104); })); Value i0_88105 = element(t196158, 0.0); Value i1_88106 = element(t196158, 1.0); Value u_88107 = element(t196158, 2.0); Value a2_88108 = element(l_88087, i0_88105); Value b_88109 = element(l_88087, i1_88106); Value q2_88110 = element(l_88087, j_88104);
if ((less(m__88092, Value(1.0), 0) && ((!equal(get(q2_88110, NM(508), SITE(129005)), null) || !equal(get(a2_88108, NM(508), SITE(129006)), null)) || !equal(get(b_88109, NM(508), SITE(129007)), null)))) {
continue;
}
(void)({ const Value t196161 = ({ const Value t196159[] = {get(q2_88110, NM(197), SITE(129008)), ({ const Value t196160[] = {get(a2_88108, NM(197), SITE(129009)), get(b_88109, NM(197), SITE(129010)), u_88107}; call(G.mix3_225, undefined, t196160, uint32_t(3)); }), m__88092}; call(G.mix3_225, undefined, t196159, uint32_t(3)); }); set(q2_88110, NM(197), t196161, SITE(129011)); t196161; });
(void)({ const Value t196164 = ({ const Value t196162 = get(q2_88110, NM(236), SITE(129012)); ({ const Value t196163[] = {Value(function(w14670, "", 2, {a2_88108, b_88109, u_88107, m__88092}, 2))}; invoke(t196162, NM(16), SITE(129013), t196163, uint32_t(1)); }); }); set(q2_88110, NM(236), t196164, SITE(129014)); t196164; });
(void)({ const Value t196167 = ({ const Value t196165[] = {get(q2_88110, NM(1091), SITE(129015)), ({ const Value t196166[] = {get(a2_88108, NM(1091), SITE(129016)), get(b_88109, NM(1091), SITE(129017)), u_88107}; call(G.mix3_225, undefined, t196166, uint32_t(3)); }), m__88092}; call(G.mix3_225, undefined, t196165, uint32_t(3)); }); set(q2_88110, NM(1091), t196167, SITE(129018)); t196167; });
if (equal(m__88092, Value(1.0))) {
(void)({ const Value t196168 = ((equal(get(a2_88108, NM(508), SITE(129020)), null) || equal(get(b_88109, NM(508), SITE(129021)), null)) ? null : get(a2_88108, NM(508), SITE(129019))); set(q2_88110, NM(508), t196168, SITE(129022)); t196168; });
}
}
}
} }
}
}
(void)({ Value t196170 = (less(side7_88081, Value(0.0), 0) ? TX(6768) : TX(8916)); ({ const Value t196169 = get(element(l_88087, 0.0), NM(197), SITE(129023)); put(p_88086, t196170, t196169); t196169; }); });
(void)({ Value t196172 = (less(side7_88081, Value(0.0), 0) ? TX(8917) : TX(8918)); ({ const bool t196171 = !equal(get(element(l_88087, 0.0), NM(508), SITE(129024)), null); put(p_88086, t196172, Value(t196171)); t196171; }); });
return l_88087;
}
// W9 114983
Value f14692(Value e_88213, Value b_88207, Value a2_88206) { Globals& G = *now_; 
return listed({({ const Value t196250[] = {get(e_88213, NM(77), SITE(129113))}; call(G.toFro2_3861, undefined, t196250, uint32_t(1)); }), Value((equal(e_88213, b_88207) ? (0.5 * num(get(b_88207, NM(797), SITE(129114)))) : (0.5 * num(get(a2_88206, NM(797), SITE(129115))))))});
}
// function 115016
Value w14703(const Call& c) { (void)c;   const Value X2_88237 = c.fn->held_()[0]; const Value r_88238 = c.fn->held_()[1];  Value q2_88240 = c[0]; 
return Value((less(X2_88237, Value((num(get(q2_88240, NM(77), SITE(129133))) - num(r_88238))), 1) && less(X2_88237, add(get(q2_88240, NM(75), SITE(129134)), r_88238), 0)));
}
// function 115703
Value w14835(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value K_88943 = c[0]; 
return f3977(K_88943, get(i_88899, NM(135), SITE(130777)));
}
// function 116061
Value w14875(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_89221 = c.fn->held_()[0]; const Value i_89203 = c.fn->held_()[1]; const Value sg_89210 = c.fn->held_()[2]; const double lat2_89211 = num(c.fn->held_()[3]);  Value m3_89249 = c[0]; Value b_89250 = c[1]; 
Value q2_89251 = ({ const Value t198257[] = {({ const Value t198258[] = {Value(({ Value t198260 = ({ Value t198259 = get(i_89203, NM(108), SITE(131214)); add(t198259, Value((num(get(i_89203, NM(799), SITE(131215))) / 2.0))); }); (num(t198260) - (num(sg_89210) * num(m3_89249))); })), get(i_89203, NM(108), SITE(131216)), ({ Value t198261 = get(i_89203, NM(108), SITE(131217)); add(t198261, get(i_89203, NM(799), SITE(131218))); })}; call(G.clamp4_224, undefined, t198258, uint32_t(3)); }), Value((lat2_89211 + (num(sg_89210) * num(b_89250))))}; call(at15_89221, undefined, t198257, uint32_t(2)); });
return listed({element(q2_89251, 0.0), element(q2_89251, 2.0), element(q2_89251, 1.0)});
}
// first 119920
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90204 = c[0]; 
(void)({ const Value t201548 = P15_90204; ({ const Value t201549[] = {({ const Value t201550[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3902, undefined, t201550, uint32_t(5)); }), TX(2594)}; invoke(t201548, NM(196), SITE(133026), t201549, uint32_t(2)); }); });
(void)({ const Value t201551 = P15_90204; ({ const Value t201552[] = {({ const Value t201553[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3902, undefined, t201553, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t201551, NM(251), SITE(133027), t201552, uint32_t(4)); }); });
return undefined;
}
// rigbox 121152
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90419 = c[0]; Value more7_90420 = c[1]; 
return f4849(({ Obj* t202664 = object(9); t202664->put(NM(158), Value(0.2)); t202664->put(NM(463), G.BOX5_3922); t202664->put(NM(147), G.DUAL_3986); t202664->put(NM(685), Value(260.0)); t202664->put(NM(439), Value(80.0)); t202664->put(NM(900), Value(26.0)); t202664->put(NM(77), ({ const Value t202665[] = {Value(129.5), h4_90419, Value(114.0), Value(2.0)}; call(G.TR_3981, undefined, t202665, uint32_t(4)); })); t202664->put(NM(561), Value(function(w15219, "nose", 1, {}, 0))); copyInto(t202664, more7_90420); Value{t202664}; }));
}
// nose 121560
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90502 = c[0]; 
(void)({ Value t203162 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4855(P15_90502, t203162, TX(12), made(SHAPE(697), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t203163 = P15_90502; ({ const Value t203164[] = {TX(9155), Value(2.4), TX(1477), Value(1.0)}; invoke(t203163, NM(198), SITE(133509), t203164, uint32_t(4)); }); });
(void)({ const Value t203165 = P15_90502; ({ const Value t203166[] = {TX(9156), Value(1.6), TX(1477), Value(1.0)}; invoke(t203165, NM(1847), SITE(133510), t203166, uint32_t(4)); }); });
for (Walk t203167(listed({Value(0.0)})); t203167.next();) { Value x_90504 = t203167.now();
(void)({ const Value t203168 = P15_90502; ({ const Value t203169[] = {({ const Value t203170[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3900, undefined, t203170, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t203168, NM(196), SITE(133511), t203169, uint32_t(3)); }); });
}
for (Walk t203171(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t203171.next();) { Value x_90505 = t203171.now();
(void)({ const Value t203172 = P15_90502; ({ const Value t203173[] = {({ const Value t203174[] = {Value((num(x_90505) - 5.0)), Value(346.0), add(x_90505, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3900, undefined, t203174, uint32_t(5)); }), TX(1479)}; invoke(t203172, NM(196), SITE(133512), t203173, uint32_t(2)); }); });
}
(void)({ Value t203176 = ({ const Value t203175[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3899, undefined, t203175, uint32_t(4)); }); f4835(P15_90502, t203176, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203177 = P15_90502; ({ const Value t203178[] = {({ const Value t203179[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3901, undefined, t203179, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.7)}; invoke(t203177, NM(1847), SITE(133513), t203178, uint32_t(4)); }); });
(void)({ const Value t203180 = P15_90502; ({ const Value t203181[] = {TX(1905), ({ const Value t203182[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3899, undefined, t203182, uint32_t(4)); })}; invoke(t203180, NM(272), SITE(133514), t203181, uint32_t(2)); }); });
Value g_90503 = ({ const Value t203183[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t203183, uint32_t(7)); });
(void)({ const Value t203184[] = {P15_90502, g_90503, Value(74.0), Value(105.0)}; call(G.hole2_3925, undefined, t203184, uint32_t(4)); });
(void)({ const Value t203185[] = {P15_90502, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2594), Value(0.7), Value(2.0)}; call(G.slats_3924, undefined, t203185, uint32_t(9)); });
(void)({ const Value t203186 = P15_90502; ({ const Value t203187[] = {g_90503, Value(1.2), TX(2594), Value(0.9)}; invoke(t203186, NM(198), SITE(133515), t203187, uint32_t(4)); }); });
(void)({ const Value t203188[] = {P15_90502, Value(36.0), Value(66.0), TX(1499), Value(126.0), Value(121.0)}; call(G.bump2_7049, undefined, t203188, uint32_t(6)); });
(void)({ const Value t203189 = P15_90502; ({ const Value t203190[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t203189, NM(600), SITE(133516), t203190, uint32_t(4)); }); });
(void)({ const Value t203191 = P15_90502; ({ const Value t203192[] = {({ const Value t203193[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3901, undefined, t203193, uint32_t(4)); }), TX(1477)}; invoke(t203191, NM(121), SITE(133517), t203192, uint32_t(2)); }); });
(void)f4847(P15_90502, 94.0, 50.0, 4.4);
return undefined;
}
// nose 123023
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90789 = c[0]; 
for (Walk t204925(listed({Value(0.0), Value(46.0), Value(92.0)})); t204925.next();) { Value x_90790 = t204925.now();
(void)({ const Value t204926 = P15_90789; ({ const Value t204927[] = {({ const Value t204928[] = {listed({Value((num(x_90790) - (truthy(x_90790) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_90790, Value(5.0)), Value(121.0)}), listed({Value(((num(x_90790) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t204929 = (num(x_90790) * 1.24); (t204929 - (truthy(x_90790) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3899, undefined, t204928, uint32_t(4)); }), TX(1470)}; invoke(t204926, NM(121), SITE(134079), t204927, uint32_t(2)); }); });
}
(void)({ const Value t204930 = P15_90789; ({ const Value t204931[] = {({ const Value t204932[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3900, undefined, t204932, uint32_t(5)); }), TX(1409)}; invoke(t204930, NM(196), SITE(134080), t204931, uint32_t(2)); }); });
(void)({ const Value t204933 = P15_90789; ({ const Value t204934[] = {({ const Value t204935[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3900, undefined, t204935, uint32_t(4)); }), TX(2555)}; invoke(t204933, NM(121), SITE(134081), t204934, uint32_t(2)); }); });
return undefined;
}
// vent3 125328
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91462 = c[0]; Value x_91463 = c[1]; Value y_91464 = c[2]; Value w_91465 = c[3]; Value h4_91466 = c[4]; Value t209555 = c[5]; if (t209555.undef()) t209555 = Value(3.0); Value n3_91467 = t209555; Value t209556 = c[6]; if (t209556.undef()) t209556 = Value(1.0); Value m3_91468 = t209556; 
(void)({ const Value t209557 = P15_91462; ({ const Value t209558[] = {({ const Value t209559[] = {x_91463, y_91464, w_91465, h4_91466, Value(0.8)}; call(G.box6_4059, undefined, t209559, uint32_t(5)); }), TX(1477)}; invoke(t209557, NM(196), SITE(135672), t209558, uint32_t(2)); }); });
(void)({ const Value t209560 = P15_91462; ({ const Value t209561[] = {({ const Value t209562[] = {x_91463, y_91464, w_91465, h4_91466, Value(0.8)}; call(G.box6_4059, undefined, t209562, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t209560, NM(198), SITE(135673), t209561, uint32_t(4)); }); });
{ double i_91469 = 1.0;
for (; less(Value(i_91469), n3_91467, 2); (i_91469 = (i_91469 + 1.0))) {
(void)({ const Value t209564 = P15_91462; ({ const Value t209565[] = {glue({TX(1694), add(x_91463, Value(0.6)), TX(1), ({ const Value t209566[] = {add(y_91464, Value(({ double t209567 = (num(h4_91466) * i_91469); (t209567 / num(add(n3_91467, Value(1.0)))); })))}; call(G.R_4050, undefined, t209566, uint32_t(1)); }), TX(2551), Value((num(w_91465) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t209564, NM(198), SITE(135674), t209565, uint32_t(4)); }); });
} }
{ double i_91470 = 1.0;
for (; less(Value(i_91470), m3_91468, 2); (i_91470 = (i_91470 + 1.0))) {
(void)({ const Value t209569 = P15_91462; ({ const Value t209570[] = {glue({TX(1694), ({ const Value t209571[] = {add(x_91463, Value(({ double t209572 = (num(w_91465) * i_91470); (t209572 / num(add(m3_91468, Value(1.0)))); })))}; call(G.R_4050, undefined, t209571, uint32_t(1)); }), TX(1), add(y_91464, Value(0.6)), TX(2552), Value((num(h4_91466) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t209569, NM(198), SITE(135675), t209570, uint32_t(4)); }); });
} }
return undefined;
}
// rear 128221
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92079 = c[0]; 
Value D10_92080 = ({ const Value t215147[] = {G.B21_4121}; call(G.sym_4105, undefined, t215147, uint32_t(1)); });
(void)({ const Value t215148 = P15_92079; ({ const Value t215149[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t215148, NM(568), SITE(137604), t215149, uint32_t(3)); }); });
(void)({ const Value t215150[] = {P15_92079, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4111, undefined, t215150, uint32_t(4)); });
(void)({ const Value t215151 = P15_92079; ({ const Value t215152[] = {D10_92080}; invoke(t215151, NM(196), SITE(137605), t215152, uint32_t(1)); }); });
(void)({ const Value t215153[] = {P15_92079, D10_92080, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_4109, undefined, t215153, uint32_t(5)); });
(void)({ const Value t215154[] = {P15_92079, D10_92080, Value(54.0), Value(62.0), Value(68.0), TX(1409), Value(0.5)}; call(G.band5_4110, undefined, t215154, uint32_t(7)); });
(void)({ const Value t215155[] = {P15_92079, D10_92080, Value(33.0), Value(45.0), Value(57.0), TX(1470), Value(0.3)}; call(G.band5_4110, undefined, t215155, uint32_t(7)); });
Value W9_92081 = TX(11248);
(void)({ const Value t215156[] = {P15_92079, W9_92081, TX(11249), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_4112, undefined, t215156, uint32_t(6)); });
(void)({ const Value t215157 = P15_92079; ({ const Value t215158[] = {W9_92081, Value(0.45), TX(2550), Value(0.7)}; invoke(t215157, NM(198), SITE(137606), t215158, uint32_t(4)); }); });
Value S37_92082 = TX(11250);
(void)({ const Value t215159 = P15_92079; ({ const Value t215160[] = {S37_92082}; invoke(t215159, NM(196), SITE(137607), t215160, uint32_t(1)); }); });
(void)({ const Value t215161 = P15_92079; ({ const Value t215162[] = {S37_92082, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.4), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t215161, NM(251), SITE(137608), t215162, uint32_t(4)); }); });
(void)({ const Value t215163 = P15_92079; ({ const Value t215164[] = {TX(11251), Value(0.5), TX(2550), Value(0.8)}; invoke(t215163, NM(198), SITE(137609), t215164, uint32_t(4)); }); });
(void)({ const Value t215165 = P15_92079; ({ const Value t215166[] = {TX(1475), TX(11252), TX(8926)}; invoke(t215165, NM(272), SITE(137610), t215166, uint32_t(3)); }); });
(void)({ const Value t215167 = P15_92079; ({ const Value t215168[] = {({ const Value t215169[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4107, undefined, t215169, uint32_t(4)); }), TX(1477)}; invoke(t215167, NM(196), SITE(137611), t215168, uint32_t(2)); }); });
(void)({ const Value t215170 = P15_92079; ({ const Value t215171[] = {TX(11253), Value(1.2), TX(1477), Value(1.0)}; invoke(t215170, NM(198), SITE(137612), t215171, uint32_t(4)); }); });
(void)({ const Value t215172 = P15_92079; ({ const Value t215173[] = {TX(11254), Value(0.8), TX(1477), Value(1.0)}; invoke(t215172, NM(198), SITE(137613), t215173, uint32_t(4)); }); });
(void)({ const Value t215174 = P15_92079; ({ const Value t215175[] = {TX(11255), TX(2555)}; invoke(t215174, NM(196), SITE(137614), t215175, uint32_t(2)); }); });
(void)({ const Value t215176 = P15_92079; ({ const Value t215177[] = {TX(11256), Value(0.55), TX(2550), Value(0.85)}; invoke(t215176, NM(1847), SITE(137615), t215177, uint32_t(4)); }); });
(void)({ const Value t215178 = P15_92079; ({ const Value t215179[] = {TX(11257), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t215178, NM(1848), SITE(137616), t215179, uint32_t(4)); }); });
(void)({ const Value t215180 = P15_92079; ({ const Value t215181[] = {TX(11258), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t215180, NM(1848), SITE(137617), t215181, uint32_t(4)); }); });
(void)({ const Value t215182 = P15_92079; ({ const Value t215183[] = {({ const Value t215184[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4107, undefined, t215184, uint32_t(3)); }), TX(2577)}; invoke(t215182, NM(196), SITE(137618), t215183, uint32_t(2)); }); });
(void)({ const Value t215185 = P15_92079; ({ const Value t215186[] = {({ const Value t215187[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4107, undefined, t215187, uint32_t(3)); }), TX(1477)}; invoke(t215185, NM(196), SITE(137619), t215186, uint32_t(2)); }); });
(void)({ const Value t215188 = P15_92079; ({ const Value t215189[] = {({ const Value t215190[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4107, undefined, t215190, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.9)}; invoke(t215188, NM(198), SITE(137620), t215189, uint32_t(4)); }); });
Value L3_92083 = TX(11259);
(void)({ const Value t215191 = P15_92079; ({ const Value t215192[] = {L3_92083, TX(1477)}; invoke(t215191, NM(121), SITE(137621), t215192, uint32_t(2)); }); });
(void)({ const Value t215193 = P15_92079; ({ const Value t215194[] = {TX(46), TX(11260), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t215193, NM(272), SITE(137622), t215194, uint32_t(3)); }); });
(void)({ const Value t215195 = P15_92079; ({ const Value t215196[] = {TX(11261), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t215195, NM(121), SITE(137623), t215196, uint32_t(2)); }); });
(void)({ const Value t215197 = P15_92079; ({ const Value t215198[] = {TX(11262), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t215197, NM(121), SITE(137624), t215198, uint32_t(2)); }); });
(void)({ const Value t215199 = P15_92079; ({ const Value t215200[] = {TX(1905), TX(11263), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t215199, NM(272), SITE(137625), t215200, uint32_t(3)); }); });
(void)({ const Value t215201 = P15_92079; ({ const Value t215202[] = {TX(2569), TX(11264), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t215201, NM(272), SITE(137626), t215202, uint32_t(3)); }); });
(void)({ const Value t215203 = P15_92079; ({ const Value t215204[] = {TX(11265), Value(0.7), TX(1477), Value(1.0)}; invoke(t215203, NM(1847), SITE(137627), t215204, uint32_t(4)); }); });
(void)({ const Value t215205 = P15_92079; ({ const Value t215206[] = {L3_92083, Value(0.45), TX(2550), Value(0.8)}; invoke(t215205, NM(1847), SITE(137628), t215206, uint32_t(4)); }); });
(void)({ const Value t215207 = P15_92079; ({ const Value t215208[] = {TX(11266), Value(0.4), TX(2550), Value(0.45)}; invoke(t215207, NM(1847), SITE(137629), t215208, uint32_t(4)); }); });
Value N8_92084 = TX(11267);
(void)({ const Value t215209 = P15_92079; ({ const Value t215210[] = {N8_92084, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1470), Value(0.45)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t215209, NM(251), SITE(137630), t215210, uint32_t(4)); }); });
(void)({ const Value t215211 = P15_92079; ({ const Value t215212[] = {({ const Value t215213[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_4108, undefined, t215213, uint32_t(5)); }), TX(1477)}; invoke(t215211, NM(196), SITE(137631), t215212, uint32_t(2)); }); });
(void)({ const Value t215214 = P15_92079; ({ const Value t215215[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t215214, NM(600), SITE(137632), t215215, uint32_t(4)); }); });
(void)({ const Value t215216 = P15_92079; ({ const Value t215217[] = {TX(182), TX(11268), TX(8926)}; invoke(t215216, NM(272), SITE(137633), t215217, uint32_t(3)); }); });
Value U2_92085 = TX(11269);
(void)({ const Value t215218 = P15_92079; ({ const Value t215219[] = {U2_92085, TX(2555)}; invoke(t215218, NM(196), SITE(137634), t215219, uint32_t(2)); }); });
(void)({ const Value t215220 = P15_92079; ({ const Value t215221[] = {U2_92085, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t215220, NM(251), SITE(137635), t215221, uint32_t(4)); }); });
(void)({ const Value t215222 = P15_92079; ({ const Value t215223[] = {TX(11270), TX(1477)}; invoke(t215222, NM(196), SITE(137636), t215223, uint32_t(2)); }); });
{ double x_92086 = (-40.0);
for (; (x_92086 <= 40.0); (void)(x_92086 = (x_92086 + 4.0))) {
(void)({ const Value t215225 = P15_92079; ({ const Value t215226[] = {glue({TX(1694), Value(x_92086), TX(11271)}), Value(0.4), TX(2577), Value(0.5)}; invoke(t215225, NM(198), SITE(137637), t215226, uint32_t(4)); }); });
} }
(void)({ const Value t215227 = P15_92079; ({ const Value t215228[] = {U2_92085, Value(0.4), TX(2550), Value(0.6)}; invoke(t215227, NM(198), SITE(137638), t215228, uint32_t(4)); }); });
(void)({ const Value t215229 = P15_92079; ({ const Value t215230[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t215229, NM(772), SITE(137639), t215230, uint32_t(3)); }); });
(void)({ const Value t215231 = P15_92079; ({ const Value t215232[] = {({ const Value t215233[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4107, undefined, t215233, uint32_t(3)); }), Value(0.8), TX(1476), Value(0.9)}; invoke(t215231, NM(1847), SITE(137640), t215232, uint32_t(4)); }); });
return undefined;
}
// front 131800
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93027 = c[0]; 
Value D10_93028 = ({ const Value t221325[] = {G.F39_4180}; call(G.sym_4105, undefined, t221325, uint32_t(1)); });
(void)({ const Value t221326 = P15_93027; ({ const Value t221327[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t221326, NM(568), SITE(140031), t221327, uint32_t(3)); }); });
(void)({ const Value t221328 = P15_93027; ({ const Value t221329[] = {TX(12500), TX(1470)}; invoke(t221328, NM(121), SITE(140032), t221329, uint32_t(2)); }); });
(void)({ const Value t221330 = P15_93027; ({ const Value t221331[] = {TX(12498), TX(1470)}; invoke(t221330, NM(196), SITE(140033), t221331, uint32_t(2)); }); });
(void)({ const Value t221332[] = {P15_93027, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4111, undefined, t221332, uint32_t(4)); });
(void)({ const Value t221333 = P15_93027; ({ const Value t221334[] = {D10_93028}; invoke(t221333, NM(196), SITE(140034), t221334, uint32_t(1)); }); });
(void)({ const Value t221335[] = {P15_93027, D10_93028, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_4109, undefined, t221335, uint32_t(5)); });
Value W9_93029 = TX(12501);
(void)({ const Value t221336[] = {P15_93027, W9_93029, TX(12502), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_4112, undefined, t221336, uint32_t(6)); });
(void)({ const Value t221337 = P15_93027; ({ const Value t221338[] = {({ const Value t221339[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_4108, undefined, t221339, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t221337, NM(196), SITE(140035), t221338, uint32_t(3)); }); });
(void)({ const Value t221340 = P15_93027; ({ const Value t221341[] = {TX(12503), Value(0.9), TX(1477), Value(1.0)}; invoke(t221340, NM(198), SITE(140036), t221341, uint32_t(4)); }); });
(void)({ const Value t221342 = P15_93027; ({ const Value t221343[] = {({ const Value t221344[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4107, undefined, t221344, uint32_t(3)); }), TX(1477)}; invoke(t221342, NM(196), SITE(140037), t221343, uint32_t(2)); }); });
(void)({ const Value t221345 = P15_93027; ({ const Value t221346[] = {({ const Value t221347[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4107, undefined, t221347, uint32_t(3)); }), TX(1477)}; invoke(t221345, NM(196), SITE(140038), t221346, uint32_t(2)); }); });
Value N8_93030 = TX(12504);
(void)({ const Value t221348 = P15_93027; ({ const Value t221349[] = {N8_93030, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t221348, NM(251), SITE(140039), t221349, uint32_t(4)); }); });
(void)({ const Value t221350 = P15_93027; ({ const Value t221351[] = {TX(12505), Value(0.5), TX(2550), Value(0.8)}; invoke(t221350, NM(1847), SITE(140040), t221351, uint32_t(4)); }); });
(void)({ const Value t221352 = P15_93027; ({ const Value t221353[] = {TX(12506), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.34)}), listed({Value(0.7), TX(1470), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t221352, NM(1848), SITE(140041), t221353, uint32_t(4)); }); });
(void)({ const Value t221354 = P15_93027; ({ const Value t221355[] = {TX(12507), Value(0.45), TX(1409), Value(0.6)}; invoke(t221354, NM(1847), SITE(140042), t221355, uint32_t(4)); }); });
Value V4_93031 = TX(12508);
(void)({ const Value t221356 = P15_93027; ({ const Value t221357[] = {V4_93031, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t221356, NM(121), SITE(140043), t221357, uint32_t(2)); }); });
{ double x_93036 = 5.0;
for (; (x_93036 < 30.0); (void)(x_93036 = (x_93036 + 1.5))) {
(void)({ const Value t221359 = P15_93027; ({ const Value t221360[] = {glue({TX(1694), Value(x_93036), TX(12509), Value((x_93036 + 0.4)), TX(12510)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t221359, NM(1847), SITE(140044), t221360, uint32_t(4)); }); });
} }
(void)({ const Value t221361 = P15_93027; ({ const Value t221362[] = {V4_93031, Value(0.45), TX(2550), Value(0.8)}; invoke(t221361, NM(1847), SITE(140045), t221362, uint32_t(4)); }); });
(void)({ const Value t221363 = P15_93027; ({ const Value t221364[] = {TX(12511), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1470), Value(0.7)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t221363, NM(1848), SITE(140046), t221364, uint32_t(4)); }); });
(void)({ const Value t221365 = P15_93027; ({ const Value t221366[] = {TX(12512), Value(0.5), TX(1470), Value(0.4)}; invoke(t221365, NM(198), SITE(140047), t221366, uint32_t(4)); }); });
(void)({ const Value t221367 = P15_93027; ({ const Value t221368[] = {TX(12513), TX(1477), Value(0.85)}; invoke(t221367, NM(196), SITE(140048), t221368, uint32_t(3)); }); });
(void)({ const Value t221369 = P15_93027; ({ const Value t221370[] = {TX(12513), Value(0.4), TX(2550), Value(0.6)}; invoke(t221369, NM(198), SITE(140049), t221370, uint32_t(4)); }); });
(void)({ const Value t221371 = P15_93027; ({ const Value t221372[] = {TX(12514), Value(0.55), TX(2550), Value(0.85)}; invoke(t221371, NM(198), SITE(140050), t221372, uint32_t(4)); }); });
Value G17_93032 = TX(12515);
(void)({ const Value t221373 = P15_93027; ({ const Value t221374[] = {TX(12516), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t221373, NM(251), SITE(140051), t221374, uint32_t(4)); }); });
(void)({ const Value t221375 = P15_93027; ({ const Value t221376[] = {G17_93032, TX(1477)}; invoke(t221375, NM(196), SITE(140052), t221376, uint32_t(2)); }); });
(void)({ const Value t221377[] = {P15_93027, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4181, undefined, t221377, uint32_t(6)); });
(void)({ const Value t221378 = P15_93027; ({ const Value t221379[] = {G17_93032, Value(0.5), TX(2550), Value(0.8)}; invoke(t221378, NM(198), SITE(140053), t221379, uint32_t(4)); }); });
(void)({ const Value t221380 = P15_93027; ({ const Value t221381[] = {TX(12517), Value(0.45), TX(2550), Value(0.7)}; invoke(t221380, NM(1847), SITE(140054), t221381, uint32_t(4)); }); });
Value L3_93033 = TX(12518);
(void)({ const Value t221382 = P15_93027; ({ const Value t221383[] = {L3_93033, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t221382, NM(121), SITE(140055), t221383, uint32_t(2)); }); });
(void)({ const Value t221384 = P15_93027; ({ const Value t221385[] = {TX(12519), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t221384, NM(121), SITE(140056), t221385, uint32_t(2)); }); });
(void)({ const Value t221386 = P15_93027; ({ const Value t221387[] = {TX(12520), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t221386, NM(121), SITE(140057), t221387, uint32_t(2)); }); });
(void)({ const Value t221388 = P15_93027; ({ const Value t221389[] = {TX(202), ({ const Value t221390[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4107, undefined, t221390, uint32_t(3)); })}; invoke(t221388, NM(272), SITE(140058), t221389, uint32_t(2)); }); });
(void)({ const Value t221391 = P15_93027; ({ const Value t221392[] = {TX(8928), ({ const Value t221393[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_4108, undefined, t221393, uint32_t(5)); })}; invoke(t221391, NM(272), SITE(140059), t221392, uint32_t(2)); }); });
{ double x_93037 = 42.0;
for (; (x_93037 < 57.0); (void)(x_93037 = (x_93037 + 1.4))) {
(void)({ const Value t221395 = P15_93027; ({ const Value t221396[] = {glue({TX(1694), Value(x_93037), TX(12521), Value(x_93037), TX(12359)}), Value(0.18), TX(2577), Value(0.5)}; invoke(t221395, NM(1847), SITE(140060), t221396, uint32_t(4)); }); });
} }
(void)({ const Value t221397 = P15_93027; ({ const Value t221398[] = {TX(1905), TX(12522), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t221397, NM(272), SITE(140061), t221398, uint32_t(3)); }); });
(void)({ const Value t221399 = P15_93027; ({ const Value t221400[] = {TX(12523), Value(0.5), TX(1477), Value(0.85)}; invoke(t221399, NM(1847), SITE(140062), t221400, uint32_t(4)); }); });
(void)({ const Value t221401 = P15_93027; ({ const Value t221402[] = {L3_93033, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t221401, NM(1848), SITE(140063), t221402, uint32_t(4)); }); });
(void)({ const Value t221403 = P15_93027; ({ const Value t221404[] = {L3_93033, Value(0.5), TX(2550), Value(0.85)}; invoke(t221403, NM(1847), SITE(140064), t221404, uint32_t(4)); }); });
(void)({ const Value t221405 = P15_93027; ({ const Value t221406[] = {TX(12524), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221405, NM(251), SITE(140065), t221406, uint32_t(4)); }); });
(void)({ const Value t221407 = P15_93027; ({ const Value t221408[] = {TX(12525), Value(0.45), TX(2550), Value(0.7)}; invoke(t221407, NM(1847), SITE(140066), t221408, uint32_t(4)); }); });
(void)({ const Value t221409 = P15_93027; ({ const Value t221410[] = {TX(12526), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.08)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t221409, NM(1848), SITE(140067), t221410, uint32_t(4)); }); });
(void)({ const Value t221411 = P15_93027; ({ const Value t221412[] = {TX(12527), Value(0.4), TX(2550), Value(0.5)}; invoke(t221411, NM(1847), SITE(140068), t221412, uint32_t(4)); }); });
Value O2_93034 = TX(12528);
(void)({ const Value t221413 = P15_93027; ({ const Value t221414[] = {O2_93034, TX(1477)}; invoke(t221413, NM(121), SITE(140069), t221414, uint32_t(2)); }); });
(void)({ const Value t221415[] = {P15_93027, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4181, undefined, t221415, uint32_t(6)); });
(void)({ const Value t221416 = P15_93027; ({ const Value t221417[] = {O2_93034, Value(0.45), TX(2550), Value(0.8)}; invoke(t221416, NM(1847), SITE(140070), t221417, uint32_t(4)); }); });
(void)({ const Value t221418 = P15_93027; ({ const Value t221419[] = {({ const Value t221420[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4107, undefined, t221420, uint32_t(3)); }), TX(1470)}; invoke(t221418, NM(121), SITE(140071), t221419, uint32_t(2)); }); });
(void)({ const Value t221421 = P15_93027; ({ const Value t221422[] = {({ const Value t221423[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4107, undefined, t221423, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t221421, NM(1847), SITE(140072), t221422, uint32_t(4)); }); });
(void)({ const Value t221424 = P15_93027; ({ const Value t221425[] = {({ const Value t221426[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4107, undefined, t221426, uint32_t(3)); }), TX(1477)}; invoke(t221424, NM(121), SITE(140073), t221425, uint32_t(2)); }); });
(void)({ const Value t221427 = P15_93027; ({ const Value t221428[] = {({ const Value t221429[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4107, undefined, t221429, uint32_t(3)); }), TX(1476)}; invoke(t221427, NM(121), SITE(140074), t221428, uint32_t(2)); }); });
(void)({ const Value t221430 = P15_93027; ({ const Value t221431[] = {({ const Value t221432[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4107, undefined, t221432, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t221430, NM(121), SITE(140075), t221431, uint32_t(2)); }); });
(void)({ const Value t221433 = P15_93027; ({ const Value t221434[] = {({ const Value t221435[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4107, undefined, t221435, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1628), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t221433, NM(1848), SITE(140076), t221434, uint32_t(4)); }); });
(void)({ const Value t221436 = P15_93027; ({ const Value t221437[] = {TX(12529), Value(0.25), TX(2577), Value(0.6)}; invoke(t221436, NM(1847), SITE(140077), t221437, uint32_t(4)); }); });
(void)({ const Value t221438 = P15_93027; ({ const Value t221439[] = {({ const Value t221440[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4107, undefined, t221440, uint32_t(3)); }), Value(0.25), TX(2577), Value(0.6)}; invoke(t221438, NM(1847), SITE(140078), t221439, uint32_t(4)); }); });
Value M7_93035 = TX(12530);
(void)({ const Value t221441 = P15_93027; ({ const Value t221442[] = {M7_93035, TX(1477)}; invoke(t221441, NM(196), SITE(140079), t221442, uint32_t(2)); }); });
(void)({ const Value t221443 = P15_93027; ({ const Value t221444[] = {({ const Value t221445[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_4108, undefined, t221445, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t221443, NM(251), SITE(140080), t221444, uint32_t(4)); }); });
{ double y_93038 = 31.0;
for (; (y_93038 < 45.0); (void)(y_93038 = (y_93038 + 1.2))) {
(void)({ const Value t221447 = P15_93027; ({ const Value t221448[] = {glue({TX(12531), Value(y_93038), TX(12532), Value(y_93038)}), Value(0.4), TX(1477), Value(0.7)}; invoke(t221447, NM(198), SITE(140081), t221448, uint32_t(4)); }); });
} }
(void)({ const Value t221449[] = {P15_93027, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4181, undefined, t221449, uint32_t(8)); });
(void)({ const Value t221450 = P15_93027; ({ const Value t221451[] = {M7_93035, Value(0.5), TX(2550), Value(0.8)}; invoke(t221450, NM(198), SITE(140082), t221451, uint32_t(4)); }); });
(void)({ const Value t221452 = P15_93027; ({ const Value t221453[] = {TX(12533), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t221452, NM(1848), SITE(140083), t221453, uint32_t(4)); }); });
(void)({ const Value t221454 = P15_93027; ({ const Value t221455[] = {TX(12534), Value(0.35), TX(2550), Value(0.5)}; invoke(t221454, NM(1847), SITE(140084), t221455, uint32_t(4)); }); });
(void)({ const Value t221456 = P15_93027; ({ const Value t221457[] = {TX(12535), Value(0.55), TX(2550), Value(0.75)}; invoke(t221456, NM(198), SITE(140085), t221457, uint32_t(4)); }); });
(void)({ const Value t221458 = P15_93027; ({ const Value t221459[] = {TX(12536), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t221458, NM(251), SITE(140086), t221459, uint32_t(4)); }); });
(void)({ const Value t221460 = P15_93027; ({ const Value t221461[] = {TX(12537), TX(1477)}; invoke(t221460, NM(121), SITE(140087), t221461, uint32_t(2)); }); });
(void)({ const Value t221462 = P15_93027; ({ const Value t221463[] = {TX(12538), Value(0.5), TX(1470), Value(0.9)}; invoke(t221462, NM(1847), SITE(140088), t221463, uint32_t(4)); }); });
for (Walk t221464(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t221464.next();) { Value y_93039 = t221464.now();
(void)({ const Value t221465 = P15_93027; ({ const Value t221466[] = {glue({TX(12539), y_93039, TX(12540), add(y_93039, Value(0.3)), TX(12540), add(y_93039, Value(2.2)), TX(12541), add(y_93039, Value(1.8)), TX(2548)}), TX(1477), Value(0.85)}; invoke(t221465, NM(121), SITE(140089), t221466, uint32_t(3)); }); });
}
(void)({ const Value t221467 = P15_93027; ({ const Value t221468[] = {({ const Value t221469[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_4108, undefined, t221469, uint32_t(5)); }), TX(1477)}; invoke(t221467, NM(196), SITE(140090), t221468, uint32_t(2)); }); });
(void)({ const Value t221470 = P15_93027; ({ const Value t221471[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t221470, NM(600), SITE(140091), t221471, uint32_t(4)); }); });
(void)({ const Value t221472 = P15_93027; ({ const Value t221473[] = {({ const Value t221474[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4107, undefined, t221474, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t221472, NM(121), SITE(140092), t221473, uint32_t(2)); }); });
return undefined;
}
// dash 132117
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93106 = c[0]; 
(void)({ const Value t221873 = P15_93106; ({ const Value t221874[] = {TX(12619), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t221873, NM(196), SITE(140252), t221874, uint32_t(2)); }); });
(void)({ const Value t221875 = P15_93106; ({ const Value t221876[] = {TX(12620), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t221875, NM(251), SITE(140253), t221876, uint32_t(4)); }); });
(void)({ const Value t221877 = P15_93106; ({ const Value t221878[] = {TX(12621), Value(0.3), TX(1628), Value(0.16)}; invoke(t221877, NM(198), SITE(140254), t221878, uint32_t(4)); }); });
Value H6_93107 = TX(12622);
(void)({ const Value t221879 = P15_93106; ({ const Value t221880[] = {H6_93107, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t221879, NM(196), SITE(140255), t221880, uint32_t(2)); }); });
(void)({ const Value t221881 = P15_93106; ({ const Value t221882[] = {TX(12623), Value(0.5), TX(1477), Value(0.9)}; invoke(t221881, NM(198), SITE(140256), t221882, uint32_t(4)); }); });
(void)({ const Value t221883 = P15_93106; ({ const Value t221884[] = {TX(12624), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t221883, NM(196), SITE(140257), t221884, uint32_t(2)); }); });
(void)({ const Value t221885 = P15_93106; ({ const Value t221886[] = {({ const Value t221887[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_4108, undefined, t221887, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t221885, NM(196), SITE(140258), t221886, uint32_t(2)); }); });
for (Walk t221888(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t221888.next();) { const Value t221889 = listOf(t221888.now()); Value y_93109 = element(t221889, 0.0); Value h4_93110 = element(t221889, 1.0);
{
(void)({ const Value t221890 = P15_93106; ({ const Value t221891[] = {({ const Value t221892[] = {Value((-39.6)), y_93109, Value(11.4), h4_93110, Value(0.4)}; call(G.box7_4108, undefined, t221892, uint32_t(5)); }), TX(1477)}; invoke(t221890, NM(196), SITE(140259), t221891, uint32_t(2)); }); });
(void)({ const Value t221893 = P15_93106; ({ const Value t221894[] = {({ const Value t221895[] = {Value((-39.6)), y_93109, Value(11.4), h4_93110, Value(0.4)}; call(G.box7_4108, undefined, t221895, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t221893, NM(198), SITE(140260), t221894, uint32_t(4)); }); });
{ double k_93111 = 0.0;
for (; (k_93111 < 4.0); (k_93111 = (k_93111 + 1.0))) {
(void)({ const Value t221897 = P15_93106; ({ const Value t221898[] = {glue({TX(12313), Value(({ double t221900 = ((num(y_93109) - (num(h4_93110) / 2.0)) + 1.0); (t221900 + (({ double t221899 = k_93111; (t221899 * (num(h4_93110) - 1.0)); }) / 3.4)); })), TX(12625)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t221897, NM(198), SITE(140261), t221898, uint32_t(4)); }); });
} }
{ double k_93112 = 0.0;
for (; (k_93112 < 4.0); (k_93112 = (k_93112 + 1.0))) {
(void)({ const Value t221902 = P15_93106; ({ const Value t221903[] = {glue({TX(1694), Value(((-43.4) + (k_93112 * 2.6))), TX(1), Value(((num(y_93109) - (num(h4_93110) / 2.0)) + 0.4)), TX(2552), Value((num(h4_93110) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t221902, NM(198), SITE(140262), t221903, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t221904 = P15_93106; ({ const Value t221905[] = {({ const Value t221906[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4108, undefined, t221906, uint32_t(5)); }), TX(1477)}; invoke(t221904, NM(196), SITE(140263), t221905, uint32_t(2)); }); });
(void)({ const Value t221907 = P15_93106; ({ const Value t221908[] = {({ const Value t221909[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4108, undefined, t221909, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t221907, NM(198), SITE(140264), t221908, uint32_t(4)); }); });
(void)({ const Value t221910 = P15_93106; ({ const Value t221911[] = {({ const Value t221912[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4107, undefined, t221912, uint32_t(3)); }), TX(1477)}; invoke(t221910, NM(196), SITE(140265), t221911, uint32_t(2)); }); });
(void)({ const Value t221913 = P15_93106; ({ const Value t221914[] = {({ const Value t221915[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4107, undefined, t221915, uint32_t(3)); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t221913, NM(198), SITE(140266), t221914, uint32_t(4)); }); });
(void)({ const Value t221916 = P15_93106; ({ const Value t221917[] = {TX(12626), Value(0.5), TX(2594), Value(0.8)}; invoke(t221916, NM(198), SITE(140267), t221917, uint32_t(4)); }); });
(void)({ const Value t221918 = P15_93106; ({ const Value t221919[] = {({ const Value t221920[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4108, undefined, t221920, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t221918, NM(196), SITE(140268), t221919, uint32_t(2)); }); });
(void)({ const Value t221921 = P15_93106; ({ const Value t221922[] = {({ const Value t221923[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4108, undefined, t221923, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t221921, NM(198), SITE(140269), t221922, uint32_t(4)); }); });
(void)({ const Value t221924 = P15_93106; ({ const Value t221925[] = {TX(12627), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t221924, NM(196), SITE(140270), t221925, uint32_t(3)); }); });
for (Walk t221926(listed({Value(25.4)})); t221926.next();) { Value x_93113 = t221926.now();
{
(void)({ const Value t221927 = P15_93106; ({ const Value t221928[] = {({ const Value t221929[] = {x_93113, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4108, undefined, t221929, uint32_t(5)); }), TX(1477)}; invoke(t221927, NM(196), SITE(140271), t221928, uint32_t(2)); }); });
(void)({ const Value t221930 = P15_93106; ({ const Value t221931[] = {({ const Value t221932[] = {x_93113, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4108, undefined, t221932, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t221930, NM(198), SITE(140272), t221931, uint32_t(4)); }); });
}
}
(void)({ const Value t221933 = P15_93106; ({ const Value t221934[] = {({ const Value t221935[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_4108, undefined, t221935, uint32_t(5)); }), TX(1477)}; invoke(t221933, NM(196), SITE(140273), t221934, uint32_t(2)); }); });
for (Walk t221936(listed({Value(35.2), Value(47.6)})); t221936.next();) { Value x_93114 = t221936.now();
{
{ double k_93115 = 0.0;
for (; (k_93115 < 5.0); (k_93115 = (k_93115 + 1.0))) {
(void)({ const Value t221938 = P15_93106; ({ const Value t221939[] = {glue({TX(1694), Value((num(x_93114) - 5.6)), TX(1), Value(((-28.6) + (k_93115 * 1.3))), TX(12628)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t221938, NM(198), SITE(140274), t221939, uint32_t(4)); }); });
} }
{ double k_93116 = 0.0;
for (; (k_93116 < 4.0); (k_93116 = (k_93116 + 1.0))) {
(void)({ const Value t221941 = P15_93106; ({ const Value t221942[] = {glue({TX(1694), Value(({ double t221943 = (num(x_93114) - 4.2); (t221943 + (k_93116 * 2.8)); })), TX(12629)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t221941, NM(198), SITE(140275), t221942, uint32_t(4)); }); });
} }
}
}
for (Walk t221944(listed({Value(32.0), Value(40.6), Value(49.4)})); t221944.next();) { Value x_93117 = t221944.now();
{
(void)({ const Value t221945 = P15_93106; ({ const Value t221946[] = {({ const Value t221947[] = {x_93117, Value((-34.4)), Value(2.7)}; call(G.ell_4107, undefined, t221947, uint32_t(3)); }), TX(1477)}; invoke(t221945, NM(196), SITE(140276), t221946, uint32_t(2)); }); });
(void)({ const Value t221948 = P15_93106; ({ const Value t221949[] = {({ const Value t221950[] = {x_93117, Value((-34.4)), Value(2.7)}; call(G.ell_4107, undefined, t221950, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t221948, NM(198), SITE(140277), t221949, uint32_t(4)); }); });
(void)({ const Value t221951 = P15_93106; ({ const Value t221952[] = {glue({TX(1694), x_93117, TX(12630)}), Value(0.5), TX(2594), Value(0.9)}; invoke(t221951, NM(198), SITE(140278), t221952, uint32_t(4)); }); });
}
}
(void)({ const Value t221953 = P15_93106; ({ const Value t221954[] = {({ const Value t221955[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4108, undefined, t221955, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t221953, NM(196), SITE(140279), t221954, uint32_t(2)); }); });
(void)({ const Value t221956 = P15_93106; ({ const Value t221957[] = {({ const Value t221958[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4108, undefined, t221958, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.7)}; invoke(t221956, NM(198), SITE(140280), t221957, uint32_t(4)); }); });
(void)({ const Value t221959 = P15_93106; ({ const Value t221960[] = {({ const Value t221961[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_4108, undefined, t221961, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t221959, NM(196), SITE(140281), t221960, uint32_t(2)); }); });
for (Walk t221962(listed({Value(31.4), Value(50.6)})); t221962.next();) { Value x_93118 = t221962.now();
{
(void)({ const Value t221963 = P15_93106; ({ const Value t221964[] = {({ const Value t221965[] = {x_93118, Value((-41.4)), Value(1.7)}; call(G.ell_4107, undefined, t221965, uint32_t(3)); }), TX(2577)}; invoke(t221963, NM(196), SITE(140282), t221964, uint32_t(2)); }); });
}
}
{ double k_93119 = 0.0;
for (; (k_93119 < 5.0); (k_93119 = (k_93119 + 1.0))) {
(void)({ const Value t221967 = P15_93106; ({ const Value t221968[] = {({ const Value t221969[] = {Value((36.4 + (k_93119 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_4108, undefined, t221969, uint32_t(5)); }), TX(2577)}; invoke(t221967, NM(196), SITE(140283), t221968, uint32_t(2)); }); });
} }
(void)({ const Value t221970 = P15_93106; ({ const Value t221971[] = {({ const Value t221972[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_4108, undefined, t221972, uint32_t(5)); }), TX(1477)}; invoke(t221970, NM(196), SITE(140284), t221971, uint32_t(2)); }); });
Value G17_93108 = TX(12631);
(void)({ const Value t221973 = P15_93106; ({ const Value t221974[] = {G17_93108, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t221973, NM(251), SITE(140285), t221974, uint32_t(4)); }); });
(void)({ const Value t221975 = P15_93106; ({ const Value t221976[] = {G17_93108, Value(0.45), TX(1477), Value(0.7)}; invoke(t221975, NM(198), SITE(140286), t221976, uint32_t(4)); }); });
(void)({ const Value t221977 = P15_93106; ({ const Value t221978[] = {({ const Value t221979[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_4108, undefined, t221979, uint32_t(5)); }), TX(1477)}; invoke(t221977, NM(196), SITE(140287), t221978, uint32_t(2)); }); });
(void)({ const Value t221980 = P15_93106; ({ const Value t221981[] = {({ const Value t221982[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_4108, undefined, t221982, uint32_t(5)); }), TX(1477)}; invoke(t221980, NM(196), SITE(140288), t221981, uint32_t(2)); }); });
{ double k_93120 = 0.0;
for (; (k_93120 < 4.0); (k_93120 = (k_93120 + 1.0))) {
(void)({ const Value t221984 = P15_93106; ({ const Value t221985[] = {glue({TX(12632), Value(((-28.6) + (k_93120 * 1.3))), TX(10438)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t221984, NM(198), SITE(140289), t221985, uint32_t(4)); }); });
} }
(void)({ const Value t221986[] = {P15_93106, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4113, undefined, t221986, uint32_t(5)); });
return undefined;
}
// gap2 134575
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93718 = c[0]; Value L3_93719 = c[1]; Value X_93720 = c[2]; Value t226510 = c[3]; if (t226510.undef()) t226510 = Value(object()); const Value t226511 = t226510; needObject(t226511); Value t226512 = get(t226511, NM(3305), SITE(141896)); if (t226512.undef()) t226512 = Value(0.8); Value f0_93721 = t226512; Value t226513 = get(t226511, NM(3306), SITE(141897)); if (t226513.undef()) t226513 = Value(0.74); Value f1_93722 = t226513; Value t226514 = get(t226511, NM(231), SITE(141898)); if (t226514.undef()) t226514 = Value(10.0); Value e_93723 = t226514; Value t226515 = get(t226511, NM(152), SITE(141899)); if (t226515.undef()) t226515 = Value(14.0); Value r_93724 = t226515; Value t226516 = get(t226511, NM(1841), SITE(141900)); if (t226516.undef()) t226516 = Value(4.0); Value bow4_93725 = t226516; Value t226517 = get(t226511, NM(8), SITE(141901)); if (t226517.undef()) t226517 = Value(0.0); Value y_93726 = t226517; Value t226518 = get(t226511, NM(4), SITE(141902)); if (t226518.undef()) t226518 = Value(0.7); Value w_93727 = t226518; Value t226519 = get(t226511, NM(120), SITE(141903)); if (t226519.undef()) t226519 = Value(0.85); Value a2_93728 = t226519; 
double y12_93729 = (num(L3_93719) - num(e_93723)); double x02_93730 = (num(({ const Value t226520[] = {add(y_93726, Value(2.0))}; call(X_93720, undefined, t226520, uint32_t(1)); })) * num(f0_93721)); double x12_93731 = (num(({ const Value t226521[] = {Value((y12_93729 - num(r_93724)))}; call(X_93720, undefined, t226521, uint32_t(1)); })) * num(f1_93722));
(void)({ const Value t226522 = P15_93718; ({ const Value t226523[] = {glue({TX(1694), ({ const Value t226524[] = {Value(x02_93730)}; call(G.N5_4224, undefined, t226524, uint32_t(1)); }), TX(1), y_93726, TX(2571), ({ const Value t226525[] = {Value(x02_93730)}; call(G.N5_4224, undefined, t226525, uint32_t(1)); }), TX(1), ({ const Value t226526[] = {add(y_93726, Value(((y12_93729 - num(y_93726)) * 0.4)))}; call(G.N5_4224, undefined, t226526, uint32_t(1)); }), TX(220), ({ const Value t226527[] = {Value((x12_93731 * 1.01))}; call(G.N5_4224, undefined, t226527, uint32_t(1)); }), TX(1), ({ const Value t226528[] = {Value((y12_93729 - (num(r_93724) * 2.4)))}; call(G.N5_4224, undefined, t226528, uint32_t(1)); }), TX(220), ({ const Value t226529[] = {Value(x12_93731)}; call(G.N5_4224, undefined, t226529, uint32_t(1)); }), TX(1), ({ const Value t226530[] = {Value((y12_93729 - num(r_93724)))}; call(G.N5_4224, undefined, t226530, uint32_t(1)); }), TX(8930), ({ const Value t226531[] = {Value((x12_93731 * 0.985))}; call(G.N5_4224, undefined, t226531, uint32_t(1)); }), TX(1), ({ const Value t226532[] = {Value((y12_93729 - 1.0))}; call(G.N5_4224, undefined, t226532, uint32_t(1)); }), TX(220), ({ const Value t226533[] = {Value((x12_93731 - num(r_93724)))}; call(G.N5_4224, undefined, t226533, uint32_t(1)); }), TX(1), ({ const Value t226534[] = {Value(y12_93729)}; call(G.N5_4224, undefined, t226534, uint32_t(1)); }), TX(8930), ({ const Value t226535[] = {Value((x12_93731 * 0.4))}; call(G.N5_4224, undefined, t226535, uint32_t(1)); }), TX(1), ({ const Value t226536[] = {add(Value(y12_93729), bow4_93725)}; call(G.N5_4224, undefined, t226536, uint32_t(1)); }), TX(2602), ({ const Value t226537[] = {add(Value(y12_93729), bow4_93725)}; call(G.N5_4224, undefined, t226537, uint32_t(1)); })}), w_93727, TX(1477), a2_93728}; invoke(t226522, NM(1847), SITE(141904), t226523, uint32_t(4)); }); });
if (truthy(get(get(P15_93718, NM(137), SITE(141905)), NM(398), SITE(141906)))) {
{
double b_93732 = (num(w_93727) * 0.75);
(void)({ const Value t226538 = P15_93718; ({ const Value t226539[] = {glue({TX(1694), ({ const Value t226540[] = {Value((x02_93730 - b_93732))}; call(G.N5_4224, undefined, t226540, uint32_t(1)); }), TX(1), y_93726, TX(2571), ({ const Value t226541[] = {Value((x02_93730 - b_93732))}; call(G.N5_4224, undefined, t226541, uint32_t(1)); }), TX(1), ({ const Value t226542[] = {add(y_93726, Value(((y12_93729 - num(y_93726)) * 0.4)))}; call(G.N5_4224, undefined, t226542, uint32_t(1)); }), TX(220), ({ const Value t226543[] = {Value(((x12_93731 * 1.01) - b_93732))}; call(G.N5_4224, undefined, t226543, uint32_t(1)); }), TX(1), ({ const Value t226544[] = {Value((y12_93729 - (num(r_93724) * 2.4)))}; call(G.N5_4224, undefined, t226544, uint32_t(1)); }), TX(220), ({ const Value t226545[] = {Value((x12_93731 - b_93732))}; call(G.N5_4224, undefined, t226545, uint32_t(1)); }), TX(1), ({ const Value t226546[] = {Value((y12_93729 - num(r_93724)))}; call(G.N5_4224, undefined, t226546, uint32_t(1)); }), TX(8930), ({ const Value t226547[] = {Value(((x12_93731 * 0.985) - b_93732))}; call(G.N5_4224, undefined, t226547, uint32_t(1)); }), TX(1), ({ const Value t226548[] = {Value(((y12_93729 - 1.0) - b_93732))}; call(G.N5_4224, undefined, t226548, uint32_t(1)); }), TX(220), ({ const Value t226549[] = {Value((x12_93731 - num(r_93724)))}; call(G.N5_4224, undefined, t226549, uint32_t(1)); }), TX(1), ({ const Value t226550[] = {Value((y12_93729 - b_93732))}; call(G.N5_4224, undefined, t226550, uint32_t(1)); }), TX(8930), ({ const Value t226551[] = {Value((x12_93731 * 0.4))}; call(G.N5_4224, undefined, t226551, uint32_t(1)); }), TX(1), ({ const Value t226552[] = {Value((num(add(Value(y12_93729), bow4_93725)) - b_93732))}; call(G.N5_4224, undefined, t226552, uint32_t(1)); }), TX(2602), ({ const Value t226553[] = {Value((num(add(Value(y12_93729), bow4_93725)) - b_93732))}; call(G.N5_4224, undefined, t226553, uint32_t(1)); })}), Value(0.3), TX(1628), Value((truthy(({ const Value t226554[] = {P15_93718}; call(G.pale_4229, undefined, t226554, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t226538, NM(1847), SITE(141907), t226539, uint32_t(4)); }); });
}
}
return listed({Value(x12_93731), Value(y12_93729)});
}
// box8 134642
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value x02_93792 = c[0]; Value y02_93793 = c[1]; Value x12_93794 = c[2]; Value y12_93795 = c[3]; Value t226660 = c[4]; if (t226660.undef()) t226660 = Value(2.0); Value r_93796 = t226660; 
return glue({TX(1694), ({ const Value t226661[] = {add(x02_93792, r_93796)}; call(G.N5_4224, undefined, t226661, uint32_t(1)); }), TX(1), ({ const Value t226662[] = {y02_93793}; call(G.N5_4224, undefined, t226662, uint32_t(1)); }), TX(2547), ({ const Value t226663[] = {Value((num(x12_93794) - num(r_93796)))}; call(G.N5_4224, undefined, t226663, uint32_t(1)); }), TX(1), ({ const Value t226664[] = {y02_93793}; call(G.N5_4224, undefined, t226664, uint32_t(1)); }), TX(8930), ({ const Value t226665[] = {x12_93794}; call(G.N5_4224, undefined, t226665, uint32_t(1)); }), TX(1), ({ const Value t226666[] = {y02_93793}; call(G.N5_4224, undefined, t226666, uint32_t(1)); }), TX(220), ({ const Value t226667[] = {x12_93794}; call(G.N5_4224, undefined, t226667, uint32_t(1)); }), TX(1), ({ const Value t226668[] = {add(y02_93793, r_93796)}; call(G.N5_4224, undefined, t226668, uint32_t(1)); }), TX(2547), ({ const Value t226669[] = {x12_93794}; call(G.N5_4224, undefined, t226669, uint32_t(1)); }), TX(1), ({ const Value t226670[] = {Value((num(y12_93795) - num(r_93796)))}; call(G.N5_4224, undefined, t226670, uint32_t(1)); }), TX(8930), ({ const Value t226671[] = {x12_93794}; call(G.N5_4224, undefined, t226671, uint32_t(1)); }), TX(1), ({ const Value t226672[] = {y12_93795}; call(G.N5_4224, undefined, t226672, uint32_t(1)); }), TX(220), ({ const Value t226673[] = {Value((num(x12_93794) - num(r_93796)))}; call(G.N5_4224, undefined, t226673, uint32_t(1)); }), TX(1), ({ const Value t226674[] = {y12_93795}; call(G.N5_4224, undefined, t226674, uint32_t(1)); }), TX(2547), ({ const Value t226675[] = {add(x02_93792, r_93796)}; call(G.N5_4224, undefined, t226675, uint32_t(1)); }), TX(1), ({ const Value t226676[] = {y12_93795}; call(G.N5_4224, undefined, t226676, uint32_t(1)); }), TX(8930), ({ const Value t226677[] = {x02_93792}; call(G.N5_4224, undefined, t226677, uint32_t(1)); }), TX(1), ({ const Value t226678[] = {y12_93795}; call(G.N5_4224, undefined, t226678, uint32_t(1)); }), TX(220), ({ const Value t226679[] = {x02_93792}; call(G.N5_4224, undefined, t226679, uint32_t(1)); }), TX(1), ({ const Value t226680[] = {Value((num(y12_93795) - num(r_93796)))}; call(G.N5_4224, undefined, t226680, uint32_t(1)); }), TX(2547), ({ const Value t226681[] = {x02_93792}; call(G.N5_4224, undefined, t226681, uint32_t(1)); }), TX(1), ({ const Value t226682[] = {add(y02_93793, r_93796)}; call(G.N5_4224, undefined, t226682, uint32_t(1)); }), TX(8930), ({ const Value t226683[] = {x02_93792}; call(G.N5_4224, undefined, t226683, uint32_t(1)); }), TX(1), ({ const Value t226684[] = {y02_93793}; call(G.N5_4224, undefined, t226684, uint32_t(1)); }), TX(220), ({ const Value t226685[] = {add(x02_93792, r_93796)}; call(G.N5_4224, undefined, t226685, uint32_t(1)); }), TX(1), ({ const Value t226686[] = {y02_93793}; call(G.N5_4224, undefined, t226686, uint32_t(1)); }), TX(2548)});
}
// function 135280
Value w15973(const Call& c) { (void)c;   const double k_94297 = num(c.fn->held_()[0]); const Value z_94296 = c.fn->held_()[1]; const Value d_94286 = c.fn->held_()[2]; const double C6_94287 = num(c.fn->held_()[3]); const double S37_94288 = num(c.fn->held_()[4]);  const Value t227707 = listOf(c[0]); Value a3_94298 = element(t227707, 0.0); Value b2_94299 = element(t227707, 1.0); 
return ({ double t227708 = (num(a3_94298) * k_94297); f15971(t227708, (less(b2_94299, Value(0.0), 0) ? b2_94299 : Value((num(b2_94299) * k_94297))), z_94296, d_94286, C6_94287, S37_94288); });
}
// drop 136049
Value w16062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_94579 = c[0]; 
Value q2_94580 = ({ const Value t228461 = get(self, NM(581), SITE(142955)); ({ const Value t228462[] = {k_94579}; invoke(t228461, NM(191), SITE(142956), t228462, uint32_t(1)); }); });
if (truthy(get(q2_94580, NM(147), SITE(142957)))) {
(void)({ const Value t228463 = get(self, NM(488), SITE(142958)); ({ const Value t228464[] = {get(q2_94580, NM(147), SITE(142959))}; invoke(t228463, NM(2), SITE(142960), t228464, uint32_t(1)); }); });
}
(void)({ const Value t228465 = get(self, NM(581), SITE(142961)); ({ const Value t228466[] = {k_94579}; invoke(t228465, NM(516), SITE(142962), t228466, uint32_t(1)); }); });
return undefined;
}
// spotOf 136826
Value w16137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95131 = c[0]; 
bool far7_95132 = less(get(a2_95131, NM(133), SITE(143938)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(143939)), NM(56), SITE(143940)), TX(41))) {
return (far7_95132 ? listed({get(a2_95131, NM(7), SITE(143941)), ((({ Value t229709 = get(a2_95131, NM(7), SITE(143945)); less(t229709, Value((num(get(G.WC_1260, NM(120), SITE(143946))) - 0.1)), 1); }) && ({ Value t229710 = get(a2_95131, NM(7), SITE(143947)); less(t229710, add(get(G.WC_1260, NM(121), SITE(143948)), Value(0.1)), 0); })) ? ({ const Value t229708[] = {get(a2_95131, NM(133), SITE(143942)), Value((num(get(G.WC_1260, NM(133), SITE(143943))) - 0.35))}; call(G.min11_4312, undefined, t229708, uint32_t(2)); }) : get(a2_95131, NM(133), SITE(143944)))}) : listed({get(a2_95131, NM(7), SITE(143949)), Value((30.0 - num(get(a2_95131, NM(133), SITE(143950)))))}));
}
return (far7_95132 ? listed({Value((-num(get(a2_95131, NM(7), SITE(143951))))), ({ const Value t229711[] = {Value((G.SHOP2_3623 - 0.35)), add(get(a2_95131, NM(133), SITE(143952)), Value(2.9))}; call(G.min11_4312, undefined, t229711, uint32_t(2)); })}) : listed({get(a2_95131, NM(7), SITE(143953)), ({ const Value t229712[] = {Value((G.SHOP2_3623 - 0.35)), Value(({ double t229720 = (30.0 - num(get(a2_95131, NM(133), SITE(143954)))); (t229720 + ({ Value t229719 = ({ const Value t229713 = self; ({ const Value t229714[] = {get(a2_95131, NM(7), SITE(143955))}; invoke(t229713, NM(1456), SITE(143956), t229714, uint32_t(1)); }); }); (num(t229719) * num(({ const Value t229715[] = {Value(1.0), ({ const Value t229716[] = {Value(0.0), Value((({ Value t229718 = add(({ const Value t229717[] = {get(a2_95131, NM(7), SITE(143957))}; call(G.verge_1168, undefined, t229717, uint32_t(1)); }), Value(1.6)); (num(t229718) - num(get(a2_95131, NM(133), SITE(143958)))); }) / 1.6))}; call(G.max11_4313, undefined, t229716, uint32_t(2)); })}; call(G.min11_4312, undefined, t229715, uint32_t(2)); }))); })); }))}; call(G.min11_4312, undefined, t229712, uint32_t(2)); })}));
}
// function 138442
Value w16235(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4406;
}
// snowy 138526
Value w16253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_95814 = c[0]; Value L3_95815 = c[1]; Value here3_95816 = c[2]; 
Value W9_95817 = (equal(get(get(get(self, NM(4), SITE(145514)), NM(78), SITE(145515)), NM(49), SITE(145516)), TX(59)) ? Value(0.0) : ({ const Value t231491 = get(K_95814, NM(347), SITE(145513)); truthy(t231491) ? t231491 : Value(0.0); }));
if (less(W9_95817, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_95818 = ({ const Value t231492 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t231493[] = {Value(function(w16254, "", 2, {here3_95816}, 2))}; invoke(t231492, NM(16), SITE(145517), t231493, uint32_t(1)); }); }); Value a2_95819 = ({ const Value t231494 = K_95814; ({ const Value t231495[] = {get(L3_95815, NM(78), SITE(145518)), S37_95818, Value(({ double t231497 = (0.22 + (0.16 * num(({ const Value t231496 = get(L3_95815, NM(340), SITE(145519)); truthy(t231496) ? t231496 : Value(0.0); })))); (t231497 + (0.62 * num(get(L3_95815, NM(278), SITE(145520))))); }))}; invoke(t231494, NM(249), SITE(145521), t231495, uint32_t(3)); }); }); Value b_95820 = ({ const Value t231498 = K_95814; ({ const Value t231499[] = {get(L3_95815, NM(13), SITE(145522)), get(L3_95815, NM(289), SITE(145523)), Value(0.6)}; invoke(t231498, NM(249), SITE(145524), t231499, uint32_t(3)); }); });
return ({ Arr* t231500 = array(2); spread(t231500, ({ const Value t231503 = ({ const Value t231501 = K_95814; ({ const Value t231502[] = {a2_95819, b_95820, Value((0.34 * (1.0 - num(get(L3_95815, NM(278), SITE(145525))))))}; invoke(t231501, NM(249), SITE(145526), t231502, uint32_t(3)); }); }); ({ const Value t231504[] = {Value(function(w16255, "", 1, {}, 2))}; invoke(t231503, NM(16), SITE(145527), t231504, uint32_t(1)); }); })); t231500->push(Value(Jmin(1.0, num(W9_95817)))); Value{t231500}; });
}
// function 138757
Value w16273(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95920 = c.fn->held_()[0]; const Value back5_95932 = c.fn->held_()[1];  Value q2_95999 = c[0]; 
return Value(({ Value t232398 = ({ Value t232397 = get(q2_95999, NM(77), SITE(146332)); add(t232397, Value(G.PIECE_3829)); }); less(t232398, Value(((num(s2_95920) - num(back5_95932)) - 4.0)), 1); }));
}
// function 138852
Value w16281(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_95917 = c.fn->held_()[0];   
return f4490(self, st4_95917);
}
// add10 139348
Value f16337(double e_96325, Value col_96326, Value c2_96311) { 
{ double i_96327 = 0.0;
for (; (i_96327 < 3.0); (i_96327 = (i_96327 + 1.0))) {
(void)({ const Value t233134 = c2_96311; const Value t233135 = Value(i_96327); const Value t233136 = element(t233134, t233135); const Value t233137 = add(t233136, Value((e_96325 * num(element(col_96326, i_96327))))); put(t233134, t233135, t233137); t233137; });
} }
return undefined;
}
// door 140142
Value w16419(const Call& c) { (void)c;     Value D10_96714 = c[0]; 
(void)({ const Value t234264 = D10_96714; ({ const Value t234265[] = {TX(13658), Value(0.4), TX(1477), Value(0.8)}; invoke(t234264, NM(198), SITE(147591), t234265, uint32_t(4)); }); });
{ double b_96715 = 3.0;
for (; (b_96715 < 60.0); (void)(b_96715 = (b_96715 + 6.0))) {
(void)({ const Value t234267 = D10_96714; ({ const Value t234268[] = {({ const Value t234269 = D10_96714; ({ const Value t234270[] = {Value(b_96715), Value(1.7), Value(0.5)}; invoke(t234269, NM(15), SITE(147592), t234270, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t234267, NM(196), SITE(147593), t234268, uint32_t(2)); }); });
} }
(void)({ const Value t234271 = D10_96714; ({ const Value t234272[] = {({ const Value t234273 = D10_96714; ({ const Value t234274[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t234273, NM(107), SITE(147594), t234274, uint32_t(5)); }); }), TX(1477)}; invoke(t234271, NM(196), SITE(147595), t234272, uint32_t(2)); }); });
(void)({ const Value t234275 = D10_96714; ({ const Value t234276[] = {TX(13659), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t234275, NM(198), SITE(147596), t234276, uint32_t(5)); }); });
(void)({ const Value t234277 = D10_96714; ({ const Value t234278[] = {TX(13660), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t234277, NM(47), SITE(147597), t234278, uint32_t(4)); }); });
{ double i_96716 = 0.0;
for (; (i_96716 < 9.0); (i_96716 = (i_96716 + 1.0))) {
(void)({ const Value t234280 = D10_96714; ({ const Value t234281[] = {listed({listed({Value((8.0 + (i_96716 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_96716 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t234280, NM(198), SITE(147598), t234281, uint32_t(4)); }); });
} }
return undefined;
}
// door 140786
Value w16462(const Call& c) { (void)c;     Value D10_96846 = c[0]; 
(void)({ const Value t235086 = D10_96846; ({ const Value t235087[] = {TX(13770), Value(0.4), TX(1477), Value(0.5)}; invoke(t235086, NM(198), SITE(147980), t235087, uint32_t(4)); }); });
Value I2_96847 = TX(13774);
(void)({ const Value t235088 = D10_96846; ({ const Value t235089[] = {I2_96847, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t235088, NM(196), SITE(147981), t235089, uint32_t(2)); }); });
(void)({ const Value t235090 = D10_96846; ({ const Value t235091[] = {I2_96847, listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t235090, NM(251), SITE(147982), t235091, uint32_t(2)); }); });
(void)({ const Value t235092 = D10_96846; ({ const Value t235093[] = {I2_96847, Value(0.4), TX(1477), Value(0.6)}; invoke(t235092, NM(47), SITE(147983), t235093, uint32_t(4)); }); });
(void)({ const Value t235094 = D10_96846; ({ const Value t235095[] = {({ const Value t235096 = D10_96846; ({ const Value t235097[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t235096, NM(107), SITE(147984), t235097, uint32_t(5)); }); }), TX(1477)}; invoke(t235094, NM(196), SITE(147985), t235095, uint32_t(2)); }); });
(void)({ const Value t235098 = D10_96846; ({ const Value t235099[] = {({ const Value t235100 = D10_96846; ({ const Value t235101[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t235100, NM(107), SITE(147986), t235101, uint32_t(5)); }); }), TX(2577), Value(1.0), Value(1.4)}; invoke(t235098, NM(196), SITE(147987), t235099, uint32_t(4)); }); });
(void)({ const Value t235102 = D10_96846; ({ const Value t235103[] = {TX(13775), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t235102, NM(196), SITE(147988), t235103, uint32_t(4)); }); });
(void)({ const Value t235104 = D10_96846; ({ const Value t235105[] = {TX(13776), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t235104, NM(198), SITE(147989), t235105, uint32_t(5)); }); });
for (Walk t235106(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t235106.next();) { const Value t235107 = listOf(t235106.now()); Value x_96848 = element(t235107, 0.0); Value y_96849 = element(t235107, 1.0);
(void)({ const Value t235108 = D10_96846; ({ const Value t235109[] = {({ const Value t235110 = D10_96846; ({ const Value t235111[] = {x_96848, y_96849, add(x_96848, Value(3.6)), add(y_96849, Value(2.0)), Value(0.4)}; invoke(t235110, NM(107), SITE(147990), t235111, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(6.3)}; invoke(t235108, NM(196), SITE(147991), t235109, uint32_t(4)); }); });
}
(void)({ const Value t235112 = D10_96846; ({ const Value t235113[] = {TX(13777), TX(1477), Value(0.8), Value(6.3)}; invoke(t235112, NM(196), SITE(147992), t235113, uint32_t(4)); }); });
(void)({ const Value t235114 = D10_96846; ({ const Value t235115[] = {TX(13778), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t235114, NM(196), SITE(147993), t235115, uint32_t(4)); }); });
(void)({ const Value t235116 = D10_96846; ({ const Value t235117[] = {TX(13778), Value(0.4), TX(1477), Value(0.6), Value(3.0)}; invoke(t235116, NM(47), SITE(147994), t235117, uint32_t(5)); }); });
(void)({ const Value t235118 = D10_96846; ({ const Value t235119[] = {({ const Value t235120 = D10_96846; ({ const Value t235121[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t235120, NM(15), SITE(147995), t235121, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t235118, NM(196), SITE(147996), t235119, uint32_t(4)); }); });
return undefined;
}
// pane 141858
Value w16552(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_7112;
}
// waits 145816
Value w16855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t241560; t241560 = ({ const Value t241561 = get(self, NM(3580), SITE(153419)); if (t241561.none()) goto L241559; get(t241561, NM(3581), SITE(153420)); }); L241559: t241560; }))) {
return made(SHAPE(2273), {get(get(self, NM(3580), SITE(153421)), NM(3581), SITE(153422))});
}
return ((!truthy(get(self, NM(1747), SITE(153426))) || !truthy(get(self, NM(2213), SITE(153427)))) ? null : (truthy(get(self, NM(1500), SITE(153425))) ? ({ const Value t241562 = get(self, NM(1500), SITE(153423)); invoke(t241562, NM(1612), SITE(153424), nullptr, uint32_t(0)); }) : made(SHAPE(2177), {G.START_212})));
}
// function 146481
Value w16901(const Call& c) { (void)c;     Value c2_99378 = c[0]; 
return Value(equal(get(get(c2_99378, NM(1196), SITE(154446)), NM(3598), SITE(154447)), Value(12.0)));
}
// pre 146521
Value w16911(const Call& c) { (void)c;     Value id_99391 = c[0]; 
return (truthy(id_99391) ? glue({TX(13937), id_99391, TX(2846)}) : TX(13938));
}
// lim2 147251
Value w17001(const Call& c) { (void)c;     Value x_99615 = c[0]; Value t243312 = c[1]; if (t243312.undef()) t243312 = Value(0.0); Value a2_99616 = t243312; Value t243313 = c[2]; if (t243313.undef()) t243313 = Value(1.0); Value b_99617 = t243313; 
return (less(x_99615, a2_99616, 0) ? a2_99616 : (less(x_99615, b_99617, 1) ? b_99617 : x_99615));
}
// here 147334
Value w17013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243404 = ({ const Value t243403 = ({ const Value t243402 = self; invoke(t243402, NM(3653), SITE(155283), nullptr, uint32_t(0)); }); !truthy(t243403) ? t243403 : Value(equal(get(self, NM(1047), SITE(155284)), TX(38))); }); !truthy(t243404) ? t243404 : Value(less(get(self, NM(3640), SITE(155285)), Value(0.0), 1)); });
}
// function 147862
Value w17048(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_99740 = c.fn->held_()[0];  Value k_99758 = c[0]; 
return ({ const Value t244171 = self; ({ const Value t244172[] = {k_99758, pri_99740}; invoke(t244171, NM(1622), SITE(155954), t244172, uint32_t(2)); }); });
}
// function 148309
Value w17133(const Call& c) { Globals& G = *now_; (void)c;     Value e_99976 = c[0]; 
return Value(({ double t245021 = ({ double t245019 = ({ Value t245016 = ({ Value t245014 = ({ const Value t245011[] = {e_99976, TX(2064), TX(6573)}; call(G.at13_4690, undefined, t245011, uint32_t(3)); }); add(t245014, Value(({ double t245013 = (0.4 * num(({ const Value t245012[] = {e_99976, TX(6643), TX(6640)}; call(G.at13_4690, undefined, t245012, uint32_t(3)); }))); (t245013 * num(get(e_99976, NM(1644), SITE(156740)))); }))); }); (num(t245016) * num(({ Value t245015 = get(e_99976, NM(341), SITE(156741)); add(t245015, Value((0.7 * num(get(e_99976, NM(3725), SITE(156742)))))); }))); }); (t245019 * num(({ const Value t245017 = e_99976; ({ const Value t245018[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t245017, NM(411), SITE(156743), t245018, uint32_t(3)); }); }))); }); (t245021 * num(({ const Value t245020[] = {get(e_99976, NM(129), SITE(156744)), Value(9.0), Value(14.0)}; call(G.up3_4688, undefined, t245020, uint32_t(3)); }))); }));
}
// function 148434
Value w17248(const Call& c) { Globals& G = *now_; (void)c;     Value e_100091 = c[0]; 
return Value((({ double t245841 = ({ Value t245839 = ({ Value t245837 = ({ const Value t245833 = e_100091; ({ const Value t245834[] = {Value(1800.0)}; invoke(t245833, NM(212), SITE(157129), t245834, uint32_t(1)); }); }); add(t245837, Value((0.5 * num(({ const Value t245835 = e_100091; ({ const Value t245836[] = {TX(56)}; invoke(t245835, NM(53), SITE(157130), t245836, uint32_t(1)); }); }))))); }); (num(t245839) * num(({ const Value t245838[] = {e_100091}; call(G.work_4693, undefined, t245838, uint32_t(1)); }))); }); (t245841 * num(({ const Value t245840[] = {get(e_100091, NM(129), SITE(157131)), Value((-4.0)), Value(3.0)}; call(G.up3_4688, undefined, t245840, uint32_t(3)); }))); }) * 0.3));
}
// function 148586
Value w17340(const Call& c) { (void)c;     Value e_100191 = c[0]; 
return Value((({ double t246339 = ({ Value t246336 = ({ const Value t246332 = e_100191; ({ const Value t246333[] = {TX(1902), TX(1849), TX(56), TX(14117)}; invoke(t246332, NM(53), SITE(157355), t246333, uint32_t(4)); }); }); (num(t246336) * num(({ const Value t246334 = e_100191; ({ const Value t246335[] = {Value((-3.0)), Value(2.0)}; invoke(t246334, NM(394), SITE(157356), t246335, uint32_t(2)); }); }))); }); (t246339 * num(({ const Value t246337 = e_100191; ({ const Value t246338[] = {Value(55.0), Value(250.0)}; invoke(t246337, NM(411), SITE(157357), t246338, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148613
Value w17367(const Call& c) { (void)c;     Value e_100218 = c[0]; 
return Value(({ double t246556 = ({ double t246555 = ({ double t246552 = ({ bool t246549 = less(get(e_100218, NM(197), SITE(157465)), Value(1200.0), 1); (double(t246549) * num(get(e_100218, NM(873), SITE(157466)))); }); (t246552 * num(({ const Value t246550 = e_100218; ({ const Value t246551[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t246550, NM(411), SITE(157467), t246551, uint32_t(3)); }); }))); }); (t246555 * num(({ const Value t246553 = e_100218; ({ const Value t246554[] = {Value(5.0), Value(25.0)}; invoke(t246553, NM(394), SITE(157468), t246554, uint32_t(2)); }); }))); }); (t246556 * (less(get(e_100218, NM(129), SITE(157469)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 148706
Value w17453(const Call& c) { (void)c;     Value e_100304 = c[0]; 
return Value((({ Value t247128 = ({ Value t247126 = ({ const Value t247122 = e_100304; ({ const Value t247123[] = {TX(222)}; invoke(t247122, NM(53), SITE(157790), t247123, uint32_t(1)); }); }); add(t247126, Value((0.8 * num(({ const Value t247124 = e_100304; ({ const Value t247125[] = {TX(14117)}; invoke(t247124, NM(53), SITE(157791), t247125, uint32_t(1)); }); }))))); }); (num(t247128) * num(({ Value t247127 = get(e_100304, NM(278), SITE(157792)); add(t247127, Value((0.4 * num(get(e_100304, NM(3725), SITE(157793)))))); }))); }) * 0.5));
}
// function 149092
Value w17529(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_100511 = c[0]; 
return ({ const Value t248070 = element(element(G.VOX_4716, v2_100511), 0.0); ({ const Value t248071[] = {get(get(self, NM(231), SITE(158588)), NM(78), SITE(158589))}; invoke(t248070, NM(292), SITE(158590), t248071, uint32_t(1)); }); });
}
// trains 149311
Value w17557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100630 = c[0]; 
Value time_100631 = get(o_100630, NM(148), SITE(158948));
if ((looseEqual(time_100631, null) || !truthy(get(self, NM(473), SITE(158949))))) {
return undefined;
}
Value e_100632 = get(self, NM(231), SITE(158950)); Value now4_100633 = construct(global(NM(472), SITE(158951)), nullptr, uint32_t(0));
for (Walk t248459(get(self, NM(473), SITE(158952))); t248459.next();) { Value i_100634 = t248459.now();
{
if (truthy(({ const bool t248461 = equal(get(i_100634, NM(110), SITE(158953)), TX(14201)); !t248461 ? Value(t248461) : get(({ const Value t248460[] = {i_100634, time_100631}; call(G.gateAt_366, undefined, t248460, uint32_t(2)); }), NM(126), SITE(158954)); }))) {
{
Value id2_100647 = add(TX(1832), Value(double(i32(num(get(i_100634, NM(77), SITE(158955)))) | i32(0.0))));
(void)({ const Value t248464 = ({ const Value t248462 = now4_100633; ({ const Value t248463[] = {add(id2_100647, TX(14103))}; invoke(t248462, NM(247), SITE(158956), t248463, uint32_t(1)); }); }); ({ const Value t248465[] = {id2_100647}; invoke(t248464, NM(247), SITE(158957), t248465, uint32_t(1)); }); });
(void)({ const Value t248468 = ({ const Value t248466[] = {({ const Value t248467 = get(self, NM(3728), SITE(158958)); invoke(t248467, NM(458), SITE(158959), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(158960)), t248466, uint32_t(1)); }); set(self, NM(1154), t248468, SITE(158961)); t248468; });
(void)({ const Value t248469 = self; ({ const Value t248470[] = {add(id2_100647, TX(14103)), TX(14202), get(i_100634, NM(77), SITE(158962)), Value((num(get(i_100634, NM(133), SITE(158963))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(240), {Value(3.0)})}; invoke(t248469, NM(3761), SITE(158964), t248470, uint32_t(7)); }); });
(void)({ const Value t248471 = self; ({ const Value t248472[] = {id2_100647, TX(14203), get(i_100634, NM(77), SITE(158965)), add(get(i_100634, NM(133), SITE(158966)), Value(7.0)), Value(100.0), ({ const Value t248473[] = {get(({ const Value t248474[] = {i_100634, time_100631}; call(G.gateAt_366, undefined, t248474, uint32_t(2)); }), NM(147), SITE(158967)), Value(13.0), Value(18.0)}; call(G.up4_4710, undefined, t248473, uint32_t(3)); }), made(SHAPE(2361), {Value(3.0), Value(70.0)})}; invoke(t248471, NM(3761), SITE(158968), t248472, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t248475 = listed({TX(1832), TX(7602), TX(7380), TX(8830), TX(8829), TX(2246)}); ({ const Value t248476[] = {get(i_100634, NM(110), SITE(158969))}; invoke(t248475, NM(292), SITE(158970), t248476, uint32_t(1)); }); }))) {
continue;
}
Value T5_100635 = f65(i_100634, time_100631);
if (!truthy(T5_100635)) {
continue;
}
Value way3_100636 = get(T5_100635, NM(139), SITE(158971)); double tail3_100637 = ({ Value t248477 = get(T5_100635, NM(7), SITE(158972)); (num(t248477) - (num(way3_100636) * num(get(T5_100635, NM(58), SITE(158973))))); }); double a2_100638 = Jmin(num(get(T5_100635, NM(7), SITE(158974))), tail3_100637); double b_100639 = Jmax(num(get(T5_100635, NM(7), SITE(158975))), tail3_100637); Value near13_100640 = ({ const Value t248478[] = {get(self, NM(1798), SITE(158976)), Value(a2_100638), Value(b_100639)}; call(G.lim4_4709, undefined, t248478, uint32_t(3)); }); double out10_100641 = (1.0 - num(({ const Value t248479[] = {Value(std::fabs((num(near13_100640) - num(get(i_100634, NM(77), SITE(158977)))))), Value(((num(get(T5_100635, NM(183), SITE(158978))) / 2.0) - 460.0)), Value(((num(get(T5_100635, NM(183), SITE(158979))) / 2.0) - 60.0))}; call(G.up4_4710, undefined, t248479, uint32_t(3)); })));
if ((out10_100641 <= 0.0)) {
continue;
}
Value id_100642 = ({ Value t248480 = get(i_100634, NM(110), SITE(158980)); add(t248480, Value(double(i32(num(get(i_100634, NM(77), SITE(158981)))) | i32(0.0)))); }); Value L3_100643 = ({ Value t248481 = made(SHAPE(2362), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t248481, get(i_100634, NM(110), SITE(158982))); });
(void)({ const Value t248482 = now4_100633; ({ const Value t248483[] = {id_100642}; invoke(t248482, NM(247), SITE(158983), t248483, uint32_t(1)); }); });
(void)({ const Value t248486 = ({ const Value t248484[] = {({ const Value t248485 = get(self, NM(3728), SITE(158984)); invoke(t248485, NM(458), SITE(158985), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(158986)), t248484, uint32_t(1)); }); set(self, NM(1154), t248486, SITE(158987)); t248486; });
(void)({ const Value t248487 = self; ({ const Value t248488[] = {id_100642, ((equal(get(i_100634, NM(110), SITE(158988)), TX(7602)) || equal(get(i_100634, NM(110), SITE(158989)), TX(8830))) ? TX(7602) : TX(14203)), near13_100640, get(i_100634, NM(133), SITE(158990)), L3_100643, Value(out10_100641), made(SHAPE(2363), {(equal(near13_100640, get(T5_100635, NM(7), SITE(158992))) ? get(T5_100635, NM(182), SITE(158991)) : Value(0.0)), Value(Jmin(num(get(T5_100635, NM(58), SITE(158993))), 300.0)), Value(3.0)})}; invoke(t248487, NM(3761), SITE(158994), t248488, uint32_t(7)); }); });
if (equal(get(i_100634, NM(110), SITE(158995)), TX(7602))) {
(void)({ const Value t248489 = self; ({ const Value t248490[] = {add(id_100642, TX(14204)), TX(14204), Value(({ Value t248491 = get(T5_100635, NM(7), SITE(158996)); (num(t248491) - (num(way3_100636) * 25.0)); })), get(i_100634, NM(133), SITE(158997)), Value(107.0), Value(out10_100641), made(SHAPE(2363), {get(T5_100635, NM(182), SITE(158998)), Value(60.0), Value(4.0)})}; invoke(t248489, NM(3761), SITE(158999), t248490, uint32_t(7)); }); });
(void)({ const Value t248492 = now4_100633; ({ const Value t248493[] = {add(id_100642, TX(14204))}; invoke(t248492, NM(247), SITE(159000), t248493, uint32_t(1)); }); });
}
if (equal(get(i_100634, NM(110), SITE(159001)), TX(2246))) {
{
Value X_100648 = ({ const Value t248497 = ({ const Value t248494 = get(self, NM(473), SITE(159002)); ({ const Value t248495[] = {Value(function(w17558, "", 1, {i_100634, T5_100635}, 2))}; invoke(t248494, NM(370), SITE(159003), t248495, uint32_t(1)); }); }); truthy(t248497) ? t248497 : (less(({ const Value t248496[] = {get(i_100634, NM(131), SITE(159006)), Value(62.0)}; call(G.hash_228, undefined, t248496, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1698), {add(get(i_100634, NM(77), SITE(159004)), Value(60.0)), get(i_100634, NM(133), SITE(159005))}) : null); });
if (truthy(({ const Value t248499 = X_100648; !truthy(t248499) ? t248499 : Value((std::fabs(({ Value t248498 = get(T5_100635, NM(7), SITE(159007)); (num(t248498) - num(get(X_100648, NM(77), SITE(159008)))); })) < 420.0)); }))) {
(void)({ const Value t248500 = self; ({ const Value t248501[] = {add(id_100642, TX(14103)), TX(14202), get(X_100648, NM(77), SITE(159009)), get(X_100648, NM(133), SITE(159010)), Value(96.0), Value(out10_100641), made(SHAPE(240), {Value(3.0)})}; invoke(t248500, NM(3761), SITE(159011), t248501, uint32_t(7)); }); });
(void)({ const Value t248502 = now4_100633; ({ const Value t248503[] = {add(id_100642, TX(14103))}; invoke(t248502, NM(247), SITE(159012), t248503, uint32_t(1)); }); });
}
}
}
double gap3_100644 = (equal(get(i_100634, NM(110), SITE(159013)), TX(7602)) ? 1900.0 : 2900.0); double q2_100645 = std::floor((((num(get(T5_100635, NM(7), SITE(159014))) * num(way3_100636)) + 300.0) / gap3_100644)); Value key7_100646 = add(id_100642, TX(563));
if (({ Value t248504 = element(get(self, NM(2032), SITE(159015)), key7_100646); equal(t248504, ({ 0.0; undefined; })); })) {
(void)({ const double t248505 = q2_100645; put(get(self, NM(2032), SITE(159016)), key7_100646, Value(t248505)); t248505; });
} else {
if (!equal(Value(q2_100645), element(get(self, NM(2032), SITE(159017)), key7_100646))) {
{
(void)({ const double t248506 = q2_100645; put(get(self, NM(2032), SITE(159018)), key7_100646, Value(t248506)); t248506; });
Value name_100650 = (equal(get(i_100634, NM(110), SITE(159020)), TX(7602)) ? TX(14205) : (equal(get(i_100634, NM(110), SITE(159019)), TX(7380)) ? TX(14206) : null)); Value B13_100651 = (truthy(name_100650) ? ({ const Value t248507 = self; ({ const Value t248508[] = {name_100650}; invoke(t248507, NM(3753), SITE(159021), t248508, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t248509 = lengthOf(B13_100651, SITE(159022)); !truthy(t248509) ? t248509 : Value((out10_100641 > 0.5)); }))) {
{
Value k_100652 = element(B13_100651, ({ double t248512 = double(i32(({ Value t248511 = ({ const Value t248510[] = {get(i_100634, NM(131), SITE(159023)), Value(60.0)}; call(G.hash_228, undefined, t248510, uint32_t(2)); }); (num(t248511) * num(lengthOf(B13_100651, SITE(159024)))); })) | i32(0.0)); Jmod(t248512, num(lengthOf(B13_100651, SITE(159025)))); }));
(void)({ const Value t248513 = get(self, NM(137), SITE(159026)); ({ const Value t248514[] = {made(SHAPE(2364), {k_100652, name_100650, get(T5_100635, NM(7), SITE(159027)), get(i_100634, NM(133), SITE(159028)), Value(4.0), get(T5_100635, NM(182), SITE(159029)), ({ const Value t248515 = self; ({ const Value t248516[] = {Value((equal(name_100650, TX(14205)) ? 134.0 : 122.0)), get(T5_100635, NM(7), SITE(159030)), get(i_100634, NM(133), SITE(159031)), Value(4.0)}; invoke(t248515, NM(3752), SITE(159032), t248516, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t248517[] = {get(i_100634, NM(131), SITE(159033)), Value(61.0)}; call(G.hash_228, undefined, t248517, uint32_t(2)); }))))), Value(2.0)})}; invoke(t248513, NM(919), SITE(159034), t248514, uint32_t(1)); }); });
(void)({ Value t248519; t248519 = ({ const Value t248520 = self; const Value t248521 = get(t248520, NM(1969), SITE(159035)); if (t248521.none()) goto L248518; ({ const Value t248522[] = {made(SHAPE(2365), {get(self, NM(147), SITE(159036)), k_100652, name_100650, ({ const Value t248523 = self; ({ const Value t248524[] = {Value(134.0), get(T5_100635, NM(7), SITE(159037)), get(i_100634, NM(133), SITE(159038)), Value(4.0)}; invoke(t248523, NM(3752), SITE(159039), t248524, uint32_t(4)); }); }), Value(({ Value t248525 = get(T5_100635, NM(7), SITE(159040)); (num(t248525) - num(get(self, NM(1798), SITE(159041)))); })), get(i_100634, NM(133), SITE(159042)), get(e_100632, NM(1883), SITE(159043))})}; call(t248521, t248520, t248522, uint32_t(1)); }); }); L248518: t248519; });
}
}
}
}
}
}
}
for (Walk t248526(({ Arr* t248527 = array(1); spread(t248527, ({ const Value t248528 = get(self, NM(3728), SITE(159044)); invoke(t248528, NM(458), SITE(159045), nullptr, uint32_t(0)); })); Value{t248527}; })); t248526.next();) { Value id_100653 = t248526.now();
if (truthy(({ const Value t248533 = ({ const Value t248529 = regex(TX(14184), ""); ({ const Value t248530[] = {id_100653}; invoke(t248529, NM(225), SITE(159046), t248530, uint32_t(1)); }); }); !truthy(t248533) ? t248533 : Value(!truthy(({ const Value t248531 = now4_100633; ({ const Value t248532[] = {id_100653}; invoke(t248531, NM(57), SITE(159047), t248532, uint32_t(1)); }); }))); }))) {
(void)({ const Value t248534 = get(self, NM(3728), SITE(159048)); ({ const Value t248535[] = {id_100653}; invoke(t248534, NM(516), SITE(159049), t248535, uint32_t(1)); }); });
}
}
return undefined;
}
// takes 149541
Value w17580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_100720 = c[0]; 
Value L3_100721 = ({ const Value t248795 = get(self, NM(3771), SITE(159275)); ({ const Value t248796[] = {name_100720}; invoke(t248795, NM(191), SITE(159276), t248796, uint32_t(1)); }); });
if (!truthy(L3_100721)) {
(void)({ const Value t248797 = get(self, NM(3771), SITE(159277)); ({ const Value t248798[] = {name_100720, (L3_100721 = ({ const Value t248801 = ({ const Value t248799 = global(NM(50), SITE(159278)); ({ const Value t248800[] = {get(self, NM(3638), SITE(159279))}; invoke(t248799, NM(458), SITE(159280), t248800, uint32_t(1)); }); }); ({ const Value t248802[] = {Value(function(w17581, "", 1, {name_100720, self}, 2))}; invoke(t248801, NM(52), SITE(159281), t248802, uint32_t(1)); }); }))}; invoke(t248797, NM(194), SITE(159282), t248798, uint32_t(2)); }); });
}
return L3_100721;
}
// cue 149870
Value w17616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100847 = c[0]; Value wait_100848 = c[1]; Value dB_100849 = c[2]; Value t249302 = c[3]; if (t249302.undef()) t249302 = Value(object()); const Value t249303 = t249302; needObject(t249303); Value t249304 = get(t249303, NM(770), SITE(159753)); if (t249304.undef()) t249304 = Value(0.0); Value pan3_100850 = t249304; Value t249305 = get(t249303, NM(352), SITE(159754)); if (t249305.undef()) t249305 = Value(0.0); Value far7_100851 = t249305; Value t249306 = get(t249303, NM(1614), SITE(159755)); if (t249306.undef()) t249306 = null; Value rate_100852 = t249306; Value t249307 = get(t249303, NM(2148), SITE(159756)); if (t249307.undef()) t249307 = TX(2); Value group6_100853 = t249307; Value t249308 = get(t249303, NM(3670), SITE(159757)); if (t249308.undef()) t249308 = Value(1.0); Value pri_100854 = t249308; Value t249309 = get(t249303, NM(232), SITE(159758)); if (t249309.undef()) t249309 = Value(0.0); Value d_100855 = t249309; Value t249310 = get(t249303, NM(454), SITE(159759)); if (t249310.undef()) t249310 = Value(0.0); Value bend3_100856 = t249310; Value t249311 = get(t249303, NM(2380), SITE(159760)); if (t249311.undef()) t249311 = Value(false); Value radio3_100857 = t249311; 
if ((!truthy(element(get(self, NM(3638), SITE(159761)), k_100847)) || less(get(self, NM(144), SITE(159762)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t249312 = get(self, NM(463), SITE(159763)); ({ const Value t249313[] = {made(SHAPE(2387), {k_100847, add(get(self, NM(147), SITE(159764)), wait_100848), dB_100849, ({ const Value t249314[] = {pan3_100850, Value((-1.0)), Value(1.0)}; call(G.lim5_4722, undefined, t249314, uint32_t(3)); }), far7_100851, ({ const Value t249316 = rate_100852; !t249316.none() ? t249316 : Value((0.985 + (0.03 * num(({ const Value t249315 = self; invoke(t249315, NM(1295), SITE(159765), nullptr, uint32_t(0)); }))))); }), group6_100853, pri_100854, d_100855, bend3_100856, radio3_100857})}; invoke(t249312, NM(2), SITE(159766), t249313, uint32_t(1)); }); });
if (truthy(({ const Value t249318 = ({ const Value t249317 = self; invoke(t249317, NM(3690), SITE(159767), nullptr, uint32_t(0)); }); !truthy(t249318) ? t249318 : Value(equal(get(get(get(self, NM(197), SITE(159768)), NM(2047), SITE(159769)), NM(538), SITE(159770)), TX(14115))); }))) {
(void)({ const Value t249319 = self; ({ const Value t249320[] = {k_100847}; invoke(t249319, NM(1234), SITE(159771), t249320, uint32_t(1)); }); });
}
return undefined;
}
// live 149977
Value w17635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t249470 = ({ const Value t249469 = self; invoke(t249469, NM(3690), SITE(159918), nullptr, uint32_t(0)); }); !truthy(t249470) ? t249470 : Value((equal(get(get(get(self, NM(197), SITE(159919)), NM(2047), SITE(159920)), NM(538), SITE(159921)), TX(14115)) || !!truthy(get(get(self, NM(197), SITE(159922)), NM(3787), SITE(159923))))); });
}
// function 150406
Value w17671(const Call& c) { (void)c;   const Value c2_101068 = c.fn->held_()[0]; Box* r_101069 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_101108 = c[0]; Value n3_101109 = c[1]; 
double y_101110 = 0.0; double a2_101111 = 0.0;
double p_101112 = (34.0 / num(get(c2_101068, NM(3806), SITE(160562))));
{ double i_101113 = 0.0;
for (; less(Value(i_101113), n3_101109, 0); (i_101113 = (i_101113 + 1.0))) {
{
if ((((f17665(r_101069) * 0.5) + 0.5) < p_101112)) {
(void)(a2_101111 = ({ double t250140 = a2_101111; (t250140 + (0.12 / (0.06 + std::fabs(f17665(r_101069))))); }));
}
(void)(a2_101111 = ({ double t250141 = a2_101111; (t250141 * (1.0 - (260.0 / num(get(c2_101068, NM(3806), SITE(160563)))))); }));
(void)(y_101110 = ({ double t250142 = f17665(r_101069); (t250142 * Jmin(a2_101111, 1.6)); }));
(void)({ double t250144 = i_101113; ({ const double t250143 = (0.3 * y_101110); put(x_101108, Value(t250144), Value(t250143)); t250143; }); });
}
} }
return undefined;
}
// function 150829
Value w17719(const Call& c) { (void)c;   const Value m3_101268 = c.fn->held_()[0];  Value c3_101274 = c[0]; 
return Value(!truthy(({ const Value t250697 = ({ const bool t250694 = equal(get(c3_101274, NM(934), SITE(161113)), TX(3009)); !t250694 ? Value(t250694) : ({ Value t250692; t250692 = ({ const Value t250693 = m3_101268; if (t250693.none()) goto L250691; get(t250693, NM(278), SITE(161114)); }); L250691: t250692; }); }); truthy(t250697) ? t250697 : ({ const Value t250696 = ({ const bool t250695 = equal(get(c3_101274, NM(934), SITE(161115)), TX(8928)); !t250695 ? Value(t250695) : m3_101268; }); !truthy(t250696) ? t250696 : Value(!truthy(get(m3_101268, NM(278), SITE(161116)))); }); })));
}
// function 150965
Value w17754(const Call& c) { (void)c;   const Value lim9_101368 = c.fn->held_()[0];  Value c2_101386 = c[0]; 
return Value(({ Value t251007 = get(c2_101386, NM(1071), SITE(161306)); less(t251007, add(lim9_101368, Value(0.001)), 2); }));
}
// tone3 152836
Value f17959(Value q2_102365, double e_102366, Value k_102367, Value t_102368, Value I2_102343, Value hz_102337, Value L3_102325, Value lit7_102328, double warm16_102340, Value cover3_102338, Value snow2_102331, Value here3_102326) { Globals& G = *now_; 
Value id_102369 = add(Value(({ double t253936 = ((({ double t253935 = ({ double t253934 = double(int32_t(u32(num(element(q2_102365, 0.0))) << (u32(16.0) & 31))); double(i32(t253934) | i32(double(int32_t(u32(num(element(q2_102365, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t253935) | i32(num(element(q2_102365, 2.0)))); }) * 32.0) + (e_102366 * 4.0)); (t253936 + (equal(k_102367, Value(2.0)) ? 2.0 : 0.0)); })), t_102368);
Value v_102370 = ({ const Value t253937 = I2_102343; ({ const Value t253938[] = {id_102369}; invoke(t253937, NM(191), SITE(163786), t253938, uint32_t(1)); }); });
if (({ Value t253939 = v_102370; equal(t253939, ({ 0.0; undefined; })); })) {
{
Value far8_102371 = f17957(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_102366), here3_102326); Value own9_102372 = (equal(k_102367, Value(2.0)) ? ({ const Value t253940[] = {({ const Value t253941 = L3_102325; ({ const Value t253942[] = {((less(element(q2_102365, 0.0), Value(200.0), 1) && less(element(q2_102365, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t253943[] = {q2_102365, Value(0.8)}; call(G.dim14_4788, undefined, t253943, uint32_t(2)); }))}; invoke(t253941, NM(282), SITE(163787), t253942, uint32_t(1)); }); }), q2_102365, lit7_102328}; call(G.mixc2_1814, undefined, t253940, uint32_t(3)); }) : ({ const Value t253944[] = {({ const Value t253945 = L3_102325; ({ const Value t253946[] = {q2_102365}; invoke(t253945, NM(282), SITE(163788), t253946, uint32_t(1)); }); }), q2_102365, Value((warm16_102340 * num(lit7_102328)))}; call(G.mixc2_1814, undefined, t253944, uint32_t(3)); }));
(void)({ const Value t253947 = I2_102343; ({ const Value t253948[] = {id_102369, (v_102370 = ({ const Value t253949[] = {({ const Value t253950[] = {(truthy(({ const Value t253952 = t_102368; !truthy(t253952) ? t253952 : Value(less(cover3_102338, Value(0.02), 1)); })) ? ({ const Value t253951[] = {own9_102372, snow2_102331, Value((0.88 * num(cover3_102338)))}; call(G.mixc2_1814, undefined, t253951, uint32_t(3)); }) : own9_102372), get(L3_102325, NM(289), SITE(163789)), Value((num(far8_102371) * (equal(k_102367, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1814, undefined, t253950, uint32_t(3)); })}; call(G.css2_1813, undefined, t253949, uint32_t(1)); }))}; invoke(t253947, NM(194), SITE(163790), t253948, uint32_t(2)); }); });
}
}
return v_102370;
}
// pools 153184
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_102647 = c[0]; Value k_102648 = c[1]; 
(void)({ const Value t254379 = element(element(ys_102647, 0.0), 0.0); set(self, NM(352), t254379, SITE(164144)); t254379; });
(void)({ const Value t254380 = element(element(ys_102647, 1.0), 0.0); set(self, NM(212), t254380, SITE(164145)); t254380; });
const Value t254381 = get(self, NM(1016), SITE(164146)); needObject(t254381); Value c2_102649 = get(t254381, NM(154), SITE(164147)); Value lit7_102650 = get(t254381, NM(219), SITE(164148));
if (less(lit7_102650, Value(0.04), 0)) {
return undefined;
}
Value shut3_102651 = ({ Value t254383; t254383 = ({ const Value t254384 = get(get(self, NM(1016), SITE(164149)), NM(1789), SITE(164150)); if (t254384.none()) goto L254382; get(t254384, NM(264), SITE(164151)); }); L254382: t254383; });
if (truthy(shut3_102651)) {
{
for (Walk t254385(({ const Value t254387 = get(self, NM(3840), SITE(164152)); truthy(t254387) ? t254387 : Value(array()); })); t254385.next();) { const Value t254386 = listOf(t254385.now()); Value x_102652 = element(t254386, 0.0); Value e_102653 = element(t254386, 2.0);
if (truthy(({ Value t254389; t254389 = ({ const Value t254390 = get(e_102653, NM(1639), SITE(164153)); if (t254390.none()) goto L254388; get(t254390, NM(281), SITE(164154)); }); L254388: t254389; }))) {
for (Walk t254391(ys_102647); t254391.next();) { const Value t254392 = listOf(t254391.now()); Value y_102654 = element(t254392, 0.0); Value r_102655 = element(t254392, 1.0);
{
(void)({ double t254393 = ((num(r_102655) * 0.9) * num(k_102648)); double t254394 = (0.9 * num(k_102648)); f1813(c2_102649, x_102652, y_102654, Value(t254393), Value(t254394), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t254395 = add(y_102654, Value((0.32 * num(k_102648)))); double t254396 = (1.5 * num(k_102648)); double t254397 = (0.13 * num(k_102648)); f1813(c2_102649, x_102652, t254395, Value(t254396), Value(t254397), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t254398(({ const Value t254400 = get(self, NM(3840), SITE(164155)); truthy(t254400) ? t254400 : Value(array()); })); t254398.next();) { const Value t254399 = listOf(t254398.now()); Value x_102656 = element(t254399, 0.0);
for (Walk t254401(ys_102647); t254401.next();) { const Value t254402 = listOf(t254401.now()); Value y_102657 = element(t254402, 0.0); Value r_102658 = element(t254402, 1.0);
(void)({ double t254403 = (num(r_102658) * num(k_102648)); double t254404 = (0.85 * num(k_102648)); Value t254405 = G.LAMP7_4781; f1813(c2_102649, x_102656, y_102657, Value(t254403), Value(t254404), t254405, Value((0.27 * num(lit7_102650)))); });
}
}
return undefined;
}
// eye4 153408
double f18025(double x_102750, double dir_102746, double way3_102745, Value goes2_102744) { Globals& G = *now_; 
double e_102751 = ((x_102750 * dir_102746) + (way3_102745 * G.EYE5_4792));
return f18024(Value(((((x_102750 * dir_102746) < 22.0) ? Jmin(e_102751, num(get(G.STOP_774, NM(522), SITE(164507)))) : e_102751) * dir_102746)), goes2_102744);
}
// step 153777
Value w18048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255113 = c[0]; needObject(t255113); Value world_102876 = get(t255113, NM(144), SITE(164888)); Value here3_102877 = get(t255113, NM(145), SITE(164889)); Value pos_102878 = get(t255113, NM(1798), SITE(164890)); Value v_102879 = get(t255113, NM(182), SITE(164891)); Value t255114 = get(t255113, NM(376), SITE(164892)); if (t255114.undef()) t255114 = Value(1.3); Value front6_102880 = t255114; Value t255115 = get(t255113, NM(2460), SITE(164893)); if (t255115.undef()) t255115 = Value(0.016); Value dt_102881 = t255115; Value T5_102882 = get(t255113, NM(613), SITE(164894)); Value t255116 = get(t255113, NM(347), SITE(164895)); if (t255116.undef()) t255116 = Value(0.0); Value white2_102883 = t255116; Value t255117 = get(t255113, NM(508), SITE(164896)); if (t255117.undef()) t255117 = Value(0.0); Value wet7_102884 = t255117; Value t255118 = get(t255113, NM(879), SITE(164897)); if (t255118.undef()) t255118 = Value(false); Value off3_102885 = t255118; Value t255119 = get(t255113, NM(104), SITE(164898)); if (t255119.undef()) t255119 = null; Value exit_102886 = t255119; Value send2_102887 = c[1]; 
if ((Jmod(num(get(self, NM(140), SITE(164899))), 240.0) == 239.0)) {
(void)({ const Value t255120 = Value(object()); set(self, NM(2094), t255120, SITE(164900)); t255120; });
}
Value say6_102888 = Value(function(w18049, "say6", 2, {send2_102887, self}, 2)); Value made4_102889 = get(here3_102877, NM(66), SITE(164901)); bool slabs2_102890 = (equal(made4_102889, TX(32)) && ({ Value t255121 = get(here3_102877, NM(504), SITE(164902)); !equal(t255121, ({ 0.0; undefined; })); })); Value away3_102891 = ({ const Value t255122 = off3_102885; truthy(t255122) ? t255122 : Value((less(get(T5_102882, NM(951), SITE(164903)), Value((-0.6)), 0) && (std::fabs(num(v_102879)) < 3.0))); });
(void)({ const Value t255123[] = {Value(110.0), (slabs2_102890 ? Value(1.0) : ({ const Value t255124 = element(G.GROUND_4817, made4_102889); !t255124.none() ? t255124 : Value(0.0); }))}; call(say6_102888, undefined, t255123, uint32_t(2)); });
Value at15_102892 = add(pos_102878, front6_102880); bool calm2_102893 = (((((!slabs2_102890 && !truthy(away3_102891)) && less(white2_102883, Value(0.4), 0)) && !equal(made4_102889, TX(28))) && !equal(made4_102889, TX(217))) && (std::fabs(num(v_102879)) > 2.0));
if (((({ Value t255125 = get(self, NM(202), SITE(164904)); !equal(t255125, ({ 0.0; undefined; })); }) && less(at15_102892, get(self, NM(202), SITE(164905)), 3)) && !truthy(get(self, NM(883), SITE(164906))))) {
(void)({ const bool t255127 = ({ const bool t255126 = true; set(self, NM(308), Value(t255126), SITE(164907)); t255126; }); set(self, NM(883), Value(t255127), SITE(164908)); t255127; });
}
if ((({ Value t255128 = get(self, NM(202), SITE(164909)); !equal(t255128, ({ 0.0; undefined; })); }) && ((less(at15_102892, add(get(self, NM(202), SITE(164910)), Value(14.0)), 1) || less(at15_102892, Value((num(get(self, NM(202), SITE(164911))) - 60.0)), 0)) || !calm2_102893))) {
(void)({ const Value t255129 = ({ 0.0; undefined; }); set(self, NM(202), t255129, SITE(164912)); t255129; });
}
if ((((calm2_102893 && ({ Value t255130 = get(self, NM(202), SITE(164913)); equal(t255130, ({ 0.0; undefined; })); })) && less(v_102879, Value(0.0), 1)) && !less(get(self, NM(476), SITE(164914)), Value(0.0), 1))) {
{
Value e_102903 = element(({ const Value t255132 = ({ const Value t255131[] = {world_102876}; call(G.ageOf_1547, undefined, t255131, uint32_t(1)); }); ({ const Value t255133[] = {add(at15_102892, Value(1.0)), ({ Value t255134 = add(at15_102892, Value(4.0)); add(t255134, Value((num(v_102879) * 0.2))); })}; invoke(t255132, NM(3082), SITE(164915), t255133, uint32_t(2)); }); }), 0.0);
if (!equal(e_102903, ({ 0.0; undefined; }))) {
{
(void)({ const Value t255135 = e_102903; set(self, NM(202), t255135, SITE(164916)); t255135; });
(void)({ const bool t255136 = false; set(self, NM(883), Value(t255136), SITE(164917)); t255136; });
(void)({ const double t255137 = 9.0; set(self, NM(476), Value(t255137), SITE(164918)); t255137; });
(void)({ const Value t255138[] = {Value(111.0), Value(40.0)}; call(say6_102888, undefined, t255138, uint32_t(2)); });
(void)({ const Value t255139[] = {Value(112.0), Value((num(e_102903) - num(at15_102892)))}; call(send2_102887, undefined, t255139, uint32_t(2)); });
}
}
}
}
(void)({ const double t255141 = Jmax(0.0, (num(({ const Value t255140 = get(self, NM(476), SITE(164919)); truthy(t255140) ? t255140 : Value(0.0); })) - num(dt_102881))); set(self, NM(476), Value(t255141), SITE(164920)); t255141; });
(void)({ const Value t255142[] = {Value(111.0), Value((slabs2_102890 ? G.JOINT2_4820 : (({ Value t255143 = get(self, NM(202), SITE(164921)); !equal(t255143, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_102888, undefined, t255142, uint32_t(2)); });
if ((slabs2_102890 && (({ Value t255144 = get(self, NM(504), SITE(164922)); !equal(t255144, get(here3_102877, NM(504), SITE(164923))); }) || (Jmod(num(get(self, NM(140), SITE(164924))), 90.0) == 0.0)))) {
{
double x_102904 = ({ Value t255145 = add(pos_102878, front6_102880); (num(t255145) - num(get(here3_102877, NM(504), SITE(164925)))); });
(void)({ const Value t255146[] = {Value(112.0), Value(({ double t255149 = G.JOINT2_4820; (t255149 - ({ double t255148 = ({ double t255147 = Jmod(x_102904, G.JOINT2_4820); (t255147 + G.JOINT2_4820); }); Jmod(t255148, G.JOINT2_4820); })); }))}; call(send2_102887, undefined, t255146, uint32_t(2)); });
}
}
{
Value j_102905 = (slabs2_102890 ? Value(std::floor(({ double t255151 = ({ Value t255150 = add(pos_102878, front6_102880); (num(t255150) - num(get(here3_102877, NM(504), SITE(164926)))); }); (t255151 / G.JOINT2_4820); }))) : ({ 0.0; undefined; }));
if (((!equal(j_102905, ({ 0.0; undefined; })) && ({ Value t255152 = get(self, NM(1139), SITE(164927)); !equal(t255152, ({ 0.0; undefined; })); })) && !equal(j_102905, get(self, NM(1139), SITE(164928))))) {
(void)({ const bool t255153 = true; set(self, NM(308), Value(t255153), SITE(164929)); t255153; });
}
(void)({ const Value t255154 = j_102905; set(self, NM(1139), t255154, SITE(164930)); t255154; });
}
(void)({ const Value t255155 = (slabs2_102890 ? get(here3_102877, NM(504), SITE(164931)) : ({ 0.0; undefined; })); set(self, NM(504), t255155, SITE(164932)); t255155; });
({ const Value t255156 = self; const Value t255158 = get(t255156, NM(140), SITE(164933)); const double t255159 = (num(t255158) + 1.0); set(t255156, NM(140), Value(t255159), SITE(164934)); t255159; });
Value wide4_102894 = (truthy(({ const Value t255160 = away3_102891; !truthy(t255160) ? t255160 : exit_102886; })) ? get(exit_102886, NM(1313), SITE(164935)) : Value(0.0)); Value out10_102895 = (less(wide4_102894, Value(0.0), 1) ? wide4_102894 : (truthy(({ const Value t255167 = ({ const Value t255166 = away3_102891; truthy(t255166) ? t255166 : get(here3_102877, NM(505), SITE(164938)); }); truthy(t255167) ? t255167 : get(here3_102877, NM(471), SITE(164939)); })) ? Value(0.0) : ({ const Value t255161[] = {Value((num(({ const Value t255165 = ({ Value t255163; t255163 = ({ const Value t255164 = get(T5_102882, NM(859), SITE(164936)); if (t255164.none()) goto L255162; get(t255164, NM(1315), SITE(164937)); }); L255162: t255163; }); truthy(t255165) ? t255165 : Value(0.0); })) / 0.9))}; call(G.clamp26_4819, undefined, t255161, uint32_t(1)); }))); Value kind3_102896 = (less(out10_102895, Value(0.0), 1) ? ({ const Value t255168[] = {world_102876, pos_102878, made(SHAPE(1618), {white2_102883, wet7_102884})}; call(G.verge2_6504, undefined, t255168, uint32_t(3)); }) : get(self, NM(56), SITE(164940)));
if (less(out10_102895, Value(0.0), 1)) {
{
(void)({ const Value t255169 = kind3_102896; set(self, NM(56), t255169, SITE(164941)); t255169; });
(void)({ const Value t255170[] = {Value(113.0), ({ const Value t255171 = element(G.BESIDE4_4818, kind3_102896); !t255171.none() ? t255171 : Value(4.0); })}; call(say6_102888, undefined, t255170, uint32_t(2)); });
}
}
(void)({ const Value t255172[] = {Value(114.0), Value((Jround((num(out10_102895) * 20.0)) / 20.0))}; call(say6_102888, undefined, t255172, uint32_t(2)); });
Value across3_102897 = (truthy(({ const Value t255174 = exit_102886; !truthy(t255174) ? t255174 : Value((std::fabs(num(get(exit_102886, NM(636), SITE(164944)))) > 0.5)); })) ? get(exit_102886, NM(636), SITE(164942)) : (truthy(away3_102891) ? Value(0.0) : ({ const Value t255173 = get(T5_102882, NM(2806), SITE(164943)); truthy(t255173) ? t255173 : Value(0.0); }))); double a2_102898 = ((std::fabs(num(v_102879)) < 8.0) ? 0.0 : std::fabs(num(across3_102897)));
(void)({ const Value t255175[] = {Value(115.0), Value(((a2_102898 < 2.0) ? 0.0 : (Jround((a2_102898 * 4.0)) / 4.0)))}; call(say6_102888, undefined, t255175, uint32_t(2)); });
{
Value to_102906 = ({ const Value t255176[] = {Value((num((truthy(({ const Value t255178 = exit_102886; !truthy(t255178) ? t255178 : Value((std::fabs(num(get(exit_102886, NM(636), SITE(164947)))) > 0.5)); })) ? get(exit_102886, NM(636), SITE(164945)) : Value((truthy(away3_102891) ? 0.0 : (-num(({ const Value t255177 = get(T5_102882, NM(2806), SITE(164946)); truthy(t255177) ? t255177 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp26_4819, undefined, t255176, uint32_t(3)); });
{ double q2_102907 = Jmin(0.1, num(dt_102881));
for (; (q2_102907 > 0.0); (void)(q2_102907 = (q2_102907 - 0.008))) {
{
double h4_102908 = Jmin(0.008, q2_102907);
(void)({ const Value t255180 = self; const Value t255182 = get(t255180, NM(3856), SITE(164948)); const Value t255183 = add(t255182, Value((({ double t255184 = (110.0 * (num(to_102906) - num(get(self, NM(669), SITE(164949))))); (t255184 - (9.0 * num(get(self, NM(3856), SITE(164950))))); }) * h4_102908))); set(t255180, NM(3856), t255183, SITE(164951)); t255183; });
(void)({ const Value t255185 = self; const Value t255187 = get(t255185, NM(669), SITE(164952)); const Value t255188 = add(t255187, Value((num(get(self, NM(3856), SITE(164953))) * h4_102908))); set(t255185, NM(669), t255188, SITE(164954)); t255188; });
}
} }
}
(void)({ const Value t255191 = ({ const Value t255189[] = {Value(({ double t255190 = (num(out10_102895) * ((equal(kind3_102896, TX(1797)) || equal(kind3_102896, TX(1795))) ? 0.6 : 1.0)); (t255190 + ((equal(made4_102889, TX(28)) || equal(made4_102889, TX(217))) ? 0.3 : 0.0)); }))}; call(G.clamp26_4819, undefined, t255189, uint32_t(1)); }); set(self, NM(2269), t255191, SITE(164955)); t255191; });
return self;
}
// out 154161
Value w18091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255561 = ({ Value t255559; t255559 = ({ const Value t255560 = get(self, NM(896), SITE(165453)); if (t255560.none()) goto L255558; get(t255560, NM(1778), SITE(165454)); }); L255558: t255559; }); truthy(t255561) ? t255561 : null; });
}
// blinking 154406
Value w18109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_103073 = get(self, NM(914), SITE(165977));
return ({ const bool t256008 = !!truthy(D10_103073); !t256008 ? Value(t256008) : ({ const Value t256007 = ({ const Value t256005 = ({ const Value t256000 = get(D10_103073, NM(380), SITE(165978)); !truthy(t256000) ? t256000 : Value(!truthy(get(D10_103073, NM(447), SITE(165979)))); }); !truthy(t256005) ? t256005 : Value((equal(get(get(self, NM(457), SITE(165980)), NM(538), SITE(165981)), TX(228)) || (equal(({ Value t256002; t256002 = ({ const Value t256003 = get(self, NM(104), SITE(165982)); if (t256003.none()) goto L256001; get(t256003, NM(158), SITE(165983)); }); L256001: t256002; }), TX(2461)) && (({ Value t256004 = get(self, NM(148), SITE(165984)); (num(t256004) - num(get(get(self, NM(104), SITE(165985)), NM(147), SITE(165986)))); }) < 2.28)))); }); truthy(t256007) ? t256007 : ({ const Value t256006 = get(D10_103073, NM(447), SITE(165987)); !truthy(t256006) ? t256006 : Value((std::fabs(num(get(D10_103073, NM(879), SITE(165988)))) < 13.0)); }); }); });
}
// ask 157102
Value w18417(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2498), TX(15000), TX(15001)}), listed({TX(15002), TX(15003), TX(15004)})})});
}
// ask 157295
Value w18480(const Call& c) { (void)c;     Value x_104062 = c[0]; 
return (truthy(get(get(x_104062, NM(196), SITE(168429)), NM(1785), SITE(168430))) ? listed({TX(15217), listed({listed({TX(228), TX(15218), TX(15219)}), listed({TX(2913), TX(15220), TX(15221)})})}) : null);
}
// title 157506
Value w18531(const Call& c) { (void)c;     Value x_104124 = c[0]; 
return (equal(get(get(get(x_104124, NM(77), SITE(168556)), NM(2039), SITE(168557)), NM(75), SITE(168558)), TX(3009)) ? TX(15438) : (equal(get(get(get(x_104124, NM(77), SITE(168553)), NM(2039), SITE(168554)), NM(75), SITE(168555)), TX(3010)) ? TX(15439) : TX(15440)));
}
// none 157569
Value w18557(const Call& c) { (void)c;      
return TX(15528);
}
// function 158353
Value w18703(const Call& c) { (void)c;     Value h4_104409 = c[0]; 
return ({ const bool t258860 = less(get(h4_104409, NM(140), SITE(168885)), Value(0.0), 1); !t258860 ? Value(t258860) : get(h4_104409, NM(64), SITE(168886)); });
}
// ok 158804
Value w18787(const Call& c) { (void)c;     Value s2_104521 = c[0]; 
return lengthOf(get(s2_104521, NM(1417), SITE(169062)), SITE(169063));
}
// stop 158929
Value w18853(const Call& c) { (void)c;     Value why_104567 = c[0]; 
throw Thrown{({ const Value t259170[] = {why_104567}; construct(global(NM(1516), SITE(169135)), t259170, uint32_t(1)); })};
}
// between 159674
Value w18943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104834 = c[0]; Value k_104835 = c[1]; 
Value e_104836 = get(s2_104834, NM(2090), SITE(169978));
Value c2_104837 = ({ const Value t260309[] = {s2_104834}; call(G.carOf_5128, undefined, t260309, uint32_t(1)); }); Value p_104838 = ({ const Value t260310[] = {s2_104834, get(e_104836, NM(2155), SITE(169979))}; call(G.person5_5036, undefined, t260310, uint32_t(2)); }); bool ear_104839 = (equal(k_104835, TX(2429)) && less(({ const Value t260311 = get(c2_104837, NM(2028), SITE(169980)); truthy(t260311) ? t260311 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t260312[] = {({ const Value t260315 = ({ const Value t260314 = ({ const Value t260313 = e_104836; !truthy(t260313) ? t260313 : Value(equal(get(e_104836, NM(1799), SITE(169981)), TX(3360))); }); !truthy(t260314) ? t260314 : get(e_104836, NM(1347), SITE(169982)); }); !truthy(t260315) ? t260315 : Value(!truthy((ear_104839 ? get(e_104836, NM(2103), SITE(169983)) : get(e_104836, NM(1959), SITE(169984))))); }), TX(15825)}; call(G.need2_5104, undefined, t260312, uint32_t(2)); });
if (!ear_104839) {
(void)({ const Value t260316 = k_104835; set(e_104836, NM(1959), t260316, SITE(169985)); t260316; });
}
if (equal(k_104835, TX(15826))) {
(void)({ const bool t260317 = true; set(e_104836, NM(2166), Value(t260317), SITE(169986)); t260317; });
}
if (equal(k_104835, TX(2429))) {
{
for (Walk t260318(get(c2_104837, NM(1968), SITE(169987))); t260318.next();) { Value x_104840 = t260318.now();
{
(void)({ const bool t260319 = true; set(x_104840, NM(1952), Value(t260319), SITE(169988)); t260319; });
if (less(({ const Value t260320 = get(c2_104837, NM(2028), SITE(169989)); truthy(t260320) ? t260320 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t260321 = true; set(x_104840, NM(1932), Value(t260321), SITE(169990)); t260321; });
}
}
}
(void)({ const bool t260322 = true; set(e_104836, NM(2103), Value(t260322), SITE(169991)); t260322; });
}
}
if (equal(k_104835, TX(5090))) {
(void)({ const bool t260323 = true; set(e_104836, NM(2165), Value(t260323), SITE(169992)); t260323; });
}
if (equal(k_104835, TX(13847))) {
(void)({ const Value t260329 = glue({({ const Value t260324[] = {s2_104834, get(e_104836, NM(2155), SITE(169993))}; call(G.nameOf_5037, undefined, t260324, uint32_t(2)); }), TX(15827), ({ const Value t260325[] = {Value(({ Value t260328 = ({ Value t260327 = get(({ Value t260326 = G.T4_4933; element(t260326, get(p_104838, NM(135), SITE(169994))); }), NM(1914), SITE(169995)); element(t260327, get(e_104836, NM(1360), SITE(169996))); }); (num(t260328) * num(get(p_104838, NM(879), SITE(169997)))); }))}; call(G.sec5_4919, undefined, t260325, uint32_t(1)); }), TX(15828), (less(get(p_104838, NM(1496), SITE(169999)), Value(0.06), 0) ? TX(4840) : (less(get(p_104838, NM(1496), SITE(169998)), Value(0.1), 0) ? TX(15829) : TX(3275))), TX(2846)}); set(e_104836, NM(2167), t260329, SITE(170000)); t260329; });
}
return undefined;
}
// function 160807
Value w19022(const Call& c) { (void)c;     Value c2_104997 = c[0]; 
return get(c2_104997, NM(49), SITE(170297));
}
// road 160960
Value w19065(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105098 = c[0]; Value id_105099 = c[1]; 
Value cars6_105100 = ({ const Value t261168 = get(s2_105098, NM(1417), SITE(170887)); ({ const Value t261169[] = {Value(function(w19066, "", 1, {}, 2))}; invoke(t261168, NM(52), SITE(170888), t261169, uint32_t(1)); }); }); Value c2_105101 = ({ const Value t261177 = ({ const Value t261176 = ({ const Value t261170 = cars6_105100; ({ const Value t261171[] = {Value(function(w19067, "", 1, {id_105099}, 2))}; invoke(t261170, NM(370), SITE(170889), t261171, uint32_t(1)); }); }); truthy(t261176) ? t261176 : element(({ const Value t261174 = ({ const Value t261172 = cars6_105100; ({ const Value t261173[] = {Value(function(w19068, "", 1, {s2_105098}, 2))}; invoke(t261172, NM(52), SITE(170890), t261173, uint32_t(1)); }); }); ({ const Value t261175[] = {Value(function(w19069, "", 2, {}, 2))}; invoke(t261174, NM(67), SITE(170891), t261175, uint32_t(1)); }); }), 0.0); }); truthy(t261177) ? t261177 : element(cars6_105100, 0.0); }); Value g_105102 = Value(array()); Value no_105103 = (truthy(get(s2_105098, NM(2013), SITE(170892))) ? TX(2) : TX(2970)); Value stand8_105104 = (!truthy(c2_105101) ? TX(16086) : (({ Value t261180 = get(c2_105101, NM(951), SITE(170894)); less(t261180, ({ const Value t261179[] = {s2_105098}; call(G.stamp2_5031, undefined, t261179, uint32_t(1)); }), 1); }) ? TX(2911) : (truthy(get(c2_105101, NM(1971), SITE(170893))) ? TX(3339) : (truthy(({ const Value t261178[] = {s2_105098, c2_105101}; call(G.ready6_5029, undefined, t261178, uint32_t(2)); })) ? TX(2) : TX(2990)))));
for (Walk t261181(get(s2_105098, NM(428), SITE(170895))); t261181.next();) { Value j_105113 = t261181.now();
{
Value bulky_105114 = ({ const Value t261187 = ({ const Value t261184 = ({ const bool t261182 = equal(get(j_105113, NM(158), SITE(170896)), TX(2536)); !t261182 ? Value(t261182) : c2_105101; }); !truthy(t261184) ? t261184 : Value(equal(get(({ Value t261183 = G.CARS4_4928; element(t261183, get(c2_105101, NM(135), SITE(170897))); }), NM(56), SITE(170898)), TX(1279))); }); !truthy(t261187) ? t261187 : ({ const Value t261185 = G.LOADS2_5072; ({ const Value t261186[] = {get(j_105113, NM(110), SITE(170899))}; invoke(t261185, NM(292), SITE(170900), t261186, uint32_t(1)); }); }); });
(void)({ const Value t261188 = g_105102; ({ const Value t261189[] = {made(SHAPE(742), {TX(2), listed({made(SHAPE(2572), {({ const Value t261190[] = {j_105113}; call(G.jobName_5078, undefined, t261190, uint32_t(1)); }), (equal(get(j_105113, NM(158), SITE(170902)), TX(2570)) ? Value(0.0) : ({ Value t261192; t261192 = ({ const Value t261193 = c2_105101; if (t261193.none()) goto L261191; get(t261193, NM(49), SITE(170901)); }); L261191: t261192; })), get(j_105113, NM(49), SITE(170903)), get(j_105113, NM(888), SITE(170904)), Value(1.0), Value(false), glue({({ const Value t261194[] = {get(j_105113, NM(2115), SITE(170905))}; call(G.kms_5172, undefined, t261194, uint32_t(1)); }), TX(16087), ({ const Value t261195[] = {get(j_105113, NM(1526), SITE(170906))}; call(G.kms_5172, undefined, t261195, uint32_t(1)); }), TX(16088), (equal(get(j_105113, NM(158), SITE(170909)), TX(2570)) ? glue({TX(16089), ({ const Value t261196[] = {get(get(j_105113, NM(957), SITE(170907)), NM(2083), SITE(170908))}; call(G.money_4917, undefined, t261196, uint32_t(1)); }), TX(16090)}) : TX(16091))}), ({ const Value t261198 = no_105103; truthy(t261198) ? t261198 : (equal(get(j_105113, NM(158), SITE(170910)), TX(2570)) ? TX(2) : ({ const Value t261197 = stand8_105104; truthy(t261197) ? t261197 : (truthy(bulky_105114) ? TX(16092) : TX(2)); })); })})})})}; invoke(t261188, NM(2), SITE(170911), t261189, uint32_t(1)); }); });
}
}
Value doit_105105 = ({ const Value t261201 = ({ const Value t261199 = g_105102; ({ const Value t261200[] = {Value(function(w19070, "", 1, {}, 2))}; invoke(t261199, NM(16), SITE(170912), t261200, uint32_t(1)); }); }); ({ const Value t261202[] = {Value(function(w19071, "", 1, {}, 2))}; invoke(t261201, NM(370), SITE(170913), t261202, uint32_t(1)); }); });
if (truthy(doit_105105)) {
(void)({ const bool t261203 = true; set(doit_105105, NM(2017), Value(t261203), SITE(170914)); t261203; });
}
Value look7_105106 = (truthy(c2_105101) ? ({ const Value t261204 = get(c2_105101, NM(1968), SITE(170915)); ({ const Value t261205[] = {Value(function(w19072, "", 1, {}, 2))}; invoke(t261204, NM(52), SITE(170916), t261205, uint32_t(1)); }); }) : Value(array())); Value how_105107 = ({ const Value t261210 = ({ Arr* t261206 = array(1); spread(t261206, ({ const Value t261207[] = {({ const Value t261208 = look7_105106; ({ const Value t261209[] = {Value(function(w19073, "", 1, {}, 2))}; invoke(t261208, NM(490), SITE(170917), t261209, uint32_t(1)); }); })}; construct(global(NM(472), SITE(170918)), t261207, uint32_t(1)); })); Value{t261206}; }); ({ const Value t261211[] = {Value(function(w19074, "", 1, {}, 2))}; invoke(t261210, NM(16), SITE(170919), t261211, uint32_t(1)); }); });
if (truthy(lengthOf(look7_105106, SITE(170920)))) {
(void)({ const Value t261212 = g_105102; ({ const Value t261213[] = {made(SHAPE(745), {TX(16093), ({ Value t261220 = ({ const Value t261216 = ({ const Value t261214 = look7_105106; ({ const Value t261215[] = {Value(function(w19076, "", 1, {s2_105098, c2_105101}, 2))}; invoke(t261214, NM(16), SITE(170921), t261215, uint32_t(1)); }); }); ({ const Value t261217[] = {TX(220)}; invoke(t261216, NM(17), SITE(170922), t261217, uint32_t(1)); }); }); add(t261220, (truthy(lengthOf(how_105107, SITE(170924))) ? glue({TX(16094), ({ const Value t261218 = how_105107; ({ const Value t261219[] = {TX(2726)}; invoke(t261218, NM(17), SITE(170923), t261219, uint32_t(1)); }); }), TX(2846)}) : TX(2))); }), Value(array())})}; invoke(t261212, NM(2), SITE(170925), t261213, uint32_t(1)); }); });
}
if (truthy(({ const Value t261221 = c2_105101; !truthy(t261221) ? t261221 : Value(less(get(c2_105101, NM(1526), SITE(170926)), Value(800.0), 0)); }))) {
(void)({ const Value t261222 = g_105102; ({ const Value t261223[] = {made(SHAPE(745), {TX(16095), glue({({ const Value t261224[] = {Value((800.0 - num(get(c2_105101, NM(1526), SITE(170927)))))}; call(G.kms_5172, undefined, t261224, uint32_t(1)); }), TX(16096), ({ const Value t261225[] = {get(c2_105101, NM(135), SITE(170928)), TX(16097), TX(16098)}; call(G.by2_4945, undefined, t261225, uint32_t(3)); }), TX(16099)}), Value(array())})}; invoke(t261222, NM(2), SITE(170929), t261223, uint32_t(1)); }); });
}
(void)({ const Value t261226 = g_105102; ({ const Value t261227[] = {made(SHAPE(742), {TX(2), ({ Arr* t261228 = array(2); t261228->push(made(SHAPE(2573), {(truthy(doit_105105) ? TX(16100) : TX(16101)), ({ Value t261230; t261230 = ({ const Value t261231 = c2_105101; if (t261231.none()) goto L261229; get(t261231, NM(49), SITE(170930)); }); L261229: t261230; }), Value(!truthy(doit_105105)), Value(1.0), (truthy(({ const Value t261235 = c2_105101; !truthy(t261235) ? t261235 : Value(!truthy(stand8_105104)); })) ? glue({TX(16102), Value(G.STAND3_5068), TX(16103), ({ const Value t261232[] = {Value(250.0)}; call(G.kms_5172, undefined, t261232, uint32_t(1)); }), TX(16104), ({ const Value t261233[] = {({ const Value t261234[] = {s2_105098, c2_105101, Value(250.0), G.here_5089}; call(G.fuelBill_5071, undefined, t261234, uint32_t(4)); })}; call(G.money_4917, undefined, t261233, uint32_t(1)); }), TX(16105)}) : TX(2)), ({ const Value t261236 = no_105103; truthy(t261236) ? t261236 : stand8_105104; })})); spread(t261228, ({ const Value t261239 = ({ const Value t261237 = cars6_105100; ({ const Value t261238[] = {Value(function(w19077, "", 1, {c2_105101}, 2))}; invoke(t261237, NM(52), SITE(170931), t261238, uint32_t(1)); }); }); ({ const Value t261240[] = {Value(function(w19078, "", 1, {}, 2))}; invoke(t261239, NM(16), SITE(170932), t261240, uint32_t(1)); }); })); Value{t261228}; })})}; invoke(t261226, NM(2), SITE(170933), t261227, uint32_t(1)); }); });
return made(SHAPE(2574), {TX(2832), ({ Value t261242; t261242 = ({ const Value t261243 = c2_105101; if (t261243.none()) goto L261241; get(t261243, NM(135), SITE(170934)); }); L261241: t261242; }), (truthy(c2_105101) ? ({ const Value t261244[] = {c2_105101}; call(G.coatOf_5007, undefined, t261244, uint32_t(1)); }) : Value(0.0)), (truthy(c2_105101) ? made(SHAPE(67), {({ const Value t261245 = get(c2_105101, NM(2028), SITE(170935)); truthy(t261245) ? t261245 : Value(0.0); })}) : null), TX(2945), (truthy(c2_105101) ? ({ const Value t261246[] = {get(c2_105101, NM(135), SITE(170936))}; call(G.ours2_4937, undefined, t261246, uint32_t(1)); }) : TX(2)), (truthy(c2_105101) ? glue({TX(16106), Value(G.STAND3_5068), TX(2846)}) : TX(16107)), ({ Arr* t261247 = array(2); t261247->push(listed({TX(16108), glue({TX(15529), ({ const Value t261249 = ({ const Value t261248[] = {s2_105098, G.here_5089}; call(G.fuelPrice_5065, undefined, t261248, uint32_t(2)); }); ({ const Value t261250[] = {Value(2.0)}; invoke(t261249, NM(189), SITE(170937), t261250, uint32_t(1)); }); }), TX(16109)})})); spread(t261247, (truthy(c2_105101) ? listed({listed({TX(16110), ({ const Value t261251[] = {({ const Value t261252 = get(c2_105101, NM(1988), SITE(170938)); truthy(t261252) ? t261252 : Value(0.0); })}; call(G.kms_5172, undefined, t261251, uint32_t(1)); })}), listed({TX(2738), add(Value(Jround(num(get(get(c2_105101, NM(1742), SITE(170939)), NM(12), SITE(170940))))), TX(4856))}), listed({TX(16111), (truthy(get(c2_105101, NM(1086), SITE(170942))) ? glue({get(c2_105101, NM(1086), SITE(170941)), TX(16112)}) : TX(16113))})}) : Value(array()))); Value{t261247}; }), g_105102, (truthy(c2_105101) ? ({ const Value t261253 = G.ROADDO_5058; ({ const Value t261254[] = {Value(function(w19079, "", 1, {look7_105106}, 2))}; invoke(t261253, NM(16), SITE(170943), t261254, uint32_t(1)); }); }) : Value(array())), listed({TX(2937)})});
}
// function 160994
Value w19105(const Call& c) { (void)c;   const Value c2_105156 = c.fn->held_()[0]; const Value k_105157 = c.fn->held_()[1];  Value j_105173 = c[0]; 
return Value((((((((!(equal(j_105173, TX(3246)) && (less(get(c2_105156, NM(1893), SITE(171307)), Value(75.0), 1) || less(get(c2_105156, NM(1893), SITE(171308)), Value(0.0), 2))) && !(equal(j_105173, TX(3237)) && less(get(c2_105156, NM(1893), SITE(171309)), Value(90.0), 1))) && !truthy(({ const bool t261663 = equal(j_105173, TX(3236)); !t261663 ? Value(t261663) : ({ const bool t261662 = (less(get(c2_105156, NM(1893), SITE(171310)), Value(45.0), 1) || less(get(k_105157, NM(2071), SITE(171311)), Value(100000.0), 1)); t261662 ? Value(t261662) : get(c2_105156, NM(81), SITE(171312)); }); }))) && !truthy(({ const Value t261666 = get(c2_105156, NM(2016), SITE(171313)); !truthy(t261666) ? t261666 : ({ const Value t261664 = listed({TX(3246), TX(3237)}); ({ const Value t261665[] = {j_105173}; invoke(t261664, NM(292), SITE(171314), t261665, uint32_t(1)); }); }); }))) && !truthy(({ const Value t261669 = get(c2_105156, NM(419), SITE(171315)); !truthy(t261669) ? t261669 : ({ const Value t261667 = listed({TX(3246), TX(3237)}); ({ const Value t261668[] = {j_105173}; invoke(t261667, NM(292), SITE(171316), t261668, uint32_t(1)); }); }); }))) && !(equal(j_105173, TX(55)) && less(get(c2_105156, NM(1900), SITE(171317)), Value(80.0), 1))) && !(equal(j_105173, TX(2774)) && less(get(c2_105156, NM(1975), SITE(171318)), Value(75.0), 1))) && !(equal(j_105173, TX(2772)) && less(get(c2_105156, NM(1977), SITE(171319)), Value(75.0), 1))));
}
// function 161121
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     Value m3_105309 = c[0]; 
return (G.LANDS8_5187 = ({ const Value t262056 = get(m3_105309, NM(3975), SITE(171750)); truthy(t262056) ? t262056 : Value(array()); }));
}
// rival 161390
Value w19230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t262455 = get(self, NM(3587), SITE(172249)); needObject(t262455); Value S37_105422 = get(t262455, NM(631), SITE(172250)); Value cars6_105423 = get(t262455, NM(1417), SITE(172251)); Value track3_105424 = get(t262455, NM(1459), SITE(172252)); Value describe2_105425 = get(t262455, NM(3616), SITE(172253)); Value run9_105426 = get(get(S37_105422, NM(1826), SITE(172254)), NM(351), SITE(172255)); Value t_105427 = ({ Value t262457; t262457 = ({ const Value t262458 = run9_105426; if (t262458.none()) goto L262456; get(t262458, NM(2038), SITE(172256)); }); L262456: t262457; });
if (!truthy(t_105427)) {
return null;
}
Value c2_105428 = element(cars6_105423, get(t_105427, NM(135), SITE(172257))); Value tr_105429 = ({ const Value t262459[] = {get(t_105427, NM(135), SITE(172258))}; call(track3_105424, undefined, t262459, uint32_t(1)); }); Value car3_105430 = ({ Obj* t262460 = object(1); copyInto(t262460, ({ const Value t262461[] = {get(t_105427, NM(135), SITE(172259)), TX(38)}; call(describe2_105425, undefined, t262461, uint32_t(2)); })); Value{t262460}; }); Value g_105431 = f5051(get(c2_105428, NM(1010), SITE(172260)), MISSING); Value end_105432 = ({ Value t262462 = get(tr_105429, NM(1750), SITE(172261)); add(t262462, get(tr_105429, NM(1916), SITE(172262))); }); Value go4_105433 = ({ const Value t262463 = g_105431; ({ const Value t262464[] = {Value(function(w19231, "", 1, {}, 2))}; invoke(t262463, NM(460), SITE(172263), t262464, uint32_t(1)); }); }); double t0_105434 = (less(go4_105433, Value(0.0), 1) ? ((num(go4_105433) - ({ double t262466 = (num(element(g_105431, go4_105433)) - 0.305); (t262466 / Jmax(0.000001, ({ Value t262465 = element(g_105431, go4_105433); (num(t262465) - num(element(g_105431, (num(go4_105433) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_105435 = (num(({ const Value t262467[] = {g_105431, get(tr_105429, NM(1750), SITE(172264))}; call(G.crossing_4665, undefined, t262467, uint32_t(2)); })) - t0_105434); Value et_105436 = ({ const Value t262469 = ({ const Value t262468 = get(t_105427, NM(2107), SITE(172265)); !t262468.none() ? t262468 : get(t_105427, NM(2109), SITE(172266)); }); !t262469.none() ? t262469 : Value(base10_105435); }); double k_105437 = (base10_105435 / num(et_105436)); Value pos_105438 = Value(array());
{ double n3_105445 = 0.0;
for (; (n3_105445 < 1800.0); (n3_105445 = (n3_105445 + 1.0))) {
{
Value p_105446 = ({ const Value t262471[] = {g_105431, Value((Jmax(0.0, (t0_105434 + (({ double t262472 = (n3_105445 / 10.0); (t262472 - num(get(t_105427, NM(1496), SITE(172267)))); }) * k_105437))) * 10.0))}; call(G.along2_4663, undefined, t262471, uint32_t(2)); });
(void)({ const Value t262473 = pos_105438; ({ const Value t262474[] = {p_105446}; invoke(t262473, NM(2), SITE(172268), t262474, uint32_t(1)); }); });
if (less(p_105446, (looseEqual(get(t_105427, NM(2107), SITE(172271)), null) ? Value((num(get(tr_105429, NM(1750), SITE(172269))) * 0.4)) : get(tr_105429, NM(1750), SITE(172270))), 3)) {
break;
}
}
} }
Value all6_105439 = (looseEqual(get(t_105427, NM(2107), SITE(172274)), null) ? f5056(pos_105438, Value((num(get(tr_105429, NM(1750), SITE(172272))) * 0.4)), end_105432) : f5056(pos_105438, get(tr_105429, NM(1750), SITE(172273)), end_105432)); Value own9_105440 = ({ Obj* t262475 = object(3); copyInto(t262475, car3_105430); t262475->put(NM(1918), get(get(c2_105428, NM(1196), SITE(172275)), NM(1918), SITE(172276))); t262475->put(NM(2354), get(c2_105428, NM(2354), SITE(172277))); Value{t262475}; }); Value v_105441 = ({ Value t262476 = get(own9_105440, NM(2354), SITE(172278)); Value t262477 = get(c2_105428, NM(2392), SITE(172279)); f5058(own9_105440, t262476, t262477, all6_105439, get(tr_105429, NM(1750), SITE(172280))); }); Value d_105442 = ({ const Value t262478 = self; ({ const Value t262479[] = {run9_105426}; invoke(t262478, NM(881), SITE(172281), t262479, uint32_t(1)); }); }); Value x_105443 = (looseEqual(get(t_105427, NM(2107), SITE(172283)), null) ? null : add(({ const Value t262480[] = {all6_105439, get(tr_105429, NM(1750), SITE(172282))}; call(G.crossing_4665, undefined, t262480, uint32_t(2)); }), d_105442));
return made(SHAPE(2616), {get(t_105427, NM(64), SITE(172284)), all6_105439, get(t_105427, NM(135), SITE(172285)), d_105442, x_105443, (looseEqual(get(t_105427, NM(2107), SITE(172287)), null) ? Value((num(get(tr_105429, NM(1750), SITE(172286))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2617), {get(t_105427, NM(135), SITE(172288)), ({ Value t262483 = get(own9_105440, NM(1917), SITE(172289)); add(t262483, Value(({ Value t262482 = get(c2_105428, NM(2392), SITE(172290)); (num(t262482) * ({ Value t262481 = get(own9_105440, NM(1898), SITE(172291)); (num(t262481) - num(get(own9_105440, NM(1917), SITE(172292)))); })); }))); }), all6_105439, get(v_105441, NM(0), SITE(172293)), get(v_105441, NM(1919), SITE(172294)), d_105442})});
}
// function 161451
Value w19241(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_105479 = c.fn->held_()[0]; const Value t0_105480 = c.fn->held_()[1]; const Value broke_105476 = c.fn->held_()[2]; const Value S37_105478 = c.fn->held_()[3]; const Value car3_105475 = c.fn->held_()[4];   
Value t_105481 = get(host4_105479, NM(966), SITE(172454));
if (((((num(({ const Value t262593 = global(NM(1058), SITE(172455)); invoke(t262593, NM(966), SITE(172456), nullptr, uint32_t(0)); })) - num(t0_105480)) > 900.0) && less(get(t_105481, NM(2370), SITE(172457)), Value(0.0), 1)) || ((num(({ const Value t262594 = global(NM(1058), SITE(172458)); invoke(t262594, NM(966), SITE(172459), nullptr, uint32_t(0)); })) - num(t0_105480)) > 9000.0))) {
{
(void)({ const Value t262595 = host4_105479; ({ const Value t262596[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t262595, NM(2366), SITE(172460), t262596, uint32_t(2)); }); });
(void)({ const Value t262597[] = {get(self, NM(208), SITE(172462))}; call(global(NM(2383), SITE(172461)), undefined, t262597, uint32_t(1)); });
if (truthy(broke_105476)) {
(void)({ const Value t262599 = ({ const Value t262598[] = {Value(function(w19242, "", 0, {host4_105479, S37_105478, car3_105475, broke_105476, self}, 2)), Value(200.0)}; call(global(NM(2386), SITE(172463)), undefined, t262598, uint32_t(2)); }); set(self, NM(208), t262599, SITE(172464)); t262599; });
}
}
}
return undefined;
}
// function 163512
Value w19487(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106023 = c[0]; 
double a2_106024 = (truthy(get(get(c2_106023, NM(77), SITE(173623)), NM(3493), SITE(173624))) ? 0.5 : (num(get(c2_106023, NM(147), SITE(173622))) * 1.9)); double R4_106025 = 1.08; double Y_106026 = ({ Value t263978 = get(get(c2_106023, NM(549), SITE(173625)), NM(113), SITE(173626)); (num(t263978) - ({ double t263977 = (G.HIGH6_5267 - 0.45); (t263977 * num(get(get(c2_106023, NM(549), SITE(173627)), NM(158), SITE(173628)))); })); });
(void)({ const Value t263979 = get(c2_106023, NM(236), SITE(173629)); ({ const Value t263980[] = {({ const Value t263981 = c2_106023; ({ const Value t263982[] = {get(get(c2_106023, NM(663), SITE(173630)), NM(1709), SITE(173631))}; invoke(t263981, NM(108), SITE(173632), t263982, uint32_t(1)); }); }), Value(Y_106026), Value(function(w19488, "", 1, {Value(a2_106024), Value(R4_106025)}, 2))}; invoke(t263979, NM(53), SITE(173633), t263980, uint32_t(3)); }); });
return undefined;
}
// side5 163686
Value w19515(const Call& c) { (void)c;     Value G17_106125 = c[0]; 
return Value((truthy(get(G17_106125, NM(582), SITE(173815))) ? (-1.0) : 1.0));
}
// has8 164496
Value w19668(const Call& c) { Globals& G = *now_; (void)c;     Value H6_106381 = c[0]; Value k_106382 = c[1]; 
return Value(({ Value t264854 = ({ const Value t264851 = ({ Value t264849; t264849 = ({ const Value t264850 = H6_106381; if (t264850.none()) goto L264848; get(t264850, NM(2027), SITE(174352)); }); L264848: t264849; }); !t264851.none() ? t264851 : Value(25.0); }); less(t264854, element(({ const Value t264852 = G.OWNED_5364; ({ const Value t264853[] = {Value(function(w19669, "", 1, {k_106382}, 2))}; invoke(t264852, NM(370), SITE(174353), t264853, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 165153
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106540 = c[0]; 
double u_106541 = Jmod((num(get(c2_106540, NM(147), SITE(174679))) * 0.13), 1.0); Value a2_106542 = ({ const Value t265377[] = {Value((num(get(get(c2_106540, NM(663), SITE(174680)), NM(12), SITE(174681))) - 0.1)), add(get(get(c2_106540, NM(663), SITE(174682)), NM(12), SITE(174683)), Value(0.9)), Value(((u_106541 < 0.7) ? (u_106541 / 0.7) : 1.0))}; call(G.mix24_5349, undefined, t265377, uint32_t(3)); });
if ((!equal(get(get(c2_106540, NM(77), SITE(174684)), NM(1370), SITE(174685)), TX(4103)) && !equal(get(get(c2_106540, NM(77), SITE(174686)), NM(1370), SITE(174687)), TX(4106)))) {
return undefined;
}
(void)({ const Value t265378 = get(c2_106540, NM(236), SITE(174688)); ({ const Value t265379[] = {({ const Value t265380 = c2_106540; ({ const Value t265381[] = {a2_106542}; invoke(t265380, NM(108), SITE(174689), t265381, uint32_t(1)); }); }), Value(({ Value t265383 = get(get(c2_106540, NM(549), SITE(174690)), NM(8), SITE(174691)); (num(t265383) - ({ double t265382 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_106540, NM(147), SITE(174692))) * 2.0)))) * ((u_106541 < 0.7) ? 1.0 : 0.0))); (t265382 * num(get(get(c2_106540, NM(549), SITE(174693)), NM(158), SITE(174694)))); })); })), Value(function(w19732, "", 1, {c2_106540, Value(u_106541)}, 2))}; invoke(t265378, NM(53), SITE(174695), t265379, uint32_t(3)); }); });
return undefined;
}
// extras 165458
Value w19805(const Call& c) { (void)c;      
return undefined;
}
// function 165950
Value w19863(const Call& c) { Globals& G = *now_; (void)c;   const Value r_106903 = c.fn->held_()[0]; const Value t_106892 = c.fn->held_()[1];  Value p2_106904 = c[0]; 
(void)({ const Value t266471 = p2_106904; ({ const Value t266472[] = {Value(0.0), Value(0.0), r_106903, TX(1761)}; invoke(t266471, NM(137), SITE(175390), t266472, uint32_t(4)); }); });
(void)({ const Value t266473 = p2_106904; ({ const Value t266474[] = {Value(0.0), Value(0.0), Value((num(r_106903) * 0.55)), TX(3895)}; invoke(t266473, NM(137), SITE(175391), t266474, uint32_t(4)); }); });
(void)({ const Value t266475 = p2_106904; ({ const Value t266476[] = {Value(0.0), Value(0.0), Value((num(r_106903) * 0.16)), TX(1761), Value(0.0)}; invoke(t266475, NM(137), SITE(175392), t266476, uint32_t(5)); }); });
{ double n3_106905 = 0.0;
for (; (n3_106905 < 12.0); (n3_106905 = (n3_106905 + 1.0))) {
(void)({ const Value t266478 = p2_106904; ({ const Value t266479[] = {listed({listed({Value(((std::cos(({ double t266481 = (({ double t266480 = n3_106905; (t266480 * num(G.TAU75_5399)); }) / 12.0); (t266481 + (num(t_106892) * 0.5)); })) * num(r_106903)) * 0.78)), Value(((std::sin(({ double t266483 = (({ double t266482 = n3_106905; (t266482 * num(G.TAU75_5399)); }) / 12.0); (t266483 + (num(t_106892) * 0.5)); })) * num(r_106903)) * 0.78))}), listed({Value((std::cos((({ double t266485 = (({ double t266484 = n3_106905; (t266484 * num(G.TAU75_5399)); }) / 12.0); (t266485 + (num(t_106892) * 0.5)); }) + 0.12)) * num(r_106903))), Value((std::sin((({ double t266487 = (({ double t266486 = n3_106905; (t266486 * num(G.TAU75_5399)); }) / 12.0); (t266487 + (num(t_106892) * 0.5)); }) + 0.12)) * num(r_106903)))})}), TX(5405), Value(0.05)}; invoke(t266478, NM(198), SITE(175393), t266479, uint32_t(3)); }); });
} }
return undefined;
}
// play 165980
Value w19878(const Call& c) { Globals& G = *now_; (void)c;   const Value d_106941 = c.fn->held_()[0];  Value c2_106942 = c[0]; 
const Value t266544 = c2_106942; needObject(t266544); Value P15_106943 = get(t266544, NM(663), SITE(175425)); Value G17_106944 = get(t266544, NM(441), SITE(175426)); Value v_106945 = ({ const Value t266545[] = {d_106941}; call(G.kin2_5405, undefined, t266545, uint32_t(1)); }); Value who4_106946 = (truthy(v_106945) ? TX(2840) : TX(2821)); double a2_106947 = ({ Value t266546 = add(get(P15_106943, NM(152), SITE(175427)), Value(0.35)); Jmin(num(t266546), (num(get(P15_106943, NM(315), SITE(175428))) - 2.0)); }); Value y_106948 = ({ const Value t266547[] = {TX(2925), Value((a2_106947 + 0.9))}; construct(G.Way2_5242, t266547, uint32_t(2)); }); Value z_106949 = ({ const Value t266548[] = {who4_106946, add(get(P15_106943, NM(315), SITE(175429)), Value(0.5))}; construct(G.Way2_5242, t266548, uint32_t(2)); });
(void)({ const Value t266549 = y_106948; ({ const Value t266550[] = {Value((-1.0))}; invoke(t266549, NM(674), SITE(175430), t266550, uint32_t(1)); }); });
Value L3_106950 = (truthy(v_106945) ? listed({TX(4406), TX(4409), TX(4414)}) : listed({TX(4411)}));
(void)({ const Value t266561 = ({ const Value t266559 = ({ const Value t266557 = ({ const Value t266555 = ({ const Value t266553 = ({ const Value t266551 = z_106949; ({ const Value t266552[] = {Value((a2_106947 + 1.5)), Value(1.6)}; invoke(t266551, NM(945), SITE(175431), t266552, uint32_t(2)); }); }); ({ const Value t266554[] = {Value((-1.0))}; invoke(t266553, NM(674), SITE(175432), t266554, uint32_t(1)); }); }); ({ const Value t266556[] = {TX(62), Value((truthy(v_106945) ? 3.4 : 4.2))}; invoke(t266555, NM(949), SITE(175433), t266556, uint32_t(2)); }); }); ({ const Value t266558[] = {(truthy(v_106945) ? TX(837) : TX(511)), Value(3.0)}; invoke(t266557, NM(949), SITE(175434), t266558, uint32_t(2)); }); }); ({ const Value t266560[] = {TX(861), Value(3.4)}; invoke(t266559, NM(949), SITE(175435), t266560, uint32_t(2)); }); }); invoke(t266561, NM(75), SITE(175436), nullptr, uint32_t(0)); });
Value out10_106951 = ({ const Value t266562[] = {TX(2925), Value((a2_106947 + 0.45))}; construct(G.Way2_5242, t266562, uint32_t(2)); });
(void)({ const Value t266571 = ({ const Value t266569 = ({ const Value t266567 = ({ const Value t266565 = ({ const Value t266563 = out10_106951; ({ const Value t266564[] = {Value(1.0)}; invoke(t266563, NM(674), SITE(175437), t266564, uint32_t(1)); }); }); ({ const Value t266566[] = {TX(807), Value(4.4)}; invoke(t266565, NM(949), SITE(175438), t266566, uint32_t(2)); }); }); ({ const Value t266568[] = {TX(1044), Value(3.0)}; invoke(t266567, NM(949), SITE(175439), t266568, uint32_t(2)); }); }); ({ const Value t266570[] = {TX(997), Value(5.0)}; invoke(t266569, NM(949), SITE(175440), t266570, uint32_t(2)); }); }); invoke(t266571, NM(75), SITE(175441), nullptr, uint32_t(0)); });
double len2_106952 = (truthy(v_106945) ? 11.6 : 7.2);
return made(SHAPE(958), {Value(len2_106952), Value(function(w19879, "view", 1, {Value(a2_106947)}, 2)), ({ const Value t266572 = L3_106950; ({ const Value t266573[] = {Value(function(w19880, "", 2, {who4_106946}, 2))}; invoke(t266572, NM(16), SITE(175442), t266573, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value(len2_106952)})}), Value(function(w19881, "at", 1, {out10_106951, z_106949}, 2))});
}
// at 165993
Value w19884(const Call& c) { (void)c;   const double a2_106960 = num(c.fn->held_()[0]); const Value z_106961 = c.fn->held_()[1];  Value t_106962 = c[0]; 
return made(SHAPE(1066), {listed({made(SHAPE(959), {TX(2925), Value((a2_106960 + 0.45)), Value(1.0), (less(t_106962, Value(3.4), 0) ? TX(997) : TX(1015)), t_106962}), ({ const Value t266592 = z_106961; ({ const Value t266593[] = {t_106962}; invoke(t266592, NM(53), SITE(175453), t266593, uint32_t(1)); }); })})});
}
// function 167842
Value w20081(const Call& c) { (void)c;      
return Value(1.0);
}
// open 168299
Value w20135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_107592 = c[0]; Value t268020 = c[1]; if (t268020.undef()) t268020 = null; Value only2_107593 = t268020; 
(void)({ const Value t268021 = room8_107592; set(self, NM(435), t268021, SITE(176595)); t268021; });
Value c2_107594 = get(self, NM(2047), SITE(176596));
if ((!truthy(c2_107594) || !truthy(get(self, NM(657), SITE(176597))))) {
return get(self, NM(4042), SITE(176598));
}
if (!equal(get(self, NM(2019), SITE(176599)), c2_107594)) {
{
(void)({ const Value t268022 = c2_107594; set(self, NM(2019), t268022, SITE(176600)); t268022; });
(void)({ const Value t268023 = get(self, NM(4040), SITE(176601)); invoke(t268023, NM(193), SITE(176602), nullptr, uint32_t(0)); });
(void)({ const Value t268024 = get(self, NM(542), SITE(176603)); invoke(t268024, NM(193), SITE(176604), nullptr, uint32_t(0)); });
(void)({ const Value t268025 = construct(global(NM(472), SITE(176605)), nullptr, uint32_t(0)); set(self, NM(2157), t268025, SITE(176606)); t268025; });
}
}
Value id_107595 = (truthy(only2_107593) ? ({ const Value t268028 = ({ const Value t268027 = ({ Arr* t268026 = array(1); spread(t268026, only2_107593); Value{t268026}; }); invoke(t268027, NM(67), SITE(176607), nullptr, uint32_t(0)); }); invoke(t268028, NM(17), SITE(176608), nullptr, uint32_t(0)); }) : room8_107592);
if (truthy(({ const Value t268033 = ({ const Value t268029 = get(self, NM(542), SITE(176609)); ({ const Value t268030[] = {id_107595}; invoke(t268029, NM(57), SITE(176610), t268030, uint32_t(1)); }); }); truthy(t268033) ? t268033 : Value(({ Value t268032 = get(self, NM(1583), SITE(176611)); less(t268032, ({ const Value t268031 = global(NM(529), SITE(176612)); invoke(t268031, NM(966), SITE(176613), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4042), SITE(176614));
}
(void)({ const Value t268034 = get(self, NM(542), SITE(176615)); ({ const Value t268035[] = {id_107595}; invoke(t268034, NM(247), SITE(176616), t268035, uint32_t(1)); }); });
return ({ const Value t268040 = ({ const Value t268038 = ({ const Value t268036 = self; ({ const Value t268037[] = {c2_107594, room8_107592, only2_107593}; invoke(t268036, NM(597), SITE(176617), t268037, uint32_t(3)); }); }); ({ const Value t268039[] = {Value(function(w20136, "", 1, {id_107595, self}, 2))}; invoke(t268038, NM(2643), SITE(176618), t268039, uint32_t(1)); }); }); set(self, NM(4042), t268040, SITE(176619)); t268040; });
}
// function 168348
Value w20147(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_107601 = c.fn->held_()[0];  Value k_107628 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t268126[] = {I2_107601, k_107628}; call(G.takes_5522, undefined, t268126, uint32_t(2)); }), SITE(176680))));
}
// function 168857
Value w20217(const Call& c) { (void)c;     Value a2_107819 = c[0]; Value b_107820 = c[1]; 
return Value(({ Value t268963 = element(a2_107819, 0.0); (num(t268963) - num(element(b_107820, 0.0))); }));
}
// function 169495
Value w20336(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108184 = c.fn->held_()[0]; const Value h4_108185 = c.fn->held_()[1]; const Value s2_108186 = c.fn->held_()[2];  Value p2_108187 = c[0]; 
(void)({ const Value t270090 = p2_108187; ({ const Value t270091[] = {Value((num(w_108184) / 2.0)), Value((num(w_108184) * 0.55)), Value(0.4)}; invoke(t270090, NM(330), SITE(178645), t270091, uint32_t(3)); }); });
(void)({ const Value t270092 = p2_108187; ({ const Value t270093[] = {Value(0.0), Value(0.0), w_108184, h4_108185, TX(16987), G.INK15_5544, Value(0.01)}; invoke(t270092, NM(152), SITE(178646), t270093, uint32_t(7)); }); });
(void)({ const Value t270094 = p2_108187; ({ const Value t270095[] = {Value(((num(w_108184) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_108185, TX(16988), Value(0.0)}; invoke(t270094, NM(152), SITE(178647), t270095, uint32_t(6)); }); });
(void)({ const Value t270096 = p2_108187; ({ const Value t270097[] = {Value(0.0), Value((num(h4_108185) - 0.05)), w_108184, Value(0.05), TX(16989), Value(0.0)}; invoke(t270096, NM(152), SITE(178648), t270097, uint32_t(6)); }); });
(void)({ const Value t270098 = p2_108187; ({ const Value t270099[] = {s2_108186, Value((num(w_108184) / 2.0)), Value((num(h4_108185) * 0.32)), Value(0.075), TX(16990), TX(11), Value(600.0)}; invoke(t270098, NM(147), SITE(178649), t270099, uint32_t(7)); }); });
return undefined;
}
// spot4 169578
Value w20357(const Call& c) { (void)c;     Value P15_108238 = c[0]; 
return Value(({ Value t270196 = add(get(P15_108238, NM(152), SITE(178718)), Value(0.3)); Jmin(num(t270196), (num(get(P15_108238, NM(315), SITE(178719))) - 1.6)); }));
}
// S35 169722
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value t_108279 = c[0]; Value a2_108280 = c[1]; Value b_108281 = c[2]; 
return ({ const Value t270234[] = {Value(({ double t270235 = (num(t_108279) - num(a2_108280)); (t270235 / (num(b_108281) - num(a2_108280))); }))}; call(G.ease22_5569, undefined, t270234, uint32_t(1)); });
}
// function 170664
Value w20518(const Call& c) { Globals& G = *now_; (void)c;   const double g_108795 = num(c.fn->held_()[0]); const Value q2_108792 = c.fn->held_()[1];  Value p2_108796 = c[0]; 
(void)({ const Value t271464 = p2_108796; ({ const Value t271465[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2448), Value(double(i32((236.0 * g_108795)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_108795)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_108795)) | i32(0.0))), TX(21)}), G.INK17_5597, Value(0.012)}; invoke(t271464, NM(236), SITE(179502), t271465, uint32_t(4)); }); });
(void)({ const Value t271466 = p2_108796; ({ const Value t271467[] = {get(q2_108792, NM(496), SITE(179503)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2448), Value(double(i32((90.0 * g_108795)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_108795)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_108795)) | i32(0.0))), TX(21)})}; invoke(t271466, NM(147), SITE(179504), t271467, uint32_t(5)); }); });
return undefined;
}
// quiet 171057
Value w20565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271974; t271974 = ({ const Value t271975 = get(get(self, NM(3587), SITE(179882)), NM(930), SITE(179883)); if (t271975.none()) goto L271973; invoke(t271975, NM(4041), SITE(179884), nullptr, uint32_t(0)); }); L271973: t271974; });
if (truthy(get(self, NM(1972), SITE(179885)))) {
{
(void)({ const Value t271976 = null; set(self, NM(1972), t271976, SITE(179886)); t271976; });
(void)({ Value t271978; t271978 = ({ const Value t271979 = get(get(self, NM(3587), SITE(179887)), NM(959), SITE(179888)); if (t271979.none()) goto L271977; invoke(t271979, NM(859), SITE(179889), nullptr, uint32_t(0)); }); L271977: t271978; });
}
}
return undefined;
}
// heap 171686
Value w20624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109303 = c[0]; 
const Value t272997 = self; needObject(t272997); Value L3_109304 = get(t272997, NM(186), SITE(180850)); Value w_109305 = get(t272997, NM(4), SITE(180851)); Value low9_109306 = get(t272997, NM(468), SITE(180852)); Value k_109307 = get(L3_109304, NM(158), SITE(180853));
if (truthy(low9_109306)) {
return listed({({ Value t272998 = element(get(L3_109304, NM(1088), SITE(180854)), 1.0); add(t272998, Value((((num(s2_109303) - 2.0) * 0.168) * num(k_109307)))); }), add(({ Value t273004 = ({ Value t273000 = get(L3_109304, NM(550), SITE(180855)); add(t273000, Value(({ double t272999 = (0.036 * num(k_109307)); (t272999 * G.F5_5658); }))); }); add(t273004, Value((0.5 * ({ double t273003 = ({ Value t273001 = get(L3_109304, NM(13), SITE(180856)); (num(t273001) - num(get(L3_109304, NM(550), SITE(180857)))); }); (t273003 - ({ double t273002 = (0.066 * num(k_109307)); (t273002 * G.F5_5658); })); })))); }), Value(4.0))});
}
bool back5_109308 = less(s2_109303, Value(3.0), 0);
return (back5_109308 ? listed({Value(({ double t273005 = (num(w_109305) * 0.585); (t273005 + (((num(s2_109303) - 1.0) * 0.16) * num(k_109307))); })), add(({ Value t273007 = get(L3_109304, NM(550), SITE(180858)); add(t273007, Value(({ double t273006 = (0.045 * num(k_109307)); (t273006 * G.F5_5658); }))); }), Value(6.0))}) : listed({Value(({ double t273008 = (num(w_109305) * 0.585); (t273008 + (((num(s2_109303) - 3.5) * 0.16) * num(k_109307))); })), ({ Value t273012 = add(({ Value t273010 = get(L3_109304, NM(550), SITE(180859)); add(t273010, Value(({ double t273009 = (0.045 * num(k_109307)); (t273009 * G.F5_5658); }))); }), Value(8.0)); add(t273012, Value(({ double t273011 = (0.078 * num(k_109307)); (t273011 * G.F5_5658); }))); })}));
}
// land2 171703
Value f20628(double i_109330) { Globals& G = *now_; 
double s2_109331 = double(i32((i_109330 / 10.0)) | i32(0.0)); double q2_109332 = Jmod(i_109330, 10.0);
return ({ const Value t273061[] = {f20627(s2_109331), Value((num(element(G.LOTTIME_5649, s2_109331)) - 0.02)), Value(((q2_109332 + 1.0) / 10.0))}; call(G.mix35_5655, undefined, t273061, uint32_t(3)); });
}
// function 172447
Value w20740(const Call& c) { Globals& G = *now_; (void)c;   const Value b_109692 = c.fn->held_()[0];  Value p_109698 = c[0]; 
return ({ const Value t274015 = get(G.PLACES7_5648, NM(2975), SITE(181540)); ({ const Value t274016[] = {p_109698, b_109692}; invoke(t274015, NM(113), SITE(181541), t274016, uint32_t(2)); }); });
}
// cup 172633
Value w20764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109838 = c[0]; Value a2_109839 = c[1]; Value b_109840 = c[2]; Value lit7_109841 = c[3]; 
(void)({ const Value t274294 = p_109838; ({ const Value t274295[] = {a2_109839, b_109840, Value(function(w20765, "", 1, {b_109840, lit7_109841, self}, 2))}; invoke(t274294, NM(447), SITE(181732), t274295, uint32_t(3)); }); });
return undefined;
}
// lines4 172838
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value p_110001 = c[0]; Value a2_110002 = c[1]; Value y_110003 = c[2]; Value w_110004 = c[3]; Value n3_110005 = c[4]; Value t274595 = c[5]; if (t274595.undef()) t274595 = TX(17506); Value c2_110006 = t274595; 
{ double i_110007 = 0.0;
for (; less(Value(i_110007), n3_110005, 0); (i_110007 = (i_110007 + 1.0))) {
(void)({ const Value t274597 = p_110001; ({ const Value t274598[] = {a2_110002, Value((num(y_110003) - (i_110007 * 0.0095))), Value((num(w_110004) * (({ double t274600 = i_110007; (t274600 == (num(n3_110005) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t274599[] = {Value(i_110007), Value(double(i32((num(a2_110002) * 99.0)) | i32(0.0)))}; call(G.hash_228, undefined, t274599, uint32_t(2)); }))))))), Value(0.0034), c2_110006, Value(0.0)}; invoke(t274597, NM(152), SITE(181844), t274598, uint32_t(6)); }); });
} }
return undefined;
}
// function 172857
Value w20798(const Call& c) { Globals& G = *now_; (void)c;   const double w_110012 = num(c.fn->held_()[0]); const Value k_110010 = c.fn->held_()[1];  Value p2_110022 = c[0]; 
double W9_110023 = (w_110012 / num(k_110010));
{ double i_110024 = 0.0;
for (; (i_110024 < 15.0); (i_110024 = (i_110024 + 1.0))) {
{
double a2_110025 = (0.3 + ((W9_110023 - 0.6) * num(({ const Value t274653[] = {Value(i_110024), Value(2.0)}; call(G.hash_228, undefined, t274653, uint32_t(2)); })))); double l_110026 = (0.25 + (0.7 * num(({ const Value t274654[] = {Value(i_110024), Value(3.0)}; call(G.hash_228, undefined, t274654, uint32_t(2)); }))));
(void)({ const Value t274655 = p2_110022; ({ const Value t274656[] = {listed({listed({Value(a2_110025), Value(0.05)}), listed({Value((a2_110025 + (0.16 * (num(({ const Value t274657[] = {Value(i_110024), Value(4.0)}; call(G.hash_228, undefined, t274657, uint32_t(2)); })) - 0.5)))), Value(l_110026)})}), (truthy(Jmod(i_110024, 2.0)) ? TX(17512) : TX(17513)), Value(0.025)}; invoke(t274655, NM(198), SITE(181877), t274656, uint32_t(3)); }); });
}
} }
(void)({ const Value t274658 = p2_110022; ({ const Value t274659[] = {Value(0.0), Value(0.02), Value(W9_110023), Value(0.02), TX(17514), Value(0.0)}; invoke(t274658, NM(152), SITE(181878), t274659, uint32_t(6)); }); });
return undefined;
}
// function 173802
Value w20950(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110415 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_110416 = c[0]; 
return ({ const Value t275812[] = {p3_110416, Value((0.18 + (0.034 * num(i_110415->v))))}; call(G.spanner_1716, undefined, t275812, uint32_t(2)); });
}
// live 173927
Value w20969(const Call& c) { Globals& G = *now_; (void)c;     Value p_110460 = c[0]; Value t_110461 = c[1]; 
double X_110462 = 0.74; double Y_110463 = 0.022; double W9_110464 = 0.52; double H6_110465 = 0.375; Value u_110466 = ({ const Value t275957[] = {t_110461, Value(1.1), Value(2.3)}; call(G.st3_5683, undefined, t275957, uint32_t(3)); }); double c2_110467 = std::cos((M_PI * num(u_110466)));
(void)({ const Value t275958 = p_110460; ({ const Value t275959[] = {listed({listed({Value(((X_110462 - W9_110464) + 0.01)), Value((Y_110463 - 0.008))}), listed({Value(((X_110462 + W9_110464) + 0.01)), Value((Y_110463 - 0.008))}), listed({Value(((X_110462 + W9_110464) + 0.01)), Value(((Y_110463 + H6_110465) - 0.01))}), listed({Value(((X_110462 - W9_110464) + 0.01)), Value(((Y_110463 + H6_110465) - 0.01))})}), TX(17575), Value(0.0)}; invoke(t275958, NM(236), SITE(182373), t275959, uint32_t(3)); }); });
Value left_110468 = Value(function(w20970, "left", 1, {Value(W9_110464), Value(H6_110465)}, 2)); Value eleven_110469 = Value(function(w20972, "eleven", 1, {Value(W9_110464), Value(H6_110465)}, 2));
Value front6_110470 = Value(function(w20975, "front6", 1, {Value(W9_110464), Value(H6_110465)}, 2));

if (less(u_110466, Value(1.0), 3)) {
(void)({ const Value t275960 = p_110460; ({ const Value t275961[] = {Value((X_110462 - W9_110464)), Value(Y_110463), left_110468}; invoke(t275960, NM(447), SITE(182374), t275961, uint32_t(3)); }); });
} else {
(void)({ const Value t275962 = p_110460; ({ const Value t275963[] = {Value((X_110462 - W9_110464)), Value(Y_110463), Value(function(w20978, "", 1, {Value(W9_110464), Value(H6_110465), Value(Y_110463)}, 2))}; invoke(t275962, NM(447), SITE(182375), t275963, uint32_t(3)); }); });
}
(void)f20977(1.0, eleven_110469, p_110460, X_110462, Y_110463);
if (less(u_110466, Value(1.0), 0)) {
{
if ((c2_110467 > 0.0)) {
(void)f20977(Jmax(0.01, c2_110467), front6_110470, p_110460, X_110462, Y_110463);
} else {
(void)({ const Value t275964 = p_110460; ({ const Value t275965[] = {Value((X_110462 + (c2_110467 * W9_110464))), Value(Y_110463), left_110468, Value(0.0), Value(Jmax(0.01, (-c2_110467))), Value(1.0)}; invoke(t275964, NM(447), SITE(182376), t275965, uint32_t(6)); }); });
}
(void)({ const Value t275966 = p_110460; ({ const Value t275967[] = {Value(Jmin(X_110462, (X_110462 + (c2_110467 * W9_110464)))), Value(Y_110463), Value((std::fabs(c2_110467) * W9_110464)), Value(H6_110465), glue({TX(17690), Value((0.28 * (1.0 - std::fabs(c2_110467)))), TX(21)}), Value(0.0)}; invoke(t275966, NM(152), SITE(182377), t275967, uint32_t(6)); }); });
}
}
Value n3_110472 = ({ const Value t275968[] = {Value(((num(t_110461) - 4.1) / 1.1))}; call(G.clamp52_5727, undefined, t275968, uint32_t(1)); });
if (less(n3_110472, Value(0.0), 1)) {
{
Value P15_110487 = Value(array());
{ double i_110488 = 0.0;
for (; ({ double t275970 = i_110488; (t275970 <= (40.0 * num(n3_110472))); }); (i_110488 = (i_110488 + 1.0))) {
{
double a2_110489 = (0.75 - ((i_110488 / 40.0) * 6.7));
(void)({ const Value t275971 = P15_110487; ({ const Value t275972[] = {listed({Value((((X_110462 + 0.285) + (0.136 * std::cos(a2_110489))) + (0.003 * num(({ const Value t275973[] = {Value(i_110488)}; call(G.sin9_5731, undefined, t275973, uint32_t(1)); }))))), Value((((Y_110463 + 0.199) + (0.113 * std::sin(a2_110489))) + ((0.004 * i_110488) / 40.0)))})}; invoke(t275971, NM(2), SITE(182378), t275972, uint32_t(1)); }); });
}
} }
(void)({ const Value t275974 = p_110460; ({ const Value t275975[] = {P15_110487, TX(17053), Value(0.006)}; invoke(t275974, NM(198), SITE(182379), t275975, uint32_t(3)); }); });
}
}
return undefined;
}
// live 174794
Value w21085(const Call& c) { Globals& G = *now_; (void)c;     Value p_110876 = c[0]; Value t_110877 = c[1]; Value q2_110878 = c[2]; 
if (equal(get(q2_110878, NM(946), SITE(182901)), TX(703))) {
(void)({ const Value t276874[] = {p_110876, Value(0.56), Value(0.03), TX(4116), Value(0.9)}; call(G.MUG_5841, undefined, t276874, uint32_t(5)); });
}
if (equal(get(q2_110878, NM(946), SITE(182902)), TX(702))) {
{
(void)({ const Value t276875 = p_110876; ({ const Value t276876[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17795), G.INK22_5781, Value(0.003), Value(0.001)}; invoke(t276875, NM(152), SITE(182903), t276876, uint32_t(8)); }); });
(void)({ const Value t276877 = p_110876; ({ const Value t276878[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4521), Value(0.0)}; invoke(t276877, NM(152), SITE(182904), t276878, uint32_t(6)); }); });
}
}
return undefined;
}
// function 174831
Value w21091(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110882 = c.fn->held_()[0];  Value p2_110892 = c[0]; 
(void)({ const Value t276937 = p2_110892; ({ const Value t276938[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4436), G.INK22_5781, Value(0.002), Value(0.0015)}; invoke(t276937, NM(152), SITE(182929), t276938, uint32_t(8)); }); });
(void)({ const Value t276939 = p2_110892; ({ const Value t276940[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t276941 = p2_110892; ({ const Value t276942[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17806)}), listed({Value(0.4), TX(17859)}), listed({Value(1.0), TX(17860)})}; invoke(t276941, NM(251), SITE(182930), t276942, uint32_t(7)); }); }), Value(0.0)}; invoke(t276939, NM(152), SITE(182931), t276940, uint32_t(6)); }); });
(void)({ const Value t276943 = p2_110892; ({ const Value t276944[] = {Value(0.15), Value(0.055), Value(function(w21092, "", 1, {q2_110882}, 2))}; invoke(t276943, NM(447), SITE(182932), t276944, uint32_t(3)); }); });
(void)({ const Value t276945[] = {p2_110892, Value(0.15), Value(0.225), TX(17767)}; call(G.magnet_5826, undefined, t276945, uint32_t(4)); });
return undefined;
}
// function 175743
Value w21248(const Call& c) { (void)c;     Value p2_111296 = c[0]; 
(void)({ const Value t278149 = p2_111296; ({ const Value t278150[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(866), {Value(0.0), Value(1.0)})}; invoke(t278149, NM(957), SITE(183453), t278150, uint32_t(5)); }); });
(void)({ const Value t278151 = p2_111296; ({ const Value t278152[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t278151, NM(329), SITE(183454), t278152, uint32_t(5)); }); });
return undefined;
}
// function 176208
Value w21349(const Call& c) { (void)c;     Value p3_111613 = c[0]; 
(void)({ const Value t278943 = p3_111613; ({ const Value t278944[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17836), Value(0.006), Value(0.003)}; invoke(t278943, NM(152), SITE(183822), t278944, uint32_t(8)); }); });
(void)({ const Value t278945 = p3_111613; ({ const Value t278946[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17836), Value(0.004), Value(0.003)}; invoke(t278945, NM(152), SITE(183823), t278946, uint32_t(8)); }); });
(void)({ const Value t278947 = p3_111613; ({ const Value t278948[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17836), Value(0.003)}; invoke(t278947, NM(198), SITE(183824), t278948, uint32_t(3)); }); });
return undefined;
}
// function 176336
Value w21374(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111694 = c.fn->held_()[0];  Value p2_111695 = c[0]; 
if (less(u_111694, Value(1.0), 0)) {
(void)({ const Value t279135 = p2_111695; ({ const Value t279136[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18233), G.INK22_5781, Value(0.004), Value(0.002)}; invoke(t279135, NM(152), SITE(183902), t279136, uint32_t(8)); }); });
}
return undefined;
}
// function 176385
Value w21385(const Call& c) { Globals& G = *now_; (void)c;     Value p_111719 = c[0]; Value w_111720 = c[1]; Value h4_111721 = c[2]; 
(void)({ const Value t279196[] = {p_111719, w_111720, h4_111721, TX(18246)}; call(G.speck2_5835, undefined, t279196, uint32_t(4)); });
return undefined;
}
// does 176541
Value w21416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_111811 = c[0]; 
for (Walk t279423(({ const Value t279424 = s2_111811; ({ const Value t279425[] = {TX(220)}; invoke(t279424, NM(20), SITE(184086), t279425, uint32_t(1)); }); })); t279423.next();) { Value q2_111812 = t279423.now();
{
const Value t279428 = listOf(({ const Value t279426 = q2_111812; ({ const Value t279427[] = {TX(119)}; invoke(t279426, NM(20), SITE(184087), t279427, uint32_t(1)); }); })); Value who4_111813 = element(t279428, 0.0); Value what_111814 = element(t279428, 1.0);
(void)({ const Value t279429 = what_111814; put(get(self, NM(4092), SITE(184088)), who4_111813, t279429); t279429; });
(void)({ const Value t279431 = get(self, NM(475), SITE(184089)); const Value t279432 = who4_111813; Value t279430 = element(t279431, t279432); if (t279430.none()) { t279430 = get(self, NM(147), SITE(184090)); put(t279431, t279432, t279430); } t279430; });
if (({ Value t279434 = ({ const Value t279433[] = {who4_111813}; call(G.LOOK7_5788, undefined, t279433, uint32_t(1)); }); !equal(t279434, get(G.LOOKS5_5488, NM(937), SITE(184091))); })) {
(void)({ Value t279436; t279436 = ({ const Value t279437 = get(self, NM(1065), SITE(184092)); if (t279437.none()) goto L279435; ({ const Value t279438[] = {who4_111813}; invoke(t279437, NM(247), SITE(184093), t279438, uint32_t(1)); }); }); L279435: t279436; });
}
}
}
return undefined;
}
// function 176625
Value w21429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_111861 = c.fn->held_()[0]; const Value t_111863 = c.fn->held_()[1];  Value p2_111867 = c[0]; 
if (truthy(get(E2_111861, NM(3162), SITE(184215)))) {
(void)({ Arr* t279559 = array(3); t279559->push(p2_111867); spread(t279559, get(E2_111861, NM(3162), SITE(184216))); t279559->push(t_111863); const Value t279559r = call(G.pennant_5798, undefined, t279559->a, uint32_t(t279559->n)); keep(t279559); t279559r; });
}
(void)({ const Value t279560 = E2_111861; ({ const Value t279561[] = {p2_111867, t_111863, self}; invoke(t279560, NM(818), SITE(184217), t279561, uint32_t(3)); }); });
if (truthy(({ const Value t279562 = get(E2_111861, NM(2333), SITE(184218)); !truthy(t279562) ? t279562 : Value(!truthy(get(self, NM(1717), SITE(184219)))); }))) {
{
(void)({ const Value t279563[] = {p2_111867, t_111863, element(get(E2_111861, NM(2333), SITE(184220)), 0.0), element(get(E2_111861, NM(2333), SITE(184221)), 1.0), ({ const Value t279564 = element(get(E2_111861, NM(2333), SITE(184222)), 2.0); truthy(t279564) ? t279564 : Value(0.22); }), ({ const Value t279565 = element(get(E2_111861, NM(2333), SITE(184223)), 3.0); truthy(t279565) ? t279565 : Value(1.7); })}; call(G.moth_5778, undefined, t279563, uint32_t(6)); });
}
}
return undefined;
}
// look7 177347
Value f21534(Value c2_112053) { Globals& G = *now_; 
return made(SHAPE(1081), {get(c2_112053, NM(135), SITE(185377)), ({ const Value t280585[] = {c2_112053}; call(G.coatOf_5007, undefined, t280585, uint32_t(1)); })});
}
// function 177450
Value w21586(const Call& c) { (void)c;     Value g_112170 = c[0]; 
return Value(!truthy(get(g_112170, NM(2109), SITE(185815))));
}
// back_ 177529
Value w21618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112252 = c[0]; 
Value p_112253 = get(get(self, NM(77), SITE(185963)), NM(2049), SITE(185964)); const Value t281190 = listOf(({ const Value t281188 = self; ({ const Value t281189[] = {v_112252}; invoke(t281188, NM(4117), SITE(185965), t281189, uint32_t(1)); }); })); Value tin_112254 = element(t281190, 0.0); Value facts_112255 = element(t281190, 1.0);
return made(SHAPE(2937), {get(v_112252, NM(1994), SITE(185966)), ({ const Value t281191[] = {get(p_112253, NM(135), SITE(185967))}; call(G.ours2_4937, undefined, t281191, uint32_t(1)); }), glue({(truthy(get(p_112253, NM(2134), SITE(185970))) ? glue({TX(18409), ({ const Value t281192[] = {get(get(p_112253, NM(2134), SITE(185968)), NM(147), SITE(185969))}; call(G.h3_5857, undefined, t281192, uint32_t(1)); }), TX(18515)}) : TX(2)), (truthy(get(v_112252, NM(2028), SITE(185973))) ? ({ const Value t281193 = self; ({ const Value t281194[] = {get(v_112252, NM(2028), SITE(185971))}; invoke(t281193, NM(2028), SITE(185972), t281194, uint32_t(1)); }); }) : TX(2)), ({ const Value t281197 = ({ const Value t281195 = get(p_112253, NM(1244), SITE(185974)); ({ const Value t281196[] = {Value(function(w21619, "", 1, {}, 2))}; invoke(t281195, NM(16), SITE(185975), t281196, uint32_t(1)); }); }); ({ const Value t281198[] = {TX(2)}; invoke(t281197, NM(17), SITE(185976), t281198, uint32_t(1)); }); }), tin_112254, ({ const Value t281201 = ({ const Value t281199 = get(p_112253, NM(261), SITE(185977)); ({ const Value t281200[] = {Value(function(w21620, "", 1, {}, 2))}; invoke(t281199, NM(16), SITE(185978), t281200, uint32_t(1)); }); }); ({ const Value t281202[] = {TX(2)}; invoke(t281201, NM(17), SITE(185979), t281202, uint32_t(1)); }); }), ({ const Value t281203 = self; ({ const Value t281204[] = {facts_112255}; invoke(t281203, NM(1889), SITE(185980), t281204, uint32_t(1)); }); }), (looseEqual(get(p_112253, NM(2028), SITE(185985)), null) ? TX(2) : glue({TX(18516), ({ const Value t281205 = self; ({ const Value t281206[] = {get(v_112252, NM(1959), SITE(185981))}; invoke(t281205, NM(2631), SITE(185982), t281206, uint32_t(1)); }); }), (less(lengthOf(get(p_112253, NM(1959), SITE(185983)), SITE(185984)), Value(6.0), 0) ? TX(18517) : TX(2))}))}), ({ const Value t281207 = self; ({ const Value t281208[] = {element(get(element(get(v_112252, NM(2011), SITE(185986)), 0.0), NM(2008), SITE(185987)), 0.0)}; invoke(t281207, NM(2017), SITE(185988), t281208, uint32_t(1)); }); })});
}
// wall 177542
Value w21626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_112269 = get(self, NM(77), SITE(186032)); Value o_112270 = get(s2_112269, NM(499), SITE(186033)); Value raced2_112271 = ({ const Value t281244 = ({ Arr* t281238 = array(1); spread(t281238, ({ const Value t281239[] = {({ const Value t281242 = ({ const Value t281240 = global(NM(50), SITE(186034)); ({ const Value t281241[] = {get(s2_112269, NM(2086), SITE(186035))}; invoke(t281240, NM(1319), SITE(186036), t281241, uint32_t(1)); }); }); ({ const Value t281243[] = {Value(function(w21627, "", 1, {}, 2))}; invoke(t281242, NM(490), SITE(186037), t281243, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186038)), t281239, uint32_t(1)); })); Value{t281238}; }); ({ const Value t281245[] = {Value(function(w21629, "", 2, {}, 2))}; invoke(t281244, NM(67), SITE(186039), t281245, uint32_t(1)); }); }); bool won_112272 = less(lengthOf(get(o_112270, NM(1994), SITE(186040)), SITE(186041)), Value(0.0), 1);
(void)({ const Value t281246 = get(self, NM(75), SITE(186042)); ({ const Value t281247[] = {made(SHAPE(2942), {glue({get(s2_112269, NM(131), SITE(186043)), TX(220), get(o_112270, NM(411), SITE(186044)), TX(220), raced2_112271, TX(220), get(o_112270, NM(1994), SITE(186045))}), raced2_112271, (won_112272 ? lengthOf(get(s2_112269, NM(2092), SITE(186046)), SITE(186047)) : Value(0.0)), glue({TX(18530), (truthy(lengthOf(raced2_112271, SITE(186049))) ? glue({TX(18531), lengthOf(raced2_112271, SITE(186048)), TX(18532)}) : TX(18533)), TX(18534), (won_112272 ? TX(18535) : TX(2))})})}; invoke(t281246, NM(466), SITE(186050), t281247, uint32_t(1)); }); });
return TX(18536);
}
// function 177590
Value w21659(const Call& c) { (void)c;     Value f3_112330 = c[0]; 
return Value(!equal(element(f3_112330, 0.0), TX(3696)));
}
// handTo 178569
Value w21755(const Call& c) { Globals& G = *now_; (void)c;     Value to_112489 = c[0]; Value e_112490 = c[1]; 
(void)(G.passing_5958 = true);
(void)({ const Value t282197 = to_112489; ({ const Value t282198[] = {({ const Value t282199[] = {TX(4851), made(SHAPE(2951), {get(e_112490, NM(2406), SITE(186915)), get(e_112490, NM(2400), SITE(186916)), get(e_112490, NM(2401), SITE(186917)), get(e_112490, NM(2499), SITE(186918)), Value(true)})}; construct(global(NM(2503), SITE(186919)), t282199, uint32_t(2)); })}; invoke(t282197, NM(2505), SITE(186920), t282198, uint32_t(1)); }); });
(void)(G.passing_5958 = false);
return undefined;
}
// foot7 178712
Value w21769(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t282328 = G.S36_5897; ({ const double t282327 = ({ double t282324 = G.byUp_5976; double t282325 = G.byDown_5977; Value t282326 = G.byPad_5978; Jmax(Jmax(Jmax(t282324, t282325), num(t282326)), G.byKey_5979); }); set(t282328, NM(1975), Value(t282327), SITE(187073)); t282327; }); });
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 178868
Value w21791(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282418[] = {Value(false)}; call(G.horn2_6013, undefined, t282418, uint32_t(1)); });
}
// changed 180020
Value w22021(const Call& c) { (void)c;      
(void)f6297(Value(false));
return undefined;
}
// keep3 180152
Value w22064(const Call& c) { Globals& G = *now_; (void)c;     Value f3_112796 = c[0]; 
Value o_112797 = G.focusOn_6158; Value d_112798 = ({ const Value t283780 = o_112797; !truthy(t283780) ? t283780 : ({ Obj* t283779 = object(1); copyInto(t283779, get(o_112797, NM(2410), SITE(188425))); Value{t283779}; }); }); Value n3_112799 = ({ const Value t283781 = call(G.things20_6157, undefined, nullptr, uint32_t(0)); ({ const Value t283782[] = {o_112797}; invoke(t283781, NM(372), SITE(188426), t283782, uint32_t(1)); }); });
(void)call(f3_112796, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6155, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t283783[] = {null}; call(G.point_6159, undefined, t283783, uint32_t(1)); });
}
Value l_112800 = call(G.things20_6157, undefined, nullptr, uint32_t(0));
(void)({ const Value t283784[] = {(truthy(({ const Value t283789 = l_112800; ({ const Value t283790[] = {o_112797}; invoke(t283789, NM(292), SITE(188429), t283790, uint32_t(1)); }); })) ? o_112797 : ({ const Value t283788 = ({ const Value t283787 = ({ const Value t283785 = l_112800; ({ const Value t283786[] = {Value(function(w22065, "", 1, {d_112798}, 2))}; invoke(t283785, NM(370), SITE(188427), t283786, uint32_t(1)); }); }); truthy(t283787) ? t283787 : element(l_112800, Jmin(Jmax(0.0, num(n3_112799)), (num(lengthOf(l_112800, SITE(188428))) - 1.0))); }); truthy(t283788) ? t283788 : call(G.first2_6161, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6159, undefined, t283784, uint32_t(1)); });
return undefined;
}
// function 181170
Value w22153(const Call& c) { (void)c;     Value w_112877 = c[0]; 
Value f3_112878 = ({ const Value t284109[] = {TX(19159), glue({TX(19160), ({ const Value t284110[] = {add(add(TX(19161), w_112877), TX(19162)), TX(13504)}; construct(global(NM(3320), SITE(188776)), t284110, uint32_t(2)); }), TX(21)}), made(SHAPE(2970), {w_112877})}; construct(global(NM(4153), SITE(188777)), t284109, uint32_t(3)); });
(void)({ const Value t284111 = get(global(NM(4152), SITE(188778)), NM(4066), SITE(188779)); ({ const Value t284112[] = {f3_112878}; invoke(t284111, NM(247), SITE(188780), t284112, uint32_t(1)); }); });
return ({ const Value t284113 = f3_112878; invoke(t284113, NM(597), SITE(188781), nullptr, uint32_t(0)); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f7, "draw.js:153 ground"},
{(const void*)w308, "road.js:10 function"},
{(const void*)f380, "road.js:26 journey"},
{(const void*)f544, "lampmap.js:10 high"},
{(const void*)w616, "figure.js:211 map"},
{(const void*)f682, "fauna.js:155 body3"},
{(const void*)f741, "wildkin.js:53 neck"},
{(const void*)f805, "stationroom.js:83 put7"},
{(const void*)w844, "roadstop.js:20 function"},
{(const void*)f897, "restplace.js:41 stay"},
{(const void*)w899, "restplace.js:41 function"},
{(const void*)f926, "restplace.js:67 fill"},
{(const void*)f934, "restplace.js:84 board"},
{(const void*)w977, "stationlocal.js:70 function"},
{(const void*)g989, "stationlocal.js:76 function"}, {(const void*)w989, "stationlocal.js:76 function"},
{(const void*)g990, "stationlocal.js:81 function"}, {(const void*)w990, "stationlocal.js:81 function"},
{(const void*)w997, "stationlocal.js:81 function"},
{(const void*)g1045, "stationlocal.js:116 function"}, {(const void*)w1045, "stationlocal.js:116 function"},
{(const void*)w1210, "stationwild.js:41 function"},
{(const void*)w1242, "stationwild.js:56 function"},
{(const void*)g1250, "stationwild.js:57 function"}, {(const void*)w1250, "stationwild.js:57 function"},
{(const void*)w1314, "stationrest.js:54 function"},
{(const void*)w1337, "stationrest.js:63 function"},
{(const void*)g1346, "stationrest.js:67 function"}, {(const void*)w1346, "stationrest.js:67 function"},
{(const void*)g1406, "stationmoonrest.js:41 function"}, {(const void*)w1406, "stationmoonrest.js:41 function"},
{(const void*)g1418, "stationplays.js:24 pee"}, {(const void*)w1418, "stationplays.js:24 pee"},
{(const void*)g1452, "stationmoon.js:18 function"}, {(const void*)w1452, "stationmoon.js:18 function"},
{(const void*)w1466, "stationmoon.js:25 function"},
{(const void*)w1503, "stationmoon.js:35 function"},
{(const void*)f1550, "africabeasts.js:100 horn3"},
{(const void*)w1680, "carart.js:1301 function"},
{(const void*)w1743, "carart.js:1473 function"},
{(const void*)f1766, "leaf.js:6 retire"},
{(const void*)w1821, "shopthings.js:72 function"},
{(const void*)f1923, "roadpaint.js:56 marks"},
{(const void*)w1933, "roadpaint.js:64 function"},
{(const void*)w1958, "roadpaint.js:76 function"},
{(const void*)f2001, "light.js:107 up6"},
{(const void*)f2002, "light.js:109 mean"},
{(const void*)w2176, "roadview.js:533 function"},
{(const void*)f2191, "roadview.js:571 at15"}, {(const void*)w2191, "roadview.js:571 at15"},
{(const void*)f2256, "roadview.js:702 wallY"},
{(const void*)f2332, "roadview.js:203 near32"},
{(const void*)f2443, "roadview.js:868 edge5"},
{(const void*)w2574, "nevadaland.js:55 function"},
{(const void*)f2678, "nevadacity.js:154 r"}, {(const void*)w2678, "nevadacity.js:154 r"},
{(const void*)f2787, "africamarket.js:62 bazaar"}, {(const void*)w2787, "africamarket.js:62 bazaar"},
{(const void*)f2788, "africamarket.js:63 dark5"},
{(const void*)w2804, "africamarket.js:90 function"},
{(const void*)f2811, "asiaview.js:93 at15"},
{(const void*)w2857, "asiaview.js:163 function"},
{(const void*)w2901, "asiaplaces.js:59 function"},
{(const void*)f2925, "asiaplaces.js:122 rr2"}, {(const void*)w2925, "asiaplaces.js:122 rr2"},
{(const void*)w2927, "asiaplaces.js:125 function"},
{(const void*)f3060, "floridaplaces.js:70 H6"},
{(const void*)w3097, "floridacity.js:38 function"},
{(const void*)w3099, "grains.js:7 much2"},
{(const void*)f3152, "mooncity.js:36 lift2"},
{(const void*)w3201, "mooncity.js:107 function"},
{(const void*)w3322, "mooncity.js:231 function"},
{(const void*)f3336, "mooncity.js:251 frontRow"},
{(const void*)f3378, "moonlockview.js:71 G17"},
{(const void*)w3531, "japantokyo.js:51 function"},
{(const void*)w3554, "japantokyo.js:101 function"},
{(const void*)f3603, "japantokyo.js:176 strip5"},
{(const void*)f3631, "japantokyo.js:222 dome2"},
{(const void*)f3651, "japantowns.js:19 pagoda"},
{(const void*)f3739, "japanlittles.js:22 robed2"},
{(const void*)w3775, "coarse.js:51 function"},
{(const void*)f3784, "coarse.js:68 spot6"},
{(const void*)f3795, "coarse.js:86 base10"},
{(const void*)f3805, "gorge.js:21 rims"},
{(const void*)f3879, "earth.js:35 V4"},
{(const void*)f4008, "portal.js:33 F6"},
{(const void*)w4095, "sites.js:315 function"},
{(const void*)f4185, "stop.js:83 parkedAt"},
{(const void*)f4257, "form3.js:152 uv"},
{(const void*)f4470, "meet.js:82 dim15"},
{(const void*)w4526, "tokyo.js:33 clearOf"},
{(const void*)w4582, "skin.js:9 seams"},
{(const void*)w4623, "skin.js:34 function"},
{(const void*)f4654, "solid.js:23 out10"},
{(const void*)f4691, "solid.js:57 uR"},
{(const void*)f4741, "solid.js:77 first3"},
{(const void*)f4809, "solid.js:143 see3"},
{(const void*)f4849, "traffic.js:150 big"},
{(const void*)f4884, "traffic.js:590 S37"},
{(const void*)w4901, "out.js:81 function"},
{(const void*)w4977, "fork.js:14 function"},
{(const void*)f4992, "scene.js:231 h4"},
{(const void*)f5020, "carbook.js:18 at15"},
{(const void*)w5181, "builder.js:54 function"},
{(const void*)f5394, "career.js:745 simOf"}, {(const void*)w5394, "career.js:745 simOf"},
{(const void*)f5408, "career.js:794 myPart"},
{(const void*)w5483, "career.js:931 function"},
{(const void*)f5521, "shoprudy.js:9 plan4"}, {(const void*)w5521, "shoprudy.js:9 plan4"},
{(const void*)w5682, "shopollie.js:91 function"},
{(const void*)w5720, "shopdrive.js:31 function"},
{(const void*)w5782, "shophome.js:56 function"},
{(const void*)f5835, "shopshed.js:11 X"},
{(const void*)w5875, "shopshed.js:145 function"},
{(const void*)w5947, "shopshed.js:240 fx"},
{(const void*)w6041, "shopacts.js:18 function"},
{(const void*)w6175, "shopdeal.js:68 function"},
{(const void*)w6220, "shopbig.js:31 view"},
{(const void*)w6260, "tin.js:23 go4"},
{(const void*)w6330, "main.js:213 function"},
{(const void*)f6333, "main.js:314 screenful"}, {(const void*)w6333, "main.js:314 screenful"},
{(const void*)w6375, "main.js:646 function"},
{(const void*)f6588, "dials2.js:98 part2"},
{(const void*)w6687, "dials2.js:357 max"},
{(const void*)w6768, "dials.js:81 box"},
{(const void*)w6817, "dials.js:146 disc"},
{(const void*)w6841, "dials.js:189 back"},
{(const void*)w6869, "dials.js:273 back"},
{(const void*)w6895, "dials.js:323 live"},
{(const void*)w6915, "dials.js:370 function"},
{(const void*)w6920, "dials.js:381 X"},
{(const void*)w6934, "dials.js:396 function"},
{(const void*)w6978, "dials.js:438 pos"},
{(const void*)w7009, "dials.js:499 squat"},
{(const void*)w7021, "dials.js:540 function"},
{(const void*)f7103, "clocks.js:206 half5"},
{(const void*)w7257, "roadshape.js:18 zOf"},
{(const void*)w7287, "motion.js:79 ground"},
{(const void*)w7342, "built.js:10 lotOf"},
{(const void*)w7381, "many.js:4 words"},
{(const void*)w7499, "germanyview.js:88 function"},
{(const void*)w7667, "germanystation.js:19 under2"},
{(const void*)w7674, "germanystation.js:36 function"},
{(const void*)w7676, "germanystation.js:38 function"},
{(const void*)w7775, "alpsview.js:121 kid"},
{(const void*)w7845, "germanysights.js:60 drydock"},
{(const void*)w7972, "germanyland.js:111 shade"},
{(const void*)w8275, "roadclose.js:13 lane"},
{(const void*)w8388, "roadhand.js:63 gone"},
{(const void*)w8501, "figure.js:14 pocket"},
{(const void*)w8516, "figure.js:29 sneeze"},
{(const void*)w8647, "fauna.js:119 function"},
{(const void*)w8711, "roadside.js:59 up"},
{(const void*)w8818, "stationkinds.js:60 function"},
{(const void*)w8861, "roadstop.js:98 function"},
{(const void*)g9040, "stationplays.js:109 function"}, {(const void*)w9040, "stationplays.js:109 function"},
{(const void*)g9058, "stationplays.js:118 function"}, {(const void*)w9058, "stationplays.js:118 function"},
{(const void*)w9112, "stationlife.js:72 place"},
{(const void*)w9188, "stationlife.js:166 direct"},
{(const void*)w9245, "stationlife.js:224 function"},
{(const void*)w9254, "stationlife.js:246 pen2"},
{(const void*)w9273, "stationlife.js:259 puddle"},
{(const void*)w9363, "roadherd.js:20 reach"},
{(const void*)w9404, "bodylight.js:59 lamp2"},
{(const void*)w9409, "paint.js:75 draw"},
{(const void*)w9596, "roadage.js:40 times"},
{(const void*)w9600, "roadage.js:45 function"},
{(const void*)w9631, "roadage.js:78 function"},
{(const void*)w9665, "roadage.js:119 function"},
{(const void*)w9701, "cloudpaint.js:10 perlin"},
{(const void*)w9793, "clouds.js:157 paper"},
{(const void*)w9801, "weather.js:60 constructor"},
{(const void*)w9887, "wild.js:83 P15"},
{(const void*)f9992, "weatherview.js:174 dot3"},
{(const void*)w10016, "shopthings.js:33 function"},
{(const void*)f10076, "shopthings.js:120 hand7"},
{(const void*)w10115, "shopwrecks.js:62 function"},
{(const void*)w10118, "shopwrecks.js:67 function"},
{(const void*)w10190, "roadpaint.js:13 tarCol"},
{(const void*)w10192, "roadpaint.js:13 piece"},
{(const void*)w10240, "stills.js:15 constructor"},
{(const void*)f10255, "roadview.js:61 M7"},
{(const void*)w10413, "alpsvillage.js:24 r"},
{(const void*)w10506, "alpsregions.js:8 regions4"},
{(const void*)w10545, "alpslittles.js:38 function"},
{(const void*)w10779, "nevadaland.js:8 function"},
{(const void*)w10989, "nevadasights.js:112 sternwheeler"},
{(const void*)f11015, "nevadasights.js:137 y"},
{(const void*)w11031, "nevadasights.js:157 feedlot"},
{(const void*)w11041, "nevadasights.js:165 hotspring"},
{(const void*)w11098, "nevadalittles.js:77 crowd"},
{(const void*)w11133, "nevadalittles.js:119 sleddogs"},
{(const void*)w11143, "nevadalittles.js:129 chipmunk"},
{(const void*)w11260, "nevada.js:4 night3"},
{(const void*)w11300, "africaplants.js:21 banana"},
{(const void*)w11399, "africalittles.js:47 cheetah"},
{(const void*)w11456, "africalittles.js:98 function"},
{(const void*)w11458, "africaview.js:6 SKIRT"},
{(const void*)w11492, "africaview.js:34 function"},
{(const void*)w11572, "stalls.js:18 function"},
{(const void*)w11589, "africamarket.js:5 function"},
{(const void*)w11633, "africamarket.js:38 function"},
{(const void*)w11680, "asiaview.js:33 function"},
{(const void*)w11787, "asiaview.js:311 function"},
{(const void*)w11880, "asiaplaces.js:168 function"},
{(const void*)w11909, "asiaplaces.js:199 teakhall"},
{(const void*)f12045, "africaplaces.js:184 folk3"},
{(const void*)w12071, "africaplaces.js:219 minttea"},
{(const void*)w12121, "africa.js:72 dry"},
{(const void*)w12157, "asiabazaar.js:9 function"},
{(const void*)w12171, "asiabazaar.js:23 function"},
{(const void*)w12177, "asiabazaar.js:26 function"},
{(const void*)w12198, "asiabazaar.js:53 function"},
{(const void*)w12405, "floridaview.js:241 function"},
{(const void*)w12417, "floridaview.js:252 tarpon"},
{(const void*)w12468, "floridaview.js:354 roof"},
{(const void*)w12488, "floridaplaces.js:29 function"},
{(const void*)w12510, "floridaplaces.js:151 gantries"},
{(const void*)w12512, "floridaplaces.js:154 newstower"},
{(const void*)w12546, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12597, "floridaplaces.js:235 function"},
{(const void*)w12616, "floridaplaces.js:251 afloat3"},
{(const void*)w12671, "floridacity.js:25 field"},
{(const void*)w12708, "florida.js:46 function"},
{(const void*)w12729, "florida.js:81 function"},
{(const void*)w13012, "mooncity.js:242 b"},
{(const void*)w13029, "moonlockview.js:11 role"},
{(const void*)w13060, "moonlockview.js:118 PX"},
{(const void*)w13066, "moonlockview.js:118 paint"},
{(const void*)w13068, "moonlockview.js:122 lockHull"},
{(const void*)w13166, "dreamview.js:111 massdriver"},
{(const void*)w13312, "japankit.js:121 function"},
{(const void*)w13352, "japantokyo.js:154 function"},
{(const void*)w13380, "japantowns.js:37 function"},
{(const void*)w13398, "japanplaces.js:12 line3"},
{(const void*)w13441, "japanplaces.js:57 campers"},
{(const void*)w13563, "japanlittles.js:96 nobori"},
{(const void*)w13607, "japanlittles.js:141 cyclists"},
{(const void*)w13617, "japanlittles.js:152 trafficlight"},
{(const void*)w13706, "track.js:36 near"},
{(const void*)f13862, "rails.js:14 about2"},
{(const void*)w13865, "rails.js:18 closer"},
{(const void*)w13957, "sites.js:61 mast"},
{(const void*)w13963, "sites.js:69 each"},
{(const void*)w13966, "sites.js:71 function"},
{(const void*)w13967, "sites.js:71 function"},
{(const void*)w13984, "sites.js:100 scaffold"},
{(const void*)w14414, "moon.js:232 constructor"},
{(const void*)w14540, "cast.js:31 where"},
{(const void*)w14630, "scene.js:107 ready"},
{(const void*)w14631, "scene.js:109 sheet"},
{(const void*)w14669, "scene.js:152 span7"},
{(const void*)f14692, "scene.js:168 W9"},
{(const void*)w14703, "scene.js:175 function"},
{(const void*)w14835, "scene.js:309 function"},
{(const void*)w14875, "scene.js:370 function"},
{(const void*)w15129, "traffic.js:288 first"},
{(const void*)w15218, "traffic.js:460 rigbox"},
{(const void*)w15261, "traffic.js:511 nose"},
{(const void*)w15371, "traffic.js:675 nose"},
{(const void*)w15477, "young.js:27 vent3"},
{(const void*)w15594, "street.js:216 rear"},
{(const void*)w15750, "cars3.js:238 front"},
{(const void*)w15759, "cars3.js:317 dash"},
{(const void*)w15850, "hoods.js:9 gap2"},
{(const void*)w15861, "hoods.js:23 box8"},
{(const void*)w15973, "out.js:45 function"},
{(const void*)w16062, "herd.js:10 drop"},
{(const void*)w16137, "yard.js:16 spotOf"},
{(const void*)w16235, "hall.js:9 function"},
{(const void*)w16253, "view.js:16 snowy"},
{(const void*)w16273, "view.js:54 function"},
{(const void*)w16281, "view.js:63 function"},
{(const void*)f16337, "view.js:153 add10"},
{(const void*)w16419, "street.js:61 door"},
{(const void*)w16462, "cars3.js:32 door"},
{(const void*)w16552, "crash.js:1 pane"},
{(const void*)w16855, "strip.js:20 waits"},
{(const void*)w16901, "order.js:4 function"},
{(const void*)w16911, "profile.js:4 pre"},
{(const void*)w17001, "crowd.js:24 lim2"},
{(const void*)w17013, "crowd.js:58 here"},
{(const void*)w17048, "crowd.js:214 function"},
{(const void*)w17133, "surroundlife.js:30 function"},
{(const void*)w17248, "surroundlife.js:152 function"},
{(const void*)w17340, "surround.js:38 function"},
{(const void*)w17367, "surround.js:65 function"},
{(const void*)w17453, "surround.js:156 function"},
{(const void*)w17529, "surround.js:246 function"},
{(const void*)w17557, "surround.js:290 trains"},
{(const void*)w17580, "station.js:67 takes"},
{(const void*)w17616, "station.js:138 cue"},
{(const void*)w17635, "station.js:159 live"},
{(const void*)w17671, "station.js:227 function"},
{(const void*)w17719, "announcer.js:47 function"},
{(const void*)w17754, "announcer.js:79 function"},
{(const void*)f17959, "venue.js:123 tone3"},
{(const void*)w18003, "venue.js:177 pools"},
{(const void*)f18025, "roaddock.js:47 eye4"},
{(const void*)w18048, "roadfeel.js:9 step"},
{(const void*)w18091, "tour.js:75 out"},
{(const void*)w18109, "tour.js:119 blinking"},
{(const void*)w18417, "story.js:233 ask"},
{(const void*)w18480, "story.js:332 ask"},
{(const void*)w18531, "story.js:418 title"},
{(const void*)w18557, "story.js:448 none"},
{(const void*)w18703, "career.js:298 function"},
{(const void*)w18787, "career.js:489 ok"},
{(const void*)w18853, "career.js:544 stop"},
{(const void*)w18943, "career.js:630 between"},
{(const void*)w19022, "career.js:920 function"},
{(const void*)w19065, "career.js:998 road"},
{(const void*)w19105, "career.js:1011 function"},
{(const void*)w19186, "careerrun.js:6 function"},
{(const void*)w19230, "careerrun.js:88 rival"},
{(const void*)w19241, "careerrun.js:114 function"},
{(const void*)w19487, "shopollie.js:108 function"},
{(const void*)w19515, "shopollie.js:138 side5"},
{(const void*)w19668, "shophome.js:12 has8"},
{(const void*)w19731, "shophome.js:98 function"},
{(const void*)w19805, "shopshed.js:5 extras"},
{(const void*)w19863, "shopshed.js:94 function"},
{(const void*)w19878, "shopshed.js:107 play"},
{(const void*)w19884, "shopshed.js:111 at"},
{(const void*)w20081, "shoplife.js:55 function"},
{(const void*)w20135, "shopsound.js:25 open"},
{(const void*)w20147, "shopsound.js:33 function"},
{(const void*)w20217, "shop.js:59 function"},
{(const void*)w20336, "shopdeal.js:39 function"},
{(const void*)w20357, "shopdeal.js:58 spot4"},
{(const void*)w20379, "shopbig.js:4 S35"},
{(const void*)w20518, "firstplaces.js:126 function"},
{(const void*)w20565, "firstevening.js:54 quiet"},
{(const void*)w20624, "firstevening.js:172 heap"},
{(const void*)f20628, "firstevening.js:175 land2"},
{(const void*)w20740, "lastweek.js:52 function"},
{(const void*)w20764, "lastweek.js:92 cup"},
{(const void*)w20794, "weekcard.js:56 lines4"},
{(const void*)w20798, "weekcard.js:58 function"},
{(const void*)w20950, "weekcard.js:178 function"},
{(const void*)w20969, "weekcard.js:190 live"},
{(const void*)w21085, "storyart.js:90 live"},
{(const void*)w21091, "storyart.js:93 function"},
{(const void*)w21248, "storyart.js:175 function"},
{(const void*)w21349, "storyart.js:211 function"},
{(const void*)w21374, "storyart.js:219 function"},
{(const void*)w21385, "storyart.js:225 function"},
{(const void*)w21416, "storyart.js:248 does"},
{(const void*)w21429, "storyart.js:267 function"},
{(const void*)f21534, "careerview.js:140 look7"},
{(const void*)w21586, "careerview.js:197 function"},
{(const void*)w21618, "careerview.js:238 back_"},
{(const void*)w21626, "careerview.js:246 wall"},
{(const void*)w21659, "careerview.js:264 function"},
{(const void*)w21755, "main.js:225 handTo"},
{(const void*)w21769, "main.js:253 foot7"},
{(const void*)w21791, "main.js:269 function"},
{(const void*)w22021, "main.js:475 changed"},
{(const void*)w22064, "main.js:497 keep3"},
{(const void*)w22153, "makerwork.js:6 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
