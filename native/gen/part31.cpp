#include "game.hpp"
// straw 8321
Value f65(Value a2_6546, Value b_6547, Value S37_6525, Value tint4_6520, Value c2_6517, Value w_6518, Value line8_6521) { Globals& G = *now_; 
Value p_6548 = listed({add(element(S37_6525, 0.0), Value(0.13)), add(element(S37_6525, 1.0), Value(0.1))}); Value d_6549 = ({ const Value t836[] = {Value((num(element(p_6548, 0.0)) - num(a2_6546))), Value((num(element(p_6548, 1.0)) - num(b_6547)))}; call(G.hypot_244, undefined, t836, uint32_t(2)); });
if (less(d_6549, Value(0.36), 1)) {
{
(void)({ Value t838 = listed({listed({a2_6546, b_6547}), listed({add(a2_6546, Value(0.02)), add(b_6547, Value(0.1))})}); f63(t838, 0.014, ({ const Value t837[] = {TX(74)}; call(tint4_6520, undefined, t837, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
}
(void)({ const Value t840 = ({ const Value t839[] = {TX(74)}; call(tint4_6520, undefined, t839, uint32_t(1)); }); set(c2_6517, NM(146), t840, SITE(599)); t840; });
(void)({ const Value t842 = ({ const Value t841[] = {Value(0.014), Value((0.9 * num(w_6518)))}; call(G.max_241, undefined, t841, uint32_t(2)); }); set(c2_6517, NM(147), t842, SITE(600)); t842; });
(void)({ const Value t843 = c2_6517; invoke(t843, NM(148), SITE(601), nullptr, uint32_t(0)); });
(void)({ const Value t844 = c2_6517; ({ const Value t845[] = {a2_6546, b_6547}; invoke(t844, NM(149), SITE(602), t845, uint32_t(2)); }); });
(void)({ const Value t846 = c2_6517; ({ const Value t847[] = {add(a2_6546, Value(0.01)), add(b_6547, Value(0.09)), element(p_6548, 0.0), element(p_6548, 1.0)}; invoke(t846, NM(157), SITE(603), t847, uint32_t(4)); }); });
(void)({ const Value t848 = c2_6517; invoke(t848, NM(150), SITE(604), nullptr, uint32_t(0)); });
return undefined;
}
// rod 8514
Value w112(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1054 = listed({listed({Value((num(x_6528) - 0.3)), Value((num(y_6529) - 0.3))}), listed({add(x_6528, Value(0.5)), add(y_6529, Value(1.2))})}); f63(t1054, 0.018, ({ const Value t1053[] = {TX(126)}; call(tint4_6520, undefined, t1053, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// ticket 8551
Value w122(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t1092 = (num(y_6529) - 0.02); f62(x_6528, Value(t1092), 0.08, 0.13, ({ const Value t1091[] = {TX(137)}; call(tint4_6520, undefined, t1091, uint32_t(1)); }), undefined, area5_6523); });
}
// tree 10023
Value w256(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7200 = num(c.fn->held_()[0]); const Value K_7192 = c.fn->held_()[1]; const Value c2_7195 = c.fn->held_()[2]; const Value X_7206 = c.fn->held_()[3]; const Value Y_7207 = c.fn->held_()[4]; const Value mat5_7205 = c.fn->held_()[5]; const Value col_7211 = c.fn->held_()[6]; const Value mixc12_7197 = c.fn->held_()[7]; const Value ink_7204 = c.fn->held_()[8]; const Value L2_7198 = c.fn->held_()[9]; const Value css11_7196 = c.fn->held_()[10]; const Value x_7202 = c.fn->held_()[11]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7201 = c.fn->held_()[13]; const double y_7203 = num(c.fn->held_()[14]);  Value a2_7379 = c[0]; Value b_7380 = c[1]; Value h4_7381 = c[2]; Value t2459 = c[3]; if (t2459.undef()) t2459 = TX(51); Value kind3_7382 = t2459; Value t2460 = c[4]; if (t2460.undef()) t2460 = Value(1.0); Value n3_7383 = t2460; 
Value s2_7384 = ({ const Value t2463 = ({ const bool t2462 = ((num(h4_7381) * m3_7200) > 40.0); !t2462 ? Value(t2462) : ({ Value t2461 = get(K_7192, NM(400), SITE(1428)); element(t2461, add(kind3_7382, TX(245))); }); }); truthy(t2463) ? t2463 : element(get(K_7192, NM(400), SITE(1429)), kind3_7382); }); bool leafless_7385 = (less(get(K_7192, NM(136), SITE(1430)), Value(0.5), 1) && !truthy(({ const Value t2464 = listed({TX(246), TX(247), TX(248), TX(236), TX(249), TX(250), TX(251)}); ({ const Value t2465[] = {kind3_7382}; invoke(t2464, NM(401), SITE(1431), t2465, uint32_t(1)); }); })));
if (leafless_7385) {
{
Value l_7388 = ({ Value t2466 = get(get(K_7192, NM(400), SITE(1432)), NM(136), SITE(1433)); element(t2466, Jmod(num(n3_7383), 6.0)); });
(void)({ const Value t2467 = c2_7195; invoke(t2467, NM(148), SITE(1434), nullptr, uint32_t(0)); });
for (Walk t2468(l_7388); t2468.next();) { const Value t2469 = listOf(t2468.now()); Value p_7389 = element(t2469, 0.0); Value q2_7390 = element(t2469, 1.0); Value e_7391 = element(t2469, 2.0); Value g_7392 = element(t2469, 3.0); Value deep4_7393 = element(t2469, 4.0);
if ((((num(h4_7381) * m3_7200) > 26.0) || less(deep4_7393, Value(1.0), 1))) {
{
(void)({ const Value t2470 = c2_7195; ({ const Value t2471[] = {f229(add(a2_7379, Value((num(p_7389) * num(h4_7381)))), x_7202, ox_7212, m3_7200, dir_7201), Value(f230(add(b_7380, Value((num(q2_7390) * num(h4_7381)))), y_7203, m3_7200))}; invoke(t2470, NM(149), SITE(1435), t2471, uint32_t(2)); }); });
(void)({ const Value t2472 = c2_7195; ({ const Value t2473[] = {f229(add(a2_7379, Value((num(e_7391) * num(h4_7381)))), x_7202, ox_7212, m3_7200, dir_7201), Value(f230(add(b_7380, Value((num(g_7392) * num(h4_7381)))), y_7203, m3_7200))}; invoke(t2472, NM(62), SITE(1436), t2473, uint32_t(2)); }); });
}
}
}
(void)({ const Value t2475 = ({ const Value t2474[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7205, undefined, t2474, uint32_t(1)); }); set(c2_7195, NM(146), t2475, SITE(1437)); t2475; });
(void)({ const Value t2477 = ({ const Value t2476[] = {Value(((num(h4_7381) * m3_7200) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp_24, undefined, t2476, uint32_t(3)); }); set(c2_7195, NM(147), t2477, SITE(1438)); t2477; });
(void)({ const Value t2478 = c2_7195; invoke(t2478, NM(150), SITE(1439), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2479 = c2_7195; invoke(t2479, NM(148), SITE(1440), nullptr, uint32_t(0)); });
(void)({ const Value t2480 = K_7192; ({ const Value t2481[] = {c2_7195, element(s2_7384, Jmod(num(n3_7383), num(lengthOf(s2_7384, SITE(1441))))), f229(a2_7379, x_7202, ox_7212, m3_7200, dir_7201), Value(f230(b_7380, y_7203, m3_7200)), Value((num(h4_7381) * m3_7200))}; invoke(t2480, NM(402), SITE(1442), t2481, uint32_t(5)); }); });
(void)({ const Value t2488 = f231(({ const Value t2482 = K_7192; ({ const Value t2483[] = {({ const Value t2484[] = {((equal(kind3_7382, TX(246)) || equal(kind3_7382, TX(248))) ? listed({Value(54.0), Value(78.0), Value(56.0)}) : ({ const Value t2485 = element(made(SHAPE(21), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_7382); truthy(t2485) ? t2485 : listed({Value(82.0), Value(108.0), Value(58.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t2487 = ({ double t2486 = (equal(kind3_7382, TX(250)) ? 0.0 : 1.0); (t2486 * num(get(K_7192, NM(404), SITE(1443)))); }); (t2487 * ((equal(kind3_7382, TX(246)) || equal(kind3_7382, TX(248))) ? 0.0 : 0.7)); }))}; call(mixc12_7197, undefined, t2484, uint32_t(3)); }), Value(0.45)}; invoke(t2482, NM(405), SITE(1444), t2483, uint32_t(2)); }); }), mat5_7205); set(c2_7195, NM(49), t2488, SITE(1445)); t2488; });
(void)({ const Value t2489 = c2_7195; invoke(t2489, NM(74), SITE(1446), nullptr, uint32_t(0)); });
(void)({ const Value t2490 = ink_7204; set(c2_7195, NM(146), t2490, SITE(1447)); t2490; });
(void)({ const double t2491 = 0.7; set(c2_7195, NM(147), Value(t2491), SITE(1448)); t2491; });
(void)({ const Value t2492 = c2_7195; invoke(t2492, NM(54), SITE(1449), nullptr, uint32_t(0)); });
(void)({ const Value t2493 = c2_7195; const Value t2495 = get(t2493, NM(72), SITE(1450)); const double t2496 = (num(t2495) * 0.5); set(t2493, NM(72), Value(t2496), SITE(1451)); t2496; });
(void)({ const Value t2497 = c2_7195; invoke(t2497, NM(150), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t2498 = c2_7195; invoke(t2498, NM(61), SITE(1453), nullptr, uint32_t(0)); });
double T5_7386 = (num(h4_7381) * m3_7200); Value w_7387 = ({ const bool t2500 = (T5_7386 > 28.0); !t2500 ? Value(t2500) : ({ const Value t2499[] = {kind3_7382, element(s2_7384, Jmod(num(n3_7383), num(lengthOf(s2_7384, SITE(1454)))))}; call(G.workOf_337, undefined, t2499, uint32_t(2)); }); });
if (truthy(w_7387)) {
{
double k_7394 = (less(get(L2_7198, NM(301), SITE(1455)), Value(0.0), 1) ? 1.0 : 0.0); double A3_7395 = ({ Value t2502 = ({ const Value t2501[] = {Value(((T5_7386 - 28.0) / 22.0))}; call(G.clamp_24, undefined, t2501, uint32_t(1)); }); (num(t2502) * (0.28 + (0.72 * num(get(L2_7198, NM(389), SITE(1456)))))); }); Value sun_7396 = ({ const Value t2503[] = {Value((0.45 + (0.55 * ({ Value t2505 = get(L2_7198, NM(388), SITE(1457)); Jmax(num(t2505), ({ const double t2504 = (0.7 * num(get(L2_7198, NM(406), SITE(1458)))); truthy(t2504) ? t2504 : 0.0; })); }))))}; call(G.clamp_24, undefined, t2503, uint32_t(1)); });
(void)({ Value t2506 = get(w_7387, NM(79), SITE(1459)); f257(t2506, G.BLACK2_341, (0.2 * A3_7395), c2_7195, X_7206, a2_7379, T5_7386, Y_7207, b_7380, css11_7196, x_7202, ox_7212, m3_7200, dir_7201, y_7203); });
(void)({ Value t2507 = element(get(w_7387, NM(351), SITE(1460)), k_7394); Value t2508 = listed({Value(224.0), Value(226.0), Value(150.0)}); f257(t2507, t2508, ((0.13 * A3_7395) * num(sun_7396)), c2_7195, X_7206, a2_7379, T5_7386, Y_7207, b_7380, css11_7196, x_7202, ox_7212, m3_7200, dir_7201, y_7203); });
if ((T5_7386 > 72.0)) {
(void)({ Value t2509 = element(get(w_7387, NM(352), SITE(1461)), k_7394); Value t2510 = listed({Value(224.0), Value(226.0), Value(150.0)}); f257(t2509, t2510, ((0.15 * A3_7395) * num(sun_7396)), c2_7195, X_7206, a2_7379, T5_7386, Y_7207, b_7380, css11_7196, x_7202, ox_7212, m3_7200, dir_7201, y_7203); });
}
if ((T5_7386 > 62.0)) {
(void)({ Value t2511 = get(w_7387, NM(354), SITE(1462)); f257(t2511, G.BLACK2_341, (0.4 * A3_7395), c2_7195, X_7206, a2_7379, T5_7386, Y_7207, b_7380, css11_7196, x_7202, ox_7212, m3_7200, dir_7201, y_7203); });
}
}
}
if ((equal(kind3_7382, TX(51)) && (T5_7386 > 34.0))) {
{
(void)({ const Value t2513 = ({ const Value t2512[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7205, undefined, t2512, uint32_t(1)); }); set(c2_7195, NM(49), t2513, SITE(1463)); t2513; });
(void)({ const Value t2514 = c2_7195; ({ const Value t2515[] = {Value((num(f229(a2_7379, x_7202, ox_7212, m3_7200, dir_7201)) - (0.016 * T5_7386))), Value((f230(b_7380, y_7203, m3_7200) - (0.24 * T5_7386))), Value((0.032 * T5_7386)), Value((0.24 * T5_7386))}; invoke(t2514, NM(73), SITE(1464), t2515, uint32_t(4)); }); });
}
}
return undefined;
}
// function 10180
Value w264(const Call& c) { (void)c;   const double A3_7493 = num(c.fn->held_()[0]); const Value G14_7488 = c.fn->held_()[1];  Value q2_7501 = c[0]; 
return Value(((equal(get(q2_7501, NM(9), SITE(1640)), TX(253)) && ({ Value t2772 = add(Value(A3_7493), G14_7488); less(t2772, Value((num(get(q2_7501, NM(283), SITE(1641))) - 60.0)), 1); })) && less(Value(A3_7493), add(get(q2_7501, NM(85), SITE(1642)), Value(60.0)), 0)));
}
// trend 17952
Value w391(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8613 = c.fn->held_()[0]; const Value Ha_8614 = c.fn->held_()[1]; const Value Hb_8615 = c.fn->held_()[2]; const double bulge_8687 = num(c.fn->held_()[3]);  Value x2_8688 = c[0]; 
double u_8689 = (num(x2_8688) / num(L2_8613));
return add(({ const Value t5458[] = {Ha_8614, Hb_8615, ({ const Value t5459[] = {Value(u_8689)}; call(G.S_26, undefined, t5459, uint32_t(1)); })}; call(G.mix_25, undefined, t5458, uint32_t(3)); }), Value((((bulge_8687 * u_8689) * (1.0 - u_8689)) * 2.0)));
}
// function 18273
Value w439(const Call& c) { (void)c;     Value a2_8890 = c[0]; Value b_8891 = c[1]; 
return Value(({ Value t5643 = get(a2_8890, NM(0), SITE(3454)); (num(t5643) - num(get(b_8891, NM(0), SITE(3455)))); }));
}
// function 18518
Value w532(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_9195 = c.fn->held_()[0]; const Value E2_9196 = c.fn->held_()[1]; const double e_9187 = num(c.fn->held_()[2]); const double lst_9190 = num(c.fn->held_()[3]); const double lat2_9170 = num(c.fn->held_()[4]);  const Value t6032 = listOf(c[0]); Value name_9209 = element(t6032, 0.0); Value col_9210 = element(t6032, 1.0); Value mag_9211 = element(t6032, 2.0); Value o_9212 = tail(t6032, 3); 
Value p_9213 = ({ const Value t6033[] = {o_9212}; call(orbit_9195, undefined, t6033, uint32_t(1)); }); double x_9214 = ({ Value t6034 = element(p_9213, 0.0); (num(t6034) - num(element(E2_9196, 0.0))); }); double y__9215 = ({ Value t6035 = element(p_9213, 1.0); (num(t6035) - num(element(E2_9196, 1.0))); }); Value z_9216 = element(p_9213, 2.0); double far6_9217 = Jhypot({x_9214, y__9215, num(z_9216)}); double l_9218 = std::atan2(y__9215, x_9214); double b_9219 = std::asin((num(z_9216) / far6_9217)); double pr_9220 = std::atan2(((std::sin(l_9218) * std::cos(e_9187)) - (std::tan(b_9219) * std::sin(e_9187))), std::cos(l_9218)); double pd_9221 = std::asin(((std::sin(b_9219) * std::cos(e_9187)) + ((std::cos(b_9219) * std::sin(e_9187)) * std::sin(l_9218))));
return ({ Obj* t6036 = object(4); t6036->put(NM(18), name_9209); t6036->put(NM(368), col_9210); t6036->put(NM(630), (equal(name_9209, TX(340)) ? mag_9211 : add(mag_9211, Value((5.0 * std::log10((num(element(p_9213, 3.0)) * far6_9217))))))); copyInto(t6036, ({ const Value t6037[] = {Value((lst_9190 - pr_9220)), Value(pd_9221), Value(lat2_9170)}; call(G.altaz_568, undefined, t6037, uint32_t(3)); })); Value{t6036}; });
}
// dipped 22866
double f594(double a2_9821, double b_9822, double v_9823, Value gap3_9824) { Globals& G = *now_; if (missing(gap3_9824)) gap3_9824 = Value(0.55); 
if ((a2_9821 < 0.1)) {
return 0.0;
}
double c2_9825 = (b_9822 - (0.05 * a2_9821)); Value w_9826 = add(add(gap3_9824, Value(0.55)), Value((((c2_9825 > 0.0) ? 0.2 : 0.15) * a2_9821))); Value k_9827 = add(add(gap3_9824, Value(1.3)), Value((0.42 * a2_9821))); double e_9828 = ({ double t7534 = (0.76 * std::exp((((-c2_9825) * c2_9825) / (num(w_9826) * num(w_9826))))); (t7534 + (0.24 * std::exp((((-b_9822) * b_9822) / (num(k_9827) * num(k_9827)))))); }); double u_9829 = ((v_9823 + (0.01 * a2_9821)) - (0.1 * num(({ const Value t7535[] = {Value((b_9822 - (0.02 * a2_9821))), Value(0.0), Value((0.1 * a2_9821))}; call(G.clamp_24, undefined, t7535, uint32_t(3)); }))));
return ({ double t7542 = ({ double t7540 = (e_9828 * ({ double t7538 = (0.64 * num(({ const Value t7536[] = {Value(a2_9821), Value(0.0), Value(2.2)}; call(G.ease_27, undefined, t7536, uint32_t(3)); }))); (t7538 + (0.36 * num(({ const Value t7537[] = {Value(a2_9821), Value(3.0), Value(15.0)}; call(G.ease_27, undefined, t7537, uint32_t(3)); })))); })); (t7540 * std::exp(((-Jmax(0.0, (a2_9821 - 10.0))) / (30.0 + (14.0 * num(({ const Value t7539[] = {Value((b_9822 / a2_9821)), Value(0.0), Value(0.1)}; call(G.ease_27, undefined, t7539, uint32_t(3)); }))))))); }); (t7542 * (1.0 - num(({ const Value t7541[] = {Value(u_9829), Value((-0.03)), Value((0.12 + (0.012 * a2_9821)))}; call(G.ease_27, undefined, t7541, uint32_t(3)); })))); });
}
// body3 23279
Value f604(Value f3_10037, Box* c2_9898, double tilt2_9948, double drop2_9945, double bob_9943, Value px0_9949, Value py0_9950) { 
(void)({ const Value t8090 = c2_9898->v; invoke(t8090, NM(54), SITE(5265), nullptr, uint32_t(0)); });
if (truthy(({ const double t8092 = ({ const double t8091 = tilt2_9948; truthy(t8091) ? t8091 : drop2_9945; }); truthy(t8092) ? t8092 : bob_9943; }))) {
{
(void)({ const Value t8093 = c2_9898->v; ({ const Value t8094[] = {px0_9949, Value(((num(py0_9950) - drop2_9945) + bob_9943))}; invoke(t8093, NM(120), SITE(5266), t8094, uint32_t(2)); }); });
(void)({ const Value t8095 = c2_9898->v; ({ const Value t8096[] = {Value(tilt2_9948)}; invoke(t8095, NM(124), SITE(5267), t8096, uint32_t(1)); }); });
(void)({ const Value t8097 = c2_9898->v; ({ const Value t8098[] = {Value((-num(px0_9949))), Value((-num(py0_9950)))}; invoke(t8097, NM(120), SITE(5268), t8098, uint32_t(2)); }); });
}
}
(void)call(f3_10037, undefined, nullptr, uint32_t(0));
(void)({ const Value t8099 = c2_9898->v; invoke(t8099, NM(61), SITE(5269), nullptr, uint32_t(0)); });
return undefined;
}
// monkey 24943
Value f659(Value c2_10468_p, Value x_10469, Value y_10470, Value m0_10471, Value o_10472, Value q2_10473, double walks_10474) { Globals& G = *now_; Box* c2_10468 = box(c2_10468_p); 
Value K_10475 = f651(c2_10468->v, x_10469, y_10470, m0_10471, o_10472); const Value t10011 = K_10475; needObject(t10011); Value id_10476 = get(t10011, NM(1), SITE(6470)); Value T4_10477 = get(t10011, NM(807), SITE(6471)); Value base9_10478 = get(t10011, NM(808), SITE(6472)); Value far6_10479 = get(t10011, NM(449), SITE(6473)); Value near11_10480 = get(t10011, NM(346), SITE(6474)); Value fine_10481 = get(t10011, NM(810), SITE(6475)); Value close3_10482 = get(t10011, NM(811), SITE(6476)); Value al_10483 = get(t10011, NM(397), SITE(6477)); Value eat_10484 = get(t10011, NM(737), SITE(6478)); Value red_10485 = ({ const Value t10012 = K_10475; ({ const Value t10013[] = {get(q2_10473, NM(118), SITE(6479))}; invoke(t10012, NM(393), SITE(6480), t10013, uint32_t(1)); }); }); Value skin2_10486 = (truthy(get(q2_10473, NM(757), SITE(6481))) ? red_10485 : ({ const Value t10014[] = {red_10485, base9_10478, Value(0.12)}; call(G.blend2_725, undefined, t10014, uint32_t(3)); })); Value hand5_10487 = (truthy(get(q2_10473, NM(757), SITE(6482))) ? ({ const Value t10015[] = {({ const Value t10016[] = {base9_10478, TX(585), Value(0.45)}; call(G.blend2_725, undefined, t10016, uint32_t(3)); }), red_10485, Value(0.3)}; call(G.blend2_725, undefined, t10015, uint32_t(3)); }) : ({ const Value t10017[] = {red_10485, TX(586), Value(0.35)}; call(G.blend2_725, undefined, t10017, uint32_t(3)); })); Value B8_10488 = get(q2_10473, NM(815), SITE(6483));
(void)({ const Value t10018[] = {q2_10473}; call(G.ready_782, undefined, t10018, uint32_t(1)); });
Value look7_10489 = (truthy(({ const Value t10021 = get(K_10475, NM(736), SITE(6485)); truthy(t10021) ? t10021 : Value((less(eat_10484, Value(0.2), 1) && !truthy(get(o_10472, NM(494), SITE(6486))))); })) ? Value(0.0) : ({ const Value t10020 = get(o_10472, NM(494), SITE(6484)); !t10020.none() ? t10020 : ({ const Value t10019[] = {T4_10477, id_10476, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_750, undefined, t10019, uint32_t(8)); }); })); Value itch_10490 = (truthy(({ const Value t10023 = get(K_10475, NM(736), SITE(6487)); truthy(t10023) ? t10023 : eat_10484; })) ? Value(0.0) : ({ const Value t10022[] = {T4_10477, id_10476, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_750, undefined, t10022, uint32_t(8)); }));
double ph_10491 = (truthy(walks_10474) ? ({ Value t10025 = ({ const Value t10024 = get(o_10472, NM(93), SITE(6488)); truthy(t10024) ? t10024 : Value(0.0); }); (num(t10025) / G.TAU17_762); }) : 0.0); Value going2_10492 = ({ const double t10027 = walks_10474; !truthy(t10027) ? Value(t10027) : Value(({ Value t10026 = get(o_10472, NM(93), SITE(6489)); !equal(t10026, ({ 0.0; undefined; })); })); }); double bob_10493 = (truthy(going2_10492) ? (0.009 * num(({ const Value t10028[] = {Value(((ph_10491 * G.TAU17_762) * 2.0))}; call(G.sin4_763, undefined, t10028, uint32_t(1)); }))) : 0.0); Value legs_10494 = Value(array()); Value arms_10495 = Value(array()); Value paws_10496 = Value(array());
Box* N8_10497 = box(undefined); Value turn4_10498 = undefined;
if (truthy(walks_10474)) {
{
Value e_10508 = eat_10484;
(void)(N8_10497->v = listed({({ const Value t10029[] = {Value(0.258), Value(0.3), e_10508}; call(G.mix_25, undefined, t10029, uint32_t(3)); }), add(({ const Value t10030[] = {Value(0.4), Value(0.235), e_10508}; call(G.mix_25, undefined, t10030, uint32_t(3)); }), Value((bob_10493 * 0.6)))}));
(void)(turn4_10498 = Value(((-0.1) - (0.75 * num(e_10508)))));
for (Walk t10031(listed({Value(1.0), Value(0.0)})); t10031.next();) { Value f3_10509 = t10031.now();
{

Value h4_10511 = f660((truthy(f3_10509) ? 0.5 : 0.0), 0.125, 0.055, going2_10492, f3_10509, ph_10491); Value a2_10512 = f660((truthy(f3_10509) ? 0.75 : 0.25), 0.125, 0.05, going2_10492, f3_10509, ph_10491); Value H5_10513 = listed({Value(((-0.215) + (truthy(f3_10509) ? 0.025 : 0.0))), Value((0.355 + bob_10493))}); Value A4_10514 = listed({Value((0.195 + (truthy(f3_10509) ? 0.025 : 0.0))), Value(((0.37 + bob_10493) - (num(e_10508) * 0.05)))}); Value F6_10515 = listed({Value((num(({ Value t10032 = element(H5_10513, 0.0); add(t10032, element(h4_10511, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10511, 1.0))}); Value W6_10516 = listed({add(({ Value t10033 = element(A4_10514, 0.0); add(t10033, element(a2_10512, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10512, 1.0))}); Value kn_10517 = ({ const Value t10034[] = {element(H5_10513, 0.0), element(H5_10513, 1.0), element(F6_10515, 0.0), element(F6_10515, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_743, undefined, t10034, uint32_t(7)); }); Value el2_10518 = ({ const Value t10035[] = {element(A4_10514, 0.0), element(A4_10514, 1.0), element(W6_10516, 0.0), element(W6_10516, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_743, undefined, t10035, uint32_t(7)); }); double lift6_10519 = (num(element(h4_10511, 1.0)) * 1.6); double l2_10520 = (num(element(a2_10512, 1.0)) * 1.4);
(void)({ const Value t10040 = listed({listed({listed({H5_10513, listed({({ const Value t10036[] = {element(H5_10513, 0.0), element(kn_10517, 0.0), Value(0.55)}; call(G.mix_25, undefined, t10036, uint32_t(3)); }), ({ const Value t10037[] = {element(H5_10513, 1.0), element(kn_10517, 1.0), Value(0.55)}; call(G.mix_25, undefined, t10037, uint32_t(3)); })}), kn_10517, listed({({ const Value t10038[] = {element(kn_10517, 0.0), element(F6_10515, 0.0), Value(0.45)}; call(G.mix_25, undefined, t10038, uint32_t(3)); }), ({ const Value t10039[] = {element(kn_10517, 1.0), element(F6_10515, 1.0), Value(0.45)}; call(G.mix_25, undefined, t10039, uint32_t(3)); })}), F6_10515}), listed({Value((0.076 * num(B8_10488))), Value((0.062 * num(B8_10488))), Value((0.044 * num(B8_10488))), Value((0.032 * num(B8_10488))), Value((0.019 * num(B8_10488)))})})}); put(legs_10494, f3_10509, t10040); t10040; });
(void)({ const Value t10045 = listed({listed({listed({listed({Value((num(element(A4_10514, 0.0)) - 0.01)), add(element(A4_10514, 1.0), Value(0.02))}), listed({({ const Value t10041[] = {element(A4_10514, 0.0), element(el2_10518, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10041, uint32_t(3)); }), ({ const Value t10042[] = {element(A4_10514, 1.0), element(el2_10518, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10042, uint32_t(3)); })}), el2_10518, listed({({ const Value t10043[] = {element(el2_10518, 0.0), element(W6_10516, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10043, uint32_t(3)); }), ({ const Value t10044[] = {element(el2_10518, 1.0), element(W6_10516, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10044, uint32_t(3)); })}), W6_10516}), listed({Value((0.06 * num(B8_10488))), Value((0.046 * num(B8_10488))), Value((0.036 * num(B8_10488))), Value((0.029 * num(B8_10488))), Value((0.017 * num(B8_10488)))})})}); put(arms_10495, f3_10509, t10045); t10045; });
(void)({ const Value t10049 = listed({listed({listed({Value((num(element(F6_10515, 0.0)) - 0.024)), Value((num(element(F6_10515, 1.0)) - 0.024))}), listed({add(element(F6_10515, 0.0), Value(0.02)), Value(((num(element(F6_10515, 1.0)) - 0.024) - (lift6_10519 * 0.2)))}), listed({add(element(F6_10515, 0.0), Value(0.072)), ({ const Value t10046[] = {Value(0.011), Value(((num(element(F6_10515, 1.0)) - 0.031) - lift6_10519))}; call(G.max4_765, undefined, t10046, uint32_t(2)); })})}), listed({listed({Value((num(element(W6_10516, 0.0)) - 0.008)), Value((num(element(W6_10516, 1.0)) - 0.012))}), listed({add(element(W6_10516, 0.0), Value(0.024)), ({ const Value t10047[] = {Value(0.012), Value((num(element(W6_10516, 1.0)) - 0.02))}; call(G.max4_765, undefined, t10047, uint32_t(2)); })}), listed({add(element(W6_10516, 0.0), Value(0.056)), ({ const Value t10048[] = {Value(0.01), Value(((num(element(W6_10516, 1.0)) - 0.025) - l2_10520))}; call(G.max4_765, undefined, t10048, uint32_t(2)); })})})}); put(paws_10496, f3_10509, t10049); t10049; });
}
}
}
} else {
{
(void)(N8_10497->v = listed({Value(0.03), Value((0.438 + (truthy(near11_10480) ? (0.004 * num(({ const Value t10050[] = {add(Value((num(T4_10477) * 1.7)), id_10476)}; call(G.sin4_763, undefined, t10050, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10498 = Value(((-0.12) * num(eat_10484))));
double s2_10528 = (truthy(eat_10484) ? (num(eat_10484) * num(({ const Value t10051[] = {({ const Value t10052[] = {add(Value((num(T4_10477) * 1.25)), id_10476)}; call(G.sin4_763, undefined, t10052, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_27, undefined, t10051, uint32_t(3)); }))) : 0.0);
for (Walk t10053(listed({Value(1.0), Value(0.0)})); t10053.next();) { Value f3_10529 = t10053.now();
{
double d_10530 = (truthy(f3_10529) ? 0.045 : 0.0); Value H5_10531 = listed({Value(((-0.09) + d_10530)), Value(0.105)}); Value kn_10532 = listed({Value((0.13 + d_10530)), Value((0.262 + (truthy(f3_10529) ? 0.012 : 0.0)))}); Value F6_10533 = listed({Value((0.088 + d_10530)), Value(0.045)}); Value A4_10534 = listed({Value((0.022 + (d_10530 * 0.6))), Value(0.375)});
Value W6_10535 = listed({Value((0.165 + d_10530)), Value((0.292 + (truthy(f3_10529) ? 0.012 : 0.0)))}); Value tip2_10536 = listed({Value((0.206 + d_10530)), Value(0.246)});
if (!truthy(f3_10529)) {
{
Value to_10538 = (truthy(eat_10484) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10539 = (truthy(eat_10484) ? Value(s2_10528) : itch_10490);
(void)(W6_10535 = listed({({ const Value t10054[] = {element(W6_10535, 0.0), element(to_10538, 0.0), k_10539}; call(G.mix_25, undefined, t10054, uint32_t(3)); }), ({ Value t10057 = ({ const Value t10055[] = {element(W6_10535, 1.0), element(to_10538, 1.0), k_10539}; call(G.mix_25, undefined, t10055, uint32_t(3)); }); add(t10057, Value((truthy(itch_10490) ? ((0.014 * num(({ const Value t10056[] = {Value((num(T4_10477) * 34.0))}; call(G.sin4_763, undefined, t10056, uint32_t(1)); }))) * num(itch_10490)) : 0.0))); })}));
(void)(tip2_10536 = listed({({ const Value t10058[] = {element(tip2_10536, 0.0), ({ Value t10059 = element(to_10538, 0.0); add(t10059, Value((truthy(eat_10484) ? 0.042 : 0.012))); }), k_10539}; call(G.mix_25, undefined, t10058, uint32_t(3)); }), ({ Value t10063 = ({ const Value t10060[] = {element(tip2_10536, 1.0), ({ Value t10061 = element(to_10538, 1.0); add(t10061, Value((truthy(eat_10484) ? 0.016 : 0.04))); }), k_10539}; call(G.mix_25, undefined, t10060, uint32_t(3)); }); add(t10063, Value((truthy(itch_10490) ? ((0.018 * num(({ const Value t10062[] = {Value((num(T4_10477) * 34.0))}; call(G.sin4_763, undefined, t10062, uint32_t(1)); }))) * num(itch_10490)) : 0.0))); })}));
}
}
Value el2_10537 = ({ const Value t10064[] = {element(A4_10534, 0.0), element(A4_10534, 1.0), element(W6_10535, 0.0), element(W6_10535, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_743, undefined, t10064, uint32_t(7)); });
(void)({ const Value t10069 = listed({listed({listed({H5_10531, listed({({ const Value t10065[] = {element(H5_10531, 0.0), element(kn_10532, 0.0), Value(0.55)}; call(G.mix_25, undefined, t10065, uint32_t(3)); }), ({ const Value t10066[] = {element(H5_10531, 1.0), element(kn_10532, 1.0), Value(0.62)}; call(G.mix_25, undefined, t10066, uint32_t(3)); })}), kn_10532}), listed({Value((0.085 * num(B8_10488))), Value((0.07 * num(B8_10488))), Value((0.044 * num(B8_10488)))})}), listed({listed({listed({Value((num(element(kn_10532, 0.0)) - 0.02)), add(element(kn_10532, 1.0), Value(0.008))}), listed({add(element(kn_10532, 0.0), Value(0.004)), Value((num(element(kn_10532, 1.0)) - 0.03))}), listed({add(({ const Value t10067[] = {element(kn_10532, 0.0), element(F6_10533, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10067, uint32_t(3)); }), Value(0.006)), ({ const Value t10068[] = {element(kn_10532, 1.0), element(F6_10533, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10068, uint32_t(3)); })}), F6_10533}), listed({Value((0.03 * num(B8_10488))), Value((0.042 * num(B8_10488))), Value((0.034 * num(B8_10488))), Value((0.02 * num(B8_10488)))})})}); put(legs_10494, f3_10529, t10069); t10069; });
(void)({ const Value t10074 = listed({listed({listed({A4_10534, listed({({ const Value t10070[] = {element(A4_10534, 0.0), element(el2_10537, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10070, uint32_t(3)); }), ({ const Value t10071[] = {element(A4_10534, 1.0), element(el2_10537, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10071, uint32_t(3)); })}), el2_10537, listed({({ const Value t10072[] = {element(el2_10537, 0.0), element(W6_10535, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10072, uint32_t(3)); }), ({ const Value t10073[] = {element(el2_10537, 1.0), element(W6_10535, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10073, uint32_t(3)); })}), W6_10535}), listed({Value((0.054 * num(B8_10488))), Value((0.046 * num(B8_10488))), Value((0.038 * num(B8_10488))), Value((0.031 * num(B8_10488))), Value((0.017 * num(B8_10488)))})})}); put(arms_10495, f3_10529, t10074); t10074; });
(void)({ const Value t10077 = listed({listed({listed({Value((num(element(F6_10533, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10533, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10533, 0.0), Value(0.1)), Value(0.013)})}), listed({W6_10535, listed({({ const Value t10075[] = {element(W6_10535, 0.0), element(tip2_10536, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10075, uint32_t(3)); }), add(({ const Value t10076[] = {element(W6_10535, 1.0), element(tip2_10536, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10076, uint32_t(3)); }), Value(0.006))}), tip2_10536})}); put(paws_10496, f3_10529, t10077); t10077; });
}
}
}
}

if (truthy(({ const Value t10078 = fine_10481; truthy(t10078) ? t10078 : get(q2_10473, NM(171), SITE(6490)); }))) {
{
(void)({ const Value t10079 = c2_10468->v; invoke(t10079, NM(148), SITE(6491), nullptr, uint32_t(0)); });
double s2_10544 = (0.05 * num(({ const Value t10080[] = {add(Value((num(({ const Value t10081 = get(o_10472, NM(730), SITE(6492)); truthy(t10081) ? t10081 : T4_10477; })) * 1.1)), id_10476)}; call(G.sin4_763, undefined, t10080, uint32_t(1)); })));
if (!truthy(get(q2_10473, NM(171), SITE(6493)))) {
{
if (truthy(walks_10474)) {
(void)({ Value t10082 = c2_10468->v; Value t10083 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10544 * 0.3)))})}); f598(t10082, t10083, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10084 = c2_10468->v; Value t10085 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f598(t10084, t10085, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10474)) {
(void)({ Value t10086 = c2_10468->v; Value t10087 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10544)), Value(0.69)}), listed({Value(((-0.44) + (s2_10544 * 1.6))), Value(0.765)})}); f598(t10086, t10087, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10088 = c2_10468->v; Value t10089 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10544 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10544))})}); f598(t10088, t10089, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10090 = K_10475; invoke(t10090, NM(450), SITE(6494), nullptr, uint32_t(0)); });
(void)({ const Value t10091 = K_10475; ({ const Value t10092[] = {(truthy(get(q2_10473, NM(757), SITE(6495))) ? base9_10478 : ({ const Value t10093[] = {base9_10478, TX(470), Value(0.12)}; call(G.blend2_725, undefined, t10093, uint32_t(3)); }))}; invoke(t10091, NM(74), SITE(6496), t10092, uint32_t(1)); }); });
}
}
(void)({ const Value t10094 = c2_10468->v; invoke(t10094, NM(148), SITE(6497), nullptr, uint32_t(0)); });
(void)f661(element(legs_10494, 1.0), c2_10468);
(void)f661(element(arms_10495, 1.0), c2_10468);
(void)({ const Value t10095 = K_10475; invoke(t10095, NM(450), SITE(6498), nullptr, uint32_t(0)); });
(void)({ const Value t10096 = K_10475; ({ const Value t10097[] = {far6_10479}; invoke(t10096, NM(74), SITE(6499), t10097, uint32_t(1)); }); });
if (truthy(fine_10481)) {
(void)f662(1.0, c2_10468, paws_10496, K_10475, hand5_10487);
}

Value body3_10502 = (truthy(walks_10474) ? get(q2_10473, NM(746), SITE(6500)) : get(q2_10473, NM(131), SITE(6501)));
if (truthy(fine_10481)) {
{
(void)({ Value t10099 = c2_10468->v; ({ const double t10098 = (num(al_10483) * num(get(K_10475, NM(334), SITE(6502)))); set(t10099, NM(72), Value(t10098), SITE(6503)); t10098; }); });
(void)({ Value t10101 = c2_10468->v; ({ const Value t10100 = get(K_10475, NM(92), SITE(6504)); set(t10101, NM(146), t10100, SITE(6505)); t10100; }); });
(void)({ Value t10103 = c2_10468->v; ({ const double t10102 = (num(get(K_10475, NM(809), SITE(6506))) * 2.0); set(t10103, NM(147), Value(t10102), SITE(6507)); t10102; }); });
if (truthy(bob_10493)) {
(void)({ const Value t10104 = c2_10468->v; ({ const Value t10105[] = {Value(0.0), Value(bob_10493)}; invoke(t10104, NM(120), SITE(6508), t10105, uint32_t(2)); }); });
}
(void)({ const Value t10106 = c2_10468->v; ({ const Value t10107[] = {body3_10502}; invoke(t10106, NM(150), SITE(6509), t10107, uint32_t(1)); }); });
if (truthy(bob_10493)) {
(void)({ const Value t10108 = c2_10468->v; ({ const Value t10109[] = {Value(0.0), Value((-bob_10493))}; invoke(t10108, NM(120), SITE(6510), t10109, uint32_t(2)); }); });
}
(void)({ const Value t10110 = al_10483; set(c2_10468->v, NM(72), t10110, SITE(6511)); t10110; });
(void)({ const Value t10111 = c2_10468->v; invoke(t10111, NM(148), SITE(6512), nullptr, uint32_t(0)); });
(void)f661(element(legs_10494, 0.0), c2_10468);
if (truthy(walks_10474)) {
(void)f661(element(arms_10495, 0.0), c2_10468);
}
(void)({ const Value t10112 = K_10475; invoke(t10112, NM(450), SITE(6513), nullptr, uint32_t(0)); });
(void)f663(c2_10468, walks_10474, bob_10493, eat_10484, N8_10497, B8_10488);
(void)({ const Value t10113 = K_10475; invoke(t10113, NM(450), SITE(6514), nullptr, uint32_t(0)); });
}
}
Box* A3_10503 = box(al_10483);

if (truthy(bob_10493)) {
(void)({ const Value t10114 = c2_10468->v; ({ const Value t10115[] = {Value(0.0), Value(bob_10493)}; invoke(t10114, NM(120), SITE(6515), t10115, uint32_t(2)); }); });
}
(void)({ Value t10116 = add(TX(587), Value(walks_10474)); Value t10117 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f664(t10116, t10117, Value(function(w666, "", 0, {base9_10478, Value(reinterpret_cast<uint64_t>(c2_10468), 0), body3_10502, fine_10481, Value(walks_10474)}, 2)), c2_10468, q2_10473, base9_10478, fine_10481, near11_10480, close3_10482, al_10483, A3_10503, K_10475); });
if (truthy(bob_10493)) {
(void)({ const Value t10118 = c2_10468->v; ({ const Value t10119[] = {Value(0.0), Value((-bob_10493))}; invoke(t10118, NM(120), SITE(6516), t10119, uint32_t(2)); }); });
}
if (truthy(({ const Value t10121 = ({ const Value t10120 = get(q2_10473, NM(757), SITE(6517)); !truthy(t10120) ? t10120 : fine_10481; }); !truthy(t10121) ? t10121 : Value(walks_10474); }))) {
{
(void)({ const Value t10122 = c2_10468->v; invoke(t10122, NM(148), SITE(6518), nullptr, uint32_t(0)); });
(void)({ const Value t10123 = c2_10468->v; ({ const Value t10124[] = {Value((-0.318)), Value((0.372 + bob_10493)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_762)}; invoke(t10123, NM(170), SITE(6519), t10124, uint32_t(7)); }); });
(void)({ const Value t10125 = K_10475; ({ const Value t10126[] = {({ const Value t10127[] = {red_10485, base9_10478, Value(0.25)}; call(G.blend2_725, undefined, t10127, uint32_t(3)); })}; invoke(t10125, NM(74), SITE(6520), t10126, uint32_t(1)); }); });
}
}
(void)({ const Value t10128 = c2_10468->v; invoke(t10128, NM(148), SITE(6521), nullptr, uint32_t(0)); });
(void)f661(element(legs_10494, 0.0), c2_10468);
if (truthy(walks_10474)) {
(void)f661(element(arms_10495, 0.0), c2_10468);
}
(void)({ const Value t10129 = K_10475; ({ const Value t10130[] = {base9_10478}; invoke(t10129, NM(74), SITE(6522), t10130, uint32_t(1)); }); });
if (truthy(fine_10481)) {
(void)({ const Value t10131 = K_10475; ({ const Value t10132[] = {Value((truthy(walks_10474) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10131, NM(814), SITE(6523), t10132, uint32_t(2)); }); });
}
if (truthy(close3_10482)) {
{
(void)({ const Value t10133 = c2_10468->v; invoke(t10133, NM(148), SITE(6524), nullptr, uint32_t(0)); });
if (truthy(walks_10474)) {
{
(void)({ const Value t10134 = c2_10468->v; ({ const Value t10135[] = {Value((-0.13)), Value((0.3 + bob_10493))}; invoke(t10134, NM(149), SITE(6525), t10135, uint32_t(2)); }); });
(void)({ const Value t10136 = c2_10468->v; ({ const Value t10137[] = {Value((-0.115)), Value((0.38 + bob_10493)), Value((-0.17)), Value((0.42 + bob_10493))}; invoke(t10136, NM(157), SITE(6526), t10137, uint32_t(4)); }); });
(void)({ const Value t10138 = c2_10468->v; ({ const Value t10139[] = {Value(0.125), Value((0.3 + bob_10493))}; invoke(t10138, NM(149), SITE(6527), t10139, uint32_t(2)); }); });
(void)({ const Value t10140 = c2_10468->v; ({ const Value t10141[] = {Value(0.115), Value((0.38 + bob_10493)), Value(0.16), Value((0.43 + bob_10493))}; invoke(t10140, NM(157), SITE(6528), t10141, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10142 = c2_10468->v; ({ const Value t10143[] = {Value((-0.165)), Value(0.17)}; invoke(t10142, NM(149), SITE(6529), t10143, uint32_t(2)); }); });
(void)({ const Value t10144 = c2_10468->v; ({ const Value t10145[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10144, NM(157), SITE(6530), t10145, uint32_t(4)); }); });
(void)({ const Value t10146 = c2_10468->v; ({ const Value t10147[] = {Value(0.02), Value(0.1)}; invoke(t10146, NM(149), SITE(6531), t10147, uint32_t(2)); }); });
(void)({ const Value t10148 = c2_10468->v; ({ const Value t10149[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10148, NM(157), SITE(6532), t10149, uint32_t(4)); }); });
}
}
(void)({ const Value t10150 = K_10475; ({ const Value t10151[] = {TX(588), Value(0.006)}; invoke(t10150, NM(429), SITE(6533), t10151, uint32_t(2)); }); });
}
}
(void)f663(c2_10468, walks_10474, bob_10493, eat_10484, N8_10497, B8_10488);
(void)({ const Value t10152 = K_10475; ({ const Value t10153[] = {base9_10478}; invoke(t10152, NM(74), SITE(6534), t10153, uint32_t(1)); }); });
if (truthy(fine_10481)) {
(void)f662(0.0, c2_10468, paws_10496, K_10475, hand5_10487);
}
bool front5_10505 = less(look7_10489, Value(0.5), 1); double sq_10506 = (less(look7_10489, Value(0.0), 1) ? (front5_10505 ? (0.55 + ((0.45 * (num(look7_10489) - 0.5)) * 2.0)) : (1.0 - (num(look7_10489) * 0.8))) : 1.0); double hs_10507 = ({ double t10154 = (truthy(get(K_10475, NM(812), SITE(6535))) ? 1.24 : 1.0); (t10154 * (truthy(get(q2_10473, NM(757), SITE(6536))) ? 1.06 : 1.04)); });
(void)({ const Value t10155 = c2_10468->v; invoke(t10155, NM(54), SITE(6537), nullptr, uint32_t(0)); });
(void)({ const Value t10156 = c2_10468->v; ({ const Value t10157[] = {element(N8_10497->v, 0.0), element(N8_10497->v, 1.0)}; invoke(t10156, NM(120), SITE(6538), t10157, uint32_t(2)); }); });
if (front5_10505) {
(void)({ const Value t10158 = c2_10468->v; ({ const Value t10159[] = {Value(0.022), Value(0.0)}; invoke(t10158, NM(120), SITE(6539), t10159, uint32_t(2)); }); });
} else {
(void)({ const Value t10160 = c2_10468->v; ({ const Value t10161[] = {turn4_10498}; invoke(t10160, NM(124), SITE(6540), t10161, uint32_t(1)); }); });
}
(void)({ const Value t10162 = c2_10468->v; ({ const Value t10163[] = {Value((hs_10507 * sq_10506)), Value(hs_10507)}; invoke(t10162, NM(122), SITE(6541), t10163, uint32_t(2)); }); });
if (front5_10505) {
(void)f668(c2_10468->v, K_10475, q2_10473, skin2_10486, base9_10478);
} else {
{
(void)({ Value t10165 = ({ Value t10164 = add(TX(536), skin2_10486); add(t10164, get(K_10475, NM(92), SITE(6542))); }); Value t10166 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f664(t10165, t10166, Value(function(w667, "", 0, {q2_10473, Value(reinterpret_cast<uint64_t>(A3_10503), 0), K_10475, Value(reinterpret_cast<uint64_t>(c2_10468), 0), fine_10481, base9_10478, m0_10471, skin2_10486, near11_10480}, 2)), c2_10468, q2_10473, base9_10478, fine_10481, near11_10480, close3_10482, al_10483, A3_10503, K_10475); });
(void)({ const Value t10167 = K_10475; ({ const Value t10168[] = {Value(0.074), Value(0.1), Value(0.0098), TX(589)}; invoke(t10167, NM(781), SITE(6543), t10168, uint32_t(4)); }); });
if (truthy(near11_10480)) {
{
(void)({ const Value t10169 = c2_10468->v; invoke(t10169, NM(148), SITE(6544), nullptr, uint32_t(0)); });
(void)({ const Value t10170 = c2_10468->v; ({ const Value t10171[] = {Value(0.121), Value(0.056)}; invoke(t10170, NM(149), SITE(6545), t10171, uint32_t(2)); }); });
(void)({ const Value t10172 = c2_10468->v; ({ const Value t10173[] = {Value(0.114), Value(0.05)}; invoke(t10172, NM(62), SITE(6546), t10173, uint32_t(2)); }); });
(void)({ const Value t10174 = K_10475; ({ const Value t10175[] = {TX(590), Value(0.006)}; invoke(t10174, NM(429), SITE(6547), t10175, uint32_t(2)); }); });
double op_10554 = (truthy(eat_10484) ? (0.006 * num(add(Value(1.0), ({ const Value t10176[] = {Value((num(T4_10477) * 9.0))}; call(G.sin4_763, undefined, t10176, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10177 = c2_10468->v; invoke(t10177, NM(148), SITE(6548), nullptr, uint32_t(0)); });
(void)({ const Value t10178 = c2_10468->v; ({ const Value t10179[] = {Value((truthy(get(q2_10473, NM(757), SITE(6549))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10178, NM(149), SITE(6550), t10179, uint32_t(2)); }); });
(void)({ const Value t10180 = c2_10468->v; ({ const Value t10181[] = {Value(0.108), Value((0.013 - op_10554)), Value(0.088), Value(0.023)}; invoke(t10180, NM(157), SITE(6551), t10181, uint32_t(4)); }); });
(void)({ const Value t10182 = K_10475; ({ const Value t10183[] = {TX(591), Value(0.0055)}; invoke(t10182, NM(429), SITE(6552), t10183, uint32_t(2)); }); });
(void)({ const Value t10184 = c2_10468->v; invoke(t10184, NM(148), SITE(6553), nullptr, uint32_t(0)); });
(void)({ const Value t10185 = c2_10468->v; ({ const Value t10186[] = {Value(0.087), Value(0.088)}; invoke(t10185, NM(149), SITE(6554), t10186, uint32_t(2)); }); });
(void)({ const Value t10187 = c2_10468->v; ({ const Value t10188[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10187, NM(157), SITE(6555), t10188, uint32_t(4)); }); });
(void)({ const Value t10189 = K_10475; ({ const Value t10190[] = {TX(592), Value(0.005)}; invoke(t10189, NM(429), SITE(6556), t10190, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10191 = c2_10468->v; invoke(t10191, NM(61), SITE(6557), nullptr, uint32_t(0)); });
if (!truthy(walks_10474)) {
{
(void)({ const Value t10192 = c2_10468->v; invoke(t10192, NM(148), SITE(6558), nullptr, uint32_t(0)); });
(void)f661(element(arms_10495, 0.0), c2_10468);
(void)({ const Value t10193 = K_10475; invoke(t10193, NM(450), SITE(6559), nullptr, uint32_t(0)); });
(void)({ const Value t10194 = K_10475; ({ const Value t10195[] = {base9_10478}; invoke(t10194, NM(74), SITE(6560), t10195, uint32_t(1)); }); });
(void)({ const Value t10196 = K_10475; ({ const Value t10197[] = {Value(0.4), Value(0.22)}; invoke(t10196, NM(814), SITE(6561), t10197, uint32_t(2)); }); });
if (truthy(fine_10481)) {
{
(void)({ const Value t10198 = c2_10468->v; invoke(t10198, NM(148), SITE(6562), nullptr, uint32_t(0)); });
(void)({ Value t10199 = c2_10468->v; Value t10200 = element(element(paws_10496, 0.0), 1.0); f598(t10199, t10200, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10201 = K_10475; ({ const Value t10202[] = {hand5_10487}; invoke(t10201, NM(74), SITE(6563), t10202, uint32_t(1)); }); });
if (truthy(({ const bool t10203 = less(eat_10484, Value(0.3), 1); !t10203 ? Value(t10203) : near11_10480; }))) {
{
Value t_10555 = element(element(element(paws_10496, 0.0), 1.0), 2.0);
(void)({ const Value t10204 = c2_10468->v; invoke(t10204, NM(148), SITE(6564), nullptr, uint32_t(0)); });
(void)({ const Value t10205 = c2_10468->v; ({ const Value t10206[] = {add(element(t_10555, 0.0), Value(0.004)), add(element(t_10555, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_762)}; invoke(t10205, NM(162), SITE(6565), t10206, uint32_t(5)); }); });
(void)({ const Value t10207 = K_10475; ({ const Value t10208[] = {({ const Value t10209 = K_10475; ({ const Value t10210[] = {TX(593)}; invoke(t10209, NM(393), SITE(6566), t10210, uint32_t(1)); }); })}; invoke(t10207, NM(74), SITE(6567), t10208, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10482)) {
for (Walk t10211(({ const Value t10212 = element(paws_10496, 0.0); ({ const Value t10213[] = {Value(0.0), Value((truthy(walks_10474) ? 2.0 : 1.0))}; invoke(t10212, NM(358), SITE(6568), t10213, uint32_t(2)); }); })); t10211.next();) { Value p_10556 = t10211.now();
{
(void)({ const Value t10214 = c2_10468->v; invoke(t10214, NM(148), SITE(6569), nullptr, uint32_t(0)); });
for (Walk t10215(listed({Value(0.0), Value(0.014)})); t10215.next();) { Value e_10557 = t10215.now();
{
(void)({ const Value t10216 = c2_10468->v; ({ const Value t10217[] = {Value(((num(element(element(p_10556, 2.0), 0.0)) - num(e_10557)) - 0.022)), add(element(element(p_10556, 2.0), 1.0), Value(0.009))}; invoke(t10216, NM(149), SITE(6570), t10217, uint32_t(2)); }); });
(void)({ const Value t10218 = c2_10468->v; ({ const Value t10219[] = {Value(((num(element(element(p_10556, 2.0), 0.0)) - num(e_10557)) - 0.006)), Value((num(element(element(p_10556, 2.0), 1.0)) - 0.004))}; invoke(t10218, NM(62), SITE(6571), t10219, uint32_t(2)); }); });
}
}
(void)({ const Value t10220 = K_10475; ({ const Value t10221[] = {TX(594), Value(0.004)}; invoke(t10220, NM(429), SITE(6572), t10221, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10222 = c2_10468->v; invoke(t10222, NM(61), SITE(6573), nullptr, uint32_t(0)); });
return undefined;
}
// function 26760
Value w713(const Call& c) { (void)c;     Value v_11013 = c[0]; 
return Value((num(v_11013) * 0.86));
}
// near11 26993
Value f735(Value X_11146, Value i_11123) { Globals& G = *now_; 
return ({ const Value t12067[] = {Value((num(X_11146) - num(get(i_11123, NM(283), SITE(7758)))))}; call(G.tarmac_846, undefined, t12067, uint32_t(1)); });
}
Value w735(const Call& c) { (void)c; const Value i_11123 = c.fn->held_()[0]; return Value(f735(c[0], i_11123)); }
// trace3 26996
Value f737(Value z_11149, Value back4_11150, double n3_11138, Value XS_11137, Value c2_11124, Value PX_11129, Value PY_11130, Value world_11125) { 
{ double q2_11151 = 0.0;
for (; (q2_11151 <= n3_11138); (q2_11151 = (q2_11151 + 1.0))) {
{
Value X_11152 = element(XS_11137, (truthy(back4_11150) ? (n3_11138 - q2_11151) : q2_11151)); Value Z5_11153 = ({ const Value t12074[] = {X_11152}; call(z_11149, undefined, t12074, uint32_t(1)); });
(void)({ const Value t12075 = c2_11124; ({ const Value t12076[] = {({ const Value t12077[] = {X_11152, Z5_11153}; call(PX_11129, undefined, t12077, uint32_t(2)); }), ({ const Value t12078[] = {({ const Value t12079 = world_11125; ({ const Value t12080[] = {X_11152}; invoke(t12079, NM(481), SITE(7761), t12080, uint32_t(1)); }); }), Z5_11153}; call(PY_11130, undefined, t12078, uint32_t(2)); })}; invoke(t12075, NM(62), SITE(7762), t12076, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 28036
Value w828(const Call& c) { (void)c;     Value y_11597 = c[0]; 
return listed({listed({Value((-19.2)), y_11597}), listed({Value((-18.65)), y_11597})});
}
// function 28449
Value w854(const Call& c) { (void)c;     Value a2_11680 = c[0]; 
return ({ const Value t13634 = a2_11680; ({ const Value t13635[] = {Value(1.0)}; invoke(t13634, NM(901), SITE(8675), t13635, uint32_t(1)); }); });
}
// n 28781
Value w917(const Call& c) { (void)c;     Value S37_11801 = c[0]; 
return ({ const Value t14350 = S37_11801; ({ const Value t14351[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14350, NM(896), SITE(9155), t14351, uint32_t(3)); }); });
}
// function 29038
Value w962(const Call& c) { (void)c;   const Value S37_11890 = c.fn->held_()[0]; const Value s2_11891 = c.fn->held_()[1];  Value c2_11895 = c[0]; Value i_11896 = c[1]; 
return ({ const Value t14900 = c2_11895; ({ const Value t14901[] = {Value(({ Value t14902 = get(S37_11890, NM(0), SITE(9548)); (num(t14902) - ((num(s2_11891) * num(i_11896)) * 0.3)); })), get(c2_11895, NM(298), SITE(9549)), made(SHAPE(171), {Value(0.6)})}; invoke(t14900, NM(895), SITE(9550), t14901, uint32_t(3)); }); });
}
// function 30407
static Sleeper g1139(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12280 = c.fn->held_()[0]; const Value a2_12286 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17898 = S37_12280; ({ const Value t17899[] = {Value(6.0)}; invoke(t17898, NM(831), SITE(11585), t17899, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17900 = a2_12286; ({ const Value t17901[] = {Value(1.0)}; invoke(t17900, NM(901), SITE(11586), t17901, uint32_t(1)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30569
Value w1155(const Call& c) { (void)c;     Value m3_12323 = c[0]; 
(void)({ const double t18231 = 0.0; set(m3_12323, NM(104), Value(t18231), SITE(11833)); t18231; });
(void)({ const double t18232 = 0.0; set(m3_12323, NM(737), Value(t18232), SITE(11834)); t18232; });
(void)({ const Value t18233 = TX(1048); set(m3_12323, NM(923), t18233, SITE(11835)); t18233; });
return undefined;
}
// function 31048
static Sleeper g1220(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12480 = c[0]; 
Value a2_12481 = ({ const Value t19162 = S37_12480; ({ const Value t19163[] = {TX(729), TX(35)}; invoke(t19162, NM(897), SITE(12392), t19163, uint32_t(2)); }); }); Value b_12482 = ({ const Value t19164 = S37_12480; ({ const Value t19165[] = {({ const Value t19166 = S37_12480; ({ const Value t19167[] = {TX(729), TX(684)}; invoke(t19166, NM(896), SITE(12393), t19167, uint32_t(2)); }); }), TX(32)}; invoke(t19164, NM(897), SITE(12394), t19165, uint32_t(2)); }); }); Value d_12483 = (truthy(({ const Value t19171 = S37_12480; ({ const Value t19172[] = {Value(0.5)}; invoke(t19171, NM(702), SITE(12396), t19172, uint32_t(1)); }); })) ? ({ const Value t19168 = S37_12480; ({ const Value t19169[] = {({ const Value t19170[] = {S37_12480}; call(G.breed_964, undefined, t19170, uint32_t(1)); }), a2_12481}; invoke(t19168, NM(898), SITE(12395), t19169, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19173 = S37_12480; ({ const Value t19174[] = {({ const Value t19175 = a2_12481; ({ const Value t19176[] = {Value((num(get(S37_12480, NM(0), SITE(12397))) - 3.4)), get(S37_12480, NM(298), SITE(12398))}; invoke(t19175, NM(895), SITE(12399), t19176, uint32_t(2)); }); }), ({ const Value t19177 = b_12482; ({ const Value t19178[] = {add(get(S37_12480, NM(0), SITE(12400)), Value(3.4)), get(S37_12480, NM(298), SITE(12401))}; invoke(t19177, NM(895), SITE(12402), t19178, uint32_t(2)); }); })}; invoke(t19173, NM(396), SITE(12403), t19174, uint32_t(2)); }); })});
(void)({ const double t19179 = 1.0; set(a2_12481, NM(121), Value(t19179), SITE(12404)); t19179; });
(void)({ const double t19180 = (-1.0); set(b_12482, NM(121), Value(t19180), SITE(12405)); t19180; });
Value f3_12484 = ({ const Value t19181 = S37_12480; ({ const Value t19182[] = {TX(1232), add(get(a2_12481, NM(0), SITE(12406)), Value(0.4)), Value((num(get(S37_12480, NM(298), SITE(12407))) - 0.05)), made(SHAPE(237), {Value(1.1)})}; invoke(t19181, NM(904), SITE(12408), t19182, uint32_t(4)); }); });
if (truthy(d_12483)) {
(void)({ const bool t19183 = true; set(d_12483, NM(900), Value(t19183), SITE(12409)); t19183; });
}
{ double i_12485 = 0.0;
for (; ({ double t19187 = i_12485; less(Value(t19187), ({ const Value t19185 = S37_12480; ({ const Value t19186[] = {Value(5.0), Value(7.0)}; invoke(t19185, NM(896), SITE(12410), t19186, uint32_t(2)); }); }), 0); }); (i_12485 = (i_12485 + 1.0))) {
{
const Value t19188 = listOf((truthy(double(i32(i_12485) & i32(1.0))) ? listed({b_12482, a2_12481}) : listed({a2_12481, b_12482}))); Value p_12486 = element(t19188, 0.0); Value q2_12487 = element(t19188, 1.0); Value from3_12488 = ({ Value t19189 = get(p_12486, NM(0), SITE(12411)); add(t19189, Value((num(get(p_12486, NM(121), SITE(12412))) * 0.4))); }); Value to_12489 = ({ Value t19190 = get(q2_12487, NM(0), SITE(12413)); add(t19190, Value((num(get(q2_12487, NM(121), SITE(12414))) * 0.4))); });
(void)({ const Value t19191 = S37_12480; ({ const Value t19192[] = {({ const Value t19193 = p_12486; ({ const Value t19194[] = {TX(946), Value(1.3)}; invoke(t19193, NM(899), SITE(12415), t19194, uint32_t(2)); }); })}; invoke(t19191, NM(86), SITE(12416), t19192, uint32_t(1)); }); });
(void)({ const Value t19195 = TX(1043); set(q2_12487, NM(94), t19195, SITE(12417)); t19195; });
(void)(co_await Each{({ const Value t19196 = S37_12480; ({ const Value t19197[] = {Value(1.0)}; invoke(t19196, NM(831), SITE(12418), t19197, uint32_t(1)); }); })});
double u_12490 = 0.0;
while ((u_12490 < 1.0)) {
{
(void)(u_12490 = Jmin(1.0, ({ double t19198 = u_12490; (t19198 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19200 = add(from3_12488, Value(({ double t19199 = (num(to_12489) - num(from3_12488)); (t19199 * u_12490); }))); set(f3_12484, NM(0), t19200, SITE(12419)); t19200; });
(void)({ const double t19202 = (1.1 + (({ double t19201 = (1.5 * u_12490); (t19201 * (1.0 - u_12490)); }) * 2.0)); set(f3_12484, NM(104), Value(t19202), SITE(12420)); t19202; });
}
}
(void)({ const Value t19203 = TX(208); set(q2_12487, NM(94), t19203, SITE(12421)); t19203; });
if (truthy(d_12483)) {
{
(void)({ const Value t19204 = S37_12480; ({ const Value t19205[] = {({ const Value t19206 = d_12483; ({ const Value t19207[] = {Value((num(to_12489) - (num(get(q2_12487, NM(121), SITE(12422))) * (-0.6)))), Value((num(get(S37_12480, NM(298), SITE(12423))) - 0.1)), made(SHAPE(171), {Value(4.0)})}; invoke(t19206, NM(895), SITE(12424), t19207, uint32_t(3)); }); })}; invoke(t19204, NM(86), SITE(12425), t19205, uint32_t(1)); }); });
if (truthy(({ const Value t19208 = S37_12480; ({ const Value t19209[] = {Value(0.6)}; invoke(t19208, NM(702), SITE(12426), t19209, uint32_t(1)); }); }))) {
(void)({ const Value t19210[] = {S37_12480, d_12483, Value((-18.0))}; call(G.bark_965, undefined, t19210, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19211 = S37_12480; ({ const Value t19212[] = {Value(0.6)}; invoke(t19211, NM(831), SITE(12427), t19212, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19213 = true; set(f3_12484, NM(905), Value(t19213), SITE(12428)); t19213; });
if (truthy(d_12483)) {
(void)({ const bool t19214 = false; set(d_12483, NM(900), Value(t19214), SITE(12429)); t19214; });
}
(void)(co_await Each{({ const Value t19215 = S37_12480; ({ const Value t19216[] = {({ const Value t19217 = a2_12481; ({ const Value t19218[] = {Value((-1.0))}; invoke(t19217, NM(901), SITE(12430), t19218, uint32_t(1)); }); }), ({ const Value t19219 = b_12482; ({ const Value t19220[] = {Value(1.0)}; invoke(t19219, NM(901), SITE(12431), t19220, uint32_t(1)); }); })}; invoke(t19215, NM(396), SITE(12432), t19216, uint32_t(2)); }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33407
static Sleeper g1362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12939 = c[0]; 
Value a2_12940 = ({ const Value t22039 = S37_12939; ({ const Value t22040[] = {TX(918), TX(35)}; invoke(t22039, NM(897), SITE(14252), t22040, uint32_t(2)); }); }); Value b_12941 = ({ const Value t22041 = S37_12939; ({ const Value t22042[] = {TX(1124), add(get(S37_12939, NM(0), SITE(14253)), Value(0.5)), get(S37_12939, NM(298), SITE(14254)), made(SHAPE(179), {({ const Value t22043 = S37_12939; ({ const Value t22044[] = {TX(1339), TX(848), TX(1340)}; invoke(t22043, NM(896), SITE(14255), t22044, uint32_t(3)); }); })})}; invoke(t22041, NM(904), SITE(14256), t22042, uint32_t(4)); }); }); Value k_12942 = ({ const Value t22045 = S37_12939; ({ const Value t22046[] = {TX(993), Value((num(get(S37_12939, NM(0), SITE(14257))) - 0.5)), add(get(S37_12939, NM(298), SITE(14258)), Value(0.03))}; invoke(t22045, NM(904), SITE(14259), t22046, uint32_t(3)); }); });
(void)({ const Value t22047 = TX(1341); set(a2_12940, NM(151), t22047, SITE(14260)); t22047; });
(void)(co_await Each{({ const Value t22048 = a2_12940; ({ const Value t22049[] = {get(S37_12939, NM(0), SITE(14261)), get(S37_12939, NM(298), SITE(14262))}; invoke(t22048, NM(895), SITE(14263), t22049, uint32_t(2)); }); })});
(void)({ const double t22050 = 1.0; set(a2_12940, NM(121), Value(t22050), SITE(14264)); t22050; });
(void)(co_await Each{({ const Value t22051 = a2_12940; ({ const Value t22052[] = {TX(79), ({ const Value t22053 = S37_12939; ({ const Value t22054[] = {Value(4.0), Value(7.0)}; invoke(t22053, NM(304), SITE(14265), t22054, uint32_t(2)); }); })}; invoke(t22051, NM(899), SITE(14266), t22052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22055 = a2_12940; ({ const Value t22056[] = {TX(800), ({ const Value t22057 = S37_12939; ({ const Value t22058[] = {Value(5.0), Value(9.0)}; invoke(t22057, NM(304), SITE(14267), t22058, uint32_t(2)); }); })}; invoke(t22055, NM(899), SITE(14268), t22056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22059 = a2_12940; ({ const Value t22060[] = {TX(318), ({ const Value t22061 = S37_12939; ({ const Value t22062[] = {Value(3.0), Value(6.0)}; invoke(t22061, NM(304), SITE(14269), t22062, uint32_t(2)); }); })}; invoke(t22059, NM(899), SITE(14270), t22060, uint32_t(2)); }); })});
if (truthy(({ const Value t22063 = S37_12939; ({ const Value t22064[] = {Value(0.6)}; invoke(t22063, NM(702), SITE(14271), t22064, uint32_t(1)); }); }))) {
{
Value c2_12943 = ({ const Value t22065 = S37_12939; ({ const Value t22066[] = {TX(955), TX(32)}; invoke(t22065, NM(897), SITE(14272), t22066, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22067 = c2_12943; ({ const Value t22068[] = {add(get(S37_12939, NM(0), SITE(14273)), Value(1.3)), get(S37_12939, NM(298), SITE(14274))}; invoke(t22067, NM(895), SITE(14275), t22068, uint32_t(2)); }); })});
(void)({ const double t22069 = (-1.0); set(c2_12943, NM(121), Value(t22069), SITE(14276)); t22069; });
(void)(co_await Each{({ const Value t22070 = S37_12939; ({ const Value t22071[] = {({ const Value t22072 = c2_12943; ({ const Value t22073[] = {TX(484), Value(2.0)}; invoke(t22072, NM(899), SITE(14277), t22073, uint32_t(2)); }); }), ({ const Value t22074 = a2_12940; ({ const Value t22075[] = {TX(215), Value(3.0)}; invoke(t22074, NM(899), SITE(14278), t22075, uint32_t(2)); }); })}; invoke(t22070, NM(396), SITE(14279), t22071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22076 = S37_12939; ({ const Value t22077[] = {({ const Value t22078 = c2_12943; ({ const Value t22079[] = {TX(318), Value(4.0)}; invoke(t22078, NM(899), SITE(14280), t22079, uint32_t(2)); }); }), ({ const Value t22080 = a2_12940; ({ const Value t22081[] = {TX(773), Value(4.0)}; invoke(t22080, NM(899), SITE(14281), t22081, uint32_t(2)); }); })}; invoke(t22076, NM(396), SITE(14282), t22077, uint32_t(2)); }); })});
(void)({ const Value t22082 = S37_12939; ({ const Value t22083[] = {({ const Value t22084 = c2_12943; ({ const Value t22085[] = {Value(1.0)}; invoke(t22084, NM(901), SITE(14283), t22085, uint32_t(1)); }); })}; invoke(t22082, NM(86), SITE(14284), t22083, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22086 = a2_12940; ({ const Value t22087[] = {TX(693), Value(2.0)}; invoke(t22086, NM(899), SITE(14285), t22087, uint32_t(2)); }); })});
(void)({ const bool t22088 = true; set(k_12942, NM(905), Value(t22088), SITE(14286)); t22088; });
(void)({ const double t22089 = 1.0; set(b_12941, NM(912), Value(t22089), SITE(14287)); t22089; });
(void)({ const bool t22090 = true; set(b_12941, NM(905), Value(t22090), SITE(14288)); t22090; });
(void)(co_await Each{({ const Value t22091 = a2_12940; ({ const Value t22092[] = {Value((-1.0))}; invoke(t22091, NM(901), SITE(14289), t22092, uint32_t(1)); }); })});
co_return undefined;
}
Value w1362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cast 37663
Value f1468(Value list4_13525, double W6_13526, double H5_13527, double s2_13528, double x02_13529, Value high4_13530) { Globals& G = *now_; 
Value out7_13531 = listed({({ const Value t23695[] = {Value((W6_13526 * H5_13527))}; construct(global(NM(624), SITE(15648)), t23695, uint32_t(1)); }), ({ const Value t23696[] = {Value((W6_13526 * H5_13527))}; construct(global(NM(624), SITE(15649)), t23696, uint32_t(1)); }), null, null});
for (Walk t23697(list4_13525); t23697.next();) { Value f3_13532 = t23697.now();
{
if (equal(get(f3_13532, NM(9), SITE(15650)), TX(1364))) {
{
(void)({ const Value t23698 = listed({get(f3_13532, NM(88), SITE(15651)), get(f3_13532, NM(347), SITE(15652))}); put(out7_13531, Value(3.0), t23698); t23698; });
continue;
}
}
if (!truthy(({ const Value t23699 = regex(TX(1365), ""); ({ const Value t23700[] = {get(f3_13532, NM(9), SITE(15653))}; invoke(t23699, NM(357), SITE(15654), t23700, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13532, NM(9), SITE(15655)), TX(1366))) {
(void)({ const Value t23702 = out7_13531; const Value t23703 = Value(2.0); Value t23701 = element(t23702, t23703); if (!truthy(t23701)) { t23701 = ({ const Value t23704[] = {Value((W6_13526 * H5_13527))}; construct(global(NM(624), SITE(15656)), t23704, uint32_t(1)); }); put(t23702, t23703, t23701); } t23701; });
}
(void)f1461(f3_13532, W6_13526, H5_13527, s2_13528, x02_13529, high4_13530, element(out7_13531, ({ Value t23705 = made(SHAPE(278), {Value(0.0), Value(1.0), Value(2.0)}); element(t23705, get(f3_13532, NM(9), SITE(15657))); })));
}
}
for (Walk t23706(list4_13525); t23706.next();) { Value f3_13533 = t23706.now();
if ((equal(get(f3_13533, NM(9), SITE(15658)), TX(1367)) || equal(get(f3_13533, NM(9), SITE(15659)), TX(1368)))) {
for (Walk t23707(get(f3_13533, NM(372), SITE(15660))); t23707.next();) { Value L2_13534 = t23707.now();
{
if (less(lengthOf(L2_13534, SITE(15661)), Value(2.0), 0)) {
continue;
}
Value at11_13535 = listed({Value(0.0)});
{ double n3_13548 = 1.0;
for (; ({ double t23709 = n3_13548; less(Value(t23709), lengthOf(L2_13534, SITE(15662)), 0); }); (n3_13548 = (n3_13548 + 1.0))) {
(void)({ const Value t23710 = at11_13535; ({ const Value t23711[] = {({ Value t23715 = element(at11_13535, (n3_13548 - 1.0)); add(t23715, Value(({ double t23714 = ({ Value t23712 = element(element(L2_13534, n3_13548), 0.0); (num(t23712) - num(element(element(L2_13534, (n3_13548 - 1.0)), 0.0))); }); Jhypot(t23714, ({ Value t23713 = element(element(L2_13534, n3_13548), 1.0); (num(t23713) - num(element(element(L2_13534, (n3_13548 - 1.0)), 1.0))); })); }))); })}; invoke(t23710, NM(5), SITE(15663), t23711, uint32_t(1)); }); });
} }
Value all6_13536 = ({ const Value t23716 = element(at11_13535, (num(lengthOf(at11_13535, SITE(15664))) - 1.0)); truthy(t23716) ? t23716 : Value(1.0); }); Value R3_13537 = ({ Value t23717 = get(f3_13533, NM(347), SITE(15665)); add(t23717, get(f3_13533, NM(59), SITE(15666))); }); Value lx2_13538 = ({ const Value t23718 = L2_13534; ({ const Value t23719[] = {Value(function(w1469, "", 1, {}, 2))}; invoke(t23718, NM(41), SITE(15667), t23719, uint32_t(1)); }); }); Value ly2_13539 = ({ const Value t23720 = L2_13534; ({ const Value t23721[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t23720, NM(41), SITE(15668), t23721, uint32_t(1)); }); }); double bx2_13540 = Jmax(0.0, (std::floor((((num(({ const Value t23722 = global(NM(39), SITE(15669)); ({ Arr* t23723 = array(1); spread(t23723, lx2_13538); const Value t23723r = invoke(t23722, NM(411), SITE(15670), t23723->a, uint32_t(t23723->n)); keep(t23723); t23723r; }); })) - num(R3_13537)) - x02_13529) * s2_13528)) - 1.0)); double by2_13541 = Jmax(0.0, (std::floor((((num(high4_13530) - num(({ const Value t23724 = global(NM(39), SITE(15671)); ({ Arr* t23725 = array(1); spread(t23725, ly2_13539); const Value t23725r = invoke(t23724, NM(412), SITE(15672), t23725->a, uint32_t(t23725->n)); keep(t23725); t23725r; }); }))) - num(R3_13537)) * s2_13528)) - 1.0)); double bw_13542 = (Jmin(W6_13526, (std::ceil(((num(add(({ const Value t23726 = global(NM(39), SITE(15673)); ({ Arr* t23727 = array(1); spread(t23727, lx2_13538); const Value t23727r = invoke(t23726, NM(412), SITE(15674), t23727->a, uint32_t(t23727->n)); keep(t23727); t23727r; }); }), R3_13537)) - x02_13529) * s2_13528)) + 2.0)) - bx2_13540); double bh_13543 = (Jmin(H5_13527, (std::ceil((num(add(Value((num(high4_13530) - num(({ const Value t23728 = global(NM(39), SITE(15675)); ({ Arr* t23729 = array(1); spread(t23729, ly2_13539); const Value t23729r = invoke(t23728, NM(411), SITE(15676), t23729->a, uint32_t(t23729->n)); keep(t23729); t23729r; }); })))), R3_13537)) * s2_13528)) + 2.0)) - by2_13541);
if (!((bw_13542 > 0.0) && (bh_13543 > 0.0))) {
continue;
}
Value DM_13544 = ({ const Value t23731 = ({ const Value t23730[] = {Value((bw_13542 * bh_13543))}; construct(global(NM(539), SITE(15677)), t23730, uint32_t(1)); }); ({ const Value t23732[] = {Value((-1.0))}; invoke(t23731, NM(74), SITE(15678), t23732, uint32_t(1)); }); }); Value DS_13545 = ({ const Value t23733[] = {Value((bw_13542 * bh_13543))}; construct(global(NM(1005), SITE(15679)), t23733, uint32_t(1)); }); Value DU_13546 = ({ const Value t23734[] = {Value((bw_13542 * bh_13543))}; construct(global(NM(539), SITE(15680)), t23734, uint32_t(1)); });
{ double n3_13551 = 1.0;
for (; ({ double t23736 = n3_13551; less(Value(t23736), lengthOf(L2_13534, SITE(15681)), 0); }); (n3_13551 = (n3_13551 + 1.0))) {
{
const Value t23737 = listOf(element(L2_13534, (n3_13551 - 1.0))); Value a2_13552 = element(t23737, 0.0); Value b_13553 = element(t23737, 1.0); const Value t23738 = listOf(element(L2_13534, n3_13551)); Value c2_13554 = element(t23738, 0.0); Value d_13555 = element(t23738, 1.0); double ux_13556 = (num(c2_13554) - num(a2_13552)); double uy_13557 = (num(d_13555) - num(b_13553)); double l2_13558 = ((ux_13556 * ux_13556) + (uy_13557 * uy_13557));
if ((l2_13558 < 0.000001)) {
continue;
}
double X02_13559 = Jmax(0.0, std::floor((((Jmin(num(a2_13552), num(c2_13554)) - num(R3_13537)) - x02_13529) * s2_13528))); double X12_13560 = Jmin((W6_13526 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13552), num(c2_13554))), R3_13537)) - x02_13529) * s2_13528))); double Y02_13561 = Jmax(0.0, std::floor((((num(high4_13530) - Jmax(num(b_13553), num(d_13555))) - num(R3_13537)) * s2_13528))); double Y12_13562 = Jmin((H5_13527 - 1.0), std::ceil((num(add(Value((num(high4_13530) - Jmin(num(b_13553), num(d_13555)))), R3_13537)) * s2_13528)));
{ double Y_13563 = Y02_13561;
for (; (Y_13563 <= Y12_13562); (Y_13563 = (Y_13563 + 1.0))) {
{ double X_13564 = X02_13559;
for (; (X_13564 <= X12_13560); (X_13564 = (X_13564 + 1.0))) {
{
double x_13565 = (x02_13529 + (X_13564 / s2_13528)); double y_13566 = (num(high4_13530) - (Y_13563 / s2_13528)); double t0_13567 = (({ double t23741 = ((x_13565 - num(a2_13552)) * ux_13556); (t23741 + ((y_13566 - num(b_13553)) * uy_13557)); }) / l2_13558); double t_13568 = ((t0_13567 < 0.0) ? 0.0 : ((t0_13567 > 1.0) ? 1.0 : t0_13567)); double dx_13569 = ((x_13565 - num(a2_13552)) - (ux_13556 * t_13568)); double dy_13570 = ((y_13566 - num(b_13553)) - (uy_13557 * t_13568)); double m3_13571 = ((dx_13569 * dx_13569) + (dy_13570 * dy_13570));
if ((m3_13571 > (num(R3_13537) * num(R3_13537)))) {
continue;
}
double o_13572 = (({ double t23742 = ((Y_13563 - by2_13541) * bw_13542); (t23742 + X_13564); }) - bx2_13540); Value q2_13573 = element(DM_13544, o_13572);
if ((less(q2_13573, Value(0.0), 3) && less(q2_13573, Value(m3_13571), 2))) {
continue;
}
bool past_13574 = (((t0_13567 < 0.0) && (n3_13551 == 1.0)) || ((t0_13567 > 1.0) && ({ double t23743 = n3_13551; (t23743 == (num(lengthOf(L2_13534, SITE(15682))) - 1.0)); })));
(void)({ const double t23744 = m3_13571; put(DM_13544, Value(o_13572), Value(t23744)); t23744; });
(void)({ const double t23745 = (past_13574 ? 0.0 : (((((dy_13570 * ux_13556) - (dx_13569 * uy_13557)) / std::sqrt(l2_13558)) < 0.0) ? 1.0 : (-1.0))); put(DS_13545, Value(o_13572), Value(t23745)); t23745; });
(void)({ const double t23746 = (num(add(element(at11_13535, (n3_13551 - 1.0)), Value((t_13568 * std::sqrt(l2_13558))))) / num(all6_13536)); put(DU_13546, Value(o_13572), Value(t23746)); t23746; });
}
} }
} }
}
} }
Value to_13547 = element(out7_13531, (equal(get(f3_13533, NM(9), SITE(15683)), TX(1367)) ? 0.0 : 1.0));
{ double k_13575 = 0.0;
for (; ({ double t23748 = k_13575; less(Value(t23748), lengthOf(DM_13544, SITE(15684)), 0); }); (k_13575 = (k_13575 + 1.0))) {
{
Value m3_13576 = element(DM_13544, k_13575); Value side7_13577 = element(DS_13545, k_13575); Value u_13578 = element(DU_13546, k_13575);
if ((less(m3_13576, Value(0.0), 0) || !truthy(side7_13577))) {
continue;
}
double o_13579 = (({ double t23749 = ((double(i32((k_13575 / bw_13542)) | i32(0.0)) + by2_13541) * W6_13526); (t23749 + Jmod(k_13575, bw_13542)); }) + bx2_13540); double e_13580 = (std::sqrt(num(m3_13576)) * num(side7_13577)); double on13_13581 = ({ double t23758 = ({ double t23755 = ({ Value t23753 = ({ const Value t23750[] = {Value(({ double t23751 = (e_13580 + (num(get(f3_13533, NM(59), SITE(15685))) / 2.0)); (t23751 / num(get(f3_13533, NM(59), SITE(15686)))); }))}; call(G.ease5_1066, undefined, t23750, uint32_t(1)); }); (num(t23753) * (1.0 - num(({ const Value t23752[] = {Value((e_13580 / num(get(f3_13533, NM(347), SITE(15687)))))}; call(G.ease5_1066, undefined, t23752, uint32_t(1)); })))); }); (t23755 * num((less(get(f3_13533, NM(80), SITE(15689)), Value(0.0), 1) ? ({ const Value t23754[] = {Value((num(u_13578) / num(get(f3_13533, NM(80), SITE(15688)))))}; call(G.ease5_1066, undefined, t23754, uint32_t(1)); }) : Value(1.0)))); }); (t23758 * num((less(get(f3_13533, NM(343), SITE(15691)), Value(0.0), 1) ? ({ const Value t23756[] = {Value(({ double t23757 = (1.0 - num(u_13578)); (t23757 / num(get(f3_13533, NM(343), SITE(15690)))); }))}; call(G.ease5_1066, undefined, t23756, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23760 = (1.0 - ({ double t23759 = (1.0 - num(element(to_13547, o_13579))); (t23759 * (1.0 - (num(get(f3_13533, NM(88), SITE(15692))) * on13_13581))); })); put(to_13547, Value(o_13579), Value(t23760)); t23760; });
}
} }
}
}
}
}
return out7_13531;
}
// function 42875
Value w1633(const Call& c) { Globals& G = *now_; (void)c;   const double v_14784 = num(c.fn->held_()[0]); const Value sd_14759 = c.fn->held_()[1]; const Value m3_14749 = c.fn->held_()[2];  Value p_14785 = c[0]; 
return Value(({ Value t27082 = element(p_14785, 1.0); (num(t27082) - ((v_14784 + (0.5 * num(({ const Value t27081[] = {sd_14759, Value(1010.0), Value((num(element(p_14785, 3.0)) / 13.0))}; call(G.noise_29, undefined, t27081, uint32_t(3)); })))) * num(m3_14749))); }));
}
// e0 44058
double f1701(Value X_15288, Value world_15264, Value noise3_15273, Value sd_15277, Value calm2_15283) { Globals& G = *now_; 
return ({ double t27768 = ({ double t27766 = (num(({ const Value t27762[] = {({ const Value t27763 = world_15264; ({ const Value t27764[] = {X_15288}; invoke(t27763, NM(305), SITE(18387), t27764, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t27762, uint32_t(1)); })) - 0.25); (t27766 - (0.55 * num(({ const Value t27765[] = {sd_15277, Value(1741.0), Value((num(X_15288) / 7.0))}; call(noise3_15273, undefined, t27765, uint32_t(3)); })))); }); (t27768 - ((0.3 * num(({ const Value t27767[] = {sd_15277, Value(1742.0), Value((num(X_15288) / 1.9))}; call(noise3_15273, undefined, t27767, uint32_t(3)); }))) * num(calm2_15283))); });
}
Value w1701(const Call& c) { (void)c; const Value world_15264 = c.fn->held_()[0]; const Value noise3_15273 = c.fn->held_()[1]; const Value sd_15277 = c.fn->held_()[2]; const Value calm2_15283 = c.fn->held_()[3]; return Value(f1701(c[0], world_15264, noise3_15273, sd_15277, calm2_15283)); }
// to 44136
Value f1717(Value X_15391, Value i_15392, Value M6_15337, Value bare6_15350, Value on13_15379, Value Q_15336, Box* pen7_15387, Value z_15375, Value PX_15325, Value PY_15326, Value H5_15342, Value c2_15324, Box* any2_15384) { 
if (truthy(({ const Value t27912 = ({ const bool t27909 = (less(i_15392, Value(0.0), 0) || less(i_15392, M6_15337, 1)); t27909 ? Value(t27909) : element(bare6_15350, i_15392); }); truthy(t27912) ? t27912 : ({ const Value t27911 = on13_15379; !truthy(t27911) ? t27911 : Value(!truthy(({ const Value t27910[] = {element(Q_15336, i_15392), i_15392}; call(on13_15379, undefined, t27910, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_15387->v = Value(false));
return undefined;
}
}
Value Z5_15393 = (equal(Value(kindOf(z_15375)), TX(1608)) ? z_15375 : ({ const Value t27913[] = {i_15392}; call(z_15375, undefined, t27913, uint32_t(1)); })); Value x_15394 = ({ const Value t27914[] = {X_15391, Z5_15393}; call(PX_15325, undefined, t27914, uint32_t(2)); }); Value y_15395 = ({ const Value t27915[] = {({ const Value t27916[] = {X_15391}; call(H5_15342, undefined, t27916, uint32_t(1)); }), Z5_15393}; call(PY_15326, undefined, t27915, uint32_t(2)); });
if (truthy(pen7_15387->v)) { (void)({ const Value t27917 = c2_15324; ({ const Value t27918[] = {x_15394, y_15395}; invoke(t27917, NM(62), SITE(18480), t27918, uint32_t(2)); }); });
 } else { (void)({ const Value t27919 = c2_15324; ({ const Value t27920[] = {x_15394, y_15395}; invoke(t27919, NM(149), SITE(18481), t27920, uint32_t(2)); }); });
 }
(void)(pen7_15387->v = (any2_15384->v = Value(true)));
return undefined;
}
// f3 46775
double f1829(double h4_16597, Value world_16592, double day17_16593, double el2_16594) { Globals& G = *now_; 
return (({ Value t29817 = get(get(({ const Value t29815 = world_16592; ({ const Value t29816[] = {Value(((day17_16593 * 24.0) + h4_16597))}; invoke(t29815, NM(432), SITE(19525), t29816, uint32_t(1)); }); }), NM(388), SITE(19526)), NM(435), SITE(19527)); (num(t29817) / G.RAD5_1282); }) - el2_16594);
}
// edge2 47819
Value f1836(Value shapes9_16636, Value mid6_16637) { 
Value best2_16638 = null;
for (Walk t29879(shapes9_16636); t29879.next();) { Value P14_16639 = t29879.now();
{
double top2_16640 = num(({ const Value t29880 = global(NM(39), SITE(19559)); ({ Arr* t29881 = array(1); spread(t29881, ({ const Value t29882 = P14_16639; ({ const Value t29883[] = {Value(function(w1837, "", 1, {}, 2))}; invoke(t29882, NM(41), SITE(19560), t29883, uint32_t(1)); }); })); const Value t29881r = invoke(t29880, NM(412), SITE(19561), t29881->a, uint32_t(t29881->n)); keep(t29881); t29881r; }); })); Value foot7_16641 = ({ const Value t29884 = P14_16639; ({ const Value t29885[] = {Value(function(w1838, "", 2, {}, 2))}; invoke(t29884, NM(613), SITE(19562), t29885, uint32_t(1)); }); });
if (truthy(({ const Value t29887 = best2_16638; !truthy(t29887) ? t29887 : Value(({ Value t29886 = element(foot7_16641, 0.0); less(t29886, element(element(best2_16638, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16638 = listed({foot7_16641, ({ const Value t29890 = ({ const Value t29888 = P14_16639; ({ const Value t29889[] = {Value(function(w1839, "", 1, {Value(top2_16640)}, 2))}; invoke(t29888, NM(4), SITE(19563), t29889, uint32_t(1)); }); }); ({ const Value t29891[] = {Value(function(w1840, "", 2, {}, 2))}; invoke(t29890, NM(613), SITE(19564), t29891, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29893 = best2_16638; !truthy(t29893) ? t29893 : Value((({ Value t29892 = element(element(best2_16638, 1.0), 1.0); (num(t29892) - num(element(element(best2_16638, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16638, 0.0), 0.0)) - num(mid6_16637))), element(element(best2_16638, 0.0), 1.0), Value((num(element(element(best2_16638, 1.0), 0.0)) - num(mid6_16637))), element(element(best2_16638, 1.0), 1.0)}) : null);
}
// finely 49136
Value f1865(Value T4_16920, Value into2_16921, double W6_16922, double H5_16923) { Globals& G = *now_; 
Value row7_16924 = ({ const Value t30507[] = {Value((G.TX_1366 * 3.0))}; construct(global(NM(624), SITE(19696)), t30507, uint32_t(1)); }); double S37_16926 = 8.0; double C3_16927 = (std::ceil((W6_16922 / S37_16926)) + 1.0); Value at11_16928 = Value(array()); Value a2_16929 = ({ const Value t30508[] = {Value((C3_16927 * 3.0))}; construct(global(NM(624), SITE(19697)), t30508, uint32_t(1)); });
{ double k_16935 = 0.0;
for (; (k_16935 < C3_16927); (k_16935 = (k_16935 + 1.0))) {
(void)({ const Value t30510 = at11_16928; ({ const Value t30511[] = {({ double t30514 = ({ double t30513 = (G.TX_1366 - 1.0); Jmin(t30513, ({ double t30512 = (((k_16935 * S37_16926) + 0.5) / W6_16922); (t30512 * (G.TX_1366 - 1.0)); })); }); f1866(t30514, G.TX_1366); })}; invoke(t30510, NM(5), SITE(19698), t30511, uint32_t(1)); }); });
} }
{ double y_16936 = 0.0;
for (; (y_16936 < H5_16923); (y_16936 = (y_16936 + 1.0))) {
{
const Value t30518 = listOf(({ double t30517 = ({ double t30516 = ((y_16936 + 0.5) / H5_16923); (t30516 * (G.TY_1367 - 1.0)); }); f1866(t30517, G.TY_1367); })); Value i_16937 = element(t30518, 0.0); Value p_16938 = element(t30518, 1.0); Value q2_16939 = element(t30518, 2.0); Value r_16940 = element(t30518, 3.0); Value s2_16941 = element(t30518, 4.0); double o0_16942 = (({ double t30519 = Jmax(0.0, (num(i_16937) - 1.0)); (t30519 * G.TX_1366); }) * 4.0); double o1_16943 = ((num(i_16937) * G.TX_1366) * 4.0); double o2_16944 = (({ Value t30520 = add(i_16937, Value(1.0)); (num(t30520) * G.TX_1366); }) * 4.0); double o3_16945 = (({ double t30522 = ({ double t30521 = (G.TY_1367 - 1.0); Jmin(t30521, num(add(i_16937, Value(2.0)))); }); (t30522 * G.TX_1366); }) * 4.0);
{ double x_16948 = 0.0; double n3_16949 = 0.0;
for (; ({ double t30524 = x_16948; (t30524 < G.TX_1366); }); (x_16948 = (x_16948 + 1.0))) {
{ double e_16950 = 0.0;
for (; (e_16950 < 3.0); (e_16950 = (e_16950 + 1.0)), (n3_16949 = (n3_16949 + 1.0))) {
{
double j_16951 = ({ double t30526 = (x_16948 * 4.0); (t30526 + e_16950); });
(void)({ double t30531 = n3_16949; ({ const double t30530 = ({ double t30529 = ({ double t30528 = ({ double t30527 = (num(p_16938) * num(element(T4_16920, (o0_16942 + j_16951)))); (t30527 + (num(q2_16939) * num(element(T4_16920, (o1_16943 + j_16951))))); }); (t30528 + (num(r_16940) * num(element(T4_16920, (o2_16944 + j_16951))))); }); (t30529 + (num(s2_16941) * num(element(T4_16920, (o3_16945 + j_16951))))); }); put(row7_16924, Value(t30531), Value(t30530)); t30530; }); });
}
} }
} }
{ double k_16952 = 0.0;
for (; (k_16952 < C3_16927); (k_16952 = (k_16952 + 1.0))) {
{
const Value t30533 = listOf(element(at11_16928, k_16952)); Value i2_16953 = element(t30533, 0.0); Value p2_16954 = element(t30533, 1.0); Value q3_16955 = element(t30533, 2.0); Value r4_16956 = element(t30533, 3.0); Value s3_16957 = element(t30533, 4.0); double b0_16958 = (Jmax(0.0, (num(i2_16953) - 1.0)) * 3.0); double b1_16959 = (num(i2_16953) * 3.0); double b2_16960 = (b1_16959 + 3.0); double b3_16961 = (({ double t30534 = (G.TX_1366 - 1.0); Jmin(t30534, num(add(i2_16953, Value(2.0)))); }) * 3.0);
{ double e_16962 = 0.0;
for (; (e_16962 < 3.0); (e_16962 = (e_16962 + 1.0))) {
(void)({ double t30541 = ({ double t30539 = (k_16952 * 3.0); (t30539 + e_16962); }); ({ const double t30540 = ({ double t30538 = ({ double t30537 = ({ double t30536 = (num(p2_16954) * num(element(row7_16924, (b0_16958 + e_16962)))); (t30536 + (num(q3_16955) * num(element(row7_16924, (b1_16959 + e_16962))))); }); (t30537 + (num(r4_16956) * num(element(row7_16924, (b2_16960 + e_16962))))); }); (t30538 + (num(s3_16957) * num(element(row7_16924, (b3_16961 + e_16962))))); }); put(a2_16929, Value(t30541), Value(t30540)); t30540; }); });
} }
}
} }
double o_16946 = ((y_16936 * W6_16922) * 4.0); double g_16947 = double(i32(double(u32(Jimul((y_16936 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_16963 = 0.0; double x_16964 = 0.0;
for (; (x_16964 < W6_16922); (k_16963 = (k_16963 + 1.0))) {
{
Value R3_16965 = element(a2_16929, (k_16963 * 3.0)); Value G14_16966 = element(a2_16929, ((k_16963 * 3.0) + 1.0)); Value B8_16967 = element(a2_16929, ((k_16963 * 3.0) + 2.0));
double dR_16968 = (({ Value t30543 = element(a2_16929, ((k_16963 * 3.0) + 3.0)); (num(t30543) - num(R3_16965)); }) / S37_16926); double dG_16969 = (({ Value t30544 = element(a2_16929, ((k_16963 * 3.0) + 4.0)); (num(t30544) - num(G14_16966)); }) / S37_16926); double dB_16970 = (({ Value t30545 = element(a2_16929, ((k_16963 * 3.0) + 5.0)); (num(t30545) - num(B8_16967)); }) / S37_16926);
{ double n3_16971 = Jmin(S37_16926, (W6_16922 - x_16964));
for (; (n3_16971 > 0.0); (n3_16971 = (n3_16971 - 1.0)), (x_16964 = (x_16964 + 1.0)), (void)(o_16946 = (o_16946 + 4.0))) {
{
(void)({ double t30550 = o_16946; ({ const double t30549 = (num(({ Value t30548 = R3_16965; add(t30548, ({ Value t30547 = G.GRAIN_30; element(t30547, g_16947); })); })) - 0.5); put(into2_16921, Value(t30550), Value(t30549)); t30549; }); });
(void)({ double t30554 = (o_16946 + 1.0); ({ const double t30553 = (num(({ Value t30552 = G14_16966; add(t30552, ({ Value t30551 = G.GRAIN_30; element(t30551, double(i32((g_16947 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16921, Value(t30554), Value(t30553)); t30553; }); });
(void)({ double t30558 = (o_16946 + 2.0); ({ const double t30557 = (num(({ Value t30556 = B8_16967; add(t30556, ({ Value t30555 = G.GRAIN_30; element(t30555, double(i32((g_16947 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16921, Value(t30558), Value(t30557)); t30557; }); });
(void)({ const double t30559 = 255.0; put(into2_16921, Value((o_16946 + 3.0)), Value(t30559)); t30559; });
(void)(g_16947 = double(i32((g_16947 + 1.0)) & i32(8191.0)));
(void)(R3_16965 = add(R3_16965, Value(dR_16968)));
(void)(G14_16966 = add(G14_16966, Value(dG_16969)));
(void)(B8_16967 = add(B8_16967, Value(dB_16970)));
}
} }
}
} }
}
} }
return undefined;
}
// sag 52125
Value f1982(Value A4_18252, Value B12_18253, double d_18254, double u_18255, double m3_18123) { 
double q2_18256 = (1.0 - u_18255); double e_18257 = ((num(({ Value t34566 = element(A4_18252, 1.0); add(t34566, element(B12_18253, 1.0)); })) / 2.0) + (d_18254 * m3_18123));
return listed({({ Value t34568 = element(A4_18252, 0.0); add(t34568, Value((({ Value t34567 = element(B12_18253, 0.0); (num(t34567) - num(element(A4_18252, 0.0))); }) * u_18255))); }), Value(({ double t34569 = (((q2_18256 * q2_18256) * num(element(A4_18252, 1.0))) + (((2.0 * q2_18256) * u_18255) * e_18257)); (t34569 + ((u_18255 * u_18255) * num(element(B12_18253, 1.0)))); }))});
}
// jag 52538
double f2016(Value X_18514, double e_18515, Value world_17169) { Globals& G = *now_; if (missing(e_18515)) e_18515 = 0.0; 
return ({ double t35339 = (0.55 * num(({ const Value t35337[] = {get(world_17169, NM(296), SITE(22767)), Value((985.0 + e_18515)), Value((num(X_18514) / 7.0))}; call(G.noise_29, undefined, t35337, uint32_t(3)); }))); (t35339 + (0.3 * num(({ const Value t35338[] = {get(world_17169, NM(296), SITE(22768)), Value((990.0 + e_18515)), Value((num(X_18514) / 2.3))}; call(G.noise_29, undefined, t35338, uint32_t(3)); })))); });
}
// function 52918
Value w2036(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18591 = c.fn->held_()[2]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17169 = c.fn->held_()[4]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18590 = c.fn->held_()[11]; const double m3_18594 = num(c.fn->held_()[12]);  Value X_18617 = c[0]; Value i_18618 = c[1]; 
const Value t35506 = listOf(f2033(X_18617, PX_17199, zf_18591, PY_17200, world_17169, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x_18619 = element(t35506, 0.0); Value y_18620 = element(t35506, 1.0);
(void)({ const Value t35507 = c2_17167->v; const Value t35508 = element(t35507, (truthy(i_18618) ? TX(56) : TX(57))); ({ const Value t35509[] = {x_18619, Value((num(y_18620) - (f2034(X_18617, g_18590, m3_18594) * 0.5)))}; call(t35508, t35507, t35509, uint32_t(2)); }); });
return undefined;
}
// unlit2 50164
bool f2114(Value o_19162) { 
return (equal(get(o_19162, NM(829), SITE(23676)), Value(1.0)) || equal(get(o_19162, NM(829), SITE(23677)), Value(true)));
}
// nearAt 50648
Value f2148(Value X_19299, Value world_17169) { Globals& G = *now_; 
return ({ const Value t37163[] = {({ const Value t37164 = world_17169; ({ const Value t37165[] = {X_19299}; invoke(t37164, NM(305), SITE(23803), t37165, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t37163, uint32_t(1)); });
}
// function 50807
Value w2176(const Call& c) { (void)c;   const Value wetter_19387 = c.fn->held_()[0]; const Value R3_19354 = c.fn->held_()[1]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19348 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19351 = num(c.fn->held_()[5]); const Value R22_19384 = c.fn->held_()[6]; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19350 = num(c.fn->held_()[8]); const Value z_19349 = c.fn->held_()[9]; Box* SP_17262 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19383 = c.fn->held_()[11]; const double X2_19385 = num(c.fn->held_()[12]); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19389 = c[0]; 
return Value(!truthy(f2175(k2_19389, R3_19354, land_17185, n3_19348, f3_17188, i0_19351, R22_19384, PX_17199, dx_19350, z_19349, SP_17262, z2_19383, X2_19385, carX_17194, s2_17190, dz_17180)));
}
// function 60051
Value w2493(const Call& c) { (void)c;   const Value K_21836 = c.fn->held_()[0];  Value q2_21845 = c[0]; 
return ({ const Value t42093 = get(K_21836, NM(308), SITE(26582)); ({ const Value t42094[] = {q2_21845}; invoke(t42093, NM(481), SITE(26583), t42094, uint32_t(1)); }); });
}
// deck 60057
Value f2494(Value K_21846, Value on13_21847, double Zn_21848, double Zf_21849, double H5_21850) { Globals& G = *now_; if (missing(Zn_21848)) Zn_21848 = 37.5; if (missing(Zf_21849)) Zf_21849 = 46.5; if (missing(H5_21850)) H5_21850 = 13.0; 
const Value t42095 = K_21846; needObject(t42095); Value c2_21851 = get(t42095, NM(127), SITE(26584)); Value L2_21852 = get(t42095, NM(97), SITE(26585)); Value css11_21853 = get(t42095, NM(359), SITE(26586)); Value mixc12_21854 = get(t42095, NM(360), SITE(26587)); Value world_21855 = get(t42095, NM(308), SITE(26588)); Value PX_21856 = get(t42095, NM(419), SITE(26589)); Value PY_21857 = get(t42095, NM(420), SITE(26590)); Value f3_21858 = get(t42095, NM(101), SITE(26591)); Value dz_21859 = get(t42095, NM(409), SITE(26592)); double S37_21860 = 34.0; double x02_21861 = (num(get(K_21846, NM(306), SITE(26593))) - 40.0); Value x12_21862 = add(get(K_21846, NM(307), SITE(26594)), Value(60.0)); double m3_21863 = (num(f3_21858) / num(add(Value(Zn_21848), dz_21859))); Value con_21864 = ({ const Value t42097 = ({ const Value t42096[] = {K_21846}; call(G.near6_1563, undefined, t42096, uint32_t(1)); }); ({ const Value t42098[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t42097, undefined, t42098, uint32_t(1)); }); }); Value dk_21865 = ({ const Value t42100 = ({ const Value t42099[] = {K_21846}; call(G.near6_1563, undefined, t42099, uint32_t(1)); }); ({ const Value t42101[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t42100, undefined, t42101, uint32_t(1)); }); }); Value under9_21866 = ({ const Value t42102[] = {({ const Value t42103[] = {({ const Value t42104 = L2_21852; ({ const Value t42105[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t42104, NM(393), SITE(26595), t42105, uint32_t(1)); }); }), get(L2_21852, NM(287), SITE(26596)), Value(0.3)}; call(mixc12_21854, undefined, t42103, uint32_t(3)); })}; call(css11_21853, undefined, t42102, uint32_t(1)); }); Value runs4_21867 = Value(array()); double far6_21868 = 476.0; double end_21869 = (std::ceil((num(add(x12_21862, Value(far6_21868))) / S37_21860)) * S37_21860);
Value a2_21870 = null;
{ double X_21871 = (std::floor(((x02_21861 - far6_21868) / S37_21860)) * S37_21860);
for (; (X_21871 <= end_21869); (void)(X_21871 = (X_21871 + S37_21860))) {
{
Value q2_21872 = ({ const bool t42108 = (X_21871 < end_21869); !t42108 ? Value(t42108) : ({ const Value t42107[] = {Value((X_21871 + (S37_21860 / 2.0)))}; call(on13_21847, undefined, t42107, uint32_t(1)); }); });
if (truthy(({ const Value t42109 = q2_21872; !truthy(t42109) ? t42109 : Value(equal(a2_21870, null)); }))) {
(void)(a2_21870 = Value(X_21871));
}
if ((!truthy(q2_21872) && !equal(a2_21870, null))) {
{
if ((((({ double t42110 = X_21871; (t42110 - num(a2_21870)); }) > 400.0) && (X_21871 > x02_21861)) && less(a2_21870, x12_21862, 0))) {
(void)({ const Value t42111 = runs4_21867; ({ const Value t42112[] = {listed({a2_21870, Value(X_21871)})}; invoke(t42111, NM(5), SITE(26597), t42112, uint32_t(1)); }); });
}
(void)(a2_21870 = null);
}
}
}
} }
for (Walk t42113(runs4_21867); t42113.next();) { const Value t42114 = listOf(t42113.now()); Value a0_21873 = element(t42114, 0.0); Value b0_21874 = element(t42114, 1.0);
{
Value zn_21876 = Value(function(w2496, "zn", 1, {Value(Zn_21848), Value(H5_21850), a0_21873, b0_21874}, 2)); Value wall4_21878 = Value(function(w2498, "wall4", 1, {Value(H5_21850), a0_21873, b0_21874}, 2)); Value l_21879 = Value(array()); double v0_21880 = Jmax(num(a0_21873), (std::floor((x02_21861 / S37_21860)) * S37_21860)); double v1_21881 = Jmin(num(b0_21874), num(x12_21862));
{ double X_21891 = v0_21880;
for (; (X_21891 < v1_21881); (void)(X_21891 = (X_21891 + 8.5))) {
(void)({ const Value t42116 = l_21879; ({ const Value t42117[] = {Value(X_21891)}; invoke(t42116, NM(5), SITE(26598), t42117, uint32_t(1)); }); });
} }
(void)({ const Value t42118 = l_21879; ({ const Value t42119[] = {Value(v1_21881)}; invoke(t42118, NM(5), SITE(26599), t42119, uint32_t(1)); }); });
if (less(lengthOf(l_21879, SITE(26600)), Value(2.0), 0)) {
continue;
}
{ double X_21892 = (v0_21880 + (S37_21860 / 2.0));
for (; (X_21892 < v1_21881); (void)(X_21892 = (X_21892 + S37_21860))) {
{
double h4_21893 = f2495(Value(X_21892), H5_21850, a0_21873, b0_21874);
if ((h4_21893 < 5.4)) {
continue;
}
Value P14_21894 = ({ const Value t42121[] = {K_21846, ({ const Value t42122[] = {Value(X_21892), Value((Zf_21849 - 1.0))}; call(PX_21856, undefined, t42122, uint32_t(2)); }), ({ const Value t42123[] = {({ const Value t42124 = world_21855; ({ const Value t42125[] = {Value(X_21892)}; invoke(t42124, NM(481), SITE(26601), t42125, uint32_t(1)); }); }), Value((Zf_21849 - 1.0))}; call(PY_21857, undefined, t42123, uint32_t(2)); }), Value((num(f3_21858) / num(add(Value((Zf_21849 - 1.0)), dz_21859))))}; call(G.pen4_1643, undefined, t42121, uint32_t(4)); }); double w_21895 = ((h4_21893 < (H5_21850 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t42126 = P14_21894; ({ const Value t42127[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_21893 - 3.0))}), listed({Value((-w_21895)), Value((h4_21893 - 0.8))}), listed({Value(w_21895), Value((h4_21893 - 0.8))}), listed({Value(1.0), Value((h4_21893 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_21864}; invoke(t42126, NM(129), SITE(26602), t42127, uint32_t(2)); }); });
(void)({ const Value t42128 = P14_21894; ({ const Value t42129[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t42131 = ({ const Value t42130[] = {K_21846}; call(G.near6_1563, undefined, t42130, uint32_t(1)); }); ({ const Value t42132[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t42131, undefined, t42132, uint32_t(1)); }); })}; invoke(t42128, NM(259), SITE(26603), t42129, uint32_t(5)); }); });
(void)({ const Value t42133 = P14_21894; ({ const Value t42134[] = {({ const Value t42135 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t42136[] = {Value(function(w2499, "", 1, {}, 2))}; invoke(t42135, NM(41), SITE(26604), t42136, uint32_t(1)); }); }), ({ const Value t42138 = ({ const Value t42137[] = {K_21846}; call(G.near6_1563, undefined, t42137, uint32_t(1)); }); ({ const Value t42139[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t42138, undefined, t42139, uint32_t(1)); }); }), Value(2.0)}; invoke(t42133, NM(372), SITE(26605), t42134, uint32_t(3)); }); });
}
} }
Value back4_21883 = Value(function(w2502, "back4", 0, {Value(Zf_21849)}, 2));
(void)f2500(zn_21876, wall4_21878, back4_21883, wall4_21878, under9_21866, c2_21851, l_21879, PX_21856, PY_21857, world_21855);
(void)({ const Value t42140 = c2_21851; invoke(t42140, NM(148), SITE(26606), nullptr, uint32_t(0)); });
{ double X_21907 = v0_21880;
for (; (X_21907 < v1_21881); (void)(X_21907 = (X_21907 + (S37_21860 / 4.0)))) {
if (truthy(f2498(Value(X_21907), H5_21850, a0_21873, b0_21874))) {
{
(void)({ const Value t42142 = c2_21851; ({ const Value t42143[] = {({ const Value t42144[] = {Value(X_21907), Value(f2496(Value(X_21907), Zn_21848, H5_21850, a0_21873, b0_21874))}; call(PX_21856, undefined, t42144, uint32_t(2)); }), ({ double t42145 = X_21907; double t42146 = f2496(Value(X_21907), Zn_21848, H5_21850, a0_21873, b0_21874); f2497(Value(t42145), Value(t42146), Value(f2498(Value(X_21907), H5_21850, a0_21873, b0_21874)), PY_21857, world_21855); })}; invoke(t42142, NM(149), SITE(26607), t42143, uint32_t(2)); }); });
(void)({ const Value t42147 = c2_21851; ({ const Value t42148[] = {({ const Value t42149[] = {Value(X_21907), Value(Zf_21849)}; call(PX_21856, undefined, t42149, uint32_t(2)); }), ({ double t42150 = X_21907; f2497(Value(t42150), Value(Zf_21849), Value(f2498(Value(X_21907), H5_21850, a0_21873, b0_21874)), PY_21857, world_21855); })}; invoke(t42147, NM(62), SITE(26608), t42148, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t42152 = ({ const Value t42151[] = {G.BLACK8_1635, Value(0.22)}; call(css11_21853, undefined, t42151, uint32_t(2)); }); set(c2_21851, NM(146), t42152, SITE(26609)); t42152; });
(void)({ const double t42153 = 1.0; set(c2_21851, NM(147), Value(t42153), SITE(26610)); t42153; });
(void)({ const Value t42154 = c2_21851; invoke(t42154, NM(150), SITE(26611), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42155 = l_21879; ({ const Value t42156[] = {Value(function(w2505, "", 1, {Value(H5_21850), a0_21873, b0_21874}, 2))}; invoke(t42155, NM(8), SITE(26612), t42156, uint32_t(1)); }); }))) {
{
(void)({ Value t42157 = f2503(1.0, H5_21850, a0_21873, b0_21874); f2500(back4_21883, t42157, back4_21883, f2503((-0.2), H5_21850, a0_21873, b0_21874), dk_21865, c2_21851, l_21879, PX_21856, PY_21857, world_21855); });
(void)({ Value t42161 = f2503(0.0, H5_21850, a0_21873, b0_21874); Value t42162 = f2503(0.0, H5_21850, a0_21873, b0_21874); f2500(zn_21876, t42161, back4_21883, t42162, ({ const Value t42159 = ({ const Value t42158[] = {K_21846}; call(G.near6_1563, undefined, t42158, uint32_t(1)); }); ({ const Value t42160[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t42159, undefined, t42160, uint32_t(1)); }); }), c2_21851, l_21879, PX_21856, PY_21857, world_21855); });
}
}
{ double e_21909 = 0.0;
for (; (e_21909 < 12.0); (e_21909 = (e_21909 + 1.0))) {
{
double way2_21910 = 520.0; double v_21911 = (truthy(double(i32(e_21909) & i32(1.0))) ? 15.5 : (-14.5)); Value X_21912 = ({ double t42168 = (std::floor((num(get(K_21846, NM(283), SITE(26613))) / way2_21910)) * way2_21910); add(Value(t42168), ({ const Value t42164[] = {Value(({ double t42167 = ({ double t42165 = (num(get(K_21846, NM(90), SITE(26614))) * v_21911); (t42165 + ((e_21909 * way2_21910) / 12.0)); }); (t42167 + (23.0 * num(({ const Value t42166[] = {Value(5.0), Value(e_21909)}; call(G.hash_28, undefined, t42166, uint32_t(2)); })))); })), Value(way2_21910)}; call(G.mod2_1706, undefined, t42164, uint32_t(2)); })); }); Value q2_21913 = (less(X_21912, Value((num(get(K_21846, NM(283), SITE(26616))) - (way2_21910 / 2.0))), 0) ? add(X_21912, Value(way2_21910)) : (less(X_21912, add(get(K_21846, NM(283), SITE(26615)), Value((way2_21910 / 2.0))), 1) ? Value((num(X_21912) - way2_21910)) : X_21912)); Value seen2_21914 = ({ const Value t42169[] = {Value(({ double t42170 = (num(q2_21913) - num(a0_21873)); Jmin(t42170, (num(b0_21874) - num(q2_21913))); })), Value(8.0), Value(34.0)}; call(G.ease_27, undefined, t42169, uint32_t(3)); });
if (((less(q2_21913, Value(v0_21880), 0) || less(q2_21913, Value(v1_21881), 1)) || less(seen2_21914, Value(0.02), 0))) {
continue;
}
double z_21915 = ({ double t42171 = (truthy(double(i32(e_21909) & i32(1.0))) ? 40.0 : 44.0); Jmax(t42171, (f2496(q2_21913, Zn_21848, H5_21850, a0_21873, b0_21874) + 1.4)); }); bool big3_21916 = less(({ const Value t42172[] = {Value(6.0), Value(e_21909)}; call(G.hash_28, undefined, t42172, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t42173 = c2_21851; invoke(t42173, NM(54), SITE(26617), nullptr, uint32_t(0)); });
(void)({ const Value t42174 = c2_21851; const Value t42176 = get(t42174, NM(72), SITE(26618)); const double t42177 = (num(t42176) * num(seen2_21914)); set(t42174, NM(72), Value(t42177), SITE(26619)); t42177; });
(void)({ const Value t42178 = c2_21851; ({ const Value t42179[] = {({ const Value t42180[] = {q2_21913, Value(z_21915)}; call(PX_21856, undefined, t42180, uint32_t(2)); }), f2497(q2_21913, Value(z_21915), Value(f2495(q2_21913, H5_21850, a0_21873, b0_21874)), PY_21857, world_21855)}; invoke(t42178, NM(120), SITE(26620), t42179, uint32_t(2)); }); });
(void)({ const Value t42181 = c2_21851; ({ const Value t42182[] = {Value((-std::atan((({ double t42183 = f2495(add(q2_21913, Value(2.0)), H5_21850, a0_21873, b0_21874); (t42183 - f2495(Value((num(q2_21913) - 2.0)), H5_21850, a0_21873, b0_21874)); }) / 4.0))))}; invoke(t42181, NM(124), SITE(26621), t42182, uint32_t(1)); }); });
Value P14_21917 = ({ const Value t42184[] = {K_21846, Value(0.0), Value(0.0), Value((num(f3_21858) / num(add(Value(z_21915), dz_21859))))}; call(G.pen4_1643, undefined, t42184, uint32_t(4)); });
(void)({ const Value t42185 = P14_21917; ({ const Value t42186[] = {Value((-3.0)), Value(0.0), Value((big3_21916 ? 7.0 : 4.2)), Value((big3_21916 ? 3.2 : 1.7)), ({ const Value t42188 = ({ const Value t42187[] = {K_21846}; call(G.near6_1563, undefined, t42187, uint32_t(1)); }); ({ const Value t42189[] = {(big3_21916 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t42191 = G.BAND2_1639; element(t42191, double(i32((num(({ const Value t42190[] = {Value(7.0), Value(e_21909)}; call(G.hash_28, undefined, t42190, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t42188, undefined, t42189, uint32_t(1)); }); })}; invoke(t42185, NM(259), SITE(26622), t42186, uint32_t(5)); }); });
if (less(({ const Value t42192[] = {K_21846}; call(G.eve_1652, undefined, t42192, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t42193[] = {K_21846, ({ const Value t42194 = P14_21917; ({ const Value t42195[] = {Value(((v_21911 > 0.0) ? (big3_21916 ? 4.0 : 1.2) : (-3.0)))}; invoke(t42194, NM(300), SITE(26623), t42195, uint32_t(1)); }); }), ({ const Value t42196 = P14_21917; ({ const Value t42197[] = {Value(1.0)}; invoke(t42196, NM(367), SITE(26624), t42197, uint32_t(1)); }); }), Value((2.6 * num(get(P14_21917, NM(361), SITE(26625))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t42198[] = {K_21846}; call(G.eve_1652, undefined, t42198, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t42193, uint32_t(6)); });
}
(void)({ const Value t42199 = c2_21851; invoke(t42199, NM(61), SITE(26626), nullptr, uint32_t(0)); });
}
} }
(void)f2500(zn_21876, f2503(1.0, H5_21850, a0_21873, b0_21874), zn_21876, wall4_21878, con_21864, c2_21851, l_21879, PX_21856, PY_21857, world_21855);
(void)({ const Value t42200 = c2_21851; invoke(t42200, NM(148), SITE(26627), nullptr, uint32_t(0)); });
(void)({ const Value t42201 = l_21879; ({ const Value t42202[] = {Value(function(w2506, "", 2, {c2_21851, PX_21856, zn_21876, Value(Zn_21848), Value(H5_21850), a0_21873, b0_21874, PY_21857, world_21855}, 2))}; invoke(t42201, NM(12), SITE(26628), t42202, uint32_t(1)); }); });
(void)({ const Value t42204 = ({ const Value t42203[] = {G.BLACK8_1635, Value(0.28)}; call(css11_21853, undefined, t42203, uint32_t(2)); }); set(c2_21851, NM(146), t42204, SITE(26629)); t42204; });
(void)({ const double t42205 = 1.0; set(c2_21851, NM(147), Value(t42205), SITE(26630)); t42205; });
(void)({ const Value t42206 = c2_21851; invoke(t42206, NM(150), SITE(26631), nullptr, uint32_t(0)); });
(void)({ Value t42207 = f2503(1.1, H5_21850, a0_21873, b0_21874); f2500(zn_21876, t42207, zn_21876, f2503(1.0, H5_21850, a0_21873, b0_21874), dk_21865, c2_21851, l_21879, PX_21856, PY_21857, world_21855); });
(void)({ const Value t42208 = c2_21851; invoke(t42208, NM(148), SITE(26632), nullptr, uint32_t(0)); });
{ double X_21920 = v0_21880;
for (; (X_21920 < v1_21881); (void)(X_21920 = (X_21920 + 8.5))) {
{
(void)({ const Value t42210 = c2_21851; ({ const Value t42211[] = {({ const Value t42212[] = {Value(X_21920), Value(f2496(Value(X_21920), Zn_21848, H5_21850, a0_21873, b0_21874))}; call(PX_21856, undefined, t42212, uint32_t(2)); }), ({ double t42213 = X_21920; double t42214 = f2496(Value(X_21920), Zn_21848, H5_21850, a0_21873, b0_21874); f2497(Value(t42213), Value(t42214), Value((f2495(Value(X_21920), H5_21850, a0_21873, b0_21874) + 1.0)), PY_21857, world_21855); })}; invoke(t42210, NM(149), SITE(26633), t42211, uint32_t(2)); }); });
(void)({ const Value t42215 = c2_21851; ({ const Value t42216[] = {({ const Value t42217[] = {Value(X_21920), Value(f2496(Value(X_21920), Zn_21848, H5_21850, a0_21873, b0_21874))}; call(PX_21856, undefined, t42217, uint32_t(2)); }), ({ double t42218 = X_21920; double t42219 = f2496(Value(X_21920), Zn_21848, H5_21850, a0_21873, b0_21874); f2497(Value(t42218), Value(t42219), Value(f2498(Value(X_21920), H5_21850, a0_21873, b0_21874)), PY_21857, world_21855); })}; invoke(t42215, NM(62), SITE(26634), t42216, uint32_t(2)); }); });
}
} }
(void)({ const Value t42221 = ({ const Value t42220[] = {G.BLACK8_1635, Value(0.12)}; call(css11_21853, undefined, t42220, uint32_t(2)); }); set(c2_21851, NM(146), t42221, SITE(26635)); t42221; });
(void)({ const Value t42222 = c2_21851; invoke(t42222, NM(150), SITE(26636), nullptr, uint32_t(0)); });
if (less(({ const Value t42223[] = {K_21846}; call(G.eve_1652, undefined, t42223, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_21921 = (std::ceil((v0_21880 / 34.0)) * 34.0);
for (; (X_21921 < v1_21881); (void)(X_21921 = (X_21921 + 34.0))) {
{
double z_21922 = f2496(Value(X_21921), Zn_21848, H5_21850, a0_21873, b0_21874); Value x_21923 = ({ const Value t42225[] = {Value(X_21921), Value(z_21922)}; call(PX_21856, undefined, t42225, uint32_t(2)); }); Value y_21924 = ({ double t42226 = X_21921; f2497(Value(t42226), Value(z_21922), Value((f2495(Value(X_21921), H5_21850, a0_21873, b0_21874) + 8.0)), PY_21857, world_21855); });
(void)({ const Value t42227 = c2_21851; invoke(t42227, NM(148), SITE(26637), nullptr, uint32_t(0)); });
(void)({ const Value t42228 = c2_21851; ({ const Value t42229[] = {x_21923, ({ double t42230 = X_21921; f2497(Value(t42230), Value(z_21922), Value((f2495(Value(X_21921), H5_21850, a0_21873, b0_21874) + 1.0)), PY_21857, world_21855); })}; invoke(t42228, NM(149), SITE(26638), t42229, uint32_t(2)); }); });
(void)({ const Value t42231 = c2_21851; ({ const Value t42232[] = {x_21923, y_21924}; invoke(t42231, NM(62), SITE(26639), t42232, uint32_t(2)); }); });
(void)({ const Value t42233 = c2_21851; ({ const Value t42234[] = {add(x_21923, Value((1.6 * m3_21863))), Value((num(y_21924) - (0.3 * m3_21863)))}; invoke(t42233, NM(62), SITE(26640), t42234, uint32_t(2)); }); });
(void)({ const Value t42235 = dk_21865; set(c2_21851, NM(146), t42235, SITE(26641)); t42235; });
(void)({ const double t42236 = 1.4; set(c2_21851, NM(147), Value(t42236), SITE(26642)); t42236; });
(void)({ const Value t42237 = c2_21851; invoke(t42237, NM(150), SITE(26643), nullptr, uint32_t(0)); });
(void)({ const Value t42238[] = {K_21846, add(x_21923, Value((1.6 * m3_21863))), y_21924, Value((3.4 * m3_21863)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t42239[] = {K_21846}; call(G.eve_1652, undefined, t42239, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t42238, uint32_t(6)); });
}
} }
}
{ double X_21925 = ((std::ceil((v0_21880 / 238.0)) * 238.0) - 178.0);
for (; (X_21925 < v1_21881); (void)(X_21925 = (X_21925 + 238.0))) {
{
if ((((X_21925 < v0_21880) || (f2495(Value((X_21925 - 4.0)), H5_21850, a0_21873, b0_21874) < (H5_21850 - 0.1))) || (f2495(Value((X_21925 + 8.0)), H5_21850, a0_21873, b0_21874) < (H5_21850 - 0.1)))) {
continue;
}
Value P14_21926 = ({ const Value t42241[] = {K_21846, ({ const Value t42242[] = {Value(X_21925), Value(Zn_21848)}; call(PX_21856, undefined, t42242, uint32_t(2)); }), f2497(Value(X_21925), Value(Zn_21848), Value(H5_21850), PY_21857, world_21855), Value(m3_21863)}; call(G.pen4_1643, undefined, t42241, uint32_t(4)); });
(void)({ const Value t42243 = P14_21926; ({ const Value t42244[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_21865, Value(1.8)}; invoke(t42243, NM(372), SITE(26644), t42244, uint32_t(3)); }); });
(void)f2507(K_21846, P14_21926, (-1.6), 3.4, 6.8, 3.0, X_21925, undefined);
}
} }
}
}
return undefined;
}
// function 60453
Value w2532(const Call& c) { (void)c;   const Value q2_22165 = c.fn->held_()[0];  Value e_22166 = c[0]; 
return ({ const Value t42897 = q2_22165; ({ const Value t42898[] = {e_22166}; invoke(t42897, NM(401), SITE(27005), t42898, uint32_t(1)); }); });
}
// tree 62438
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_22435 = c.fn->held_()[0]; const double X_22437 = num(c.fn->held_()[1]); const double z_22438 = num(c.fn->held_()[2]);  Value x_22468 = c[0]; Value dz_22469 = c[1]; Value w_22470 = c[2]; Value h4_22471 = c[3]; Value sd_22472 = c[4]; 
return ({ const Value t43566 = U2_22435; ({ const Value t43567[] = {TX(394), add(Value(X_22437), x_22468), add(Value(z_22438), dz_22469), w_22470, h4_22471, sd_22472, get(G.TOWER_1819, NM(387), SITE(27524))}; invoke(t43566, NM(913), SITE(27525), t43567, uint32_t(7)); }); });
}
// look2 62818
Value f2611(Value id_22756) { Globals& G = *now_; 
bool she_22759 = less(f2612(1.0, id_22756), Value(0.5), 0); bool kid3_22760 = less(f2612(2.0, id_22756), Value(0.12), 0); Value o_22761 = made(SHAPE(451), {f2613(G.CLOTH2_1875, 3.0, id_22756), f2613(G.LEGS6_1876, 4.0, id_22756), f2613(G.HAIR3_1877, 5.0, id_22756), f2613(G.SKIN4_1878, 6.0, id_22756), (less(f2612(7.0, id_22756), Value(0.4), 0) ? TX(221) : TX(1868)), Value((kid3_22760 ? (0.58 + (0.2 * num(f2612(8.0, id_22756)))) : ((she_22759 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2612(8.0, id_22756)))))))});
if (she_22759) {
{
(void)({ const double t44210 = 1.0; put(o_22761, (less(f2612(9.0, id_22756), Value(0.4), 0) ? TX(222) : (less(f2612(9.0, id_22756), Value(0.7), 0) ? TX(294) : TX(224))), Value(t44210)); t44210; });
if (less(f2612(10.0, id_22756), Value(0.3), 0)) {
{
(void)({ const double t44211 = (0.6 + (0.4 * num(f2612(11.0, id_22756)))); set(o_22761, NM(144), Value(t44211), SITE(27960)); t44211; });
(void)({ const Value t44212 = f2613(G.CLOTH2_1875, 12.0, id_22756); set(o_22761, NM(115), t44212, SITE(27961)); t44212; });
}
}
}
} else {
if ((less(f2612(9.0, id_22756), Value(0.2), 0) && !kid3_22760)) {
(void)({ const double t44213 = 1.0; set(o_22761, NM(175), Value(t44213), SITE(27962)); t44213; });
}
}
if (less(f2612(13.0, id_22756), Value(0.16), 0)) {
{
(void)({ const double t44214 = (less(f2612(14.0, id_22756), Value(0.5), 0) ? 1.0 : 2.0); set(o_22761, NM(183), Value(t44214), SITE(27963)); t44214; });
(void)({ const Value t44215 = f2613(G.CLOTH2_1875, 15.0, id_22756); set(o_22761, NM(168), t44215, SITE(27964)); t44215; });
}
}
if (less(f2612(16.0, id_22756), Value(0.24), 0)) {
(void)({ const double t44216 = 1.0; set(o_22761, NM(156), Value(t44216), SITE(27965)); t44216; });
}
if (less(f2612(17.0, id_22756), Value(0.16), 0)) {
(void)({ const Value t44217 = f2613(G.CLOTH2_1875, 18.0, id_22756); set(o_22761, NM(137), t44217, SITE(27966)); t44217; });
}
return o_22761;
}
// function 62937
Value w2626(const Call& c) { (void)c;     Value v_22854 = c[0]; 
return Value((num(v_22854) * 0.35));
}
// litAt 63461
Value f2697(double u_23198, Value mixc12_23180, Value day17_23187) { 
return ({ const Value t45396[] = {({ const Value t45397[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_23198)}; call(mixc12_23180, undefined, t45397, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_23187))))}; call(mixc12_23180, undefined, t45396, uint32_t(3)); });
}
// streetGlass 64114
Value f2755(Value K_23635) { Globals& G = *now_; 
for (Walk t46416(({ const Value t46417[] = {get(K_23635, NM(308), SITE(29279)), Value((num(get(K_23635, NM(283), SITE(29280))) - 3200.0)), add(get(K_23635, NM(283), SITE(29281)), Value(3200.0))}; call(G.domesNear_1795, undefined, t46417, uint32_t(3)); })); t46416.next();) { Value d_23636 = t46416.now();
{
Value Q_23637 = ({ const Value t46418[] = {get(K_23635, NM(308), SITE(29282)), d_23636}; call(G.domePlace_1867, undefined, t46418, uint32_t(2)); }); const Value t46420 = listOf(({ const Value t46419[] = {K_23635, Value(60.0), Value(60.0)}; call(G.span4_1859, undefined, t46419, uint32_t(3)); })); Value x02_23638 = element(t46420, 0.0); Value x12_23639 = element(t46420, 1.0);
if ((less(get(d_23636, NM(85), SITE(29283)), x02_23638, 1) && less(get(d_23636, NM(283), SITE(29284)), x12_23639, 0))) {
(void)f2627(K_23635, Q_23637);
}
(void)f2743(K_23635, Q_23637, TX(676));
}
}
return undefined;
}
// function 64223
Value w2780(const Call& c) { Globals& G = *now_; (void)c;   const Value t_23711 = c.fn->held_()[0]; const Value X_23709 = c.fn->held_()[1]; const Value back4_23714 = c.fn->held_()[2];  Value g_23732 = c[0]; 
double q2_23733 = (num(t_23711) - num(get(g_23732, NM(89), SITE(29423))));
return Value(((({ double t46581 = (num(get(g_23732, NM(33), SITE(29424))) * q2_23733); (t46581 - (((G.G7_1906 / 2.0) * q2_23733) * q2_23733)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t46582 = get(g_23732, NM(300), SITE(29425)); add(t46582, Value((num(get(g_23732, NM(0), SITE(29426))) * q2_23733))); })) - num(X_23709)))), back4_23714, 0)));
}
// much 65890
Value w2852(const Call& c) { Globals& G = *now_; (void)c;   const double v_24336 = num(c.fn->held_()[0]); const Value K_24331 = c.fn->held_()[1];  Value q2_24354 = c[0]; 
return Value(({ Value t47829 = ({ const Value t47827[] = {Value((v_24336 / 26.0))}; call(G.clamp_24, undefined, t47827, uint32_t(1)); }); (num(t47829) * (0.3 + (0.7 * num(({ const Value t47828[] = {get(get(K_24331, NM(308), SITE(30278)), NM(296), SITE(30279)), Value(3600.0), Value((num(q2_24354) / 90.0))}; call(G.noise_29, undefined, t47828, uint32_t(3)); }))))); }));
}
// cuts 69134
Value f3000(Value b_25246, Box* over18_25079, Value f3_25039, Value s2_25061) { Globals& G = *now_; 
if (truthy(({ const Value t49986 = lengthOf(over18_25079->v, SITE(31930)); truthy(t49986) ? t49986 : get(over18_25079->v, NM(834), SITE(31931)); }))) {
return over18_25079->v;
}
for (Walk t49987(get(f3_25039, NM(330), SITE(31932))); t49987.next();) { Value q2_25247 = t49987.now();
{
if (((equal(q2_25247, s2_25061) || ({ Value t49988 = get(q2_25247, NM(304), SITE(31933)); less(t49988, get(s2_25061, NM(304), SITE(31934)), 0); })) || equal(get(q2_25247, NM(1584), SITE(31935)), TX(1956)))) {
continue;
}
Value bs_25248 = ({ const Value t49989[] = {Value(({ Value t49990 = get(q2_25247, NM(728), SITE(31936)); Jmax(num(t49990), num(get(s2_25061, NM(728), SITE(31937)))); }))}; call(b_25246, undefined, t49989, uint32_t(1)); });
bool level2_25249 = (less(({ const Value t49991[] = {Value((num(get(q2_25247, NM(343), SITE(31938))) - num(bs_25248)))}; call(G.abs10_2081, undefined, t49991, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t49992[] = {get(q2_25247, NM(729), SITE(31939))}; call(b_25246, undefined, t49992, uint32_t(1)); }), bs_25248));
for (Walk t49993(listed({(level2_25249 ? null : q2_25247), get(q2_25247, NM(375), SITE(31940))})); t49993.next();) { Value e_25250 = t49993.now();
if (truthy(({ const Value t49995 = e_25250; !truthy(t49995) ? t49995 : Value(less(({ const Value t49994[] = {get(e_25250, NM(442), SITE(31941)), get(e_25250, NM(727), SITE(31942)), Value((num(get(s2_25061, NM(442), SITE(31943))) - 2.0)), add(get(s2_25061, NM(727), SITE(31944)), Value(2.0))}; call(G.cross2_2090, undefined, t49994, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t49996 = over18_25079->v; ({ const Value t49997[] = {({ const Value t49998[] = {e_25250}; call(G.hull3_2101, undefined, t49998, uint32_t(1)); })}; invoke(t49996, NM(5), SITE(31945), t49997, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t49999 = 1.0; set(over18_25079->v, NM(834), Value(t49999), SITE(31946)); t49999; });
return over18_25079->v;
}
// P14 70563
Value f3165(Value o_26236, Value g_26237, Value w_26234) { 
return listed({({ Value t51365 = element(o_26236, 0.0); add(t51365, Value((num(element(w_26234, 0.0)) * num(g_26237)))); }), element(o_26236, 1.0), ({ Value t51366 = element(o_26236, 2.0); add(t51366, Value((num(element(w_26234, 2.0)) * num(g_26237)))); })});
}
// full 74251
Value f3210(double X_26483, Value items_26446) { 
return ({ const Value t51885 = items_26446; ({ const Value t51886[] = {Value(function(w3211, "", 1, {Value(X_26483)}, 2))}; invoke(t51885, NM(8), SITE(33207), t51886, uint32_t(1)); }); });
}
// function 76008
Value w3255(const Call& c) { (void)c;   const Value c2_26754 = c.fn->held_()[0];  Value p_26779 = c[0]; Value i_26780 = c[1]; 
return ({ const Value t52437 = c2_26754; const Value t52438 = element(t52437, (truthy(i_26780) ? TX(56) : TX(57))); ({ const Value t52439[] = {element(p_26779, 0.0), element(p_26779, 1.0)}; call(t52438, t52437, t52439, uint32_t(2)); }); });
}
// function 77768
Value w3312(const Call& c) { (void)c;   const Value W6_27213 = c.fn->held_()[0]; const Value H5_27214 = c.fn->held_()[1];  const Value t53366 = listOf(c[0]); Value u_27259 = element(t53366, 0.0); Value h4_27260 = element(t53366, 1.0); 
return listed({Value((num(W6_27213) * num(u_27259))), Value((num(H5_27214) * num(h4_27260)))});
}
// r 78005
Value f3343(double n4_27411, double s2_27401) { Globals& G = *now_; 
return ({ const Value t53772[] = {Value(s2_27401), Value(n4_27411)}; call(G.hash_28, undefined, t53772, uint32_t(2)); });
}
// rocks 78651
Value f3355(Value K_27455, Value n3_27456, Value z_27457, Value i0_27458, Value N8_27459, Value x02_27460, Value dx_27461, Value SP_27462, Value Y_27463) { Globals& G = *now_; 
Value deep4_27464 = ({ const Value t53882 = get(({ Value t53880 = get(K_27455, NM(487), SITE(34391)); element(t53880, get(K_27455, NM(488), SITE(34392))); }), NM(1652), SITE(34393)); truthy(t53882) ? t53882 : get(({ Value t53881 = get(K_27455, NM(487), SITE(34394)); element(t53881, get(K_27455, NM(490), SITE(34395))); }), NM(1652), SITE(34396)); });
if (((!truthy(deep4_27464) || less(z_27457, Value(150.0), 0)) || less(z_27457, Value(20000.0), 1))) {
return undefined;
}
const Value t53883 = K_27455; needObject(t53883); Value c2_27465 = get(t53883, NM(127), SITE(34397)); Value css11_27466 = get(t53883, NM(359), SITE(34398)); Value mixc12_27467 = get(t53883, NM(360), SITE(34399)); Value L2_27468 = get(t53883, NM(97), SITE(34400)); Value world_27469 = get(t53883, NM(308), SITE(34401)); Value tone3_27470 = get(t53883, NM(408), SITE(34402)); Value sd_27471 = get(world_27469, NM(296), SITE(34403)); double m3_27472 = ({ Value t53884 = get(K_27455, NM(101), SITE(34404)); (num(t53884) / num(add(z_27457, get(K_27455, NM(409), SITE(34405))))); }); Value on13_27473 = ({ const Value t53885[] = {K_27455, TX(2048)}; call(G.share3_2499, undefined, t53885, uint32_t(2)); }); double st4_27474 = Jmax(1.0, Jround((3.0 / num(SP_27462)))); bool rim4_27475 = equal(deep4_27464, TX(2049)); Value D9_27476 = ({ const Value t53886[] = {z_27457}; call(G.dip_2495, undefined, t53886, uint32_t(1)); }); double sh2_27477 = (rim4_27475 ? 0.0 : 0.0);

double a2_27479 = (-1.0);
{ double i_27548 = 0.0;
for (; less(Value(i_27548), N8_27459, 2); (i_27548 = (i_27548 + 1.0))) {
{
bool q2_27549 = (less(Value(i_27548), N8_27459, 0) && f3363(i_27548, i0_27458, dx_27461, Y_27463, K_27455, on13_27473, rim4_27475, z_27457, sd_27471));
if ((q2_27549 && (a2_27479 < 0.0))) {
(void)(a2_27479 = i_27548);
}
if ((q2_27549 || (a2_27479 < 0.0))) {
continue;
}
double b_27550 = (i_27548 - 1.0);
if (((b_27550 - a2_27479) > 2.0)) {
(void)f3356(a2_27479, b_27550, K_27455, D9_27476, sh2_27477, z_27457, m3_27472, sd_27471, i0_27458, dx_27461, on13_27473, css11_27466, c2_27465, x02_27460, SP_27462, Y_27463, st4_27474, tone3_27470, L2_27468, mixc12_27467, n3_27456);
}
(void)(a2_27479 = (-1.0));
}
} }
return undefined;
}
// function 78697
Value w3359(const Call& c) { (void)c;   const Value c2_27465 = c.fn->held_()[0];   
return ({ const Value t54027 = c2_27465; invoke(t54027, NM(74), SITE(34466), nullptr, uint32_t(0)); });
}
// function 82585
Value w3391(const Call& c) { (void)c;   const double W6_27755 = num(c.fn->held_()[0]); const double H5_27757 = num(c.fn->held_()[1]); const Value r_27753 = c.fn->held_()[2]; Box* g_27752 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_27730 = c.fn->held_()[4]; const Value sd_27733 = c.fn->held_()[5];  Value K2_27763 = c[0]; Value P14_27764 = c[1]; 
return ({ Value t54582 = ({ Value t54581 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t54581, double(i32((num(f3389(Value(4.0), sd_27733, zr_27730, g_27752)) * 5.0)) | i32(0.0))); }); f3307(K2_27763, P14_27764, Value(W6_27755), Value(H5_27757), t54582, double(i32(num(add(Value((num(g_27752->v) * 7.0)), zr_27730))) & i32(1023.0)), undefined); });
}
// function 84136
Value w3435(const Call& c) { (void)c;   const Value z_28028 = c.fn->held_()[0]; const Value K_28026 = c.fn->held_()[1];  Value X12_28038 = c[0]; 
return (less(z_28028, Value(52.0), 1) ? ({ const Value t55146 = get(K_28026, NM(287), SITE(35181)); ({ const Value t55147[] = {X12_28038, z_28028}; invoke(t55146, NM(6), SITE(35182), t55147, uint32_t(2)); }); }) : ({ const Value t55148 = get(K_28026, NM(308), SITE(35183)); ({ const Value t55149[] = {X12_28038}; invoke(t55148, NM(481), SITE(35184), t55149, uint32_t(1)); }); }));
}
// function 84976
Value w3451(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28077 = c.fn->held_()[0]; const Value P14_28099 = c.fn->held_()[1]; const double X_28096 = num(c.fn->held_()[2]); const double z_28088 = num(c.fn->held_()[3]); Box* i_28095 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t55327 = get(K_28077, NM(127), SITE(35283)); invoke(t55327, NM(54), SITE(35284), nullptr, uint32_t(0)); });
(void)({ const Value t55328 = get(K_28077, NM(127), SITE(35285)); ({ const Value t55329[] = {Value(0.0), Value(({ Value t55333 = ({ const Value t55330 = P14_28099; ({ const Value t55331[] = {Value(0.0)}; invoke(t55330, NM(367), SITE(35286), t55331, uint32_t(1)); }); }); (num(t55333) - num(({ const Value t55332[] = {K_28077, Value((X_28096 + 6.0)), Value((z_28088 - 1.0))}; call(G.floor7_2623, undefined, t55332, uint32_t(3)); }))); }))}; invoke(t55328, NM(120), SITE(35287), t55329, uint32_t(2)); }); });
{ double j_28103 = 0.0;
for (; (j_28103 < 3.0); (j_28103 = (j_28103 + 1.0))) {
(void)({ const Value t55335 = K_28077; ({ const Value t55336[] = {Value(((X_28096 + 4.0) + (j_28103 * 1.7))), Value((z_28088 - 1.0)), ({ Obj* t55337 = object(4); copyInto(t55337, ({ const Value t55338 = K_28077; ({ const Value t55339[] = {({ Value t55340 = i_28095->v; add(t55340, Value(j_28103)); })}; invoke(t55338, NM(466), SITE(35288), t55339, uint32_t(1)); }); })); t55337->put(NM(94), TX(877)); t55337->put(NM(649), TX(939)); t55337->put(NM(121), Value((truthy(j_28103) ? (-1.0) : 1.0))); Value{t55337}; })}; invoke(t55335, NM(312), SITE(35289), t55336, uint32_t(3)); }); });
} }
(void)({ const Value t55341 = get(K_28077, NM(127), SITE(35290)); invoke(t55341, NM(61), SITE(35291), nullptr, uint32_t(0)); });
return undefined;
}
// temple 98034
Value f3726(Value K_30606, Value P14_30607, double x_30608, double w_30609, Value o_30610) { Globals& G = *now_; if (missing(o_30610)) o_30610 = Value(object()); 
Value f3_30611 = ({ const Value t60622[] = {K_30606}; call(G.near6_1563, undefined, t60622, uint32_t(1)); }); Value h4_30612 = ({ const Value t60623 = get(o_30610, NM(103), SITE(38279)); truthy(t60623) ? t60623 : Value((w_30609 * 0.3)); }); Value s2_30613 = ({ const Value t60624 = get(o_30610, NM(283), SITE(38280)); truthy(t60624) ? t60624 : Value(3.0); }); Value red_30614 = get(o_30610, NM(278), SITE(38281)); Value R3_30615 = ({ const Value t60625 = get(o_30610, NM(375), SITE(38282)); truthy(t60625) ? t60625 : Value((w_30609 * 0.36)); }); Value tile_30616 = ({ const Value t60626[] = {({ const Value t60629 = get(o_30610, NM(1595), SITE(38283)); truthy(t60629) ? t60629 : ({ Value t60628 = G.TILE5_3041; element(t60628, ({ const Value t60627[] = {s2_30613, Value(3.0)}; call(G.mod2_1706, undefined, t60627, uint32_t(2)); })); }); })}; call(f3_30611, undefined, t60626, uint32_t(1)); });
(void)({ const Value t60630 = P14_30607; ({ const Value t60631[] = {Value(((x_30608 - (w_30609 / 2.0)) - 1.8)), Value(0.0), Value((w_30609 + 3.6)), Value(1.0), ({ const Value t60632[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30611, undefined, t60632, uint32_t(1)); })}; invoke(t60630, NM(259), SITE(38284), t60631, uint32_t(5)); }); });
(void)({ const Value t60633 = P14_30607; ({ const Value t60634[] = {listed({listed({Value((x_30608 - (w_30609 * 0.17))), Value(0.0)}), listed({Value((x_30608 - (w_30609 * 0.15))), Value(1.0)}), listed({Value((x_30608 + (w_30609 * 0.15))), Value(1.0)}), listed({Value((x_30608 + (w_30609 * 0.17))), Value(0.0)})}), ({ const Value t60635[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_30611, undefined, t60635, uint32_t(1)); })}; invoke(t60633, NM(129), SITE(38285), t60634, uint32_t(2)); }); });
(void)({ const Value t60636 = P14_30607; ({ const Value t60637[] = {({ const Value t60638 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60639[] = {Value(function(w3727, "", 1, {Value(x_30608), Value(w_30609)}, 2))}; invoke(t60638, NM(41), SITE(38286), t60639, uint32_t(1)); }); }), ({ const Value t60640[] = {K_30606, Value(0.25)}; call(G.shade3_1660, undefined, t60640, uint32_t(2)); }), Value(0.8)}; invoke(t60636, NM(372), SITE(38287), t60637, uint32_t(3)); }); });
(void)({ const Value t60641[] = {K_30606, P14_30607, Value(x_30608), Value(w_30609), Value(1.0), h4_30612, ({ const Value t60642 = get(o_30610, NM(1410), SITE(38288)); truthy(t60642) ? t60642 : Value(7.0); }), red_30614, s2_30613}; call(G.bays_3049, undefined, t60641, uint32_t(9)); });
if (less(get(P14_30607, NM(361), SITE(38289)), Value(3.0), 1)) {
(void)({ const Value t60643 = P14_30607; ({ const Value t60644[] = {listed({listed({listed({Value(((x_30608 - (w_30609 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_30608 - (w_30609 * 0.17))), Value(1.7)})}), listed({listed({Value((x_30608 + (w_30609 * 0.17))), Value(1.7)}), listed({Value(((x_30608 + (w_30609 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60645[] = {(truthy(red_30614) ? G.VERM_1637 : element(G.WOOD3_3042, 0.0))}; call(f3_30611, undefined, t60645, uint32_t(1)); }), Value(1.2)}; invoke(t60643, NM(372), SITE(38290), t60644, uint32_t(3)); }); });
}
(void)({ const Value t60646[] = {K_30606, P14_30607, Value(x_30608), Value(w_30609), Value((num(add(Value(1.0), h4_30612)) - 0.1)), Value(0.9), red_30614}; call(G.brackets_3050, undefined, t60646, uint32_t(7)); });
(void)({ const Value t60647[] = {K_30606, P14_30607, Value(x_30608), Value(w_30609), add(add(Value(1.0), h4_30612), Value(0.6)), R3_30615, tile_30616, made(SHAPE(550), {Value((w_30609 * 0.13)), Value((w_30609 * 0.035)), (truthy(red_30614) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof_1661, undefined, t60647, uint32_t(8)); });
if (!equal(get(o_30610, NM(1496), SITE(38291)), Value(false))) {
{
double pw_30618 = (w_30609 * 0.32); double y_30619 = (1.0 + (num(h4_30612) * 0.78));
(void)({ const Value t60648 = P14_30607; ({ const Value t60649[] = {({ const Value t60650 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60651[] = {Value(function(w3728, "", 1, {Value(x_30608), Value(pw_30618), Value(y_30619)}, 2))}; invoke(t60650, NM(41), SITE(38292), t60651, uint32_t(1)); }); }), ({ const Value t60652[] = {(truthy(red_30614) ? G.VERM_1637 : element(G.WOOD3_3042, 1.0))}; call(f3_30611, undefined, t60652, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_30607, NM(361), SITE(38293))))))}; invoke(t60648, NM(372), SITE(38294), t60649, uint32_t(3)); }); });
(void)({ const Value t60653 = P14_30607; ({ const Value t60654[] = {listed({listed({Value((x_30608 - (pw_30618 * 0.66))), Value(y_30619)}), listed({Value((x_30608 - (pw_30618 * 0.36))), Value((y_30619 + 0.1)), Value((x_30608 - (pw_30618 * 0.2))), Value((y_30619 + (pw_30618 * 0.15)))}), listed({Value(x_30608), Value((y_30619 + (pw_30618 * 0.36))), Value((x_30608 + (pw_30618 * 0.2))), Value((y_30619 + (pw_30618 * 0.15)))}), listed({Value((x_30608 + (pw_30618 * 0.36))), Value((y_30619 + 0.1)), Value((x_30608 + (pw_30618 * 0.66))), Value(y_30619)}), listed({Value((x_30608 + (pw_30618 * 0.4))), Value((y_30619 - 0.5)), Value((x_30608 + (pw_30618 * 0.2))), Value((y_30619 - 0.1))}), listed({Value(x_30608), Value((y_30619 + (pw_30618 * 0.12))), Value((x_30608 - (pw_30618 * 0.2))), Value((y_30619 - 0.1))}), listed({Value((x_30608 - (pw_30618 * 0.4))), Value((y_30619 - 0.5)), Value((x_30608 - (pw_30618 * 0.66))), Value(y_30619)})}), tile_30616}; invoke(t60653, NM(596), SITE(38295), t60654, uint32_t(2)); }); });
if (truthy(({ const Value t60655 = get(o_30610, NM(18), SITE(38296)); !truthy(t60655) ? t60655 : Value(less(get(P14_30607, NM(361), SITE(38297)), Value(4.0), 1)); }))) {
{
(void)({ const Value t60656 = P14_30607; ({ const Value t60657[] = {Value((x_30608 - 1.5)), Value((y_30619 - 0.9)), Value(3.0), Value(0.9), ({ const Value t60658[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30611, undefined, t60658, uint32_t(1)); })}; invoke(t60656, NM(259), SITE(38298), t60657, uint32_t(5)); }); });
(void)({ const Value t60659 = P14_30607; ({ const Value t60660[] = {get(o_30610, NM(18), SITE(38299)), Value(x_30608), Value((y_30619 - 0.7)), Value(0.6), ({ const Value t60661 = K_30606; ({ const Value t60662[] = {({ const Value t60663 = get(K_30606, NM(97), SITE(38300)); ({ const Value t60664[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60663, NM(393), SITE(38301), t60664, uint32_t(1)); }); })}; invoke(t60661, NM(359), SITE(38302), t60662, uint32_t(1)); }); })}; invoke(t60659, NM(60), SITE(38303), t60660, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_30610, NM(1685), SITE(38304)), Value(false))) {
{
(void)({ const Value t60665 = P14_30607; ({ const Value t60666[] = {Value((x_30608 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t60667[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_30611, undefined, t60667, uint32_t(1)); })}; invoke(t60665, NM(259), SITE(38305), t60666, uint32_t(5)); }); });
(void)({ const Value t60668 = P14_30607; ({ const Value t60669[] = {listed({listed({listed({Value((x_30608 - 1.1)), Value(0.0)}), listed({Value((x_30608 - 1.1)), Value(2.6)})}), listed({listed({Value((x_30608 + 1.1)), Value(0.0)}), listed({Value((x_30608 + 1.1)), Value(2.6)})})}), ({ const Value t60670[] = {element(G.WOOD3_3042, 1.0)}; call(f3_30611, undefined, t60670, uint32_t(1)); }), Value(1.5)}; invoke(t60668, NM(372), SITE(38306), t60669, uint32_t(3)); }); });
(void)({ const Value t60671[] = {K_30606, P14_30607, Value(x_30608), Value(2.2), Value(2.5), Value(0.9), ({ const Value t60672[] = {G.COPPER3_3044}; call(f3_30611, undefined, t60672, uint32_t(1)); }), made(SHAPE(551), {Value(0.5), Value(true), Value(false)})}; call(G.roof_1661, undefined, t60671, uint32_t(8)); });
(void)({ const Value t60673[] = {K_30606, P14_30607, Value(x_30608), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_30613}; call(G.steam_1701, undefined, t60673, uint32_t(8)); });
}
}
return undefined;
}
// f3 101205
Value f3823(Value q2_31421, double d_31422, Value K_31405) { Globals& G = *now_; if (missing(d_31422)) d_31422 = 0.3; 
return ({ const Value t63113 = K_31405; ({ const Value t63114[] = {({ const Value t63115 = K_31405; ({ const Value t63116[] = {({ const Value t63117 = get(K_31405, NM(97), SITE(39460)); ({ const Value t63118[] = {q2_31421}; invoke(t63117, NM(393), SITE(39461), t63118, uint32_t(1)); }); }), G.BLACK8_1635, Value(d_31422)}; invoke(t63115, NM(360), SITE(39462), t63116, uint32_t(3)); }); })}; invoke(t63113, NM(359), SITE(39463), t63114, uint32_t(1)); }); });
}
// either3 101364
Value f3826(Value k_31459, Value A3_31456, Value B8_31457) { 
return ({ const Value t63124 = element(A3_31456, k_31459); truthy(t63124) ? t63124 : element(B8_31457, k_31459); });
}
// l 102904
Value f3859(double least_31612, Value y02_31603, Value y12_31604, Value z_31608, double d_31609, Value trim__31543, Value two6_31529, Value body__31542, Value D9_31537, Value A3_31522, Value high4_31521, Value S37_31520) { 
Value o2_31613 = Value(array());
{ Box* y_31614 = box(y02_31603);
for (bool t63434 = false;; t63434 = true) { if (t63434) { y_31614 = box(y_31614->v); (void)(y_31614->v = add(y_31614->v, Value(0.5)));
 } if (!less(y_31614->v, y12_31604, 0)) break;
(void)({ const Value t63435 = o2_31613; ({ const Value t63436[] = {({ Value t63439 = ({ const Value t63437 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t63438[] = {Value(function(w3860, "", 1, {z_31608, Value(d_31609), Value(reinterpret_cast<uint64_t>(y_31614), 0), A3_31522, high4_31521, S37_31520}, 2))}; invoke(t63437, NM(41), SITE(39625), t63438, uint32_t(1)); }); }); f3852(t63439, f3849(y_31614->v, trim__31543, two6_31529, body__31542), Value(least_31612), D9_31537); })}; invoke(t63435, NM(5), SITE(39626), t63436, uint32_t(1)); }); });
} }
return o2_31613;
}
// inside 103117
Value w3898(const Call& c) { Globals& G = *now_; (void)c;   const double H5_31781 = num(c.fn->held_()[0]); const double k_31779 = num(c.fn->held_()[1]); const double W6_31780 = num(c.fn->held_()[2]); const Value d_31782 = c.fn->held_()[3];  Value y_31813 = c[0]; Value x_31814 = c[1]; Value dir_31815 = c[2]; 
double r_31816 = Jround(((H5_31781 - 2.0) - (num(y_31813) * k_31779)));
if (((r_31816 < 0.0) || (r_31816 >= H5_31781))) {
return x_31814;
}
{ double q2_31817 = 0.0;
for (; (q2_31817 < 18.0); (void)(q2_31817 = (q2_31817 + (1.0 / k_31779)))) {
{
Value i_31818 = ({ const Value t63568[] = {Value(Jround(((num(add(x_31814, Value((num(dir_31815) * q2_31817)))) * k_31779) + 4.0))), Value(0.0), Value((W6_31780 - 1.0))}; call(G.clamp_24, undefined, t63568, uint32_t(3)); });
if (less(element(d_31782, add(Value((r_31816 * W6_31780)), i_31818)), Value(150.0), 1)) {
return add(x_31814, Value((num(dir_31815) * q2_31817)));
}
}
} }
return x_31814;
}
// function 103622
Value w4008(const Call& c) { (void)c;     Value q2_32424 = c[0]; 
return Value((num(element(q2_32424, 1.0)) * 2.0));
}
// function 103947
Value w4060(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32669 = c.fn->held_()[0]; const Value P14_32678 = c.fn->held_()[1]; const Value v_32682 = c.fn->held_()[2]; const double w_32672 = num(c.fn->held_()[3]);   
if (!equal(get(q2_32669, NM(1714), SITE(40390)), Value(0.0))) {
(void)({ const Value t64912[] = {P14_32678, Value((num(element(v_32682, 1.0)) * 0.5)), add(element(v_32682, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3215, undefined, t64912, uint32_t(4)); });
}
(void)({ double t64925 = ({ Value t64918 = ({ const Value t64913[] = {P14_32678, q2_32669}; call(G.drv_3216, undefined, t64913, uint32_t(2)); }); (num(t64918) * num(({ const Value t64917 = ({ Value t64915; t64915 = ({ const Value t64916 = get(q2_32669, NM(651), SITE(40391)); if (t64916.none()) goto L64914; element(t64916, 0.0); }); L64914: t64915; }); !t64917.none() ? t64917 : Value((w_32672 * 0.42)); }))); }); f4042(P14_32678, Value(t64925), ({ const Value t64924 = ({ Value t64920; t64920 = ({ const Value t64921 = get(q2_32669, NM(651), SITE(40392)); if (t64921.none()) goto L64919; element(t64921, 1.0); }); L64919: t64920; }); !t64924.none() ? t64924 : ({ Value t64923 = element(v_32682, 0.0); add(t64923, Value((({ Value t64922 = element(v_32682, 2.0); (num(t64922) - num(element(v_32682, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// pane8 130731
Value w4182(const Call& c) { Globals& G = *now_; (void)c;     Value x_33478 = c[0]; Value w_33479 = c[1]; const Value t67145 = c[2]; needObject(t67145); Value k_33480 = get(t67145, NM(88), SITE(41521)); Value cx_33481 = get(t67145, NM(1036), SITE(41522)); Value cy_33482 = get(t67145, NM(1035), SITE(41523)); Value dark4_33483 = get(t67145, NM(79), SITE(41524)); Value side7_33484 = get(t67145, NM(301), SITE(41525)); 
Value u_33485 = get(w_33479, NM(89), SITE(41526)); Value h4_33486 = get(w_33479, NM(1135), SITE(41527));
if ((less(h4_33486, Value(0.28), 0) || !equal(get(w_33479, NM(9), SITE(41528)), TX(2523)))) {
return undefined;
}
Value s2_33487 = get(w_33479, NM(296), SITE(41529)); Value g_33488 = ({ const Value t67146[] = {Value(((num(u_33485) - 0.02) / 0.16))}; call(G.ease10_3884, undefined, t67146, uint32_t(1)); }); Value stars_33489 = ({ Arr* t67147 = array(3); t67147->push(listed({Value(({ double t67148 = (num(side7_33484) * 26.0); (t67148 + (num(element(s2_33487, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_33487, 1.0)) * 5.0))), Value(1.0)})); spread(t67147, (less(h4_33486, Value(0.5), 1) ? listed({listed({Value(({ double t67149 = ((-num(side7_33484)) * 20.0); (t67149 + (num(element(s2_33487, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_33487, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t67147, (less(h4_33486, Value(0.8), 1) ? listed({listed({Value((num(element(s2_33487, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t67147}; }); Value pale2_33490 = ({ const Value t67150[] = {Value(225.0), Value(120.0), dark4_33483}; call(G.mix14_3883, undefined, t67150, uint32_t(3)); });
if (less(g_33488, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t67151 = TX(51); set(x_33478, NM(126), t67151, SITE(41530)); t67151; });
(void)({ const Value t67152 = stars_33489; ({ const Value t67153[] = {Value(function(w4184, "", 2, {h4_33486, g_33488, s2_33487, pale2_33490, x_33478, k_33480, cx_33481, cy_33482}, 2))}; invoke(t67152, NM(12), SITE(41531), t67153, uint32_t(1)); }); });
if ((less(h4_33486, Value(0.45), 1) && less(u_33485, Value(1.6), 0))) {
{
(void)({ const Value t67154 = glue({TX(42), pale2_33490, TX(25), add(pale2_33490, Value(8.0)), TX(25), add(pale2_33490, Value(12.0)), TX(2524)}); set(x_33478, NM(49), t67154, SITE(41532)); t67154; });
{ double i_33519 = 0.0;
for (; (i_33519 < 34.0); (i_33519 = (i_33519 + 1.0))) {
{
double t_33520 = ({ double t67157 = (num(u_33485) - 0.05); (t67157 - (0.05 * num(({ const Value t67156[] = {Value((i_33519 + 60.0))}; call(G.rand_3888, undefined, t67156, uint32_t(1)); })))); }); const Value t67159 = listOf(element(stars_33489, ({ double t67158 = i_33519; Jmod(t67158, num(lengthOf(stars_33489, SITE(41533)))); }))); Value a2_33521 = element(t67159, 0.0); Value b_33522 = element(t67159, 1.0);
if ((t_33520 < 0.0)) {
continue;
}
Value X_33523 = ({ Value t67162 = add(a2_33521, Value(((num(({ const Value t67160[] = {Value(i_33519)}; call(G.rand_3888, undefined, t67160, uint32_t(1)); })) - 0.5) * 26.0))); add(t67162, Value((((num(({ const Value t67161[] = {Value((i_33519 + 9.0))}; call(G.rand_3888, undefined, t67161, uint32_t(1)); })) - 0.5) * 90.0) * t_33520))); }); double Y_33524 = (num(({ Value t67165 = add(b_33522, Value(((num(({ const Value t67163[] = {Value((i_33519 + 5.0))}; call(G.rand_3888, undefined, t67163, uint32_t(1)); })) - 0.3) * 14.0))); add(t67165, Value(((20.0 + (60.0 * num(({ const Value t67164[] = {Value((i_33519 + 12.0))}; call(G.rand_3888, undefined, t67164, uint32_t(1)); })))) * t_33520))); })) - ((320.0 * t_33520) * t_33520)); double r_33525 = ((0.22 + (0.5 * num(({ const Value t67166[] = {Value((i_33519 + 20.0))}; call(G.rand_3888, undefined, t67166, uint32_t(1)); })))) * (1.0 + (1.6 * t_33520))); double q2_33526 = ({ double t67168 = i_33519; (t67168 + (t_33520 * (8.0 + (20.0 * num(({ const Value t67167[] = {Value((i_33519 + 30.0))}; call(G.rand_3888, undefined, t67167, uint32_t(1)); })))))); });
if ((Y_33524 < (-60.0))) {
continue;
}
const Value t67169 = listOf(f4183(X_33523, Value(Y_33524), cx_33481, k_33480, cy_33482)); Value c2_33527 = element(t67169, 0.0); Value d_33528 = element(t67169, 1.0);
(void)({ const Value t67170 = x_33478; invoke(t67170, NM(148), SITE(41534), nullptr, uint32_t(0)); });
{ double n3_33529 = 0.0;
for (; (n3_33529 < 3.0); (n3_33529 = (n3_33529 + 1.0))) {
(void)({ const Value t67172 = x_33478; const Value t67173 = element(t67172, (truthy(n3_33529) ? TX(56) : TX(57))); ({ const Value t67174[] = {add(c2_33527, Value(((std::cos((q2_33526 + (n3_33529 * 2.1))) * r_33525) * num(k_33480)))), add(d_33528, Value(({ double t67175 = ((std::sin((q2_33526 + (n3_33529 * 2.1))) * r_33525) * num(k_33480)); (t67175 * (truthy(n3_33529) ? 1.0 : 0.6)); })))}; call(t67173, t67172, t67174, uint32_t(2)); }); });
} }
(void)({ const Value t67176 = x_33478; invoke(t67176, NM(158), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67177 = x_33478; invoke(t67177, NM(74), SITE(41536), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// idle 139298
Value w4342(const Call& c) { (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* ready6_33830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34184 = c[0]; Value id_34185 = c[1]; 
(void)({ const Value t68629[] = {s2_34184}; call(free4_33854, undefined, t68629, uint32_t(1)); });
Value c2_34186 = ({ const Value t68630[] = {s2_34184, id_34185}; call(own8_33829->v, undefined, t68630, uint32_t(2)); });
(void)({ const Value t68631[] = {({ const Value t68636 = ({ Value t68633; t68633 = ({ const Value t68634 = c2_34186; if (t68634.none()) goto L68632; get(t68634, NM(1818), SITE(42835)); }); L68632: t68633; }); !truthy(t68636) ? t68636 : ({ const Value t68635[] = {s2_34184, c2_34186}; call(ready6_33830->v, undefined, t68635, uint32_t(2)); }); }), TX(2769)}; call(need3_33825, undefined, t68631, uint32_t(2)); });
(void)f4257(s2_34184, c2_34186, TX(2727), stamp3_33828, note2_33821);
return undefined;
}
// function 141938
Value w4522(const Call& c) { (void)c;     Value x_34820 = c[0]; 
return Value(!looseEqual(get(x_34820, NM(1919), SITE(45168)), null));
}
// function 141967
Value w4527(const Call& c) { (void)c;     Value x_34829 = c[0]; 
return ({ const Value t71051 = regex(TX(3228), ""); ({ const Value t71052[] = {x_34829}; invoke(t71051, NM(357), SITE(45173), t71052, uint32_t(1)); }); });
}
// function 142239
Value w4570(const Call& c) { Globals& G = *now_; (void)c;     Value i_34949 = c[0]; 
return element(get(element(G.T3_4140, i_34949), NM(1774), SITE(45679)), 2.0);
}
// function 142240
Value w4572(const Call& c) { (void)c;     Value x_34951 = c[0]; Value y_34952 = c[1]; 
return Value(({ Value t71586 = ({ const Value t71582 = regex(TX(3368), ""); ({ const Value t71583[] = {x_34951}; invoke(t71582, NM(357), SITE(45681), t71583, uint32_t(1)); }); }); (num(t71586) - num(({ const Value t71584 = regex(TX(3368), ""); ({ const Value t71585[] = {y_34952}; invoke(t71584, NM(357), SITE(45682), t71585, uint32_t(1)); }); }))); }));
}
// function 143145
Value w4621(const Call& c) { (void)c;     Value p2_35180 = c[0]; 
(void)({ const Value t72108 = p2_35180; ({ const Value t72109[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3530), Value(0.05)}; invoke(t72108, NM(381), SITE(46028), t72109, uint32_t(3)); }); });
(void)({ const Value t72110 = p2_35180; ({ const Value t72111[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3531), Value(1.0), Value(0.05)}; invoke(t72110, NM(313), SITE(46029), t72111, uint32_t(7)); }); });
return undefined;
}
// hang 143175
Value f4624(Value id_35186, Value f3_35187, Value o_35188, Value p_35157, Value X_35152, Value B8_35156, Value k_35151, Value P14_35149) { if (missing(o_35188)) o_35188 = Value(object()); 
Value q2_35189 = f4623(id_35186, P14_35149);
if (truthy(q2_35189)) {
(void)({ const Value t72121 = p_35157; ({ const Value t72122[] = {({ const Value t72123[] = {get(q2_35189, NM(0), SITE(46035))}; call(X_35152, undefined, t72123, uint32_t(1)); }), Value((num(B8_35156) - (num(get(q2_35189, NM(33), SITE(46036))) * num(k_35151)))), f3_35187, o_35188}; invoke(t72121, NM(6), SITE(46037), t72122, uint32_t(4)); }); });
}
return undefined;
}
// function 145512
Value w4843(const Call& c) { (void)c;   const double L2_35840 = num(c.fn->held_()[0]); const Value dim6_35837 = c.fn->held_()[1]; const Value R3_35834 = c.fn->held_()[2]; const Value d_35836 = c.fn->held_()[3];  Value p2_35927 = c[0]; 
double S03_35928 = (L2_35840 * 0.1);
(void)({ const Value t73894 = p2_35927; ({ const Value t73895[] = {listed({listed({Value(S03_35928), Value(0.82)}), listed({Value((S03_35928 + 3.1)), Value(0.82)}), listed({Value((S03_35928 + 3.1)), Value(2.15)}), listed({Value((S03_35928 + 2.7)), Value(2.15)})}), ({ const Value t73896[] = {TX(3850)}; call(dim6_35837, undefined, t73896, uint32_t(1)); })}; invoke(t73894, NM(702), SITE(47045), t73895, uint32_t(2)); }); });
{ double r_35930 = 0.0;
for (; (r_35930 < 6.0); (r_35930 = (r_35930 + 1.0))) {
{
double y_35931 = (0.95 + (r_35930 * 0.2)); double a2_35932 = ((S03_35928 + 0.4) + (r_35930 * 0.42));
{ double q2_35933 = a2_35932;
for (; (q2_35933 < (S03_35928 + 3.0)); (void)(q2_35933 = (q2_35933 + 0.13))) {
if (less(call(R3_35834, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t73899 = p2_35927; ({ const Value t73900[] = {Value(q2_35933), Value((y_35931 + 0.1)), Value(0.05), ({ const Value t73901[] = {({ Value t73902 = listed({TX(3851), TX(2398), TX(3561), TX(2505), TX(3852), TX(349)}); element(t73902, double(i32((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim6_35837, undefined, t73901, uint32_t(1)); }), Value(0.0)}; invoke(t73899, NM(133), SITE(47046), t73900, uint32_t(5)); }); });
(void)({ const Value t73903 = p2_35927; ({ const Value t73904[] = {Value(q2_35933), Value((y_35931 + 0.19)), Value(0.034), ({ const Value t73905[] = {({ Value t73906 = listed({TX(3853), TX(3854), TX(3543)}); element(t73906, double(i32((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim6_35837, undefined, t73905, uint32_t(1)); }), Value(0.0)}; invoke(t73903, NM(133), SITE(47047), t73904, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t73907 = p2_35927; ({ const Value t73908[] = {listed({listed({Value((S03_35928 + 2.2)), Value(2.55)}), listed({Value((S03_35928 + 3.35)), Value(2.75)}), listed({Value((S03_35928 + 3.35)), Value(2.68)}), listed({Value((S03_35928 + 2.2)), Value(2.47)})}), ({ const Value t73909[] = {TX(3532)}; call(dim6_35837, undefined, t73909, uint32_t(1)); })}; invoke(t73907, NM(702), SITE(47048), t73908, uint32_t(2)); }); });
(void)({ const Value t73910 = p2_35927; ({ const Value t73911[] = {Value((S03_35928 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t73912[] = {TX(2446)}; call(dim6_35837, undefined, t73912, uint32_t(1)); }), Value(0.0)}; invoke(t73910, NM(313), SITE(47049), t73911, uint32_t(6)); }); });
double T03_35929 = (L2_35840 * 0.56);
(void)({ const Value t73913 = p2_35927; ({ const Value t73914[] = {Value(T03_35929), Value(0.8), Value(0.9), Value(2.5), ({ const Value t73915[] = {TX(2399)}; call(dim6_35837, undefined, t73915, uint32_t(1)); })}; invoke(t73913, NM(313), SITE(47050), t73914, uint32_t(5)); }); });
(void)({ const Value t73916 = p2_35927; ({ const Value t73917[] = {Value((T03_35929 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t73918[] = {TX(2430)}; call(dim6_35837, undefined, t73918, uint32_t(1)); })}; invoke(t73916, NM(313), SITE(47051), t73917, uint32_t(5)); }); });
(void)({ const Value t73919 = p2_35927; ({ const Value t73920[] = {Value((T03_35929 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_35836, Value(0.5), 0) ? TX(3820) : ({ const Value t73921[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim6_35837, undefined, t73921, uint32_t(1)); }))}; invoke(t73919, NM(313), SITE(47052), t73920, uint32_t(5)); }); });
(void)({ const Value t73922 = p2_35927; ({ const Value t73923[] = {Value((T03_35929 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1459)}; invoke(t73922, NM(313), SITE(47053), t73923, uint32_t(5)); }); });
(void)({ const Value t73924 = p2_35927; ({ const Value t73925[] = {TX(3855), Value((T03_35929 + 0.45)), Value(2.5), Value(0.2), TX(3856), TX(34), Value(600.0)}; invoke(t73924, NM(89), SITE(47054), t73925, uint32_t(7)); }); });
(void)({ const Value t73926 = p2_35927; ({ const Value t73927[] = {TX(3857), Value((T03_35929 + 0.45)), Value(2.12), Value(0.085), ({ const Value t73928[] = {TX(3858)}; call(dim6_35837, undefined, t73928, uint32_t(1)); })}; invoke(t73926, NM(89), SITE(47055), t73927, uint32_t(5)); }); });
(void)({ const Value t73929 = p2_35927; ({ const Value t73930[] = {TX(3859), Value((T03_35929 + 0.45)), Value(2.0), Value(0.085), ({ const Value t73931[] = {TX(3858)}; call(dim6_35837, undefined, t73931, uint32_t(1)); })}; invoke(t73929, NM(89), SITE(47056), t73930, uint32_t(5)); }); });
for (Walk t73932(listed({Value((L2_35840 * 0.04)), Value((L2_35840 * 0.5)), Value((L2_35840 * 0.97))})); t73932.next();) { Value a2_35934 = t73932.now();
{
(void)({ const Value t73933 = p2_35927; ({ const Value t73934[] = {a2_35934, Value(0.8), Value(0.07), Value(3.3), ({ const Value t73935[] = {TX(2404)}; call(dim6_35837, undefined, t73935, uint32_t(1)); }), Value(0.0)}; invoke(t73933, NM(313), SITE(47057), t73934, uint32_t(6)); }); });
(void)({ const Value t73936 = p2_35927; ({ const Value t73937[] = {Value((num(a2_35934) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t73938[] = {TX(3860)}; call(dim6_35837, undefined, t73938, uint32_t(1)); })}; invoke(t73936, NM(313), SITE(47058), t73937, uint32_t(5)); }); });
for (Walk t73939(listed({Value((-0.1)), Value(0.14)})); t73939.next();) { Value q2_35935 = t73939.now();
{
(void)({ const Value t73940 = p2_35927; ({ const Value t73941[] = {add(a2_35934, q2_35935), Value(4.1), Value(0.07), (less(d_35836, Value(0.5), 0) ? TX(3861) : ({ const Value t73942[] = {TX(3862)}; call(dim6_35837, undefined, t73942, uint32_t(1)); })), Value(0.0)}; invoke(t73940, NM(133), SITE(47059), t73941, uint32_t(5)); }); });
if (less(d_35836, Value(0.5), 0)) {
(void)({ const Value t73943 = p2_35927; ({ const Value t73944[] = {add(a2_35934, q2_35935), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t73943, NM(78), SITE(47060), t73944, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t73945 = p2_35927; ({ const Value t73946[] = {Value(0.0), Value(0.0), Value(L2_35840), Value(0.86), ({ const Value t73947[] = {TX(3863)}; call(dim6_35837, undefined, t73947, uint32_t(1)); })}; invoke(t73945, NM(313), SITE(47061), t73946, uint32_t(5)); }); });
{ double a2_35936 = 0.0;
for (; (a2_35936 < L2_35840); (void)(a2_35936 = (a2_35936 + 1.2))) {
(void)({ const Value t73949 = p2_35927; ({ const Value t73950[] = {listed({listed({Value(a2_35936), Value(0.0)}), listed({Value(a2_35936), Value(0.86)})}), TX(3864), Value(0.012)}; invoke(t73949, NM(330), SITE(47062), t73950, uint32_t(3)); }); });
} }
(void)({ const Value t73951 = p2_35927; ({ const Value t73952[] = {Value(0.0), Value(0.8), Value(L2_35840), Value(0.07), ({ const Value t73953[] = {TX(3778)}; call(dim6_35837, undefined, t73953, uint32_t(1)); }), Value(0.0)}; invoke(t73951, NM(313), SITE(47063), t73952, uint32_t(6)); }); });
(void)({ const Value t73954 = p2_35927; ({ const Value t73955[] = {TX(3865), Value((L2_35840 * 0.3)), Value(0.36), Value(0.22), ({ const Value t73956[] = {TX(3866)}; call(dim6_35837, undefined, t73956, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t73954, NM(89), SITE(47064), t73955, uint32_t(7)); }); });
return undefined;
}
// function 145595
Value w4853(const Call& c) { Globals& G = *now_; (void)c;   const double L2_35840 = num(c.fn->held_()[0]); const Value X_35828 = c.fn->held_()[1]; const Value P14_35825 = c.fn->held_()[2]; const Value k_35827 = c.fn->held_()[3]; const Value dim6_35837 = c.fn->held_()[4]; const Value D9_35835 = c.fn->held_()[5]; const bool sn_35841 = truthy(c.fn->held_()[6]); const Value d_35836 = c.fn->held_()[7];  Value p2_35949 = c[0]; 
double e_35950 = Jmax(0.4, ((L2_35840 - (num(({ const Value t74055[] = {get(P14_35825, NM(2079), SITE(47103))}; call(X_35828, undefined, t74055, uint32_t(1)); })) / num(k_35827))) + 0.3));
(void)({ const Value t74056 = p2_35949; ({ const Value t74057[] = {Value(0.0), Value(0.0), Value(e_35950), Value(2.3), ({ const Value t74058[] = {({ const Value t74059[] = {({ const Value t74060[] = {get(D9_35835, NM(454), SITE(47104))}; call(G.hex11_4493, undefined, t74060, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc11_4491, undefined, t74059, uint32_t(3)); })}; call(dim6_35837, undefined, t74058, uint32_t(1)); })}; invoke(t74056, NM(313), SITE(47105), t74057, uint32_t(5)); }); });
{ double y_35951 = 0.2;
for (; (y_35951 < 2.2); (void)(y_35951 = (y_35951 + 0.2))) {
(void)({ const Value t74062 = p2_35949; ({ const Value t74063[] = {listed({listed({Value(0.0), Value(y_35951)}), listed({Value(e_35950), Value(y_35951)})}), TX(3889), Value(0.008)}; invoke(t74062, NM(330), SITE(47106), t74063, uint32_t(3)); }); });
} }
(void)({ const Value t74064 = p2_35949; ({ const Value t74065[] = {Value((-0.12)), Value(2.28), Value((e_35950 + 0.2)), Value(0.13), ({ const Value t74066[] = {(sn_35841 ? TX(3781) : TX(3890))}; call(dim6_35837, undefined, t74066, uint32_t(1)); })}; invoke(t74064, NM(313), SITE(47107), t74065, uint32_t(5)); }); });
(void)({ const Value t74067 = p2_35949; ({ const Value t74068[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t74069[] = {get(D9_35835, NM(835), SITE(47108))}; call(dim6_35837, undefined, t74069, uint32_t(1)); })}; invoke(t74067, NM(313), SITE(47109), t74068, uint32_t(5)); }); });
if ((e_35950 > 0.75)) {
{
(void)({ const Value t74070 = p2_35949; ({ const Value t74071[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t74072[] = {get(D9_35835, NM(1034), SITE(47110))}; call(dim6_35837, undefined, t74072, uint32_t(1)); })}; invoke(t74070, NM(313), SITE(47111), t74071, uint32_t(5)); }); });
(void)({ const Value t74073 = p2_35949; ({ const Value t74074[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_35836, Value(0.4), 0) ? TX(3891) : ({ const Value t74075[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim6_35837, undefined, t74075, uint32_t(1)); }))}; invoke(t74073, NM(313), SITE(47112), t74074, uint32_t(5)); }); });
}
}
return undefined;
}
// hang 146176
Value f4870(Value id_36036, Value f3_36037, Value p_35994, Value X_35989, Value B8_35993, Value k_35988, Value P14_35985) { 
Value q2_36038 = f4869(id_36036, P14_35985);
if (truthy(q2_36038)) {
(void)({ const Value t74354 = p_35994; ({ const Value t74355[] = {({ const Value t74356[] = {get(q2_36038, NM(0), SITE(47283))}; call(X_35989, undefined, t74356, uint32_t(1)); }), Value((num(B8_35993) - (num(get(q2_36038, NM(33), SITE(47284))) * num(k_35988)))), f3_36037}; invoke(t74354, NM(6), SITE(47285), t74355, uint32_t(3)); }); });
}
return undefined;
}
// function 146339
Value w4913(const Call& c) { (void)c;     Value p3_36104 = c[0]; 
(void)({ const Value t74600 = p3_36104; ({ const Value t74601[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3782), Value(0.07)}; invoke(t74600, NM(381), SITE(47404), t74601, uint32_t(3)); }); });
(void)({ const Value t74602 = p3_36104; ({ const Value t74603[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3782), Value(0.055)}; invoke(t74602, NM(381), SITE(47405), t74603, uint32_t(3)); }); });
(void)({ const Value t74604 = p3_36104; ({ const Value t74605[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4020)}; invoke(t74604, NM(313), SITE(47406), t74605, uint32_t(5)); }); });
(void)({ const Value t74606 = p3_36104; ({ const Value t74607[] = {Value(0.15), Value(0.035), Value(0.035), TX(349)}; invoke(t74606, NM(133), SITE(47407), t74607, uint32_t(4)); }); });
(void)({ const Value t74608 = p3_36104; ({ const Value t74609[] = {TX(4021), Value(0.045), Value(0.7), Value(0.05), TX(4022)}; invoke(t74608, NM(89), SITE(47408), t74609, uint32_t(5)); }); });
return undefined;
}
// X 146787
double f4930(double q2_36157, double a2_36154) { 
return ((a2_36154 + 0.1) + (q2_36157 * 0.135));
}
// silence 147592
Value f5008(Value c2_36395, Value d_36396) { 
const Value t75310 = c2_36395; needObject(t75310); Value P14_36397 = get(t75310, NM(99), SITE(47813)); Value G14_36398 = get(t75310, NM(540), SITE(47814)); bool v_36399 = equal(get(d_36396, NM(88), SITE(47815)), TX(4091)); Value X_36400 = ({ Value t75311 = get(G14_36398, NM(646), SITE(47816)); add(t75311, Value((equal(get(d_36396, NM(88), SITE(47817)), TX(4092)) ? 0.95 : 0.45))); }); bool hall2_36401 = equal(get(c2_36395, NM(534), SITE(47818)), TX(2707)); double len_36402 = 7.5; bool mute_36403 = (v_36399 || equal(get(d_36396, NM(88), SITE(47819)), TX(4092)));
return made(SHAPE(816), {Value(len_36402), Value((mute_36403 ? 0.0 : (len_36402 - 0.1))), (mute_36403 ? null : listed({Value(0.62)})), (equal(get(d_36396, NM(88), SITE(47823)), TX(4106)) ? listed({Value((num(add(add(Value((num(get(G14_36398, NM(171), SITE(47820))) - 1.1)), X_36400), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall2_36401 ? listed({Value((num(add(add(get(G14_36398, NM(171), SITE(47821)), X_36400), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G14_36398, NM(171), SITE(47822)), X_36400), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5009, "at", 1, {X_36400, Value(v_36399), d_36396, G14_36398}, 2))});
}
// fx 147739
Value w5068(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36554 = c.fn->held_()[0]; const double hit2_36548 = num(c.fn->held_()[1]); const Value X_36547 = c.fn->held_()[2];  Value x__36571 = c[0]; Value V3_36572 = c[1]; 
if (less(t_36554, Value((hit2_36548 + 1.4)), 0)) {
{ double n3_36573 = 0.0;
for (; (n3_36573 < 12.0); (n3_36573 = (n3_36573 + 1.0))) {
{
double q2_36574 = ((n3_36573 / 12.0) * hit2_36548); double u_36575 = ((num(t_36554) - q2_36574) / 1.5);
if (((u_36575 > 0.0) && (u_36575 < 1.0))) {
{
(void)({ Value t75578 = ({ const Value t75575 = V3_36572; ({ const Value t75576[] = {Value((num(add(X_36547, Value(f5056(Value(q2_36574), hit2_36548)))) - 0.6))}; invoke(t75575, NM(300), SITE(48011), t75576, uint32_t(1)); }); }); double t75579 = ({ Value t75577 = get(V3_36572, NM(33), SITE(48012)); (num(t75577) - ((0.1 + (u_36575 * 0.8)) * num(get(V3_36572, NM(88), SITE(48013))))); }); double t75580 = ((0.2 + (u_36575 * 0.6)) * num(get(V3_36572, NM(88), SITE(48014)))); Value t75581 = listed({Value(150.0), Value(120.0), Value(86.0)}); f191(x__36571, t75578, Value(t75579), t75580, t75581, Value((0.6 * (1.0 - u_36575))), Value(n3_36573)); });
if (truthy(Jmod(n3_36573, 2.0))) {
{
(void)({ const Value t75582 = G.SPUD__4593; set(x__36571, NM(49), t75582, SITE(48015)); t75582; });
(void)({ const Value t75583 = x__36571; invoke(t75583, NM(148), SITE(48016), nullptr, uint32_t(0)); });
(void)({ const Value t75584 = x__36571; ({ const Value t75585[] = {({ const Value t75586 = V3_36572; ({ const Value t75587[] = {({ Value t75588 = add(add(X_36547, Value(f5056(Value(q2_36574), hit2_36548))), Value((0.3 * u_36575))); add(t75588, Value((0.1 * Jmod(n3_36573, 3.0)))); })}; invoke(t75586, NM(300), SITE(48017), t75587, uint32_t(1)); }); }), Value(({ Value t75590 = get(V3_36572, NM(33), SITE(48018)); (num(t75590) - ({ double t75589 = ((((2.2 * u_36575) - ((2.3 * u_36575) * u_36575)) + 0.1) * (0.7 + (Jmod(n3_36573, 4.0) * 0.2))); (t75589 * num(get(V3_36572, NM(88), SITE(48019)))); })); })), Value((0.05 * num(get(V3_36572, NM(88), SITE(48020))))), Value(0.0), G.TAU71_4554}; invoke(t75584, NM(162), SITE(48021), t75585, uint32_t(5)); }); });
(void)({ const Value t75591 = x__36571; invoke(t75591, NM(74), SITE(48022), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// at 147813
Value w5093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36644 = c.fn->held_()[0]; const bool v_36643 = truthy(c.fn->held_()[1]); const Value d_36640 = c.fn->held_()[2]; const Value G14_36642 = c.fn->held_()[3];  Value t_36647 = c[0]; 
Value r_36648 = ({ Value t75694 = listed({listed({Value(0.0), add(X_36644, Value(0.95)), TX(215)}), listed({Value(3.6), add(X_36644, Value(0.95)), TX(3644)}), listed({Value(8.0), add(X_36644, Value(0.95)), TX(208)})}); f4697(t_36647, TX(2596), t75694, made(SHAPE(173), {Value((-1.0))})); }); Value z_36649 = ({ Value t75695 = listed({listed({Value(0.0), add(X_36644, Value(1.6)), TX(208)}), listed({Value((v_36643 ? 8.0 : 5.0)), add(X_36644, Value(1.6)), TX(215)}), listed({Value(9.0), add(X_36644, Value(1.6)), TX(1122)})}); f4697(t_36647, TX(2615), t75695, made(SHAPE(173), {Value((-1.0))})); }); Value y_36650 = made(SHAPE(831), {TX(2701), Value((num(X_36644) - 0.05)), Value(1.0), (less(t_36647, Value(9.0), 0) ? TX(952) : TX(208)), t_36647});
if (equal(get(d_36640, NM(88), SITE(48097)), TX(4091))) {
(void)({ const double t75696 = 1.0; set(r_36648, NM(176), Value(t75696), SITE(48098)); t75696; });
}
if (truthy(({ const Value t75697[] = {t_36647, Value(3.6), Value(8.0)}; call(G.on6_4557, undefined, t75697, uint32_t(3)); }))) {
{
(void)({ const Value t75698 = made(SHAPE(844), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_36648, NM(99), t75698, SITE(48099)); t75698; });
}
}
return ({ Obj* t75699 = object(3); copyInto(t75699, ({ const Value t75700[] = {d_36640, G14_36642, t_36647}; call(G.dead_4584, undefined, t75700, uint32_t(3)); })); t75699->put(NM(2050), listed({z_36649, r_36648, y_36650})); t75699->put(NM(473), listed({Value(function(w5094, "", 1, {t_36647, X_36644, Value(v_36643)}, 2))})); Value{t75699}; });
}
// function 151037
Value w5300(const Call& c) { (void)c;     Value q2_37526 = c[0]; 
return get(q2_37526, NM(89), SITE(49181));
}
// book 151125
Value f5325(Value c2_37621, Value d_37622) { Globals& G = *now_; 
const Value t77435 = c2_37621; needObject(t77435); Value P14_37623 = get(t77435, NM(99), SITE(49246)); Value G14_37624 = get(t77435, NM(540), SITE(49247)); Value a2_37625 = ({ const Value t77436[] = {P14_37623, Value(1.6)}; call(G.spot5_4732, undefined, t77436, uint32_t(2)); }); double len_37626 = 10.6; double A3_37627 = 3.5; double B8_37628 = 7.2; Value view10_37629 = listed({Value((num(add(add(get(G14_37624, NM(171), SITE(49248)), a2_37625), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(795), {Value(len_37626), listed({Value(A3_37627), Value(B8_37628)}), Value(function(w5326, "view", 1, {Value(A3_37627), Value(B8_37628), P14_37623, view10_37629}, 2)), listed({listed({Value(0.5), TX(4136), TX(4315)})}), listed({listed({Value((B8_37628 + 0.5)), TX(995), Value(0.0), Value(0.7)})}), Value(function(w5327, "at", 1, {a2_37625, Value(B8_37628), Value(A3_37627), d_37622, P14_37623}, 0))});
}
// function 151168
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37640 = c.fn->held_()[0]; const Value d_37639 = c.fn->held_()[1]; const Value t_37650 = c.fn->held_()[2]; const double A3_37645 = num(c.fn->held_()[3]);  Value p_37656 = c[0]; 
return ({ const Value t77466[] = {p_37656, get(P14_37640, NM(127), SITE(49270)), Value(1.3), d_37639, ({ const Value t77467[] = {t_37650, Value((A3_37645 + 0.3)), Value((A3_37645 + 1.7))}; call(G.S35_4726, undefined, t77467, uint32_t(3)); })}; call(G.ring4_4736, undefined, t77466, uint32_t(5)); });
}
// function 156071
Value w5363(const Call& c) { (void)c;   const Value t_37774 = c.fn->held_()[0];  Value r_37781 = c[0]; Value g_37782 = c[1]; 
return Value(({ double t77761 = (num(r_37781) * num(get(t_37774, NM(1998), SITE(49518)))); (t77761 * num(({ const Value t77760 = element(get(t_37774, NM(2168), SITE(49519)), g_37782); !t77760.none() ? t77760 : Value(1.0); }))); }));
}
// sets 156202
Value f5373() { Globals& G = *now_; 
(void)({ Value t77877 = G.strip3_4950; ({ const Value t77876 = get(get(G.S36_4958, NM(2184), SITE(49665)), NM(2186), SITE(49666)); set(t77877, NM(2186), t77876, SITE(49667)); t77876; }); });
Value mic_37803 = (truthy(({ const bool t77883 = G.afoot_4965; t77883 ? Value(t77883) : ({ const bool t77882 = equal(get(G.S36_4958, NM(239), SITE(49669)), Value(2.0)); !t77882 ? Value(t77882) : ({ Value t77879; t77879 = ({ const Value t77881 = ({ Value t77880 = G.ART_1142; element(t77880, get(G.S36_4958, NM(302), SITE(49670))); }); if (t77881.none()) goto L77878; get(t77881, NM(2187), SITE(49671)); }); L77878: t77879; }); }); })) ? Value(0.0) : get(G.S36_4958, NM(239), SITE(49668)));
(void)({ const Value t77884 = G.voice2_4662; ({ const Value t77885[] = {made(SHAPE(948), {get(get(G.S36_4958, NM(688), SITE(49672)), NM(474), SITE(49673)), Value((num(get(G.S36_4958, NM(2189), SITE(49674))) / 0.9))})}; invoke(t77884, NM(328), SITE(49675), t77885, uint32_t(1)); }); });
(void)({ const Value t77886 = G.station4_4942; ({ const Value t77887[] = {made(SHAPE(949), {get(get(G.S36_4958, NM(688), SITE(49676)), NM(2190), SITE(49677)), get(get(G.S36_4958, NM(688), SITE(49678)), NM(308), SITE(49679)), Value((num(get(G.S36_4958, NM(2189), SITE(49680))) / 0.9)), mic_37803})}; invoke(t77886, NM(328), SITE(49681), t77887, uint32_t(1)); }); });
(void)({ const Value t77888 = G.radio2_4943; ({ const Value t77889[] = {made(SHAPE(950), {get(get(G.S36_4958, NM(688), SITE(49682)), NM(2191), SITE(49683)), Value((num(get(G.S36_4958, NM(2189), SITE(49684))) / 0.9)), (truthy(({ const bool t77894 = equal(mic_37803, Value(2.0)); !t77894 ? Value(t77894) : ({ Value t77891; t77891 = ({ const Value t77893 = ({ Value t77892 = G.ART_1142; element(t77892, get(G.S36_4958, NM(302), SITE(49685))); }); if (t77893.none()) goto L77890; get(t77893, NM(567), SITE(49686)); }); L77890: t77891; }); })) ? Value(3.0) : mic_37803)})}; invoke(t77888, NM(328), SITE(49687), t77889, uint32_t(1)); }); });
(void)({ const Value t77895 = G.stand6_4941; ({ const Value t77896[] = {made(SHAPE(951), {Value((({ Value t77897 = get(get(G.S36_4958, NM(688), SITE(49688)), NM(2192), SITE(49689)); (num(t77897) * num(get(G.S36_4958, NM(2189), SITE(49690)))); }) / 0.9)), get(get(G.S36_4958, NM(2193), SITE(49691)), NM(2192), SITE(49692)), mic_37803})}; invoke(t77895, NM(328), SITE(49693), t77896, uint32_t(1)); }); });
(void)({ Value t77899 = G.pa_4940; ({ const bool t77898 = equal(get(get(G.S36_4958, NM(688), SITE(49694)), NM(2194), SITE(49695)), Value(0.0)); set(t77899, NM(829), Value(t77898), SITE(49696)); t77898; }); });
(void)({ const Value t77908 = ({ Arr* t77900 = array(24); spread(t77900, ({ const Value t77901[] = {call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.toSim_281, undefined, t77901, uint32_t(1)); })); spread(t77900, (truthy(({ const bool t77902 = equal(get(G.S36_4958, NM(997), SITE(49697)), TX(2607)); !t77902 ? Value(t77902) : get(G.S36_4958, NM(537), SITE(49698)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t77900->push(listed({Value(39.0), get(G.S36_4958, NM(276), SITE(49699))})); t77900->push(listed({Value(26.0), get(get(G.S36_4958, NM(688), SITE(49700)), NM(1123), SITE(49701))})); t77900->push(listed({Value(27.0), get(get(G.S36_4958, NM(688), SITE(49702)), NM(2195), SITE(49703))})); t77900->push(listed({Value(15.0), get(get(G.S36_4958, NM(688), SITE(49704)), NM(1623), SITE(49705))})); t77900->push(listed({Value(18.0), get(get(G.S36_4958, NM(688), SITE(49706)), NM(1824), SITE(49707))})); t77900->push(listed({Value(25.0), Value(((equal(get(G.S36_4958, NM(997), SITE(49710)), TX(1928)) || G.airless_4966) ? 0.0 : ({ Value t77903 = get(get(G.S36_4958, NM(688), SITE(49708)), NM(398), SITE(49709)); (num(t77903) * num(G.thin_4967)); })))})); t77900->push(listed({Value(45.0), (equal(get(G.S36_4958, NM(997), SITE(49713)), TX(1928)) ? Value(0.0) : get(get(G.S36_4958, NM(688), SITE(49711)), NM(527), SITE(49712)))})); t77900->push(listed({Value(84.0), Value(equal(get(G.S36_4958, NM(997), SITE(49714)), TX(1928)))})); t77900->push(listed({Value(85.0), get(get(G.S36_4958, NM(688), SITE(49715)), NM(527), SITE(49716))})); t77900->push(listed({Value(80.0), get(get(G.S36_4958, NM(688), SITE(49717)), NM(57), SITE(49718))})); t77900->push(listed({Value(81.0), get(get(G.S36_4958, NM(688), SITE(49719)), NM(57), SITE(49720))})); t77900->push(listed({Value(82.0), get(get(G.S36_4958, NM(688), SITE(49721)), NM(763), SITE(49722))})); t77900->push(listed({Value(98.0), (equal(get(G.S36_4958, NM(997), SITE(49725)), TX(1928)) ? Value(0.0) : get(get(G.S36_4958, NM(688), SITE(49723)), NM(308), SITE(49724)))})); t77900->push(listed({Value(79.0), Value((G.airless_4966 ? 0.0 : ({ Value t77904 = get(get(G.S36_4958, NM(688), SITE(49726)), NM(532), SITE(49727)); (num(t77904) * num(G.thin_4967)); })))})); t77900->push(listed({Value(87.0), Value(G.aside4_4964)})); t77900->push(listed({Value(78.0), get(get(G.S36_4958, NM(688), SITE(49728)), NM(2016), SITE(49729))})); t77900->push(listed({Value(21.0), (truthy(({ const Value t77906 = ({ const Value t77905 = call(G.racing_4975, undefined, nullptr, uint32_t(0)); !truthy(t77905) ? t77905 : get(get(G.S36_4958, NM(2193), SITE(49732)), NM(2192), SITE(49733)); }); !truthy(t77906) ? t77906 : Value(!truthy(get(G.stand6_4941, NM(1765), SITE(49734)))); })) ? get(get(G.S36_4958, NM(688), SITE(49730)), NM(2192), SITE(49731)) : Value(0.0))})); t77900->push(listed({Value(22.0), (truthy(call(G.racing_4975, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_4958, NM(688), SITE(49735)), NM(2194), SITE(49736)) : Value(0.0))})); t77900->push(listed({Value(4.0), (truthy(({ const bool t77907 = G.afoot_4965; t77907 ? Value(t77907) : get(G.host3_4939, NM(1747), SITE(49738)); })) ? Value(0.0) : get(G.S36_4958, NM(239), SITE(49737)))})); t77900->push(listed({Value(5.0), get(G.S36_4958, NM(2189), SITE(49739))})); t77900->push(listed({Value(2.0), Value((truthy(get(G.S36_4958, NM(2181), SITE(49740))) ? 1.0 : 0.0))})); t77900->push(listed({Value(12.0), get(get(get(G.S36_4958, NM(907), SITE(49741)), NM(1983), SITE(49742)), NM(1918), SITE(49743))})); Value{t77900}; }); ({ const Value t77909[] = {Value(function(w5374, "", 1, {}, 2))}; invoke(t77908, NM(12), SITE(49744), t77909, uint32_t(1)); }); });
return undefined;
}
Value w5373(const Call& c) { (void)c;  return Value(f5373()); }
// fuelOn 157693
Value f5415() { Globals& G = *now_; 
if ((less(get(get(G.host3_4939, NM(916), SITE(50358)), NM(2243), SITE(50359)), Value(0.0), 2) && less(get(get(G.host3_4939, NM(916), SITE(50360)), NM(1739), SITE(50361)), Value(2.0), 0))) {
return ({ const Value t78508 = G.host3_4939; ({ const Value t78509[] = {TX(17), made(SHAPE(962), {Value(Jmin(10.0, num(get(get(get(G.S36_4958, NM(907), SITE(50362)), NM(1938), SITE(50363)), NM(412), SITE(50364)))))})}; invoke(t78508, NM(2174), SITE(50365), t78509, uint32_t(2)); }); });
}
(void)({ Value t78512 = G.tour_5121; ({ const bool t78511 = ({ const bool t78510 = true; set(G.tour_5121, NM(2244), Value(t78510), SITE(50366)); t78510; }); set(t78512, NM(631), Value(t78511), SITE(50367)); t78511; }); });
(void)({ const Value t78513[] = {Value(15.0)}; call(G.buzz_4986, undefined, t78513, uint32_t(1)); });
return undefined;
}
// watch 19
Value w5448(const Call& c) { (void)c;      
return undefined;
}
// function 246
Value w5486(const Call& c) { (void)c;   const Value b_38104 = c.fn->held_()[0]; const Value a2_38106 = c.fn->held_()[1]; const Value i_38105 = c.fn->held_()[2];  Value v_38107 = c[0]; 
return Value((less(v_38107, b_38104, 2) && less(v_38107, ({ const Value t79630 = element(a2_38106, (num(i_38105) - 1.0)); truthy(t79630) ? t79630 : Value(0.0); }), 1)));
}
// function 1752
Value w5650(const Call& c) { (void)c;   const double L2_38909 = num(c.fn->held_()[0]); const Value side7_38910 = c.fn->held_()[1]; const double y02_38913 = num(c.fn->held_()[2]); const double ch2_38911 = num(c.fn->held_()[3]);  Value i_38916 = c[0]; 
return listed({(less(i_38916, Value(L2_38909), 0) ? Value(0.0) : side7_38910), Value((y02_38913 + (num((less(i_38916, Value(L2_38909), 0) ? i_38916 : Value((num(i_38916) - L2_38909)))) * ch2_38911)))});
}
// function 2752
Value w5747(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_39475 = c.fn->held_()[1]; const Value W6_39478 = c.fn->held_()[2];  const Value t82826 = listOf(c[0]); Value X_39487 = element(t82826, 0.0); Value y_39488 = element(t82826, 1.0); Value n3_39489 = element(t82826, 2.0); Value i_39490 = c[1]; 
{ double k_39491 = 0.0;
for (; (k_39491 <= 4.0); (k_39491 = (k_39491 + 1.0))) {
{
Value w_39492 = ({ const Value t82828[] = {Value(((-56.0) + (k_39491 * 28.0)))}; call(clk2_39101, undefined, t82828, uint32_t(1)); }); double c2_39493 = std::cos(num(w_39492)); double s2_39494 = std::sin(num(w_39492));
(void)({ const Value t82829 = p_39475; ({ const Value t82830[] = {((equal(i_39490, Value(1.0)) ? (k_39491 == 4.0) : (k_39491 == 0.0)) ? TX(5051) : W6_39478), Value((truthy(Jmod(k_39491, 2.0)) ? 1.0 : 2.0)), add(X_39487, Value((c2_39493 * 21.0))), add(add(y_39488, Value(8.0)), Value((s2_39494 * 21.0))), add(X_39487, Value((c2_39493 * 14.5))), add(add(y_39488, Value(8.0)), Value((s2_39494 * 14.5)))}; invoke(t82829, NM(92), SITE(54092), t82830, uint32_t(6)); }); });
}
} }
(void)({ const Value t82831 = p_39475; ({ const Value t82832[] = {n3_39489, X_39487, add(y_39488, Value(19.0)), Value(7.4), W6_39478, made(SHAPE(98), {Value(5.4)})}; invoke(t82831, NM(696), SITE(54093), t82832, uint32_t(6)); }); });
return undefined;
}
// function 3566
Value w5817(const Call& c) { (void)c;     Value q2_39998 = c[0]; 
return listed({element(q2_39998, 0.0), element(q2_39998, 1.0), add(element(q2_39998, 5.0), Value(2.0))});
}
// live 3593
Value w5818(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39109 = c.fn->held_()[0]; const Value oilT2_39105 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value water5_39106 = c.fn->held_()[3]; const Value fuel2_39107 = c.fn->held_()[4]; const Value clk2_39101 = c.fn->held_()[5]; const Value clamp50_39103 = c.fn->held_()[6]; const Value SANS3_39114 = c.fn->held_()[7]; const Value SOFT7_39118 = c.fn->held_()[8]; const Value U2_39112 = c.fn->held_()[9];  Value p_40015 = c[0]; Value S37_40016 = c[1]; Value D9_40017 = c[2]; Value v_40018 = c[3]; 
Value t_40019 = get(v_40018, NM(89), SITE(54831)); Value N8_40020 = TX(5283); Value hub2_40021 = TX(383);
(void)({ const Value t84104 = listed({({ const Value t84099[] = {t_40019}; call(volt2_39109, undefined, t84099, uint32_t(1)); }), ({ const Value t84100[] = {t_40019}; call(oilT2_39105, undefined, t84100, uint32_t(1)); }), ({ const Value t84101[] = {t_40019}; call(oilP2_39104, undefined, t84101, uint32_t(1)); }), ({ const Value t84102[] = {t_40019}; call(water5_39106, undefined, t84102, uint32_t(1)); }), ({ const Value t84103[] = {t_40019, D9_40017}; call(fuel2_39107, undefined, t84103, uint32_t(2)); })}); ({ const Value t84105[] = {Value(function(w5819, "", 2, {p_40015, clk2_39101, clamp50_39103, N8_40020, hub2_40021, self}, 2))}; invoke(t84104, NM(12), SITE(54832), t84105, uint32_t(1)); }); });
(void)({ const Value t84111 = listed({listed({TX(5092), ({ const Value t84106 = get(v_40018, NM(84), SITE(54833)); !truthy(t84106) ? t84106 : Value(!truthy(get(t_40019, NM(2178), SITE(54834)))); })}), listed({TX(5092), ({ const Value t84109 = ({ const Value t84107 = get(v_40018, NM(84), SITE(54835)); !truthy(t84107) ? t84107 : get(t_40019, NM(2178), SITE(54836)); }); !truthy(t84109) ? t84109 : Value(less(({ const Value t84108 = get(t_40019, NM(2418), SITE(54837)); truthy(t84108) ? t84108 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84110 = get(v_40018, NM(84), SITE(54838)); !truthy(t84110) ? t84110 : Value(!!truthy(get(t_40019, NM(2444), SITE(54839)))); })}), listed({TX(5092), Value(!!truthy(get(t_40019, NM(657), SITE(54840))))})}); ({ const Value t84112[] = {Value(function(w5820, "", 2, {p_40015}, 2))}; invoke(t84111, NM(12), SITE(54841), t84112, uint32_t(1)); }); });
(void)f5691(p_40015, get(v_40018, NM(876), SITE(54842)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84113 = p_40015; ({ const Value t84114[] = {get(v_40018, NM(57), SITE(54843)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t84115 = v_40018; ({ const Value t84116[] = {TX(5276), TX(5216)}; invoke(t84115, NM(365), SITE(54844), t84116, uint32_t(2)); }); }), ({ Obj* t84117 = object(2); copyInto(t84117, SANS3_39114); t84117->put(NM(2399), Value(14.0)); Value{t84117}; })}; invoke(t84113, NM(2429), SITE(54845), t84114, uint32_t(6)); }); });
for (Walk t84118(listed({listed({Value((-57.0)), ({ const Value t84120[] = {Value(((-125.0) + (250.0 * num(f5696(v_40018, f5692(D9_40017), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84120, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t84121 = p_40015; ({ const Value t84122[] = {S37_40016, get(v_40018, NM(28), SITE(54846))}; invoke(t84121, NM(1361), SITE(54847), t84122, uint32_t(2)); }); })})})); t84118.next();) { const Value t84119 = listOf(t84118.now()); Value X_40031 = element(t84119, 0.0); Value w_40032 = element(t84119, 1.0);
{
(void)({ const Value t84123 = p_40015; ({ const Value t84124[] = {X_40031, Value(14.0), w_40032, TX(4826), Value(48.0), Value(3.0), N8_40020, Value(0.0)}; invoke(t84123, NM(657), SITE(54848), t84124, uint32_t(8)); }); });
(void)({ const Value t84125 = p_40015; ({ const Value t84126[] = {X_40031, Value(14.0), Value(9.4), hub2_40021}; invoke(t84125, NM(130), SITE(54849), t84126, uint32_t(4)); }); });
(void)({ const Value t84127 = p_40015; ({ const Value t84128[] = {X_40031, Value(14.0), Value(9.4), Value(0.9), TX(5274)}; invoke(t84127, NM(450), SITE(54850), t84128, uint32_t(5)); }); });
}
}
return undefined;
}
// small 5104
Value w5920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40729 = c[0]; Value py2_40730 = c[1]; Value r_40731 = c[2]; Value a0_40732 = c[3]; Value a1_40733 = c[4]; Value t85486 = c[5]; if (t85486.undef()) t85486 = Value(object()); Value o_40734 = t85486; 
Value n3_40735 = ({ const Value t85487 = get(o_40734, NM(304), SITE(55684)); truthy(t85487) ? t85487 : Value(4.0); });
(void)({ const Value t85488 = self; ({ const Value t85489[] = {px3_40729, py2_40730, r_40731, ({ const Value t85490 = get(o_40734, NM(353), SITE(55685)); truthy(t85490) ? t85490 : TX(4779); })}; invoke(t85488, NM(130), SITE(55686), t85489, uint32_t(4)); }); });
(void)({ const Value t85491 = self; ({ Arr* t85492 = array(4); t85492->push(px3_40729); t85492->push(py2_40730); t85492->push(Value((num(r_40731) - num(({ const Value t85493 = get(o_40734, NM(2433), SITE(55687)); truthy(t85493) ? t85493 : Value(1.6); }))))); spread(t85492, ({ const Value t85494 = get(o_40734, NM(117), SITE(55688)); truthy(t85494) ? t85494 : listed({TX(4799), TX(4787)}); })); const Value t85492r = invoke(t85491, NM(196), SITE(55689), t85492->a, uint32_t(t85492->n)); keep(t85492); t85492r; }); });
{ double i_40736 = 0.0;
for (; less(Value(i_40736), n3_40735, 2); (i_40736 = (i_40736 + 1.0))) {
{
Value a2_40737 = ({ const Value t85496[] = {({ const Value t85497[] = {a0_40732, a1_40733, Value((i_40736 / num(n3_40735)))}; call(G.mix2_166, undefined, t85497, uint32_t(3)); })}; call(G.clk_165, undefined, t85496, uint32_t(1)); }); double c2_40738 = std::cos(num(a2_40737)); double s2_40739 = std::sin(num(a2_40737)); double R3_40740 = ({ double t85499 = (num(r_40731) - num(({ const Value t85498 = get(o_40734, NM(2433), SITE(55690)); truthy(t85498) ? t85498 : Value(1.6); }))); (t85499 - (num(r_40731) * 0.07)); });
(void)({ const Value t85500 = self; ({ const Value t85501[] = {(truthy(({ const Value t85505 = get(o_40734, NM(1735), SITE(55693)); !truthy(t85505) ? t85505 : Value(({ double t85504 = i_40736; (t85504 >= (num(n3_40735) - num(({ const Value t85503 = get(o_40734, NM(2452), SITE(55694)); !t85503.none() ? t85503 : Value(1.0); })))); })); })) ? get(o_40734, NM(1735), SITE(55691)) : ({ const Value t85502 = get(o_40734, NM(365), SITE(55692)); truthy(t85502) ? t85502 : TX(5396); })), Value((truthy(Jmod(i_40736, 2.0)) ? (num(r_40731) * 0.035) : (num(r_40731) * 0.06))), add(px3_40729, Value((c2_40738 * R3_40740))), add(py2_40730, Value((s2_40739 * R3_40740))), add(px3_40729, Value(((c2_40738 * R3_40740) * 0.8))), add(py2_40730, Value(((s2_40739 * R3_40740) * 0.8)))}; invoke(t85500, NM(92), SITE(55695), t85501, uint32_t(6)); }); });
}
} }
if (truthy(get(o_40734, NM(18), SITE(55696)))) {
(void)({ const Value t85506 = self; ({ const Value t85507[] = {get(o_40734, NM(18), SITE(55697)), px3_40729, add(py2_40730, Value((num(r_40731) * num(({ const Value t85508 = get(o_40734, NM(1031), SITE(55698)); truthy(t85508) ? t85508 : Value(0.52); }))))), ({ const Value t85509 = get(o_40734, NM(2434), SITE(55699)); truthy(t85509) ? t85509 : Value((num(r_40731) * 0.34)); }), ({ const Value t85511 = ({ const Value t85510 = get(o_40734, NM(1640), SITE(55700)); truthy(t85510) ? t85510 : get(o_40734, NM(365), SITE(55701)); }); truthy(t85511) ? t85511 : TX(4783); }), made(SHAPE(98), {Value(6.6)})}; invoke(t85506, NM(696), SITE(55702), t85507, uint32_t(6)); }); });
}
return undefined;
}
// back 5251
Value w5938(const Call& c) { Globals& G = *now_; (void)c;     Value p_40802 = c[0]; Value S37_40803 = c[1]; 
(void)({ const Value t85710 = p_40802; ({ const Value t85711[] = {Value(0.0), Value(0.0), Value(100.0), TX(5436)}; invoke(t85710, NM(130), SITE(55827), t85711, uint32_t(4)); }); });
(void)({ const Value t85712 = p_40802; ({ const Value t85713[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t85714 = p_40802; ({ const Value t85715[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4804), TX(4905), TX(5215)}; invoke(t85714, NM(1040), SITE(55828), t85715, uint32_t(7)); }); })}; invoke(t85712, NM(130), SITE(55829), t85713, uint32_t(4)); }); });
{ double i_40804 = 0.0;
for (; (i_40804 < 4.0); (i_40804 = (i_40804 + 1.0))) {
(void)({ const Value t85717 = p_40802; ({ const Value t85718[] = {Value(0.0), Value((i_40804 * 0.4)), Value((96.0 - (i_40804 * 2.7))), Value(1.0), glue({TX(1533), Value((0.04 + (i_40804 * 0.02))), TX(43)})}; invoke(t85717, NM(450), SITE(55830), t85718, uint32_t(5)); }); });
} }
(void)({ const Value t85719 = p_40802; ({ const Value t85720[] = {Value(0.0), Value(1.0), Value(87.5), TX(4787)}; invoke(t85719, NM(130), SITE(55831), t85720, uint32_t(4)); }); });
(void)({ const Value t85721 = p_40802; ({ const Value t85722[] = {Value(0.0), Value(1.0), Value(85.5), TX(5437), TX(5438)}; invoke(t85721, NM(196), SITE(55832), t85722, uint32_t(5)); }); });
(void)({ const Value t85723 = p_40802; ({ const Value t85724[] = {S37_40803, get(S37_40803, NM(278), SITE(55833)), get(S37_40803, NM(412), SITE(55834)), Value(81.5), Value(8.0), TX(5439)}; invoke(t85723, NM(878), SITE(55835), t85724, uint32_t(6)); }); });
(void)({ const Value t85725 = p_40802; ({ const Value t85726[] = {S37_40803, Value(84.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5440), TX(5440), TX(5441)})})}; invoke(t85725, NM(2430), SITE(55836), t85726, uint32_t(3)); }); });
(void)({ const Value t85727 = p_40802; ({ const Value t85728[] = {S37_40803, Value(61.0), Value(12.5), TX(5440), made(SHAPE(1021), {({ Obj* t85729 = object(2); copyInto(t85729, G.WIDE2_188); t85729->put(NM(89), Value(0.17)); Value{t85729}; }), TX(5442)})}; invoke(t85727, NM(2431), SITE(55837), t85728, uint32_t(5)); }); });
(void)({ const Value t85730 = p_40802; ({ const Value t85731[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5440), ({ const Value t85732[] = {Value(188.0)}; call(G.clk_165, undefined, t85732, uint32_t(1)); }), ({ const Value t85733[] = {Value(442.0)}; call(G.clk_165, undefined, t85733, uint32_t(1)); })}; invoke(t85730, NM(450), SITE(55838), t85731, uint32_t(7)); }); });
(void)({ const Value t85734 = p_40802; ({ const Value t85735[] = {TX(4792), Value(26.0), Value((-13.0)), Value(8.0), TX(5440), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85734, NM(696), SITE(55839), t85735, uint32_t(6)); }); });
(void)({ const Value t85736 = p_40802; ({ const Value t85737[] = {add(TX(4794), get(S37_40803, NM(2432), SITE(55840))), Value(26.0), Value((-3.0)), Value(7.0), TX(5440), made(SHAPE(1062), {TX(5235), Value(700.0), Value(26.0)})}; invoke(t85736, NM(696), SITE(55841), t85737, uint32_t(6)); }); });
(void)({ const Value t85738 = p_40802; ({ const Value t85739[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5443), TX(5440), Value(1.6)}; invoke(t85738, NM(402), SITE(55842), t85739, uint32_t(5)); }); });
(void)({ const Value t85740 = p_40802; ({ const Value t85741[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5440), TX(5444)}; invoke(t85740, NM(259), SITE(55843), t85741, uint32_t(7)); }); });
return undefined;
}
// transform 7528
Value w6143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41783 = c[0]; Value b_41784 = c[1]; Value d_41785 = c[2]; Value e_41786 = c[3]; Value x_41787 = c[4]; Value y_41788 = c[5]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)(G.kx_212 = Value((num(G.kx_212) * Jhypot(num(a2_41783), num(b_41784)))));
(void)(G.ky_213 = Value((num(G.ky_213) * Jhypot(num(d_41785), num(e_41786)))));
(void)({ const Value t88776 = get(G.P_202, NM(1469), SITE(57951)); ({ const Value t88777[] = {self, a2_41783, b_41784, d_41785, e_41786, x_41787, y_41788}; invoke(t88776, NM(63), SITE(57952), t88777, uint32_t(7)); }); });
return undefined;
}
// read 7836
Value w6238(const Call& c) { Globals& G = *now_; (void)c;     Value t_41925 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t88997[] = {Value((num(t_41925) * 0.7))}; call(G.sin_238, undefined, t88997, uint32_t(1)); })))))});
}
// shiver 7873
Value w6260(const Call& c) { Globals& G = *now_; (void)c;     Value t_41952 = c[0]; 
return made(SHAPE(1137), {listed({Value((0.18 + (0.012 * num(({ const Value t89041[] = {Value((num(t_41952) * 40.0))}; call(G.sin_238, undefined, t89041, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t89042[] = {Value((num(t_41952) * 37.0))}; call(G.sin_238, undefined, t89042, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t89043[] = {Value((num(t_41952) * 43.0))}; call(G.sin_238, undefined, t89043, uint32_t(1)); })))), Value((0.025 * num(({ const Value t89044[] = {({ const Value t89045[] = {Value((num(t_41952) * 5.0))}; call(G.sin_238, undefined, t89045, uint32_t(1)); })}; call(G.abs_240, undefined, t89044, uint32_t(1)); })))), Value(0.14)});
}
// over 10992
Value w6410(const Call& c) { (void)c;     Value terrace4_42579 = c[0]; 
return Value(function(w6411, "", 9, {terrace4_42579}, 2));
}
// r 11851
Value w6490(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_42992 = c.fn->held_()[0]; Box* e_42993 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_42996 = c[0]; 
return ({ const Value t91343[] = {sd_42992, e_42993->v, add(q2_42996, Value(50.0))}; call(G.hash_28, undefined, t91343, uint32_t(3)); });
}
// zu 11920
Value f6503(Value u_43060, double z0_43033, Value B8_43032) { Globals& G = *now_; 
return ({ const Value t91544[] = {Value(z0_43033), B8_43032, u_43060}; call(G.mix_25, undefined, t91544, uint32_t(3)); });
}
// climbers 13782
Value w6615(const Call& c) { (void)c;     Value K_43899 = c[0]; Value q2_43900 = c[1]; 
(void)({ const Value t94024 = K_43899; ({ const Value t94025[] = {get(q2_43900, NM(283), SITE(61382)), get(q2_43900, NM(298), SITE(61383)), ({ Obj* t94026 = object(5); copyInto(t94026, ({ const Value t94027 = K_43899; ({ const Value t94028[] = {get(q2_43900, NM(302), SITE(61384))}; invoke(t94027, NM(466), SITE(61385), t94028, uint32_t(1)); }); })); t94026->put(NM(183), Value(1.0)); t94026->put(NM(168), TX(6064)); t94026->put(NM(10), TX(228)); t94026->put(NM(137), TX(114)); Value{t94026}; })}; invoke(t94024, NM(312), SITE(61386), t94025, uint32_t(3)); }); });
(void)({ const Value t94029 = K_43899; ({ const Value t94030[] = {add(get(q2_43900, NM(283), SITE(61387)), Value(1.4)), get(q2_43900, NM(298), SITE(61388)), ({ Obj* t94031 = object(6); copyInto(t94031, ({ const Value t94032 = K_43899; ({ const Value t94033[] = {add(get(q2_43900, NM(302), SITE(61389)), Value(1.0))}; invoke(t94032, NM(466), SITE(61390), t94033, uint32_t(1)); }); })); t94031->put(NM(183), Value(1.0)); t94031->put(NM(168), TX(6065)); t94031->put(NM(10), TX(228)); t94031->put(NM(121), Value((-1.0))); t94031->put(NM(137), TX(6066)); Value{t94031}; })}; invoke(t94029, NM(312), SITE(61391), t94030, uint32_t(3)); }); });
(void)({ const Value t94034 = K_43899; ({ const Value t94035[] = {made(SHAPE(534), {TX(6056), Value((num(get(q2_43900, NM(283), SITE(61392))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6067), Value(0.0), Value(1.0), Value(true)}), get(q2_43900, NM(298), SITE(61393)), get(get(K_43899, NM(308), SITE(61394)), NM(481), SITE(61395))}; invoke(t94034, NM(1450), SITE(61396), t94035, uint32_t(3)); }); });
return undefined;
}
// photo 13835
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value K_43926 = c[0]; Value q2_43927 = c[1]; 
(void)({ const Value t94102 = K_43926; ({ const Value t94103[] = {get(q2_43927, NM(283), SITE(61447)), get(q2_43927, NM(298), SITE(61448)), ({ Obj* t94104 = object(4); copyInto(t94104, ({ const Value t94105 = K_43926; ({ const Value t94106[] = {get(q2_43927, NM(302), SITE(61449))}; invoke(t94105, NM(466), SITE(61450), t94106, uint32_t(1)); }); })); t94104->put(NM(10), TX(639)); t94104->put(NM(121), Value(1.0)); t94104->put(NM(183), Value(1.0)); Value{t94104}; })}; invoke(t94102, NM(312), SITE(61451), t94103, uint32_t(3)); }); });
(void)({ const Value t94107 = K_43926; ({ const Value t94108[] = {add(get(q2_43927, NM(283), SITE(61452)), Value(3.2)), get(q2_43927, NM(298), SITE(61453)), ({ Obj* t94109 = object(3); copyInto(t94109, ({ const Value t94110 = K_43926; ({ const Value t94111[] = {add(get(q2_43927, NM(302), SITE(61454)), Value(1.0))}; invoke(t94110, NM(466), SITE(61455), t94111, uint32_t(1)); }); })); t94109->put(NM(94), TX(970)); t94109->put(NM(121), Value((-1.0))); Value{t94109}; })}; invoke(t94107, NM(312), SITE(61456), t94108, uint32_t(3)); }); });
(void)({ const Value t94112 = K_43926; ({ const Value t94113[] = {add(get(q2_43927, NM(283), SITE(61457)), Value(4.0)), get(q2_43927, NM(298), SITE(61458)), ({ const Value t94114[] = {K_43926, add(get(q2_43927, NM(302), SITE(61459)), Value(2.0)), made(SHAPE(173), {Value((-1.0))})}; call(G.kid_468, undefined, t94114, uint32_t(3)); })}; invoke(t94112, NM(312), SITE(61460), t94113, uint32_t(3)); }); });
(void)({ const Value t94115 = K_43926; ({ const Value t94116[] = {made(SHAPE(534), {({ Value t94117 = listed({TX(449), TX(1761), TX(1302), TX(6055)}); element(t94117, Jmod(std::fabs(num(get(q2_43927, NM(302), SITE(61461)))), 4.0)); }), Value((num(get(q2_43927, NM(283), SITE(61462))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6071), Value(0.0), Value(1.0), Value(true)}), get(q2_43927, NM(298), SITE(61463)), get(get(K_43926, NM(308), SITE(61464)), NM(481), SITE(61465))}; invoke(t94115, NM(1450), SITE(61466), t94116, uint32_t(3)); }); });
return undefined;
}
// function 15343
Value w6713(const Call& c) { Globals& G = *now_; (void)c;     Value K_44749 = c[0]; Value i_44750 = c[1]; Value T4_44751 = c[2]; 
return ({ const Value t96705 = G.sights2_479; ({ const Value t96706[] = {K_44749, i_44750, T4_44751}; invoke(t96705, NM(2476), SITE(63054), t96706, uint32_t(3)); }); });
}
// function 15406
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44829 = c.fn->held_()[0];  Value _2_44830 = c[0]; Value e_44831 = c[1]; 
double a2_44832 = ({ double t96798 = (num(e_44831) / 30.0); (t96798 * G.TAU8_338); }); double r_44833 = ({ double t96803 = ({ double t96801 = (0.86 + ({ double t96800 = (0.14 * std::sin(((a2_44832 * 3.0) + (num(s2_44829) * 1.9)))); (t96800 * num(({ const Value t96799[] = {s2_44829, Value(41.0)}; call(G.hash_28, undefined, t96799, uint32_t(2)); }))); })); (t96801 + (0.1 * std::fabs(std::sin(num(add(Value((a2_44832 * 5.5)), s2_44829)))))); }); (t96803 + (0.05 * num(({ const Value t96802[] = {s2_44829, e_44831}; call(G.hash_28, undefined, t96802, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_44832) * 0.95) * r_44833)), Value((1.85 + ((std::sin(a2_44832) * ((std::sin(a2_44832) < 0.0) ? 0.95 : 1.2)) * r_44833)))});
}
// a2 15871
double f6776(Value q2_45132, Value sd_45127, Value n3_45129) { Globals& G = *now_; 
return double(i32((num(({ const Value t97420[] = {sd_45127, Value(1752.0), q2_45132}; call(G.hash_28, undefined, t97420, uint32_t(3)); })) * num(n3_45129))) | i32(0.0));
}
// autumn 16184
Value w6801(const Call& c) { (void)c;     Value e_45205 = c[0]; 
return Value((less(get(e_45205, NM(446), SITE(63616)), Value(244.0), 1) && less(get(e_45205, NM(446), SITE(63617)), Value(330.0), 0)));
}
// species 16304
Value w6805(const Call& c) { (void)c;     Value r_45209 = c[0]; 
return (less(r_45209, Value(0.4), 0) ? listed({TX(1655), Value(12.0), Value(18.0)}) : (less(r_45209, Value(0.75), 0) ? listed({TX(51), Value(6.0), Value(11.0)}) : listed({TX(236), Value(1.0), Value(3.0)})));
}
// function 21082
Value w7103(const Call& c) { (void)c;   const Value o_46571 = c.fn->held_()[0];  Value a2_46579 = c[0]; Value b_46580 = c[1]; 
return Value(({ double t101057 = std::fabs(({ Value t101055 = get(a2_46579, NM(283), SITE(66495)); (num(t101055) - num(get(o_46571, NM(283), SITE(66496)))); })); (t101057 - std::fabs(({ Value t101056 = get(b_46580, NM(283), SITE(66497)); (num(t101056) - num(get(o_46571, NM(283), SITE(66498)))); }))); }));
}
// seedOf 23112
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value o_47352 = c[0]; 
return Value((truthy(({ const Value t103442 = ({ const Value t103440 = global(NM(1021), SITE(69221)); ({ const Value t103441[] = {Value(num(get(o_47352, NM(1), SITE(69222))))}; invoke(t103440, NM(1235), SITE(69223), t103441, uint32_t(1)); }); }); !truthy(t103442) ? t103442 : Value(!equal(get(o_47352, NM(1), SITE(69224)), null)); })) ? Jmod(num(({ const Value t103431[] = {({ const Value t103432[] = {get(o_47352, NM(1), SITE(69217))}; call(G.abs2_715, undefined, t103432, uint32_t(1)); })}; call(G.floor_719, undefined, t103431, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t103433[] = {({ double t103439 = (num(({ const Value t103434 = get(o_47352, NM(88), SITE(69218)); truthy(t103434) ? t103434 : Value(1.0); })) * 7919.0); add(Value(t103439), ({ const Value t103437 = ({ const Value t103435[] = {({ const Value t103436 = get(o_47352, NM(74), SITE(69219)); truthy(t103436) ? t103436 : TX(407); })}; call(G.rgb_723, undefined, t103435, uint32_t(1)); }); ({ const Value t103438[] = {Value(function(w7213, "", 2, {}, 2)), Value(0.0)}; invoke(t103437, NM(613), SITE(69220), t103438, uint32_t(2)); }); })); })}; call(G.floor_719, undefined, t103433, uint32_t(1)); })), 9973.0)));
}
// macaque 25597
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47472 = c[0]; Value x_47473 = c[1]; Value y_47474 = c[2]; Value m3_47475 = c[3]; Value o_47476 = c[4]; 
return f659(c2_47472, x_47473, y_47474, m3_47475, o_47476, get(G.KINDS3_781, NM(2608), SITE(69306)), 0.0);
}
// function 26160
Value w7289(const Call& c) { (void)c;     Value q2_47705 = c[0]; 
return ({ Arr* t104096 = array(3); t104096->push(element(q2_47705, 0.0)); t104096->push(Value((num(element(q2_47705, 1.0)) * 0.06))); spread(t104096, ({ const Value t104097 = q2_47705; ({ const Value t104098[] = {Value(2.0)}; invoke(t104097, NM(358), SITE(69645), t104098, uint32_t(1)); }); })); Value{t104096}; });
}
// ease4 26433
Value w7329(const Call& c) { Globals& G = *now_; (void)c;     Value x_47819 = c[0]; Value a2_47820 = c[1]; Value b_47821 = c[2]; 
(void)(x_47819 = ({ const Value t104325[] = {Value(({ double t104326 = (num(x_47819) - num(a2_47820)); (t104326 / (num(b_47821) - num(a2_47820))); }))}; call(G.clamp5_886, undefined, t104325, uint32_t(1)); }));
return Value(({ double t104328 = ({ Value t104327 = x_47819; (num(t104327) * num(x_47819)); }); (t104328 * (3.0 - (2.0 * num(x_47819)))); }));
}
// flat 27212
Value w7371(const Call& c) { (void)c;     Value h4_47933 = c[0]; Value th_47934 = c[1]; Value t104786 = c[2]; if (t104786.undef()) t104786 = Value(17.0); Value w_47935 = t104786; 
return Value(function(w7372, "", 5, {w_47935, th_47934}, 2));
}
// function 32318
static Sleeper g7513(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48426 = c[0]; 
Value o_48427 = ({ const Value t106834 = S37_48426; ({ const Value t106835[] = {TX(695), ({ const Value t106836 = S37_48426; ({ const Value t106837[] = {TX(35), TX(32)}; invoke(t106836, NM(896), SITE(71937), t106837, uint32_t(2)); }); })}; invoke(t106834, NM(897), SITE(71938), t106835, uint32_t(2)); }); }); Value d_48428 = ({ const Value t106838 = S37_48426; ({ const Value t106839[] = {({ const Value t106840[] = {S37_48426}; call(G.breed_964, undefined, t106840, uint32_t(1)); }), o_48427}; invoke(t106838, NM(898), SITE(71939), t106839, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106841 = o_48427; ({ const Value t106842[] = {Value(({ Value t106843 = get(S37_48426, NM(0), SITE(71940)); (num(t106843) - num(get(o_48427, NM(121), SITE(71941)))); })), get(S37_48426, NM(298), SITE(71942))}; invoke(t106841, NM(895), SITE(71943), t106842, uint32_t(2)); }); })});
(void)({ const Value t106846 = ({ const Value t106844 = S37_48426; ({ const Value t106845[] = {TX(216), TX(217), TX(773)}; invoke(t106844, NM(896), SITE(71944), t106845, uint32_t(3)); }); }); set(o_48427, NM(94), t106846, SITE(71945)); t106846; });
(void)({ const Value t106847 = (equal(get(o_48427, NM(94), SITE(71946)), TX(216)) ? TX(216) : ({ 0.0; undefined; })); set(o_48427, NM(10), t106847, SITE(71947)); t106847; });
(void)(co_await Each{({ const Value t106848[] = {S37_48426, d_48428, ({ const Value t106849 = S37_48426; ({ const Value t106850[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t106849, NM(896), SITE(71948), t106850, uint32_t(3)); }); })}; call(G.sniff_5338, undefined, t106848, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106851[] = {S37_48426, d_48428}; call(G.pee_5339, undefined, t106851, uint32_t(2)); })});
if (truthy(({ const Value t106852 = S37_48426; ({ const Value t106853[] = {Value(0.3)}; invoke(t106852, NM(702), SITE(71949), t106853, uint32_t(1)); }); }))) {
{
(void)({ const bool t106854 = true; set(d_48428, NM(900), Value(t106854), SITE(71950)); t106854; });
(void)(co_await Each{({ const Value t106855 = d_48428; ({ const Value t106856[] = {TX(208), Value(0.5)}; invoke(t106855, NM(899), SITE(71951), t106856, uint32_t(2)); }); })});
(void)({ const double t106857 = (-num(get(d_48428, NM(121), SITE(71952)))); set(d_48428, NM(121), Value(t106857), SITE(71953)); t106857; });
(void)({ const Value t106858 = S37_48426; ({ const Value t106859[] = {TX(1676), get(d_48428, NM(0), SITE(71954)), get(d_48428, NM(298), SITE(71955)), made(SHAPE(858), {Value(1.0)})}; invoke(t106858, NM(904), SITE(71956), t106859, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t106860 = S37_48426; ({ const Value t106861[] = {Value(1.2)}; invoke(t106860, NM(831), SITE(71957), t106861, uint32_t(1)); }); })});
(void)({ const bool t106862 = false; set(d_48428, NM(900), Value(t106862), SITE(71958)); t106862; });
}
}
(void)({ const Value t106863 = TX(208); set(o_48427, NM(94), t106863, SITE(71959)); t106863; });
(void)({ const Value t106864 = ({ 0.0; undefined; }); set(o_48427, NM(10), t106864, SITE(71960)); t106864; });
(void)(co_await Each{({ const Value t106865 = o_48427; ({ const Value t106866[] = {Value((equal(get(o_48427, NM(320), SITE(71961)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106865, NM(901), SITE(71962), t106866, uint32_t(1)); }); })});
co_return undefined;
}
Value w7513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32804
Value w7550(const Call& c) { (void)c;   const Value S37_48538 = c.fn->held_()[0];  Value a2_48543 = c[0]; Value i_48544 = c[1]; 
return ({ const Value t107850 = a2_48543; ({ const Value t107851[] = {Value(({ Value t107852 = get(S37_48538, NM(0), SITE(72649)); (num(t107852) - (num(i_48544) * 0.5)); })), get(S37_48538, NM(298), SITE(72650))}; invoke(t107850, NM(895), SITE(72651), t107851, uint32_t(2)); }); });
}
// pieces 34863
Value w7755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49198 = c[0]; 
Value out7_49199 = Value(array()); Value P14_49200 = get(self, NM(906), SITE(74635));
if (!truthy(P14_49200)) {
return out7_49199;
}
Value at11_49201 = Value(function(w7756, "at11", 1, {P14_49200, K_49198, out7_49199, self}, 2));
for (Walk t110200(get(self, NM(37), SITE(74636))); t110200.next();) { Value a2_49207 = t110200.now();
(void)({ const Value t110201[] = {a2_49207}; call(at11_49201, undefined, t110201, uint32_t(1)); });
}
for (Walk t110202(({ const Value t110203 = self; invoke(t110203, NM(396), SITE(74637), nullptr, uint32_t(0)); })); t110202.next();) { Value a2_49208 = t110202.now();
(void)({ const Value t110204[] = {a2_49208}; call(at11_49201, undefined, t110204, uint32_t(1)); });
}
for (Walk t110205(({ const Value t110206 = self; invoke(t110206, NM(396), SITE(74638), nullptr, uint32_t(0)); })); t110205.next();) { Value a2_49209 = t110205.now();
if (truthy(({ const Value t110211 = ({ const Value t110210 = ({ const Value t110209 = ({ const Value t110208 = ({ const Value t110207 = get(a2_49209, NM(903), SITE(74639)); !truthy(t110207) ? t110207 : get(a2_49209, NM(933), SITE(74640)); }); !truthy(t110208) ? t110208 : Value(!truthy(get(a2_49209, NM(928), SITE(74641)))); }); !truthy(t110209) ? t110209 : Value(!truthy(get(a2_49209, NM(905), SITE(74642)))); }); !truthy(t110210) ? t110210 : Value(!truthy(get(a2_49209, NM(586), SITE(74643)))); }); !truthy(t110211) ? t110211 : Value(!truthy(get(a2_49209, NM(546), SITE(74644)))); }))) {
(void)({ const Value t110212 = out7_49199; ({ const Value t110213[] = {listed({add(get(a2_49209, NM(298), SITE(74645)), Value(0.01)), Value(function(w7758, "", 0, {K_49198, P14_49200, a2_49209}, 2))})}; invoke(t110212, NM(5), SITE(74646), t110213, uint32_t(1)); }); });
}
}
return out7_49199;
}
// box 34939
Value w7769(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value m3_49226 = c.fn->held_()[3]; const Value line8_49227 = c.fn->held_()[4]; const Value x_49224 = c.fn->held_()[5]; const Value d_49229 = c.fn->held_()[6]; const Value y_49225 = c.fn->held_()[7];  Value u_49234 = c[0]; Value v_49235 = c[1]; Value w_49236 = c[2]; Value h4_49237 = c[3]; Value col_49238 = c[4]; Value t110274 = c[5]; if (t110274.undef()) t110274 = Value(true); Value ink_49239 = t110274; 
(void)({ const Value t110275 = c2_49228; invoke(t110275, NM(148), SITE(74702), nullptr, uint32_t(0)); });
(void)({ const Value t110276 = c2_49228; ({ const Value t110277[] = {({ const Value t110278[] = {f7767(u_49234, x_49224, m3_49226, d_49229), f7767(add(u_49234, w_49236), x_49224, m3_49226, d_49229)}; call(G.min8_996, undefined, t110278, uint32_t(2)); }), Value(f7768(add(v_49235, h4_49237), y_49225, m3_49226)), Value((num(({ const Value t110279[] = {w_49236}; call(G.abs7_998, undefined, t110279, uint32_t(1)); })) * num(m3_49226))), Value((num(h4_49237) * num(m3_49226)))}; invoke(t110276, NM(391), SITE(74703), t110277, uint32_t(4)); }); });
(void)({ const Value t110280 = col_49238; set(c2_49228, NM(49), t110280, SITE(74704)); t110280; });
(void)({ const Value t110281 = c2_49228; invoke(t110281, NM(74), SITE(74705), nullptr, uint32_t(0)); });
if (truthy(ink_49239)) {
{
(void)({ const Value t110282 = line8_49227; set(c2_49228, NM(146), t110282, SITE(74706)); t110282; });
(void)({ const double t110283 = 0.8; set(c2_49228, NM(147), Value(t110283), SITE(74707)); t110283; });
(void)({ const Value t110284 = c2_49228; invoke(t110284, NM(150), SITE(74708), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blink 35319
Value w7828(const Call& c) { Globals& G = *now_; (void)c;     Value K_49695 = c[0]; Value a2_49696 = c[1]; Value x_49697 = c[2]; Value y_49698 = c[3]; Value m3_49699 = c[4]; 
if ((Jmod((num(get(K_49695, NM(90), SITE(75016))) * 2.4), 1.0) < 0.5)) {
{
Value P14_49700 = ({ const Value t110915[] = {K_49695, a2_49696, x_49697, y_49698, m3_49699}; call(G.pen2_1020, undefined, t110915, uint32_t(5)); });
for (Walk t110916(listed({Value((-num(({ const Value t110917 = get(a2_49696, NM(64), SITE(75017)); truthy(t110917) ? t110917 : Value(2.1); })))), ({ const Value t110918 = get(a2_49696, NM(64), SITE(75018)); truthy(t110918) ? t110918 : Value(2.1); })})); t110916.next();) { Value u_49701 = t110916.now();
(void)({ const Value t110919 = P14_49700; ({ const Value t110920[] = {u_49701, Value(0.7), Value(0.22), ({ const Value t110921 = K_49695; ({ const Value t110922[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t110921, NM(359), SITE(75019), t110922, uint32_t(2)); }); }), Value(false)}; invoke(t110919, NM(130), SITE(75020), t110920, uint32_t(5)); }); });
}
}
}
return undefined;
}
// split 38380
Value w7946(const Call& c) { (void)c;     Value t_50317 = c[0]; 
return ({ const Value t112427 = ({ const Value t112425 = ({ const Value t112423 = ({ const Value t112420 = Value(array()); ({ const Value t112421[] = {({ const Value t112422 = t_50317; truthy(t112422) ? t112422 : Value(array()); })}; invoke(t112420, NM(503), SITE(76135), t112421, uint32_t(1)); }); }); ({ const Value t112424[] = {Value(function(w7947, "", 1, {}, 2))}; invoke(t112423, NM(588), SITE(76136), t112424, uint32_t(1)); }); }); ({ const Value t112426[] = {Value(function(w7948, "", 1, {}, 2))}; invoke(t112425, NM(41), SITE(76137), t112426, uint32_t(1)); }); }); ({ const Value t112428[] = {global(NM(615), SITE(76138))}; invoke(t112427, NM(4), SITE(76139), t112428, uint32_t(1)); }); });
}
// function 41562
Value w7999(const Call& c) { (void)c;     Value t_50493 = c[0]; 
return ({ const Value t112814[] = {element(({ const Value t112815 = t_50493; ({ const Value t112816[] = {TX(25)}; invoke(t112815, NM(45), SITE(76356), t112816, uint32_t(1)); }); }), 1.0)}; call(global(NM(1054), SITE(76355)), undefined, t112814, uint32_t(1)); });
}
// function 41564
Value w8001(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_50494 = c.fn->held_()[0];   
Value v_50495 = ({ const Value t112823 = ({ const Value t112821 = h4_50494; ({ const Value t112822[] = {regex(TX(1455), "gi")}; invoke(t112821, NM(1023), SITE(76357), t112822, uint32_t(1)); }); }); ({ const Value t112824[] = {Value(function(w8002, "", 1, {}, 2))}; invoke(t112823, NM(41), SITE(76358), t112824, uint32_t(1)); }); }); double t_50496 = num(({ const Value t112827 = ({ const Value t112825 = global(NM(39), SITE(76359)); ({ Arr* t112826 = array(1); spread(t112826, v_50495); const Value t112826r = invoke(t112825, NM(412), SITE(76360), t112826->a, uint32_t(t112826->n)); keep(t112826); t112826r; }); }); truthy(t112827) ? t112827 : Value(1.0); })); double sat_50497 = (1.0 - (num(({ const Value t112828 = global(NM(39), SITE(76361)); ({ Arr* t112829 = array(1); spread(t112829, v_50495); const Value t112829r = invoke(t112828, NM(411), SITE(76362), t112829->a, uint32_t(t112829->n)); keep(t112829); t112829r; }); })) / t_50496));
return ({ const Value t112830[] = {add(TX(1355), ({ const Value t112833 = ({ const Value t112831 = v_50495; ({ const Value t112832[] = {Value(function(w8003, "", 1, {Value(t_50496)}, 2))}; invoke(t112831, NM(41), SITE(76363), t112832, uint32_t(1)); }); }); ({ const Value t112834[] = {TX(26)}; invoke(t112833, NM(42), SITE(76364), t112834, uint32_t(1)); }); })), TX(403), Value((1.0 - (0.52 * sat_50497)))}; call(G.mix5_1145, undefined, t112830, uint32_t(3)); });
}
// openOf 45232
Value w8196(const Call& c) { (void)c;     Value a2_51759 = c[0]; 
if (!truthy(a2_51759)) {
return Value(0.0);
}
Value heaps2_51760 = ({ Value t114802 = ({ Value t114801 = ({ Value t114800 = ({ Value t114799 = ({ Value t114798 = ({ double t114797 = (0.55 * num(get(a2_51759, NM(1191), SITE(77055)))); add(Value(t114797), get(a2_51759, NM(1192), SITE(77056))); }); add(t114798, Value((0.8 * num(get(a2_51759, NM(1961), SITE(77057)))))); }); add(t114799, Value((0.6 * num(get(a2_51759, NM(1189), SITE(77058)))))); }); add(t114800, Value((0.4 * num(get(a2_51759, NM(2664), SITE(77059)))))); }); add(t114801, Value((0.3 * num(get(a2_51759, NM(2665), SITE(77060)))))); }); add(t114802, Value((0.25 * num(get(a2_51759, NM(2666), SITE(77061)))))); }); Value shut3_51761 = ({ Value t114808 = ({ Value t114807 = ({ Value t114806 = ({ Value t114805 = ({ Value t114804 = ({ Value t114803 = get(a2_51759, NM(310), SITE(77062)); add(t114803, get(a2_51759, NM(2026), SITE(77063))); }); add(t114804, get(a2_51759, NM(1160), SITE(77064))); }); add(t114805, Value((0.8 * num(get(a2_51759, NM(671), SITE(77065)))))); }); add(t114806, Value((0.7 * num(get(a2_51759, NM(1161), SITE(77066)))))); }); add(t114807, Value((0.5 * num(get(a2_51759, NM(1197), SITE(77067)))))); }); add(t114808, get(a2_51759, NM(2667), SITE(77068))); });
return Value((num(heaps2_51760) / num(add(add(heaps2_51760, Value((1.2 * num(shut3_51761)))), Value(0.12)))));
}
// function 46365
Value w8239(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_51956 = c.fn->held_()[0]; const Value arid_51957 = c.fn->held_()[1];  const Value t115409 = listOf(c[0]); Value k_51960 = element(t115409, 0.0); Value w_51961 = element(t115409, 1.0); 
return listed({k_51960, Value((equal(k_51960, get(self, NM(916), SITE(77718))) ? 0.0 : (num(w_51961) * (((equal(k_51960, TX(6436)) || equal(k_51960, TX(6437))) || equal(k_51960, TX(6438))) ? (less(T4_51956, Value(5.0), 0) ? 1.8 : (less(T4_51956, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_51960, TX(4685)) ? (less(T4_51956, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_51960, TX(6435)) ? (less(T4_51956, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_51960, TX(6434)) ? (0.5 + (4.0 * num(arid_51957))) : 1.0)))))))});
}
// floor 46475
Value w8245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51989 = c[0]; 
double G14_51990 = 1000.0; double u_51991 = (num(s2_51989) / G14_51990); double i_51992 = std::floor(u_51991); Value low9_51993 = Value(function(w8246, "low9", 1, {Value(G14_51990), self}, 2));
return ({ const Value t115614[] = {({ const Value t115615[] = {Value(i_51992)}; call(low9_51993, undefined, t115615, uint32_t(1)); }), ({ const Value t115616[] = {Value((i_51992 + 1.0))}; call(low9_51993, undefined, t115616, uint32_t(1)); }), ({ const Value t115617[] = {Value((u_51991 - i_51992)), Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t115617, uint32_t(3)); })}; call(G.mix_25, undefined, t115614, uint32_t(3)); });
}
// when 46811
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52115 = c[0]; 
return Value(({ Value t116075 = ({ const Value t116074[] = {get(q2_52115, NM(310), SITE(78335)), Value(0.2), Value(0.6)}; call(G.ease_27, undefined, t116074, uint32_t(3)); }); (num(t116075) * (1.0 - (0.7 * num(get(q2_52115, NM(293), SITE(78336)))))); }));
}
// tiles 47112
Value w8293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52251 = c[0]; Value e_52252 = c[1]; Value c2_52253 = c[2]; Value P14_52254 = c[3]; Value t_52255 = c[4]; 
(void)({ const Value t116525 = ({ const Value t116524[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_52254, undefined, t116524, uint32_t(1)); }); set(c2_52253, NM(49), t116525, SITE(78696)); t116525; });
{ double i_52256 = 0.0;
for (; (i_52256 < 5.0); (i_52256 = (i_52256 + 1.0))) {
{
(void)({ const Value t116527 = c2_52253; invoke(t116527, NM(54), SITE(78697), nullptr, uint32_t(0)); });
(void)({ const Value t116528 = c2_52253; ({ const Value t116529[] = {Value(({ double t116531 = ((-i_52256) * 0.9); (t116531 + (0.5 * std::sin(({ double t116530 = (num(t_52255) * 2.0); (t116530 + (i_52256 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t116532 = (num(t_52255) * 1.7); (t116532 + (i_52256 * 1.3)); }))))}; invoke(t116528, NM(120), SITE(78698), t116529, uint32_t(2)); }); });
(void)({ const Value t116533 = c2_52253; ({ const Value t116534[] = {Value(({ double t116535 = (num(t_52255) * (4.0 + i_52256)); (t116535 + i_52256); }))}; invoke(t116533, NM(124), SITE(78699), t116534, uint32_t(1)); }); });
(void)({ const Value t116536 = c2_52253; invoke(t116536, NM(148), SITE(78700), nullptr, uint32_t(0)); });
(void)({ const Value t116537 = c2_52253; ({ const Value t116538[] = {Value((-0.2)), Value((-0.06))}; invoke(t116537, NM(149), SITE(78701), t116538, uint32_t(2)); }); });
(void)({ const Value t116539 = c2_52253; ({ const Value t116540[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t116539, NM(157), SITE(78702), t116540, uint32_t(4)); }); });
(void)({ const Value t116541 = c2_52253; ({ const Value t116542[] = {Value(0.2), Value(0.02)}; invoke(t116541, NM(62), SITE(78703), t116542, uint32_t(2)); }); });
(void)({ const Value t116543 = c2_52253; ({ const Value t116544[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t116543, NM(157), SITE(78704), t116544, uint32_t(4)); }); });
(void)({ const Value t116545 = c2_52253; invoke(t116545, NM(158), SITE(78705), nullptr, uint32_t(0)); });
(void)({ const Value t116546 = c2_52253; invoke(t116546, NM(74), SITE(78706), nullptr, uint32_t(0)); });
(void)({ const Value t116547 = c2_52253; invoke(t116547, NM(61), SITE(78707), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// swarm 47703
Value w8344(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_52504 = num(c.fn->held_()[0]); const Value css11_52480 = c.fn->held_()[1]; const Value mixc12_52481 = c.fn->held_()[2]; const Value L2_52482 = c.fn->held_()[3]; const Value air_52496 = c.fn->held_()[4]; const Value c2_52479 = c.fn->held_()[5]; const Value time_52484 = c.fn->held_()[6]; const Value q2_52478 = c.fn->held_()[7]; const double slim2_52493 = num(c.fn->held_()[8]); const double m3_52487 = num(c.fn->held_()[9]); const Value K_52477 = c.fn->held_()[10]; const Value z_52486 = c.fn->held_()[11]; const Value G14_52488 = c.fn->held_()[12];  Value front5_52518 = c[0]; 
if ((dusty2_52504 < 0.05)) {
return undefined;
}
double n3_52519 = Jround(((34.0 * num(get(get(self, NM(321), SITE(79470)), NM(872), SITE(79471)))) + 8.0));
(void)({ const Value t117519 = ({ const Value t117517[] = {({ const Value t117518[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_52482, NM(399), SITE(79472)), Value((num(air_52496) * 0.6))}; call(mixc12_52481, undefined, t117518, uint32_t(3)); }), Value((0.95 * dusty2_52504))}; call(css11_52480, undefined, t117517, uint32_t(2)); }); set(c2_52479, NM(49), t117519, SITE(79473)); t117519; });
(void)({ const Value t117520 = c2_52479; invoke(t117520, NM(148), SITE(79474), nullptr, uint32_t(0)); });
{ double i_52520 = 0.0;
for (; (i_52520 < n3_52519); (i_52520 = (i_52520 + 1.0))) {
{
double w_52521 = (1.9 / (1.0 + (0.5 * num(({ const Value t117522[] = {Value(i_52520), Value(81.0)}; call(G.hash_28, undefined, t117522, uint32_t(2)); }))))); double a2_52522 = ({ double t117525 = (num(time_52484) * w_52521); (t117525 + ({ Value t117524 = ({ const Value t117523[] = {Value(i_52520), Value(82.0)}; call(G.hash_28, undefined, t117523, uint32_t(2)); }); (num(t117524) * G.TAU27_1310); })); }); bool F6_52523 = (std::sin(a2_52522) > 0.0);
if (!equal(Value(F6_52523), front5_52518)) {
continue;
}
double h4_52524 = ({ double t117528 = (150.0 * Jpow(num(({ const Value t117526[] = {Value(i_52520), Value(83.0)}; call(G.hash_28, undefined, t117526, uint32_t(2)); })), 1.7)); (t117528 + (12.0 * std::sin(({ double t117527 = (num(time_52484) * 0.8); (t117527 + i_52520); })))); }); double R3_52525 = (((({ Value t117530 = get(q2_52478, NM(313), SITE(79475)); (num(t117530) * (1.2 + (1.5 * num(({ const Value t117529[] = {Value(i_52520), Value(84.0)}; call(G.hash_28, undefined, t117529, uint32_t(2)); }))))); }) + (0.16 * h4_52524)) * slim2_52493) + 6.0); Value x_52526 = add(f8338(Value(h4_52524), K_52477, q2_52478, time_52484, z_52486), Value(((std::cos(a2_52522) * R3_52525) * m3_52487))); double y_52527 = (num(f8339(Value(h4_52524), K_52477, G14_52488, z_52486)) - (((std::sin(a2_52522) * R3_52525) * 0.16) * m3_52487)); double s2_52528 = Jmax(0.7, ({ double t117532 = ((1.2 + (3.0 * num(({ const Value t117531[] = {Value(i_52520), Value(85.0)}; call(G.hash_28, undefined, t117531, uint32_t(2)); })))) * m3_52487); (t117532 * (less(get(q2_52478, NM(298), SITE(79476)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_52529 = ({ double t117533 = (num(time_52484) * 5.0); (t117533 + i_52520); });
(void)({ const Value t117534 = c2_52479; ({ const Value t117535[] = {add(x_52526, Value((std::cos(b_52529) * s2_52528))), Value((y_52527 + (std::sin(b_52529) * s2_52528)))}; invoke(t117534, NM(149), SITE(79477), t117535, uint32_t(2)); }); });
(void)({ const Value t117536 = c2_52479; ({ const Value t117537[] = {Value((num(x_52526) - ((std::sin(b_52529) * s2_52528) * 0.4))), Value((y_52527 + ((std::cos(b_52529) * s2_52528) * 0.4)))}; invoke(t117536, NM(62), SITE(79478), t117537, uint32_t(2)); }); });
(void)({ const Value t117538 = c2_52479; ({ const Value t117539[] = {Value((num(x_52526) - (std::cos(b_52529) * s2_52528))), Value((y_52527 - (std::sin(b_52529) * s2_52528)))}; invoke(t117538, NM(62), SITE(79479), t117539, uint32_t(2)); }); });
(void)({ const Value t117540 = c2_52479; invoke(t117540, NM(158), SITE(79480), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117541 = c2_52479; invoke(t117541, NM(74), SITE(79481), nullptr, uint32_t(0)); });
if (truthy(({ const Value t117542 = front5_52518; !truthy(t117542) ? t117542 : Value(less(get(q2_52478, NM(298), SITE(79482)), Value(460.0), 0)); }))) {
{
Value a2_52530 = ({ double t117543 = (num(time_52484) * 0.9); add(Value(t117543), get(q2_52478, NM(296), SITE(79483))); }); double F6_52531 = std::sin(num(a2_52530));
if ((F6_52531 > 0.0)) {
{
double h4_52532 = (34.0 + (18.0 * std::sin((num(time_52484) * 0.5)))); Value x_52533 = ({ Value t117544 = f8338(Value(h4_52532), K_52477, q2_52478, time_52484, z_52486); add(t117544, Value(((std::cos(num(a2_52530)) * ((num(get(q2_52478, NM(313), SITE(79484))) * 1.8) + 8.0)) * m3_52487))); }); double k_52534 = Jmax(3.4, (m3_52487 * 1.7));
(void)({ const Value t117545 = c2_52479; invoke(t117545, NM(54), SITE(79485), nullptr, uint32_t(0)); });
(void)({ const Value t117546 = c2_52479; ({ const Value t117547[] = {x_52533, Value((num(f8339(Value(h4_52532), K_52477, G14_52488, z_52486)) - ((F6_52531 * 5.0) * m3_52487)))}; invoke(t117546, NM(120), SITE(79486), t117547, uint32_t(2)); }); });
(void)({ const Value t117548 = c2_52479; ({ const Value t117549[] = {Value((0.4 * std::sin(num(time_52484))))}; invoke(t117548, NM(124), SITE(79487), t117549, uint32_t(1)); }); });
Value col_52535 = ({ const Value t117550[] = {({ const Value t117551[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_52482, NM(399), SITE(79488)), Value((num(air_52496) * 0.5))}; call(mixc12_52481, undefined, t117551, uint32_t(3)); })}; call(css11_52480, undefined, t117550, uint32_t(1)); });
(void)({ const Value t117552 = K_52477; ({ const Value t117553[] = {c2_52479, TX(465), Value(0.0), Value(k_52534), Value(k_52534), made(SHAPE(1427), {Value(((std::cos(num(a2_52530)) > 0.0) ? (-1.0) : 1.0)), time_52484, col_52535, col_52535, ({ const Value t117554[] = {({ const Value t117555[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_52482, NM(399), SITE(79489)), Value((num(air_52496) * 0.5))}; call(mixc12_52481, undefined, t117555, uint32_t(3)); })}; call(css11_52480, undefined, t117554, uint32_t(1)); }), ({ const Value t117556[] = {({ const Value t117557[] = {get(L2_52482, NM(92), SITE(79490)), get(L2_52482, NM(399), SITE(79491)), air_52496}; call(mixc12_52481, undefined, t117557, uint32_t(3)); }), Value(0.5)}; call(css11_52480, undefined, t117556, uint32_t(2)); }), time_52484, Value(0.5)})}; invoke(t117552, NM(1459), SITE(79492), t117553, uint32_t(6)); }); });
(void)({ const Value t117558 = c2_52479; invoke(t117558, NM(61), SITE(79493), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// wrap2 48454
double f8402(double v_53123, double from4_53124, double n3_53125) { 
return (from4_53124 + Jmod((Jmod((v_53123 - from4_53124), n3_53125) + n3_53125), n3_53125));
}
// arm3 49938
Value f8499(double x_53861, double y_53862, double a2_53863, double len_53864, double w_53865, double deep4_53866, Value m3_53859, Value s2_53858) { Globals& G = *now_; 
double x12_53867 = (x_53861 + (std::sin(a2_53863) * len_53864)); double y12_53868 = (y_53862 + (std::cos(a2_53863) * len_53864)); double u_53869 = (std::cos(a2_53863) * w_53865); double v_53870 = ((-std::sin(a2_53863)) * w_53865);
(void)({ const Value t119921 = m3_53859; ({ const Value t119922[] = {listed({listed({Value((x_53861 - u_53869)), Value((y_53862 - v_53870))}), listed({Value((x12_53867 - (u_53869 * 0.8))), Value((y12_53868 - (v_53870 * 0.8)))}), listed({Value((x12_53867 + (u_53869 * 0.8))), Value((y12_53868 + (v_53870 * 0.8)))}), listed({Value((x_53861 + u_53869)), Value((y_53862 + v_53870))})})}; invoke(t119921, NM(5), SITE(81315), t119922, uint32_t(1)); }); });
if (!truthy(deep4_53866)) {
{
(void)({ const Value t119923 = m3_53859; ({ const Value t119924[] = {({ const Value t119925[] = {Value(x12_53867), Value((y12_53868 + 0.03)), Value(0.1), add(s2_53858, lengthOf(m3_53859, SITE(81316)))}; call(G.spiky_1429, undefined, t119925, uint32_t(4)); })}; invoke(t119923, NM(5), SITE(81317), t119924, uint32_t(1)); }); });
return undefined;
}
}
double n3_53871 = (2.0 + (less(({ const Value t119926[] = {s2_53858, add(Value(40.0), lengthOf(m3_53859, SITE(81318)))}; call(G.hash_28, undefined, t119926, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_53872 = 0.0;
for (; (i_53872 < n3_53871); (i_53872 = (i_53872 + 1.0))) {
(void)({ double t119931 = ((a2_53863 * 0.4) + ({ double t119929 = (i_53872 - ((n3_53871 - 1.0) / 2.0)); (t119929 * (0.75 + (0.4 * num(({ const Value t119928[] = {s2_53858, add(Value(50.0), lengthOf(m3_53859, SITE(81319)))}; call(G.hash_28, undefined, t119928, uint32_t(2)); }))))); })); f8499(x12_53867, (y12_53868 - 0.02), t119931, (len_53864 * (0.55 + (0.25 * num(({ const Value t119930[] = {s2_53858, add(Value(60.0), lengthOf(m3_53859, SITE(81320)))}; call(G.hash_28, undefined, t119930, uint32_t(2)); }))))), (w_53865 * 0.75), (deep4_53866 - 1.0), m3_53859, s2_53858); });
} }
return undefined;
}
// paint_ 54299
Value w8538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_54006 = c[0]; Value draw4_54007 = c[1]; 
Value c2_54008 = get(self, NM(494), SITE(81518)); double W6_54009 = 512.0; double H5_54010 = 384.0;
Box* m3_54011 = box(get(at11_54006, NM(361), SITE(81519))); Value box10_54012 = null; double up6_54013 = 0.82;
Box* notes_54014 = box(null); Box* tone3_54015 = box(null); Box* hue2_54016 = box(null); Box* leaf4_54017 = box(null);
Value run9_54018 = Value(function(w8539, "run9", 7, {at11_54006, Value(reinterpret_cast<uint64_t>(leaf4_54017), 0), Value(reinterpret_cast<uint64_t>(hue2_54016), 0), Value(reinterpret_cast<uint64_t>(tone3_54015), 0), draw4_54007, Value(reinterpret_cast<uint64_t>(notes_54014), 0), self}, 2));
if (truthy(get(at11_54006, NM(259), SITE(81520)))) {
{
(void)(box10_54012 = get(get(at11_54006, NM(259), SITE(81521)), NM(343), SITE(81522)));
(void)(m3_54011->v = get(get(at11_54006, NM(259), SITE(81523)), NM(361), SITE(81524)));
}
} else {
if (truthy(get(at11_54006, NM(326), SITE(81525)))) {
{
const Value t120273 = listOf(get(at11_54006, NM(326), SITE(81526))); Value a2_54061 = element(t120273, 0.0); Value b_54062 = element(t120273, 1.0); Value q2_54063 = element(t120273, 2.0);
(void)(m3_54011->v = q2_54063);
(void)(box10_54012 = ({ const Value t120276 = listed({Value(((W6_54009 / 2.0) - ({ double t120274 = (num(a2_54061) / 2.0); (t120274 * num(m3_54011->v)); }))), Value(((H5_54010 * up6_54013) - (num(b_54062) * num(m3_54011->v)))), Value(((W6_54009 / 2.0) + ({ double t120275 = (num(a2_54061) / 2.0); (t120275 * num(m3_54011->v)); }))), Value(((H5_54010 * up6_54013) + (5.0 * num(m3_54011->v))))}); ({ const Value t120277[] = {get(global(NM(39), SITE(81527)), NM(40), SITE(81528))}; invoke(t120276, NM(41), SITE(81529), t120277, uint32_t(1)); }); }));
}
} else {
{ double i_54064 = 0.0;
for (; (i_54064 < 4.0); (i_54064 = (i_54064 + 1.0))) {
{
(void)({ const Value t120279 = self; ({ const Value t120280[] = {Value(true)}; invoke(t120279, NM(414), SITE(81530), t120280, uint32_t(1)); }); });
{ Finally fin_120281([&] {
(void)({ const Value t120282 = self; ({ const Value t120283[] = {Value(false)}; invoke(t120282, NM(414), SITE(81531), t120283, uint32_t(1)); }); });
});
{
(void)({ const Value t120284[] = {c2_54008, Value(W6_54009), Value(H5_54010), m3_54011->v, Value((W6_54009 / 2.0)), Value((H5_54010 * up6_54013)), Value(1.0)}; call(run9_54018, undefined, t120284, uint32_t(7)); });
}
}
(void)(box10_54012 = f2247(c2_54008, W6_54009, H5_54010));
if (!truthy(box10_54012)) {
return null;
}
if (truthy(get(at11_54006, NM(458), SITE(81532)))) {
{
(void)({ Value t120287 = box10_54012; ({ const double t120286 = Jround(((W6_54009 / 2.0) - ({ Value t120285 = get(at11_54006, NM(458), SITE(81533)); (num(t120285) * num(m3_54011->v)); }))); put(t120287, Value(0.0), Value(t120286)); t120286; }); });
(void)({ Value t120290 = box10_54012; ({ const double t120289 = Jround(((W6_54009 / 2.0) + ({ Value t120288 = get(at11_54006, NM(458), SITE(81534)); (num(t120288) * num(m3_54011->v)); }))); put(t120290, Value(2.0), Value(t120289)); t120289; }); });
break;
}
}
bool edge5_54065 = ((less(element(box10_54012, 0.0), Value(1.0), 2) || less(element(box10_54012, 2.0), Value((W6_54009 - 2.0)), 3)) || less(element(box10_54012, 1.0), Value(1.0), 2));
if ((!edge5_54065 || ({ Value t120291 = m3_54011->v; less(t120291, Value((num(get(at11_54006, NM(361), SITE(81535))) * 0.13)), 0); }))) {
break;
}
(void)(m3_54011->v = Value((num(m3_54011->v) * 0.55)));
}
} }
}
}
if (truthy(get(at11_54006, NM(314), SITE(81536)))) {
(void)({ Value t120295 = box10_54012; ({ const double t120294 = ({ Value t120293 = element(box10_54012, 3.0); Jmin(num(t120293), Jround(((H5_54010 * up6_54013) + ({ Value t120292 = get(at11_54006, NM(314), SITE(81537)); (num(t120292) * num(m3_54011->v)); })))); }); put(t120295, Value(3.0), Value(t120294)); t120294; }); });
}
double w_54019 = (({ Value t120296 = element(box10_54012, 2.0); (num(t120296) - num(element(box10_54012, 0.0))); }) + 3.0); double h4_54020 = (({ Value t120297 = element(box10_54012, 3.0); (num(t120297) - num(element(box10_54012, 1.0))); }) + 3.0); Value most_54021 = ({ const Value t120298 = get(at11_54006, NM(938), SITE(81538)); truthy(t120298) ? t120298 : Value(512.0); }); Value tall_54022 = ({ const Value t120299 = get(at11_54006, NM(978), SITE(81539)); truthy(t120299) ? t120299 : most_54021; }); Value k_54023 = ({ const Value t120300 = get(at11_54006, NM(88), SITE(81540)); truthy(t120300) ? t120300 : Value(3.0); }); double TW_54025 = Jround(Jmin(num(most_54021), f8545(std::ceil(((w_54019 * num(k_54023)) * 0.8))))); double TH2_54026 = Jround(Jmin(num(tall_54022), f8545(std::ceil(((h4_54020 * num(k_54023)) * 0.8))))); double kx2_54027 = Jmin((TW_54025 / w_54019), (num(k_54023) * 1.5)); double ky2_54028 = Jmin((TH2_54026 / h4_54020), (num(k_54023) * 1.5)); Value keep4_54029 = made(SHAPE(1439), {box10_54012, m3_54011->v}); Value out7_54030 = ({ const Value t120301 = self; ({ const Value t120302[] = {Value(TW_54025), Value(TH2_54026)}; invoke(t120301, NM(2759), SITE(81541), t120302, uint32_t(2)); }); }); double ox_54031 = (((W6_54009 / 2.0) - num(element(box10_54012, 0.0))) + 1.5); double oy_54032 = (((H5_54010 * up6_54013) - num(element(box10_54012, 1.0))) + 1.5);
Box* text2_54033 = box(Value(false));
Value go4_54034 = Value(function(w8546, "go4", 1, {out7_54030, Value(reinterpret_cast<uint64_t>(text2_54033), 0), run9_54018, Value(w_54019), Value(h4_54020), Value(reinterpret_cast<uint64_t>(m3_54011), 0), Value(ox_54031), Value(oy_54032), Value(kx2_54027), Value(ky2_54028), at11_54006, self}, 2));
Box* form_54035 = box(null);
Value noon_54036 = Value(function(w8549, "noon", 0, {go4_54034, at11_54006, Value(reinterpret_cast<uint64_t>(notes_54014), 0), out7_54030, Value(reinterpret_cast<uint64_t>(m3_54011), 0), Value(ox_54031), Value(TW_54025), Value(kx2_54027), Value(oy_54032), Value(TH2_54026), Value(ky2_54028), Value(reinterpret_cast<uint64_t>(form_54035), 0), self}, 2)); Value fresh4_54037 = ({ const Value t120303 = get(at11_54006, NM(2760), SITE(81542)); !truthy(t120303) ? t120303 : get(at11_54006, NM(1321), SITE(81543)); }); Value first3_54038 = ({ const Value t120304 = fresh4_54037; !truthy(t120304) ? t120304 : get(self, NM(376), SITE(81544)); });
if (truthy(first3_54038)) {
(void)call(noon_54036, undefined, nullptr, uint32_t(0));
}
(void)call(go4_54034, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t120305 = fresh4_54037; !truthy(t120305) ? t120305 : leaf4_54017->v; }))) {
{
(void)({ const Value t120308 = ({ const Value t120306 = self; ({ const Value t120307[] = {leaf4_54017->v}; invoke(t120306, NM(2761), SITE(81545), t120307, uint32_t(1)); }); }); set(self, NM(376), t120308, SITE(81546)); t120308; });
if (truthy(({ const Value t120309 = get(self, NM(376), SITE(81547)); !truthy(t120309) ? t120309 : Value(!truthy(first3_54038)); }))) {
{
(void)call(noon_54036, undefined, nullptr, uint32_t(0));
(void)call(go4_54034, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t120310 = get(at11_54006, NM(326), SITE(81548)); !truthy(t120310) ? t120310 : Value(!truthy(f2247(out7_54030, TW_54025, TH2_54026))); }))) {
return null;
}
Value t_54039 = ({ const Value t120311 = get(self, NM(75), SITE(81549)); ({ const Value t120312[] = {Value(TW_54025), Value(TH2_54026)}; invoke(t120311, NM(1291), SITE(81550), t120312, uint32_t(2)); }); });
(void)({ const Value t120313 = get(self, NM(75), SITE(81551)); ({ const Value t120314[] = {t_54039, get(out7_54030, NM(1468), SITE(81552))}; invoke(t120313, NM(74), SITE(81553), t120314, uint32_t(2)); }); });
double X02_54040 = ((-ox_54031) / num(m3_54011->v)); double Y12_54041 = (oy_54032 / num(m3_54011->v)); double sx_54042 = (kx2_54027 * num(m3_54011->v)); double sy_54043 = (ky2_54028 * num(m3_54011->v));
return made(SHAPE(1440), {t_54039, text2_54033->v, notes_54014->v, tone3_54015->v, hue2_54016->v, form_54035->v, m3_54011->v, out7_54030, Value(function(w8550, "pick", 2, {out7_54030, Value(TW_54025), Value(TH2_54026), Value(X02_54040), Value(sx_54042), Value(Y12_54041), Value(sy_54043), Value(reinterpret_cast<uint64_t>(tone3_54015), 0), self}, 2)), keep4_54029, Value(((-ox_54031) / num(m3_54011->v))), Value((((TW_54025 / kx2_54027) - ox_54031) / num(m3_54011->v))), Value((oy_54032 / num(m3_54011->v))), Value(((oy_54032 - (TH2_54026 / ky2_54028)) / num(m3_54011->v))), (truthy(get(at11_54006, NM(454), SITE(81554))) ? f2248(out7_54030, TW_54025, TH2_54026, kx2_54027, ky2_54028, m3_54011->v, ox_54031, oy_54032) : null), Value(function(w8551, "again", 1, {go4_54034, t_54039, out7_54030, self}, 2)), Value(function(w8552, "free", 0, {t_54039, self}, 2))});
}
// noon 54379
Value w8549(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_54034 = c.fn->held_()[0]; const Value at11_54006 = c.fn->held_()[1]; Box* notes_54014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out7_54030 = c.fn->held_()[3]; Box* m3_54011 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_54031 = num(c.fn->held_()[5]); const double TW_54025 = num(c.fn->held_()[6]); const double kx2_54027 = num(c.fn->held_()[7]); const double oy_54032 = num(c.fn->held_()[8]); const double TH2_54026 = num(c.fn->held_()[9]); const double ky2_54028 = num(c.fn->held_()[10]); Box* form_54035 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_54082 = get(self, NM(292), SITE(81624));
(void)({ const double t120384 = 12.5; set(self, NM(292), Value(t120384), SITE(81625)); t120384; });
{ Finally fin_120385([&] {
(void)({ const Value t120386 = h5_54082; set(self, NM(292), t120386, SITE(81626)); t120386; });
});
{
(void)call(go4_54034, undefined, nullptr, uint32_t(0));
(void)(form_54035->v = ({ const Value t120387 = at11_54006; ({ const Value t120388[] = {made(SHAPE(1443), {notes_54014->v, out7_54030, m3_54011->v, Value(((-ox_54031) / num(m3_54011->v))), Value((((TW_54025 / kx2_54027) - ox_54031) / num(m3_54011->v))), Value((oy_54032 / num(m3_54011->v))), Value(((oy_54032 - (TH2_54026 / ky2_54028)) / num(m3_54011->v)))})}; invoke(t120387, NM(1321), SITE(81627), t120388, uint32_t(1)); }); }));
}
}
return undefined;
}
// buddha 56998
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value K_55190 = c[0]; Value i_55191 = c[1]; Value T4_55192 = c[2]; 
const Value t122425 = T4_55192; needObject(t122425); Value r_55193 = get(t122425, NM(313), SITE(83042)); double m3_55194 = (num(get(T4_55192, NM(361), SITE(83043))) * 1.5); Value P14_55195 = ({ const Value t122426[] = {K_55190, get(T4_55192, NM(300), SITE(83044)), add(get(T4_55192, NM(33), SITE(83045)), Value(2.0)), Value(m3_55194), get(T4_55192, NM(92), SITE(83046))}; call(G.pen3_1566, undefined, t122426, uint32_t(5)); }); Value q2_55196 = ({ const Value t122427 = T4_55192; ({ const Value t122428[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t122427, NM(366), SITE(83047), t122428, uint32_t(1)); }); }); const Value t122429 = K_55190; needObject(t122429); Value c2_55197 = get(t122429, NM(127), SITE(83048));
(void)({ const double t122430 = 0.9; set(c2_55197, NM(147), Value(t122430), SITE(83049)); t122430; });
(void)({ const Value t122431 = P14_55195; ({ const Value t122432[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t122433 = T4_55192; ({ const Value t122434[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t122433, NM(366), SITE(83050), t122434, uint32_t(1)); }); })}; invoke(t122431, NM(259), SITE(83051), t122432, uint32_t(5)); }); });
(void)({ const Value t122435 = P14_55195; ({ const Value t122436[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_55196}; invoke(t122435, NM(596), SITE(83052), t122436, uint32_t(2)); }); });
{
Value curls_55198 = ({ const Value t122437 = T4_55192; ({ const Value t122438[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t122437, NM(366), SITE(83053), t122438, uint32_t(1)); }); }); Value dk_55199 = ({ const Value t122439 = K_55190; ({ const Value t122440[] = {G.BLACK7_1558, Value(0.34)}; invoke(t122439, NM(359), SITE(83054), t122440, uint32_t(2)); }); });
(void)({ const Value t122441 = P14_55195; ({ const Value t122442[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_55198}; invoke(t122441, NM(596), SITE(83055), t122442, uint32_t(2)); }); });
for (Walk t122443(listed({Value((-1.0)), Value(1.0)})); t122443.next();) { Value d_55200 = t122443.now();
{
(void)({ const Value t122444 = P14_55195; ({ const Value t122445[] = {listed({listed({Value((num(d_55200) * 2.6)), Value(23.9)}), listed({Value((num(d_55200) * 3.2)), Value(23.4), Value((num(d_55200) * 2.95)), Value(21.2)}), listed({Value((num(d_55200) * 2.6)), Value(20.6), Value((num(d_55200) * 2.45)), Value(21.6)})}), q2_55196}; invoke(t122444, NM(596), SITE(83056), t122445, uint32_t(2)); }); });
if ((m3_55194 > 1.2)) {
(void)({ const Value t122446 = P14_55195; ({ const Value t122447[] = {listed({listed({Value((num(d_55200) * 0.55)), Value(23.1)}), listed({Value((num(d_55200) * 1.15)), Value(22.7), Value((num(d_55200) * 1.8)), Value(23.2)})}), null, dk_55199}; invoke(t122446, NM(596), SITE(83057), t122447, uint32_t(3)); }); });
}
if ((m3_55194 > 1.2)) {
(void)({ const Value t122448 = P14_55195; ({ const Value t122449[] = {listed({listed({Value((num(d_55200) * 0.4)), Value(23.8)}), listed({Value((num(d_55200) * 1.1)), Value(24.4), Value((num(d_55200) * 1.95)), Value(23.8)})}), null, dk_55199}; invoke(t122448, NM(596), SITE(83058), t122449, uint32_t(3)); }); });
}
}
}
if ((m3_55194 > 1.2)) {
{
(void)({ const Value t122450 = P14_55195; ({ const Value t122451[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_55199}; invoke(t122450, NM(596), SITE(83059), t122451, uint32_t(3)); }); });
(void)({ const Value t122452 = P14_55195; ({ const Value t122453[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_55199, Value(0.8)}; invoke(t122452, NM(372), SITE(83060), t122453, uint32_t(3)); }); });
}
}
}
if ((m3_55194 > 0.7)) {
(void)({ const Value t122454 = P14_55195; ({ const Value t122455[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t122456 = K_55190; ({ const Value t122457[] = {G.BLACK7_1558, Value(0.28)}; invoke(t122456, NM(359), SITE(83061), t122457, uint32_t(2)); }); }), Value(0.8)}; invoke(t122454, NM(372), SITE(83062), t122455, uint32_t(3)); }); });
}
if (less(get(get(K_55190, NM(97), SITE(83063)), NM(79), SITE(83064)), Value(0.01), 1)) {
{
(void)({ const Value t122458[] = {K_55190, ({ const Value t122459 = P14_55195; ({ const Value t122460[] = {Value(0.0)}; invoke(t122459, NM(300), SITE(83065), t122460, uint32_t(1)); }); }), ({ const Value t122461 = P14_55195; ({ const Value t122462[] = {Value(15.0)}; invoke(t122461, NM(367), SITE(83066), t122462, uint32_t(1)); }); }), Value((20.0 * m3_55194)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_55190, NM(97), SITE(83067)), NM(79), SITE(83068)))))}; call(G.glow_1567, undefined, t122458, uint32_t(6)); });
(void)({ const Value t122465 = ({ const Value t122463 = K_55190; ({ const Value t122464[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_55190, NM(97), SITE(83069)), NM(79), SITE(83070)))))}; invoke(t122463, NM(359), SITE(83071), t122464, uint32_t(2)); }); }); set(c2_55197, NM(49), t122465, SITE(83072)); t122465; });
(void)({ const Value t122466 = c2_55197; ({ const Value t122467[] = {({ const Value t122468 = P14_55195; ({ const Value t122469[] = {Value((-6.0))}; invoke(t122468, NM(300), SITE(83073), t122469, uint32_t(1)); }); }), ({ const Value t122470 = P14_55195; ({ const Value t122471[] = {Value(26.0)}; invoke(t122470, NM(367), SITE(83074), t122471, uint32_t(1)); }); }), Value((12.0 * m3_55194)), Value((22.0 * m3_55194))}; invoke(t122466, NM(73), SITE(83075), t122467, uint32_t(4)); }); });
}
}
(void)({ r_55193; undefined; });
return undefined;
}
// stool 57503
Value w8777(const Call& c) { (void)c;     Value P14_55549 = c[0]; Value a2_55550 = c[1]; Value q2_55551 = c[2]; 
(void)({ const Value t123631 = P14_55549; ({ const Value t123632[] = {listed({listed({Value((num(a2_55550) - 0.16)), Value(0.0)}), listed({Value((num(a2_55550) - 0.12)), Value(0.34)}), listed({add(a2_55550, Value(0.12)), Value(0.34)}), listed({add(a2_55550, Value(0.16)), Value(0.0)})}), q2_55551, Value(false)}; invoke(t123631, NM(129), SITE(83806), t123632, uint32_t(3)); }); });
(void)({ const Value t123633 = P14_55549; ({ const Value t123634[] = {Value((num(a2_55550) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_55551, Value(false)}; invoke(t123633, NM(259), SITE(83807), t123634, uint32_t(6)); }); });
return undefined;
}
// rgb3 58467
Value w8863(const Call& c) { (void)c;     Value a2_56075 = c[0]; Value b_56076 = c[1]; Value t_56077 = c[2]; 
return ({ const Value t125060 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t125061[] = {Value(function(w8864, "", 1, {a2_56075, b_56076, t_56077}, 2))}; invoke(t125060, NM(41), SITE(84832), t125061, uint32_t(1)); }); });
}
// function 58656
Value w8888(const Call& c) { (void)c;   const Value x_56254 = c.fn->held_()[0]; const Value w_56256 = c.fn->held_()[1]; const Value y_56255 = c.fn->held_()[2]; const Value h4_56257 = c.fn->held_()[3];  Value u_56264 = c[0]; 
return listed({listed({Value((num(x_56254) - ({ double t125438 = (num(w_56256) * 0.5); (t125438 * std::sqrt((1.0 - (((4.0 * num(u_56264)) * num(u_56264)) * 0.9)))); }))), add(y_56255, Value((num(u_56264) * num(h4_56257))))}), listed({add(x_56254, Value(({ double t125439 = (num(w_56256) * 0.5); (t125439 * std::sqrt((1.0 - (((4.0 * num(u_56264)) * num(u_56264)) * 0.9)))); }))), add(y_56255, Value((num(u_56264) * num(h4_56257))))})});
}
// whole 59302
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56513 = c[0]; Value f3_56514 = c[1]; Value K_56515 = c[2]; Value P14_56516 = c[3]; Value a2_56517 = c[4]; Value w_56518 = c[5]; Value s2_56519 = c[6]; Value X_56520 = c[7]; Value o_56521 = restArgs(c, 8); 
return ({ const Value t125867[] = {K_56515, glue({n3_56513, s2_56519, TX(255), Value(Jround(num(add(X_56520, a2_56517))))}), ({ const Value t125868 = P14_56516; ({ const Value t125869[] = {Value(0.0)}; invoke(t125868, NM(300), SITE(85220), t125869, uint32_t(1)); }); }), ({ const Value t125870 = P14_56516; ({ const Value t125871[] = {Value(0.0)}; invoke(t125870, NM(367), SITE(85221), t125871, uint32_t(1)); }); }), get(P14_56516, NM(361), SITE(85222)), listed({Value((num(a2_56517) - 5.0)), Value(90.0), add(add(a2_56517, w_56518), Value(5.0)), Value(2.0)}), Value(function(w8934, "", 2, {f3_56514, a2_56517, w_56518, s2_56519, X_56520, o_56521}, 2)), Value(function(w8935, "", 1, {P14_56516}, 2))}; call(G.kept4_1391, undefined, t125867, uint32_t(8)); });
}
// fix 60665
Value w9003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_56785 = c[0]; Value pick7_56786 = c[1]; 
Value q2_56787 = ({ const Value t126294 = get(self, NM(1555), SITE(85458)); ({ const Value t126295[] = {add(add(TX(1966), name_56785), pick7_56786)}; invoke(t126294, NM(325), SITE(85459), t126295, uint32_t(1)); }); });
if (truthy(({ const Value t126296 = q2_56787; !truthy(t126296) ? t126296 : Value(!truthy(get(q2_56787, NM(1228), SITE(85460)))); }))) {
{
(void)({ const bool t126297 = true; set(q2_56787, NM(1228), Value(t126297), SITE(85461)); t126297; });
(void)({ const double t126299 = ({ const double t126298 = (num(get(self, NM(64), SITE(85462))) / 0.97); set(q2_56787, NM(103), Value(t126298), SITE(85463)); t126298; }); set(q2_56787, NM(32), Value(t126299), SITE(85464)); t126299; });
}
}
return q2_56787;
}
// function 60781
Value w9020(const Call& c) { (void)c;   const Value x_56912 = c.fn->held_()[0]; const Value d_56914 = c.fn->held_()[1];  Value __56915 = c[0]; Value i_56916 = c[1]; 
return add(x_56912, Value((num(i_56916) * num(d_56914))));
}
// charHall 61685
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value w_57387 = c[0]; Value t_57388 = c[1]; Value h4_57389 = c[2]; 
return (equal(get(h4_57389, NM(9), SITE(86069)), TX(290)) ? ({ const Value t127314[] = {w_57387, t_57388}; call(G.charOf_1825, undefined, t127314, uint32_t(2)); }) : (equal(get(h4_57389, NM(9), SITE(86068)), TX(319)) ? (less(({ const Value t127315[] = {get(h4_57389, NM(296), SITE(86066)), Value(7901.0)}; call(G.hash_28, undefined, t127315, uint32_t(2)); }), Value(0.5), 0) ? TX(324) : TX(6570)) : get(h4_57389, NM(9), SITE(86067))));
}
// pong 61999
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57588 = c[0]; 
(void)({ const Value t127784 = B8_57588; ({ const Value t127785[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t127784, NM(259), SITE(86253), t127785, uint32_t(5)); }); });
for (Walk t127786(listed({Value((-1.0)), Value(0.95)})); t127786.next();) { Value x_57589 = t127786.now();
(void)({ const Value t127787 = B8_57588; ({ const Value t127788[] = {listed({listed({x_57589, Value(0.0)}), listed({x_57589, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t127787, NM(92), SITE(86254), t127788, uint32_t(3)); }); });
}
(void)({ const Value t127789 = B8_57588; ({ const Value t127790[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE13_1822, Value(0.03)}; invoke(t127789, NM(92), SITE(86255), t127790, uint32_t(3)); }); });
return undefined;
}
// catch 62154
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57683 = c[0]; 
if ((!truthy(get(E2_57683, NM(389), SITE(86386))) || less(get(E2_57683, NM(900), SITE(86387)), Value(0.3), 0))) {
return undefined;
}
double T4_57684 = 2.6; Value b_57685 = ({ const Value t128023[] = {({ Value t128026 = get(E2_57683, NM(89), SITE(86388)); add(t128026, Value((num(({ const Value t128024 = E2_57683; ({ const Value t128025[] = {Value(5.0)}; invoke(t128024, NM(313), SITE(86389), t128025, uint32_t(1)); }); })) * 9.0))); }), Value(T4_57684)}; call(G.flight2_1844, undefined, t128023, uint32_t(2)); }); double left_57686 = double(i32(num(get(b_57685, NM(304), SITE(86390)))) & i32(1.0)); Value u_57687 = (truthy(left_57686) ? Value((1.0 - num(get(b_57685, NM(827), SITE(86391))))) : get(b_57685, NM(827), SITE(86392)));
(void)({ const Value t128027[] = {E2_57683, Value(1.0), Value((-2.6)), made(SHAPE(7), {(truthy(left_57686) ? TX(801) : TX(946)), Value(1.0)})}; call(G.kid2_1848, undefined, t128027, uint32_t(4)); });
(void)({ const Value t128028[] = {E2_57683, Value(2.0), Value(2.6), made(SHAPE(7), {(truthy(left_57686) ? TX(946) : TX(801)), Value((-1.0))})}; call(G.kid2_1848, undefined, t128028, uint32_t(4)); });
(void)({ const Value t128029[] = {E2_57683, ({ const Value t128030[] = {Value((-2.3)), Value(2.3), u_57687}; call(G.mix_25, undefined, t128030, uint32_t(3)); }), add(Value(1.2), get(b_57685, NM(103), SITE(86393))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball_1847, undefined, t128029, uint32_t(5)); });
return undefined;
}
// ramp 62285
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57750 = c[0]; 
(void)({ const Value t128207 = E2_57750; ({ const Value t128208[] = {TX(1370), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t128207, NM(563), SITE(86530), t128208, uint32_t(5)); }); });
if ((less(get(E2_57750, NM(900), SITE(86531)), Value(0.3), 0) || !truthy(get(E2_57750, NM(389), SITE(86532))))) {
return undefined;
}
double T4_57751 = 9.0; double u_57752 = Jmod(num(({ double t128211 = (num(get(E2_57750, NM(89), SITE(86533))) / T4_57751); add(Value(t128211), ({ const Value t128209 = E2_57750; ({ const Value t128210[] = {Value(5.0)}; invoke(t128209, NM(313), SITE(86534), t128210, uint32_t(1)); }); })); })), 1.0); double s2_57753 = ((u_57752 < 0.5) ? 1.0 : (-1.0)); double q2_57754 = Jmod((u_57752 * 2.0), 1.0);
Value x_57755 = undefined; Value y_57756 = undefined; double up6_57757 = 0.0; double rot_57758 = 0.0;
if ((q2_57754 < 0.45)) {
{
Value a2_57762 = ({ const Value t128212[] = {Value((-1.0)), Value(1.0), Value((q2_57754 / 0.45))}; call(G.mix_25, undefined, t128212, uint32_t(3)); });
(void)(x_57755 = Value((num(a2_57762) * 3.4)));
(void)(y_57756 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_57762)), 3.4)))));
(void)(rot_57758 = ((num(a2_57762) * std::fabs(num(a2_57762))) * 1.1));
}
} else {
{
double f3_57763 = ((q2_57754 - 0.45) / 0.55);
(void)(x_57755 = Value(3.55));
(void)(y_57756 = Value(2.95));
(void)(up6_57757 = (((((G.G6_1821 / 2.0) * 2.7) * 2.7) * f3_57763) * (1.0 - f3_57763)));
(void)(rot_57758 = (1.2 - (2.4 * f3_57763)));
}
}
const Value t128213 = get(E2_57750, NM(965), SITE(86535)); needObject(t128213); Value c2_57759 = get(t128213, NM(127), SITE(86536)); Value X_57760 = ({ const Value t128214 = get(E2_57750, NM(99), SITE(86537)); ({ const Value t128215[] = {Value((s2_57753 * num(x_57755)))}; invoke(t128214, NM(300), SITE(86538), t128215, uint32_t(1)); }); }); Value Y_57761 = ({ const Value t128216 = get(E2_57750, NM(99), SITE(86539)); ({ const Value t128217[] = {({ Value t128218 = y_57756; add(t128218, Value(up6_57757)); })}; invoke(t128216, NM(367), SITE(86540), t128217, uint32_t(1)); }); });
(void)({ const Value t128219 = c2_57759; invoke(t128219, NM(54), SITE(86541), nullptr, uint32_t(0)); });
(void)({ const Value t128220 = c2_57759; ({ const Value t128221[] = {X_57760, Y_57761}; invoke(t128220, NM(120), SITE(86542), t128221, uint32_t(2)); }); });
(void)({ const Value t128222 = c2_57759; ({ const Value t128223[] = {Value((((-rot_57758) * s2_57753) * 0.8))}; invoke(t128222, NM(124), SITE(86543), t128223, uint32_t(1)); }); });
(void)({ const Value t128226 = ({ const Value t128224 = E2_57750; ({ const Value t128225[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t128224, NM(368), SITE(86544), t128225, uint32_t(1)); }); }); set(c2_57759, NM(49), t128226, SITE(86545)); t128226; });
(void)({ const Value t128227 = c2_57759; ({ const Value t128228[] = {Value(((-0.4) * num(get(E2_57750, NM(361), SITE(86546))))), Value(((-0.12) * num(get(E2_57750, NM(361), SITE(86547))))), Value((0.8 * num(get(E2_57750, NM(361), SITE(86548))))), Value(Jmax(1.4, (0.05 * num(get(E2_57750, NM(361), SITE(86549))))))}; invoke(t128227, NM(73), SITE(86550), t128228, uint32_t(4)); }); });
(void)({ const Value t128229 = E2_57750; ({ const Value t128230[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_57750, NM(361), SITE(86551))))), made(SHAPE(1511), {TX(1015), Value(s2_57753), Value(4.0), TX(1953), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t128229, NM(1540), SITE(86552), t128230, uint32_t(4)); }); });
(void)({ const Value t128231 = c2_57759; invoke(t128231, NM(61), SITE(86553), nullptr, uint32_t(0)); });
(void)({ const Value t128232 = E2_57750; ({ const Value t128233[] = {Value(2.0), Value((-4.05)), made(SHAPE(1512), {TX(217), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t128232, NM(886), SITE(86554), t128233, uint32_t(3)); }); });
return undefined;
}
// icecream 62366
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57783 = c[0]; 
(void)({ const Value t128310 = E2_57783; ({ const Value t128311[] = {Value(2.0)}; invoke(t128310, NM(1541), SITE(86613), t128311, uint32_t(1)); }); });
if (less(get(E2_57783, NM(900), SITE(86614)), Value(0.25), 1)) {
{
(void)({ const Value t128312 = E2_57783; ({ const Value t128313[] = {Value(1.0), Value((-2.1)), made(SHAPE(7), {TX(217), Value(1.0)})}; invoke(t128312, NM(886), SITE(86615), t128313, uint32_t(3)); }); });
(void)({ const Value t128314[] = {E2_57783, Value(2.0), Value((-2.9)), made(SHAPE(7), {TX(802), Value(1.0)})}; call(G.kid2_1848, undefined, t128314, uint32_t(4)); });
(void)({ const Value t128315 = E2_57783; ({ const Value t128316[] = {Value(3.0), Value(2.4), made(SHAPE(1495), {TX(966), TX(561), Value(1.0), Value(0.0)})}; invoke(t128315, NM(886), SITE(86616), t128316, uint32_t(3)); }); });
}
}
return undefined;
}
// may 62552
Value w9231(const Call& c) { (void)c;   const Value d_57857 = c.fn->held_()[0];  Value X_57863 = c[0]; Value z_57864 = c[1]; 
return Value(({ double t128419 = (num(get(d_57857, NM(543), SITE(86690))) * 0.8); (t128419 * std::sqrt(Jmax(0.0, (1.0 - ({ double t128418 = ({ double t128417 = Jpow((num(X_57863) - num(get(d_57857, NM(1036), SITE(86691)))), 2.0); (t128417 + Jpow((num(z_57864) - num(get(d_57857, NM(1567), SITE(86692)))), 2.0)); }); (t128418 / Jpow(num(get(d_57857, NM(96), SITE(86693))), 2.0)); }))))); }));
}
// lonesuit 65085
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value K_58236 = c[0]; Value q2_58237 = c[1]; 
(void)({ const Value t129360[] = {K_58236, get(q2_58237, NM(283), SITE(87330)), get(q2_58237, NM(298), SITE(87331)), made(SHAPE(1533), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2001, 1.0)})}; call(G.who_2002, undefined, t129360, uint32_t(4)); });
return undefined;
}
// turn 65700
Value w9365(const Call& c) { (void)c;     Value t_58492 = c[0]; Value v_58493 = c[1]; Value half5_58494 = c[2]; 
double T4_58495 = ((2.0 * num(half5_58494)) / num(v_58493)); double q2_58496 = Jmod((Jmod((num(t_58492) / T4_58495), 2.0) + 2.0), 2.0);
return ((q2_58496 < 1.0) ? listed({Value((((q2_58496 * 2.0) - 1.0) * num(half5_58494))), Value(1.0)}) : listed({Value(((3.0 - (q2_58496 * 2.0)) * num(half5_58494))), Value((-1.0))}));
}
// L_ 66260
Value f9401(Value u_58694, Value A3_58689, Value B8_58690) { Globals& G = *now_; 
return listed({({ const Value t130674[] = {element(A3_58689, 0.0), element(B8_58690, 0.0), u_58694}; call(G.mix_25, undefined, t130674, uint32_t(3)); }), Value(({ Value t130677 = add(({ const Value t130675[] = {element(A3_58689, 1.0), element(B8_58690, 1.0), u_58694}; call(G.mix_25, undefined, t130675, uint32_t(3)); }), Value(1.0)); (num(t130677) - ({ double t130676 = (20.0 * num(u_58694)); (t130676 * (1.0 - num(u_58694))); })); }))});
}
// brushes 66873
Value w9458(const Call& c) { Globals& G = *now_; (void)c;     Value B8_59011 = c[0]; Value w_59012 = c[1]; Value h4_59013 = c[2]; Value sd_59014 = c[3]; 
(void)({ const Value t131504[] = {B8_59011, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base2_2037, undefined, t131504, uint32_t(3)); });
for (Walk t131505(listed({Value((-3.6)), Value(3.6)})); t131505.next();) { Value x_59015 = t131505.now();
{
(void)({ const Value t131506 = B8_59011; ({ const Value t131507[] = {Value((num(x_59015) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t131506, NM(259), SITE(88560), t131507, uint32_t(6)); }); });
{ double y_59016 = 0.3;
for (; (y_59016 < 5.4); (void)(y_59016 = (y_59016 + 0.3))) {
(void)({ const Value t131509 = B8_59011; ({ const Value t131510[] = {Value((num(x_59015) - 0.8)), Value(y_59016), Value(1.6), Value(0.16), ({ Value t131511 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t131511, double(i32(std::floor((y_59016 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t131509, NM(259), SITE(88561), t131510, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t131512 = B8_59011; ({ const Value t131513[] = {TX(6660), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t131512, NM(60), SITE(88562), t131513, uint32_t(5)); }); });
(void)({ const Value t131514 = B8_59011; ({ const Value t131515[] = {(truthy(Jmod(num(sd_59014), 2.0)) ? TX(6661) : TX(6662)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t131514, NM(60), SITE(88563), t131515, uint32_t(5)); }); });
{ double e_59017 = 0.0;
for (; (e_59017 < 6.0); (e_59017 = (e_59017 + 1.0))) {
(void)({ const Value t131517 = B8_59011; ({ const Value t131518[] = {Value(((-1.7) + (e_59017 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t131517, NM(130), SITE(88564), t131518, uint32_t(5)); }); });
} }
(void)({ const Value t131519[] = {B8_59011, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2036, undefined, t131519, uint32_t(2)); });
return undefined;
}
// nextAir 66996
Value w9463(const Call& c) { (void)c;     Value K_59029 = c[0]; Value q2_59030 = c[1]; 
return ({ const Value t131531 = q2_59030; Value t131530 = get(t131531, NM(609), SITE(88574)); if (t131530.none()) { t131530 = ({ const Value t131532 = Value(function(w9464, "", 0, {q2_59030, K_59029}, 2)); call(t131532, undefined, nullptr, uint32_t(0)); }); set(t131531, NM(609), t131530, SITE(88575)); } t131530; });
}
// bystander 67339
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value i_59089 = c[0]; Value B8_59090 = c[1]; 
return ({ const Value t131621[] = {B8_59090, Value(function(w9484, "", 1, {i_59089, B8_59090}, 2))}; call(G.onto3_2052, undefined, t131621, uint32_t(2)); });
}
// e 67849
Value f9614(Value v_59707, Value c2_59708, Value L2_59628, Value p_59698, double h4_59705, Value q2_59699) { 
Value f3_59709 = f9608(v_59707);
(void)({ const Value t132589 = L2_59628; ({ const Value t132590[] = {f9610(p_59698, f3_59709, h4_59705), f9610(p_59698, f3_59709, (-h4_59705)), f9610(q2_59699, f3_59709, (-h4_59705)), f9610(q2_59699, f3_59709, h4_59705), c2_59708, Value(3.0)}; invoke(t132589, NM(1481), SITE(89162), t132590, uint32_t(6)); }); });
return undefined;
}
// o 67957
Value w9636(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_59832 = c.fn->held_()[0]; const Value z_59834 = c.fn->held_()[1];  Value f3_59848 = c[0]; 
return ({ const Value t132761 = self; ({ const Value t132762[] = {get(Q_59832, NM(301), SITE(89288)), f3_59848, z_59834}; invoke(t132761, NM(509), SITE(89289), t132762, uint32_t(3)); }); });
}
// feet 69718
Value w9813(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_5664;
}
// a2 70730
double f9862(Value q2_60790, Value l_60787, Value X_60784, Value H5_60788) { 
return ({ Value t134388 = ({ const Value t134385 = l_60787; ({ const Value t134386[] = {X_60784, q2_60790}; invoke(t134385, NM(6), SITE(90571), t134386, uint32_t(2)); }); }); Jmin(num(t134388), num(({ Value t134387 = add(H5_60788, Value(5.0)); add(t134387, Value(((num(q2_60790) - 45.0) * 1.05))); }))); });
}
// sg 71293
Value w9977(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_61398 = c.fn->held_()[0]; const Value b_61399 = c.fn->held_()[1]; const Value i_61411 = c.fn->held_()[2]; const Value out7_61389 = c.fn->held_()[3];  Value X_61413 = c[0]; 
if (((less(X_61413, a2_61398, 3) && less(X_61413, b_61399, 0)) && !truthy(({ const Value t135665 = get(self, NM(436), SITE(91684)); !truthy(t135665) ? t135665 : ({ const Value t135663 = get(self, NM(436), SITE(91685)); ({ const Value t135664[] = {X_61413}; invoke(t135663, NM(2871), SITE(91686), t135664, uint32_t(1)); }); }); })))) {
(void)f9973(made(SHAPE(404), {TX(1242), i_61411, X_61413, Value(1.0)}), out7_61389);
}
return undefined;
}
// lake2 73978
Value w10251(const Call& c) { (void)c;     Value V3_63259 = c[0]; Value low9_63260 = c[1]; Value more7_63261 = c[2]; Value soft9_63262 = c[3]; 
return Value(function(w10252, "", 6, {V3_63259, soft9_63262, low9_63260, more7_63261}, 2));
}
// has 74102
Value w10275(const Call& c) { (void)c;     Value R3_63398 = c[0]; 
return get(R3_63398, NM(2470), SITE(95145));
}
// shape8 75067
Value w10377(const Call& c) { (void)c;     Value up6_63808 = c[0]; Value down5_63809 = c[1]; Value flat9_63810 = c[2]; Value tall_63811 = c[3]; 
return Value(function(w10378, "", 5, {up6_63808, down5_63809, flat9_63810, tall_63811}, 2));
}
// sleeper 76667
Value w10496(const Call& c) { Globals& G = *now_; (void)c;     Value K_64459 = c[0]; Value P14_64460 = c[1]; Value a2_64461 = c[2]; Value seed2_64462 = c[3]; 
Value o_64463 = ({ const Value t142921 = K_64459; ({ const Value t142922[] = {seed2_64462}; invoke(t142921, NM(466), SITE(96844), t142922, uint32_t(1)); }); }); const Value t142923 = K_64459; needObject(t142923); Value c2_64464 = get(t142923, NM(127), SITE(96845)); Value L2_64465 = get(t142923, NM(97), SITE(96846)); Value w_64467 = get(P14_64460, NM(361), SITE(96847)); double breath_64468 = (0.012 * std::sin(num(add(Value((num(get(K_64459, NM(90), SITE(96848))) * 1.5)), seed2_64462)))); Value wood4_64470 = ({ const Value t142924 = K_64459; ({ const Value t142925[] = {({ const Value t142926 = K_64459; ({ const Value t142927[] = {({ const Value t142928 = L2_64465; ({ const Value t142929[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t142928, NM(393), SITE(96849), t142929, uint32_t(1)); }); }), get(L2_64465, NM(287), SITE(96850)), Value(0.1)}; invoke(t142926, NM(360), SITE(96851), t142927, uint32_t(3)); }); })}; invoke(t142924, NM(359), SITE(96852), t142925, uint32_t(1)); }); });
(void)({ const Value t142930 = P14_64460; ({ const Value t142931[] = {listed({listed({listed({f10498((-0.42), a2_64461), Value(0.0)}), listed({f10498((-0.2), a2_64461), Value(0.46)}), listed({f10498((-0.52), a2_64461), Value(1.12)})}), listed({listed({f10498((-0.2), a2_64461), Value(0.46)}), listed({f10498(0.2, a2_64461), Value(0.52)}), listed({f10498(0.02, a2_64461), Value(0.0)})})}), wood4_64470, Value(Jmax(1.3, (0.06 * num(w_64467))))}; invoke(t142930, NM(372), SITE(96853), t142931, uint32_t(3)); }); });
(void)({ const Value t142932 = P14_64460; ({ const Value t142933[] = {listed({listed({listed({f10498(0.78, a2_64461), Value(0.0)}), listed({f10498(0.78, a2_64461), Value(0.62)})}), listed({listed({f10498(0.5, a2_64461), Value(0.6)}), listed({f10498(1.5, a2_64461), Value(0.6)})}), listed({listed({f10498(1.4, a2_64461), Value(0.0)}), listed({f10498(1.4, a2_64461), Value(0.62)})})}), wood4_64470, Value(Jmax(1.2, (0.05 * num(w_64467))))}; invoke(t142932, NM(372), SITE(96854), t142933, uint32_t(3)); }); });
(void)({ Value t142934 = listed({listed({f10498((-0.12), a2_64461), Value(0.58)}), listed({f10498(0.34, a2_64461), Value(0.74)}), listed({f10498(0.86, a2_64461), Value(0.7)}), listed({f10498(0.98, a2_64461), Value(0.86)})}); f10499(t142934, f10497(get(o_64463, NM(115), SITE(96855)), K_64459, L2_64465), 0.13, c2_64464, P14_64460, w_64467); });
(void)({ Value t142935 = listed({listed({f10498((-0.14), a2_64461), Value(0.6)}), listed({f10498((-0.34), a2_64461), Value((1.06 + breath_64468))})}); f10499(t142935, f10497(get(o_64463, NM(116), SITE(96856)), K_64459, L2_64465), 0.24, c2_64464, P14_64460, w_64467); });
(void)({ Value t142936 = listed({listed({f10498((-0.32), a2_64461), Value((1.0 + breath_64468))}), listed({f10498((-0.08), a2_64461), Value((0.8 + breath_64468))}), listed({f10498(0.06, a2_64461), Value((0.82 + breath_64468))})}); f10499(t142936, f10497(get(o_64463, NM(116), SITE(96857)), K_64459, L2_64465), 0.08, c2_64464, P14_64460, w_64467); });
(void)({ const Value t142937 = P14_64460; ({ const Value t142938[] = {f10498((-0.4), a2_64461), Value((1.27 + breath_64468)), Value(0.115), f10497(get(o_64463, NM(118), SITE(96858)), K_64459, L2_64465), Value(true)}; invoke(t142937, NM(130), SITE(96859), t142938, uint32_t(5)); }); });
(void)({ const Value t142939 = P14_64460; ({ const Value t142940[] = {({ const Value t142941 = listed({listed({f10498((-0.56), a2_64461), Value(1.42)}), listed({f10498((-0.5), a2_64461), Value(1.5)}), listed({f10498((-0.3), a2_64461), Value(1.44)}), listed({f10498((-0.24), a2_64461), Value(1.3)}), listed({f10498((-0.14), a2_64461), Value(1.22)}), listed({f10498((-0.2), a2_64461), Value(1.17)}), listed({f10498((-0.36), a2_64461), Value(1.32)})}); ({ const Value t142942[] = {Value(function(w10500, "", 1, {Value(breath_64468)}, 2))}; invoke(t142941, NM(41), SITE(96860), t142942, uint32_t(1)); }); }), f10497(({ Value t142943 = G.HATS2_2406; element(t142943, Jmod(num(seed2_64462), 4.0)); }), K_64459, L2_64465)}; invoke(t142939, NM(129), SITE(96861), t142940, uint32_t(2)); }); });
(void)({ const Value t142944 = TX(678); set(c2_64464, NM(126), t142944, SITE(96862)); t142944; });
(void)({ const Value t142945 = TX(1356); set(c2_64464, NM(125), t142945, SITE(96863)); t142945; });
return undefined;
}
// share2 77289
Value w10575(const Call& c) { (void)c;     Value K_64875 = c[0]; Value k_64876 = c[1]; 
return Value(function(w10576, "", 1, {K_64875, k_64876}, 2));
}
// function 77787
Value w10613(const Call& c) { (void)c;   const Value q2_65023 = c.fn->held_()[0];  Value o_65026 = c[0]; 
return Value(((std::fabs(({ Value t144129 = get(o_65026, NM(283), SITE(97577)); (num(t144129) - num(get(q2_65023, NM(283), SITE(97578)))); })) < 170.0) || ({ Value t144130 = get(o_65026, NM(286), SITE(97579)); equal(t144130, get(q2_65023, NM(286), SITE(97580))); })));
}
// species 78302
Value w10650(const Call& c) { (void)c;     Value r_65106 = c[0]; 
return (less(r_65106, Value(0.7), 0) ? listed({TX(7006), Value(0.8), Value(2.0)}) : (less(r_65106, Value(0.84), 0) ? listed({TX(7188), Value(2.4), Value(4.4)}) : listed({TX(251), Value(0.6), Value(2.6)})));
}
// function 79319
Value w10718(const Call& c) { (void)c;   const Value c2_65422 = c.fn->held_()[0]; const Value P14_65421 = c.fn->held_()[1];  Value p_65428 = c[0]; 
return ({ const Value t144953 = c2_65422; ({ const Value t144954[] = {({ const Value t144955 = P14_65421; ({ const Value t144956[] = {element(p_65428, 0.0)}; invoke(t144955, NM(300), SITE(98083), t144956, uint32_t(1)); }); }), ({ const Value t144957 = P14_65421; ({ const Value t144958[] = {element(p_65428, 1.0)}; invoke(t144957, NM(367), SITE(98084), t144958, uint32_t(1)); }); })}; invoke(t144953, NM(62), SITE(98085), t144954, uint32_t(2)); }); });
}
// logcabins 79813
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_65700 = c[0]; Value i_65701 = c[1]; Value T4_65702 = c[2]; 
Value P14_65703 = ({ const Value t145775[] = {K_65700, T4_65702, made(SHAPE(173), {Value((less(({ const Value t145776 = T4_65702; ({ const Value t145777[] = {Value(1.0)}; invoke(t145776, NM(313), SITE(98604), t145777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145775, uint32_t(3)); }); Value log_65704 = ({ Value t145778 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t145778, double(i32(num(get(i_65701, NM(296), SITE(98605)))) & i32(1.0))); });
for (Walk t145779(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t145779.next();) { const Value t145780 = listOf(t145779.now()); Value a2_65705 = element(t145780, 0.0); Value b_65706 = element(t145780, 1.0); Value w_65707 = element(t145780, 2.0);
{
(void)({ const Value t145781 = P14_65703; ({ const Value t145782[] = {a2_65705, b_65706, w_65707, Value(3.0), Value((num(w_65707) * 0.42)), log_65704, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t145781, NM(379), SITE(98606), t145782, uint32_t(8)); }); });
if (less(get(P14_65703, NM(361), SITE(98607)), Value(1.8), 1)) {
(void)({ const Value t145783 = P14_65703; ({ const Value t145784[] = {({ const Value t145785 = global(NM(319), SITE(98608)); ({ const Value t145786[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w10759, "", 2, {a2_65705, b_65706, w_65707}, 2))}; invoke(t145785, NM(320), SITE(98609), t145786, uint32_t(2)); }); }), ({ const Value t145787 = log_65704; ({ const Value t145788[] = {Value(function(w10760, "", 1, {}, 2))}; invoke(t145787, NM(41), SITE(98610), t145788, uint32_t(1)); }); }), Value(0.8)}; invoke(t145783, NM(372), SITE(98611), t145784, uint32_t(3)); }); });
}
(void)({ const Value t145789 = P14_65703; ({ const Value t145790[] = {add(a2_65705, Value(1.2)), add(b_65706, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_65707) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_65701, NM(296), SITE(98612)), a2_65705), made(SHAPE(29), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t145789, NM(380), SITE(98613), t145790, uint32_t(10)); }); });
(void)({ const Value t145791 = P14_65703; ({ const Value t145792[] = {Value((num(add(a2_65705, Value((num(w_65707) / 2.0)))) - 0.6)), b_65706, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t145791, NM(259), SITE(98614), t145792, uint32_t(5)); }); });
(void)({ const Value t145793 = P14_65703; ({ const Value t145794[] = {add(a2_65705, Value((num(w_65707) * 0.74))), ({ Value t145795 = add(b_65706, Value(3.0)); add(t145795, Value((num(w_65707) * 0.14))); }), Value(1.1), Value((num(w_65707) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t145793, NM(259), SITE(98615), t145794, uint32_t(5)); }); });
if (less(get(get(K_65700, NM(309), SITE(98616)), NM(294), SITE(98617)), Value(10.0), 0)) {
(void)({ const Value t145796 = P14_65703; ({ const Value t145797[] = {add(add(a2_65705, Value((num(w_65707) * 0.74))), Value(0.5)), ({ Value t145798 = add(b_65706, Value(3.4)); add(t145798, Value((num(w_65707) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t145796, NM(386), SITE(98618), t145797, uint32_t(7)); }); });
}
}
}
(void)({ const Value t145799 = P14_65703; ({ const Value t145800[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t145799, NM(259), SITE(98619), t145800, uint32_t(5)); }); });
for (Walk t145801(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t145801.next();) { const Value t145802 = listOf(t145801.now()); Value a2_65711 = element(t145802, 0.0); Value h4_65712 = element(t145802, 1.0);
(void)({ const Value t145803 = P14_65703; ({ const Value t145804[] = {a2_65711, Value(0.0), h4_65712, TX(246), Value(double(i32(num(a2_65711)) & i32(7.0)))}; invoke(t145803, NM(387), SITE(98620), t145804, uint32_t(5)); }); });
}
(void)({ const Value t145805[] = {K_65700, i_65701, Value((num(get(i_65701, NM(298), SITE(98621))) - 1.0)), listed({listed({Value((-9.0)), TX(1297), ({ Value t145806 = G.PAINT_2521; element(t145806, Jmod(num(get(i_65701, NM(296), SITE(98622))), 7.0)); })})})}; call(G.cars2_2518, undefined, t145805, uint32_t(4)); });
(void)({ const Value t145807[] = {K_65700, i_65701, Value((num(get(i_65701, NM(298), SITE(98623))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(7), {TX(640), Value(1.0)})})})}; call(G.people3_2517, undefined, t145807, uint32_t(4)); });
return undefined;
}
// showgirls 80891
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_66414 = c[0]; Value q2_66415 = c[1]; Value T4_66416 = c[2]; 
if (less(get(get(K_66414, NM(309), SITE(99753)), NM(293), SITE(99754)), Value(0.3), 1)) {
return undefined;
}
Value P14_66417 = f228(K_66414, T4_66416, undefined); Value c2_66418 = ({ Value t147613 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t147613, Jmod(std::fabs(num(get(q2_66415, NM(302), SITE(99755)))), 3.0)); }); double sw_66419 = (0.1 * std::sin((num(get(K_66414, NM(90), SITE(99756))) * 2.0)));
for (Walk t147614(listed({Value((-1.0)), Value(1.0)})); t147614.next();) { Value a2_66420 = t147614.now();
{
{ double e_66421 = 0.0;
for (; (e_66421 < 7.0); (e_66421 = (e_66421 + 1.0))) {
{
double u_66422 = ((-1.3) + ((e_66421 * 2.6) / 6.0));
(void)({ const Value t147616 = P14_66417; ({ const Value t147617[] = {listed({listed({listed({a2_66420, Value(1.4)}), listed({add(a2_66420, Value((std::sin(u_66422) * 0.62))), Value((1.45 + (std::cos(u_66422) * 0.72)))}), listed({add(a2_66420, Value((std::sin(u_66422) * (0.95 + (sw_66419 * 0.3))))), Value((1.35 + (std::cos(u_66422) * 1.1)))})})}), c2_66418, Value(Jmax(2.0, (0.22 * num(get(T4_66416, NM(361), SITE(99757))))))}; invoke(t147616, NM(372), SITE(99758), t147617, uint32_t(3)); }); });
}
} }
(void)({ const Value t147618 = K_66414; ({ const Value t147619[] = {add(get(q2_66415, NM(283), SITE(99759)), a2_66420), get(q2_66415, NM(298), SITE(99760)), ({ Obj* t147620 = object(5); copyInto(t147620, ({ const Value t147621 = K_66414; ({ const Value t147622[] = {add(get(q2_66415, NM(302), SITE(99761)), a2_66420)}; invoke(t147621, NM(466), SITE(99762), t147622, uint32_t(1)); }); })); t147620->put(NM(116), ({ const Value t147623 = K_66414; ({ const Value t147624[] = {c2_66418}; invoke(t147623, NM(359), SITE(99763), t147624, uint32_t(1)); }); })); t147620->put(NM(115), TX(7274)); t147620->put(NM(94), ((std::sin(num(add(Value((num(get(K_66414, NM(90), SITE(99764))) * 0.6)), a2_66420))) > 0.3) ? TX(970) : TX(208))); t147620->put(NM(121), Value((-num(a2_66420)))); Value{t147620}; })}; invoke(t147618, NM(312), SITE(99765), t147619, uint32_t(3)); }); });
(void)({ const Value t147625 = P14_66417; ({ const Value t147626[] = {listed({listed({listed({a2_66420, Value(1.86)}), listed({Value((num(a2_66420) - 0.1)), Value(2.4)})}), listed({listed({a2_66420, Value(1.86)}), listed({add(a2_66420, Value(0.12)), Value(2.42)})}), listed({listed({a2_66420, Value(1.86)}), listed({add(a2_66420, Value(0.02)), Value(2.5)})})}), c2_66418, Value(Jmax(1.6, (0.1 * num(get(T4_66416, NM(361), SITE(99766))))))}; invoke(t147625, NM(372), SITE(99767), t147626, uint32_t(3)); }); });
}
}
(void)({ const Value t147627[] = {K_66414, q2_66415, Value(4.0), made(SHAPE(200), {TX(639), Value((-1.0))}), Value(3.0)}; call(G.one4_2537, undefined, t147627, uint32_t(5)); });
(void)({ const Value t147628[] = {K_66414, q2_66415, Value(0.0), made(SHAPE(1209), {Value(1.0), TX(970)}), Value(4.0)}; call(G.one4_2537, undefined, t147628, uint32_t(5)); });
return undefined;
}
// guardpost 81350
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_66676 = c[0]; Value q2_66677 = c[1]; Value T4_66678 = c[2]; 
Value P14_66679 = f228(K_66676, T4_66678, undefined);
(void)({ const Value t148296 = P14_66679; ({ const Value t148297[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t148296, NM(259), SITE(100160), t148297, uint32_t(5)); }); });
(void)({ const Value t148298 = P14_66679; ({ const Value t148299[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t148298, NM(259), SITE(100161), t148299, uint32_t(5)); }); });
(void)({ const Value t148300 = P14_66679; ({ const Value t148301[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_66677, NM(302), SITE(100162)), made(SHAPE(435), {Value(1.0)})}; invoke(t148300, NM(380), SITE(100163), t148301, uint32_t(10)); }); });
(void)({ const Value t148302 = P14_66679; ({ const Value t148303[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_66679, NM(365), SITE(100164)), Value(2.0)}; invoke(t148302, NM(372), SITE(100165), t148303, uint32_t(3)); }); });
{ double e_66681 = 0.0;
for (; (e_66681 < 7.0); (e_66681 = (e_66681 + 1.0))) {
(void)({ const Value t148305 = P14_66679; ({ const Value t148306[] = {Value((2.0 + (e_66681 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_66681) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t148305, NM(259), SITE(100166), t148306, uint32_t(6)); }); });
} }
Value l_66680 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_66682 = (-9.0);
for (; (a2_66682 <= (-2.0)); (void)(a2_66682 = (a2_66682 + 1.75))) {
(void)({ const Value t148308 = l_66680; ({ const Value t148309[] = {listed({listed({Value(a2_66682), Value(0.0)}), listed({Value(a2_66682), Value(2.2)}), listed({Value((a2_66682 - 0.3)), Value(2.5)})})}; invoke(t148308, NM(5), SITE(100167), t148309, uint32_t(1)); }); });
} }
(void)({ const Value t148310 = P14_66679; ({ const Value t148311[] = {l_66680, get(P14_66679, NM(365), SITE(100168)), Value(0.9)}; invoke(t148310, NM(372), SITE(100169), t148311, uint32_t(3)); }); });
(void)({ const Value t148312 = P14_66679; ({ const Value t148313[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t148312, NM(383), SITE(100170), t148313, uint32_t(4)); }); });
(void)({ const Value t148314[] = {K_66676, q2_66677, Value(1.7), made(SHAPE(1690), {Value(1.0), TX(7318), TX(7318), Value(1.0), TX(7319)})}; call(G.one4_2537, undefined, t148314, uint32_t(4)); });
return undefined;
}
// function 82270
Value w11025(const Call& c) { (void)c;   const double a2_67287 = num(c.fn->held_()[0]); const double w_67288 = num(c.fn->held_()[1]);  Value __67290 = c[0]; Value e_67291 = c[1]; 
return listed({listed({Value(a2_67287), Value((3.0 + (num(e_67291) * 0.5)))}), listed({Value((a2_67287 + w_67288)), Value((3.0 + (num(e_67291) * 0.5)))})});
}
// day9 82640
Value w11040(const Call& c) { (void)c;     Value e_67376 = c[0]; 
return Value(less(get(e_67376, NM(79), SITE(101332)), Value(0.6), 0));
}
// gum 83264
Value w11108(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150501[] = {Value(6.0), G.gum_2599}; call(G.set6_2586, undefined, t150501, uint32_t(2)); });
}
// giraffes 83604
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_67829 = c[0]; Value q2_67830 = c[1]; Value T4_67831 = c[2]; 
Value n3_67832 = ({ const Value t150736[] = {T4_67831, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2631, undefined, t150736, uint32_t(4)); });
if (less(({ const Value t150737 = T4_67831; ({ const Value t150738[] = {Value(3.0)}; invoke(t150737, NM(313), SITE(101530), t150738, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f3423(K_67829, q2_67830, T4_67831, TX(1358), n3_67832, 6.5, 1.3, 120.0, made(SHAPE(1736), {Value(function(w11155, "each", 1, {}, 2))}));
} else {
(void)({ double t150739 = (7.0 * num(n3_67832)); f3421(K_67829, q2_67830, T4_67831, TX(1358), n3_67832, t150739, made(SHAPE(1741), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// lions 83682
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value K_67907 = c[0]; Value q2_67908 = c[1]; Value T4_67909 = c[2]; 
(void)({ double t150866 = (num(get(q2_67908, NM(283), SITE(101604))) - 1.5); Value t150867 = add(get(q2_67908, NM(298), SITE(101605)), Value(1.5)); Value t150868 = get(q2_67908, NM(302), SITE(101606)); f3420(K_67907, TX(2126), Value(t150866), t150867, Value(5.4), t150868, Value(function(w11176, "", 1, {T4_67909}, 2)), undefined, undefined); });
Value n3_67910 = ({ const Value t150869[] = {T4_67909, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2631, undefined, t150869, uint32_t(4)); });
{ double j_67912 = 0.0;
for (; less(Value(j_67912), n3_67910, 0); (j_67912 = (j_67912 + 1.0))) {
(void)({ const Value t150871 = K_67907; ({ const Value t150872[] = {TX(7414), Value(({ double t150873 = (num(get(q2_67908, NM(283), SITE(101607))) - 3.0); (t150873 + (j_67912 * 2.4)); })), Value(({ Value t150874 = get(q2_67908, NM(298), SITE(101608)); (num(t150874) - (0.6 * double(i32(j_67912) & i32(1.0)))); })), made(SHAPE(1752), {Value((truthy(double(i32(j_67912) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_67912 == 0.0)), Value(({ double t150875 = (num(get(K_67907, NM(90), SITE(101609))) * 0.8); (t150875 + (j_67912 * 2.0)); })), Value(((std::sin(({ double t150876 = (num(get(K_67907, NM(90), SITE(101610))) * 0.3); (t150876 + (j_67912 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t150871, NM(923), SITE(101611), t150872, uint32_t(4)); }); });
} }
if (less(({ const Value t150877 = T4_67909; ({ const Value t150878[] = {Value(5.0)}; invoke(t150877, NM(313), SITE(101612), t150878, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150879 = K_67907; ({ const Value t150880[] = {TX(7415), add(get(q2_67908, NM(283), SITE(101613)), Value(4.6)), get(q2_67908, NM(298), SITE(101614)), made(SHAPE(1753), {Value((-1.0)), Value((num(get(K_67907, NM(90), SITE(101615))) * 0.8))})}; invoke(t150879, NM(923), SITE(101616), t150880, uint32_t(4)); }); });
}
return undefined;
}
// pumpkids 83901
Value w11213(const Call& c) { Globals& G = *now_; (void)c;     Value K_68088 = c[0]; Value q2_68089 = c[1]; Value T4_68090 = c[2]; 
Value P14_68091 = ({ const Value t151390[] = {K_68088, q2_68089, T4_68090}; call(G.straight2_2630, undefined, t151390, uint32_t(3)); }); Value iron_68092 = ({ const Value t151391 = T4_68090; ({ const Value t151392[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t151391, NM(74), SITE(101928), t151392, uint32_t(1)); }); }); double a2_68093 = (std::sin((num(get(K_68088, NM(90), SITE(101929))) * 3.0)) * 0.3);
(void)({ const Value t151393 = P14_68091; ({ const Value t151394[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t151395 = T4_68090; ({ const Value t151396[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t151395, NM(74), SITE(101930), t151396, uint32_t(1)); }); })}; invoke(t151393, NM(259), SITE(101931), t151394, uint32_t(5)); }); });
(void)({ const Value t151397 = P14_68091; ({ const Value t151398[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_68092}; invoke(t151397, NM(259), SITE(101932), t151398, uint32_t(5)); }); });
(void)({ const Value t151399 = P14_68091; ({ const Value t151400[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_68093))})})}), iron_68092, Value(Jmax(1.8, (0.08 * num(get(P14_68091, NM(361), SITE(101933))))))}; invoke(t151399, NM(372), SITE(101934), t151400, uint32_t(3)); }); });
if (less(get(get(K_68088, NM(97), SITE(101935)), NM(389), SITE(101936)), Value(0.2), 1)) {
(void)({ const Value t151401 = P14_68091; ({ const Value t151402[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t151403 = K_68088; ({ const Value t151404[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t151403, NM(359), SITE(101937), t151404, uint32_t(2)); }); }), Value(1.4)}; invoke(t151401, NM(372), SITE(101938), t151402, uint32_t(3)); }); });
}
(void)({ const Value t151405[] = {P14_68091, ({ const Value t151406 = T4_68090; ({ const Value t151407[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t151406, NM(74), SITE(101939), t151407, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2636, undefined, t151405, uint32_t(3)); });
(void)({ const Value t151408 = P14_68091; ({ const Value t151409[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t151410 = T4_68090; ({ const Value t151411[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t151410, NM(74), SITE(101940), t151411, uint32_t(1)); }); })}; invoke(t151408, NM(129), SITE(101941), t151409, uint32_t(2)); }); });
(void)({ const Value t151412 = K_68088; ({ const Value t151413[] = {Value((num(get(q2_68089, NM(283), SITE(101942))) - 1.25)), get(q2_68089, NM(298), SITE(101943)), ({ Obj* t151414 = object(4); copyInto(t151414, ({ const Value t151415 = K_68088; ({ const Value t151416[] = {get(q2_68089, NM(302), SITE(101944))}; invoke(t151415, NM(466), SITE(101945), t151416, uint32_t(1)); }); })); t151414->put(NM(88), Value(0.74)); t151414->put(NM(94), TX(640)); t151414->put(NM(121), Value(1.0)); Value{t151414}; })}; invoke(t151412, NM(312), SITE(101946), t151413, uint32_t(3)); }); });
{ double j_68094 = 0.0;
for (; ({ double t151419 = j_68094; less(Value(t151419), ({ const Value t151418[] = {T4_68090, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t151418, uint32_t(4)); }), 0); }); (j_68094 = (j_68094 + 1.0))) {
(void)({ const Value t151420 = K_68088; ({ const Value t151421[] = {({ Value t151422 = add(get(q2_68089, NM(283), SITE(101947)), Value(1.5)); add(t151422, Value((j_68094 * 0.8))); }), ({ Value t151423 = get(q2_68089, NM(298), SITE(101948)); add(t151423, Value((0.2 * j_68094))); }), ({ Obj* t151424 = object(4); copyInto(t151424, ({ const Value t151425 = K_68088; ({ const Value t151426[] = {add(({ Value t151427 = get(q2_68089, NM(302), SITE(101949)); add(t151427, Value(j_68094)); }), Value(1.0))}; invoke(t151425, NM(466), SITE(101950), t151426, uint32_t(1)); }); })); t151424->put(NM(88), Value((0.6 + (0.2 * num(({ const Value t151428 = T4_68090; ({ const Value t151429[] = {Value((9.0 + j_68094))}; invoke(t151428, NM(313), SITE(101951), t151429, uint32_t(1)); }); })))))); t151424->put(NM(94), ((j_68094 == 1.0) ? TX(970) : TX(208))); t151424->put(NM(121), Value((-1.0))); Value{t151424}; })}; invoke(t151420, NM(312), SITE(101952), t151421, uint32_t(3)); }); });
} }
return undefined;
}
// along 85947
Value w11428(const Call& c) { (void)c;     Value l_69095 = restArgs(c, 0); 
return Value(function(w11429, "", 3, {l_69095}, 2));
}
// tukrank 87735
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_69975 = c[0]; Value q2_69976 = c[1]; Value T4_69977 = c[2]; 
double n3_69978 = (3.0 + double(i32((num(({ const Value t157127 = T4_69977; ({ const Value t157128[] = {Value(1.0)}; invoke(t157127, NM(313), SITE(105532), t157128, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_69979 = 0.0;
for (; (e_69979 < n3_69978); (e_69979 = (e_69979 + 1.0))) {
(void)({ const Value t157130 = K_69975; ({ const Value t157131[] = {made(SHAPE(432), {TX(1778), ({ Value t157132 = get(q2_69976, NM(302), SITE(105533)); add(t157132, Value(e_69979)); }), ({ Value t157133 = get(q2_69976, NM(283), SITE(105534)); add(t157133, Value(((e_69979 - (n3_69978 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t157135 = listed({TX(6482), TX(6494), TX(6495), TX(6493), TX(7515)}); element(t157135, Jmod(double(i32(num(({ Value t157134 = get(q2_69976, NM(302), SITE(105535)); add(t157134, Value(e_69979)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_69976, NM(298), SITE(105536)), ({ const Value t157136[] = {K_69975, q2_69976}; call(G.verge3_2730, undefined, t157136, uint32_t(2)); })}; invoke(t157130, NM(1450), SITE(105537), t157131, uint32_t(3)); }); });
} }
(void)({ const Value t157137 = K_69975; ({ const Value t157138[] = {Value(((num(get(q2_69976, NM(283), SITE(105538))) - (n3_69978 * 2.4)) - 1.0)), get(q2_69976, NM(298), SITE(105539)), ({ Obj* t157139 = object(4); copyInto(t157139, ({ const Value t157140 = K_69975; ({ const Value t157141[] = {get(q2_69976, NM(302), SITE(105540))}; invoke(t157140, NM(466), SITE(105541), t157141, uint32_t(1)); }); })); t157139->put(NM(94), TX(877)); t157139->put(NM(649), TX(1055)); t157139->put(NM(121), Value(1.0)); Value{t157139}; })}; invoke(t157137, NM(312), SITE(105542), t157138, uint32_t(3)); }); });
(void)({ const Value t157142 = K_69975; ({ const Value t157143[] = {Value(((num(get(q2_69976, NM(283), SITE(105543))) - (n3_69978 * 2.4)) - 2.6)), get(q2_69976, NM(298), SITE(105544)), ({ Obj* t157144 = object(3); copyInto(t157144, ({ const Value t157145 = K_69975; ({ const Value t157146[] = {add(get(q2_69976, NM(302), SITE(105545)), Value(1.0))}; invoke(t157145, NM(466), SITE(105546), t157146, uint32_t(1)); }); })); t157144->put(NM(94), TX(216)); t157144->put(NM(121), Value(1.0)); Value{t157144}; })}; invoke(t157142, NM(312), SITE(105547), t157143, uint32_t(3)); }); });
return undefined;
}
// ringlight 88371
Value w11581(const Call& c) { Globals& G = *now_; (void)c;     Value K_70202 = c[0]; Value i_70203 = c[1]; Value T4_70204 = c[2]; 
Value P14_70205 = ({ const Value t157578[] = {K_70202, T4_70204}; call(G.P02_2742, undefined, t157578, uint32_t(2)); }); Value red_70206 = ({ const Value t157579 = T4_70204; ({ const Value t157580[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157579, NM(366), SITE(105773), t157580, uint32_t(1)); }); }); Value w_70207 = ({ const Value t157581 = T4_70204; ({ const Value t157582[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157581, NM(366), SITE(105774), t157582, uint32_t(1)); }); }); const Value t157583 = K_70202; needObject(t157583); Value L2_70208 = get(t157583, NM(97), SITE(105775)); Value c2_70209 = get(t157583, NM(127), SITE(105776));
{ double e_70212 = 0.0;
for (; (e_70212 < 5.0); (e_70212 = (e_70212 + 1.0))) {
{
double a2_70213 = (e_70212 * 4.0); double b_70214 = (a2_70213 + 4.0);
(void)({ const Value t157585 = P14_70205; ({ const Value t157586[] = {listed({listed({Value((-f11582(a2_70213))), Value(a2_70213)}), listed({Value((-f11582(b_70214))), Value(b_70214)}), listed({Value(f11582(b_70214)), Value(b_70214)}), listed({Value(f11582(a2_70213)), Value(a2_70213)})}), (truthy(double(i32(e_70212) & i32(1.0))) ? w_70207 : red_70206)}; invoke(t157585, NM(129), SITE(105777), t157586, uint32_t(2)); }); });
}
} }
(void)({ const Value t157587 = P14_70205; ({ const Value t157588[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157589 = T4_70204; ({ const Value t157590[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157589, NM(366), SITE(105778), t157590, uint32_t(1)); }); })}; invoke(t157587, NM(259), SITE(105779), t157588, uint32_t(5)); }); });
(void)({ const Value t157591 = P14_70205; ({ const Value t157592[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157593 = K_70202; ({ const Value t157594[] = {({ const Value t157595 = K_70202; ({ const Value t157596[] = {({ const Value t157597 = L2_70208; ({ const Value t157598[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157597, NM(393), SITE(105780), t157598, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_70208, NM(79), SITE(105781))}; invoke(t157595, NM(360), SITE(105782), t157596, uint32_t(3)); }); })}; invoke(t157593, NM(359), SITE(105783), t157594, uint32_t(1)); }); })}; invoke(t157591, NM(259), SITE(105784), t157592, uint32_t(5)); }); });
(void)({ const Value t157599 = P14_70205; ({ const Value t157600[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70206}; invoke(t157599, NM(129), SITE(105785), t157600, uint32_t(2)); }); });
(void)({ const Value t157601 = P14_70205; ({ const Value t157602[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70207}; invoke(t157601, NM(259), SITE(105786), t157602, uint32_t(5)); }); });
(void)({ const Value t157603 = P14_70205; ({ const Value t157604[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70206}; invoke(t157603, NM(129), SITE(105787), t157604, uint32_t(2)); }); });
(void)({ const Value t157605 = P14_70205; ({ const Value t157606[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157607[] = {K_70202, Value(0.3)}; call(G.pane2_1565, undefined, t157607, uint32_t(2)); })}; invoke(t157605, NM(259), SITE(105788), t157606, uint32_t(5)); }); });
(void)({ const Value t157608 = P14_70205; ({ const Value t157609[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157610[] = {K_70202, Value(0.6)}; call(G.pane2_1565, undefined, t157610, uint32_t(2)); })}; invoke(t157608, NM(259), SITE(105789), t157609, uint32_t(5)); }); });
if (less(get(L2_70208, NM(79), SITE(105790)), Value(0.05), 1)) {
{
Value a2_70215 = ({ double t157611 = (num(get(K_70202, NM(90), SITE(105791))) * 0.8); add(Value(t157611), get(i_70203, NM(296), SITE(105792))); }); double k_70216 = std::cos(num(a2_70215)); Value x_70217 = ({ const Value t157612 = P14_70205; ({ const Value t157613[] = {Value(0.0)}; invoke(t157612, NM(300), SITE(105793), t157613, uint32_t(1)); }); }); Value y_70218 = ({ const Value t157614 = P14_70205; ({ const Value t157615[] = {Value(21.4)}; invoke(t157614, NM(367), SITE(105794), t157615, uint32_t(1)); }); });
(void)({ const Value t157616[] = {K_70202, x_70217, y_70218, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70215))), 6.0))) * num(get(T4_70204, NM(361), SITE(105795))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_70208, NM(79), SITE(105796))}; call(G.glow_1567, undefined, t157616, uint32_t(6)); });
Value g_70219 = ({ const Value t157617 = c2_70209; ({ const Value t157618[] = {x_70217, y_70218, add(x_70217, Value((k_70216 * 240.0))), y_70218}; invoke(t157617, NM(66), SITE(105797), t157618, uint32_t(4)); }); });
(void)({ const Value t157619 = g_70219; ({ const Value t157620[] = {Value(0.0), ({ const Value t157621 = K_70202; ({ const Value t157622[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L2_70208, NM(79), SITE(105798)))))}; invoke(t157621, NM(359), SITE(105799), t157622, uint32_t(2)); }); })}; invoke(t157619, NM(68), SITE(105800), t157620, uint32_t(2)); }); });
(void)({ const Value t157623 = g_70219; ({ const Value t157624[] = {Value(1.0), ({ const Value t157625 = K_70202; ({ const Value t157626[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157625, NM(359), SITE(105801), t157626, uint32_t(2)); }); })}; invoke(t157623, NM(68), SITE(105802), t157624, uint32_t(2)); }); });
(void)({ const Value t157627 = g_70219; set(c2_70209, NM(49), t157627, SITE(105803)); t157627; });
(void)({ const Value t157628 = c2_70209; invoke(t157628, NM(148), SITE(105804), nullptr, uint32_t(0)); });
(void)({ const Value t157629 = c2_70209; ({ const Value t157630[] = {x_70217, Value((num(y_70218) - 1.0))}; invoke(t157629, NM(149), SITE(105805), t157630, uint32_t(2)); }); });
(void)({ const Value t157631 = c2_70209; ({ const Value t157632[] = {add(x_70217, Value((k_70216 * 240.0))), Value((num(y_70218) - 11.0))}; invoke(t157631, NM(62), SITE(105806), t157632, uint32_t(2)); }); });
(void)({ const Value t157633 = c2_70209; ({ const Value t157634[] = {add(x_70217, Value((k_70216 * 240.0))), add(y_70218, Value(9.0))}; invoke(t157633, NM(62), SITE(105807), t157634, uint32_t(2)); }); });
(void)({ const Value t157635 = c2_70209; ({ const Value t157636[] = {x_70217, add(y_70218, Value(1.0))}; invoke(t157635, NM(62), SITE(105808), t157636, uint32_t(2)); }); });
(void)({ const Value t157637 = c2_70209; invoke(t157637, NM(74), SITE(105809), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88879
Value w11631(const Call& c) { (void)c;   Box* f3_70588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70589 = c[0]; Value e_70590 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70590) * 1.186))), Value((num(f3_70588->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70590) * 1.186))), Value(((num(f3_70588->v) * 5.0) + 1.0))})});
}
// up6 89094
Value f11657(Value a2_70740, Value b_70741, Value k_70742, Value j_70743, Value K_70732, Value q2_70733) { 
Value w_70744 = add(get(K_70732, NM(90), SITE(106787)), j_70743);
(void)({ const Value t159283 = K_70732; ({ const Value t159284[] = {TX(707), add(get(q2_70733, NM(283), SITE(106788)), a2_70740), get(q2_70733, NM(298), SITE(106789)), made(SHAPE(1805), {Value((truthy(double(i32(num(j_70743)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_70744, k_70742, ({ Value t159285 = listed({TX(1700), TX(6918), TX(7533), TX(6973)}); element(t159285, Jmod(num(j_70743), 4.0)); }), b_70741})}; invoke(t159283, NM(923), SITE(106790), t159284, uint32_t(4)); }); });
return undefined;
}
// cococlimb 89185
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_70800 = c[0]; Value q2_70801 = c[1]; Value T4_70802 = c[2]; 
Value f3_70803 = get(T4_70802, NM(74), SITE(106920)); double H5_70804 = 11.0; Value P14_70805 = ({ const Value t159456[] = {K_70800, get(T4_70802, NM(0), SITE(106921)), get(T4_70802, NM(33), SITE(106922)), get(T4_70802, NM(361), SITE(106923)), get(T4_70802, NM(365), SITE(106924))}; call(G.pen3_1566, undefined, t159456, uint32_t(5)); }); const Value t159457 = K_70800; needObject(t159457); Value c2_70806 = get(t159457, NM(127), SITE(106925)); Value g_70807 = element(get(get(K_70800, NM(400), SITE(106926)), NM(2958), SITE(106927)), 2.0); double u_70808 = (0.46 + (0.38 * std::sin(({ double t159460 = (num(get(K_70800, NM(90), SITE(106928))) * 0.08); (t159460 + (6.0 * num(({ const Value t159458 = T4_70802; ({ const Value t159459[] = {Value(1.0)}; invoke(t159458, NM(313), SITE(106929), t159459, uint32_t(1)); }); })))); })))); double y_70809 = ((H5_70804 * 0.8) * u_70808); double s2_70810 = (0.1 * std::sin((num(get(K_70800, NM(90), SITE(106930))) * 1.5))); Value tr_70811 = ({ const Value t159461 = get(g_70807, NM(356), SITE(106931)); truthy(t159461) ? t159461 : null; }); double X_70812 = (truthy(tr_70811) ? (num(({ const Value t159462[] = {Value((num(({ Value t159465 = element(element(tr_70811, 0.0), 0.0); add(t159465, element(({ const Value t159463 = tr_70811; ({ const Value t159464[] = {Value((-1.0))}; invoke(t159463, NM(6), SITE(106932), t159464, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159466 = element(element(tr_70811, double(i32((num(lengthOf(tr_70811, SITE(106933))) / 2.0)) | i32(0.0))), 0.0); add(t159466, element(element(tr_70811, (double(i32((num(lengthOf(tr_70811, SITE(106934))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_70808)}; call(G.mix_25, undefined, t159462, uint32_t(3)); })) * H5_70804) : 0.0);
(void)({ const Value t159467 = c2_70806; invoke(t159467, NM(148), SITE(106935), nullptr, uint32_t(0)); });
(void)({ const Value t159468 = K_70800; ({ const Value t159469[] = {c2_70806, g_70807, get(T4_70802, NM(0), SITE(106936)), get(T4_70802, NM(33), SITE(106937)), Value((H5_70804 * num(get(T4_70802, NM(361), SITE(106938)))))}; invoke(t159468, NM(402), SITE(106939), t159469, uint32_t(5)); }); });
(void)({ const Value t159471 = ({ const Value t159470[] = {listed({Value(104.0), Value(138.0), Value(70.0)})}; call(f3_70803, undefined, t159470, uint32_t(1)); }); set(c2_70806, NM(49), t159471, SITE(106940)); t159471; });
(void)({ const Value t159472 = c2_70806; invoke(t159472, NM(74), SITE(106941), nullptr, uint32_t(0)); });
(void)({ const Value t159475 = ({ const Value t159473 = K_70800; ({ const Value t159474[] = {get(K_70800, NM(92), SITE(106942)), Value(0.5)}; invoke(t159473, NM(359), SITE(106943), t159474, uint32_t(2)); }); }); set(c2_70806, NM(146), t159475, SITE(106944)); t159475; });
(void)({ const Value t159476 = c2_70806; invoke(t159476, NM(150), SITE(106945), nullptr, uint32_t(0)); });
if (truthy(tr_70811)) {
{
(void)({ const Value t159477 = c2_70806; invoke(t159477, NM(148), SITE(106946), nullptr, uint32_t(0)); });
(void)({ const Value t159478 = K_70800; ({ const Value t159479[] = {c2_70806, tr_70811, get(T4_70802, NM(0), SITE(106947)), get(T4_70802, NM(33), SITE(106948)), Value((H5_70804 * num(get(T4_70802, NM(361), SITE(106949)))))}; invoke(t159478, NM(402), SITE(106950), t159479, uint32_t(5)); }); });
(void)({ const Value t159481 = ({ const Value t159480[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_70803, undefined, t159480, uint32_t(1)); }); set(c2_70806, NM(49), t159481, SITE(106951)); t159481; });
(void)({ const Value t159482 = c2_70806; invoke(t159482, NM(74), SITE(106952), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159483 = P14_70805; ({ const Value t159484[] = {listed({listed({listed({Value((X_70812 + 0.2)), Value((y_70809 + 0.8))}), listed({Value((X_70812 + 0.44)), Value(((y_70809 + 0.4) + s2_70810))}), listed({Value((X_70812 + 0.16)), Value((y_70809 + s2_70810))})}), listed({listed({Value((X_70812 + 0.3)), Value((y_70809 + 1.3))}), listed({Value((X_70812 + 0.1)), Value(((y_70809 + 1.6) + s2_70810))})})}), ({ const Value t159485[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_70803, undefined, t159485, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70802, NM(361), SITE(106953))))))}; invoke(t159483, NM(372), SITE(106954), t159484, uint32_t(3)); }); });
(void)({ const Value t159486 = P14_70805; ({ const Value t159487[] = {listed({listed({Value((X_70812 + 0.16)), Value((y_70809 + 0.8))}), listed({Value((X_70812 + 0.2)), Value((y_70809 + 1.4))}), listed({Value((X_70812 + 0.46)), Value((y_70809 + 1.4))}), listed({Value((X_70812 + 0.42)), Value((y_70809 + 0.8))})}), ({ const Value t159488[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_70803, undefined, t159488, uint32_t(1)); })}; invoke(t159486, NM(129), SITE(106955), t159487, uint32_t(2)); }); });
(void)({ const Value t159489 = P14_70805; ({ const Value t159490[] = {Value((X_70812 + 0.3)), Value((y_70809 + 1.56)), Value(0.12), ({ const Value t159491[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_70803, undefined, t159491, uint32_t(1)); })}; invoke(t159489, NM(130), SITE(106956), t159490, uint32_t(4)); }); });
{ double e_70813 = 0.0;
for (; (e_70813 < 4.0); (e_70813 = (e_70813 + 1.0))) {
(void)({ const Value t159493 = P14_70805; ({ const Value t159494[] = {Value((1.6 + (e_70813 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159495[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_70803, undefined, t159495, uint32_t(1)); })}; invoke(t159493, NM(130), SITE(106957), t159494, uint32_t(4)); }); });
} }
(void)({ const Value t159496 = K_70800; ({ const Value t159497[] = {add(get(q2_70801, NM(283), SITE(106958)), Value(3.6)), get(q2_70801, NM(298), SITE(106959)), ({ Obj* t159498 = object(2); copyInto(t159498, ({ const Value t159499 = K_70800; ({ const Value t159500[] = {get(q2_70801, NM(302), SITE(106960))}; invoke(t159499, NM(466), SITE(106961), t159500, uint32_t(1)); }); })); t159498->put(NM(121), Value((-1.0))); Value{t159498}; })}; invoke(t159496, NM(312), SITE(106962), t159497, uint32_t(3)); }); });
return undefined;
}
// cane 90692
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71088 = c[0]; 
const Value t159969 = S37_71088; needObject(t159969); Value P14_71089 = get(t159969, NM(99), SITE(107173)); Value mat5_71090 = get(t159969, NM(366), SITE(107174)); Value K_71091 = get(t159969, NM(965), SITE(107175));
(void)({ const Value t159970[] = {S37_71088, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2813, undefined, t159970, uint32_t(4)); });
(void)({ const Value t159971 = P14_71089; ({ const Value t159972[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159973[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71090, undefined, t159973, uint32_t(1)); })}; invoke(t159971, NM(259), SITE(107176), t159972, uint32_t(5)); }); });
(void)({ const Value t159974 = P14_71089; ({ const Value t159975[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159976[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71090, undefined, t159976, uint32_t(1)); })}; invoke(t159974, NM(130), SITE(107177), t159975, uint32_t(4)); }); });
(void)({ const Value t159977 = P14_71089; ({ const Value t159978[] = {({ const Value t159979 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159980[] = {Value(function(w11761, "", 1, {K_71091, S37_71088}, 2))}; invoke(t159979, NM(41), SITE(107178), t159980, uint32_t(1)); }); }), get(S37_71088, NM(365), SITE(107179)), Value(1.0)}; invoke(t159977, NM(372), SITE(107180), t159978, uint32_t(3)); }); });
(void)({ const Value t159981 = S37_71088; ({ const Value t159982[] = {Value(function(w11762, "", 0, {P14_71089, S37_71088, mat5_71090}, 2))}; invoke(t159981, NM(1012), SITE(107181), t159982, uint32_t(1)); }); });
(void)({ const Value t159983[] = {S37_71088, Value(0.1), ({ const Value t159984 = S37_71088; ({ const Value t159985[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t159984, NM(896), SITE(107182), t159985, uint32_t(2)); }); }), made(SHAPE(205), {Value(2.6)})}; call(G.sunshade_5740, undefined, t159983, uint32_t(4)); });
(void)({ const Value t159986[] = {S37_71088, listed({Value(0.5)})}; call(G.buyers2_2811, undefined, t159986, uint32_t(2)); });
return undefined;
}
// pier 92506
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_71605 = c[0]; Value i_71606 = c[1]; Value T4_71607 = c[2]; 
const Value t160991 = K_71605; needObject(t160991); Value c2_71608 = get(t160991, NM(127), SITE(107723)); Value css11_71609 = get(t160991, NM(359), SITE(107724)); Value L2_71610 = get(t160991, NM(97), SITE(107725)); Value ink_71612 = get(T4_71607, NM(92), SITE(107726));
(void)({ const double t160992 = 0.9; set(c2_71608, NM(147), Value(t160992), SITE(107727)); t160992; });
(void)({ const Value t160993 = ink_71612; set(c2_71608, NM(146), t160993, SITE(107728)); t160993; });
Value Z5_71614 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71615 = 5.2;
{ double e_71623 = (num(lengthOf(Z5_71614, SITE(107729))) - 1.0);
for (; (e_71623 >= 0.0); (e_71623 = (e_71623 - 1.0))) {
{
Value z_71624 = element(Z5_71614, e_71623); double m3_71625 = ({ Value t160995 = get(K_71605, NM(101), SITE(107730)); (num(t160995) / num(add(z_71624, get(K_71605, NM(409), SITE(107731))))); });
(void)({ const Value t160996 = c2_71608; invoke(t160996, NM(148), SITE(107732), nullptr, uint32_t(0)); });
for (Walk t160997(listed({Value((-2.6)), Value(2.6)})); t160997.next();) { Value x_71626 = t160997.now();
{
const Value t160998 = listOf(f11907(z_71624, x_71626, Value(D9_71615), K_71605, i_71606)); Value px3_71627 = element(t160998, 0.0); Value py2_71628 = element(t160998, 1.0); const Value t160999 = listOf(f11907(z_71624, x_71626, Value((less(z_71624, Value(112.0), 0) ? 0.8 : 0.0)), K_71605, i_71606)); Value y02_71629 = element(t160999, 1.0);
(void)({ const Value t161000 = c2_71608; ({ const Value t161001[] = {Value((num(px3_71627) - (0.22 * m3_71625))), py2_71628, Value((0.44 * m3_71625)), Value((num(y02_71629) - num(py2_71628)))}; invoke(t161000, NM(391), SITE(107733), t161001, uint32_t(4)); }); });
}
}
(void)({ const Value t161002 = f11908(z_71624, css11_71609, K_71605, L2_71610); set(c2_71608, NM(49), t161002, SITE(107734)); t161002; });
(void)({ const Value t161003 = c2_71608; invoke(t161003, NM(74), SITE(107735), nullptr, uint32_t(0)); });
(void)({ const Value t161004 = c2_71608; invoke(t161004, NM(150), SITE(107736), nullptr, uint32_t(0)); });
(void)({ const Value t161005 = c2_71608; invoke(t161005, NM(148), SITE(107737), nullptr, uint32_t(0)); });
for (Walk t161006(listed({Value((-1.0)), Value(1.0)})); t161006.next();) { Value d_71630 = t161006.now();
{
(void)({ const Value t161007 = c2_71608; ({ Arr* t161008 = array(1); spread(t161008, f11907(z_71624, Value(((-2.6) * num(d_71630))), Value(1.6), K_71605, i_71606)); const Value t161008r = invoke(t161007, NM(149), SITE(107738), t161008->a, uint32_t(t161008->n)); keep(t161008); t161008r; }); });
(void)({ const Value t161009 = c2_71608; ({ Arr* t161010 = array(1); spread(t161010, f11907(z_71624, Value((2.6 * num(d_71630))), Value((D9_71615 - 0.8)), K_71605, i_71606)); const Value t161010r = invoke(t161009, NM(62), SITE(107739), t161010->a, uint32_t(t161010->n)); keep(t161010); t161010r; }); });
}
}
(void)({ const Value t161011 = c2_71608; invoke(t161011, NM(150), SITE(107740), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t161012 = c2_71608; invoke(t161012, NM(148), SITE(107741), nullptr, uint32_t(0)); });
(void)({ const Value t161013 = c2_71608; ({ Arr* t161014 = array(1); spread(t161014, f11907(element(Z5_71614, 0.0), Value((-3.0)), Value(D9_71615), K_71605, i_71606)); const Value t161014r = invoke(t161013, NM(149), SITE(107742), t161014->a, uint32_t(t161014->n)); keep(t161014); t161014r; }); });
(void)({ const Value t161015 = c2_71608; ({ Arr* t161016 = array(1); spread(t161016, f11907(Value(330.0), Value((-3.0)), Value(D9_71615), K_71605, i_71606)); const Value t161016r = invoke(t161015, NM(62), SITE(107743), t161016->a, uint32_t(t161016->n)); keep(t161016); t161016r; }); });
(void)({ const Value t161017 = c2_71608; ({ Arr* t161018 = array(1); spread(t161018, f11907(Value(330.0), Value(3.0), Value(D9_71615), K_71605, i_71606)); const Value t161018r = invoke(t161017, NM(62), SITE(107744), t161018->a, uint32_t(t161018->n)); keep(t161018); t161018r; }); });
(void)({ const Value t161019 = c2_71608; ({ Arr* t161020 = array(1); spread(t161020, f11907(element(Z5_71614, 0.0), Value(3.0), Value(D9_71615), K_71605, i_71606)); const Value t161020r = invoke(t161019, NM(62), SITE(107745), t161020->a, uint32_t(t161020->n)); keep(t161020); t161020r; }); });
(void)({ const Value t161021 = c2_71608; invoke(t161021, NM(158), SITE(107746), nullptr, uint32_t(0)); });
(void)({ const Value t161022 = f11908(Value(110.0), css11_71609, K_71605, L2_71610); set(c2_71608, NM(49), t161022, SITE(107747)); t161022; });
(void)({ const Value t161023 = c2_71608; invoke(t161023, NM(74), SITE(107748), nullptr, uint32_t(0)); });
(void)({ const Value t161024 = c2_71608; invoke(t161024, NM(150), SITE(107749), nullptr, uint32_t(0)); });
(void)({ const Value t161025 = c2_71608; invoke(t161025, NM(148), SITE(107750), nullptr, uint32_t(0)); });
for (Walk t161026(listed({Value((-3.0)), Value(3.0)})); t161026.next();) { Value x_71631 = t161026.now();
for (Walk t161027(listed({Value(0.55), Value(1.1)})); t161027.next();) { Value h4_71632 = t161027.now();
{
(void)({ const Value t161028 = c2_71608; ({ Arr* t161029 = array(1); spread(t161029, ({ Value t161030 = element(Z5_71614, 0.0); f11907(t161030, x_71631, add(Value(D9_71615), h4_71632), K_71605, i_71606); })); const Value t161029r = invoke(t161028, NM(149), SITE(107751), t161029->a, uint32_t(t161029->n)); keep(t161029); t161029r; }); });
(void)({ const Value t161031 = c2_71608; ({ Arr* t161032 = array(1); spread(t161032, f11907(Value(330.0), x_71631, add(Value(D9_71615), h4_71632), K_71605, i_71606)); const Value t161032r = invoke(t161031, NM(62), SITE(107752), t161032->a, uint32_t(t161032->n)); keep(t161032); t161032r; }); });
}
}
}
for (Walk t161033(Z5_71614); t161033.next();) { Value z_71633 = t161033.now();
for (Walk t161034(listed({Value((-3.0)), Value(3.0)})); t161034.next();) { Value x_71634 = t161034.now();
{
(void)({ const Value t161035 = c2_71608; ({ Arr* t161036 = array(1); spread(t161036, f11907(z_71633, x_71634, Value(D9_71615), K_71605, i_71606)); const Value t161036r = invoke(t161035, NM(149), SITE(107753), t161036->a, uint32_t(t161036->n)); keep(t161036); t161036r; }); });
(void)({ const Value t161037 = c2_71608; ({ Arr* t161038 = array(1); spread(t161038, f11907(z_71633, x_71634, Value((D9_71615 + 1.1)), K_71605, i_71606)); const Value t161038r = invoke(t161037, NM(62), SITE(107754), t161038->a, uint32_t(t161038->n)); keep(t161038); t161038r; }); });
}
}
}
(void)({ const Value t161039 = c2_71608; invoke(t161039, NM(150), SITE(107755), nullptr, uint32_t(0)); });
Value E2_71616 = ({ const Value t161040[] = {K_71605, ({ const Value t161041 = K_71605; ({ const Value t161042[] = {get(i_71606, NM(283), SITE(107756)), Value(330.0)}; invoke(t161041, NM(419), SITE(107757), t161042, uint32_t(2)); }); }), ({ const Value t161043 = K_71605; ({ const Value t161044[] = {Value(D9_71615), Value(330.0)}; invoke(t161043, NM(420), SITE(107758), t161044, uint32_t(2)); }); }), Value(({ Value t161045 = get(K_71605, NM(101), SITE(107759)); (num(t161045) / num(add(Value(330.0), get(K_71605, NM(409), SITE(107760))))); })), ink_71612}; call(G.pen3_1566, undefined, t161040, uint32_t(5)); }); Value mat5_71617 = get(T4_71607, NM(366), SITE(107761));
(void)({ const Value t161046 = E2_71616; ({ const Value t161047[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t161048[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71617, undefined, t161048, uint32_t(1)); })}; invoke(t161046, NM(259), SITE(107762), t161047, uint32_t(5)); }); });
(void)({ const Value t161049 = E2_71616; ({ const Value t161050[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t161051[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71617, undefined, t161051, uint32_t(1)); })}; invoke(t161049, NM(259), SITE(107763), t161050, uint32_t(5)); }); });
(void)({ const Value t161052 = E2_71616; ({ const Value t161053[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t161054[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71617, undefined, t161054, uint32_t(1)); })}; invoke(t161052, NM(129), SITE(107764), t161053, uint32_t(2)); }); });
(void)({ const Value t161055 = E2_71616; ({ const Value t161056[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t161057[] = {K_71605, ({ const Value t161058 = T4_71607; ({ const Value t161059[] = {Value(2.0)}; invoke(t161058, NM(313), SITE(107765), t161059, uint32_t(1)); }); })}; call(G.pane2_1565, undefined, t161057, uint32_t(2)); })}; invoke(t161055, NM(259), SITE(107766), t161056, uint32_t(5)); }); });
(void)({ const Value t161060 = E2_71616; ({ const Value t161061[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t161062[] = {K_71605, ({ const Value t161063 = T4_71607; ({ const Value t161064[] = {Value(3.0)}; invoke(t161063, NM(313), SITE(107767), t161064, uint32_t(1)); }); })}; call(G.pane2_1565, undefined, t161062, uint32_t(2)); })}; invoke(t161060, NM(259), SITE(107768), t161061, uint32_t(5)); }); });
{ double e_71635 = 3.0;
for (; (e_71635 >= 0.0); (e_71635 = (e_71635 - 1.0))) {
{
double z_71636 = (104.0 + (40.0 * e_71635)); double m3_71637 = ({ Value t161066 = get(K_71605, NM(101), SITE(107769)); (num(t161066) / num(add(Value(z_71636), get(K_71605, NM(409), SITE(107770))))); }); const Value t161067 = listOf(f11907(Value(z_71636), Value(2.3), Value(D9_71615), K_71605, i_71606)); Value x_71638 = element(t161067, 0.0); Value y_71639 = element(t161067, 1.0);
if ((less(({ const Value t161068 = T4_71607; ({ const Value t161069[] = {Value((20.0 + e_71635))}; invoke(t161068, NM(313), SITE(107771), t161069, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_71610, NM(79), SITE(107772)), Value(0.9), 0))) {
{
Value Q_71640 = ({ const Value t161070[] = {K_71605, x_71638, y_71639, Value(m3_71637), ink_71612}; call(G.pen3_1566, undefined, t161070, uint32_t(5)); });
(void)({ const Value t161071 = Q_71640; ({ const Value t161072[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t161073[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71617, undefined, t161073, uint32_t(1)); }), Value(false)}; invoke(t161071, NM(259), SITE(107773), t161072, uint32_t(6)); }); });
(void)({ const Value t161074 = Q_71640; ({ const Value t161075[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t161076[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71617, undefined, t161076, uint32_t(1)); }), Value(false)}; invoke(t161074, NM(130), SITE(107774), t161075, uint32_t(5)); }); });
(void)({ const Value t161077 = Q_71640; ({ const Value t161078[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t161079[] = {({ Value t161081 = G.SHADE_2867; element(t161081, Jmod(num(({ Value t161080 = get(i_71606, NM(296), SITE(107775)); add(t161080, Value(e_71635)); })), 6.0)); })}; call(mat5_71617, undefined, t161079, uint32_t(1)); }), Value(false)}; invoke(t161077, NM(259), SITE(107776), t161078, uint32_t(6)); }); });
(void)({ const Value t161082 = Q_71640; ({ const Value t161083[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71615))})})}), ({ const Value t161084[] = {get(K_71605, NM(92), SITE(107777)), Value(0.5)}; call(css11_71609, undefined, t161084, uint32_t(2)); }), Value(0.7)}; invoke(t161082, NM(372), SITE(107778), t161083, uint32_t(3)); }); });
}
}
}
} }
Value F6_71618 = ({ const Value t161085[] = {K_71605, ({ const Value t161086 = K_71605; ({ const Value t161087[] = {get(i_71606, NM(283), SITE(107779)), Value(96.0)}; invoke(t161086, NM(419), SITE(107780), t161087, uint32_t(2)); }); }), ({ const Value t161088 = K_71605; ({ const Value t161089[] = {Value(D9_71615), Value(96.0)}; invoke(t161088, NM(420), SITE(107781), t161089, uint32_t(2)); }); }), Value(({ Value t161090 = get(K_71605, NM(101), SITE(107782)); (num(t161090) / num(add(Value(96.0), get(K_71605, NM(409), SITE(107783))))); })), ink_71612}; call(G.pen3_1566, undefined, t161085, uint32_t(5)); });
(void)({ const Value t161091 = F6_71618; ({ const Value t161092[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t161093[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71617, undefined, t161093, uint32_t(1)); })}; invoke(t161091, NM(259), SITE(107784), t161092, uint32_t(5)); }); });
(void)({ const Value t161094 = F6_71618; ({ const Value t161095[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t161096[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71617, undefined, t161096, uint32_t(1)); }), Value(1.6)}; invoke(t161094, NM(372), SITE(107785), t161095, uint32_t(3)); }); });
(void)({ const Value t161097 = F6_71618; ({ const Value t161098[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t161099[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71617, undefined, t161099, uint32_t(1)); })}; invoke(t161097, NM(259), SITE(107786), t161098, uint32_t(5)); }); });
(void)({ const Value t161100 = F6_71618; ({ const Value t161101[] = {({ Value t161102 = listed({TX(7640), TX(7641), TX(7642)}); element(t161102, Jmod(num(get(i_71606, NM(296), SITE(107787))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t161103[] = {G.WHITE26_2860, Value(0.95)}; call(css11_71609, undefined, t161103, uint32_t(2)); })}; invoke(t161100, NM(60), SITE(107788), t161101, uint32_t(5)); }); });
(void)({ const Value t161104[] = {K_71605, F6_71618, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t161104, uint32_t(4)); });
{ double e_71641 = 1.0;
for (; ({ double t161106 = e_71641; less(Value(t161106), lengthOf(Z5_71614, SITE(107789)), 0); }); (void)(e_71641 = (e_71641 + 2.0))) {
{
double m3_71642 = ({ Value t161108 = get(K_71605, NM(101), SITE(107790)); (num(t161108) / num(({ Value t161107 = element(Z5_71614, e_71641); add(t161107, get(K_71605, NM(409), SITE(107791))); }))); }); const Value t161109 = listOf(f11907(element(Z5_71614, e_71641), Value((-3.0)), Value((D9_71615 + 3.0)), K_71605, i_71606)); Value x_71643 = element(t161109, 0.0); Value y_71644 = element(t161109, 1.0);
(void)({ const Value t161110[] = {K_71605, made(SHAPE(1815), {Value(m3_71642), Value(function(w11909, "X", 0, {x_71643}, 2)), Value(function(w11910, "Y", 0, {y_71644}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t161110, uint32_t(4)); });
}
} }
return undefined;
}
// marina 92836
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_71862 = c[0]; Value i_71863 = c[1]; Value T4_71864 = c[2]; 
const Value t161747 = T4_71864; needObject(t161747); Value r_71865 = get(t161747, NM(313), SITE(108182)); const Value t161748 = K_71862; needObject(t161748); Value c2_71866 = get(t161748, NM(127), SITE(108183)); Value L2_71867 = get(t161748, NM(97), SITE(108184)); Value time_71868 = get(t161748, NM(90), SITE(108185)); Value P14_71869 = ({ const Value t161749[] = {K_71862, i_71863, T4_71864}; call(G.float_2873, undefined, t161749, uint32_t(3)); }); Value mat5_71870 = ({ const Value t161750[] = {K_71862}; call(G.near6_1563, undefined, t161750, uint32_t(1)); });
{ double e_71871 = 8.0;
for (; (e_71871 >= 0.0); (e_71871 = (e_71871 - 1.0))) {
{
Value x_71872 = ({ double t161753 = ((-21.0) + (e_71871 * 5.4)); add(Value(t161753), ({ const Value t161752[] = {Value(e_71871)}; call(r_71865, undefined, t161752, uint32_t(1)); })); }); double b_71873 = (0.12 * std::sin(({ double t161754 = (num(time_71868) * 0.9); (t161754 + e_71871); }))); bool sail_71874 = less(({ const Value t161755[] = {Value((20.0 + e_71871))}; call(r_71865, undefined, t161755, uint32_t(1)); }), Value(0.4), 0); Value col_71875 = ({ const Value t161756[] = {(truthy(Jmod(e_71871, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161757 = G.TRIM_2865; element(t161757, Jmod(e_71871, 5.0)); }))}; call(mat5_71870, undefined, t161756, uint32_t(1)); });
Value B_2_71876 = ({ const Value t161758[] = {K_71862, ({ const Value t161759 = P14_71869; ({ const Value t161760[] = {Value(0.0)}; invoke(t161759, NM(300), SITE(108186), t161760, uint32_t(1)); }); }), ({ const Value t161761 = P14_71869; ({ const Value t161762[] = {Value(b_71873)}; invoke(t161761, NM(367), SITE(108187), t161762, uint32_t(1)); }); }), get(P14_71869, NM(361), SITE(108188)), get(P14_71869, NM(365), SITE(108189))}; call(G.pen3_1566, undefined, t161758, uint32_t(5)); });
(void)({ const Value t161763[] = {K_71862, B_2_71876, x_71872, Value(6.4), col_71875, made(SHAPE(469), {Value(1.0)})}; call(G.boat2_2858, undefined, t161763, uint32_t(6)); });
if (sail_71874) {
(void)({ const Value t161764 = B_2_71876; ({ const Value t161765[] = {listed({listed({listed({x_71872, Value(1.2)}), listed({x_71872, Value((11.0 + (3.0 * num(({ const Value t161766[] = {Value((30.0 + e_71871))}; call(r_71865, undefined, t161766, uint32_t(1)); })))))})}), listed({listed({x_71872, Value(2.3)}), listed({Value((num(x_71872) - 2.6)), Value(2.4)})})}), ({ const Value t161767 = K_71862; ({ const Value t161768[] = {({ const Value t161769 = K_71862; ({ const Value t161770[] = {({ const Value t161771 = get(K_71862, NM(97), SITE(108190)); ({ const Value t161772[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161771, NM(393), SITE(108191), t161772, uint32_t(1)); }); }), get(K_71862, NM(92), SITE(108192)), Value(0.3)}; invoke(t161769, NM(360), SITE(108193), t161770, uint32_t(3)); }); })}; invoke(t161767, NM(359), SITE(108194), t161768, uint32_t(1)); }); }), Value(1.0)}; invoke(t161764, NM(372), SITE(108195), t161765, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161773 = B_2_71876; ({ const Value t161774[] = {listed({listed({Value((num(x_71872) - 1.4)), Value(1.2)}), listed({Value((num(x_71872) - 1.1)), Value(2.7)}), listed({add(x_71872, Value(0.8)), Value(2.7)}), listed({add(x_71872, Value(1.5)), Value(1.2)})}), ({ const Value t161775[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_71870, undefined, t161775, uint32_t(1)); })}; invoke(t161773, NM(129), SITE(108196), t161774, uint32_t(2)); }); });
(void)({ const Value t161776 = B_2_71876; ({ const Value t161777[] = {listed({listed({Value((num(x_71872) - 0.9)), Value(1.7)}), listed({Value((num(x_71872) - 0.8)), Value(2.4)}), listed({add(x_71872, Value(0.7)), Value(2.4)}), listed({add(x_71872, Value(1.0)), Value(1.7)})}), ({ const Value t161778 = K_71862; ({ const Value t161779[] = {({ const Value t161780 = K_71862; ({ const Value t161781[] = {({ const Value t161782 = L2_71867; ({ const Value t161783[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161782, NM(393), SITE(108197), t161783, uint32_t(1)); }); }), G.WARM18_2861, Value((0.5 * num(get(L2_71867, NM(79), SITE(108198)))))}; invoke(t161780, NM(360), SITE(108199), t161781, uint32_t(3)); }); })}; invoke(t161778, NM(359), SITE(108200), t161779, uint32_t(1)); }); }), Value(false)}; invoke(t161776, NM(129), SITE(108201), t161777, uint32_t(3)); }); });
if (truthy(double(i32(e_71871) & i32(1.0)))) {
(void)({ const Value t161784 = B_2_71876; ({ const Value t161785[] = {listed({listed({listed({Value((num(x_71872) - 0.8)), Value(2.7)}), listed({Value((num(x_71872) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_71872) - 0.2)), Value(2.7)}), listed({Value((num(x_71872) - 2.0)), Value(6.4)})})}), ({ const Value t161786 = K_71862; ({ const Value t161787[] = {get(K_71862, NM(92), SITE(108202)), Value(0.7)}; invoke(t161786, NM(359), SITE(108203), t161787, uint32_t(2)); }); }), Value(0.8)}; invoke(t161784, NM(372), SITE(108204), t161785, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161788 = P14_71869; ({ const Value t161789[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161790[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_71870, undefined, t161790, uint32_t(1)); })}; invoke(t161788, NM(259), SITE(108205), t161789, uint32_t(5)); }); });
(void)({ const Value t161791 = P14_71869; ({ const Value t161792[] = {({ const Value t161793 = global(NM(319), SITE(108206)); ({ const Value t161794[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w11933, "", 2, {}, 2))}; invoke(t161793, NM(320), SITE(108207), t161794, uint32_t(2)); }); }), ({ const Value t161795[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_71870, undefined, t161795, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_71869, NM(361), SITE(108208))))))}; invoke(t161791, NM(372), SITE(108209), t161792, uint32_t(3)); }); });
(void)({ const Value t161796 = P14_71869; ({ const Value t161797[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161798[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_71870, undefined, t161798, uint32_t(1)); })}; invoke(t161796, NM(259), SITE(108210), t161797, uint32_t(5)); }); });
(void)({ const Value t161799 = P14_71869; ({ const Value t161800[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161801[] = {element(G.TIN3_2869, 0.0)}; call(mat5_71870, undefined, t161801, uint32_t(1)); })}; invoke(t161799, NM(129), SITE(108211), t161800, uint32_t(2)); }); });
(void)({ const Value t161802 = P14_71869; ({ const Value t161803[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161804[] = {K_71862, ({ const Value t161805[] = {Value(3.0)}; call(r_71865, undefined, t161805, uint32_t(1)); })}; call(G.pane2_1565, undefined, t161804, uint32_t(2)); })}; invoke(t161802, NM(259), SITE(108212), t161803, uint32_t(5)); }); });
(void)({ const Value t161806 = P14_71869; ({ const Value t161807[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161808[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_71870, undefined, t161808, uint32_t(1)); })}; invoke(t161806, NM(259), SITE(108213), t161807, uint32_t(5)); }); });
(void)({ const Value t161809 = P14_71869; ({ const Value t161810[] = {TX(7653), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161811 = K_71862; ({ const Value t161812[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161811, NM(359), SITE(108214), t161812, uint32_t(1)); }); })}; invoke(t161809, NM(60), SITE(108215), t161810, uint32_t(5)); }); });
(void)({ const Value t161813[] = {K_71862, P14_71869, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON2_1561, NM(1654), SITE(108216)), Value(1.2)}; call(G.tube3_1568, undefined, t161813, uint32_t(5)); });
{ double e_71879 = 0.0;
for (; (e_71879 < 3.0); (e_71879 = (e_71879 + 1.0))) {
if (less(({ const Value t161815[] = {Value((50.0 + e_71879))}; call(r_71865, undefined, t161815, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161816 = K_71862; ({ const Value t161817[] = {TX(813), Value(({ double t161818 = (num(get(i_71863, NM(283), SITE(108217))) - 20.0); (t161818 + (e_71879 * 12.0)); })), get(i_71863, NM(298), SITE(108218)), made(SHAPE(1816), {({ const Value t161819 = P14_71869; ({ const Value t161820[] = {Value(1.7)}; invoke(t161819, NM(367), SITE(108219), t161820, uint32_t(1)); }); }), Value((less(({ const Value t161821[] = {Value((54.0 + e_71879))}; call(r_71865, undefined, t161821, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7654)})}; invoke(t161816, NM(923), SITE(108220), t161817, uint32_t(4)); }); });
}
} }
(void)({ const Value t161822[] = {K_71862, P14_71869, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t161822, uint32_t(4)); });
return undefined;
}
// function 93546
Value w11990(const Call& c) { (void)c;   const Value K_72341 = c.fn->held_()[0]; const Value q2_72342 = c.fn->held_()[1];  Value X_72345 = c[0]; 
return ({ const Value t163436 = get(K_72341, NM(287), SITE(109186)); ({ const Value t163437[] = {X_72345, get(q2_72342, NM(298), SITE(109187))}; invoke(t163436, NM(6), SITE(109188), t163437, uint32_t(2)); }); });
}
// pelicanposts 93689
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_72457 = c[0]; Value q2_72458 = c[1]; Value T4_72459 = c[2]; 
Value P14_72460 = ({ const Value t163750[] = {K_72457, get(T4_72459, NM(0), SITE(109416)), ({ const Value t163751 = K_72457; ({ const Value t163752[] = {Value(0.0), get(q2_72458, NM(298), SITE(109417))}; invoke(t163751, NM(420), SITE(109418), t163752, uint32_t(2)); }); }), get(T4_72459, NM(361), SITE(109419)), get(T4_72459, NM(365), SITE(109420))}; call(G.pen3_1566, undefined, t163750, uint32_t(5)); });
{ double j_72461 = 0.0;
for (; (j_72461 < 4.0); (j_72461 = (j_72461 + 1.0))) {
{
double a2_72462 = ((-3.6) + (j_72461 * 2.4)); double h4_72463 = (1.6 + (0.5 * num(({ const Value t163754 = T4_72459; ({ const Value t163755[] = {Value(j_72461)}; invoke(t163754, NM(313), SITE(109421), t163755, uint32_t(1)); }); }))));
(void)({ const Value t163756 = P14_72460; ({ const Value t163757[] = {Value((a2_72462 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72463 + 0.6)), ({ const Value t163758 = T4_72459; ({ const Value t163759[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163758, NM(74), SITE(109422), t163759, uint32_t(1)); }); })}; invoke(t163756, NM(259), SITE(109423), t163757, uint32_t(5)); }); });
if (less(({ const Value t163760 = T4_72459; ({ const Value t163761[] = {Value((10.0 + j_72461))}; invoke(t163760, NM(313), SITE(109424), t163761, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163762 = K_72457; ({ const Value t163763[] = {TX(813), add(get(q2_72458, NM(283), SITE(109425)), Value(a2_72462)), get(q2_72458, NM(298), SITE(109426)), made(SHAPE(1816), {({ const Value t163764 = P14_72460; ({ const Value t163765[] = {Value(h4_72463)}; invoke(t163764, NM(367), SITE(109427), t163765, uint32_t(1)); }); }), Value((less(({ const Value t163766 = T4_72459; ({ const Value t163767[] = {Value((20.0 + j_72461))}; invoke(t163766, NM(313), SITE(109428), t163767, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7717)})}; invoke(t163762, NM(923), SITE(109429), t163763, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163768 = P14_72460; ({ const Value t163769[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163770 = T4_72459; ({ const Value t163771[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163770, NM(74), SITE(109430), t163771, uint32_t(1)); }); }), Value(1.2)}; invoke(t163768, NM(372), SITE(109431), t163769, uint32_t(3)); }); });
return undefined;
}
// barnrow 95460
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_73205 = c[0]; Value i_73206 = c[1]; Value T4_73207 = c[2]; 
Value P14_73208 = ({ const Value t165933[] = {K_73205, T4_73207}; call(G.P04_2935, undefined, t165933, uint32_t(2)); }); const Value t165934 = T4_73207; needObject(t165934); Value mat5_73209 = get(t165934, NM(366), SITE(110688)); Value r_73210 = get(t165934, NM(313), SITE(110689)); double k_73211 = Jmod(num(get(i_73206, NM(296), SITE(110690))), 3.0); Value wall4_73212 = ({ const Value t165935[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73211)}; call(mat5_73209, undefined, t165935, uint32_t(1)); }); Value roof4_73213 = ({ const Value t165936[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73211)}; call(mat5_73209, undefined, t165936, uint32_t(1)); }); Value trim_73214 = ({ const Value t165937[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73211)}; call(mat5_73209, undefined, t165937, uint32_t(1)); });
(void)({ const Value t165938 = P14_73208; ({ const Value t165939[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73212}; invoke(t165938, NM(259), SITE(110691), t165939, uint32_t(5)); }); });
(void)({ const Value t165940 = P14_73208; ({ const Value t165941[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73213}; invoke(t165940, NM(129), SITE(110692), t165941, uint32_t(2)); }); });
for (Walk t165942(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165942.next();) { Value x_73216 = t165942.now();
{
(void)({ const Value t165943 = P14_73208; ({ const Value t165944[] = {Value((num(x_73216) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73212}; invoke(t165943, NM(259), SITE(110693), t165944, uint32_t(5)); }); });
(void)({ const Value t165945 = P14_73208; ({ const Value t165946[] = {listed({listed({listed({Value((num(x_73216) - 1.1)), Value(8.0)}), listed({add(x_73216, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73216) - 1.1)), Value(8.6)}), listed({add(x_73216, Value(1.1)), Value(8.6)})})}), trim_73214, Value(1.0)}; invoke(t165945, NM(372), SITE(110694), t165946, uint32_t(3)); }); });
(void)({ const Value t165947 = P14_73208; ({ const Value t165948[] = {listed({listed({Value((num(x_73216) - 2.1)), Value(9.4)}), listed({x_73216, Value(11.3)}), listed({add(x_73216, Value(2.1)), Value(9.4)})}), roof4_73213}; invoke(t165947, NM(129), SITE(110695), t165948, uint32_t(2)); }); });
}
}
(void)({ const Value t165949 = P14_73208; ({ const Value t165950[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165951[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73209, undefined, t165951, uint32_t(1)); }), Value(1.2)}; invoke(t165949, NM(372), SITE(110696), t165950, uint32_t(3)); }); });
(void)({ const Value t165952 = P14_73208; ({ const Value t165953[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165954 = K_73205; ({ const Value t165955[] = {({ const Value t165956 = K_73205; ({ const Value t165957[] = {({ const Value t165958 = get(K_73205, NM(97), SITE(110697)); ({ const Value t165959[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165958, NM(393), SITE(110698), t165959, uint32_t(1)); }); }), G.WARM19_2928, Value((0.5 * num(get(get(K_73205, NM(97), SITE(110699)), NM(79), SITE(110700)))))}; invoke(t165956, NM(360), SITE(110701), t165957, uint32_t(3)); }); })}; invoke(t165954, NM(359), SITE(110702), t165955, uint32_t(1)); }); })}; invoke(t165952, NM(259), SITE(110703), t165953, uint32_t(5)); }); });
{ double e_73217 = 0.0;
for (; (e_73217 < 14.0); (e_73217 = (e_73217 + 1.0))) {
{
double x_73218 = ({ double t165961 = ((-30.6) + (e_73217 * 4.5)); (t165961 + ((e_73217 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73218 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165962 = P14_73208; ({ const Value t165963[] = {Value((x_73218 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73214}; invoke(t165962, NM(259), SITE(110704), t165963, uint32_t(5)); }); });
(void)({ const Value t165964 = P14_73208; ({ const Value t165965[] = {Value((x_73218 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165966[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73209, undefined, t165966, uint32_t(1)); })}; invoke(t165964, NM(259), SITE(110705), t165965, uint32_t(5)); }); });
if (((less(({ const Value t165967[] = {Value(e_73217)}; call(r_73210, undefined, t165967, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73205, NM(310), SITE(110706)), NM(89), SITE(110707)), Value(6.0), 1)) && less(get(get(K_73205, NM(310), SITE(110708)), NM(89), SITE(110709)), Value(20.0), 0))) {
{
Value n3_73219 = ({ const Value t165968[] = {({ Value t165970 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165970, double(i32((num(({ const Value t165969[] = {Value((e_73217 + 20.0))}; call(r_73210, undefined, t165969, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73209, undefined, t165968, uint32_t(1)); }); double d_73220 = (less(({ const Value t165971[] = {Value((e_73217 + 40.0))}; call(r_73210, undefined, t165971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165972 = P14_73208; ({ const Value t165973[] = {listed({listed({Value((x_73218 - (0.3 * d_73220))), Value(1.3)}), listed({Value((x_73218 - (0.1 * d_73220))), Value(2.3)}), listed({Value((x_73218 + (0.2 * d_73220))), Value(2.5)}), listed({Value((x_73218 + (0.8 * d_73220))), Value(1.9)}), listed({Value((x_73218 + (0.7 * d_73220))), Value(1.7)}), listed({Value((x_73218 + (0.3 * d_73220))), Value(1.8)}), listed({Value((x_73218 + (0.4 * d_73220))), Value(1.3)})}), n3_73219}; invoke(t165972, NM(129), SITE(110710), t165973, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165974 = P14_73208; ({ const Value t165975[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73214, Value(false)}; invoke(t165974, NM(259), SITE(110711), t165975, uint32_t(6)); }); });
(void)({ const Value t165976[] = {K_73205, P14_73208, ({ const Value t165977 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165978[] = {Value(function(w12130, "", 1, {}, 2))}; invoke(t165977, NM(41), SITE(110712), t165978, uint32_t(1)); }); }), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t165976, uint32_t(6)); });
(void)({ Value t165980 = get(i_73206, NM(296), SITE(110713)); f3641(K_73205, P14_73208, Value((-42.0)), Value(13.0), t165980, ({ const Value t165979[] = {G.OAK_2932}; call(mat5_73209, undefined, t165979, uint32_t(1)); }), TX(2139)); });
(void)({ Value t165982 = add(get(i_73206, NM(296), SITE(110714)), Value(3.0)); f3641(K_73205, P14_73208, Value(43.0), Value(15.0), t165982, ({ const Value t165981[] = {G.OAK_2932}; call(mat5_73209, undefined, t165981, uint32_t(1)); }), TX(2139)); });
Value t2_73215 = ({ const Value t165983[] = {K_73205, ({ const Value t165984 = P14_73208; ({ const Value t165985[] = {Value(0.0)}; invoke(t165984, NM(300), SITE(110715), t165985, uint32_t(1)); }); }), ({ const Value t165986 = P14_73208; ({ const Value t165987[] = {Value((-0.1))}; invoke(t165986, NM(367), SITE(110716), t165987, uint32_t(1)); }); }), get(P14_73208, NM(361), SITE(110717)), get(P14_73208, NM(365), SITE(110718))}; call(G.pen3_1566, undefined, t165983, uint32_t(5)); });
{ double e_73222 = 0.0;
for (; (e_73222 < 4.0); (e_73222 = (e_73222 + 1.0))) {
(void)({ const Value t165989 = t2_73215; ({ const Value t165990[] = {Value((33.8 + (e_73222 * 1.4))), Value((double(i32(e_73222) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165991[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73209, undefined, t165991, uint32_t(1)); })}; invoke(t165989, NM(259), SITE(110719), t165990, uint32_t(5)); }); });
} }
(void)({ const Value t165992 = K_73205; ({ const Value t165993[] = {add(get(i_73206, NM(283), SITE(110720)), Value(5.0)), Value((num(get(i_73206, NM(298), SITE(110721))) - 1.0)), ({ Obj* t165994 = object(3); copyInto(t165994, ({ const Value t165995 = K_73205; ({ const Value t165996[] = {get(i_73206, NM(296), SITE(110722))}; invoke(t165995, NM(466), SITE(110723), t165996, uint32_t(1)); }); })); t165994->put(NM(94), TX(640)); t165994->put(NM(121), Value(1.0)); Value{t165994}; })}; invoke(t165992, NM(312), SITE(110724), t165993, uint32_t(3)); }); });
(void)({ const Value t165997 = K_73205; ({ const Value t165998[] = {TX(988), add(get(i_73206, NM(283), SITE(110725)), Value(9.0)), Value((num(get(i_73206, NM(298), SITE(110726))) - 1.6)), made(SHAPE(1648), {Value((-1.0)), Value(0.0), ({ Value t165999 = listed({TX(6891), TX(6892), TX(7670)}); element(t165999, Jmod(num(get(i_73206, NM(296), SITE(110727))), 3.0)); }), TX(585), get(K_73205, NM(90), SITE(110728))})}; invoke(t165997, NM(923), SITE(110729), t165998, uint32_t(4)); }); });
return undefined;
}
// edge5 95554
Value f12139(double k_73294, double e_73295, Value sd_73279, Value i_73269, double zn_73278, double zf_73277) { Globals& G = *now_; 
double g2_73296 = ((e_73295 / 48.0) * G.TAU53_2926); double q2_73297 = (k_73294 * (1.0 + (0.12 * num(({ const Value t166258[] = {sd_73279, Value((1780.0 + double(i32(num(get(i_73269, NM(296), SITE(110879)))) & i32(63.0)))), Value((((std::cos(g2_73296) * 1.6) + 5.0) + std::sin(g2_73296)))}; call(G.noise_29, undefined, t166258, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73296) * 46.0) * q2_73297)), ({ const Value t166259[] = {Value(zn_73278), Value(zf_73277), ({ const Value t166260[] = {Value((0.5 + ((0.5 * std::sin(g2_73296)) * q2_73297))), Value((-0.03)), Value(1.05)}; call(G.clamp_24, undefined, t166260, uint32_t(3)); })}; call(G.mix_25, undefined, t166259, uint32_t(3)); })});
}
// function 96000
Value w12182(const Call& c) { (void)c;     Value __73603 = c[0]; Value e_73604 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73604) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73604) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73604) * 0.5))), Value((-3.0))})});
}
// at6 98273
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value K_74338 = c[0]; Value T4_74339 = c[1]; 
(void)({ const double t168971 = 0.9; set(get(K_74338, NM(127), SITE(112341)), NM(147), Value(t168971), SITE(112342)); t168971; });
return ({ const Value t168972[] = {K_74338, get(T4_74339, NM(300), SITE(112343)), add(get(T4_74339, NM(33), SITE(112344)), Value(1.0)), get(T4_74339, NM(361), SITE(112345)), get(T4_74339, NM(92), SITE(112346))}; call(G.pen4_1643, undefined, t168972, uint32_t(5)); });
}
// fishharbour 99499
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value K_74835 = c[0]; Value i_74836 = c[1]; Value T4_74837 = c[2]; 
Value y02_74838 = ({ const Value t170324 = K_74835; ({ const Value t170325[] = {Value(0.0), get(i_74836, NM(298), SITE(113046))}; invoke(t170324, NM(420), SITE(113047), t170325, uint32_t(2)); }); }); Value P14_74839 = ({ const Value t170326[] = {K_74835, get(T4_74837, NM(300), SITE(113048)), y02_74838, get(T4_74837, NM(361), SITE(113049)), get(T4_74837, NM(92), SITE(113050))}; call(G.pen4_1643, undefined, t170326, uint32_t(5)); }); Value f3_74840 = ({ const Value t170327[] = {K_74835}; call(G.near6_1563, undefined, t170327, uint32_t(1)); }); Value s2_74841 = get(i_74836, NM(296), SITE(113051));
(void)({ const Value t170328 = P14_74839; ({ const Value t170329[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t170330[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_74840, undefined, t170330, uint32_t(1)); })}; invoke(t170328, NM(259), SITE(113052), t170329, uint32_t(5)); }); });
{ double e_74842 = 0.0;
for (; (e_74842 < 24.0); (e_74842 = (e_74842 + 1.0))) {
(void)({ const Value t170332[] = {P14_74839, Value((((-60.0) + (e_74842 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_74842) & i32(1.0))))), ({ const Value t170333[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_74840, undefined, t170333, uint32_t(1)); })}; call(G.tetra_3074, undefined, t170332, uint32_t(4)); });
} }
(void)({ const Value t170334 = P14_74839; ({ const Value t170335[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t170336[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_74840, undefined, t170336, uint32_t(1)); })}; invoke(t170334, NM(259), SITE(113053), t170335, uint32_t(5)); }); });
(void)({ const Value t170337 = P14_74839; ({ const Value t170338[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t170339 = K_74835; ({ const Value t170340[] = {({ const Value t170341 = K_74835; ({ const Value t170342[] = {({ const Value t170343 = get(K_74835, NM(97), SITE(113054)); ({ const Value t170344[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t170343, NM(393), SITE(113055), t170344, uint32_t(1)); }); }), G.RED5_1636, Value(({ Value t170346 = ({ const Value t170345[] = {K_74835}; call(G.eve_1652, undefined, t170345, uint32_t(1)); }); (num(t170346) * ((std::sin((num(get(K_74835, NM(90), SITE(113056))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t170341, NM(360), SITE(113057), t170342, uint32_t(3)); }); })}; invoke(t170339, NM(359), SITE(113058), t170340, uint32_t(1)); }); })}; invoke(t170337, NM(130), SITE(113059), t170338, uint32_t(4)); }); });
if ((less(({ const Value t170347[] = {K_74835}; call(G.eve_1652, undefined, t170347, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_74835, NM(90), SITE(113060))) * 1.4)) > 0.2))) {
(void)({ const Value t170348[] = {K_74835, ({ const Value t170349 = P14_74839; ({ const Value t170350[] = {Value(49.0)}; invoke(t170349, NM(300), SITE(113061), t170350, uint32_t(1)); }); }), ({ const Value t170351 = P14_74839; ({ const Value t170352[] = {Value(8.6)}; invoke(t170351, NM(367), SITE(113062), t170352, uint32_t(1)); }); }), Value((8.0 * num(get(P14_74839, NM(361), SITE(113063))))), G.RED5_1636, Value(0.5)}; call(G.glow_1567, undefined, t170348, uint32_t(6)); });
}
{ double e_74843 = 0.0;
for (; (e_74843 < 6.0); (e_74843 = (e_74843 + 1.0))) {
{
double z_74844 = ({ double t170354 = (num(get(i_74836, NM(298), SITE(113064))) - 7.0); (t170354 - (2.0 * double(i32(e_74843) & i32(1.0)))); }); double m3_74845 = ({ Value t170355 = get(K_74835, NM(101), SITE(113065)); (num(t170355) / num(add(Value(z_74844), get(K_74835, NM(409), SITE(113066))))); }); Value Q_74846 = ({ const Value t170356[] = {K_74835, ({ const Value t170357 = K_74835; ({ const Value t170358[] = {Value(({ double t170362 = ({ double t170359 = (num(get(i_74836, NM(283), SITE(113067))) - 36.0); (t170359 + (e_74843 * 13.0)); }); (t170362 + (3.0 * num(({ const Value t170360 = T4_74837; ({ const Value t170361[] = {Value(e_74843)}; invoke(t170360, NM(313), SITE(113068), t170361, uint32_t(1)); }); })))); })), Value(z_74844)}; invoke(t170357, NM(419), SITE(113069), t170358, uint32_t(2)); }); }), Value(({ Value t170366 = ({ const Value t170363 = K_74835; ({ const Value t170364[] = {Value(0.0), Value(z_74844)}; invoke(t170363, NM(420), SITE(113070), t170364, uint32_t(2)); }); }); (num(t170366) - ((0.1 * std::sin(({ double t170365 = (num(get(K_74835, NM(90), SITE(113071))) * 0.8); (t170365 + e_74843); }))) * m3_74845)); })), Value(m3_74845), get(T4_74837, NM(92), SITE(113072)), Value((truthy(double(i32(e_74843) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen4_1643, undefined, t170356, uint32_t(6)); });
(void)({ const Value t170367[] = {K_74835, Q_74846, add(Value(e_74843), s2_74841), f3_74840}; call(G.boat3_3073, undefined, t170367, uint32_t(4)); });
}
} }
(void)({ const Value t170368 = P14_74839; ({ const Value t170369[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t170370[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_74840, undefined, t170370, uint32_t(1)); }), Value(1.8)}; invoke(t170368, NM(372), SITE(113073), t170369, uint32_t(3)); }); });
return undefined;
}
// salarymen 100553
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value K_75529 = c[0]; Value q2_75530 = c[1]; Value T4_75531 = c[2]; 
bool eve6_75532 = less(({ const Value t172300[] = {K_75529}; call(G.hourOf_1641, undefined, t172300, uint32_t(1)); }), Value(18.0), 1); double n3_75533 = 3.0;
{ double j_75534 = 0.0;
for (; (j_75534 < n3_75533); (j_75534 = (j_75534 + 1.0))) {
{
double s2_75535 = ({ double t172302 = (num(get(q2_75530, NM(302), SITE(114124))) * 5.0); (t172302 + j_75534); }); double dir_75536 = (less(({ const Value t172303 = T4_75531; ({ const Value t172304[] = {Value(1.0)}; invoke(t172303, NM(313), SITE(114125), t172304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t172309 = listOf(({ const Value t172305[] = {get(K_75529, NM(90), SITE(114126)), Value((eve6_75532 ? 1.0 : 1.5)), Value(50.0), Value(({ double t172308 = (num(({ const Value t172306 = T4_75531; ({ const Value t172307[] = {Value(2.0)}; invoke(t172306, NM(313), SITE(114127), t172307, uint32_t(1)); }); })) * 50.0); (t172308 + (j_75534 * (eve6_75532 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_1703, undefined, t172305, uint32_t(5)); })); Value u_75537 = element(t172309, 0.0); Value a2_75538 = element(t172309, 1.0); Value g_75539 = get(get(K_75529, NM(127), SITE(114128)), NM(72), SITE(114129));
if (less(a2_75538, Value(0.02), 0)) {
continue;
}
(void)({ Value t172311 = get(K_75529, NM(127), SITE(114130)); ({ const double t172310 = (num(g_75539) * num(a2_75538)); set(t172311, NM(72), Value(t172310), SITE(114131)); t172310; }); });
Value X_75540 = ({ Value t172312 = get(q2_75530, NM(283), SITE(114132)); add(t172312, Value((dir_75536 * num(u_75537)))); });
(void)({ const Value t172313 = K_75529; ({ const Value t172314[] = {X_75540, ({ Value t172315 = get(q2_75530, NM(298), SITE(114133)); add(t172315, Value((0.2 * j_75534))); }), ({ Obj* t172316 = object(5); copyInto(t172316, ({ const Value t172317 = K_75529; ({ const Value t172318[] = {Value(s2_75535)}; invoke(t172317, NM(466), SITE(114134), t172318, uint32_t(1)); }); })); t172316->put(NM(116), ({ Value t172319 = listed({TX(7953), TX(7954), TX(7955)}); element(t172319, j_75534); })); t172316->put(NM(115), ({ Value t172320 = listed({TX(7953), TX(7954), TX(7955)}); element(t172320, j_75534); })); t172316->put(NM(121), Value(dir_75536)); t172316->put(NM(93), ({ Value t172322 = ({ const Value t172321[] = {u_75537}; call(G.step2_3097, undefined, t172321, uint32_t(1)); }); add(t172322, Value(j_75534)); })); Value{t172316}; })}; invoke(t172313, NM(312), SITE(114135), t172314, uint32_t(3)); }); });
Value P14_75541 = ({ const Value t172323[] = {K_75529, ({ const Value t172324 = K_75529; ({ const Value t172325[] = {X_75540, get(q2_75530, NM(298), SITE(114136))}; invoke(t172324, NM(419), SITE(114137), t172325, uint32_t(2)); }); }), ({ const Value t172326 = K_75529; ({ const Value t172327[] = {({ const Value t172328 = get(K_75529, NM(308), SITE(114138)); ({ const Value t172329[] = {X_75540}; invoke(t172328, NM(481), SITE(114139), t172329, uint32_t(1)); }); }), get(q2_75530, NM(298), SITE(114140))}; invoke(t172326, NM(420), SITE(114141), t172327, uint32_t(2)); }); }), get(T4_75531, NM(361), SITE(114142)), null, Value(dir_75536)}; call(G.pen4_1643, undefined, t172323, uint32_t(6)); });
(void)({ const Value t172330 = P14_75541; ({ const Value t172331[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t172333 = ({ const Value t172332[] = {K_75529}; call(G.near6_1563, undefined, t172332, uint32_t(1)); }); ({ const Value t172334[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t172333, undefined, t172334, uint32_t(1)); }); }), Value(false)}; invoke(t172330, NM(259), SITE(114143), t172331, uint32_t(6)); }); });
(void)({ const Value t172335 = g_75539; set(get(K_75529, NM(127), SITE(114144)), NM(72), t172335, SITE(114145)); t172335; });
}
} }
return undefined;
}
// tunercars 101127
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K_75965 = c[0]; Value q2_75966 = c[1]; Value T4_75967 = c[2]; 
Value l_75968 = listed({TX(1760), TX(1762), TX(1832)});
{ double e_75969 = 0.0;
for (; (e_75969 < 2.0); (e_75969 = (e_75969 + 1.0))) {
(void)({ const Value t173598[] = {K_75965, Value(({ double t173599 = (num(get(q2_75966, NM(283), SITE(114860))) - 2.6); (t173599 + (e_75969 * 5.4)); })), get(q2_75966, NM(298), SITE(114861)), element(l_75968, ({ const Value t173600[] = {({ Value t173601 = get(q2_75966, NM(302), SITE(114862)); add(t173601, Value(e_75969)); }), Value(2.0)}; call(G.mod2_1706, undefined, t173600, uint32_t(2)); })), Value((truthy(e_75969) ? (-1.0) : 1.0)), ({ Value t173602 = get(q2_75966, NM(302), SITE(114863)); add(t173602, Value((e_75969 * 3.0))); })}; call(G.park3_3056, undefined, t173598, uint32_t(6)); });
} }
(void)({ const Value t173603[] = {K_75965, get(q2_75966, NM(283), SITE(114864)), Value((num(get(q2_75966, NM(298), SITE(114865))) - 0.5)), Value(3.0), get(q2_75966, NM(302), SITE(114866)), Value(5.0), Value(object())}; call(G.crowd_3055, undefined, t173603, uint32_t(7)); });
if (less(({ const Value t173604[] = {K_75965}; call(G.eve_1652, undefined, t173604, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_75970 = ({ const Value t173605[] = {K_75965, T4_75967}; call(G.at7_3092, undefined, t173605, uint32_t(2)); });
(void)({ const Value t173606 = get(K_75965, NM(127), SITE(114867)); invoke(t173606, NM(54), SITE(114868), nullptr, uint32_t(0)); });
(void)({ const Value t173607 = get(K_75965, NM(127), SITE(114869)); ({ const Value t173608[] = {({ const Value t173609 = P14_75970; ({ const Value t173610[] = {Value(0.0)}; invoke(t173609, NM(300), SITE(114870), t173610, uint32_t(1)); }); }), ({ const Value t173611 = P14_75970; ({ const Value t173612[] = {Value(0.0)}; invoke(t173611, NM(367), SITE(114871), t173612, uint32_t(1)); }); })}; invoke(t173607, NM(120), SITE(114872), t173608, uint32_t(2)); }); });
(void)({ const Value t173613 = get(K_75965, NM(127), SITE(114873)); ({ const Value t173614[] = {Value(1.0), Value(0.18)}; invoke(t173613, NM(122), SITE(114874), t173614, uint32_t(2)); }); });
(void)({ const Value t173615[] = {K_75965, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_75970, NM(361), SITE(114875))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t173616[] = {K_75965}; call(G.eve_1652, undefined, t173616, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t173615, uint32_t(6)); });
(void)({ const Value t173617 = get(K_75965, NM(127), SITE(114876)); invoke(t173617, NM(61), SITE(114877), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// city3 101582
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value X_76123 = c[0]; Value z_76124 = c[1]; Value base9_76125 = c[2]; Value k_76126 = c[3]; Value sd_76127 = c[4]; 
return Value(({ double t173919 = (num(base9_76125) - 0.5); (t173919 + (less(z_76124, Value(9000.0), 1) ? (260.0 * num(({ const Value t173918[] = {sd_76127, add(k_76126, Value(100.0)), X_76123, Value((num(z_76124) * 0.3))}; call(G.ribs2_3142, undefined, t173918, uint32_t(4)); }))) : 0.0)); }));
}
// species 101893
Value w12657(const Call& c) { (void)c;     Value r_76217 = c[0]; 
return (less(r_76217, Value(0.36), 0) ? listed({TX(2244), Value(10.0), Value(18.0)}) : (less(r_76217, Value(0.56), 0) ? listed({TX(6530), Value(8.0), Value(13.0)}) : (less(r_76217, Value(0.74), 0) ? listed({TX(2227), Value(5.0), Value(8.0)}) : (less(r_76217, Value(0.88), 0) ? listed({TX(2270), Value(3.0), Value(5.0)}) : listed({TX(6529), Value(6.0), Value(11.0)})))));
}
// function 103780
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value p_76556 = c.fn->held_()[0]; const Value n3_76558 = c.fn->held_()[1]; Box* t_76557 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_76559 = c[0]; Value i_76560 = c[1]; 
Value a2_76561 = element(p_76556, Jmod((num(add(i_76560, n3_76558)) - 1.0), num(n3_76558))); Value b_76562 = element(p_76556, Jmod(num(add(i_76560, Value(1.0))), num(n3_76558)));
(void)(t_76557->v = ({ Value t174803 = t_76557->v; add(t174803, ({ Value t174802 = (truthy(i_76560) ? TX(2004) : TX(2295)); add(t174802, (truthy(element(q2_76559, 2.0)) ? glue({f12747(a2_76561, q2_76559), TX(8021), ({ const Value t174798[] = {element(q2_76559, 0.0)}; call(G.N4_3201, undefined, t174798, uint32_t(1)); }), TX(25), ({ const Value t174799[] = {element(q2_76559, 1.0)}; call(G.N4_3201, undefined, t174799, uint32_t(1)); }), TX(335), f12747(b_76562, q2_76559), TX(335)}) : glue({({ const Value t174800[] = {element(q2_76559, 0.0)}; call(G.N4_3201, undefined, t174800, uint32_t(1)); }), TX(25), ({ const Value t174801[] = {element(q2_76559, 1.0)}; call(G.N4_3201, undefined, t174801, uint32_t(1)); }), TX(335)}))); })); }));
return undefined;
}
// function 105173
Value w12852(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76864 = c.fn->held_()[0];   
(void)({ const Value t176222 = P14_76864; ({ const Value t176223[] = {({ const Value t176224[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3204, undefined, t176224, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t176222, NM(101), SITE(116157), t176223, uint32_t(2)); }); });
for (Walk t176225(listed({Value(22.0), Value(70.0)})); t176225.next();) { Value x_76866 = t176225.now();
for (Walk t176226(listed({Value((-1.0)), Value(1.0)})); t176226.next();) { Value k_76867 = t176226.now();
(void)({ const Value t176227 = P14_76864; ({ const Value t176228[] = {({ const Value t176229[] = {Value(((num(k_76867) * num(x_76866)) - 13.0)), Value(232.0), Value(((num(k_76867) * num(x_76866)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3204, undefined, t176229, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t176227, NM(101), SITE(116158), t176228, uint32_t(3)); }); });
}
}
(void)({ const Value t176230 = P14_76864; ({ const Value t176231[] = {({ const Value t176232[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3204, undefined, t176232, uint32_t(5)); }), TX(1435), Value(0.5)}; invoke(t176230, NM(101), SITE(116159), t176231, uint32_t(3)); }); });
return undefined;
}
// back 106099
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77020 = c[0]; 
Value e_77021 = ({ const Value t177171[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3205, undefined, t177171, uint32_t(4)); });
(void)({ const Value t177172 = P14_77020; ({ const Value t177173[] = {e_77021, Value(0.9), TX(2299), Value(0.6)}; invoke(t177172, NM(330), SITE(116414), t177173, uint32_t(4)); }); });
(void)({ const Value t177174 = P14_77020; ({ const Value t177175[] = {e_77021, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.4), TX(1435), Value(0.0)}), listed({Value(0.75), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t177174, NM(362), SITE(116415), t177175, uint32_t(4)); }); });
(void)({ const Value t177176 = P14_77020; ({ const Value t177177[] = {({ const Value t177178[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3204, undefined, t177178, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(0.4), TX(1578), Value(0.14)}), listed({Value(1.0), TX(1578), Value(0.0)})})}; invoke(t177176, NM(1709), SITE(116416), t177177, uint32_t(4)); }); });
(void)({ const Value t177179[] = {P14_77020, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3248, undefined, t177179, uint32_t(6)); });
(void)({ const Value t177180 = P14_77020; ({ const Value t177181[] = {({ const Value t177182[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3204, undefined, t177182, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t177180, NM(101), SITE(116417), t177181, uint32_t(2)); }); });
(void)({ const Value t177183 = P14_77020; ({ const Value t177184[] = {({ const Value t177185[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3204, undefined, t177185, uint32_t(5)); }), Value(1.6), TX(1435), Value(0.9)}; invoke(t177183, NM(330), SITE(116418), t177184, uint32_t(4)); }); });
(void)({ const Value t177186 = P14_77020; ({ const Value t177187[] = {TX(8174), Value(1.6), TX(1435), Value(0.9)}; invoke(t177186, NM(330), SITE(116419), t177187, uint32_t(4)); }); });
(void)({ const Value t177188 = P14_77020; ({ const Value t177189[] = {({ const Value t177190[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3203, undefined, t177190, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t177188, NM(101), SITE(116420), t177189, uint32_t(2)); }); });
(void)({ const Value t177191 = P14_77020; ({ const Value t177192[] = {({ const Value t177193[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3203, undefined, t177193, uint32_t(4)); }), Value(0.8), TX(1578), Value(0.7)}; invoke(t177191, NM(330), SITE(116421), t177192, uint32_t(4)); }); });
(void)({ const Value t177194 = P14_77020; ({ const Value t177195[] = {({ const Value t177196[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3205, undefined, t177196, uint32_t(3)); }), TX(2318)}; invoke(t177194, NM(343), SITE(116422), t177195, uint32_t(2)); }); });
(void)({ const Value t177197 = P14_77020; ({ const Value t177198[] = {({ const Value t177199[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3205, undefined, t177199, uint32_t(3)); }), TX(1435)}; invoke(t177197, NM(343), SITE(116423), t177198, uint32_t(2)); }); });
(void)({ const Value t177200 = P14_77020; ({ const Value t177201[] = {({ const Value t177202[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3204, undefined, t177202, uint32_t(5)); }), TX(2317)}; invoke(t177200, NM(101), SITE(116424), t177201, uint32_t(2)); }); });
(void)({ const Value t177203 = P14_77020; ({ const Value t177204[] = {({ const Value t177205[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3204, undefined, t177205, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.15)})})}; invoke(t177203, NM(362), SITE(116425), t177204, uint32_t(4)); }); });
(void)({ const Value t177206 = P14_77020; ({ const Value t177207[] = {TX(8175), Value(0.7), TX(1435), Value(0.7)}; invoke(t177206, NM(330), SITE(116426), t177207, uint32_t(4)); }); });
(void)({ const Value t177208 = P14_77020; ({ const Value t177209[] = {({ const Value t177210[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3205, undefined, t177210, uint32_t(3)); }), TX(2318)}; invoke(t177208, NM(101), SITE(116427), t177209, uint32_t(2)); }); });
(void)({ const Value t177211 = P14_77020; ({ const Value t177212[] = {({ const Value t177213[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3205, undefined, t177213, uint32_t(3)); }), TX(2318)}; invoke(t177211, NM(101), SITE(116428), t177212, uint32_t(2)); }); });
(void)f4077(P14_77020, 118.0, undefined);
return undefined;
}
// back 106512
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77077 = c[0]; 
(void)({ const Value t177498 = P14_77077; ({ const Value t177499[] = {({ const Value t177500[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3204, undefined, t177500, uint32_t(5)); }), Value(1.2), TX(2299), Value(0.8)}; invoke(t177498, NM(330), SITE(116517), t177499, uint32_t(4)); }); });
(void)f4091(P14_77077, 126.0, 146.0, MISSING);
Value f3_77078 = ({ const Value t177501[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_3206, undefined, t177501, uint32_t(5)); });
(void)({ const Value t177502 = P14_77077; ({ const Value t177503[] = {f3_77078, TX(2318)}; invoke(t177502, NM(101), SITE(116518), t177503, uint32_t(2)); }); });
(void)({ const Value t177504 = P14_77077; ({ const Value t177505[] = {f3_77078, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t177504, NM(362), SITE(116519), t177505, uint32_t(4)); }); });
(void)({ const Value t177506 = P14_77077; ({ const Value t177507[] = {f3_77078, Value(0.7), TX(1435), Value(0.7)}; invoke(t177506, NM(330), SITE(116520), t177507, uint32_t(4)); }); });
(void)({ const Value t177508 = P14_77077; ({ const Value t177509[] = {({ const Value t177510[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3204, undefined, t177510, uint32_t(5)); }), TX(2317)}; invoke(t177508, NM(101), SITE(116521), t177509, uint32_t(2)); }); });
(void)({ const Value t177511 = P14_77077; ({ const Value t177512[] = {({ const Value t177513[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3205, undefined, t177513, uint32_t(4)); }), TX(2317)}; invoke(t177511, NM(101), SITE(116522), t177512, uint32_t(2)); }); });
(void)({ const Value t177514 = P14_77077; ({ const Value t177515[] = {({ const Value t177516[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3205, undefined, t177516, uint32_t(4)); }), Value(0.8), TX(1435), Value(0.7)}; invoke(t177514, NM(330), SITE(116523), t177515, uint32_t(4)); }); });
(void)({ const Value t177517 = P14_77077; ({ const Value t177518[] = {({ const Value t177519[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3204, undefined, t177519, uint32_t(5)); }), TX(2304)}; invoke(t177517, NM(101), SITE(116524), t177518, uint32_t(2)); }); });
(void)({ const Value t177520 = P14_77077; ({ const Value t177521[] = {({ const Value t177522[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3204, undefined, t177522, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t177520, NM(101), SITE(116525), t177521, uint32_t(2)); }); });
(void)({ const Value t177523 = P14_77077; ({ const Value t177524[] = {({ const Value t177525[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3203, undefined, t177525, uint32_t(3)); }), TX(22)}; invoke(t177523, NM(101), SITE(116526), t177524, uint32_t(2)); }); });
(void)({ const Value t177526 = P14_77077; ({ const Value t177527[] = {({ const Value t177528[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3203, undefined, t177528, uint32_t(3)); }), TX(1578)}; invoke(t177526, NM(101), SITE(116527), t177527, uint32_t(2)); }); });
(void)f4090(P14_77077, 104.0, made(SHAPE(1880), {Value((-45.0))}));
return undefined;
}
// first 106957
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77175 = c[0]; 
(void)({ const Value t177958[] = {P14_77175, Value(118.0), Value(118.0), TX(2318)}; call(G.deck2_3288, undefined, t177958, uint32_t(4)); });
Value O2_77176 = TX(8222);
(void)({ const Value t177959 = P14_77175; ({ const Value t177960[] = {O2_77176, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t177959, NM(101), SITE(116666), t177960, uint32_t(2)); }); });
(void)({ const Value t177961[] = {P14_77175, O2_77176, Value(function(w12992, "", 0, {P14_77175, O2_77176}, 2))}; call(G.inside7_3211, undefined, t177961, uint32_t(3)); });
return undefined;
}
// first 107134
Value w13008(const Call& c) { (void)c;     Value P14_77217 = c[0]; 
(void)f4099(P14_77217);
return undefined;
}
// first 108358
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77453 = c[0]; Value back4_77454 = c[1]; 
(void)({ const Value t179702[] = {P14_77453, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_3319, undefined, t179702, uint32_t(4)); });
(void)({ const Value t179703 = P14_77453; ({ const Value t179704[] = {TX(8334), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t179703, NM(343), SITE(117241), t179704, uint32_t(2)); }); });
(void)({ const Value t179705 = P14_77453; ({ const Value t179706[] = {TX(8335), Value(4.0), TX(2336), Value(1.0)}; invoke(t179705, NM(1710), SITE(117242), t179706, uint32_t(4)); }); });
(void)({ const Value t179707 = P14_77453; ({ const Value t179708[] = {TX(8336), Value(2.6), TX(2336), Value(1.0)}; invoke(t179707, NM(330), SITE(117243), t179708, uint32_t(4)); }); });
Value e_77455 = ({ const Value t179709[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3205, undefined, t179709, uint32_t(4)); });
(void)f13091(P14_77453, e_77455, back4_77454);
(void)({ const Value t179710 = P14_77453; ({ const Value t179711[] = {TX(8337), Value(1.6), TX(2336), Value(1.0)}; invoke(t179710, NM(330), SITE(117244), t179711, uint32_t(4)); }); });
(void)({ const Value t179712 = P14_77453; ({ const Value t179713[] = {({ const Value t179714[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3204, undefined, t179714, uint32_t(5)); }), TX(1578)}; invoke(t179712, NM(101), SITE(117245), t179713, uint32_t(2)); }); });
if (!truthy(back4_77454)) {
{
for (Walk t179715(listed({Value((-34.0)), Value(34.0)})); t179715.next();) { Value x_77459 = t179715.now();
(void)f4101(P14_77453, x_77459, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t179716 = P14_77453; ({ const Value t179717[] = {({ const Value t179718[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3204, undefined, t179718, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t179716, NM(343), SITE(117246), t179717, uint32_t(2)); }); });
(void)({ const Value t179719 = P14_77453; ({ const Value t179720[] = {({ const Value t179721[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3204, undefined, t179721, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t179719, NM(343), SITE(117247), t179720, uint32_t(2)); }); });
(void)({ const Value t179722 = P14_77453; ({ const Value t179723[] = {({ const Value t179724[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3204, undefined, t179724, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t179722, NM(101), SITE(117248), t179723, uint32_t(2)); }); });
(void)({ const Value t179725 = P14_77453; ({ const Value t179726[] = {({ const Value t179727[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3204, undefined, t179727, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t179725, NM(101), SITE(117249), t179726, uint32_t(2)); }); });
}
}
return undefined;
}
// back 108381
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77460 = c[0]; 
for (Walk t179743(listed({Value((-34.0)), Value(34.0)})); t179743.next();) { Value x_77462 = t179743.now();
{
(void)f4101(P14_77460, x_77462, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t179744 = P14_77460; ({ const Value t179745[] = {({ const Value t179746[] = {Value((num(x_77462) - 25.0)), Value(72.0), add(x_77462, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3204, undefined, t179746, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t179744, NM(101), SITE(117255), t179745, uint32_t(2)); }); });
{ double i_77463 = 0.0;
for (; (i_77463 < 5.0); (i_77463 = (i_77463 + 1.0))) {
(void)({ const Value t179748 = P14_77460; ({ const Value t179749[] = {glue({TX(2295), Value((num(x_77462) - 23.0)), TX(25), Value((80.0 + (i_77463 * 9.0))), TX(2296), add(x_77462, Value(23.0)), TX(25), Value((80.0 + (i_77463 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t179748, NM(330), SITE(117256), t179749, uint32_t(4)); }); });
} }
(void)({ const Value t179750 = P14_77460; ({ const Value t179751[] = {({ const Value t179752[] = {Value((num(x_77462) - 25.0)), Value(72.0), add(x_77462, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3204, undefined, t179752, uint32_t(5)); }), Value(2.2), TX(2336), Value(1.0)}; invoke(t179750, NM(330), SITE(117257), t179751, uint32_t(4)); }); });
}
}
Value t_77461 = ({ const Value t179753[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3204, undefined, t179753, uint32_t(5)); });
(void)({ const Value t179754 = P14_77460; ({ const Value t179755[] = {t_77461, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t179754, NM(101), SITE(117258), t179755, uint32_t(2)); }); });
(void)({ const Value t179756 = P14_77460; ({ const Value t179757[] = {t_77461, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t179756, NM(362), SITE(117259), t179757, uint32_t(4)); }); });
for (Walk t179758(listed({Value((-20.0)), Value(18.0)})); t179758.next();) { Value x_77464 = t179758.now();
(void)({ const Value t179759 = P14_77460; ({ const Value t179760[] = {glue({TX(2295), x_77464, TX(8339), add(x_77464, Value(3.0)), TX(8340)}), Value(0.6), TX(1435), Value(0.4)}; invoke(t179759, NM(330), SITE(117260), t179760, uint32_t(4)); }); });
}
(void)({ const Value t179761 = P14_77460; ({ const Value t179762[] = {t_77461, Value(0.6), TX(1435), Value(0.7)}; invoke(t179761, NM(330), SITE(117261), t179762, uint32_t(4)); }); });
(void)({ const Value t179763[] = {P14_77460, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8233), Value(false), Value(2.0)}; call(G.lam_5873, undefined, t179763, uint32_t(5)); });
(void)({ const Value t179764 = P14_77460; ({ const Value t179765[] = {({ const Value t179766[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3204, undefined, t179766, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t179764, NM(101), SITE(117262), t179765, uint32_t(3)); }); });
return undefined;
}
// bonnet 109120
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77624 = c[0]; 
Value d_77625 = ({ const Value t180805[] = {TX(8514)}; call(G.s_3333, undefined, t180805, uint32_t(1)); });
(void)({ const Value t180806 = P14_77624; ({ const Value t180807[] = {d_77625}; invoke(t180806, NM(101), SITE(117594), t180807, uint32_t(1)); }); });
(void)({ const Value t180808 = P14_77624; ({ const Value t180809[] = {d_77625, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.52)})})}; invoke(t180808, NM(362), SITE(117595), t180809, uint32_t(4)); }); });
(void)({ const Value t180810 = P14_77624; ({ const Value t180811[] = {({ const Value t180812[] = {TX(8515)}; call(G.s_3333, undefined, t180812, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180810, NM(330), SITE(117596), t180811, uint32_t(4)); }); });
(void)({ const Value t180813 = P14_77624; ({ const Value t180814[] = {({ const Value t180815[] = {TX(8516)}; call(G.s_3333, undefined, t180815, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180813, NM(330), SITE(117597), t180814, uint32_t(4)); }); });
return undefined;
}
// pane5 111052
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78172 = c[0]; Value frame5_78173 = c[1]; Value glass3_78174 = c[2]; Value y02_78175 = c[3]; Value y12_78176 = c[4]; 
(void)({ const Value t184787 = P14_78172; ({ const Value t184788[] = {frame5_78173, TX(1435)}; invoke(t184787, NM(101), SITE(118961), t184788, uint32_t(2)); }); });
(void)({ const Value t184789 = P14_78172; ({ const Value t184790[] = {glass3_78174, y02_78175, y12_78176, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1421)}), listed({Value(1.0), G.PANE_3366})})}; invoke(t184789, NM(362), SITE(118962), t184790, uint32_t(4)); }); });
return undefined;
}
// front 111872
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78410 = c[0]; 
(void)({ const Value t186499 = P14_78410; ({ const Value t186500[] = {({ const Value t186501[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box5_3363, undefined, t186501, uint32_t(4)); }), TX(1435)}; invoke(t186499, NM(101), SITE(119547), t186500, uint32_t(2)); }); });
(void)({ const Value t186502 = P14_78410; ({ const Value t186503[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t186502, NM(650), SITE(119548), t186503, uint32_t(3)); }); });
(void)({ const Value t186504[] = {P14_78410, ({ const Value t186505[] = {G.E57f_3395}; call(G.half2_3358, undefined, t186505, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3365, undefined, t186504, uint32_t(6)); });
(void)({ const Value t186506[] = {P14_78410, ({ const Value t186507[] = {TX(9584)}; call(G.half2_3358, undefined, t186507, uint32_t(1)); }), ({ const Value t186508[] = {TX(9585)}; call(G.half2_3358, undefined, t186508, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3367, undefined, t186506, uint32_t(5)); });
(void)({ const Value t186509 = P14_78410; ({ const Value t186510[] = {({ const Value t186511[] = {TX(9586)}; call(G.shut_3360, undefined, t186511, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186509, NM(343), SITE(119549), t186510, uint32_t(3)); }); });
(void)({ const Value t186512 = P14_78410; ({ const Value t186513[] = {({ const Value t186514[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box5_3363, undefined, t186514, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t186512, NM(101), SITE(119550), t186513, uint32_t(3)); }); });
(void)({ const Value t186515 = P14_78410; ({ const Value t186516[] = {({ const Value t186517[] = {TX(9587)}; call(G.run4_3361, undefined, t186517, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t186515, NM(330), SITE(119551), t186516, uint32_t(4)); }); });
(void)({ const Value t186518 = P14_78410; ({ const Value t186519[] = {({ const Value t186520[] = {TX(9588)}; call(G.run4_3361, undefined, t186520, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t186518, NM(330), SITE(119552), t186519, uint32_t(4)); }); });
Value b_78411 = ({ const Value t186521[] = {TX(9589)}; call(G.half2_3358, undefined, t186521, uint32_t(1)); });
(void)({ const Value t186522 = P14_78410; ({ const Value t186523[] = {b_78411, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.34)}), listed({Value(0.6), TX(1368), Value(0.18)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t186522, NM(362), SITE(119553), t186523, uint32_t(4)); }); });
(void)({ const Value t186524 = P14_78410; ({ const Value t186525[] = {({ const Value t186526[] = {TX(9590)}; call(G.run4_3361, undefined, t186526, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186524, NM(1710), SITE(119554), t186525, uint32_t(4)); }); });
(void)({ const Value t186527 = P14_78410; ({ const Value t186528[] = {({ const Value t186529[] = {TX(9591)}; call(G.run4_3361, undefined, t186529, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186527, NM(1710), SITE(119555), t186528, uint32_t(4)); }); });
(void)({ const Value t186530 = P14_78410; ({ const Value t186531[] = {({ const Value t186532[] = {TX(9592)}; call(G.shut_3360, undefined, t186532, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.34)})})}; invoke(t186530, NM(1711), SITE(119556), t186531, uint32_t(4)); }); });
(void)({ const Value t186533 = P14_78410; ({ const Value t186534[] = {({ const Value t186535[] = {TX(9593)}; call(G.half2_3358, undefined, t186535, uint32_t(1)); }), TX(1435)}; invoke(t186533, NM(101), SITE(119557), t186534, uint32_t(2)); }); });
for (Walk t186536(listed({Value(57.6), Value(61.6)})); t186536.next();) { Value y_78413 = t186536.now();
(void)({ const Value t186537 = P14_78410; ({ const Value t186538[] = {({ const Value t186539[] = {glue({TX(8634), y_78413, TX(9594), y_78413, TX(9594), add(y_78413, Value(2.6)), TX(8635), add(y_78413, Value(2.6)), TX(1408)})}; call(G.half2_3358, undefined, t186539, uint32_t(1)); }), y_78413, add(y_78413, Value(2.6)), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1368)})})}; invoke(t186537, NM(362), SITE(119558), t186538, uint32_t(4)); }); });
}
(void)({ const Value t186540 = P14_78410; ({ const Value t186541[] = {({ const Value t186542[] = {TX(9595)}; call(G.half2_3358, undefined, t186542, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t186540, NM(362), SITE(119559), t186541, uint32_t(4)); }); });
Value L2_78412 = TX(9596);
(void)({ const Value t186543 = P14_78410; ({ const Value t186544[] = {({ const Value t186545[] = {TX(9597)}; call(G.shut_3360, undefined, t186545, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t186543, NM(343), SITE(119560), t186544, uint32_t(3)); }); });
(void)({ const Value t186546 = P14_78410; ({ const Value t186547[] = {TX(318), ({ const Value t186548[] = {L2_78412}; call(G.shut_3360, undefined, t186548, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t186546, NM(383), SITE(119561), t186547, uint32_t(3)); }); });
(void)({ const Value t186549 = P14_78410; ({ const Value t186550[] = {({ const Value t186551[] = {L2_78412}; call(G.shut_3360, undefined, t186551, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t186549, NM(1711), SITE(119562), t186550, uint32_t(4)); }); });
(void)({ const Value t186552 = P14_78410; ({ const Value t186553[] = {({ const Value t186554[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3362, undefined, t186554, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.45)}; invoke(t186552, NM(1710), SITE(119563), t186553, uint32_t(4)); }); });
(void)({ const Value t186555 = P14_78410; ({ const Value t186556[] = {({ const Value t186557[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3362, undefined, t186557, uint32_t(3)); }), TX(1578), Value(0.4)}; invoke(t186555, NM(343), SITE(119564), t186556, uint32_t(3)); }); });
(void)({ const Value t186558 = P14_78410; ({ const Value t186559[] = {({ const Value t186560[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3362, undefined, t186560, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.35)}; invoke(t186558, NM(1710), SITE(119565), t186559, uint32_t(4)); }); });
for (Walk t186561(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t186561.next();) { Value x_78414 = t186561.now();
(void)({ const Value t186562 = P14_78410; ({ const Value t186563[] = {glue({TX(2295), x_78414, TX(9598)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t186562, NM(1710), SITE(119566), t186563, uint32_t(4)); }); });
}
(void)({ const Value t186564 = P14_78410; ({ const Value t186565[] = {({ const Value t186566[] = {TX(9599)}; call(G.shut_3360, undefined, t186566, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t186564, NM(343), SITE(119567), t186565, uint32_t(2)); }); });
(void)({ const Value t186567 = P14_78410; ({ const Value t186568[] = {({ const Value t186569[] = {TX(9600)}; call(G.half2_3358, undefined, t186569, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t186567, NM(362), SITE(119568), t186568, uint32_t(4)); }); });
(void)({ const Value t186570 = P14_78410; ({ const Value t186571[] = {({ const Value t186572[] = {TX(9601)}; call(G.arch_3359, undefined, t186572, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t186570, NM(330), SITE(119569), t186571, uint32_t(4)); }); });
(void)({ const Value t186573 = P14_78410; ({ const Value t186574[] = {({ const Value t186575[] = {TX(9602)}; call(G.arch_3359, undefined, t186575, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.7)}; invoke(t186573, NM(330), SITE(119570), t186574, uint32_t(4)); }); });
(void)({ const Value t186576 = P14_78410; ({ const Value t186577[] = {({ const Value t186578[] = {TX(9603)}; call(G.shut_3360, undefined, t186578, uint32_t(1)); }), TX(1435)}; invoke(t186576, NM(343), SITE(119571), t186577, uint32_t(2)); }); });
(void)({ const Value t186579 = P14_78410; ({ const Value t186580[] = {TX(1738), ({ const Value t186581[] = {TX(9604)}; call(G.shut_3360, undefined, t186581, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t186579, NM(383), SITE(119572), t186580, uint32_t(3)); }); });
(void)({ const Value t186582 = P14_78410; ({ const Value t186583[] = {({ const Value t186584[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3362, undefined, t186584, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t186582, NM(1710), SITE(119573), t186583, uint32_t(4)); }); });
(void)({ const Value t186585 = P14_78410; ({ const Value t186586[] = {({ const Value t186587[] = {TX(9605)}; call(G.half2_3358, undefined, t186587, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t186585, NM(362), SITE(119574), t186586, uint32_t(4)); }); });
(void)({ const Value t186588 = P14_78410; ({ const Value t186589[] = {({ const Value t186590[] = {TX(9606)}; call(G.shut_3360, undefined, t186590, uint32_t(1)); }), TX(1427)}; invoke(t186588, NM(343), SITE(119575), t186589, uint32_t(2)); }); });
for (Walk t186591(listed({Value(27.0), Value(30.0)})); t186591.next();) { Value y_78415 = t186591.now();
(void)({ const Value t186592 = P14_78410; ({ const Value t186593[] = {glue({TX(9607), y_78415, TX(9608)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t186592, NM(330), SITE(119576), t186593, uint32_t(4)); }); });
}
(void)({ const Value t186594 = P14_78410; ({ const Value t186595[] = {({ const Value t186596[] = {TX(9609)}; call(G.half2_3358, undefined, t186596, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t186594, NM(362), SITE(119577), t186595, uint32_t(4)); }); });
(void)({ const Value t186597 = P14_78410; ({ const Value t186598[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t186597, NM(676), SITE(119578), t186598, uint32_t(4)); }); });
(void)({ const Value t186599 = P14_78410; ({ const Value t186600[] = {({ const Value t186601[] = {TX(9610)}; call(G.run4_3361, undefined, t186601, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186599, NM(1710), SITE(119579), t186600, uint32_t(4)); }); });
return undefined;
}
// c2 112880
Value f13306(double x_78562, double y_78563, double r_78564, Value k_78565, Value l_78566, Value P14_78555) { Globals& G = *now_; 
Value m3_78567 = (truthy(x_78562) ? TX(587) : TX(1360));
(void)({ const Value t188629 = P14_78555; const Value t188630 = element(t188629, m3_78567); ({ const Value t188631[] = {({ const Value t188632[] = {Value(x_78562), Value(y_78563), Value(r_78564)}; call(G.ov2_3362, undefined, t188632, uint32_t(3)); }), TX(1434)}; call(t188630, t188629, t188631, uint32_t(2)); }); });
(void)({ const Value t188633 = P14_78555; const Value t188634 = element(t188633, (truthy(x_78562) ? TX(9997) : TX(1369))); ({ const Value t188635[] = {({ const Value t188636[] = {Value(x_78562), Value(y_78563), Value(r_78564)}; call(G.ov2_3362, undefined, t188636, uint32_t(3)); }), Value((y_78563 - r_78564)), Value((y_78563 + r_78564)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; call(t188634, t188633, t188635, uint32_t(4)); }); });
(void)({ const Value t188637 = P14_78555; const Value t188638 = element(t188637, (truthy(x_78562) ? TX(8025) : TX(6147))); ({ const Value t188639[] = {({ const Value t188640[] = {Value(x_78562), Value(y_78563), Value(r_78564)}; call(G.ov2_3362, undefined, t188640, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.6)}; call(t188638, t188637, t188639, uint32_t(4)); }); });
(void)({ const Value t188641 = P14_78555; ({ const Value t188642[] = {k_78565, ({ const Value t188643[] = {Value(x_78562), Value(y_78563), Value((r_78564 * 0.82))}; call(G.ov2_3362, undefined, t188643, uint32_t(3)); }), l_78566}; invoke(t188641, NM(383), SITE(120244), t188642, uint32_t(3)); }); });
return undefined;
}
// g 114226
Value f13364(double d_78878) { Globals& G = *now_; 
return ({ const Value t190967[] = {glue({TX(2313), Value((53.4 + d_78878)), TX(10468), Value((54.0 + d_78878)), TX(10469), Value((54.6 + d_78878)), TX(335), Value((61.0 - d_78878)), TX(10470), Value((62.4 - d_78878)), TX(10471), Value((64.6 - d_78878)), TX(25), Value((76.0 - d_78878)), TX(10472), Value((78.0 - d_78878)), TX(10263), Value((78.8 - d_78878)), TX(2344), Value((78.9 - d_78878))})}; call(G.sym_3410, undefined, t190967, uint32_t(1)); });
}
// function 114833
Value w13390(const Call& c) { (void)c;     const Value t192024 = listOf(c[0]); Value q2_79021 = element(t192024, 0.0); Value a2_79022 = element(t192024, 1.0); 
return listed({q2_79021, (less(a2_79022, Value(0.0), 0) ? TX(1578) : TX(1435)), Value(std::fabs(num(a2_79022)))});
}
// bonnet 115481
Value w13430(const Call& c) { (void)c;     Value P14_79242 = c[0]; 
Value d_79243 = TX(10913);
(void)({ const Value t193079 = P14_79242; ({ const Value t193080[] = {d_79243, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t193079, NM(362), SITE(121956), t193080, uint32_t(4)); }); });
(void)({ const Value t193081 = P14_79242; ({ const Value t193082[] = {TX(10914), Value(0.8), TX(1427), Value(0.5)}; invoke(t193081, NM(330), SITE(121957), t193082, uint32_t(4)); }); });
(void)({ const Value t193083 = P14_79242; ({ const Value t193084[] = {TX(10915), Value(0.8), TX(1427), Value(0.5)}; invoke(t193083, NM(330), SITE(121958), t193084, uint32_t(4)); }); });
(void)({ const Value t193085 = P14_79242; ({ const Value t193086[] = {TX(10916), Value(0.8), TX(1435), Value(0.9)}; invoke(t193085, NM(330), SITE(121959), t193086, uint32_t(4)); }); });
(void)({ const Value t193087 = P14_79242; ({ const Value t193088[] = {TX(10917), Value(0.8), TX(1435), Value(0.9)}; invoke(t193087, NM(330), SITE(121960), t193088, uint32_t(4)); }); });
return undefined;
}
// bonnet 116149
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79383 = c[0]; 
for (Walk t194229(listed({Value((-1.0)), Value(1.0)})); t194229.next();) { Value s2_79385 = t194229.now();
{
Value d_79387 = glue({TX(2295), Value(f13455(9.0, s2_79385)), TX(11117), Value(f13455(12.0, s2_79385)), TX(11118), Value(f13455(18.0, s2_79385)), TX(11119), Value(f13455(24.0, s2_79385)), TX(11120), Value(f13455(31.0, s2_79385)), TX(11121), Value(f13455(36.0, s2_79385)), TX(11122), Value(f13455(38.0, s2_79385)), TX(11123), Value(f13455(10.0, s2_79385)), TX(11124)});
(void)({ const Value t194230 = P14_79383; ({ const Value t194231[] = {d_79387, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1648)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t194230, NM(362), SITE(122391), t194231, uint32_t(4)); }); });
(void)({ const Value t194232 = P14_79383; ({ const Value t194233[] = {d_79387, Value(0.35), TX(2299), Value(0.6)}; invoke(t194232, NM(330), SITE(122392), t194233, uint32_t(4)); }); });
(void)({ const Value t194234 = P14_79383; ({ const Value t194235[] = {glue({TX(2295), Value(f13455(14.0, s2_79385)), TX(11125), Value(f13455(20.0, s2_79385)), TX(11126)}), Value(1.0), TX(2317), Value(1.0)}; invoke(t194234, NM(330), SITE(122393), t194235, uint32_t(4)); }); });
(void)({ const Value t194236 = P14_79383; ({ const Value t194237[] = {({ const Value t194238[] = {Value(f13455(20.4, s2_79385)), Value((-16.6)), Value(3.3)}; call(G.el_3445, undefined, t194238, uint32_t(3)); }), TX(2336)}; invoke(t194236, NM(101), SITE(122394), t194237, uint32_t(2)); }); });
(void)({ const Value t194239 = P14_79383; ({ const Value t194240[] = {({ const Value t194241[] = {Value(f13455(20.4, s2_79385)), Value((-16.6)), Value(3.3)}; call(G.el_3445, undefined, t194241, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t194239, NM(362), SITE(122395), t194240, uint32_t(4)); }); });
(void)({ const Value t194242 = P14_79383; ({ const Value t194243[] = {({ const Value t194244[] = {Value(f13455(20.4, s2_79385)), Value((-16.6)), Value(3.3)}; call(G.el_3445, undefined, t194244, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t194242, NM(330), SITE(122396), t194243, uint32_t(4)); }); });
}
}
Value b_79384 = TX(11127);
(void)({ const Value t194245 = P14_79383; ({ const Value t194246[] = {b_79384, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t194245, NM(362), SITE(122397), t194246, uint32_t(4)); }); });
(void)({ const Value t194247 = P14_79383; ({ const Value t194248[] = {b_79384, Value(0.4), TX(2299), Value(0.6)}; invoke(t194247, NM(330), SITE(122398), t194248, uint32_t(4)); }); });
for (Walk t194249(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t194249.next();) { const Value t194250 = listOf(t194249.now()); Value x02_79389 = element(t194250, 0.0); Value x12_79390 = element(t194250, 1.0);
(void)({ const Value t194251 = P14_79383; ({ const Value t194252[] = {glue({TX(2295), x02_79389, TX(11128), Value((num(add(x02_79389, x12_79390)) / 2.0)), TX(11129), x12_79390, TX(11130)}), Value(0.4), ((equal(x02_79389, Value(10.0)) || equal(x02_79389, Value(56.0))) ? TX(1427) : TX(1368)), Value(0.7)}; invoke(t194251, NM(330), SITE(122399), t194252, uint32_t(4)); }); });
}
(void)({ const Value t194253 = P14_79383; ({ const Value t194254[] = {TX(11131), Value(0.4), TX(1368), Value(0.6)}; invoke(t194253, NM(330), SITE(122400), t194254, uint32_t(4)); }); });
return undefined;
}
// draw 116377
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79432 = c[0]; 
Value d_79433 = TX(11207);
(void)({ const Value t194608 = P14_79432; ({ const Value t194609[] = {d_79433, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t194608, NM(101), SITE(122539), t194609, uint32_t(2)); }); });
(void)({ const Value t194610 = P14_79432; ({ const Value t194611[] = {d_79433, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t194610, NM(362), SITE(122540), t194611, uint32_t(4)); }); });
(void)({ const Value t194612 = P14_79432; ({ const Value t194613[] = {d_79433, Value(0.45), TX(1435), Value(0.85)}; invoke(t194612, NM(330), SITE(122541), t194613, uint32_t(4)); }); });
(void)({ const Value t194614 = P14_79432; ({ const Value t194615[] = {TX(11208), Value(0.35), TX(1435), Value(0.7)}; invoke(t194614, NM(330), SITE(122542), t194615, uint32_t(4)); }); });
(void)({ const Value t194616[] = {P14_79432, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3455, undefined, t194616, uint32_t(5)); });
(void)({ const Value t194617 = P14_79432; ({ const Value t194618[] = {({ const Value t194619[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3445, undefined, t194619, uint32_t(3)); }), TX(1435)}; invoke(t194617, NM(101), SITE(122543), t194618, uint32_t(2)); }); });
(void)({ const Value t194620 = P14_79432; ({ const Value t194621[] = {({ const Value t194622[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3445, undefined, t194622, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t194620, NM(330), SITE(122544), t194621, uint32_t(4)); }); });
return undefined;
}
// draw 117243
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79690 = c[0]; 
(void)({ const Value t196100 = P14_79690; ({ const Value t196101[] = {({ const Value t196102[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t196102, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t196100, NM(330), SITE(123117), t196101, uint32_t(4)); }); });
(void)({ const Value t196103 = P14_79690; ({ const Value t196104[] = {({ const Value t196105[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3412, undefined, t196105, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t196103, NM(330), SITE(123118), t196104, uint32_t(4)); }); });
(void)({ const Value t196106 = P14_79690; ({ const Value t196107[] = {({ const Value t196108[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3412, undefined, t196108, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t196106, NM(330), SITE(123119), t196107, uint32_t(4)); }); });
{ double i_79691 = 0.0;
for (; (i_79691 < 44.0); (i_79691 = (i_79691 + 1.0))) {
{
double a2_79692 = (i_79691 * 0.1428); double r_79693 = (18.3 + (Jmod(i_79691, 3.0) * 0.35));
(void)({ const Value t196110 = P14_79690; ({ const Value t196111[] = {glue({TX(2295), ({ const Value t196112 = Value((r_79693 * std::cos(a2_79692))); ({ const Value t196113[] = {Value(2.0)}; invoke(t196112, NM(81), SITE(123120), t196113, uint32_t(1)); }); }), TX(25), ({ const Value t196114 = Value((r_79693 * std::sin(a2_79692))); ({ const Value t196115[] = {Value(2.0)}; invoke(t196114, NM(81), SITE(123121), t196115, uint32_t(1)); }); }), TX(2296), ({ const Value t196116 = Value((r_79693 * std::cos((a2_79692 + 0.1)))); ({ const Value t196117[] = {Value(2.0)}; invoke(t196116, NM(81), SITE(123122), t196117, uint32_t(1)); }); }), TX(25), ({ const Value t196118 = Value((r_79693 * std::sin((a2_79692 + 0.1)))); ({ const Value t196119[] = {Value(2.0)}; invoke(t196118, NM(81), SITE(123123), t196119, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t196110, NM(330), SITE(123124), t196111, uint32_t(4)); }); });
}
} }
for (Walk t196120(listed({Value(8.0), Value(172.0), Value(270.0)})); t196120.next();) { Value a2_79694 = t196120.now();
{
double c2_79695 = std::cos(((num(a2_79694) * M_PI) / 180.0)); double s2_79696 = std::sin(((num(a2_79694) * M_PI) / 180.0)); Value S37_79698 = glue({TX(2295), f13498(4.0, 3.4, c2_79695, s2_79696), TX(2312), f13498(9.0, 2.0, c2_79695, s2_79696), TX(335), f13498(13.0, 1.9, c2_79695, s2_79696), TX(335), f13498(18.2, 2.8, c2_79695, s2_79696), TX(2296), f13498(18.2, (-2.8), c2_79695, s2_79696), TX(2312), f13498(13.0, (-1.9), c2_79695, s2_79696), TX(335), f13498(9.0, (-2.0), c2_79695, s2_79696), TX(335), f13498(4.0, (-3.4), c2_79695, s2_79696), TX(2297)});
(void)({ const Value t196121 = P14_79690; ({ const Value t196122[] = {S37_79698, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t196121, NM(101), SITE(123125), t196122, uint32_t(2)); }); });
(void)({ const Value t196123 = P14_79690; ({ const Value t196124[] = {S37_79698, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t196123, NM(330), SITE(123126), t196124, uint32_t(4)); }); });
(void)({ const Value t196125 = P14_79690; ({ const Value t196126[] = {glue({TX(2295), f13498(11.0, 0.8, c2_79695, s2_79696), TX(2296), f13498(15.4, 0.9, c2_79695, s2_79696), TX(2296), f13498(15.4, (-0.9), c2_79695, s2_79696), TX(2296), f13498(11.0, (-0.8), c2_79695, s2_79696), TX(2297)}), TX(1435)}; invoke(t196125, NM(101), SITE(123127), t196126, uint32_t(2)); }); });
}
}
(void)({ const Value t196127 = P14_79690; ({ const Value t196128[] = {({ const Value t196129[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3412, undefined, t196129, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t196127, NM(101), SITE(123128), t196128, uint32_t(2)); }); });
(void)({ const Value t196130 = P14_79690; ({ const Value t196131[] = {({ const Value t196132[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3412, undefined, t196132, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t196130, NM(362), SITE(123129), t196131, uint32_t(4)); }); });
(void)({ const Value t196133 = P14_79690; ({ const Value t196134[] = {({ const Value t196135[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3412, undefined, t196135, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t196133, NM(330), SITE(123130), t196134, uint32_t(4)); }); });
(void)({ const Value t196136 = P14_79690; ({ const Value t196137[] = {({ const Value t196138[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3412, undefined, t196138, uint32_t(3)); }), Value(0.25), TX(1435), Value(0.6)}; invoke(t196136, NM(330), SITE(123131), t196137, uint32_t(4)); }); });
(void)({ const Value t196139 = P14_79690; ({ const Value t196140[] = {({ const Value t196141[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3412, undefined, t196141, uint32_t(3)); }), TX(2336)}; invoke(t196139, NM(101), SITE(123132), t196140, uint32_t(2)); }); });
(void)({ const Value t196142 = P14_79690; ({ const Value t196143[] = {({ const Value t196144[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3412, undefined, t196144, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t196142, NM(101), SITE(123133), t196143, uint32_t(2)); }); });
return undefined;
}
// rear 117490
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79763 = c[0]; 
Value D9_79764 = ({ const Value t196557[] = {G.B39_3479}; call(G.sym_3410, undefined, t196557, uint32_t(1)); });
(void)({ const Value t196558 = P14_79763; ({ const Value t196559[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t196558, NM(650), SITE(123296), t196559, uint32_t(3)); }); });
(void)({ const Value t196560[] = {P14_79763, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3416, undefined, t196560, uint32_t(4)); });
(void)({ const Value t196561 = P14_79763; ({ const Value t196562[] = {D9_79764}; invoke(t196561, NM(101), SITE(123297), t196562, uint32_t(1)); }); });
(void)({ const Value t196563[] = {P14_79763, D9_79764, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3414, undefined, t196563, uint32_t(5)); });
(void)({ const Value t196564[] = {P14_79763, D9_79764, Value(52.0), Value(60.0), Value(66.0), TX(1368), Value(0.5)}; call(G.band4_3415, undefined, t196564, uint32_t(7)); });
(void)({ const Value t196565[] = {P14_79763, D9_79764, Value(32.0), Value(38.0), Value(43.0), TX(1368), Value(0.22)}; call(G.band4_3415, undefined, t196565, uint32_t(7)); });
Value W6_79765 = TX(11585);
(void)({ const Value t196566[] = {P14_79763, W6_79765, TX(11586), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3417, undefined, t196566, uint32_t(6)); });
{ double y_79770 = 109.0;
for (; (y_79770 < 133.0); (void)(y_79770 = (y_79770 + 2.0))) {
(void)({ const Value t196568 = P14_79763; ({ const Value t196569[] = {glue({TX(2295), Value((-(56.4 - ((y_79770 - 109.0) * 0.37)))), TX(25), Value(y_79770), TX(2314), Value((y_79770 - 1.4)), TX(335), Value((56.4 - ((y_79770 - 109.0) * 0.37))), TX(25), Value(y_79770)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t196568, NM(330), SITE(123298), t196569, uint32_t(4)); }); });
} }
(void)({ const Value t196570 = P14_79763; ({ const Value t196571[] = {TX(11587), Value(0.4), TX(2299), Value(0.35)}; invoke(t196570, NM(1710), SITE(123299), t196571, uint32_t(4)); }); });
(void)({ const Value t196572 = P14_79763; ({ const Value t196573[] = {TX(11588), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t196572, NM(362), SITE(123300), t196573, uint32_t(4)); }); });
Value K_79766 = TX(11589);
(void)({ const Value t196574 = P14_79763; ({ const Value t196575[] = {TX(11590), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.06)})})}; invoke(t196574, NM(362), SITE(123301), t196575, uint32_t(4)); }); });
(void)({ const Value t196576 = P14_79763; ({ const Value t196577[] = {TX(11591), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1427), Value(0.05)}), listed({Value(0.7), TX(1427), Value(0.16)}), listed({Value(1.0), TX(1648), Value(0.34)})})}; invoke(t196576, NM(362), SITE(123302), t196577, uint32_t(4)); }); });
(void)({ const Value t196578 = P14_79763; ({ const Value t196579[] = {K_79766, Value(0.55), TX(2299), Value(0.85)}; invoke(t196578, NM(1710), SITE(123303), t196579, uint32_t(4)); }); });
(void)({ const Value t196580 = P14_79763; ({ const Value t196581[] = {TX(11592), Value(0.35), TX(2299), Value(0.4)}; invoke(t196580, NM(330), SITE(123304), t196581, uint32_t(4)); }); });
(void)({ const Value t196582 = P14_79763; ({ const Value t196583[] = {({ const Value t196584[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3412, undefined, t196584, uint32_t(3)); }), TX(1427)}; invoke(t196582, NM(101), SITE(123305), t196583, uint32_t(2)); }); });
(void)({ const Value t196585 = P14_79763; ({ const Value t196586[] = {({ const Value t196587[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3412, undefined, t196587, uint32_t(3)); }), TX(2336)}; invoke(t196585, NM(101), SITE(123306), t196586, uint32_t(2)); }); });
(void)({ const Value t196588 = P14_79763; ({ const Value t196589[] = {({ const Value t196590[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box6_3413, undefined, t196590, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t196588, NM(101), SITE(123307), t196589, uint32_t(3)); }); });
Value L2_79767 = TX(11593);
(void)({ const Value t196591 = P14_79763; ({ const Value t196592[] = {L2_79767, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t196591, NM(343), SITE(123308), t196592, uint32_t(2)); }); });
(void)({ const Value t196593 = P14_79763; ({ const Value t196594[] = {TX(23), TX(11594), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t196593, NM(383), SITE(123309), t196594, uint32_t(3)); }); });
(void)({ const Value t196595 = P14_79763; ({ const Value t196596[] = {TX(1738), TX(11595), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t196595, NM(383), SITE(123310), t196596, uint32_t(3)); }); });
(void)({ const Value t196597 = P14_79763; ({ const Value t196598[] = {TX(2329), TX(11596), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t196597, NM(383), SITE(123311), t196598, uint32_t(3)); }); });
{ double y_79771 = 75.0;
for (; (y_79771 < 84.0); (void)(y_79771 = (y_79771 + 1.4))) {
(void)({ const Value t196600 = P14_79763; ({ const Value t196601[] = {glue({TX(2295), Value((47.0 + ((y_79771 - 73.0) * 0.4))), TX(25), Value(y_79771), TX(11597), Value((y_79771 + 1.0))}), Value(0.2), TX(1435), Value(0.35)}; invoke(t196600, NM(1710), SITE(123312), t196601, uint32_t(4)); }); });
} }
(void)({ const Value t196602 = P14_79763; ({ const Value t196603[] = {L2_79767, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t196602, NM(1711), SITE(123313), t196603, uint32_t(4)); }); });
(void)({ const Value t196604 = P14_79763; ({ const Value t196605[] = {L2_79767, Value(0.5), TX(2299), Value(0.85)}; invoke(t196604, NM(1710), SITE(123314), t196605, uint32_t(4)); }); });
(void)({ const Value t196606 = P14_79763; ({ const Value t196607[] = {TX(11598), Value(0.5), TX(2299), Value(0.7)}; invoke(t196606, NM(1710), SITE(123315), t196607, uint32_t(4)); }); });
(void)({ const Value t196608 = P14_79763; ({ const Value t196609[] = {TX(11599), Value(0.4), TX(2299), Value(0.5)}; invoke(t196608, NM(1710), SITE(123316), t196609, uint32_t(4)); }); });
(void)({ const Value t196610 = P14_79763; ({ const Value t196611[] = {TX(11600), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t196610, NM(1711), SITE(123317), t196611, uint32_t(4)); }); });
Value N8_79768 = TX(11601);
(void)({ const Value t196612 = P14_79763; ({ const Value t196613[] = {N8_79768, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1368), Value(0.24)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t196612, NM(362), SITE(123318), t196613, uint32_t(4)); }); });
(void)({ const Value t196614 = P14_79763; ({ const Value t196615[] = {TX(11602), Value(0.4), TX(2299), Value(0.6)}; invoke(t196614, NM(330), SITE(123319), t196615, uint32_t(4)); }); });
(void)({ const Value t196616 = P14_79763; ({ const Value t196617[] = {({ const Value t196618[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box6_3413, undefined, t196618, uint32_t(5)); }), TX(1435)}; invoke(t196616, NM(101), SITE(123320), t196617, uint32_t(2)); }); });
for (Walk t196619(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t196619.next();) { Value x_79772 = t196619.now();
(void)({ const Value t196620 = P14_79763; ({ const Value t196621[] = {({ const Value t196622[] = {x_79772, Value(44.6), Value(1.0), Value(1.9)}; call(G.box6_3413, undefined, t196622, uint32_t(4)); }), TX(1427)}; invoke(t196620, NM(101), SITE(123321), t196621, uint32_t(2)); }); });
}
(void)({ const Value t196623 = P14_79763; ({ const Value t196624[] = {TX(11603), Value(0.35), TX(2299), Value(0.45)}; invoke(t196623, NM(330), SITE(123322), t196624, uint32_t(4)); }); });
(void)({ const Value t196625 = P14_79763; ({ const Value t196626[] = {TX(11604), Value(0.4), TX(2299), Value(0.45)}; invoke(t196625, NM(1710), SITE(123323), t196626, uint32_t(4)); }); });
(void)({ const Value t196627 = P14_79763; ({ const Value t196628[] = {TX(11605), Value(0.5), TX(1648), Value(0.8)}; invoke(t196627, NM(330), SITE(123324), t196628, uint32_t(4)); }); });
(void)({ const Value t196629 = P14_79763; ({ const Value t196630[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t196629, NM(676), SITE(123325), t196630, uint32_t(4)); }); });
(void)({ const Value t196631 = P14_79763; ({ const Value t196632[] = {TX(11606), TX(1435)}; invoke(t196631, NM(101), SITE(123326), t196632, uint32_t(2)); }); });
(void)({ const Value t196633 = P14_79763; ({ const Value t196634[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t196633, NM(257), SITE(123327), t196634, uint32_t(5)); }); });
Value G14_79769 = TX(11607);
(void)({ const Value t196635 = P14_79763; ({ const Value t196636[] = {({ const Value t196637[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box6_3413, undefined, t196637, uint32_t(4)); }), TX(1427)}; invoke(t196635, NM(101), SITE(123328), t196636, uint32_t(2)); }); });
(void)({ const Value t196638 = P14_79763; ({ const Value t196639[] = {G14_79769}; invoke(t196638, NM(101), SITE(123329), t196639, uint32_t(1)); }); });
(void)({ const Value t196640 = P14_79763; ({ const Value t196641[] = {G14_79769, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(0.6), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t196640, NM(362), SITE(123330), t196641, uint32_t(4)); }); });
(void)({ const Value t196642 = P14_79763; ({ const Value t196643[] = {G14_79769, Value(0.4), TX(2299), Value(0.65)}; invoke(t196642, NM(330), SITE(123331), t196643, uint32_t(4)); }); });
(void)({ const Value t196644 = P14_79763; ({ const Value t196645[] = {TX(1432), TX(11608)}; invoke(t196644, NM(383), SITE(123332), t196645, uint32_t(2)); }); });
if (!truthy(get(get(P14_79763, NM(133), SITE(123333)), NM(955), SITE(123334)))) {
{
Value U2_79773 = TX(11609); Value T4_79774 = TX(11610);
(void)({ const Value t196646 = P14_79763; ({ const Value t196647[] = {T4_79774}; invoke(t196646, NM(101), SITE(123335), t196647, uint32_t(1)); }); });
(void)({ const Value t196648 = P14_79763; ({ const Value t196649[] = {T4_79774, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t196648, NM(362), SITE(123336), t196649, uint32_t(4)); }); });
(void)({ const Value t196650 = P14_79763; ({ const Value t196651[] = {T4_79774, Value(0.35), TX(2299), Value(0.6)}; invoke(t196650, NM(330), SITE(123337), t196651, uint32_t(4)); }); });
(void)({ const Value t196652 = P14_79763; ({ const Value t196653[] = {U2_79773}; invoke(t196652, NM(343), SITE(123338), t196653, uint32_t(1)); }); });
(void)({ const Value t196654 = P14_79763; ({ const Value t196655[] = {U2_79773, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.6), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.35)})})}; invoke(t196654, NM(1711), SITE(123339), t196655, uint32_t(4)); }); });
(void)({ const Value t196656 = P14_79763; ({ const Value t196657[] = {TX(11611), Value(0.3), TX(2299), Value(0.35)}; invoke(t196656, NM(1710), SITE(123340), t196657, uint32_t(4)); }); });
(void)({ const Value t196658 = P14_79763; ({ const Value t196659[] = {U2_79773, Value(0.4), TX(2299), Value(0.65)}; invoke(t196658, NM(1710), SITE(123341), t196659, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 117921
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79869 = c[0]; 
(void)({ const Value t197322 = P14_79869; ({ const Value t197323[] = {({ const Value t197324[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t197324, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t197322, NM(330), SITE(123601), t197323, uint32_t(4)); }); });
(void)({ const Value t197325 = P14_79869; ({ const Value t197326[] = {({ const Value t197327[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3412, undefined, t197327, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t197325, NM(330), SITE(123602), t197326, uint32_t(4)); }); });
(void)({ const Value t197328 = P14_79869; ({ const Value t197329[] = {({ const Value t197330[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3412, undefined, t197330, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t197328, NM(330), SITE(123603), t197329, uint32_t(4)); }); });
for (Walk t197331(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t197331.next();) { const Value t197332 = listOf(t197331.now()); Value x_79871 = element(t197332, 0.0); Value y_79872 = element(t197332, 1.0);
(void)({ const Value t197333 = P14_79869; ({ const Value t197334[] = {glue({TX(2295), Value((num(x_79871) * 6.0)), TX(25), Value(((num(y_79872) * 8.0) + 1.8)), TX(2296), Value((num(x_79871) * (less(y_79872, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_79872) * 17.0) + 2.0)), TX(2296), Value((num(x_79871) * (less(y_79872, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_79872) * 17.0) - 1.6)), TX(2296), Value((num(x_79871) * 7.0)), TX(25), Value(((num(y_79872) * 8.0) - 2.0)), TX(2297)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t197333, NM(101), SITE(123604), t197334, uint32_t(2)); }); });
}
Value H5_79870 = TX(11745);
(void)({ const Value t197335 = P14_79869; ({ const Value t197336[] = {H5_79870, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t197335, NM(101), SITE(123605), t197336, uint32_t(2)); }); });
(void)({ const Value t197337 = P14_79869; ({ const Value t197338[] = {H5_79870, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t197337, NM(362), SITE(123606), t197338, uint32_t(4)); }); });
(void)({ const Value t197339 = P14_79869; ({ const Value t197340[] = {H5_79870, Value(0.4), TX(1435), Value(0.85)}; invoke(t197339, NM(330), SITE(123607), t197340, uint32_t(4)); }); });
(void)({ const Value t197341 = P14_79869; ({ const Value t197342[] = {TX(11746), Value(0.3), TX(1435), Value(0.5)}; invoke(t197341, NM(330), SITE(123608), t197342, uint32_t(4)); }); });
(void)({ const Value t197343 = P14_79869; ({ const Value t197344[] = {({ const Value t197345[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box6_3413, undefined, t197345, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t197343, NM(101), SITE(123609), t197344, uint32_t(2)); }); });
return undefined;
}
// rear 118172
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79956 = c[0]; 
Value D9_79957 = ({ const Value t197747[] = {G.B43_3489}; call(G.sym_3410, undefined, t197747, uint32_t(1)); });
(void)({ const Value t197748 = P14_79956; ({ const Value t197749[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t197748, NM(650), SITE(123767), t197749, uint32_t(3)); }); });
(void)({ const Value t197750[] = {P14_79956, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3416, undefined, t197750, uint32_t(4)); });
(void)({ const Value t197751 = P14_79956; ({ const Value t197752[] = {D9_79957}; invoke(t197751, NM(101), SITE(123768), t197752, uint32_t(1)); }); });
(void)({ const Value t197753[] = {P14_79956, D9_79957, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3414, undefined, t197753, uint32_t(5)); });
(void)({ const Value t197754 = P14_79956; ({ const Value t197755[] = {TX(11817), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t197754, NM(343), SITE(123769), t197755, uint32_t(2)); }); });
(void)({ const Value t197756 = P14_79956; ({ const Value t197757[] = {TX(11818), Value(0.5), TX(2299), Value(0.5)}; invoke(t197756, NM(1710), SITE(123770), t197757, uint32_t(4)); }); });
Value W6_79958 = TX(11819);
(void)({ const Value t197758[] = {P14_79956, W6_79958, TX(11820), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3417, undefined, t197758, uint32_t(6)); });
(void)({ const Value t197759 = P14_79956; ({ const Value t197760[] = {W6_79958, Value(0.5), TX(2304), Value(0.85)}; invoke(t197759, NM(330), SITE(123771), t197760, uint32_t(4)); }); });
{ double y_79965 = 99.4;
for (; (y_79965 < 115.0); (void)(y_79965 = (y_79965 + 2.4))) {
(void)({ const Value t197762 = P14_79956; ({ const Value t197763[] = {glue({TX(2295), Value((-(54.0 - ((y_79965 - 97.0) * 0.7)))), TX(25), Value(y_79965), TX(2314), Value((y_79965 + 1.4)), TX(335), Value((54.0 - ((y_79965 - 97.0) * 0.7))), TX(25), Value(y_79965)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t197762, NM(330), SITE(123772), t197763, uint32_t(4)); }); });
} }
(void)({ const Value t197764 = P14_79956; ({ const Value t197765[] = {TX(11821), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t197764, NM(362), SITE(123773), t197765, uint32_t(4)); }); });
(void)({ const Value t197766 = P14_79956; ({ const Value t197767[] = {TX(11822), Value(0.9), TX(1435), Value(0.85)}; invoke(t197766, NM(330), SITE(123774), t197767, uint32_t(4)); }); });
(void)({ const Value t197768 = P14_79956; ({ const Value t197769[] = {TX(11823), Value(0.5), TX(2299), Value(0.7)}; invoke(t197768, NM(1710), SITE(123775), t197769, uint32_t(4)); }); });
(void)({ const Value t197770 = P14_79956; ({ const Value t197771[] = {TX(1432), TX(11824), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t197770, NM(383), SITE(123776), t197771, uint32_t(3)); }); });
(void)({ const Value t197772 = P14_79956; ({ const Value t197773[] = {TX(11825), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t197772, NM(1711), SITE(123777), t197773, uint32_t(4)); }); });
(void)({ const Value t197774 = P14_79956; ({ const Value t197775[] = {TX(11826), Value(0.5), TX(2299), Value(0.6)}; invoke(t197774, NM(1710), SITE(123778), t197775, uint32_t(4)); }); });
(void)({ const Value t197776 = P14_79956; ({ const Value t197777[] = {({ const Value t197778[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3412, undefined, t197778, uint32_t(4)); }), TX(1434)}; invoke(t197776, NM(101), SITE(123779), t197777, uint32_t(2)); }); });
(void)({ const Value t197779 = P14_79956; ({ const Value t197780[] = {({ const Value t197781[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3412, undefined, t197781, uint32_t(4)); }), TX(1457)}; invoke(t197779, NM(101), SITE(123780), t197780, uint32_t(2)); }); });
(void)({ const Value t197782 = P14_79956; ({ const Value t197783[] = {({ const Value t197784[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3412, undefined, t197784, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t197782, NM(330), SITE(123781), t197783, uint32_t(4)); }); });
(void)({ const Value t197785 = P14_79956; ({ const Value t197786[] = {({ const Value t197787[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3412, undefined, t197787, uint32_t(4)); }), TX(1434)}; invoke(t197785, NM(101), SITE(123782), t197786, uint32_t(2)); }); });
Value R3_79959 = TX(11827);
(void)({ const Value t197788 = P14_79956; ({ const Value t197789[] = {R3_79959, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.7), TX(1427), Value(0.14)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t197788, NM(362), SITE(123783), t197789, uint32_t(4)); }); });
(void)({ const Value t197790 = P14_79956; ({ const Value t197791[] = {R3_79959, Value(0.4), TX(2299), Value(0.45)}; invoke(t197790, NM(330), SITE(123784), t197791, uint32_t(4)); }); });
(void)({ const Value t197792 = P14_79956; ({ const Value t197793[] = {({ const Value t197794[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box6_3413, undefined, t197794, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t197792, NM(101), SITE(123785), t197793, uint32_t(3)); }); });
(void)({ const Value t197795 = P14_79956; ({ const Value t197796[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t197795, NM(676), SITE(123786), t197796, uint32_t(4)); }); });
(void)({ const Value t197797 = P14_79956; ({ const Value t197798[] = {TX(11828), Value(0.4), TX(2299), Value(0.5)}; invoke(t197797, NM(330), SITE(123787), t197798, uint32_t(4)); }); });
(void)({ const Value t197799 = P14_79956; ({ const Value t197800[] = {TX(11829), Value(0.35), TX(2299), Value(0.4)}; invoke(t197799, NM(1710), SITE(123788), t197800, uint32_t(4)); }); });
Value L2_79960 = TX(11830);
(void)({ const Value t197801 = P14_79956; ({ const Value t197802[] = {L2_79960, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t197801, NM(343), SITE(123789), t197802, uint32_t(2)); }); });
(void)({ const Value t197803 = P14_79956; ({ const Value t197804[] = {TX(23), TX(11831), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t197803, NM(383), SITE(123790), t197804, uint32_t(3)); }); });
(void)({ const Value t197805 = P14_79956; ({ const Value t197806[] = {TX(23), TX(11832), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t197805, NM(383), SITE(123791), t197806, uint32_t(3)); }); });
(void)({ const Value t197807 = P14_79956; ({ const Value t197808[] = {TX(1738), TX(11833), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t197807, NM(383), SITE(123792), t197808, uint32_t(3)); }); });
{ double x_79966 = 57.0;
for (; (x_79966 < 80.0); (void)(x_79966 = (x_79966 + 2.2))) {
(void)({ const Value t197810 = P14_79956; ({ const Value t197811[] = {glue({TX(2295), Value(x_79966), TX(11834), Value((x_79966 - 0.6)), TX(11835)}), Value(0.22), TX(1435), Value(0.4)}; invoke(t197810, NM(1710), SITE(123793), t197811, uint32_t(4)); }); });
} }
(void)({ const Value t197812 = P14_79956; ({ const Value t197813[] = {L2_79960, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(0.55), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.28)})})}; invoke(t197812, NM(1711), SITE(123794), t197813, uint32_t(4)); }); });
(void)({ const Value t197814 = P14_79956; ({ const Value t197815[] = {L2_79960, Value(0.5), TX(2299), Value(0.85)}; invoke(t197814, NM(1710), SITE(123795), t197815, uint32_t(4)); }); });
Value M6_79961 = TX(11836);
(void)({ const Value t197816 = P14_79956; ({ const Value t197817[] = {M6_79961, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t197816, NM(343), SITE(123796), t197817, uint32_t(2)); }); });
for (Walk t197818(listed({M6_79961})); t197818.next();) { Value q2_79967 = t197818.now();
{
(void)({ const Value t197819[] = {P14_79956, q2_79967, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3491, undefined, t197819, uint32_t(10)); });
}
}
if (truthy(({ const bool t197820 = !truthy(get(get(P14_79956, NM(133), SITE(123797)), NM(955), SITE(123798))); t197820 ? Value(t197820) : Value(1.0); }))) {
{
Value N8_79968 = TX(11837);
(void)({ const Value t197821[] = {P14_79956, N8_79968, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3491, undefined, t197821, uint32_t(10)); });
}
}
(void)({ const Value t197822 = P14_79956; ({ const Value t197823[] = {TX(11838), TX(1435)}; invoke(t197822, NM(343), SITE(123799), t197823, uint32_t(2)); }); });
(void)({ const Value t197824 = P14_79956; ({ const Value t197825[] = {TX(11838), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197824, NM(1710), SITE(123800), t197825, uint32_t(4)); }); });
(void)({ const Value t197826 = P14_79956; ({ const Value t197827[] = {M6_79961, Value(0.55), TX(2299), Value(0.85)}; invoke(t197826, NM(1710), SITE(123801), t197827, uint32_t(4)); }); });
Value U2_79962 = ({ const Value t197828[] = {TX(11839)}; call(G.sym_3410, undefined, t197828, uint32_t(1)); });
(void)({ const Value t197829 = P14_79956; ({ const Value t197830[] = {U2_79962, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t197829, NM(101), SITE(123802), t197830, uint32_t(2)); }); });
(void)({ const Value t197831[] = {P14_79956, U2_79962, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3491, undefined, t197831, uint32_t(10)); });
(void)({ const Value t197832 = P14_79956; ({ const Value t197833[] = {U2_79962, Value(0.5), TX(2299), Value(0.8)}; invoke(t197832, NM(330), SITE(123803), t197833, uint32_t(4)); }); });
Value T4_79963 = ({ const Value t197834[] = {TX(11840)}; call(G.sym_3410, undefined, t197834, uint32_t(1)); });
(void)({ const Value t197835 = P14_79956; ({ const Value t197836[] = {T4_79963, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197835, NM(101), SITE(123804), t197836, uint32_t(2)); }); });
(void)({ const Value t197837 = P14_79956; ({ const Value t197838[] = {T4_79963, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t197837, NM(362), SITE(123805), t197838, uint32_t(4)); }); });
(void)({ const Value t197839 = P14_79956; ({ const Value t197840[] = {T4_79963, Value(0.35), TX(1435), Value(0.9)}; invoke(t197839, NM(330), SITE(123806), t197840, uint32_t(4)); }); });
(void)({ const Value t197841 = P14_79956; ({ const Value t197842[] = {TX(2329), TX(11841), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t197841, NM(383), SITE(123807), t197842, uint32_t(3)); }); });
(void)({ const Value t197843 = P14_79956; ({ const Value t197844[] = {TX(11841), Value(0.35), TX(1435), Value(0.9)}; invoke(t197843, NM(1710), SITE(123808), t197844, uint32_t(4)); }); });
Value Q_79964 = TX(11842);
(void)({ const Value t197845 = P14_79956; ({ const Value t197846[] = {Q_79964, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197845, NM(101), SITE(123809), t197846, uint32_t(2)); }); });
(void)({ const Value t197847 = P14_79956; ({ const Value t197848[] = {Q_79964, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t197847, NM(362), SITE(123810), t197848, uint32_t(4)); }); });
(void)({ const Value t197849 = P14_79956; ({ const Value t197850[] = {Q_79964, Value(0.4), TX(1435), Value(0.9)}; invoke(t197849, NM(330), SITE(123811), t197850, uint32_t(4)); }); });
for (Walk t197851(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t197851.next();) { const Value t197852 = listOf(t197851.now()); Value x_79969 = element(t197852, 0.0); Value y_79970 = element(t197852, 1.0);
(void)({ const Value t197853 = P14_79956; ({ const Value t197854[] = {x_79969, y_79970, Value(4.7), Value(4.7), Value(false)}; invoke(t197853, NM(257), SITE(123812), t197854, uint32_t(5)); }); });
}
(void)({ const Value t197855 = P14_79956; ({ const Value t197856[] = {TX(11843), Value(0.4), TX(2299), Value(0.26)}; invoke(t197855, NM(1710), SITE(123813), t197856, uint32_t(4)); }); });
return undefined;
}
// bonnet 119070
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80127 = c[0]; 
Value d_80128 = ({ const Value t199483[] = {TX(12175)}; call(G.shut_3360, undefined, t199483, uint32_t(1)); });
(void)({ const Value t199484 = P14_80127; ({ const Value t199485[] = {d_80128}; invoke(t199484, NM(101), SITE(124378), t199485, uint32_t(1)); }); });
(void)({ const Value t199486 = P14_80127; ({ const Value t199487[] = {d_80128, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t199486, NM(362), SITE(124379), t199487, uint32_t(4)); }); });
(void)({ const Value t199488 = P14_80127; ({ const Value t199489[] = {({ const Value t199490[] = {TX(12176)}; call(G.run4_3361, undefined, t199490, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t199488, NM(330), SITE(124380), t199489, uint32_t(4)); }); });
(void)({ const Value t199491 = P14_80127; ({ const Value t199492[] = {({ const Value t199493[] = {TX(12177)}; call(G.run4_3361, undefined, t199493, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t199491, NM(330), SITE(124381), t199492, uint32_t(4)); }); });
return undefined;
}
// bonnet 120266
Value w13595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80425 = c[0]; 
for (Walk t201733(listed({Value(1.0), Value((-1.0))})); t201733.next();) { Value s2_80427 = t201733.now();
{
(void)({ const Value t201734[] = {P14_80425, Value((num(s2_80427) * 14.0)), Value((-15.0)), Value((num(s2_80427) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3519, undefined, t201734, uint32_t(6)); });
(void)({ const Value t201735[] = {P14_80425, Value((num(s2_80427) * 15.0)), Value((-21.0)), Value((num(s2_80427) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3519, undefined, t201735, uint32_t(6)); });
Value T4_80428 = ({ const Value t201736[] = {glue({Value((num(s2_80427) * 33.0)), TX(12579), Value((num(s2_80427) * 33.0)), TX(12580), Value((num(s2_80427) * 34.4)), TX(9890), Value((num(s2_80427) * 47.0)), TX(9890), Value((num(s2_80427) * 48.4)), TX(12580), Value((num(s2_80427) * 48.4)), TX(12581)})}; call(G.shut_3360, undefined, t201736, uint32_t(1)); });
(void)({ const Value t201737 = P14_80425; ({ const Value t201738[] = {T4_80428, TX(2338)}; invoke(t201737, NM(101), SITE(125162), t201738, uint32_t(2)); }); });
(void)({ const Value t201739 = P14_80425; ({ const Value t201740[] = {T4_80428, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t201739, NM(362), SITE(125163), t201740, uint32_t(4)); }); });
{ double y_80429 = (-42.0);
for (; (y_80429 < (-7.0)); (void)(y_80429 = (y_80429 + 2.6))) {
for (Walk t201742(listed({Value(35.4), Value(40.4)})); t201742.next();) { Value x_80430 = t201742.now();
(void)({ const Value t201743 = P14_80425; ({ const Value t201744[] = {glue({TX(2295), Value((num(s2_80427) * num(x_80430))), TX(25), Value(y_80429), TX(2300), Value((num(s2_80427) * 2.5)), TX(12582), Value((num(s2_80427) * 2.5))}), Value(0.5), TX(1435), Value(0.7)}; invoke(t201743, NM(330), SITE(125164), t201744, uint32_t(4)); }); });
}
} }
}
}
Value N8_80426 = ({ const Value t201745[] = {TX(12583)}; call(G.half2_3358, undefined, t201745, uint32_t(1)); });
(void)({ const Value t201746 = P14_80425; ({ const Value t201747[] = {N8_80426, TX(1457)}; invoke(t201746, NM(101), SITE(125165), t201747, uint32_t(2)); }); });
(void)({ const Value t201748 = P14_80425; ({ const Value t201749[] = {N8_80426, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.6), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.28)})})}; invoke(t201748, NM(362), SITE(125166), t201749, uint32_t(4)); }); });
(void)({ const Value t201750 = P14_80425; ({ const Value t201751[] = {N8_80426, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.28), TX(1578), Value(0.1)}), listed({Value(0.5), TX(1578), Value(0.0)}), listed({Value(0.72), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.45)})})}; invoke(t201750, NM(1709), SITE(125167), t201751, uint32_t(4)); }); });
(void)({ const Value t201752 = P14_80425; ({ const Value t201753[] = {({ const Value t201754[] = {TX(12584)}; call(G.half2_3358, undefined, t201754, uint32_t(1)); }), ({ const Value t201755[] = {P14_80425}; call(G.T44_3518, undefined, t201755, uint32_t(1)); })}; invoke(t201752, NM(101), SITE(125168), t201753, uint32_t(2)); }); });
(void)({ const Value t201756 = P14_80425; ({ const Value t201757[] = {({ const Value t201758[] = {TX(12584)}; call(G.half2_3358, undefined, t201758, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t201756, NM(362), SITE(125169), t201757, uint32_t(4)); }); });
(void)({ const Value t201759 = P14_80425; ({ const Value t201760[] = {({ const Value t201761[] = {TX(12585)}; call(G.shut_3360, undefined, t201761, uint32_t(1)); }), TX(1435)}; invoke(t201759, NM(101), SITE(125170), t201760, uint32_t(2)); }); });
(void)({ const Value t201762 = P14_80425; ({ const Value t201763[] = {({ const Value t201764[] = {TX(12586)}; call(G.run4_3361, undefined, t201764, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.5)}; invoke(t201762, NM(330), SITE(125171), t201763, uint32_t(4)); }); });
return undefined;
}
// draw 120402
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80546 = c[0]; Value L2_80547 = c[1]; Value X_80548 = c[2]; 
const Value t202033 = listOf(({ const Value t202032[] = {P14_80546, L2_80547, X_80548, made(SHAPE(1903), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3525, undefined, t202032, uint32_t(4)); })); Value x_80549 = element(t202033, 0.0); Value y_80550 = element(t202033, 1.0);
(void)({ const Value t202034[] = {P14_80546, ({ const Value t202035[] = {Value((num(x_80549) * 0.74)), Value(0.0), Value((num(x_80549) * 0.3)), y_80550}; call(G.between4_3535, undefined, t202035, uint32_t(4)); }), Value(0.0), y_80550, Value(0.1)}; call(G.raise_3528, undefined, t202034, uint32_t(5)); });
(void)({ const Value t202036[] = {P14_80546, ({ const Value t202037[] = {Value((num(x_80549) * 0.74)), Value(0.0), Value((num(x_80549) * 0.3)), y_80550}; call(G.two5_3533, undefined, t202037, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3527, undefined, t202036, uint32_t(4)); });
(void)({ const Value t202038[] = {P14_80546, ({ const Value t202039[] = {Value((num(x_80549) * 1.34)), Value(0.0), Value((num(x_80549) * 1.22)), Value((num(y_80550) - 8.0)), Value(3.0)}; call(G.two5_3533, undefined, t202039, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3527, undefined, t202038, uint32_t(4)); });
(void)({ const Value t202040[] = {P14_80546, Value((num(x_80549) * 1.62)), Value((num(x_80549) * 1.6)), Value(0.0), add(L2_80547, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202040, uint32_t(8)); });
(void)({ const Value t202041 = P14_80546; ({ const Value t202042[] = {glue({TX(2295), ({ const Value t202043[] = {Value((num(x_80549) * 0.3))}; call(G.N5_3521, undefined, t202043, uint32_t(1)); }), TX(25), ({ const Value t202044[] = {add(y_80550, Value(11.0))}; call(G.N5_3521, undefined, t202044, uint32_t(1)); }), TX(2296), ({ const Value t202045[] = {Value((num(x_80549) * 0.92))}; call(G.N5_3521, undefined, t202045, uint32_t(1)); }), TX(25), ({ const Value t202046[] = {add(y_80550, Value(5.0))}; call(G.N5_3521, undefined, t202046, uint32_t(1)); }), TX(2296), ({ const Value t202047[] = {Value((num(x_80549) * 0.86))}; call(G.N5_3521, undefined, t202047, uint32_t(1)); }), TX(25), ({ const Value t202048[] = {add(y_80550, Value(9.0))}; call(G.N5_3521, undefined, t202048, uint32_t(1)); }), TX(2296), ({ const Value t202049[] = {Value((num(x_80549) * 0.34))}; call(G.N5_3521, undefined, t202049, uint32_t(1)); }), TX(25), ({ const Value t202050[] = {add(y_80550, Value(15.0))}; call(G.N5_3521, undefined, t202050, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.9)}; invoke(t202041, NM(343), SITE(125254), t202042, uint32_t(3)); }); });
return undefined;
}
// function 121265
Value w13715(const Call& c) { (void)c;   const Value now3_80967 = c.fn->held_()[0];  const Value t203210 = listOf(c[0]); Value q2_80969 = element(t203210, 1.0); 
return ({ const Value t203211 = get(q2_80969, NM(645), SITE(125836)); !truthy(t203211) ? t203211 : Value(((num(now3_80967) - num(get(q2_80969, NM(1102), SITE(125837)))) > 4000.0)); });
}
// function 121687
Value w13746(const Call& c) { (void)c;     Value q2_81157 = c[0]; 
return Value((equal(get(q2_81157, NM(9), SITE(126566)), TX(17)) || equal(get(q2_81157, NM(9), SITE(126567)), TX(18))));
}
// on 122873
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value p_81947 = c[0]; Value v_81948 = c[1]; Value t_81949 = c[2]; Value c2_81950 = c[3]; Value D9_81951 = c[4]; 
if (truthy(get(D9_81951, NM(1123), SITE(128372)))) {
{
(void)({ const Value t205990 = p_81947; ({ const Value t205991[] = {get(v_81948, NM(876), SITE(128373)), Value(20.0), Value((-2.6)), Value(4.0), TX(5452), G.LEAN2_3603}; invoke(t205990, NM(2379), SITE(128374), t205991, uint32_t(6)); }); });
(void)({ const Value t205992 = p_81947; ({ const Value t205993[] = {get(G.U_106, NM(304), SITE(128375)), Value(20.0), Value(1.6), Value(1.15), TX(12667)}; invoke(t205992, NM(2906), SITE(128376), t205993, uint32_t(5)); }); });
(void)({ const Value t205994[] = {p_81947, v_81948, Value((-26.0)), Value((-4.0)), Value(10.0), TX(12668), TX(12666), Value(3.1)}; call(G.TEMPS_3617, undefined, t205994, uint32_t(8)); });
(void)({ const Value t205995 = D9_81951; ({ const Value t205996[] = {p_81947, TX(12669), Value(20.0), Value(5.4), Value(1.25), TX(12667)}; invoke(t205995, NM(1012), SITE(128377), t205996, uint32_t(6)); }); });
return undefined;
}
}
double r_81952 = 9.2; double y_81953 = (-0.4); double q2_81955 = ({ Value t205997 = get(v_81948, NM(28), SITE(128378)); (num(t205997) / num(get(v_81948, NM(412), SITE(128379)))); });
(void)({ const Value t205998[] = {p_81947, Value(0.0), Value(y_81953), Value(7.9), Value(9.1), f13885(0.0), f13885(({ Value t205999 = get(v_81948, NM(278), SITE(128380)); (num(t205999) / num(get(v_81948, NM(412), SITE(128381)))); })), TX(1552)}; call(G.wedge_3618, undefined, t205998, uint32_t(8)); });
(void)({ const Value t206000[] = {p_81947, Value(0.0), Value(y_81953), Value(7.9), Value(9.1), f13885(({ Value t206001 = get(v_81948, NM(278), SITE(128382)); (num(t206001) / num(get(v_81948, NM(412), SITE(128383)))); })), f13885(1.0), TX(12670)}; call(G.wedge_3618, undefined, t206000, uint32_t(8)); });
if ((q2_81955 > 0.004)) {
(void)({ const Value t206002[] = {p_81947, Value(0.0), Value(y_81953), Value(7.9), Value(9.1), f13885(0.0), f13885(q2_81955), (({ Value t206003 = get(v_81948, NM(28), SITE(128384)); less(t206003, get(v_81948, NM(278), SITE(128385)), 1); }) ? TX(5461) : TX(5464))}; call(G.wedge_3618, undefined, t206002, uint32_t(8)); });
}
{ double i_81957 = 0.0;
for (; ({ double t206005 = i_81957; (t206005 <= (num(get(v_81948, NM(412), SITE(128386))) / 1000.0)); }); (i_81957 = (i_81957 + 1.0))) {
{
Value g_81958 = f13885(({ double t206006 = (i_81957 * 1000.0); (t206006 / num(get(v_81948, NM(412), SITE(128387)))); })); double C3_81959 = std::cos(num(g_81958)); double s2_81960 = std::sin(num(g_81958));
(void)({ const Value t206007 = p_81947; ({ const Value t206008[] = {TX(1516), Value(0.28), Value((C3_81959 * 7.8)), Value((y_81953 + (s2_81960 * 7.8))), Value((C3_81959 * 9.2)), Value((y_81953 + (s2_81960 * 9.2)))}; invoke(t206007, NM(92), SITE(128388), t206008, uint32_t(6)); }); });
(void)({ const Value t206009 = p_81947; ({ const Value t206010[] = {Value(i_81957), Value((C3_81959 * 6.7)), Value((y_81953 + (s2_81960 * 6.7))), Value(1.05), (({ double t206011 = (i_81957 * 1000.0); less(Value(t206011), get(v_81948, NM(278), SITE(128389)), 3); }) ? TX(4887) : TX(3466)), G.LEAN2_3603}; invoke(t206009, NM(2379), SITE(128390), t206010, uint32_t(6)); }); });
}
} }
(void)({ const Value t206012 = p_81947; ({ const Value t206013[] = {get(v_81948, NM(57), SITE(128391)), Value(0.0), Value((y_81953 - 0.2)), Value(5.4), TX(5418), made(SHAPE(1044), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t206012, NM(2379), SITE(128392), t206013, uint32_t(6)); }); });
(void)({ const Value t206014 = p_81947; ({ const Value t206015[] = {get(v_81948, NM(876), SITE(128393)), Value(19.0), Value((-2.6)), Value(4.0), TX(5452), G.LEAN2_3603}; invoke(t206014, NM(2379), SITE(128394), t206015, uint32_t(6)); }); });
(void)({ const Value t206016 = p_81947; ({ const Value t206017[] = {get(G.U_106, NM(304), SITE(128395)), Value(19.0), Value(1.6), Value(1.15), TX(12667)}; invoke(t206016, NM(2906), SITE(128396), t206017, uint32_t(5)); }); });
(void)({ const Value t206018[] = {p_81947, v_81948, Value((-25.4)), Value((-4.0)), Value(11.0), TX(12668), TX(12666), Value(3.1)}; call(G.TEMPS_3617, undefined, t206018, uint32_t(8)); });
(void)({ const Value t206019 = D9_81951; ({ const Value t206020[] = {p_81947, TX(12669), Value(19.0), Value(5.4), Value(1.25), TX(12667)}; invoke(t206019, NM(1012), SITE(128397), t206020, uint32_t(6)); }); });
return undefined;
}
// a2 122881
Value f13885(double f3_81956) { Globals& G = *now_; 
return ({ const Value t206021[] = {({ const Value t206022[] = {Value((-140.0)), Value(140.0), ({ const Value t206023[] = {Value(f3_81956)}; call(G.clamp11_3591, undefined, t206023, uint32_t(1)); })}; call(G.mix8_3592, undefined, t206022, uint32_t(3)); })}; call(G.rad_3593, undefined, t206021, uint32_t(1)); });
}
// H5 122961
Value f13891(double i_81985) { Globals& G = *now_; 
return ((i_81985 < 12.0) ? ({ const Value t206080[] = {Value(1.1), Value(3.2), Value((i_81985 / 12.0))}; call(G.mix8_3592, undefined, t206080, uint32_t(3)); }) : Value(3.2));
}
// function 123282
Value w13925(const Call& c) { (void)c;     Value c2_82121 = c[0]; 
return ({ const bool t206334 = (equal(get(c2_82121, NM(88), SITE(128674)), TX(12706)) || equal(get(c2_82121, NM(88), SITE(128675)), TX(12707))); t206334 ? Value(t206334) : get(c2_82121, NM(2462), SITE(128676)); });
}
// paint 123336
Value w13932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82144 = c[0]; const Value t206371 = c[1]; needObject(t206371); Value tone3_82145 = get(t206371, NM(408), SITE(128716)); Value t206372 = get(t206371, NM(78), SITE(128717)); if (t206372.undef()) t206372 = Value(0.0); Value glow3_82146 = t206372; Value t206373 = get(t206371, NM(84), SITE(128718)); if (t206373.undef()) t206373 = Value(1.0); Value on13_82147 = t206373; Value kc_82148 = get(t206371, NM(3119), SITE(128719)); Value k_82149 = get(t206371, NM(88), SITE(128720)); Value hid_82150 = get(t206371, NM(1590), SITE(128721)); 
Value p_82151 = get(self, NM(702), SITE(128722));
(void)({ const Value t206374 = x_82144; set(p_82151, NM(0), t206374, SITE(128723)); t206374; });
(void)({ const Value t206375 = k_82149; set(p_82151, NM(88), t206375, SITE(128724)); t206375; });
(void)({ const Value t206376 = kc_82148; set(p_82151, NM(3119), t206376, SITE(128725)); t206376; });
(void)({ const Value t206377 = self; invoke(t206377, NM(839), SITE(128726), nullptr, uint32_t(0)); });
Value ink_82153 = Value(function(w13935, "ink", 3, {tone3_82145, glow3_82146}, 2));
(void)({ const Value t206378 = Value(array()); set(self, NM(1211), t206378, SITE(128727)); t206378; });
for (Walk t206379(get(self, NM(97), SITE(128728))); t206379.next();) { Value c2_82163 = t206379.now();
{
if (truthy(({ Value t206381; t206381 = ({ const Value t206382 = hid_82150; if (t206382.none()) goto L206380; ({ const Value t206383[] = {c2_82163}; call(t206382, undefined, t206383, uint32_t(1)); }); }); L206380: t206381; }))) {
continue;
}
if (truthy(get(c2_82163, NM(650), SITE(128729)))) {
{
(void)({ const Value t206387 = listed({f13935(({ const Value t206384 = get(c2_82163, NM(829), SITE(128730)); truthy(t206384) ? t206384 : TX(348); }), undefined, undefined, tone3_82145, glow3_82146), ({ Value t206386 = ({ const Value t206385 = get(c2_82163, NM(1474), SITE(128731)); truthy(t206385) ? t206385 : TX(348); }); f13935(t206386, get(c2_82163, NM(1474), SITE(128732)), undefined, tone3_82145, glow3_82146); })}); set(c2_82163, NM(1197), t206387, SITE(128733)); t206387; });
continue;
}
}
const Value t206388 = c2_82163; needObject(t206388); Value X_82164 = get(t206388, NM(0), SITE(128734)); Value Y_82165 = get(t206388, NM(367), SITE(128735)); Value r_82166 = get(t206388, NM(313), SITE(128736)); Value I2_82167 = ({ const Value t206390 = ({ Value t206389 = get(c2_82163, NM(365), SITE(128737)); f13935(t206389, get(c2_82163, NM(304), SITE(128738)), undefined, tone3_82145, glow3_82146); }); set(c2_82163, NM(2427), t206390, SITE(128739)); t206390; }); Value N8_82168 = ({ const Value t206391 = get(c2_82163, NM(304), SITE(128740)); truthy(t206391) ? t206391 : (truthy(get(c2_82163, NM(3122), SITE(128742))) ? null : get(c2_82163, NM(365), SITE(128741))); }); Value F6_82169 = get(c2_82163, NM(3122), SITE(128743));
(void)({ const Value t206395 = listed({({ Value t206393 = get(c2_82163, NM(3123), SITE(128744)); f13935(t206393, (truthy(glow3_82146) ? ({ const Value t206392 = get(c2_82163, NM(3124), SITE(128745)); truthy(t206392) ? t206392 : get(c2_82163, NM(3123), SITE(128746)); }) : null), undefined, tone3_82145, glow3_82146); }), f13935((truthy(({ const Value t206394 = get(c2_82163, NM(3122), SITE(128747)); truthy(t206394) ? t206394 : Value(equal(get(c2_82163, NM(3123), SITE(128748)), TX(5033))); })) ? TX(383) : TX(3832)), undefined, undefined, tone3_82145, glow3_82146), I2_82167}); set(c2_82163, NM(1197), t206395, SITE(128749)); t206395; });
Value face4_82170 = Value(function(w13936, "face4", 2, {x_82144, X_82164, Y_82165, r_82166, ink_82153, F6_82169, tone3_82145, glow3_82146}, 2));
if (equal(get(c2_82163, NM(88), SITE(128750)), TX(12706))) {
{
if (!equal(get(c2_82163, NM(1474), SITE(128751)), Value(0.0))) {
{
(void)({ const Value t206396 = p_82151; ({ const Value t206397[] = {Value((num(X_82164) - (num(get(c2_82163, NM(32), SITE(128752))) / 2.0))), Value((num(Y_82165) - (num(get(c2_82163, NM(103), SITE(128753))) / 2.0))), get(c2_82163, NM(32), SITE(128754)), get(c2_82163, NM(103), SITE(128755)), Value(0.5), (truthy(get(c2_82163, NM(1474), SITE(128760))) ? (truthy(on13_82147) ? ({ Value t206399 = get(c2_82163, NM(1474), SITE(128756)); f13935(t206399, ({ const Value t206398 = get(c2_82163, NM(3125), SITE(128757)); truthy(t206398) ? t206398 : get(c2_82163, NM(1474), SITE(128758)); }), undefined, tone3_82145, glow3_82146); }) : f13935(get(c2_82163, NM(829), SITE(128759)), undefined, undefined, tone3_82145, glow3_82146)) : f13935(TX(5466), undefined, undefined, tone3_82145, glow3_82146))}; invoke(t206396, NM(259), SITE(128761), t206397, uint32_t(6)); }); });
(void)({ Value t206401 = get(p_82151, NM(0), SITE(128762)); ({ const Value t206400 = f13935(TX(12708), undefined, undefined, tone3_82145, glow3_82146); set(t206401, NM(146), t206400, SITE(128763)); t206400; }); });
(void)({ const double t206402 = 0.15; set(get(p_82151, NM(0), SITE(128764)), NM(147), Value(t206402), SITE(128765)); t206402; });
(void)({ const Value t206403 = get(p_82151, NM(0), SITE(128766)); invoke(t206403, NM(150), SITE(128767), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_82163, NM(88), SITE(128768)), TX(12707))) {
{
(void)({ const Value t206404 = self; ({ const Value t206405[] = {p_82151, c2_82163, ink_82153, on13_82147}; invoke(t206404, NM(2462), SITE(128769), t206405, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82163, NM(259), SITE(128770)))) {
{
(void)({ const Value t206406 = p_82151; ({ const Value t206407[] = {Value((num(X_82164) - (num(element(get(c2_82163, NM(259), SITE(128771)), 0.0)) / 2.0))), Value((num(Y_82165) - (num(element(get(c2_82163, NM(259), SITE(128772)), 1.0)) / 2.0))), element(get(c2_82163, NM(259), SITE(128773)), 0.0), element(get(c2_82163, NM(259), SITE(128774)), 1.0), Value(0.5), ({ Value t206411 = element(get(c2_82163, NM(127), SITE(128775)), 1.0); f13935(t206411, ({ Value t206409; t206409 = ({ const Value t206410 = F6_82169; if (t206410.none()) goto L206408; element(t206410, 1.0); }); L206408: t206409; }), undefined, tone3_82145, glow3_82146); })}; invoke(t206406, NM(259), SITE(128776), t206407, uint32_t(6)); }); });
(void)({ const Value t206412 = f13935(TX(5174), undefined, undefined, tone3_82145, glow3_82146); set(x_82144, NM(146), t206412, SITE(128777)); t206412; });
(void)({ const double t206413 = 0.15; set(x_82144, NM(147), Value(t206413), SITE(128778)); t206413; });
(void)({ const Value t206414 = x_82144; invoke(t206414, NM(150), SITE(128779), nullptr, uint32_t(0)); });
(void)({ const Value t206415 = x_82144; invoke(t206415, NM(54), SITE(128780), nullptr, uint32_t(0)); });
(void)({ const Value t206416 = p_82151; ({ const Value t206417[] = {listed({Value((num(X_82164) - (num(element(get(c2_82163, NM(259), SITE(128781)), 0.0)) / 2.0))), Value((num(Y_82165) - (num(element(get(c2_82163, NM(259), SITE(128782)), 1.0)) / 2.0))), add(X_82164, Value((num(element(get(c2_82163, NM(259), SITE(128783)), 0.0)) / 2.0))), Value((num(Y_82165) - (num(element(get(c2_82163, NM(259), SITE(128784)), 1.0)) / 2.0))), add(X_82164, Value((num(element(get(c2_82163, NM(259), SITE(128785)), 0.0)) / 2.0))), add(Y_82165, Value((num(element(get(c2_82163, NM(259), SITE(128786)), 1.0)) / 2.0))), Value((num(X_82164) - (num(element(get(c2_82163, NM(259), SITE(128787)), 0.0)) / 2.0))), add(Y_82165, Value((num(element(get(c2_82163, NM(259), SITE(128788)), 1.0)) / 2.0)))})}; invoke(t206416, NM(371), SITE(128789), t206417, uint32_t(1)); }); });
(void)({ const Value t206418 = x_82144; invoke(t206418, NM(414), SITE(128790), nullptr, uint32_t(0)); });
(void)({ const Value t206419 = self; ({ const Value t206420[] = {p_82151, c2_82163, ink_82153}; invoke(t206419, NM(122), SITE(128791), t206420, uint32_t(3)); }); });
(void)({ const Value t206421 = x_82144; invoke(t206421, NM(61), SITE(128792), nullptr, uint32_t(0)); });
if (((num(kc_82148) * num(element(get(c2_82163, NM(259), SITE(128793)), 1.0))) > 15.0)) {
(void)({ const Value t206422 = self; ({ const Value t206423[] = {p_82151, c2_82163, ink_82153}; invoke(t206422, NM(3126), SITE(128794), t206423, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_82163, NM(136), SITE(128795))) && !truthy(get(c2_82163, NM(1180), SITE(128796))))) {
{
if (equal(get(c2_82163, NM(353), SITE(128797)), TX(1434))) {
{
Value g_82174 = ({ const Value t206424 = x_82144; ({ const Value t206425[] = {Value((num(X_82164) - (num(r_82166) * 0.6))), Value((num(Y_82165) - num(r_82166))), add(X_82164, Value((num(r_82166) * 0.6))), add(Y_82165, r_82166)}; invoke(t206424, NM(66), SITE(128798), t206425, uint32_t(4)); }); });
(void)({ const Value t206426 = listed({listed({Value(0.0), TX(12709)}), listed({Value(0.24), TX(5117)}), listed({Value(0.45), TX(5183)}), listed({Value(0.6), TX(5589)}), listed({Value(0.8), TX(12710)}), listed({Value(1.0), TX(12711)})}); ({ const Value t206427[] = {Value(function(w13937, "", 1, {g_82174, ink_82153, tone3_82145, glow3_82146}, 2))}; invoke(t206426, NM(12), SITE(128799), t206427, uint32_t(1)); }); });
(void)({ const Value t206428 = p_82151; ({ const Value t206429[] = {X_82164, Y_82165, Value((num(r_82166) * 1.12)), g_82174}; invoke(t206428, NM(130), SITE(128800), t206429, uint32_t(4)); }); });
(void)({ const Value t206430 = p_82151; ({ const Value t206431[] = {X_82164, Y_82165, Value((num(r_82166) * 1.02)), f13935(TX(4804), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206430, NM(130), SITE(128801), t206431, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_82163, NM(353), SITE(128802)), TX(2317)) || equal(get(c2_82163, NM(353), SITE(128803)), TX(6984)))) {
{
Value g_82177 = ({ const Value t206432 = x_82144; ({ const Value t206433[] = {X_82164, Value((num(Y_82165) - num(r_82166))), X_82164, add(Y_82165, r_82166)}; invoke(t206432, NM(66), SITE(128804), t206433, uint32_t(4)); }); });
(void)({ const Value t206434 = listed({listed({Value(0.0), TX(12712)}), listed({Value(0.5), TX(4784)}), listed({Value(1.0), TX(12713)})}); ({ const Value t206435[] = {Value(function(w13938, "", 1, {g_82177, ink_82153, tone3_82145, glow3_82146}, 2))}; invoke(t206434, NM(12), SITE(128805), t206435, uint32_t(1)); }); });
(void)({ const Value t206436 = p_82151; ({ const Value t206437[] = {X_82164, Y_82165, Value((num(r_82166) * (equal(get(c2_82163, NM(353), SITE(128806)), TX(6984)) ? 1.045 : 1.07))), g_82177}; invoke(t206436, NM(130), SITE(128807), t206437, uint32_t(4)); }); });
(void)({ const Value t206438 = p_82151; ({ const Value t206439[] = {X_82164, Y_82165, Value((num(r_82166) * 0.995)), f13935(TX(4787), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206438, NM(130), SITE(128808), t206439, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_82163, NM(353), SITE(128809)), TX(1435))) {
{
(void)({ const Value t206440 = p_82151; ({ const Value t206441[] = {X_82164, Y_82165, Value((num(r_82166) * 1.06)), f13935(TX(4787), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206440, NM(130), SITE(128810), t206441, uint32_t(4)); }); });
(void)({ const Value t206442 = p_82151; ({ const Value t206443[] = {X_82164, Y_82165, Value((num(r_82166) * 1.045)), Value((num(r_82166) * 0.025)), f13935(TX(4981), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206442, NM(450), SITE(128811), t206443, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_82163, NM(353), SITE(128812)), TX(12714))) {
{
(void)({ const Value t206444 = p_82151; ({ const Value t206445[] = {X_82164, Y_82165, Value((num(r_82166) * 1.05)), f13935(TX(4787), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206444, NM(130), SITE(128813), t206445, uint32_t(4)); }); });
(void)({ const Value t206446 = p_82151; ({ const Value t206447[] = {X_82164, Y_82165, Value((num(r_82166) * 1.03)), Value(({ double t206448 = (num(r_82166) * 0.03); Jmax(t206448, (0.8 / num(kc_82148))); })), f13935(TX(12715), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206446, NM(450), SITE(128814), t206447, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t206449 = p_82151; ({ const Value t206450[] = {X_82164, Y_82165, r_82166, ({ Arr* t206451 = array(1); spread(t206451, get(c2_82163, NM(127), SITE(128815))); const Value t206451r = call(face4_82170, undefined, t206451->a, uint32_t(t206451->n)); keep(t206451); t206451r; })}; invoke(t206449, NM(130), SITE(128816), t206450, uint32_t(4)); }); });
if (equal(get(c2_82163, NM(353), SITE(128817)), TX(526))) {
(void)({ const Value t206452 = p_82151; ({ const Value t206453[] = {X_82164, Y_82165, r_82166, Value(Jmax(0.14, (0.7 / num(kc_82148)))), f13935(TX(12716), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206452, NM(450), SITE(128818), t206453, uint32_t(5)); }); });
}
if (truthy(get(c2_82163, NM(458), SITE(128819)))) {
{
(void)({ const Value t206454 = x_82144; invoke(t206454, NM(54), SITE(128820), nullptr, uint32_t(0)); });
(void)({ const Value t206455 = x_82144; invoke(t206455, NM(148), SITE(128821), nullptr, uint32_t(0)); });
(void)({ const Value t206456 = x_82144; ({ const Value t206457[] = {X_82164, Y_82165, Value((num(r_82166) * 0.97)), Value(0.0), Value(G.TAU55_3590)}; invoke(t206456, NM(162), SITE(128822), t206457, uint32_t(5)); }); });
(void)({ const Value t206458 = x_82144; invoke(t206458, NM(414), SITE(128823), nullptr, uint32_t(0)); });
(void)({ const Value t206459 = p_82151; ({ const Value t206460[] = {Value((num(X_82164) - num(r_82166))), add(Y_82165, Value((num(r_82166) * 0.25))), Value((2.0 * num(r_82166))), r_82166, f13935(get(c2_82163, NM(458), SITE(128824)), undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206459, NM(391), SITE(128825), t206460, uint32_t(5)); }); });
(void)({ const Value t206461 = x_82144; invoke(t206461, NM(61), SITE(128826), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_82163, NM(88), SITE(128827)), TX(12669))) {
{
{ double i_82181 = 0.0;
for (; (i_82181 < 12.0); (i_82181 = (i_82181 + 1.0))) {
{
double a2_82182 = (({ double t206463 = i_82181; (t206463 * G.TAU55_3590); }) / 12.0); double C3_82183 = std::cos(a2_82182); double s2_82184 = std::sin(a2_82182); double w_82185 = ({ double t206464 = (num(r_82166) * (truthy(Jmod(i_82181, 3.0)) ? 0.035 : 0.06)); Jmax(t206464, (0.7 / num(kc_82148))); });
(void)({ const Value t206465 = p_82151; ({ const Value t206466[] = {I2_82167, Value(w_82185), add(X_82164, Value(((C3_82183 * num(r_82166)) * 0.92))), add(Y_82165, Value(((s2_82184 * num(r_82166)) * 0.92))), add(X_82164, Value(({ double t206467 = (C3_82183 * num(r_82166)); (t206467 * (truthy(Jmod(i_82181, 3.0)) ? 0.8 : 0.72)); }))), add(Y_82165, Value(({ double t206468 = (s2_82184 * num(r_82166)); (t206468 * (truthy(Jmod(i_82181, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t206465, NM(92), SITE(128828), t206466, uint32_t(6)); }); });
}
} }
double h4_82180 = (5.2 / num(kc_82148));
if ((h4_82180 < (num(r_82166) * 0.34))) {
for (Walk t206469(listed({listed({TX(12717), Value((-90.0))}), listed({TX(7246), Value(0.0)}), listed({TX(4771), Value(90.0)}), listed({TX(36), Value(180.0)})})); t206469.next();) { const Value t206470 = listOf(t206469.now()); Value s2_82186 = element(t206470, 0.0); Value a2_82187 = element(t206470, 1.0);
(void)({ const Value t206471 = self; ({ const Value t206472[] = {p_82151, s2_82186, add(X_82164, Value(({ double t206473 = std::cos(((num(a2_82187) * M_PI) / 180.0)); (t206473 * ((num(r_82166) * 0.7) - (h4_82180 * 0.55))); }))), add(Y_82165, Value(({ double t206474 = std::sin(((num(a2_82187) * M_PI) / 180.0)); (t206474 * ((num(r_82166) * 0.7) - (h4_82180 * 0.55))); }))), Value(h4_82180), I2_82167, get(c2_82163, NM(310), SITE(128829))}; invoke(t206471, NM(3127), SITE(128830), t206472, uint32_t(7)); }); });
}
}
(void)({ const Value t206475 = self; ({ const Value t206476[] = {x_82144, c2_82163}; invoke(t206475, NM(566), SITE(128831), t206476, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_82163, NM(88), SITE(128832)), TX(820))) {
continue;
}
if (truthy(get(c2_82163, NM(1852), SITE(128833)))) {
(void)({ const Value t206477 = self; ({ const Value t206478[] = {p_82151, c2_82163, ink_82153, on13_82147}; invoke(t206477, NM(1921), SITE(128834), t206478, uint32_t(4)); }); });
} else {
{
(void)({ const Value t206479 = self; ({ const Value t206480[] = {p_82151, c2_82163, ink_82153}; invoke(t206479, NM(122), SITE(128835), t206480, uint32_t(3)); }); });
(void)({ const Value t206481 = self; ({ const Value t206482[] = {p_82151, c2_82163, ink_82153}; invoke(t206481, NM(3126), SITE(128836), t206482, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_82163, NM(136), SITE(128837))) && !truthy(get(c2_82163, NM(1180), SITE(128838)))) && !equal(get(c2_82163, NM(353), SITE(128839)), TX(526)))) {
(void)({ const Value t206483 = self; ({ const Value t206484[] = {x_82144, c2_82163}; invoke(t206483, NM(566), SITE(128840), t206484, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 123873
Value w14007(const Call& c) { (void)c;   const Value uf_82562 = c.fn->held_()[0]; const Value ut_82564 = c.fn->held_()[1]; const Value wf_82566 = c.fn->held_()[2]; const Value wt_82567 = c.fn->held_()[3]; const Value bow4_82569 = c.fn->held_()[4]; const Value vf_82563 = c.fn->held_()[5]; const double H5_82570 = num(c.fn->held_()[6]);  Value t_82593 = c[0]; 
return f13998(t_82593, 1.0, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570);
}
// door 123962
Value w14017(const Call& c) { (void)c;     Value D9_82663 = c[0]; 
(void)({ const Value t207476 = D9_82663; ({ const Value t207477[] = {TX(12742), Value(0.4), TX(1435), Value(0.7)}; invoke(t207476, NM(330), SITE(129600), t207477, uint32_t(4)); }); });
Value I2_82664 = TX(12743);
(void)({ const Value t207478 = D9_82663; ({ const Value t207479[] = {I2_82664, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t207478, NM(101), SITE(129601), t207479, uint32_t(2)); }); });
(void)({ const Value t207480 = D9_82663; ({ const Value t207481[] = {I2_82664, listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.5), TX(1578), Value(0.06)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t207480, NM(362), SITE(129602), t207481, uint32_t(2)); }); });
{ double b_82665 = 8.0;
for (; (b_82665 < 60.0); (void)(b_82665 = (b_82665 + 2.6))) {
(void)({ const Value t207483 = D9_82663; ({ const Value t207484[] = {listed({listed({Value(b_82665), Value(8.0)}), listed({Value((b_82665 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t207483, NM(330), SITE(129603), t207484, uint32_t(4)); }); });
} }
(void)({ const Value t207485 = D9_82663; ({ const Value t207486[] = {I2_82664, Value(0.4), TX(1435), Value(0.8)}; invoke(t207485, NM(450), SITE(129604), t207486, uint32_t(4)); }); });
(void)({ const Value t207487 = D9_82663; ({ const Value t207488[] = {({ const Value t207489 = D9_82663; ({ const Value t207490[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t207489, NM(259), SITE(129605), t207490, uint32_t(5)); }); }), TX(1435)}; invoke(t207487, NM(101), SITE(129606), t207488, uint32_t(2)); }); });
(void)({ const Value t207491 = D9_82663; ({ const Value t207492[] = {({ const Value t207493 = D9_82663; ({ const Value t207494[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t207493, NM(259), SITE(129607), t207494, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207491, NM(101), SITE(129608), t207492, uint32_t(4)); }); });
(void)({ const Value t207495 = D9_82663; ({ const Value t207496[] = {TX(12744), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t207495, NM(330), SITE(129609), t207496, uint32_t(5)); }); });
(void)({ const Value t207497 = D9_82663; ({ const Value t207498[] = {TX(12745), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t207497, NM(330), SITE(129610), t207498, uint32_t(5)); }); });
for (Walk t207499(listed({Value(27.0), Value(45.0)})); t207499.next();) { Value b_82666 = t207499.now();
(void)({ const Value t207500 = D9_82663; ({ const Value t207501[] = {({ const Value t207502 = D9_82663; ({ const Value t207503[] = {b_82666, Value(12.8), Value(0.9)}; invoke(t207502, NM(40), SITE(129611), t207503, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(3.0)}; invoke(t207500, NM(101), SITE(129612), t207501, uint32_t(4)); }); });
}
(void)({ const Value t207504 = D9_82663; ({ const Value t207505[] = {TX(12746), Value(0.4), TX(1435), Value(0.7)}; invoke(t207504, NM(450), SITE(129613), t207505, uint32_t(4)); }); });
return undefined;
}
// door 124164
Value w14026(const Call& c) { (void)c;     Value D9_82684 = c[0]; 
(void)({ const Value t207708 = D9_82684; ({ const Value t207709[] = {TX(12782), Value(0.5), TX(1435), Value(0.7)}; invoke(t207708, NM(330), SITE(129711), t207709, uint32_t(4)); }); });
(void)({ const Value t207710 = D9_82684; ({ const Value t207711[] = {TX(12783), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t207710, NM(101), SITE(129712), t207711, uint32_t(2)); }); });
(void)({ const Value t207712 = D9_82684; ({ const Value t207713[] = {TX(12783), Value(0.4), TX(1435), Value(0.7)}; invoke(t207712, NM(450), SITE(129713), t207713, uint32_t(4)); }); });
(void)({ const Value t207714 = D9_82684; ({ const Value t207715[] = {({ const Value t207716 = D9_82684; ({ const Value t207717[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t207716, NM(259), SITE(129714), t207717, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207714, NM(101), SITE(129715), t207715, uint32_t(2)); }); });
(void)({ const Value t207718 = D9_82684; ({ const Value t207719[] = {TX(12784), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t207718, NM(362), SITE(129716), t207719, uint32_t(3)); }); });
(void)({ const Value t207720 = D9_82684; ({ const Value t207721[] = {TX(12785), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t207720, NM(101), SITE(129717), t207721, uint32_t(4)); }); });
(void)({ const Value t207722 = D9_82684; ({ const Value t207723[] = {TX(12786), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t207722, NM(330), SITE(129718), t207723, uint32_t(5)); }); });
(void)({ const Value t207724 = D9_82684; ({ const Value t207725[] = {({ const Value t207726 = D9_82684; ({ const Value t207727[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207726, NM(40), SITE(129719), t207727, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207724, NM(101), SITE(129720), t207725, uint32_t(2)); }); });
(void)({ const Value t207728 = D9_82684; ({ const Value t207729[] = {({ const Value t207730 = D9_82684; ({ const Value t207731[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207730, NM(40), SITE(129721), t207731, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207728, NM(450), SITE(129722), t207729, uint32_t(4)); }); });
return undefined;
}
// far5 124719
Value w14068(const Call& c) { (void)c;     Value v_82820 = c[0]; Value t208453 = c[1]; if (t208453.undef()) t208453 = Value(0.0); Value x_82821 = t208453; 
return made(SHAPE(1973), {listed({add(Value(71.0), x_82821), v_82820}), listed({add(Value(98.0), x_82821), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_82821), Value((num(v_82820) - 0.8))}), Value((num(v_82820) - 1.6)), Value(128.0)});
}
// door 125210
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82897 = c[0]; 
(void)({ const Value t209017 = D9_82897; ({ const Value t209018[] = {TX(12742), Value(0.5), TX(1435), Value(0.7)}; invoke(t209017, NM(330), SITE(130328), t209018, uint32_t(4)); }); });
{ double k_82899 = (-20.0);
for (; (k_82899 < 80.0); (void)(k_82899 = (k_82899 + 3.0))) {
{
(void)({ const Value t209020 = D9_82897; ({ const Value t209021[] = {listed({listed({Value(k_82899), Value(6.0)}), listed({Value((k_82899 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209020, NM(330), SITE(130329), t209021, uint32_t(4)); }); });
(void)({ const Value t209022 = D9_82897; ({ const Value t209023[] = {listed({listed({Value((k_82899 + 24.0)), Value(6.0)}), listed({Value(k_82899), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209022, NM(330), SITE(130330), t209023, uint32_t(4)); }); });
}
} }
Value I2_82898 = TX(12968);
(void)({ const Value t209024 = D9_82897; ({ const Value t209025[] = {I2_82898, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t209024, NM(101), SITE(130331), t209025, uint32_t(2)); }); });
(void)({ const Value t209026 = D9_82897; ({ const Value t209027[] = {I2_82898, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t209026, NM(450), SITE(130332), t209027, uint32_t(4)); }); });
(void)({ const Value t209028 = D9_82897; ({ const Value t209029[] = {TX(12969), Value(0.7), TX(1435), Value(1.0), Value(3.0)}; invoke(t209028, NM(330), SITE(130333), t209029, uint32_t(5)); }); });
(void)({ const Value t209030 = D9_82897; ({ const Value t209031[] = {TX(12970), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t209030, NM(330), SITE(130334), t209031, uint32_t(5)); }); });
(void)({ const Value t209032[] = {D9_82897, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3656, undefined, t209032, uint32_t(6)); });
(void)({ const Value t209033 = D9_82897; ({ const Value t209034[] = {TX(12971), Value(0.4), TX(1435), Value(0.8)}; invoke(t209033, NM(330), SITE(130335), t209034, uint32_t(4)); }); });
for (Walk t209035(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t209035.next();) { const Value t209036 = listOf(t209035.now()); Value b_82900 = element(t209036, 0.0); Value h4_82901 = element(t209036, 1.0);
(void)({ const Value t209037 = D9_82897; ({ const Value t209038[] = {({ const Value t209039 = D9_82897; ({ const Value t209040[] = {b_82900, h4_82901, Value(0.8)}; invoke(t209039, NM(40), SITE(130336), t209040, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t209037, NM(101), SITE(130337), t209038, uint32_t(3)); }); });
}
return undefined;
}
// hung 125977
Value w14163(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung2_3778;
}
// outside 125980
Value w14166(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside3_3779;
}
// extinguisher 126020
Value w14201(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_3745;
}
// pegboard 126037
Value w14218(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_3737;
}
// beckon 127799
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value o_83908 = c[0]; Value u_83909 = c[1]; 
(void)({ const Value t211540[] = {o_83908, Value(G.STAND2_3823), Value(0.0), Value(0.0), TX(970), TX(970)}; call(G.pose2_3839, undefined, t211540, uint32_t(6)); });
double s2_83910 = std::sin(((num(u_83909) * G.TAU60_3798) * 0.9));
(void)({ const Value t211541 = o_83908; const Value t211542 = Value(10.0); const Value t211543 = element(t211541, t211542); const double t211544 = (num(t211543) - (0.16 + (0.16 * s2_83910))); put(t211541, t211542, Value(t211544)); t211544; });
(void)({ const Value t211545 = o_83908; const Value t211546 = Value(12.0); const Value t211547 = element(t211545, t211546); const double t211548 = (num(t211547) - (0.16 + (0.16 * s2_83910))); put(t211545, t211546, Value(t211548)); t211548; });
(void)({ const Value t211549 = o_83908; const Value t211550 = Value(9.0); const Value t211551 = element(t211549, t211550); const Value t211552 = add(t211551, Value(0.1)); put(t211549, t211550, t211552); t211552; });
(void)({ const Value t211553 = o_83908; const Value t211554 = Value(11.0); const Value t211555 = element(t211553, t211554); const Value t211556 = add(t211555, Value(0.1)); put(t211553, t211554, t211556); t211556; });
return undefined;
}
// wreck 129444
Value w14539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84526 = c[0]; Value ox_84527 = c[1]; Value y_84528 = c[2]; Value k_84529 = c[3]; Value c2_84530 = c[4]; Value o_84531 = c[5]; 
if (less(get(c2_84530, NM(89), SITE(133793)), Value(2.6), 0)) {
{
(void)({ const Value t213803 = self; ({ const Value t213804[] = {x_84526, ox_84527, y_84528, k_84529, c2_84530, o_84531}; invoke(t213803, NM(1738), SITE(133794), t213804, uint32_t(6)); }); });
return undefined;
}
}
Value g_84532 = get(self, NM(2849), SITE(133795)); Value q2_84533 = ({ const Value t213806 = get(({ const Value t213805 = x_84526; invoke(t213805, NM(1299), SITE(133796), nullptr, uint32_t(0)); }), NM(80), SITE(133797)); truthy(t213806) ? t213806 : Value(1.0); }); double W6_84534 = std::ceil(((({ Value t213807 = get(g_84532, NM(646), SITE(133798)); (num(t213807) - num(get(g_84532, NM(171), SITE(133799)))); }) + 1.0) * num(k_84529))); double H5_84535 = std::ceil((num(add(get(g_84532, NM(543), SITE(133800)), Value(1.0))) * num(k_84529)));
Value p_84536 = get(self, NM(3137), SITE(133801));
if (!truthy(p_84536)) {
{
(void)(p_84536 = ({ const Value t213810 = ({ const Value t213808 = global(NM(30), SITE(133802)); ({ const Value t213809[] = {TX(453)}; invoke(t213808, NM(721), SITE(133803), t213809, uint32_t(1)); }); }); set(self, NM(3137), t213810, SITE(133804)); t213810; }));
(void)({ const double t213811 = 0.0; set(p_84536, NM(88), Value(t213811), SITE(133805)); t213811; });
}
}
if ((((std::fabs(((num(get(p_84536, NM(88), SITE(133806))) / num(k_84529)) - 1.0)) > 0.004) || !equal(get(p_84536, NM(659), SITE(133807)), q2_84533)) || !equal(get(p_84536, NM(424), SITE(133808)), c2_84530))) {
{
(void)({ Value t213813 = p_84536; ({ const double t213812 = (W6_84534 * num(q2_84533)); set(t213813, NM(51), Value(t213812), SITE(133809)); t213812; }); });
(void)({ Value t213815 = p_84536; ({ const double t213814 = (H5_84535 * num(q2_84533)); set(t213815, NM(481), Value(t213814), SITE(133810)); t213814; }); });
(void)({ const Value t213816 = k_84529; set(p_84536, NM(88), t213816, SITE(133811)); t213816; });
(void)({ const Value t213817 = q2_84533; set(p_84536, NM(659), t213817, SITE(133812)); t213817; });
(void)({ const Value t213818 = c2_84530; set(p_84536, NM(424), t213818, SITE(133813)); t213818; });
Value z_84537 = ({ const Value t213819 = p_84536; ({ const Value t213820[] = {TX(454)}; invoke(t213819, NM(722), SITE(133814), t213820, uint32_t(1)); }); });
(void)({ const Value t213821 = z_84537; ({ const Value t213822[] = {q2_84533, q2_84533}; invoke(t213821, NM(122), SITE(133815), t213822, uint32_t(2)); }); });
(void)({ const Value t213823 = self; ({ const Value t213824[] = {z_84537, Value(((0.5 - num(get(g_84532, NM(171), SITE(133816)))) * num(k_84529))), Value((H5_84535 - 4.0)), k_84529, c2_84530, o_84531}; invoke(t213823, NM(1738), SITE(133817), t213824, uint32_t(6)); }); });
}
}
(void)({ const Value t213825 = x_84526; ({ const Value t213826[] = {p_84536, Value((Jround(((num(ox_84527) - ((0.5 - num(get(g_84532, NM(171), SITE(133818)))) * num(k_84529))) * num(q2_84533))) / num(q2_84533))), Value((Jround((((num(y_84528) - H5_84535) + 4.0) * num(q2_84533))) / num(q2_84533))), Value((num(get(p_84536, NM(51), SITE(133819))) / num(q2_84533))), Value((num(get(p_84536, NM(481), SITE(133820))) / num(q2_84533)))}; invoke(t213825, NM(329), SITE(133821), t213826, uint32_t(5)); }); });
return undefined;
}
// function 130058
Value w14576(const Call& c) { (void)c;   const Value t_84850 = c.fn->held_()[0];  Value i_84851 = c[0]; 
return ({ const Value t214694 = ({ const Value t214692 = Value(Jmin(255.0, (Jround((num(({ const Value t214689[] = {({ const Value t214690 = t_84850; ({ const Value t214691[] = {i_84851, add(i_84851, Value(2.0))}; invoke(t214690, NM(358), SITE(134559), t214691, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(134558)), undefined, t214689, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t214693[] = {Value(16.0)}; invoke(t214692, NM(963), SITE(134560), t214693, uint32_t(1)); }); }); ({ const Value t214695[] = {Value(2.0), TX(33)}; invoke(t214694, NM(964), SITE(134561), t214695, uint32_t(2)); }); });
}
// ease10 130093
Value w14580(const Call& c) { (void)c;     Value x_84872 = c[0]; 
return Value((less(x_84872, Value(0.0), 2) ? 0.0 : (less(x_84872, Value(1.0), 3) ? 1.0 : ({ double t214711 = (num(x_84872) * num(x_84872)); (t214711 * (3.0 - (2.0 * num(x_84872)))); }))));
}
// engine 130602
Value w14614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85225 = get(self, NM(623), SITE(135338));
return Value(({ Value t215554 = (truthy(get(self, NM(1123), SITE(135348))) ? ({ Value t215551 = get(get(self, NM(702), SITE(135339)), NM(482), SITE(135340)); add(t215551, get(get(self, NM(127), SITE(135341)), NM(1805), SITE(135342))); }) : Value(({ Value t215553 = ({ Value t215552 = get(f3_85225, NM(442), SITE(135343)); add(t215552, get(get(self, NM(127), SITE(135344)), NM(1805), SITE(135345))); }); (num(t215553) - num(get(get(self, NM(127), SITE(135346)), NM(660), SITE(135347)))); }))); (num(t215554) - (num(get(get(self, NM(702), SITE(135349)), NM(1738), SITE(135350))) * 0.5)); }));
}
// function 133278
Value w14956(const Call& c) { (void)c;     Value e_86253 = c[0]; 
return Value((({ Value t219487 = ({ const Value t219483 = e_86253; ({ const Value t219484[] = {TX(2136), TX(253), TX(13503)}; invoke(t219483, NM(6), SITE(139107), t219484, uint32_t(3)); }); }); (num(t219487) * num(({ const Value t219485 = e_86253; ({ const Value t219486[] = {Value(0.0), Value(5.0)}; invoke(t219485, NM(493), SITE(139108), t219486, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133319
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value e_86291 = c[0]; 
return Value((({ Value t219714 = ({ Value t219711 = ({ const Value t219708 = e_86291; ({ const Value t219709[] = {TX(7569)}; invoke(t219708, NM(6), SITE(139216), t219709, uint32_t(1)); }); }); add(t219711, Value((0.5 * num(({ const Value t219710[] = {e_86291, TX(1767), TX(7621)}; call(G.at9_3969, undefined, t219710, uint32_t(3)); }))))); }); (num(t219714) * num(({ const Value t219712 = e_86291; ({ const Value t219713[] = {Value((-4.0)), Value(1.0)}; invoke(t219712, NM(493), SITE(139217), t219713, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133364
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value e_86332 = c[0]; 
return Value((({ Value t220019 = ({ const Value t220016 = e_86332; ({ const Value t220017[] = {TX(253)}; invoke(t220016, NM(6), SITE(139351), t220017, uint32_t(1)); }); }); (num(t220019) * num(({ const Value t220018[] = {e_86332}; call(G.work_3972, undefined, t220018, uint32_t(1)); }))); }) * 0.22));
}
// function 133424
Value w15095(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86393 = c.fn->held_()[0]; const Value b_86394 = c.fn->held_()[1];  Value e_86395 = c[0]; 
return ({ const Value t220430[] = {e_86395, a2_86393, b_86394, Value(0.3)}; call(G.hours_3970, undefined, t220430, uint32_t(4)); });
}
// function 133531
Value w15142(const Call& c) { (void)c;     Value e_86447 = c[0]; 
return Value((({ double t220632 = ({ Value t220629 = get(e_86447, NM(1565), SITE(139633)); (num(t220629) * num(({ Value t220628 = ({ Value t220627 = get(e_86447, NM(437), SITE(139634)); add(t220627, get(e_86447, NM(3414), SITE(139635))); }); add(t220628, Value((0.3 * num(get(e_86447, NM(389), SITE(139636)))))); }))); }); (t220632 * num(({ const Value t220630 = e_86447; ({ const Value t220631[] = {Value(120.0), Value(190.0)}; invoke(t220630, NM(510), SITE(139637), t220631, uint32_t(2)); }); }))); }) * 1.6));
}
// own8 134053
Value w15324(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C3_86759 = c.fn->held_()[0];  Value k_86781 = c[0]; Value n4_86782 = c[1]; 
Value B8_86783 = ({ const Value t222309 = self; ({ const Value t222310[] = {k_86781}; invoke(t222309, NM(3443), SITE(140872), t222310, uint32_t(1)); }); });
return element(B8_86783, ({ double t222313 = double(i32(({ Value t222312 = ({ const Value t222311[] = {get(C3_86759, NM(296), SITE(140873)), n4_86782}; call(G.hash_28, undefined, t222311, uint32_t(2)); }); (num(t222312) * num(lengthOf(B8_86783, SITE(140874)))); })) | i32(0.0)); Jmod(t222313, num(lengthOf(B8_86783, SITE(140875)))); }));
}
// sound 135033
static Sleeper g15430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_87178 = c[0]; 
if (!truthy(({ const Value t223818 = self; invoke(t223818, NM(766), SITE(142369), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223819 = self; invoke(t223819, NM(3207), SITE(142370), nullptr, uint32_t(0)); });
Value c2_87179 = get(self, NM(3374), SITE(142371)); Value p_87180 = get(v_87178, NM(702), SITE(142372)); Value t0_87181 = get(self, NM(89), SITE(142373)); Value buf2_87182 = (co_await Wait{({ const Value t223820 = self; ({ const Value t223821[] = {get(v_87178, NM(88), SITE(142374))}; invoke(t223820, NM(3397), SITE(142375), t223821, uint32_t(1)); }); })});
if (truthy(({ const Value t223825 = ({ const Value t223823 = ({ const bool t223822 = (!truthy(buf2_87182) || !equal(c2_87179, get(self, NM(3374), SITE(142376)))); t223822 ? Value(t223822) : get(v_87178, NM(1993), SITE(142377)); }); truthy(t223823) ? t223823 : Value(((num(get(self, NM(89), SITE(142378))) - num(t0_87181)) > 0.8)); }); truthy(t223825) ? t223825 : Value(!truthy(({ const Value t223824 = self; invoke(t223824, NM(766), SITE(142379), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_87183 = ({ const Value t223826 = c2_87179; invoke(t223826, NM(3398), SITE(142380), nullptr, uint32_t(0)); }); Value f3_87184 = ({ const Value t223827 = c2_87179; invoke(t223827, NM(3394), SITE(142381), nullptr, uint32_t(0)); }); Value g_87185 = ({ const Value t223828 = c2_87179; invoke(t223828, NM(3393), SITE(142382), nullptr, uint32_t(0)); }); Value a2_87186 = add(get(c2_87179, NM(3375), SITE(142383)), Value(0.005));
(void)({ const Value t223829 = buf2_87182; set(s2_87183, NM(1479), t223829, SITE(142384)); t223829; });
(void)({ const Value t223830 = TX(13482); set(f3_87184, NM(291), t223830, SITE(142385)); t223830; });
(void)({ const Value t223831 = s2_87183; ({ const Value t223832[] = {f3_87184}; invoke(t223831, NM(3385), SITE(142386), t223832, uint32_t(1)); }); });
(void)({ const Value t223833 = s2_87183; set(v_87178, NM(823), t223833, SITE(142387)); t223833; });
(void)({ const Value t223834 = g_87185; set(v_87178, NM(720), t223834, SITE(142388)); t223834; });
Value last3_87187 = f3_87184; Box* extra2_87188 = box(Value(array()));
if (truthy(get(p_87180, NM(6), SITE(142389)))) {
{
Value w_87189 = ({ const Value t223835 = self; ({ const Value t223836[] = {v_87178}; invoke(t223835, NM(3492), SITE(142390), t223836, uint32_t(1)); }); }); Value f22_87190 = ({ const Value t223837 = c2_87179; invoke(t223837, NM(3394), SITE(142391), nullptr, uint32_t(0)); }); Value n3_87191 = ({ Value t223839; t223839 = ({ const Value t223840 = c2_87179; const Value t223841 = get(t223840, NM(3403), SITE(142392)); if (t223841.none()) goto L223838; call(t223841, t223840, nullptr, uint32_t(0)); }); L223838: t223839; }); Value e_87192 = ({ const Value t223842 = c2_87179; invoke(t223842, NM(3393), SITE(142393), nullptr, uint32_t(0)); }); Value i_87193 = ({ const Value t223843 = get(p_87180, NM(583), SITE(142394)); truthy(t223843) ? t223843 : Value(0.004); }); Value gr_87194 = ({ const Value t223844 = c2_87179; invoke(t223844, NM(3394), SITE(142395), nullptr, uint32_t(0)); });
(void)({ const Value t223845 = TX(13482); set(f22_87190, NM(291), t223845, SITE(142396)); t223845; });
(void)({ const Value t223846 = TX(13605); set(gr_87194, NM(291), t223846, SITE(142397)); t223846; });
(void)({ Value t223851 = get(gr_87194, NM(3395), SITE(142401)); ({ const double t223850 = (truthy(({ Value t223848; t223848 = ({ const Value t223849 = get(get(self, NM(3462), SITE(142398)), NM(284), SITE(142399)); if (t223849.none()) goto L223847; get(t223849, NM(3427), SITE(142400)); }); L223847: t223848; })) ? 260.0 : 420.0); set(t223851, NM(610), Value(t223850), SITE(142402)); t223850; }); });
(void)({ const double t223852 = 0.8; set(get(gr_87194, NM(1129), SITE(142403)), NM(610), Value(t223852), SITE(142404)); t223852; });
(void)({ Value t223854 = get(gr_87194, NM(720), SITE(142406)); ({ const Value t223853 = get(w_87189, NM(3489), SITE(142405)); set(t223854, NM(610), t223853, SITE(142407)); t223853; }); });
(void)({ Value t223857 = get(f3_87184, NM(1129), SITE(142410)); ({ const double t223856 = ({ const double t223855 = (-6.02); set(get(f22_87190, NM(1129), SITE(142408)), NM(610), Value(t223855), SITE(142409)); t223855; }); set(t223857, NM(610), Value(t223856), SITE(142411)); t223856; }); });
(void)({ Value t223861 = get(f3_87184, NM(3395), SITE(142415)); ({ const Value t223860 = ({ Value t223859 = get(f22_87190, NM(3395), SITE(142413)); ({ const Value t223858 = get(w_87189, NM(101), SITE(142412)); set(t223859, NM(610), t223858, SITE(142414)); t223858; }); }); set(t223861, NM(610), t223860, SITE(142416)); t223860; }); });
(void)({ const Value t223862 = f3_87184; ({ const Value t223863[] = {f22_87190}; invoke(t223862, NM(3385), SITE(142417), t223863, uint32_t(1)); }); });
(void)({ const Value t223864 = f22_87190; ({ const Value t223865[] = {gr_87194}; invoke(t223864, NM(3385), SITE(142418), t223865, uint32_t(1)); }); });
(void)({ const Value t223866 = gr_87194; ({ const Value t223867[] = {g_87185}; invoke(t223866, NM(3385), SITE(142419), t223867, uint32_t(1)); }); });
(void)({ Value t223869 = get(s2_87183, NM(3399), SITE(142421)); ({ const Value t223868 = get(w_87189, NM(1535), SITE(142420)); set(t223869, NM(610), t223868, SITE(142422)); t223868; }); });
(void)({ const Value t223870 = get(g_87185, NM(720), SITE(142423)); ({ const Value t223871[] = {Value(0.0), a2_87186}; invoke(t223870, NM(3400), SITE(142424), t223871, uint32_t(2)); }); });
(void)({ const Value t223872 = get(g_87185, NM(720), SITE(142425)); ({ const Value t223873[] = {({ const Value t223874[] = {get(w_87189, NM(880), SITE(142426))}; call(G.db2_4002, undefined, t223874, uint32_t(1)); }), add(a2_87186, i_87193)}; invoke(t223872, NM(3401), SITE(142427), t223873, uint32_t(2)); }); });
if (truthy(get(p_87180, NM(583), SITE(142428)))) {
{
Value end_87195 = add(a2_87186, Value(({ Value t223875 = get(buf2_87182, NM(3402), SITE(142429)); (num(t223875) / num(get(w_87189, NM(1535), SITE(142430)))); })));
(void)({ const Value t223876 = get(g_87185, NM(720), SITE(142431)); ({ const Value t223877[] = {Value(0.0), Value((num(end_87195) - num(i_87193))), Value((num(i_87193) / 3.0))}; invoke(t223876, NM(3377), SITE(142432), t223877, uint32_t(3)); }); });
(void)({ const double t223878 = (num(end_87195) - num(i_87193)); set(v_87178, NM(3493), Value(t223878), SITE(142433)); t223878; });
}
}
if (truthy(n3_87191)) {
(void)({ Value t223880 = get(n3_87191, NM(255), SITE(142435)); ({ const Value t223879 = get(w_87189, NM(255), SITE(142434)); set(t223880, NM(610), t223879, SITE(142436)); t223879; }); });
}
(void)({ Value t223883 = get(e_87192, NM(720), SITE(142438)); ({ const Value t223882 = ({ const Value t223881[] = {get(w_87189, NM(603), SITE(142437))}; call(G.db2_4002, undefined, t223881, uint32_t(1)); }); set(t223883, NM(610), t223882, SITE(142439)); t223882; }); });
if (truthy(n3_87191)) {
(void)({ const Value t223884 = g_87185; ({ const Value t223885[] = {n3_87191}; invoke(t223884, NM(3385), SITE(142440), t223885, uint32_t(1)); }); });
}
(void)({ const Value t223887 = ({ const Value t223886 = n3_87191; truthy(t223886) ? t223886 : g_87185; }); ({ const Value t223888[] = {get(self, NM(2012), SITE(142441))}; invoke(t223887, NM(3385), SITE(142442), t223888, uint32_t(1)); }); });
(void)({ const Value t223889 = g_87185; ({ const Value t223890[] = {e_87192}; invoke(t223889, NM(3385), SITE(142443), t223890, uint32_t(1)); }); });
(void)({ const Value t223891 = e_87192; ({ const Value t223892[] = {({ const Value t223893 = self; invoke(t223893, NM(1529), SITE(142444), nullptr, uint32_t(0)); })}; invoke(t223891, NM(3385), SITE(142445), t223892, uint32_t(1)); }); });
(void)({ const Value t223894 = made(SHAPE(2140), {f3_87184, f22_87190, n3_87191, e_87192}); set(v_87178, NM(3495), t223894, SITE(142446)); t223894; });
(void)({ const Value t223895 = add(add(get(self, NM(89), SITE(142447)), i_87193), Value(0.05)); set(v_87178, NM(1765), t223895, SITE(142448)); t223895; });
(void)(extra2_87188->v = listed({f22_87190, gr_87194, n3_87191, e_87192}));
}
} else {
{
(void)({ Value t223897 = get(s2_87183, NM(3399), SITE(142450)); ({ const Value t223896 = get(p_87180, NM(1535), SITE(142449)); set(t223897, NM(610), t223896, SITE(142451)); t223896; }); });
if (truthy(get(p_87180, NM(553), SITE(142452)))) {
{
(void)({ const Value t223898 = get(s2_87183, NM(3399), SITE(142453)); ({ const Value t223899[] = {Value((num(get(p_87180, NM(1535), SITE(142454))) * 1.12)), a2_87186}; invoke(t223898, NM(3400), SITE(142455), t223899, uint32_t(2)); }); });
(void)({ const Value t223900 = get(s2_87183, NM(3399), SITE(142456)); ({ const Value t223901[] = {Value((num(get(p_87180, NM(1535), SITE(142457))) * 0.84)), add(a2_87186, Value((num(get(buf2_87182, NM(3402), SITE(142458))) * 0.8)))}; invoke(t223900, NM(3401), SITE(142459), t223901, uint32_t(2)); }); });
}
}
(void)({ Value t223904 = get(f3_87184, NM(3395), SITE(142466)); ({ const double t223903 = (truthy(get(self, NM(894), SITE(142465))) ? (truthy(({ const Value t223902 = get(p_87180, NM(2191), SITE(142460)); truthy(t223902) ? t223902 : Value(equal(get(p_87180, NM(88), SITE(142461)), TX(1141))); })) ? 2700.0 : 420.0) : (truthy(get(p_87180, NM(285), SITE(142464))) ? f4222(get(p_87180, NM(285), SITE(142462)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_87180, NM(449), SITE(142463)))), 1.7)) + 900.0))); set(t223904, NM(610), Value(t223903), SITE(142467)); t223903; }); });
(void)({ const Value t223905 = get(g_87185, NM(720), SITE(142468)); ({ const Value t223906[] = {Value(0.0), a2_87186}; invoke(t223905, NM(3400), SITE(142469), t223906, uint32_t(2)); }); });
(void)({ const Value t223907 = get(g_87185, NM(720), SITE(142470)); ({ const Value t223908[] = {({ const Value t223909[] = {get(p_87180, NM(880), SITE(142471))}; call(G.db2_4002, undefined, t223909, uint32_t(1)); }), add(a2_87186, Value(0.004))}; invoke(t223907, NM(3401), SITE(142472), t223908, uint32_t(2)); }); });
(void)({ const Value t223910 = f3_87184; ({ const Value t223911[] = {g_87185}; invoke(t223910, NM(3385), SITE(142473), t223911, uint32_t(1)); }); });
Value end_87196 = g_87185;
if (truthy(({ const Value t223912 = get(c2_87179, NM(3403), SITE(142474)); !truthy(t223912) ? t223912 : Value((std::fabs(num(get(p_87180, NM(255), SITE(142475)))) > 0.04)); }))) {
{
(void)(end_87196 = ({ const Value t223913 = c2_87179; invoke(t223913, NM(3403), SITE(142476), nullptr, uint32_t(0)); }));
(void)({ Value t223915 = get(end_87196, NM(255), SITE(142478)); ({ const Value t223914 = get(p_87180, NM(255), SITE(142477)); set(t223915, NM(610), t223914, SITE(142479)); t223914; }); });
(void)({ const Value t223916 = g_87185; ({ const Value t223917[] = {end_87196}; invoke(t223916, NM(3385), SITE(142480), t223917, uint32_t(1)); }); });
(void)(extra2_87188->v = listed({end_87196}));
}
}
(void)({ const Value t223918 = end_87196; ({ const Value t223919[] = {get(self, NM(2012), SITE(142481))}; invoke(t223918, NM(3385), SITE(142482), t223919, uint32_t(1)); }); });
Value hall2_87197 = ({ const Value t223920 = regex(TX(13607), ""); ({ const Value t223921[] = {({ Value t223923; t223923 = ({ const Value t223924 = get(get(self, NM(3462), SITE(142483)), NM(284), SITE(142484)); if (t223924.none()) goto L223922; get(t223924, NM(3428), SITE(142485)); }); L223922: t223923; })}; invoke(t223920, NM(357), SITE(142486), t223921, uint32_t(1)); }); });
if (truthy(({ const Value t223926 = ({ const bool t223925 = less(get(p_87180, NM(285), SITE(142487)), Value(40.0), 1); t223925 ? Value(t223925) : hall2_87197; }); !truthy(t223926) ? t223926 : Value(!truthy(get(self, NM(894), SITE(142488)))); }))) {
{
Value e_87198 = ({ const Value t223927 = c2_87179; invoke(t223927, NM(3393), SITE(142489), nullptr, uint32_t(0)); });
(void)({ Value t223937 = get(e_87198, NM(720), SITE(142495)); ({ const Value t223936 = ({ const Value t223928[] = {({ Value t223935 = get(({ Value t223933 = G.ECHO_3993; element(t223933, ({ const Value t223932 = ({ Value t223930; t223930 = ({ const Value t223931 = get(get(self, NM(3462), SITE(142490)), NM(284), SITE(142491)); if (t223931.none()) goto L223929; get(t223931, NM(3428), SITE(142492)); }); L223929: t223930; }); truthy(t223932) ? t223932 : TX(343); })); }), NM(603), SITE(142493)); add(t223935, Value((7.0 * std::log10((({ double t223934 = (truthy(hall2_87197) ? 14.0 : 1.0); Jmax(t223934, num(get(p_87180, NM(285), SITE(142494)))); }) / 300.0))))); })}; call(G.db2_4002, undefined, t223928, uint32_t(1)); }); set(t223937, NM(610), t223936, SITE(142496)); t223936; }); });
(void)({ const Value t223938 = g_87185; ({ const Value t223939[] = {e_87198}; invoke(t223938, NM(3385), SITE(142497), t223939, uint32_t(1)); }); });
(void)({ const Value t223940 = e_87198; ({ const Value t223941[] = {({ const Value t223942 = self; invoke(t223942, NM(1529), SITE(142498), nullptr, uint32_t(0)); })}; invoke(t223940, NM(3385), SITE(142499), t223941, uint32_t(1)); }); });
(void)({ const Value t223943 = extra2_87188->v; ({ const Value t223944[] = {e_87198}; invoke(t223943, NM(5), SITE(142500), t223944, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t223945 = Value(function(w15431, "", 0, {s2_87183, f3_87184, g_87185, Value(reinterpret_cast<uint64_t>(extra2_87188), 0)}, 2)); set(s2_87183, NM(3405), t223945, SITE(142501)); t223945; });
(void)({ const Value t223946 = s2_87183; ({ const Value t223947[] = {a2_87186}; invoke(t223946, NM(909), SITE(142502), t223947, uint32_t(1)); }); });
co_return undefined;
}
Value w15430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// load 135695
static Sleeper g15489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t224704 = true; set(self, NM(2198), Value(t224704), SITE(143210)); t224704; });
(void)({ const bool t224705 = false; set(self, NM(1765), Value(t224705), SITE(143211)); t224705; });
Value turn4_87467 = ({ const Value t224707 = add(({ const Value t224706 = get(self, NM(478), SITE(143212)); truthy(t224706) ? t224706 : Value(0.0); }), Value(1.0)); set(self, NM(478), t224707, SITE(143213)); t224707; }); Value on13_87468 = Value(function(w15490, "on13", 0, {turn4_87467, self}, 2));
Box* first3_87470 = box(Value(true));
Value more7_87471 = Value(array());
Value take3_87472 = Value(function(w15492, "take3", 4, {on13_87468, Value(reinterpret_cast<uint64_t>(first3_87470), 0), self}, 2));
Value open10_87473 = Value(function(w15494, "open10", 2, {take3_87472, on13_87468, more7_87471}, 2));
{ bool t224710 = false; Value t224709; try {
for (Walk t224711(({ const Value t224712 = self; invoke(t224712, NM(279), SITE(143214), nullptr, uint32_t(0)); })); t224711.next();) { Value n3_87504 = t224711.now();
if (truthy(call(on13_87468, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224714 = ({ const Value t224713[] = {n3_87504, n3_87504}; call(open10_87473, undefined, t224713, uint32_t(2)); }); ({ const Value t224715[] = {Value(function(w15499, "", 1, {n3_87504}, 2))}; invoke(t224714, NM(2310), SITE(143215), t224715, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t224716 = first3_87470->v; !truthy(t224716) ? t224716 : call(on13_87468, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t224717[] = {element(({ const Value t224718 = self; invoke(t224718, NM(279), SITE(143216), nullptr, uint32_t(0)); }), 0.0), TX(13611)}; call(open10_87473, undefined, t224717, uint32_t(2)); })});
}
if (truthy(({ const bool t224719 = !truthy(call(on13_87468, undefined, nullptr, uint32_t(0))); t224719 ? Value(t224719) : first3_87470->v; }))) {
co_return undefined;
}
(void)({ const bool t224720 = true; set(self, NM(1765), Value(t224720), SITE(143217)); t224720; });
for (Walk t224721(({ const Value t224722 = self; invoke(t224722, NM(279), SITE(143218), nullptr, uint32_t(0)); })); t224721.next();) { Value w_87506 = t224721.now();
{
Value l_87507 = ({ const Value t224723 = more7_87471; ({ const Value t224724[] = {Value(function(w15500, "", 1, {w_87506}, 2))}; invoke(t224723, NM(4), SITE(143219), t224724, uint32_t(1)); }); });
double left_87508 = ({ double t224726 = G.HOLD_4035; (t224726 / num(lengthOf(({ const Value t224725 = self; invoke(t224725, NM(279), SITE(143220), nullptr, uint32_t(0)); }), SITE(143221)))); });
while (truthy(({ const Value t224727 = lengthOf(l_87507, SITE(143222)); !truthy(t224727) ? t224727 : call(on13_87468, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t224732 = listOf(({ const Value t224728 = l_87507; ({ const Value t224729[] = {Value(std::floor(({ Value t224731 = ({ const Value t224730 = self; invoke(t224730, NM(1282), SITE(143223), nullptr, uint32_t(0)); }); (num(t224731) * num(lengthOf(l_87507, SITE(143224)))); }))), Value(1.0)}; invoke(t224728, NM(87), SITE(143225), t224729, uint32_t(2)); }); })); Value q2_87510 = element(t224732, 0.0); Value sec6_87511 = ({ const Value t224733 = element(q2_87510, 2.0); ({ const Value t224734[] = {Value(function(w15501, "", 2, {}, 2)), Value(0.0)}; invoke(t224733, NM(613), SITE(143226), t224734, uint32_t(2)); }); });
if (((left_87508 = (left_87508 - num(sec6_87511))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t224735 = array(1); spread(t224735, q2_87510); const Value t224735r = call(take3_87472, undefined, t224735->a, uint32_t(t224735->n)); keep(t224735); t224735r; })});
}
}
}
}
}
 catch (Thrown& t224708) { t224710 = true; t224709 = t224708.v; } if (t224710) { Value e_87514 = t224709;
(void)({ const Value t224736 = global(NM(2151), SITE(143227)); ({ const Value t224737[] = {TX(13612), e_87514}; invoke(t224736, NM(58), SITE(143228), t224737, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 135807
Value w15524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_87569 = c[0]; Value cut3_87570 = c[1]; Value who4_87571 = c[2]; 
if (truthy(({ Value t224954; t224954 = ({ const Value t224955 = self; const Value t224956 = get(t224955, NM(1428), SITE(143378)); if (t224956.none()) goto L224953; call(t224956, t224955, nullptr, uint32_t(0)); }); L224953: t224954; }))) {
return Value(false);
}
Value now3_87572 = ({ const Value t224957 = global(NM(1006), SITE(143379)); invoke(t224957, NM(916), SITE(143380), nullptr, uint32_t(0)); }); Value sec6_87573 = ({ const Value t224958 = l_87569; ({ const Value t224959[] = {Value(function(w15525, "", 2, {}, 2)), Value(0.0)}; invoke(t224958, NM(613), SITE(143381), t224959, uint32_t(2)); }); });
(void)({ const Value t224960 = get(self, NM(103), SITE(143382)); ({ const Value t224961[] = {TX(13617), made(SHAPE(2154), {({ const Value t224962 = l_87569; ({ const Value t224963[] = {Value(function(w15526, "", 1, {}, 2))}; invoke(t224962, NM(41), SITE(143383), t224963, uint32_t(1)); }); }), ({ const Value t224964 = l_87569; ({ const Value t224965[] = {Value(function(w15527, "", 1, {}, 2))}; invoke(t224964, NM(41), SITE(143384), t224965, uint32_t(1)); }); }), cut3_87570})}; invoke(t224960, NM(2174), SITE(143385), t224961, uint32_t(2)); }); });
(void)({ const Value t224967 = add(({ Value t224966 = (truthy(cut3_87570) ? now3_87572 : Value(Jmax(num(now3_87572), num(get(self, NM(912), SITE(143386)))))); add(t224966, Value((num(sec6_87573) * 1000.0))); }), Value(250.0)); set(self, NM(912), t224967, SITE(143387)); t224967; });
(void)({ const Value t224968 = get(self, NM(912), SITE(143388)); set(self, NM(1971), t224968, SITE(143389)); t224968; });
(void)({ const Value t224969 = who4_87571; set(self, NM(886), t224969, SITE(143390)); t224969; });
(void)({ const Value t224970 = get(self, NM(1802), SITE(143391)); ({ const Value t224971[] = {({ const Value t224974 = ({ const Value t224972 = l_87569; ({ const Value t224973[] = {Value(function(w15528, "", 1, {}, 2))}; invoke(t224972, NM(41), SITE(143392), t224973, uint32_t(1)); }); }); ({ const Value t224975[] = {TX(335)}; invoke(t224974, NM(42), SITE(143393), t224975, uint32_t(1)); }); })}; invoke(t224970, NM(5), SITE(143394), t224971, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1802), SITE(143395)), SITE(143396)), Value(60.0), 1)) {
(void)({ const Value t224976 = get(self, NM(1802), SITE(143397)); invoke(t224976, NM(369), SITE(143398), nullptr, uint32_t(0)); });
}
return Value(true);
}
// idle 135836
Value w15536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_87599 = restArgs(c, 0); 
if (truthy(({ const Value t225032 = ({ const bool t225025 = (!truthy(get(self, NM(1765), SITE(143446))) || !truthy(get(get(self, NM(328), SITE(143447)), NM(2193), SITE(143448)))); t225025 ? Value(t225025) : ({ const Value t225024 = self; invoke(t225024, NM(900), SITE(143449), nullptr, uint32_t(0)); }); }); truthy(t225032) ? t225032 : Value(({ double t225031 = ({ Value t225027 = ({ const Value t225026 = global(NM(1006), SITE(143450)); invoke(t225026, NM(916), SITE(143451), nullptr, uint32_t(0)); }); (num(t225027) - num(get(self, NM(1971), SITE(143452)))); }); (t225031 < ({ double t225030 = (num(({ Value t225028 = G.IDLE2_4031; element(t225028, get(get(self, NM(328), SITE(143453)), NM(2193), SITE(143454))); })) * 1000.0); (t225030 * (0.7 + (num(({ const Value t225029 = self; invoke(t225029, NM(1282), SITE(143455), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t225037 = ({ const Value t225033 = groups_87599; ({ const Value t225034[] = {TX(217)}; invoke(t225033, NM(401), SITE(143456), t225034, uint32_t(1)); }); }); !truthy(t225037) ? t225037 : ({ const Value t225035 = self; ({ const Value t225036[] = {TX(217), Value(0.3)}; invoke(t225035, NM(3510), SITE(143457), t225036, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_87600 = ({ const Value t225038 = groups_87599; ({ const Value t225039[] = {Value(function(w15537, "", 1, {self}, 2))}; invoke(t225038, NM(4), SITE(143458), t225039, uint32_t(1)); }); });
if (truthy(lengthOf(g_87600, SITE(143459)))) {
{
Value k_87602 = element(g_87600, std::floor(({ Value t225041 = ({ const Value t225040 = self; invoke(t225040, NM(1282), SITE(143460), nullptr, uint32_t(0)); }); (num(t225041) * num(lengthOf(g_87600, SITE(143461)))); }))); Value who4_87603 = ({ const Value t225042 = self; ({ const Value t225043[] = {k_87602}; invoke(t225042, NM(3509), SITE(143462), t225043, uint32_t(1)); }); }); Value c2_87604 = ({ const Value t225044 = self; ({ const Value t225045[] = {who4_87603, k_87602}; invoke(t225044, NM(896), SITE(143463), t225045, uint32_t(2)); }); });
if (truthy(c2_87604)) {
(void)({ const Value t225046 = self; ({ const Value t225047[] = {listed({c2_87604}), Value(false), who4_87603}; invoke(t225046, NM(866), SITE(143464), t225047, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t225049 = ({ const Value t225048 = global(NM(1006), SITE(143465)); invoke(t225048, NM(916), SITE(143466), nullptr, uint32_t(0)); }); set(self, NM(1971), t225049, SITE(143467)); t225049; });
}
return undefined;
}
// function 135972
Value w15551(const Call& c) { (void)c;   const Value d_87635 = c.fn->held_()[0];  Value n3_87636 = c[0]; Value q2_87637 = c[1]; 
return Value((((num(n3_87636) * num(element(get(d_87635, NM(28), SITE(143537)), q2_87637))) * M_PI) / 30000.0));
}
// hose 136696
Value w15598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87959 = c[0]; Value before2_87960 = c[1]; 
const Value t226089 = get(self, NM(321), SITE(144371)); needObject(t226089); Value k_87961 = get(t226089, NM(88), SITE(144372)); Value X_87962 = get(t226089, NM(300), SITE(144373)); Value g_87963 = get(get(self, NM(321), SITE(144374)), NM(33), SITE(144375)); Value A3_87964 = ({ Value t226090 = G.ART_1142; element(t226090, get(self, NM(302), SITE(144376))); }); Value E2_87965 = ({ Value t226092; t226092 = ({ const Value t226093 = get(A3_87964, NM(1027), SITE(144377)); if (t226093.none()) goto L226091; element(t226093, 0.0); }); L226091: t226092; });
if ((!truthy(E2_87965) || equal(get(get(self, NM(2108), SITE(144378)), NM(9), SITE(144379)), TX(6681)))) {
return undefined;
}
bool tall_87966 = less(get(E2_87965, NM(33), SITE(144380)), Value(1.6), 1); bool side7_87967 = (!tall_87966 && ({ Value t226094 = get(E2_87965, NM(0), SITE(144381)); less(t226094, add(get(A3_87964, NM(171), SITE(144382)), Value(0.5)), 1); })); double shake_87968 = (({ double t226095 = std::sin((num(get(self, NM(90), SITE(144383))) * 47.0)); (t226095 * num(get(self, NM(673), SITE(144384)))); }) * 0.5); double r_87970 = Jmax(5.0, (0.17 * num(k_87961)));
if (equal(Value(side7_87967), before2_87960)) {
return undefined;
}
if (side7_87967) {
{
double d_87982 = (({ Value t226096 = get(E2_87965, NM(0), SITE(144385)); less(t226096, add(get(element(get(A3_87964, NM(683), SITE(144386)), 0.0), NM(313), SITE(144387)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_87983 = ({ Value t226098 = ({ const Value t226097[] = {get(E2_87965, NM(0), SITE(144388))}; call(X_87962, undefined, t226097, uint32_t(1)); }); (num(t226098) - ((0.1 * d_87982) * num(k_87961))); }); double y2_87984 = (num(g_87963) - (num(get(E2_87965, NM(33), SITE(144389))) * num(k_87961)));
(void)f15599(Value(function(w15601, "", 0, {x_87959, Value(a3_87983), Value(d_87982), k_87961, Value(y2_87984), Value(shake_87968), g_87963}, 2)), (r_87970 * 0.85), x_87959, k_87961);
(void)f15600(Value(a3_87983), y2_87984, ((d_87982 > 0.0) ? 0.0 : M_PI), x_87959, k_87961, r_87970);
(void)({ const Value t226099 = TX(13268); set(x_87959, NM(49), t226099, SITE(144390)); t226099; });
(void)({ const Value t226100 = G.INK8_4041; set(x_87959, NM(146), t226100, SITE(144391)); t226100; });
(void)({ const Value t226101 = x_87959; invoke(t226101, NM(148), SITE(144392), nullptr, uint32_t(0)); });
(void)({ const Value t226102 = x_87959; ({ const Value t226103[] = {Value((a3_87983 - (((d_87982 > 0.0) ? 0.5 : (-0.22)) * num(k_87961)))), Value((num(g_87963) - (0.05 * num(k_87961)))), Value((0.28 * num(k_87961))), Value((0.06 * num(k_87961)))}; invoke(t226102, NM(391), SITE(144393), t226103, uint32_t(4)); }); });
(void)({ const Value t226104 = x_87959; invoke(t226104, NM(74), SITE(144394), nullptr, uint32_t(0)); });
(void)({ const Value t226105 = x_87959; invoke(t226105, NM(150), SITE(144395), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_87966) {
{
Value a3_87985 = ({ const Value t226106[] = {get(E2_87965, NM(0), SITE(144396))}; call(X_87962, undefined, t226106, uint32_t(1)); }); double y2_87986 = (num(g_87963) - (num(add(get(E2_87965, NM(33), SITE(144397)), Value(0.14))) * num(k_87961)));
(void)f15599(Value(function(w15602, "", 0, {x_87959, a3_87985, Value(y2_87986), k_87961, Value(shake_87968)}, 2)), (r_87970 * 1.3), x_87959, k_87961);
(void)f15600(a3_87985, y2_87986, ((-M_PI) / 2.0), x_87959, k_87961, r_87970);
return undefined;
}
}
double a2_87972 = ({ Value t226109 = ({ const Value t226107[] = {Value(({ Value t226108 = get(E2_87965, NM(0), SITE(144398)); Jmin(num(t226108), num(get(A3_87964, NM(171), SITE(144399)))); }))}; call(X_87962, undefined, t226107, uint32_t(1)); }); (num(t226109) - (0.1 * num(k_87961))); }); double y_87973 = (num(g_87963) - (num(get(E2_87965, NM(33), SITE(144400))) * num(k_87961))); double b_87974 = (a2_87972 - (0.72 * num(k_87961)));
(void)f15599(Value(function(w15603, "", 0, {x_87959, Value(a2_87972), k_87961, Value(y_87973), Value(b_87974), Value(shake_87968)}, 2)), r_87970, x_87959, k_87961);
(void)({ const Value t226110 = G.STEEL7_4044; set(x_87959, NM(146), t226110, SITE(144401)); t226110; });
(void)({ const double t226111 = Jmax(1.2, (0.035 * num(k_87961))); set(x_87959, NM(147), Value(t226111), SITE(144402)); t226111; });
(void)({ const Value t226112 = x_87959; invoke(t226112, NM(148), SITE(144403), nullptr, uint32_t(0)); });
(void)({ const Value t226113 = x_87959; ({ const Value t226114[] = {Value((a2_87972 - (0.17 * num(k_87961)))), Value((y_87973 + (0.05 * num(k_87961))))}; invoke(t226113, NM(149), SITE(144404), t226114, uint32_t(2)); }); });
(void)({ const Value t226115 = x_87959; ({ const Value t226116[] = {Value((a2_87972 - (0.17 * num(k_87961)))), Value((num(g_87963) - 1.0))}; invoke(t226115, NM(62), SITE(144405), t226116, uint32_t(2)); }); });
(void)({ const Value t226117 = x_87959; ({ const Value t226118[] = {Value((a2_87972 - (0.32 * num(k_87961)))), Value((num(g_87963) - 1.0))}; invoke(t226117, NM(149), SITE(144406), t226118, uint32_t(2)); }); });
(void)({ const Value t226119 = x_87959; ({ const Value t226120[] = {Value((a2_87972 - (0.02 * num(k_87961)))), Value((num(g_87963) - 1.0))}; invoke(t226119, NM(62), SITE(144407), t226120, uint32_t(2)); }); });
(void)({ const Value t226121 = x_87959; invoke(t226121, NM(150), SITE(144408), nullptr, uint32_t(0)); });
(void)f15600(Value(a2_87972), y_87973, 0.0, x_87959, k_87961, r_87970);
return undefined;
}
// word 138261
Value w15729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88639 = c[0]; 
(void)({ const Value t228236 = get(t_88639, NM(1739), SITE(146550)); set(self, NM(3550), t228236, SITE(146551)); t228236; });
Value g_88640 = ({ const Value t228237 = self; ({ const Value t228238[] = {Value(function(w15730, "", 1, {}, 2))}; invoke(t228237, NM(3552), SITE(146552), t228238, uint32_t(1)); }); });
return (truthy(({ Value t228243; t228243 = ({ const Value t228244 = g_88640; if (t228244.none()) goto L228242; get(t228244, NM(572), SITE(146554)); }); L228242: t228243; })) ? g_88640 : ({ const Value t228241 = ({ const Value t228239 = self; ({ const Value t228240[] = {t_88639}; invoke(t228239, NM(3553), SITE(146553), t228240, uint32_t(1)); }); }); truthy(t228241) ? t228241 : g_88640; }));
}
// X 138371
Value w15741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_88725 = c.fn->held_()[0]; const double half5_88729 = num(c.fn->held_()[1]); const Value k_88727 = c.fn->held_()[2];  Value m4_88734 = c[0]; 
return add(px3_88725, Value((({ Value t228590 = add(Value(half5_88729), m4_88734); (num(t228590) - num(get(self, NM(1621), SITE(147098)))); }) * num(k_88727))));
}
// menu 138776
Value w15797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88862 = c[0]; Value dt_88863 = c[1]; 
Value x_88865 = ({ const Value t228930 = element(get(p_88862, NM(3577), SITE(147413)), 0.0); !t228930.none() ? t228930 : Value(0.0); }); Value y_88866 = ({ const Value t228931 = element(get(p_88862, NM(3577), SITE(147414)), 1.0); !t228931.none() ? t228931 : Value(0.0); }); Value dir_88867 = ((f15798(Value(12.0), p_88862) || less(y_88866, Value((-0.6)), 0)) ? TX(801) : ((f15798(Value(13.0), p_88862) || less(y_88866, Value(0.6), 1)) ? TX(2544) : ((f15798(Value(14.0), p_88862) || less(x_88865, Value((-0.6)), 0)) ? TX(35) : ((f15798(Value(15.0), p_88862) || less(x_88865, Value(0.6), 1)) ? TX(32) : null)))); Value m3_88868 = ({ const Value t228932 = get(self, NM(361), SITE(147415)); truthy(t228932) ? t228932 : Value(object()); }); Value n3_88869 = made(SHAPE(2217), {Value(f15798(({ const Value t228933 = self; invoke(t228933, NM(1836), SITE(147416), nullptr, uint32_t(0)); }), p_88862)), Value(f15798(({ const Value t228934 = self; invoke(t228934, NM(1200), SITE(147417), nullptr, uint32_t(0)); }), p_88862)), Value(f15798(Value(4.0), p_88862)), Value(f15798(Value(5.0), p_88862)), Value((f15798(Value(9.0), p_88862) || f15798(Value(8.0), p_88862))), dir_88867});
if (truthy(({ const Value t228935 = dir_88867; !truthy(t228935) ? t228935 : Value(!equal(dir_88867, get(m3_88868, NM(121), SITE(147418)))); }))) {
{
(void)({ const Value t228936 = get(self, NM(103), SITE(147419)); ({ const Value t228937[] = {dir_88867}; invoke(t228936, NM(3583), SITE(147420), t228937, uint32_t(1)); }); });
(void)({ const double t228938 = 0.38; set(self, NM(3570), Value(t228938), SITE(147421)); t228938; });
}
} else {
if (truthy(({ const Value t228943 = dir_88867; !truthy(t228943) ? t228943 : Value((({ const Value t228939 = self; const Value t228941 = get(t228939, NM(3570), SITE(147422)); const double t228942 = (num(t228941) - num(dt_88863)); set(t228939, NM(3570), Value(t228942), SITE(147423)); t228942; }) < 0.0)); }))) {
{
(void)({ const Value t228944 = get(self, NM(103), SITE(147424)); ({ const Value t228945[] = {dir_88867}; invoke(t228944, NM(3583), SITE(147425), t228945, uint32_t(1)); }); });
(void)({ const double t228946 = 0.09; set(self, NM(3570), Value(t228946), SITE(147426)); t228946; });
}
}
}
if (truthy(({ const Value t228947 = get(n3_88869, NM(1836), SITE(147427)); !truthy(t228947) ? t228947 : Value(!truthy(get(m3_88868, NM(1836), SITE(147428)))); }))) {
(void)({ const Value t228948 = get(self, NM(103), SITE(147429)); invoke(t228948, NM(1978), SITE(147430), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228949 = get(n3_88869, NM(1200), SITE(147431)); !truthy(t228949) ? t228949 : Value(!truthy(get(m3_88868, NM(1200), SITE(147432)))); }))) {
(void)({ const Value t228950 = get(self, NM(103), SITE(147433)); invoke(t228950, NM(107), SITE(147434), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228951 = get(n3_88869, NM(330), SITE(147435)); !truthy(t228951) ? t228951 : Value(!truthy(get(m3_88868, NM(330), SITE(147436)))); }))) {
(void)({ const Value t228952 = get(self, NM(103), SITE(147437)); ({ const Value t228953[] = {Value((-1.0))}; invoke(t228952, NM(1793), SITE(147438), t228953, uint32_t(1)); }); });
}
if (truthy(({ const Value t228954 = get(n3_88869, NM(313), SITE(147439)); !truthy(t228954) ? t228954 : Value(!truthy(get(m3_88868, NM(313), SITE(147440)))); }))) {
(void)({ const Value t228955 = get(self, NM(103), SITE(147441)); ({ const Value t228956[] = {Value(1.0)}; invoke(t228955, NM(1793), SITE(147442), t228956, uint32_t(1)); }); });
}
if (truthy(({ const Value t228957 = get(n3_88869, NM(328), SITE(147443)); !truthy(t228957) ? t228957 : Value(!truthy(get(m3_88868, NM(328), SITE(147444)))); }))) {
(void)({ const Value t228958 = get(self, NM(103), SITE(147445)); invoke(t228958, NM(107), SITE(147446), nullptr, uint32_t(0)); });
}
(void)({ const Value t228959 = n3_88869; set(self, NM(361), t228959, SITE(147447)); t228959; });
return undefined;
}
// r2 139507
Value w15821(const Call& c) { (void)c;     Value x_88929 = c[0]; 
return Value((Jround((num(x_88929) * 100.0)) / 100.0));
}
// sum3 139509
Value w15823(const Call& c) { (void)c;     Value a2_88931 = c[0]; 
return ({ const Value t229134 = a2_88931; ({ const Value t229135[] = {Value(function(w15824, "", 2, {}, 2)), Value(0.0)}; invoke(t229134, NM(613), SITE(147581), t229135, uint32_t(2)); }); });
}
// function 142313
Value w16198(const Call& c) { (void)c;     Value m3_89649 = c[0]; 
return ({ const Value t231133 = get(m3_89649, NM(1963), SITE(149216)); !t231133.none() ? t231133 : Value(0.0); });
}
// function 142447
Value w16283(const Call& c) { (void)c;   const Value c2_89814 = c.fn->held_()[0]; const Value now3_89815 = c.fn->held_()[1]; const Value s2_89812 = c.fn->held_()[2];  Value p_89819 = c[0]; Value n3_89820 = c[1]; 
return f16282(n3_89820, get(p_89819, NM(304), SITE(150045)), c2_89814, now3_89815, s2_89812);
}
// function 142456
Value w16292(const Call& c) { (void)c;   const Value id_89834 = c.fn->held_()[0];  Value x_89839 = c[0]; 
return Value(({ Value t232058 = get(x_89839, NM(1), SITE(150159)); equal(t232058, Value(num(id_89834))); }));
}
// function 143497
Value w16440(const Call& c) { (void)c;   const Value q2_90140 = c.fn->held_()[0]; const Value x_90132 = c.fn->held_()[1]; const Value v_90136 = c.fn->held_()[2]; const Value sc_90135 = c.fn->held_()[3]; const Value k_90137 = c.fn->held_()[4];  Value p_90141 = c[0]; Value n3_90142 = c[1]; 
return ({ const Value t232931 = ({ const Value t232924 = n3_90142; !truthy(t232924) ? t232924 : Value(less(n3_90142, Value((num(lengthOf(q2_90140, SITE(151266))) - 1.0)), 0)); }); !truthy(t232931) ? t232931 : ({ const Value t232925 = x_90132; ({ const Value t232926[] = {({ const Value t232927 = v_90136; ({ const Value t232928[] = {({ Value t232929 = element(p_90141, 0.0); add(t232929, get(sc_90135, NM(442), SITE(151267))); })}; invoke(t232927, NM(300), SITE(151268), t232928, uint32_t(1)); }); }), Value(({ Value t232930 = get(v_90136, NM(33), SITE(151269)); (num(t232930) - ((num(element(p_90141, 1.0)) - 0.035) * num(k_90137))); }))}; invoke(t232925, NM(62), SITE(151270), t232926, uint32_t(2)); }); }); });
}
// function 143615
Value w16451(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90210 = c.fn->held_()[0]; const Value i_90209 = c.fn->held_()[1]; const Value w_90208 = c.fn->held_()[2]; const Value paper2_90172 = c.fn->held_()[3];  Value p2_90211 = c[0]; 
(void)({ const Value t233096 = get(p2_90211, NM(0), SITE(151399)); invoke(t233096, NM(148), SITE(151400), nullptr, uint32_t(0)); });
{ double q2_90212 = 0.0;
for (; (q2_90212 <= 22.0); (q2_90212 = (q2_90212 + 1.0))) {
{
double e_90213 = ({ double t233098 = (q2_90212 / 22.0); (t233098 * num(G.TAU66_4373)); }); double m3_90214 = (num(r_90210) * ({ double t233099 = (1.0 + (0.022 * std::sin(num(add(Value((q2_90212 * 5.1)), i_90209))))); (t233099 + (truthy(double(i32(q2_90212) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t233100 = get(p2_90211, NM(0), SITE(151401)); ({ const Value t233101[] = {Value((std::cos(e_90213) * m3_90214)), Value(Jmax(((-num(get(w_90208, NM(313), SITE(151402)))) + 0.004), (std::sin(e_90213) * m3_90214)))}; invoke(t233100, NM(62), SITE(151403), t233101, uint32_t(2)); }); });
}
} }
(void)({ const Value t233102 = get(p2_90211, NM(0), SITE(151404)); invoke(t233102, NM(158), SITE(151405), nullptr, uint32_t(0)); });
(void)({ Value t233106 = get(p2_90211, NM(0), SITE(151407)); ({ const Value t233105 = ({ const Value t233103 = p2_90211; ({ Arr* t233104 = array(5); t233104->push(Value((-num(r_90210)))); t233104->push(r_90210); t233104->push(r_90210); t233104->push(Value((-num(r_90210)))); spread(t233104, (truthy(paper2_90172) ? listed({listed({Value(0.0), TX(14585)}), listed({Value(0.35), TX(349)}), listed({Value(1.0), TX(14586)})}) : listed({listed({Value(0.0), TX(5339)}), listed({Value(0.6), TX(4190)}), listed({Value(1.0), TX(1565)})}))); const Value t233104r = invoke(t233103, NM(362), SITE(151406), t233104->a, uint32_t(t233104->n)); keep(t233104); t233104r; }); }); set(t233106, NM(49), t233105, SITE(151408)); t233105; }); });
(void)({ const Value t233107 = get(p2_90211, NM(0), SITE(151409)); invoke(t233107, NM(74), SITE(151410), nullptr, uint32_t(0)); });
(void)({ const Value t233108 = p2_90211; ({ const Value t233109[] = {Value(1.0), Value(0.008)}; invoke(t233108, NM(365), SITE(151411), t233109, uint32_t(2)); }); });
{ double q2_90215 = 0.0;
for (; (q2_90215 < 7.0); (q2_90215 = (q2_90215 + 1.0))) {
{
Value e_90216 = add(Value((q2_90215 * 0.9)), i_90209);
(void)({ const Value t233111 = p2_90211; ({ const Value t233112[] = {listed({listed({Value(((std::cos(num(e_90216)) * num(r_90210)) * 0.25)), Value(((std::sin(num(e_90216)) * num(r_90210)) * 0.25))}), listed({Value(((std::cos(num(add(e_90216, Value(0.25)))) * num(r_90210)) * 0.82)), Value(((std::sin(num(add(e_90216, Value(0.25)))) * num(r_90210)) * 0.82))})}), (truthy(paper2_90172) ? TX(14587) : TX(14588)), Value(0.009)}; invoke(t233111, NM(330), SITE(151412), t233112, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 144718
Value w16592(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90516 = c.fn->held_()[0]; const Value G14_90515 = c.fn->held_()[1];  Value p2_90524 = c[0]; 
(void)({ const Value t233887 = p2_90524; ({ const Value t233888[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t233887, NM(82), SITE(151968), t233888, uint32_t(3)); }); });
(void)({ const Value t233889[] = {p2_90524, add(up6_90516, get(G14_90515, NM(642), SITE(151969)))}; call(G.stand5_3715, undefined, t233889, uint32_t(2)); });
return undefined;
}
// function 144794
Value w16599(const Call& c) { (void)c;     Value c2_90545 = c[0]; 
return ({ const Value t233931 = c2_90545; ({ const Value t233932[] = {TX(3653), Value(function(w16600, "", 1, {c2_90545}, 2))}; invoke(t233931, NM(2073), SITE(152013), t233932, uint32_t(2)); }); });
}
// function 145173
Value w16680(const Call& c) { (void)c;     Value q2_90761 = c[0]; Value n3_90762 = c[1]; 
return listed({q2_90761, TX(14728), Value((truthy(double(i32(num(n3_90762)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// chest2 145950
Value w16811(const Call& c) { (void)c;     Value p_90974 = c[0]; 
(void)({ const Value t235045 = p_90974; ({ const Value t235046[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t235045, NM(82), SITE(152900), t235046, uint32_t(3)); }); });
for (Walk t235047(listed({Value(0.08), Value(0.6)})); t235047.next();) { Value a2_90975 = t235047.now();
(void)({ const Value t235048 = p_90974; ({ const Value t235049[] = {a2_90975, Value(0.05), Value(0.05), TX(349)}; invoke(t235048, NM(133), SITE(152901), t235049, uint32_t(4)); }); });
}
(void)({ const Value t235050 = p_90974; ({ const Value t235051[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t235052 = p_90974; ({ const Value t235053[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14816)}), listed({Value(1.0), TX(14817)})}; invoke(t235052, NM(362), SITE(152902), t235053, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t235050, NM(313), SITE(152903), t235051, uint32_t(7)); }); });
(void)({ const Value t235054 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t235055[] = {Value(function(w16812, "", 3, {p_90974}, 2)), Value(0.12)}; invoke(t235054, NM(613), SITE(152904), t235055, uint32_t(2)); }); });
(void)({ const Value t235056 = p_90974; ({ const Value t235057[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3832)}; invoke(t235056, NM(313), SITE(152905), t235057, uint32_t(5)); }); });
return undefined;
}
// outside4 146354
Value w16825(const Call& c) { Globals& G = *now_; (void)c;     Value p_91009 = c[0]; Value w_91010 = c[1]; Value h4_91011 = c[2]; Value s2_91012 = c[3]; Value t_91013 = c[4]; 
Value d_91014 = ({ const Value t235210[] = {({ const Value t235211 = get(s2_91012, NM(292), SITE(152990)); !t235211.none() ? t235211 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t235210, uint32_t(1)); }); Value wet6_91015 = ({ const Value t235212 = get(s2_91012, NM(603), SITE(152991)); truthy(t235212) ? t235212 : Value(0.0); }); Value up6_91017 = ({ const Value t235213[] = {({ const Value t235214[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_91014}; call(G.mixc11_4491, undefined, t235214, uint32_t(3)); }), ({ const Value t235215 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t235216[] = {Value(function(w16828, "", 1, {d_91014}, 2))}; invoke(t235215, NM(41), SITE(152992), t235216, uint32_t(1)); }); }), Value((truthy(wet6_91015) ? 0.7 : 0.0))}; call(G.mixc11_4491, undefined, t235213, uint32_t(3)); });
(void)({ const Value t235217 = p_91009; ({ const Value t235218[] = {Value(0.0), Value(0.0), w_91010, h4_91011, Value(function(w16829, "", 1, {w_91010, h4_91011, up6_91017, d_91014, wet6_91015, s2_91012, t_91013}, 2))}; invoke(t235217, NM(414), SITE(152993), t235218, uint32_t(5)); }); });
(void)({ const Value t235219 = p_91009; ({ const Value t235220[] = {Value(((num(w_91010) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_91011, TX(3951), Value(0.0)}; invoke(t235219, NM(313), SITE(152994), t235220, uint32_t(6)); }); });
(void)({ const Value t235221 = p_91009; ({ const Value t235222[] = {listed({listed({Value(0.05), Value((num(h4_91011) * 0.92))}), listed({Value(0.2), Value((num(h4_91011) * 0.5))})}), TX(5024), Value(0.03)}; invoke(t235221, NM(330), SITE(152995), t235222, uint32_t(3)); }); });
(void)({ const Value t235223 = p_91009; ({ const Value t235224[] = {glue({TX(3768), h4_91011, TX(2390), Value((num(h4_91011) * 0.5)), TX(14853), Value((num(h4_91011) * 0.7)), TX(14854), h4_91011, TX(3404)}), TX(14855), Value(0.0)}; invoke(t235223, NM(285), SITE(152996), t235224, uint32_t(3)); }); });
return undefined;
}
// function 146355
Value w16827(const Call& c) { (void)c;   const Value d_91014 = c.fn->held_()[0];  Value q2_91019 = c[0]; 
return Value(double(i32((num(q2_91019) * (0.2 + (0.8 * num(d_91014))))) | i32(0.0)));
}
// function 146452
Value w16853(const Call& c) { (void)c;   const double u_91076 = num(c.fn->held_()[0]);  Value p2_91080 = c[0]; 
(void)({ const Value t235373 = p2_91080; ({ const Value t235374[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(3984)}; invoke(t235373, NM(702), SITE(153113), t235374, uint32_t(2)); }); });
(void)({ const Value t235375 = p2_91080; ({ const Value t235376[] = {TX(14870), Value(0.0), Value(0.03), Value(0.03), TX(3778)}; invoke(t235375, NM(89), SITE(153114), t235376, uint32_t(5)); }); });
if ((u_91076 < 0.15)) {
(void)({ const Value t235377 = p2_91080; ({ const Value t235378[] = {Value(0.0), Value(0.1), Value((0.02 + (u_91076 * 0.2))), Value(0.0), Value(M_PI), TX(14871), Value(0.005)}; invoke(t235377, NM(162), SITE(153115), t235378, uint32_t(7)); }); });
}
return undefined;
}
// state 147063
Value w16959(const Call& c) { (void)c;     Value shop2_91334 = c[0]; Value s2_91335 = c[1]; 
return made(SHAPE(2371), {Value(1.0)});
}
// function 147195
Value w16983(const Call& c) { (void)c;     Value p3_91417 = c[0]; 
(void)({ const Value t236392 = p3_91417; ({ const Value t236393[] = {TX(14987), TX(3950)}; invoke(t236392, NM(285), SITE(153794), t236393, uint32_t(2)); }); });
(void)({ const Value t236394 = p3_91417; ({ const Value t236395[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(14988), Value(0.0)}; invoke(t236394, NM(284), SITE(153795), t236395, uint32_t(6)); }); });
(void)({ const Value t236396 = p3_91417; ({ const Value t236397[] = {TX(14989), TX(3950)}; invoke(t236396, NM(285), SITE(153796), t236397, uint32_t(2)); }); });
(void)({ const Value t236398 = p3_91417; ({ const Value t236399[] = {Value(0.5), Value(0.53), Value(0.012), TX(2477), Value(0.0)}; invoke(t236398, NM(133), SITE(153797), t236399, uint32_t(5)); }); });
return undefined;
}
// rgb7 147903
Value w17058(const Call& c) { (void)c;     Value c2_91613 = c[0]; 
return ({ const Value t236800 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t236801[] = {Value(function(w17059, "", 1, {c2_91613}, 2))}; invoke(t236800, NM(41), SITE(154010), t236801, uint32_t(1)); }); });
}
// function 148882
Value w17122(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91780 = c[0]; 
const Value t237061 = c2_91780; needObject(t237061); Value P14_91781 = get(t237061, NM(99), SITE(154209)); Value x02_91782 = add(get(P14_91781, NM(313), SITE(154210)), Value(0.72)); Value x12_91783 = add(get(P14_91781, NM(313), SITE(154211)), Value(1.12)); Value w_91784 = ({ const Value t237062[] = {TX(2705), get(P14_91781, NM(562), SITE(154212))}; construct(G.Way2_4397, t237062, uint32_t(2)); });
(void)({ const Value t237073 = ({ const Value t237071 = ({ const Value t237069 = ({ const Value t237067 = ({ const Value t237065 = ({ const Value t237063 = w_91784; ({ const Value t237064[] = {TX(208), Value(3.0)}; invoke(t237063, NM(899), SITE(154213), t237064, uint32_t(2)); }); }); ({ const Value t237066[] = {add(get(P14_91781, NM(313), SITE(154214)), Value(0.1))}; invoke(t237065, NM(895), SITE(154215), t237066, uint32_t(1)); }); }); ({ const Value t237068[] = {Value(1.0)}; invoke(t237067, NM(117), SITE(154216), t237068, uint32_t(1)); }); }); ({ const Value t237070[] = {TX(773), Value(2.6)}; invoke(t237069, NM(899), SITE(154217), t237070, uint32_t(2)); }); }); ({ const Value t237072[] = {get(P14_91781, NM(562), SITE(154218))}; invoke(t237071, NM(895), SITE(154219), t237072, uint32_t(1)); }); }); invoke(t237073, NM(85), SITE(154220), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(get(w_91784, NM(89), SITE(154221)), Value(0.5)), listed({listed({Value(4.2), TX(2705), TX(527)})}), listed({listed({Value(5.2), TX(1157), Value(0.0), Value(0.85)})}), Value(function(w17123, "at", 1, {w_91784, x02_91782, x12_91783}, 0))});
}
// function 149083
Value w17182(const Call& c) { (void)c;     Value c2_91962 = c[0]; 
return get(get(c2_91962, NM(540), SITE(154611)), NM(907), SITE(154612));
}
// function 149176
Value w17221(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150114
Value w17328(const Call& c) { (void)c;   const Value q2_92341 = c.fn->held_()[0]; const Value now3_92338 = c.fn->held_()[1];   
return Value(({ Value t238868 = element(q2_92341, 4.0); (num(t238868) - num(call(now3_92338, undefined, nullptr, uint32_t(0)))); }));
}
// low9 150306
Value f17367(Value f3_92460, Value p_92442, Value X_92443, Value V3_92422, bool marta_92435, Value k_92424) { 
return ({ const Value t239467 = p_92442; ({ const Value t239468[] = {({ const Value t239469[] = {Value(0.0)}; call(X_92443, undefined, t239469, uint32_t(1)); }), Value(({ Value t239470 = get(V3_92422, NM(33), SITE(156434)); (num(t239470) - ((marta_92435 ? 0.13 : 0.2) * num(k_92424))); })), f3_92460}; invoke(t239467, NM(6), SITE(156435), t239468, uint32_t(3)); }); });
}
// on11 151046
Value w17509(const Call& c) { (void)c;     Value t_92830 = c[0]; Value a2_92831 = c[1]; Value b_92832 = c[2]; 
return Value((less(t_92830, a2_92831, 3) && less(t_92830, b_92832, 0)));
}
// play 151228
Value w17527(const Call& c) { (void)c;   const Value d_92887 = c.fn->held_()[0];  Value c2_92888 = c[0]; 
return f5301(c2_92888, d_92887);
}
// function 152148
Value w17663(const Call& c) { (void)c;     Value p2_93412 = c[0]; 
return ({ const Value t241757 = p2_93412; ({ const Value t241758[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t241757, NM(78), SITE(158116), t241758, uint32_t(6)); }); });
}
// function 152266
Value w17681(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t241872 = Value(object()); set(self, NM(3740), t241872, SITE(158193)); t241872; });
return undefined;
}
// frame 152375
Value w17694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93471 = c[0]; 
if (truthy(({ const Value t242013 = ({ const bool t242008 = !truthy(get(get(self, NM(259), SITE(158341)), NM(1746), SITE(158342))); t242008 ? Value(t242008) : get(global(NM(30), SITE(158343)), NM(928), SITE(158344)); }); truthy(t242013) ? t242013 : ({ Value t242010; t242010 = ({ const Value t242011 = get(self, NM(3282), SITE(158345)); const Value t242012 = get(t242011, NM(2651), SITE(158346)); if (t242012.none()) goto L242009; call(t242012, t242011, nullptr, uint32_t(0)); }); L242009: t242010; }); }))) {
return undefined;
}
Value w_93472 = get(get(self, NM(127), SITE(158347)), NM(3271), SITE(158348)); Value h4_93473 = get(get(self, NM(127), SITE(158349)), NM(3311), SITE(158350));
if (((!truthy(w_93472) || !truthy(h4_93473)) || !truthy(get(self, NM(285), SITE(158351))))) {
return undefined;
}
if (((!equal(w_93472, get(self, NM(32), SITE(158352))) || !equal(h4_93473, get(self, NM(103), SITE(158353)))) || ({ Value t242014 = get(self, NM(2305), SITE(158354)); !equal(t242014, global(NM(1089), SITE(158355))); }))) {
{
(void)({ const Value t242015 = self; ({ const Value t242016[] = {w_93472, h4_93473}; invoke(t242015, NM(3576), SITE(158356), t242016, uint32_t(2)); }); });
(void)({ const bool t242017 = true; set(self, NM(1321), Value(t242017), SITE(158357)); t242017; });
}
}
if (({ Value t242022 = get(self, NM(557), SITE(158358)); !equal(t242022, Value(!!truthy(({ Value t242019; t242019 = get(({ const Value t242020 = get(self, NM(3282), SITE(158359)); const Value t242021 = get(t242020, NM(3744), SITE(158360)); if (t242021.none()) goto L242018; call(t242021, t242020, nullptr, uint32_t(0)); }), NM(557), SITE(158361)); L242018: t242019; })))); })) {
(void)({ const Value t242023 = self; invoke(t242023, NM(1844), SITE(158362), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(636), SITE(158363)))) {
{
if (truthy(({ const Value t242026 = get(self, NM(84), SITE(158364)); !truthy(t242026) ? t242026 : Value(({ Value t242025 = get(self, NM(89), SITE(158365)); less(t242025, ({ Value t242024 = G.END_4816; element(t242024, get(self, NM(84), SITE(158366))); }), 0); })); }))) {
(void)({ const Value t242027 = self; invoke(t242027, NM(1511), SITE(158367), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1805), SITE(158368)))) {
(void)({ const Value t242028 = self; invoke(t242028, NM(1780), SITE(158369), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1321), SITE(158370)))) {
return undefined;
}
(void)({ const bool t242029 = false; set(self, NM(1321), Value(t242029), SITE(158371)); t242029; });
(void)({ const Value t242030 = self; invoke(t242030, NM(3075), SITE(158372), nullptr, uint32_t(0)); });
(void)({ const Value t242031 = self; invoke(t242031, NM(429), SITE(158373), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t242033 = self; Value t242032 = get(t242033, NM(293), SITE(158374)); if (!truthy(t242032)) { t242032 = ({ Value t242035; t242035 = ({ const Value t242036 = get(self, NM(3282), SITE(158376)); const Value t242037 = get(t242036, NM(3745), SITE(158377)); if (t242037.none()) goto L242034; ({ const Value t242038[] = {TX(6446), Value((-45.0))}; call(t242037, t242036, t242038, uint32_t(2)); }); }); L242034: t242035; }); set(t242033, NM(293), t242032, SITE(158375)); } t242032; });
(void)({ Value t242040; t242040 = ({ const Value t242041 = get(get(self, NM(3282), SITE(158378)), NM(879), SITE(158379)); if (t242041.none()) goto L242039; ({ const Value t242042[] = {TX(2669), G.HEARD_4821}; invoke(t242041, NM(567), SITE(158380), t242042, uint32_t(2)); }); }); L242039: t242040; });
(void)({ Value t242044; t242044 = ({ const Value t242045 = get(get(self, NM(3282), SITE(158381)), NM(879), SITE(158382)); if (t242045.none()) goto L242043; ({ const Value t242046[] = {Value(array())}; invoke(t242045, NM(2270), SITE(158383), t242046, uint32_t(1)); }); }); L242043: t242044; });
Value wait_93474 = ({ const Value t242048 = add(({ const Value t242047 = get(self, NM(831), SITE(158384)); truthy(t242047) ? t242047 : Value(0.0); }), dt_93471); set(self, NM(831), t242048, SITE(158385)); t242048; });
if (less(wait_93474, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t242049 = 0.0; set(self, NM(831), Value(t242049), SITE(158386)); t242049; });
(void)({ const Value t242050 = self; ({ const Value t242051[] = {Value(Jmin(num(wait_93474), 0.1))}; invoke(t242050, NM(512), SITE(158387), t242051, uint32_t(1)); }); });
(void)({ const Value t242052 = self; invoke(t242052, NM(429), SITE(158388), nullptr, uint32_t(0)); });
return undefined;
}
// function 153009
Value w17756(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_93871 = c.fn->held_()[0]; const Value v_93872 = c.fn->held_()[1]; Box* i_93869 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_93866 = c.fn->held_()[3]; const Value r_93870 = c.fn->held_()[4];  Value p_93873 = c[0]; 
return ({ const Value t243060 = p_93873; ({ const Value t243061[] = {u_93871, v_93872, Value(function(w17757, "", 1, {Value(reinterpret_cast<uint64_t>(i_93869), 0), m3_93866, self}, 2)), r_93870}; invoke(t243060, NM(546), SITE(159279), t243061, uint32_t(4)); }); });
}
// function 154278
Value w17936(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94597 = truthy(c.fn->held_()[0]); const double hit2_94599 = num(c.fn->held_()[1]); const Value on13_94598 = c.fn->held_()[2];  Value p3_94602 = c[0]; 
(void)({ const Value t244803 = p3_94602; ({ const Value t244804[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15712), G.INK21_4878, Value(0.01)}; invoke(t244803, NM(313), SITE(160331), t244804, uint32_t(7)); }); });
(void)({ const Value t244805 = p3_94602; ({ const Value t244806[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15671), Value(0.0)}; invoke(t244805, NM(313), SITE(160332), t244806, uint32_t(6)); }); });
(void)({ const Value t244807 = p3_94602; ({ const Value t244808[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_94597 ? TX(15713) : TX(15705)), Value(0.0)}; invoke(t244807, NM(133), SITE(160333), t244808, uint32_t(5)); }); });
(void)({ const Value t244809 = p3_94602; ({ const Value t244810[] = {Value(0.0), Value((hit2_94599 * (-0.008))), Value(function(w17937, "", 1, {Value(dead2_94597), on13_94598}, 2))}; invoke(t244809, NM(546), SITE(160334), t244810, uint32_t(3)); }); });
return undefined;
}
// function 154721
Value w18014(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94778 = c.fn->held_()[0];  Value p3_94785 = c[0]; 
return ({ const Value t245268[] = {p3_94785, made(SHAPE(2514), {t_94778, TX(877), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog2_3752, undefined, t245268, uint32_t(2)); });
}
// function 154809
Value w18027(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94827 = c[0]; 
(void)({ const Value t245382 = p2_94827; ({ const Value t245383[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t245382, NM(82), SITE(160572), t245383, uint32_t(3)); }); });
(void)({ const Value t245384[] = {p2_94827, Value(1.0)}; call(G.lying2_3711, undefined, t245384, uint32_t(2)); });
return undefined;
}
// function 155177
Value w18092(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94978 = num(c.fn->held_()[0]); const double H5_94979 = num(c.fn->held_()[1]);  Value p3_94988 = c[0]; 
(void)({ const Value t245905 = p3_94988; ({ const Value t245906[] = {TX(15856), Value((W6_94978 / 2.0)), Value((H5_94979 - 0.052)), Value(0.026), TX(15857)}; invoke(t245905, NM(89), SITE(160748), t245906, uint32_t(5)); }); });
for (Walk t245907(listed({Value(0.02), Value(0.19), Value(0.36)})); t245907.next();) { Value a2_94989 = t245907.now();
(void)({ const Value t245908[] = {p3_94988, a2_94989, Value((H5_94979 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines_4910, undefined, t245908, uint32_t(5)); });
}
return undefined;
}
// function 155748
Value w18185(const Call& c) { (void)c;   const Value e_95161 = c.fn->held_()[0];  Value c2_95173 = c[0]; 
return Value(({ Value t246702 = get(c2_95173, NM(1), SITE(161603)); equal(t246702, get(get(e_95161, NM(362), SITE(161604)), NM(907), SITE(161605))); }));
}
// function 155799
Value w18210(const Call& c) { (void)c;     Value q2_95225 = c[0]; 
return Value(equal(get(get(q2_95225, NM(907), SITE(161723)), NM(302), SITE(161724)), Value(9.0)));
}
// function 155882
Value w18256(const Call& c) { (void)c;      
return TX(26);
}
// bestKey 156052
Value w18307(const Call& c) { Globals& G = *now_; (void)c;     Value i_95423 = c[0]; Value t247489 = c[1]; if (t247489.undef()) t247489 = TX(16145); Value list4_95424 = t247489; 
Value m3_95425 = lengthOf(({ const Value t247490[] = {get(G.S36_4958, NM(537), SITE(162401)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.changed_279, undefined, t247490, uint32_t(2)); }), SITE(162402));
return ({ Value t247493 = ({ Value t247491 = add(list4_95424, i_95423); add(t247491, (equal(get(G.S36_4958, NM(1308), SITE(162404)), Value(2.0)) ? TX(26) : add(TX(2621), get(G.S36_4958, NM(1308), SITE(162403))))); }); add(t247493, ((equal(get(G.S36_4958, NM(537), SITE(162406)), Value(2.0)) && !truthy(m3_95425)) ? TX(26) : ({ Value t247492 = add(TX(16146), get(G.S36_4958, NM(537), SITE(162405))); add(t247492, (truthy(m3_95425) ? TX(1405) : TX(26))); }))); });
}
// function 157188
Value w18441(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95547 = c[0]; 
return ({ const Value t248204 = G.tour_5121; ({ const Value t248205[] = {side7_95547}; invoke(t248204, NM(2605), SITE(163070), t248205, uint32_t(1)); }); });
}
// function 157224
Value w18465(const Call& c) { (void)c;   const Value k_95581 = c.fn->held_()[0];  Value r_95585 = c[0]; 
return Value(equal(element(r_95585, 0.0), k_95581));
}
// onScreen 157270
Value w18492(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248488[] = {TX(16479), TX(16480), G.MUCH_5062, get(get(G.S36_4958, NM(1012), SITE(163373)), NM(3784), SITE(163374)), ({ Value t248489 = G.MUCHLINE_5102; element(t248489, get(get(G.S36_4958, NM(1012), SITE(163375)), NM(3784), SITE(163376))); })}; call(G.ask_5090, undefined, t248488, uint32_t(5)); }), ({ const Value t248490[] = {TX(16481), TX(16482), G.MUCH_5062, get(get(G.S36_4958, NM(1012), SITE(163377)), NM(3785), SITE(163378)), add(({ Value t248491 = G.MUCHLINE_5102; element(t248491, get(get(G.S36_4958, NM(1012), SITE(163379)), NM(3785), SITE(163380))); }), TX(16483))}; call(G.ask_5090, undefined, t248490, uint32_t(5)); }), TX(16484), (truthy(get(G.pad_5144, NM(84), SITE(163384))) ? glue({TX(16485), ({ const Value t248492 = G.pad_5144; ({ const Value t248493[] = {element(({ const Value t248494[] = {get(get(G.pad_5144, NM(41), SITE(163381)), NM(239), SITE(163382))}; call(G.codes_4100, undefined, t248494, uint32_t(1)); }), 0.0)}; invoke(t248492, NM(18), SITE(163383), t248493, uint32_t(1)); }); }), TX(2621)}) : TX(26)), TX(15924), ({ const Value t248495[] = {TX(16486), TX(16487), listed({TX(16488), TX(16489), TX(16490)}), get(get(G.S36_4958, NM(2222), SITE(163385)), NM(852), SITE(163386)), ({ Value t248496 = listed({TX(26), TX(16491), TX(16492)}); element(t248496, get(get(G.S36_4958, NM(2222), SITE(163387)), NM(852), SITE(163388))); })}; call(G.ask_5090, undefined, t248495, uint32_t(5)); }), ({ const Value t248497[] = {TX(16493), TX(16494), listed({TX(16453), TX(16277), TX(16454)}), get(get(G.S36_4958, NM(2222), SITE(163389)), NM(326), SITE(163390))}; call(G.ask_5090, undefined, t248497, uint32_t(4)); }), ({ const Value t248498[] = {TX(16495), TX(16496), listed({TX(16497), TX(16277), TX(16498)}), get(get(G.S36_4958, NM(2222), SITE(163391)), NM(64), SITE(163392)), (equal(get(get(G.S36_4958, NM(2222), SITE(163393)), NM(64), SITE(163394)), Value(2.0)) ? TX(16499) : TX(26))}; call(G.ask_5090, undefined, t248498, uint32_t(5)); })});
}
// point 157862
Value w18604(const Call& c) { Globals& G = *now_; (void)c;     Value e_95726 = c[0]; 
(void)({ Value t249067; t249067 = ({ const Value t249069 = ({ const Value t249068 = G.focusOn_5134; if (t249068.none()) goto L249066; get(t249068, NM(43), SITE(163866)); }); ({ const Value t249070[] = {TX(241)}; invoke(t249069, NM(2240), SITE(163867), t249070, uint32_t(1)); }); }); L249066: t249067; });
(void)(G.focusOn_5134 = e_95726);
if (truthy(e_95726)) {
{
(void)({ const Value t249071 = get(e_95726, NM(43), SITE(163868)); ({ const Value t249072[] = {TX(241)}; invoke(t249071, NM(573), SITE(163869), t249072, uint32_t(1)); }); });
(void)({ const Value t249073 = e_95726; ({ const Value t249074[] = {made(SHAPE(2458), {Value(true)})}; invoke(t249073, NM(3172), SITE(163870), t249074, uint32_t(1)); }); });
(void)({ const Value t249075 = e_95726; ({ const Value t249076[] = {made(SHAPE(2058), {TX(13341), TX(13341)})}; invoke(t249075, NM(3308), SITE(163871), t249076, uint32_t(1)); }); });
}
}
return undefined;
}
// function 157940
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249146 = G.host3_4939; ({ const Value t249147[] = {TX(2806)}; invoke(t249146, NM(2174), SITE(163918), t249147, uint32_t(1)); }); });
}
// function 158737
Value w18691(const Call& c) { (void)c;     Value r_95812 = c[0]; 
return ({ const Value t249412[] = {r_95812, Value(0.0)}; call(global(NM(1008), SITE(164213)), undefined, t249412, uint32_t(2)); });
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f65, "figure.js:188 straw"},
{(const void*)w112, "figure.js:197 rod"},
{(const void*)w122, "figure.js:197 ticket"},
{(const void*)w256, "germanykit.js:34 tree"},
{(const void*)w264, "germanykit.js:64 function"},
{(const void*)w391, "road.js:66 trend"},
{(const void*)w439, "road.js:158 function"},
{(const void*)w532, "road.js:228 function"},
{(const void*)f594, "lampmap.js:6 dipped"},
{(const void*)f604, "fauna.js:155 body3"},
{(const void*)f659, "wildkin.js:31 monkey"},
{(const void*)w713, "stationroom.js:79 function"},
{(const void*)f735, "roadstop.js:16 near11"}, {(const void*)w735, "roadstop.js:16 near11"},
{(const void*)f737, "roadstop.js:16 trace3"},
{(const void*)w828, "restplace.js:82 function"},
{(const void*)w854, "stationlocal.js:60 function"},
{(const void*)w917, "stationlocal.js:104 n"},
{(const void*)w962, "stationlocal.js:125 function"},
{(const void*)g1139, "stationwild.js:56 function"}, {(const void*)w1139, "stationwild.js:56 function"},
{(const void*)w1155, "stationwild.js:61 function"},
{(const void*)g1220, "stationrest.js:60 function"}, {(const void*)w1220, "stationrest.js:60 function"},
{(const void*)g1362, "stationmoon.js:26 function"}, {(const void*)w1362, "stationmoon.js:26 function"},
{(const void*)f1468, "carforms.js:389 cast"},
{(const void*)w1633, "roadcut.js:18 function"},
{(const void*)f1701, "roadpaint.js:46 e0"}, {(const void*)w1701, "roadpaint.js:46 e0"},
{(const void*)f1717, "roadpaint.js:61 to"},
{(const void*)f1829, "weather.js:182 f3"},
{(const void*)f1836, "weatherview.js:22 edge2"},
{(const void*)f1865, "light.js:160 finely"},
{(const void*)f1982, "roadview.js:440 sag"},
{(const void*)f2016, "roadview.js:503 jag"},
{(const void*)w2036, "roadview.js:565 function"},
{(const void*)f2114, "roadview.js:159 unlit2"},
{(const void*)f2148, "roadview.js:247 nearAt"},
{(const void*)w2176, "roadview.js:279 function"},
{(const void*)w2493, "japantokyo.js:166 function"},
{(const void*)f2494, "japantokyo.js:169 deck"},
{(const void*)w2532, "japantokyo.js:223 function"},
{(const void*)w2579, "moontown.js:142 tree"},
{(const void*)f2611, "mooncity.js:62 look2"},
{(const void*)w2626, "mooncity.js:84 function"},
{(const void*)f2697, "mooncity.js:147 litAt"},
{(const void*)f2755, "mooncity.js:228 streetGlass"},
{(const void*)w2780, "grains.js:13 function"},
{(const void*)w2852, "dreamview.js:56 much"},
{(const void*)f3000, "form3.js:105 cuts"},
{(const void*)f3165, "meet.js:81 P14"},
{(const void*)f3210, "alpsland.js:68 full"},
{(const void*)w3255, "nevadaview.js:130 function"},
{(const void*)w3312, "nevadaland.js:114 function"},
{(const void*)f3343, "nevadaland.js:165 r"},
{(const void*)f3355, "nevadacanyon.js:31 rocks"},
{(const void*)w3359, "nevadacanyon.js:39 function"},
{(const void*)w3391, "nevadacity.js:154 function"},
{(const void*)w3435, "africalittles.js:106 function"},
{(const void*)w3451, "africaview.js:97 function"},
{(const void*)f3726, "japantowns.js:15 temple"},
{(const void*)f3823, "japancars.js:22 f3"},
{(const void*)f3826, "japanview.js:10 either3"},
{(const void*)f3859, "skin.js:24 l"},
{(const void*)w3898, "solid.js:19 inside"},
{(const void*)w4008, "solid.js:97 function"},
{(const void*)w4060, "traffic.js:52 function"},
{(const void*)w4182, "crash.js:135 pane8"},
{(const void*)w4342, "builder.js:57 idle"},
{(const void*)w4522, "career.js:768 function"},
{(const void*)w4527, "career.js:772 function"},
{(const void*)w4570, "career.js:842 function"},
{(const void*)w4572, "career.js:842 function"},
{(const void*)w4621, "shoprudy.js:25 function"},
{(const void*)f4624, "shoprudy.js:30 hang"},
{(const void*)w4843, "shopdrive.js:43 function"},
{(const void*)w4853, "shopdrive.js:50 function"},
{(const void*)f4870, "shophome.js:53 hang"},
{(const void*)w4913, "shophome.js:71 function"},
{(const void*)f4930, "shopshed.js:11 X"},
{(const void*)f5008, "shopshed.js:206 silence"},
{(const void*)w5068, "shopshed.js:263 fx"},
{(const void*)w5093, "shopshed.js:285 at"},
{(const void*)w5300, "shopdeal.js:115 function"},
{(const void*)f5325, "shopbig.js:40 book"},
{(const void*)w5333, "shopbig.js:54 function"},
{(const void*)w5363, "main.js:44 function"},
{(const void*)f5373, "main.js:87 sets"}, {(const void*)w5373, "main.js:87 sets"},
{(const void*)f5415, "main.js:394 fuelOn"},
{(const void*)w5448, "flat.js:2 watch"},
{(const void*)w5486, "report.js:42 function"},
{(const void*)w5650, "draw.js:172 function"},
{(const void*)w5747, "dials2.js:150 function"},
{(const void*)w5817, "dials2.js:326 function"},
{(const void*)w5818, "dials2.js:330 live"},
{(const void*)w5920, "dials.js:107 small"},
{(const void*)w5938, "dials.js:142 back"},
{(const void*)w6143, "form.js:44 transform"},
{(const void*)w6238, "figure.js:92 read"},
{(const void*)w6260, "figure.js:114 shiver"},
{(const void*)w6410, "germanyview.js:88 over"},
{(const void*)w6490, "germanydom.js:54 r"},
{(const void*)f6503, "germanydom.js:67 zu"},
{(const void*)w6615, "alpsview.js:154 climbers"},
{(const void*)w6619, "alpsview.js:158 photo"},
{(const void*)w6713, "germanysights.js:186 function"},
{(const void*)w6727, "germanyland.js:20 function"},
{(const void*)f6776, "germanyland.js:107 a2"},
{(const void*)w6801, "germanyregions.js:7 autumn"},
{(const void*)w6805, "germanyregions.js:23 species"},
{(const void*)w7103, "roadroom.js:51 function"},
{(const void*)w7212, "fauna.js:114 seedOf"},
{(const void*)w7236, "wildkin.js:137 macaque"},
{(const void*)w7289, "roadside.js:87 function"},
{(const void*)w7329, "stationroom.js:5 ease4"},
{(const void*)w7371, "roadstop.js:73 flat"},
{(const void*)g7513, "stationplays.js:78 function"}, {(const void*)w7513, "stationplays.js:78 function"},
{(const void*)w7550, "stationplays.js:101 function"},
{(const void*)w7755, "stationlife.js:216 pieces"},
{(const void*)w7769, "stationlife.js:240 box"},
{(const void*)w7828, "stationlife.js:260 blink"},
{(const void*)w7946, "carvents.js:37 split"},
{(const void*)w7999, "carart.js:1331 function"},
{(const void*)w8001, "carart.js:1332 function"},
{(const void*)w8196, "skylight.js:6 openOf"},
{(const void*)w8239, "weather.js:57 function"},
{(const void*)w8245, "weather.js:88 floor"},
{(const void*)w8263, "wild.js:13 when"},
{(const void*)w8293, "wild.js:70 tiles"},
{(const void*)w8344, "wild.js:149 swarm"},
{(const void*)f8402, "weatherview.js:144 wrap2"},
{(const void*)f8499, "roadview.js:107 arm3"},
{(const void*)w8538, "stamps.js:19 paint_"},
{(const void*)w8549, "stamps.js:29 noon"},
{(const void*)w8745, "asiaview.js:233 buddha"},
{(const void*)w8777, "asiaview.js:298 stool"},
{(const void*)w8863, "japankit.js:20 rgb3"},
{(const void*)w8888, "japankit.js:82 function"},
{(const void*)w8933, "japantokyo.js:18 whole"},
{(const void*)w9003, "close.js:20 fix"},
{(const void*)w9020, "moonlock.js:12 function"},
{(const void*)w9115, "moontown.js:11 charHall"},
{(const void*)w9152, "moontown.js:59 pong"},
{(const void*)w9176, "moontown.js:86 catch"},
{(const void*)w9192, "moontown.js:106 ramp"},
{(const void*)w9199, "moontown.js:114 icecream"},
{(const void*)w9231, "mooncity.js:16 may"},
{(const void*)w9322, "moonsights.js:58 lonesuit"},
{(const void*)w9365, "dreamview.js:10 turn"},
{(const void*)f9401, "dreamview.js:120 L_"},
{(const void*)w9458, "moonlockview.js:31 brushes"},
{(const void*)w9463, "moonlockview.js:62 nextAir"},
{(const void*)w9483, "moonlockview.js:125 bystander"},
{(const void*)f9614, "moon.js:119 e"},
{(const void*)w9636, "moon.js:140 o"},
{(const void*)w9813, "meet.js:1 feet"},
{(const void*)f9862, "scene.js:34 a2"},
{(const void*)w9977, "scene.js:153 sg"},
{(const void*)w10251, "alpsland.js:10 lake2"},
{(const void*)w10275, "alpsland.js:32 has"},
{(const void*)w10377, "alps.js:9 shape8"},
{(const void*)w10496, "nevadaview.js:252 sleeper"},
{(const void*)w10575, "nevadaland.js:23 share2"},
{(const void*)w10613, "nevadaland.js:121 function"},
{(const void*)w10650, "nevadaregions.js:35 species"},
{(const void*)w10718, "nevadasights.js:47 function"},
{(const void*)w10758, "nevadasights.js:96 logcabins"},
{(const void*)w10880, "nevadalittles.js:78 showgirls"},
{(const void*)w10931, "nevadalittles.js:135 guardpost"},
{(const void*)w11025, "nevadacity.js:101 function"},
{(const void*)w11040, "nevada.js:4 day9"},
{(const void*)w11108, "africaplants.js:32 gum"},
{(const void*)w11154, "africalittles.js:34 giraffes"},
{(const void*)w11175, "africalittles.js:46 lions"},
{(const void*)w11213, "africalittles.js:75 pumpkids"},
{(const void*)w11428, "africamarket.js:58 along"},
{(const void*)w11544, "asiaplaces.js:248 tukrank"},
{(const void*)w11581, "africaplaces.js:124 ringlight"},
{(const void*)w11631, "africaplaces.js:178 function"},
{(const void*)f11657, "africaplaces.js:211 up6"},
{(const void*)w11666, "africaplaces.js:225 cococlimb"},
{(const void*)w11760, "asiabazaar.js:23 cane"},
{(const void*)w11906, "floridaview.js:137 pier"},
{(const void*)w11932, "floridaview.js:168 marina"},
{(const void*)w11990, "floridaview.js:238 function"},
{(const void*)w12008, "floridaview.js:255 pelicanposts"},
{(const void*)w12129, "floridaplaces.js:188 barnrow"},
{(const void*)f12139, "floridaplaces.js:197 edge5"},
{(const void*)w12182, "floridaplaces.js:235 function"},
{(const void*)w12360, "japansights.js:4 at6"},
{(const void*)w12422, "japanplaces.js:61 fishharbour"},
{(const void*)w12527, "japanlittles.js:84 salarymen"},
{(const void*)w12594, "japanlittles.js:150 tunercars"},
{(const void*)w12635, "japan.js:11 city3"},
{(const void*)w12657, "japan.js:69 species"},
{(const void*)w12746, "traffic.js:8 function"},
{(const void*)w12852, "traffic.js:237 function"},
{(const void*)w12929, "traffic.js:360 back"},
{(const void*)w12955, "traffic.js:415 back"},
{(const void*)w12991, "traffic.js:470 first"},
{(const void*)w13008, "traffic.js:500 first"},
{(const void*)w13090, "traffic.js:642 first"},
{(const void*)w13092, "traffic.js:644 back"},
{(const void*)w13154, "eight.js:142 bonnet"},
{(const void*)w13230, "young.js:20 pane5"},
{(const void*)w13270, "young.js:299 front"},
{(const void*)f13306, "young.js:637 c2"},
{(const void*)f13364, "street.js:292 g"},
{(const void*)w13390, "street.js:505 function"},
{(const void*)w13430, "icons.js:229 bonnet"},
{(const void*)w13454, "icons.js:496 bonnet"},
{(const void*)w13462, "icons.js:578 draw"},
{(const void*)w13497, "cars3.js:158 draw"},
{(const void*)w13505, "cars3.js:222 rear"},
{(const void*)w13516, "cars3.js:329 draw"},
{(const void*)w13525, "cars3.js:405 rear"},
{(const void*)w13557, "cars2.js:246 bonnet"},
{(const void*)w13595, "groupc.js:187 bonnet"},
{(const void*)w13615, "hoods.js:31 draw"},
{(const void*)w13715, "mirror.js:20 function"},
{(const void*)w13746, "others.js:44 function"},
{(const void*)w13884, "clocks.js:64 on"},
{(const void*)f13885, "clocks.js:65 a2"},
{(const void*)f13891, "clocks.js:96 H5"},
{(const void*)w13925, "clocks.js:221 function"},
{(const void*)w13932, "clocks.js:235 paint"},
{(const void*)w14007, "room.js:49 function"},
{(const void*)w14017, "young.js:9 door"},
{(const void*)w14026, "young.js:63 door"},
{(const void*)w14068, "icons.js:4 far5"},
{(const void*)w14093, "cars2.js:21 door"},
{(const void*)w14163, "shopwrecks.js:1 hung"},
{(const void*)w14166, "shopwrecks.js:1 outside"},
{(const void*)w14201, "shopthings.js:1 extinguisher"},
{(const void*)w14218, "shopthings.js:1 pegboard"},
{(const void*)w14440, "scene.js:151 beckon"},
{(const void*)w14539, "scene.js:553 wreck"},
{(const void*)w14576, "scene.js:652 function"},
{(const void*)w14580, "crash.js:9 ease10"},
{(const void*)w14614, "crash.js:108 engine"},
{(const void*)w14956, "surroundlife.js:70 function"},
{(const void*)w14994, "surroundlife.js:110 function"},
{(const void*)w15035, "surroundlife.js:154 function"},
{(const void*)w15095, "surroundlife.js:206 function"},
{(const void*)w15142, "surround.js:55 function"},
{(const void*)w15324, "surround.js:253 own8"},
{(const void*)g15430, "station.js:182 sound"}, {(const void*)w15430, "station.js:182 sound"},
{(const void*)g15489, "announcer.js:28 load"}, {(const void*)w15489, "announcer.js:28 load"},
{(const void*)w15524, "announcer.js:65 play"},
{(const void*)w15536, "announcer.js:76 idle"},
{(const void*)w15551, "stage.js:24 function"},
{(const void*)w15598, "stage.js:140 hose"},
{(const void*)w15729, "tour.js:113 word"},
{(const void*)w15741, "tour.js:156 X"},
{(const void*)w15797, "pad.js:49 menu"},
{(const void*)w15821, "career.js:12 r2"},
{(const void*)w15823, "career.js:12 sum3"},
{(const void*)w16198, "career.js:876 function"},
{(const void*)w16283, "career.js:939 function"},
{(const void*)w16292, "career.js:946 function"},
{(const void*)w16440, "shopcar.js:11 function"},
{(const void*)w16451, "shopcar.js:35 function"},
{(const void*)w16592, "shopollie.js:85 function"},
{(const void*)w16599, "shopollie.js:102 function"},
{(const void*)w16680, "shopollie.js:183 function"},
{(const void*)w16811, "shophome.js:31 chest2"},
{(const void*)w16825, "shophome.js:76 outside4"},
{(const void*)w16827, "shophome.js:77 function"},
{(const void*)w16853, "shophome.js:94 function"},
{(const void*)w16959, "shopshed.js:55 state"},
{(const void*)w16983, "shopshed.js:83 function"},
{(const void*)w17058, "shoppaint.js:8 rgb7"},
{(const void*)w17122, "shoplife.js:25 function"},
{(const void*)w17182, "shoplife.js:43 function"},
{(const void*)w17221, "shoplife.js:57 function"},
{(const void*)w17328, "shop.js:47 function"},
{(const void*)f17367, "shop.js:84 low9"},
{(const void*)w17509, "shopbig.js:4 on11"},
{(const void*)w17527, "shopbig.js:61 play"},
{(const void*)w17663, "firstplaces.js:162 function"},
{(const void*)w17681, "firstevening.js:40 function"},
{(const void*)w17694, "firstevening.js:60 frame"},
{(const void*)w17756, "firstevening.js:174 function"},
{(const void*)w17936, "weekcard.js:81 function"},
{(const void*)w18014, "weekcard.js:131 function"},
{(const void*)w18027, "weekcard.js:140 function"},
{(const void*)w18092, "weekcard.js:184 function"},
{(const void*)w18185, "careerview.js:138 function"},
{(const void*)w18210, "careerview.js:165 function"},
{(const void*)w18256, "careerview.js:207 function"},
{(const void*)w18307, "main.js:36 bestKey"},
{(const void*)w18441, "main.js:279 function"},
{(const void*)w18465, "main.js:297 function"},
{(const void*)w18492, "main.js:318 onScreen"},
{(const void*)w18604, "main.js:421 point"},
{(const void*)w18641, "main.js:429 function"},
{(const void*)w18691, "dyno.worker.js:8 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
