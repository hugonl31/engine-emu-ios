#include "game.hpp"
// function 8050
Value w83(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_6797 = num(c.fn->held_()[0]); Box* y02_6709 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_6705 = c.fn->held_()[2];  Value p_6805 = c[0]; 
return (truthy(({ Value t811 = element(p_6805, 0.0); f75(t811, element(p_6805, 1.0), y02_6709, leafy_6705); })) ? p_6805 : listed({({ const Value t809[] = {element(p_6805, 0.0), Value(mid6_6797), Value(0.12)}; call(G.mix_26, undefined, t809, uint32_t(3)); }), Value(({ Value t810 = y02_6709->v; Jmax(num(t810), num(element(p_6805, 1.0))); }))}));
}
// lane 9122
Value f135(Value K_7249) { Globals& G = *now_; 
if (truthy(get(K_7249, NM(286), SITE(1021)))) {
return get(K_7249, NM(286), SITE(1022));
}
const Value t1565 = K_7249; needObject(t1565); Value sky2_7250 = get(t1565, NM(287), SITE(1023)); Value here3_7251 = get(t1565, NM(91), SITE(1024)); Value L2_7252 = get(t1565, NM(190), SITE(1025)); Value box10_7253 = get(t1565, NM(204), SITE(1026)); Value right_7254 = get(t1565, NM(264), SITE(1027)); Value f3_7255 = get(t1565, NM(154), SITE(1028)); Value view10_7256 = get(t1565, NM(288), SITE(1029)); Value sunEl_7257 = get(t1565, NM(289), SITE(1030)); double w_7258 = (num(right_7254) - num(get(box10_7253, NM(0), SITE(1031)))); Value s2_7260 = ({ Value t1568 = get(sky2_7250, NM(222), SITE(1032)); f136(t1568, (0.8 * num(({ const Value t1566[] = {Value(({ Value t1567 = get(get(sky2_7250, NM(222), SITE(1033)), NM(290), SITE(1034)); (num(t1567) / G.RAD_321); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1566, uint32_t(3)); }))), view10_7256, box10_7253, w_7258, f3_7255, K_7249, here3_7251); }); Value m3_7261 = ({ Value t1572 = get(sky2_7250, NM(291), SITE(1035)); f136(t1572, ({ double t1571 = ({ Value t1569 = get(get(sky2_7250, NM(291), SITE(1036)), NM(180), SITE(1037)); (num(t1569) * num(get(L2_7252, NM(292), SITE(1038)))); }); (t1571 * num(({ const Value t1570[] = {get(get(sky2_7250, NM(291), SITE(1039)), NM(290), SITE(1040)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1570, uint32_t(3)); }))); }), view10_7256, box10_7253, w_7258, f3_7255, K_7249, here3_7251); });
return ({ const Value t1573 = made(SHAPE(20), {s2_7260, m3_7261}); set(K_7249, NM(286), t1573, SITE(1041)); t1573; });
}
// off3 9223
double f145(double i_7422, Value T4_7418, Value PX_7379, Value box10_7381, double pad2_7398, Value right_7382) { 
const Value t1924 = listOf(element(T4_7418, i_7422)); Value X_7423 = element(t1924, 0.0); Value n3_7424 = element(t1924, 1.0); Value q2_7425 = element(t1924, 2.0); Value a2_7426 = ({ const Value t1925[] = {X_7423, n3_7424}; call(PX_7379, undefined, t1925, uint32_t(2)); }); Value e_7427 = ({ const Value t1926[] = {X_7423, q2_7425}; call(PX_7379, undefined, t1926, uint32_t(2)); });
return ((Jmax(num(a2_7426), num(e_7427)) < (num(get(box10_7381, NM(0), SITE(1304))) - pad2_7398)) ? (-1.0) : (less(Value(Jmin(num(a2_7426), num(e_7427))), add(right_7382, Value(pad2_7398)), 1) ? 1.0 : 0.0));
}
// function 16858
Value w283(const Call& c) { (void)c;   const Value x2_8555 = c.fn->held_()[0]; const Value len_8554 = c.fn->held_()[1];  Value o_8556 = c[0]; 
return ({ const Value t4379 = get(o_8556, NM(409), SITE(2792)); !truthy(t4379) ? t4379 : Value(({ double t4378 = std::fabs((num(get(o_8556, NM(0), SITE(2793))) - num(x2_8555))); (t4378 < ((num(len_8554) / 2.0) + 120.0)); })); });
}
// function 17109
Value w375(const Call& c) { (void)c;     Value R3_8844 = c[0]; 
return ({ const Value t4749 = get(R3_8844, NM(483), SITE(3109)); !t4749.none() ? t4749 : Value((truthy(get(R3_8844, NM(453), SITE(3110))) ? 9.0 : 0.0)); });
}
// pressure 17113
double f377(Value h4_8846) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_8846)) / 288.15)), 5.25588));
}
// function 17746
Value w423(const Call& c) { (void)c;   const Value o_9154 = c.fn->held_()[0];  Value e_9156 = c[0]; 
return add(element(e_9156, 0.0), o_9154);
}
// line8 17748
Value f424(Value Xa_9157, Value Ha_9158, Value Xb_9159, Value Hb_9160) { 
double g3_9161 = ({ double t5289 = (num(Hb_9160) - num(Ha_9158)); (t5289 / (num(Xb_9159) - num(Xa_9157))); });
return listed({Value(g3_9161), Value(function(w425, "", 1, {Ha_9158, Value(g3_9161), Xa_9157}, 2))});
}
// X 21367
Value f455(double i_9461, Value x02_9421, double SP_9422) { 
return add(x02_9421, Value((i_9461 * SP_9422)));
}
// on13 23408
Value f618(Value f3_10117, Box* c2_9849) { 
return Value(function(w619, "", 1, {Value(reinterpret_cast<uint64_t>(c2_9849), 0), f3_10117}, 2));
}
// tint4 24073
Value f631(Value v_10300, Value o_10214) { 
return (truthy(get(o_10214, NM(255), SITE(6143))) ? ({ const Value t9376 = o_10214; ({ const Value t9377[] = {v_10300}; invoke(t9376, NM(255), SITE(6142), t9377, uint32_t(1)); }); }) : v_10300);
}
// I2 26444
Value f698(Value v_10924, Value T4_10896, Value n3_10908) { 
Value o2_10925 = ({ const Value t11691 = T4_10896; ({ const Value t11692[] = {v_10924}; invoke(t11691, NM(601), SITE(7494), t11692, uint32_t(1)); }); }); double k_10926 = (0.34 + (0.62 * num(n3_10908)));
return ({ const Value t11693 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t11694[] = {Value(function(w699, "", 1, {o2_10925, Value(k_10926), v_10924, n3_10908}, 2))}; invoke(t11693, NM(41), SITE(7495), t11694, uint32_t(1)); }); });
}
Value w698(const Call& c) { (void)c; const Value T4_10896 = c.fn->held_()[0]; const Value n3_10908 = c.fn->held_()[1]; return Value(f698(c[0], T4_10896, n3_10908)); }
// function 26482
Value w703(const Call& c) { (void)c;     Value v_10964 = c[0]; 
return Value((num(v_10964) * 0.86));
}
// tree 27607
Value f803(Value K_11439, Value B8_11440, Value name_11441, Value x_11442, Value h4_11443, Value n3_11444) { Globals& G = *now_; 
const Value t12538 = K_11439; needObject(t12538); Value c2_11445 = get(t12538, NM(99), SITE(8061)); Value css11_11446 = get(t12538, NM(188), SITE(8062)); Value mixc12_11447 = get(t12538, NM(189), SITE(8063)); Value L2_11448 = get(t12538, NM(190), SITE(8064)); Value land_11449 = get(t12538, NM(62), SITE(8065)); double T4_11450 = (num(h4_11443) * num(get(B8_11440, NM(191), SITE(8066)))); Value l_11451 = ({ const Value t12541 = ({ const bool t12540 = (T4_11450 > 40.0); !t12540 ? Value(t12540) : ({ Value t12539 = get(K_11439, NM(239), SITE(8067)); element(t12539, add(name_11441, TX(89))); }); }); truthy(t12541) ? t12541 : element(get(K_11439, NM(239), SITE(8068)), name_11441); }); Value g_11452 = element(l_11451, Jmod(num(n3_11444), num(lengthOf(l_11451, SITE(8069))))); Value X_11453 = ({ const Value t12542 = B8_11440; ({ const Value t12543[] = {x_11442}; invoke(t12542, NM(76), SITE(8070), t12543, uint32_t(1)); }); }); Value Y_11454 = ({ const Value t12544 = B8_11440; ({ const Value t12545[] = {Value(0.0), x_11442}; invoke(t12544, NM(198), SITE(8071), t12545, uint32_t(2)); }); }); Value gold_11455 = ({ Value t12547; t12547 = ({ const Value t12548 = get(land_11449, NM(864), SITE(8072)); if (t12548.none()) goto L12546; element(t12548, name_11441); }); L12546: t12547; }); Value stem2_11458 = ({ const Value t12556 = ({ const Value t12555 = ({ Value t12550; t12550 = ({ const Value t12551 = get(get(get(K_11439, NM(90), SITE(8073)), NM(62), SITE(8074)), NM(865), SITE(8075)); if (t12551.none()) goto L12549; element(t12551, name_11441); }); L12549: t12550; }); truthy(t12555) ? t12555 : ({ Value t12553; t12553 = ({ const Value t12554 = get(get(get(K_11439, NM(90), SITE(8076)), NM(62), SITE(8077)), NM(866), SITE(8078)); if (t12554.none()) goto L12552; element(t12554, name_11441); }); L12552: t12553; }); }); truthy(t12556) ? t12556 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12557 = gold_11455; !truthy(t12557) ? t12557 : Value(less(get(K_11439, NM(240), SITE(8079)), Value(0.5), 1)); }))) {
{
Value wood4_11470 = f805(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_11446, L2_11448, mixc12_11447); Value q2_11471 = ({ Value t12558 = get(get(K_11439, NM(239), SITE(8080)), NM(240), SITE(8081)); element(t12558, Jmod(num(n3_11444), num(lengthOf(get(get(K_11439, NM(239), SITE(8082)), NM(240), SITE(8083)), SITE(8084))))); });
for (Walk t12559(listed({Value(0.0), Value(1.0)})); t12559.next();) { Value pass2_11472 = t12559.now();
{
(void)({ const Value t12560 = c2_11445; invoke(t12560, NM(132), SITE(8085), nullptr, uint32_t(0)); });
for (Walk t12561(q2_11471); t12561.next();) { const Value t12562 = listOf(t12561.now()); Value a2_11473 = element(t12562, 0.0); Value b_11474 = element(t12562, 1.0); Value e_11475 = element(t12562, 2.0); Value f3_11476 = element(t12562, 3.0); Value deep4_11477 = element(t12562, 4.0);
{
if (!equal(Value((less(deep4_11477, Value(2.0), 1) ? 0.0 : 1.0)), pass2_11472)) {
continue;
}
(void)({ const Value t12563 = c2_11445; ({ const Value t12564[] = {add(X_11453, Value((num(a2_11473) * T4_11450))), Value((num(Y_11454) - (num(b_11474) * T4_11450)))}; invoke(t12563, NM(139), SITE(8086), t12564, uint32_t(2)); }); });
(void)({ const Value t12565 = c2_11445; ({ const Value t12566[] = {add(X_11453, Value((num(e_11475) * T4_11450))), Value((num(Y_11454) - (num(f3_11476) * T4_11450)))}; invoke(t12565, NM(138), SITE(8087), t12566, uint32_t(2)); }); });
}
}
(void)({ const Value t12567 = TX(70); set(c2_11445, NM(130), t12567, SITE(8088)); t12567; });
(void)({ const Value t12568 = wood4_11470; set(c2_11445, NM(131), t12568, SITE(8089)); t12568; });
(void)({ const Value t12571 = (truthy(pass2_11472) ? ({ const Value t12569[] = {Value((T4_11450 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_25, undefined, t12569, uint32_t(3)); }) : ({ const Value t12570[] = {Value((T4_11450 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_25, undefined, t12570, uint32_t(3)); })); set(c2_11445, NM(135), t12571, SITE(8090)); t12571; });
(void)({ const Value t12572 = c2_11445; invoke(t12572, NM(136), SITE(8091), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12573 = c2_11445; invoke(t12573, NM(132), SITE(8092), nullptr, uint32_t(0)); });
(void)({ const Value t12574 = q2_11471; ({ const Value t12575[] = {Value(function(w806, "", 2, {c2_11445, X_11453, Value(T4_11450), Y_11454}, 2))}; invoke(t12574, NM(12), SITE(8093), t12575, uint32_t(1)); }); });
(void)({ const Value t12577 = ({ const Value t12576[] = {Value((T4_11450 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t12576, uint32_t(3)); }); set(c2_11445, NM(135), t12577, SITE(8094)); t12577; });
(void)({ const Value t12578 = c2_11445; invoke(t12578, NM(136), SITE(8095), nullptr, uint32_t(0)); });
(void)({ const Value t12579 = TX(647); set(c2_11445, NM(130), t12579, SITE(8096)); t12579; });
return undefined;
}
}
Value leaf4_11459 = ({ const Value t12581 = ({ const Value t12580 = element(get(land_11449, NM(841), SITE(8097)), name_11441); truthy(t12580) ? t12580 : get(get(land_11449, NM(841), SITE(8098)), NM(40), SITE(8099)); }); truthy(t12581) ? t12581 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_11455)) {
(void)(leaf4_11459 = ({ const Value t12582[] = {leaf4_11459, gold_11455, Value((0.5 * num(get(K_11439, NM(244), SITE(8100)))))}; call(mixc12_11447, undefined, t12582, uint32_t(3)); }));
}
Value paint4_11460 = f804(({ const Value t12583 = K_11439; ({ const Value t12584[] = {({ const Value t12585 = L2_11448; ({ const Value t12586[] = {leaf4_11459}; invoke(t12585, NM(229), SITE(8101), t12586, uint32_t(1)); }); }), Value(0.45)}; invoke(t12583, NM(245), SITE(8102), t12584, uint32_t(2)); }); }), mixc12_11447, L2_11448);
(void)f807(listed({g_11452}), paint4_11460, MISSING, c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446);
if (truthy(({ const bool t12587 = less(get(K_11439, NM(300), SITE(8103)), Value(0.2), 1); !t12587 ? Value(t12587) : get(g_11452, NM(201), SITE(8104)); }))) {
(void)({ Value t12590 = get(g_11452, NM(201), SITE(8105)); Value t12591 = ({ const Value t12588[] = {get(L2_11448, NM(62), SITE(8106)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12589 = (0.2 + (0.16 * num(get(L2_11448, NM(291), SITE(8107))))); (t12589 + (0.64 * num(get(L2_11448, NM(223), SITE(8108))))); }))}; call(mixc12_11447, undefined, t12588, uint32_t(3)); }); f807(t12590, t12591, (0.85 * num(get(K_11439, NM(300), SITE(8109)))), c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446); });
}
(void)({ Value t12598 = ({ const Value t12595 = get(g_11452, NM(583), SITE(8110)); truthy(t12595) ? t12595 : (truthy(get(g_11452, NM(185), SITE(8112))) ? listed({get(g_11452, NM(185), SITE(8111))}) : (less(({ const Value t12594[] = {g_11452}; call(G.low2_909, undefined, t12594, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t12592[] = {g_11452}; call(G.low2_909, undefined, t12592, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t12593[] = {g_11452}; call(G.low2_909, undefined, t12593, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f807(t12598, f804(({ const Value t12596 = L2_11448; ({ const Value t12597[] = {stem2_11458}; invoke(t12596, NM(229), SITE(8113), t12597, uint32_t(1)); }); }), mixc12_11447, L2_11448), MISSING, c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446); });
(void)({ const Value t12599 = c2_11445; invoke(t12599, NM(132), SITE(8114), nullptr, uint32_t(0)); });
(void)({ const Value t12600 = K_11439; ({ const Value t12601[] = {c2_11445, g_11452, X_11453, Y_11454, Value(T4_11450)}; invoke(t12600, NM(242), SITE(8115), t12601, uint32_t(5)); }); });
(void)({ const Value t12602 = get(K_11439, NM(196), SITE(8116)); set(c2_11445, NM(131), t12602, SITE(8117)); t12602; });
(void)({ const double t12603 = 0.7; set(c2_11445, NM(135), Value(t12603), SITE(8118)); t12603; });
(void)({ const Value t12604 = c2_11445; invoke(t12604, NM(54), SITE(8119), nullptr, uint32_t(0)); });
(void)({ const Value t12605 = c2_11445; const Value t12607 = get(t12605, NM(151), SITE(8120)); const double t12608 = (num(t12607) * 0.35); set(t12605, NM(151), Value(t12608), SITE(8121)); t12608; });
(void)({ const Value t12609 = c2_11445; invoke(t12609, NM(136), SITE(8122), nullptr, uint32_t(0)); });
(void)({ const Value t12610 = c2_11445; invoke(t12610, NM(61), SITE(8123), nullptr, uint32_t(0)); });
Value w_11462 = ({ const Value t12611[] = {name_11441, g_11452}; call(G.workOf_259, undefined, t12611, uint32_t(2)); });
if (!truthy(w_11462)) {
return undefined;
}
double day17_11463 = (0.28 + (0.72 * num(get(L2_11448, NM(223), SITE(8124))))); double k_11464 = (less(get(L2_11448, NM(77), SITE(8125)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_11465 = ({ const Value t12612[] = {Value((0.45 + (0.55 * ({ Value t12614 = get(L2_11448, NM(222), SITE(8126)); Jmax(num(t12614), ({ const double t12613 = (0.7 * num(get(L2_11448, NM(246), SITE(8127)))); truthy(t12613) ? t12613 : 0.0; })); }))))}; call(G.clamp_25, undefined, t12612, uint32_t(1)); }); Value BLACK22_11466 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_11467 = ({ const Value t12615[] = {paint4_11460, ({ const Value t12616[] = {({ const Value t12617 = L2_11448; ({ const Value t12618[] = {leaf4_11459}; invoke(t12617, NM(180), SITE(8128), t12618, uint32_t(1)); }); }), get(L2_11448, NM(207), SITE(8129)), Value(0.22)}; call(mixc12_11447, undefined, t12616, uint32_t(3)); }), Value(0.62)}; call(mixc12_11447, undefined, t12615, uint32_t(3)); });
(void)f807(get(w_11462, NM(182), SITE(8130)), paint4_11460, MISSING, c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446);
(void)({ Value t12620 = get(w_11462, NM(179), SITE(8131)); f807(t12620, ({ const Value t12619[] = {paint4_11460, BLACK22_11466, Value(0.36)}; call(mixc12_11447, undefined, t12619, uint32_t(3)); }), (0.6 * day17_11463), c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446); });
(void)({ Value t12621 = element(get(w_11462, NM(180), SITE(8132)), k_11464); f807(t12621, light4_11467, ((0.72 * day17_11463) * num(sun_11465)), c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446); });
(void)({ Value t12622 = element(get(w_11462, NM(181), SITE(8133)), k_11464); f807(t12622, light4_11467, ((0.8 * day17_11463) * num(sun_11465)), c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446); });
(void)({ Value t12624 = get(w_11462, NM(183), SITE(8134)); f807(t12624, ({ const Value t12623[] = {paint4_11460, BLACK22_11466, Value(0.72)}; call(mixc12_11447, undefined, t12623, uint32_t(3)); }), (0.6 * day17_11463), c2_11445, K_11439, X_11453, Y_11454, T4_11450, css11_11446); });
return undefined;
}
// function 27758
Value w818(const Call& c) { (void)c;     Value y_11548 = c[0]; 
return listed({listed({Value((-19.2)), y_11548}), listed({Value((-18.65)), y_11548})});
}
// function 28162
Value w843(const Call& c) { (void)c;   const Value S37_11622 = c.fn->held_()[0];  Value a2_11629 = c[0]; 
Value p_11630 = ({ const Value t13398 = S37_11622; ({ const Value t13399[] = {TX(744), TX(712), TX(922), TX(655), TX(45), TX(743)}; invoke(t13398, NM(887), SITE(8515), t13399, uint32_t(6)); }); });
return ({ const Value t13400 = a2_11629; ({ const Value t13401[] = {p_11630, ({ const Value t13402 = S37_11622; ({ const Value t13403[] = {Value(3.0), Value(7.0)}; invoke(t13402, NM(86), SITE(8516), t13403, uint32_t(2)); }); }), made(SHAPE(92), {(equal(p_11630, TX(744)) ? TX(745) : (equal(p_11630, TX(655)) ? TX(606) : ({ 0.0; undefined; })))})}; invoke(t13400, NM(890), SITE(8517), t13401, uint32_t(3)); }); });
}
// function 28314
Value w881(const Call& c) { (void)c;     Value a2_11699 = c[0]; 
return ({ const Value t13722 = a2_11699; ({ const Value t13723[] = {Value((-1.0))}; invoke(t13722, NM(892), SITE(8727), t13723, uint32_t(1)); }); });
}
// function 28422
Value w900(const Call& c) { (void)c;     Value b_11737 = c[0]; 
return ({ const Value t13966 = b_11737; ({ const Value t13967[] = {Value(1.0)}; invoke(t13966, NM(892), SITE(8885), t13967, uint32_t(1)); }); });
}
// function 28713
Value w942(const Call& c) { (void)c;     Value a2_11827 = c[0]; 
return ({ const Value t14559 = a2_11827; ({ const Value t14560[] = {TX(772), Value(2.0)}; invoke(t14559, NM(890), SITE(9314), t14560, uint32_t(2)); }); });
}
// function 28959
Value w987(const Call& c) { (void)c;     Value a2_11915 = c[0]; 
return ({ const Value t15110 = a2_11915; ({ const Value t15111[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t15110, NM(890), SITE(9705), t15111, uint32_t(3)); }); });
}
// function 29083
static Sleeper g1007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11961 = c[0]; 
Value l_11962 = ({ const Value t15424 = ({ const Value t15420 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15421[] = {Value(0.0), ({ const Value t15422 = S37_11961; ({ const Value t15423[] = {Value(2.0), Value(3.0)}; invoke(t15422, NM(887), SITE(9894), t15423, uint32_t(2)); }); })}; invoke(t15420, NM(187), SITE(9895), t15421, uint32_t(2)); }); }); ({ const Value t15425[] = {Value(function(w1008, "", 0, {S37_11961}, 2))}; invoke(t15424, NM(41), SITE(9896), t15425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15426 = S37_11961; ({ Arr* t15427 = array(1); spread(t15427, ({ const Value t15428 = l_11962; ({ const Value t15429[] = {Value(function(w1009, "", 2, {S37_11961}, 2))}; invoke(t15428, NM(41), SITE(9897), t15429, uint32_t(1)); }); })); const Value t15427r = invoke(t15426, NM(232), SITE(9898), t15427->a, uint32_t(t15427->n)); keep(t15427); t15427r; }); })});
(void)({ const double t15430 = (-1.0); set(element(l_11962, 0.0), NM(85), Value(t15430), SITE(9899)); t15430; });
(void)({ const Value t15431 = S37_11961; ({ const Value t15432[] = {TX(1036), Value((-21.0)), element(l_11962, 0.0), Value(0.7)}; invoke(t15431, NM(870), SITE(9900), t15432, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15433 = S37_11961; ({ Arr* t15434 = array(1); spread(t15434, ({ const Value t15435 = l_11962; ({ const Value t15436[] = {Value(function(w1010, "", 2, {S37_11961}, 2))}; invoke(t15435, NM(41), SITE(9901), t15436, uint32_t(1)); }); })); const Value t15434r = invoke(t15433, NM(232), SITE(9902), t15434->a, uint32_t(t15434->n)); keep(t15434); t15434r; }); })});
(void)({ const Value t15437 = S37_11961; ({ const Value t15438[] = {TX(1015), Value((-23.0)), element(l_11962, 0.0), Value(0.5)}; invoke(t15437, NM(870), SITE(9903), t15438, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15439 = S37_11961; ({ Arr* t15440 = array(1); spread(t15440, ({ const Value t15441 = l_11962; ({ const Value t15442[] = {Value(function(w1011, "", 1, {}, 2))}; invoke(t15441, NM(41), SITE(9904), t15442, uint32_t(1)); }); })); const Value t15440r = invoke(t15439, NM(232), SITE(9905), t15440->a, uint32_t(t15440->n)); keep(t15440); t15440r; }); })});
co_return undefined;
}
Value w1007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29324
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12042 = c[0]; 
Value o_12043 = ({ const Value t15989 = S37_12042; ({ const Value t15990[] = {TX(665), TX(35)}; invoke(t15989, NM(888), SITE(10237), t15990, uint32_t(2)); }); }); Value d_12044 = ({ const Value t15991 = S37_12042; ({ const Value t15992[] = {({ const Value t15993[] = {S37_12042}; call(G.breed_941, undefined, t15993, uint32_t(1)); }), o_12043, made(SHAPE(172), {Value(false)})}; invoke(t15991, NM(889), SITE(10238), t15992, uint32_t(3)); }); });
(void)({ const bool t15994 = true; set(d_12044, NM(445), Value(t15994), SITE(10239)); t15994; });
(void)({ const bool t15995 = true; set(d_12044, NM(891), Value(t15995), SITE(10240)); t15995; });
(void)({ const Value t15996 = add(get(o_12043, NM(0), SITE(10241)), Value(5.0)); set(d_12044, NM(0), t15996, SITE(10242)); t15996; });
(void)({ const double t15997 = 1.0; set(d_12044, NM(85), Value(t15997), SITE(10243)); t15997; });
(void)({ const Value t15998 = TX(452); set(o_12043, NM(433), t15998, SITE(10244)); t15998; });
(void)({ const Value t15999 = S37_12042; ({ const Value t16000[] = {TX(1034), Value((-12.0)), o_12043}; invoke(t15999, NM(870), SITE(10245), t16000, uint32_t(3)); }); });
{ Box* i_12045 = box(Value(0.0));
for (bool t16001 = false;; t16001 = true) { if (t16001) { i_12045 = box(i_12045->v); (i_12045->v = Value((num(i_12045->v) + 1.0)));
 } if (!less(i_12045->v, Value(4.0), 0)) break;
{
Value x_12046 = ({ Value t16005 = ({ Value t16002 = get(S37_12042, NM(0), SITE(10246)); add(t16002, Value((truthy(double(i32(num(i_12045->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16005, ({ const Value t16003 = S37_12042; ({ const Value t16004[] = {Value((-1.0)), Value(1.0)}; invoke(t16003, NM(86), SITE(10247), t16004, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16006 = S37_12042; ({ const Value t16007[] = {({ const Value t16008 = d_12044; ({ const Value t16009[] = {x_12046, Value((num(get(S37_12042, NM(74), SITE(10248))) - 0.1)), made(SHAPE(169), {Value(4.6)})}; invoke(t16008, NM(886), SITE(10249), t16009, uint32_t(3)); }); }), ({ const Value t16010 = Value(function(w1048, "", 0, {S37_12042, o_12043, x_12046, Value(reinterpret_cast<uint64_t>(i_12045), 0)}, 0)); call(t16010, undefined, nullptr, uint32_t(0)); })}; invoke(t16006, NM(232), SITE(10250), t16007, uint32_t(2)); }); })});
(void)({ const Value t16011[] = {S37_12042, d_12044}; call(G.bark_942, undefined, t16011, uint32_t(2)); });
(void)(co_await Each{({ const Value t16012 = o_12043; ({ const Value t16013[] = {TX(1021), Value(1.4)}; invoke(t16012, NM(890), SITE(10251), t16013, uint32_t(2)); }); })});
}
} }
(void)({ const double t16014 = 0.0; set(o_12043, NM(433), Value(t16014), SITE(10252)); t16014; });
(void)(co_await Each{({ const Value t16015 = o_12043; ({ const Value t16016[] = {TX(743), Value(2.0)}; invoke(t16015, NM(890), SITE(10253), t16016, uint32_t(2)); }); })});
(void)({ const double t16018 = (({ Value t16017 = get(d_12044, NM(0), SITE(10254)); less(t16017, get(o_12043, NM(0), SITE(10255)), 1); }) ? 1.0 : (-1.0)); set(o_12043, NM(85), Value(t16018), SITE(10256)); t16018; });
(void)(co_await Each{({ const Value t16019 = o_12043; ({ const Value t16020[] = {TX(770), Value(2.0), made(SHAPE(92), {TX(657)})}; invoke(t16019, NM(890), SITE(10257), t16020, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16021 = d_12044; ({ const Value t16022[] = {({ Value t16023 = get(o_12043, NM(0), SITE(10258)); add(t16023, Value((num(get(o_12043, NM(85), SITE(10259))) * 0.6))); }), Value((num(get(S37_12042, NM(74), SITE(10260))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t16021, NM(886), SITE(10261), t16022, uint32_t(3)); }); })});
(void)({ const double t16024 = 0.3; set(d_12044, NM(727), Value(t16024), SITE(10262)); t16024; });
(void)(co_await Each{({ const Value t16025 = o_12043; ({ const Value t16026[] = {TX(770), Value(3.0)}; invoke(t16025, NM(890), SITE(10263), t16026, uint32_t(2)); }); })});
(void)({ const double t16027 = 0.0; set(d_12044, NM(727), Value(t16027), SITE(10264)); t16027; });
(void)({ const bool t16029 = ({ const bool t16028 = false; set(d_12044, NM(891), Value(t16028), SITE(10265)); t16028; }); set(d_12044, NM(445), Value(t16029), SITE(10266)); t16029; });
(void)({ const bool t16030 = true; set(d_12044, NM(894), Value(t16030), SITE(10267)); t16030; });
(void)(co_await Each{({ const Value t16031 = o_12043; invoke(t16031, NM(892), SITE(10268), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29677
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12128 = c.fn->held_()[0]; const Value n3_12132 = c.fn->held_()[1];  Value a2_12152 = c[0]; Value i_12153 = c[1]; 
(void)({ const bool t16841 = false; set(a2_12152, NM(919), Value(t16841), SITE(10839)); t16841; });
(void)({ const double t16842 = (num(D9_12128) - (num(i_12153) * 0.6)); set(a2_12152, NM(0), Value(t16842), SITE(10840)); t16842; });
(void)({ const Value t16843 = get(G.Z_938, NM(79), SITE(10841)); set(a2_12152, NM(74), t16843, SITE(10842)); t16843; });
(void)({ const Value t16845 = (truthy(({ const Value t16844 = i_12153; truthy(t16844) ? t16844 : Value(equal(n3_12132, Value(1.0))); })) ? TX(1123) : TX(1119)); set(a2_12152, NM(10), t16845, SITE(10843)); t16845; });
(void)({ const double t16846 = (-1.0); set(a2_12152, NM(85), Value(t16846), SITE(10844)); t16846; });
return undefined;
}
// function 30134
static Sleeper g1130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12238 = c[0]; 
Value D9_12239 = ({ const Value t17672[] = {S37_12238}; call(G.door_922, undefined, t17672, uint32_t(1)); }); Value g_12240 = ({ const Value t17673 = S37_12238; ({ const Value t17674[] = {TX(977), null, made(SHAPE(187), {Value((num(element(get(S37_12238, NM(288), SITE(11430)), 0.0)) - 3.0)), get(G.Z_938, NM(79), SITE(11431)), Value(1.15), Value(3.0)})}; invoke(t17673, NM(889), SITE(11432), t17674, uint32_t(3)); }); });
(void)({ const double t17675 = 1.0; set(g_12240, NM(85), Value(t17675), SITE(11433)); t17675; });
(void)({ const Value t17676 = S37_12238; ({ const Value t17677[] = {({ const Value t17678 = g_12240; ({ const Value t17679[] = {Value((num(D9_12239) - 2.2)), get(G.Z_938, NM(79), SITE(11434)), made(SHAPE(169), {Value(0.8)})}; invoke(t17678, NM(886), SITE(11435), t17679, uint32_t(3)); }); })}; invoke(t17676, NM(283), SITE(11436), t17677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17680 = S37_12238; ({ const Value t17681[] = {Value(6.0)}; invoke(t17680, NM(822), SITE(11437), t17681, uint32_t(1)); }); })});
Value a2_12241 = ({ const Value t17682 = S37_12238; ({ const Value t17683[] = {TX(665), TX(668)}; invoke(t17682, NM(888), SITE(11438), t17683, uint32_t(2)); }); });
(void)({ const Value t17684 = TX(606); set(a2_12241, NM(10), t17684, SITE(11439)); t17684; });
(void)(co_await Each{({ const Value t17685 = a2_12241; ({ const Value t17686[] = {D9_12239, get(G.Z_938, NM(79), SITE(11440))}; invoke(t17685, NM(886), SITE(11441), t17686, uint32_t(2)); }); })});
(void)({ const double t17687 = (-1.0); set(a2_12241, NM(85), Value(t17687), SITE(11442)); t17687; });
(void)(co_await Each{({ const Value t17688 = a2_12241; ({ const Value t17689[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(606)})}; invoke(t17688, NM(890), SITE(11443), t17689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17690 = S37_12238; ({ const Value t17691[] = {Value(function(w1131, "", 0, {g_12240}, 2)), Value(40.0)}; invoke(t17690, NM(903), SITE(11444), t17691, uint32_t(2)); }); })});
(void)({ const Value t17692 = S37_12238; ({ const Value t17693[] = {TX(977), Value((-8.0)), g_12240}; invoke(t17692, NM(870), SITE(11445), t17693, uint32_t(3)); }); });
(void)({ const Value t17694 = ({ 0.0; undefined; }); set(a2_12241, NM(10), t17694, SITE(11446)); t17694; });
(void)({ const Value t17695 = S37_12238; ({ const Value t17696[] = {TX(967), Value((-8.0)), a2_12241}; invoke(t17695, NM(870), SITE(11447), t17696, uint32_t(3)); }); });
(void)({ const Value t17697 = TX(931); set(a2_12241, NM(84), t17697, SITE(11448)); t17697; });
(void)(co_await Each{({ const Value t17698 = S37_12238; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(822), SITE(11449), t17699, uint32_t(1)); }); })});
if (truthy(get(get(S37_12238, NM(839), SITE(11450)), NM(392), SITE(11451)))) {
(void)({ const Value t17700 = S37_12238; ({ const Value t17701[] = {({ const Value t17702 = Value(function(w1132, "", 0, {a2_12241, D9_12239}, 0)); call(t17702, undefined, nullptr, uint32_t(0)); })}; invoke(t17700, NM(283), SITE(11452), t17701, uint32_t(1)); }); });
} else {
(void)({ const bool t17703 = true; set(a2_12241, NM(919), Value(t17703), SITE(11453)); t17703; });
}
(void)({ const Value t17704 = S37_12238; ({ const Value t17705[] = {TX(1117), Value((-12.0)), a2_12241}; invoke(t17704, NM(870), SITE(11454), t17705, uint32_t(3)); }); });
Value l_12242 = listed({({ const Value t17706 = S37_12238; ({ const Value t17707[] = {TX(665), TX(32)}; invoke(t17706, NM(888), SITE(11455), t17707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17708 = element(l_12242, 0.0); ({ const Value t17709[] = {add(D9_12239, Value(4.0)), get(G.Z_938, NM(79), SITE(11456))}; invoke(t17708, NM(886), SITE(11457), t17709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17710 = element(l_12242, 0.0); ({ const Value t17711[] = {TX(603), Value(4.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17710, NM(890), SITE(11458), t17711, uint32_t(3)); }); })});
Value w_12243 = ({ const Value t17712 = S37_12238; ({ const Value t17713[] = {({ Obj* t17714 = object(6); copyInto(t17714, ({ const Value t17715 = S37_12238; ({ const Value t17716[] = {TX(653)}; invoke(t17715, NM(877), SITE(11459), t17716, uint32_t(1)); }); })); t17714->put(NM(102), TX(1135)); t17714->put(NM(103), TX(1136)); t17714->put(NM(115), Value(2.0)); t17714->put(NM(116), TX(1136)); t17714->put(NM(111), Value(1.0)); Value{t17714}; }), TX(35)}; invoke(t17712, NM(888), SITE(11460), t17713, uint32_t(2)); }); });
(void)({ const Value t17717 = TX(806); set(w_12243, NM(10), t17717, SITE(11461)); t17717; });
(void)(co_await Each{({ const Value t17718 = w_12243; ({ const Value t17719[] = {Value((num(get(g_12240, NM(0), SITE(11462))) - 2.4)), get(G.Z_938, NM(79), SITE(11463))}; invoke(t17718, NM(886), SITE(11464), t17719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17720 = w_12243; ({ const Value t17721[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17720, NM(890), SITE(11465), t17721, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17722 = w_12243; ({ const Value t17723[] = {TX(908), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17722, NM(890), SITE(11466), t17723, uint32_t(3)); }); })});
(void)({ const Value t17724 = S37_12238; ({ const Value t17725[] = {TX(1126), Value((-12.0)), g_12240}; invoke(t17724, NM(870), SITE(11467), t17725, uint32_t(3)); }); });
(void)({ const double t17726 = (-1.0); set(g_12240, NM(85), Value(t17726), SITE(11468)); t17726; });
(void)(co_await Each{({ const Value t17727 = S37_12238; ({ const Value t17728[] = {({ const Value t17729 = w_12243; ({ const Value t17730[] = {Value((num(element(get(S37_12238, NM(288), SITE(11469)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11470)), made(SHAPE(169), {Value(0.9)})}; invoke(t17729, NM(886), SITE(11471), t17730, uint32_t(3)); }); }), ({ const Value t17731 = Value(function(w1133, "", 0, {S37_12238, g_12240}, 0)); call(t17731, undefined, nullptr, uint32_t(0)); })}; invoke(t17727, NM(232), SITE(11472), t17728, uint32_t(2)); }); })});
(void)({ const bool t17733 = ({ const bool t17732 = true; set(w_12243, NM(896), Value(t17732), SITE(11473)); t17732; }); set(g_12240, NM(896), Value(t17733), SITE(11474)); t17733; });
(void)({ const bool t17734 = false; set(a2_12241, NM(919), Value(t17734), SITE(11475)); t17734; });
(void)({ const double t17735 = 0.0; set(a2_12241, NM(433), Value(t17735), SITE(11476)); t17735; });
(void)(co_await Each{({ const Value t17736 = a2_12241; ({ const Value t17737[] = {add(D9_12239, Value(0.6)), get(G.Z_938, NM(79), SITE(11477))}; invoke(t17736, NM(886), SITE(11478), t17737, uint32_t(2)); }); })});
(void)({ const Value t17738 = S37_12238; ({ const Value t17739[] = {TX(946), Value((-14.0)), a2_12241}; invoke(t17738, NM(870), SITE(11479), t17739, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17740 = S37_12238; ({ const Value t17741[] = {({ const Value t17742 = a2_12241; ({ const Value t17743[] = {TX(955), Value(3.0)}; invoke(t17742, NM(890), SITE(11480), t17743, uint32_t(2)); }); }), ({ const Value t17744 = element(l_12242, 0.0); ({ const Value t17745[] = {TX(797), Value(2.0)}; invoke(t17744, NM(890), SITE(11481), t17745, uint32_t(2)); }); })}; invoke(t17740, NM(232), SITE(11482), t17741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17746 = S37_12238; ({ const Value t17747[] = {({ const Value t17748 = a2_12241; ({ const Value t17749[] = {Value(1.0)}; invoke(t17748, NM(892), SITE(11483), t17749, uint32_t(1)); }); }), ({ const Value t17750 = element(l_12242, 0.0); ({ const Value t17751[] = {Value(1.0)}; invoke(t17750, NM(892), SITE(11484), t17751, uint32_t(1)); }); })}; invoke(t17746, NM(232), SITE(11485), t17747, uint32_t(2)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 31176
Value f1253(Value S37_12576) { Globals& G = *now_; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(12783)), Value(24.2)});
}
// function 31505
static Sleeper g1295(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12689 = c[0]; 
Value a2_12690 = ({ const Value t20582 = S37_12689; ({ const Value t20583[] = {({ const Value t20584 = S37_12689; ({ const Value t20585[] = {TX(653), TX(893)}; invoke(t20584, NM(887), SITE(13299), t20585, uint32_t(2)); }); }), TX(35)}; invoke(t20582, NM(888), SITE(13300), t20583, uint32_t(2)); }); });
(void)({ const Value t20586 = ({ 0.0; undefined; }); set(a2_12690, NM(10), t20586, SITE(13301)); t20586; });
(void)(co_await Each{({ const Value t20587 = a2_12690; ({ const Value t20588[] = {get(G.WC_898, NM(826), SITE(13302)), Value(24.2), G.slow_932}; invoke(t20587, NM(886), SITE(13303), t20588, uint32_t(3)); }); })});
(void)({ const bool t20589 = true; set(a2_12690, NM(919), Value(t20589), SITE(13304)); t20589; });
(void)(co_await Each{({ const Value t20590 = S37_12689; ({ const Value t20591[] = {Value(8.0)}; invoke(t20590, NM(822), SITE(13305), t20591, uint32_t(1)); }); })});
(void)({ const Value t20592 = S37_12689; ({ const Value t20593[] = {TX(1034), Value((-20.0)), f1253(S37_12689)}; invoke(t20592, NM(870), SITE(13306), t20593, uint32_t(3)); }); });
Value b_12691 = ({ const Value t20594 = S37_12689; ({ const Value t20595[] = {TX(867), TX(35)}; invoke(t20594, NM(888), SITE(13307), t20595, uint32_t(2)); }); }); Value c2_12692 = ({ const Value t20596 = S37_12689; ({ const Value t20597[] = {TX(660), TX(32)}; invoke(t20596, NM(888), SITE(13308), t20597, uint32_t(2)); }); });
(void)({ const Value t20598 = ({ 0.0; undefined; }); set(b_12691, NM(10), t20598, SITE(13309)); t20598; });
(void)({ const Value t20599 = TX(1131); set(c2_12692, NM(10), t20599, SITE(13310)); t20599; });
(void)(co_await Each{({ const Value t20600 = b_12691; ({ const Value t20601[] = {Value((num(get(G.WC_898, NM(826), SITE(13311))) - 1.0)), Value(24.2), G.slow_932}; invoke(t20600, NM(886), SITE(13312), t20601, uint32_t(3)); }); })});
(void)({ const double t20602 = 1.0; set(b_12691, NM(85), Value(t20602), SITE(13313)); t20602; });
(void)(co_await Each{({ const Value t20603 = b_12691; ({ const Value t20604[] = {TX(743), Value(2.0)}; invoke(t20603, NM(890), SITE(13314), t20604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20605 = b_12691; ({ const Value t20606[] = {TX(773), Value(2.0)}; invoke(t20605, NM(890), SITE(13315), t20606, uint32_t(2)); }); })});
(void)({ const Value t20607 = S37_12689; ({ const Value t20608[] = {TX(1048), Value((-24.0)), b_12691}; invoke(t20607, NM(870), SITE(13316), t20608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20609 = c2_12692; ({ const Value t20610[] = {add(get(G.WC_898, NM(826), SITE(13317)), Value(1.1)), Value(24.2), G.slow_932}; invoke(t20609, NM(886), SITE(13318), t20610, uint32_t(3)); }); })});
(void)({ const double t20611 = (-1.0); set(c2_12692, NM(85), Value(t20611), SITE(13319)); t20611; });
(void)(co_await Each{({ const Value t20612 = c2_12692; ({ const Value t20613[] = {TX(166), Value(5.0)}; invoke(t20612, NM(890), SITE(13320), t20613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20614 = c2_12692; ({ const Value t20615[] = {TX(743), Value(1.6)}; invoke(t20614, NM(890), SITE(13321), t20615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20616 = c2_12692; ({ const Value t20617[] = {TX(746), Value(1.4)}; invoke(t20616, NM(890), SITE(13322), t20617, uint32_t(2)); }); })});
(void)({ const Value t20618 = S37_12689; ({ const Value t20619[] = {TX(1111), Value((-20.0)), c2_12692}; invoke(t20618, NM(870), SITE(13323), t20619, uint32_t(3)); }); });
(void)({ const bool t20620 = false; set(a2_12690, NM(919), Value(t20620), SITE(13324)); t20620; });
(void)({ const double t20621 = 24.2; set(a2_12690, NM(74), Value(t20621), SITE(13325)); t20621; });
(void)({ const Value t20622 = get(G.WC_898, NM(826), SITE(13326)); set(a2_12690, NM(0), t20622, SITE(13327)); t20622; });
(void)(co_await Each{({ const Value t20623 = S37_12689; ({ const Value t20624[] = {({ const Value t20625 = a2_12690; ({ const Value t20626[] = {TX(771), Value(2.0)}; invoke(t20625, NM(890), SITE(13328), t20626, uint32_t(2)); }); }), ({ const Value t20627 = b_12691; ({ const Value t20628[] = {TX(955), Value(2.0)}; invoke(t20627, NM(890), SITE(13329), t20628, uint32_t(2)); }); }), ({ const Value t20629 = c2_12692; ({ const Value t20630[] = {TX(889), Value(2.0)}; invoke(t20629, NM(890), SITE(13330), t20630, uint32_t(2)); }); })}; invoke(t20623, NM(232), SITE(13331), t20624, uint32_t(3)); }); })});
(void)({ const Value t20631 = S37_12689; ({ const Value t20632[] = {TX(1015), Value((-20.0)), b_12691}; invoke(t20631, NM(870), SITE(13332), t20632, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20633 = S37_12689; ({ const Value t20634[] = {({ const Value t20635 = a2_12690; ({ const Value t20636[] = {Value((-1.0)), G.slow_932}; invoke(t20635, NM(892), SITE(13333), t20636, uint32_t(2)); }); }), ({ const Value t20637 = b_12691; ({ const Value t20638[] = {Value((-1.0)), G.slow_932}; invoke(t20637, NM(892), SITE(13334), t20638, uint32_t(2)); }); }), ({ const Value t20639 = c2_12692; ({ const Value t20640[] = {Value(1.0), G.slow_932}; invoke(t20639, NM(892), SITE(13335), t20640, uint32_t(2)); }); })}; invoke(t20633, NM(232), SITE(13336), t20634, uint32_t(3)); }); })});
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33202
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12913 = c[0]; 
Value t_12914 = ({ const Value t21971 = S37_12913; ({ const Value t21972[] = {TX(867), TX(35)}; invoke(t21971, NM(888), SITE(14216), t21972, uint32_t(2)); }); }); Value l_12915 = ({ const Value t21973[] = {S37_12913, listed({TX(653), TX(893), TX(652)}), Value(3.0)}; call(G.group4_949, undefined, t21973, uint32_t(3)); });
(void)({ const Value t21974 = ({ 0.0; undefined; }); set(t_12914, NM(10), t21974, SITE(14217)); t21974; });
(void)({ const Value t21975 = TX(1314); set(t_12914, NM(623), t21975, SITE(14218)); t21975; });
(void)({ const Value t21976 = l_12915; ({ const Value t21977[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21976, NM(12), SITE(14219), t21977, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21978 = S37_12913; ({ Arr* t21979 = array(2); t21979->push(({ const Value t21980 = t_12914; ({ const Value t21981[] = {add(get(S37_12913, NM(0), SITE(14220)), Value(2.2)), get(S37_12913, NM(74), SITE(14221))}; invoke(t21980, NM(886), SITE(14222), t21981, uint32_t(2)); }); })); spread(t21979, ({ const Value t21982 = l_12915; ({ const Value t21983[] = {Value(function(w1358, "", 2, {S37_12913}, 2))}; invoke(t21982, NM(41), SITE(14223), t21983, uint32_t(1)); }); })); const Value t21979r = invoke(t21978, NM(232), SITE(14224), t21979->a, uint32_t(t21979->n)); keep(t21979); t21979r; }); })});
(void)({ const double t21984 = (-1.0); set(t_12914, NM(85), Value(t21984), SITE(14225)); t21984; });
(void)({ const Value t21985 = l_12915; ({ const Value t21986[] = {Value(function(w1359, "", 1, {}, 2))}; invoke(t21985, NM(12), SITE(14226), t21986, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21987 = S37_12913; ({ Arr* t21988 = array(2); t21988->push(({ const Value t21989 = t_12914; ({ const Value t21990[] = {TX(45), Value(4.0)}; invoke(t21989, NM(890), SITE(14227), t21990, uint32_t(2)); }); })); spread(t21988, ({ const Value t21991 = l_12915; ({ const Value t21992[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21991, NM(41), SITE(14228), t21992, uint32_t(1)); }); })); const Value t21988r = invoke(t21987, NM(232), SITE(14229), t21988->a, uint32_t(t21988->n)); keep(t21988); t21988r; }); })});
(void)(co_await Each{({ const Value t21993[] = {S37_12913, t_12914, add(get(S37_12913, NM(0), SITE(14230)), Value(0.6)), Value(0.12)}; call(G.bound_5377, undefined, t21993, uint32_t(4)); })});
(void)({ const double t21994 = (-1.0); set(t_12914, NM(85), Value(t21994), SITE(14231)); t21994; });
for (Walk t21995(l_12915); t21995.next();) { Value a2_12921 = t21995.now();
{
Value x_12922 = get(a2_12921, NM(0), SITE(14232));
(void)(co_await Each{({ const Value t21996[] = {S37_12913, a2_12921, add(x_12922, Value(1.6)), ({ const Value t21997 = S37_12913; ({ const Value t21998[] = {Value(0.3), Value(0.9)}; invoke(t21997, NM(86), SITE(14233), t21998, uint32_t(2)); }); })}; call(G.bound_5377, undefined, t21996, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21999 = a2_12921; ({ const Value t22000[] = {({ const Value t22001 = S37_12913; ({ const Value t22002[] = {TX(796), TX(907), TX(712)}; invoke(t22001, NM(887), SITE(14234), t22002, uint32_t(3)); }); }), Value(1.6)}; invoke(t21999, NM(890), SITE(14235), t22000, uint32_t(2)); }); })});
(void)({ const double t22003 = (-1.0); set(a2_12921, NM(85), Value(t22003), SITE(14236)); t22003; });
(void)(co_await Each{({ const Value t22004 = a2_12921; ({ const Value t22005[] = {x_12922, get(S37_12913, NM(74), SITE(14237))}; invoke(t22004, NM(886), SITE(14238), t22005, uint32_t(2)); }); })});
(void)({ const double t22006 = 1.0; set(a2_12921, NM(85), Value(t22006), SITE(14239)); t22006; });
}
}
(void)({ const Value t22007 = S37_12913; ({ const Value t22008[] = {TX(713), Value((-20.0)), element(l_12915, 0.0)}; invoke(t22007, NM(870), SITE(14240), t22008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22009 = S37_12913; ({ Arr* t22010 = array(2); t22010->push(({ const Value t22011 = t_12914; ({ const Value t22012[] = {TX(797), Value(2.0)}; invoke(t22011, NM(890), SITE(14241), t22012, uint32_t(2)); }); })); spread(t22010, ({ const Value t22013 = l_12915; ({ const Value t22014[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t22013, NM(41), SITE(14242), t22014, uint32_t(1)); }); })); const Value t22010r = invoke(t22009, NM(232), SITE(14243), t22010->a, uint32_t(t22010->n)); keep(t22010); t22010r; }); })});
(void)(co_await Each{({ const Value t22015 = S37_12913; ({ Arr* t22016 = array(2); t22016->push(({ const Value t22017 = t_12914; ({ const Value t22018[] = {Value(1.0)}; invoke(t22017, NM(892), SITE(14244), t22018, uint32_t(1)); }); })); spread(t22016, ({ const Value t22019 = l_12915; ({ const Value t22020[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t22019, NM(41), SITE(14245), t22020, uint32_t(1)); }); })); const Value t22016r = invoke(t22015, NM(232), SITE(14246), t22016->a, uint32_t(t22016->n)); keep(t22016); t22016r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at11 33428
Value f1398(Value q2_13033, Value X_13028, Box* x_13004, Box* z_13005, Value Z5_13029) { Globals& G = *now_; 
return (less(({ const Value t22365[] = {Value((num(X_13028) - num(x_13004->v)))}; call(G.abs6_955, undefined, t22365, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22359[] = {z_13005->v, Z5_13029}; call(G.max7_957, undefined, t22359, uint32_t(2)); }) : ({ Value t22364 = z_13005->v; add(t22364, Value(({ double t22363 = (num(Z5_13029) - num(z_13005->v)); (t22363 * num(({ const Value t22360[] = {Value(1.0), ({ const Value t22361[] = {Value(0.0), Value(({ double t22362 = (num(q2_13033) - num(x_13004->v)); (t22362 / (num(X_13028) - num(x_13004->v))); }))}; call(G.max7_957, undefined, t22361, uint32_t(2)); })}; call(G.min7_956, undefined, t22360, uint32_t(2)); }))); }))); }));
}
// function 40843
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_13994 = c.fn->held_()[0]; const Value r12_13991 = c.fn->held_()[1]; const Value p_13981 = c.fn->held_()[2]; const Value q2_13982 = c.fn->held_()[3]; const Value r0_13990 = c.fn->held_()[4];  Value A3_14029 = c[0]; Value i_14030 = c[1]; 
Value B8_14031 = element(L2_13994, ({ Value t24518 = add(i_14030, Value(1.0)); Jmod(num(t24518), num(lengthOf(L2_13994, SITE(16124)))); }));
const Value t24519 = listOf(f1510(A3_14029, 1.0, r0_13990, r12_13991)); Value a0_14032 = element(t24519, 0.0); Value a1_14033 = element(t24519, 1.0); const Value t24520 = listOf(f1510(B8_14031, (-1.0), r0_13990, r12_13991)); Value b0_14034 = element(t24520, 0.0); Value b1_14035 = element(t24520, 1.0); Value am_14036 = f1511(A3_14029, 1.0); Value bm_14037 = f1511(B8_14031, (-1.0));
if (truthy(({ const Value t24521 = am_14036; !truthy(t24521) ? t24521 : bm_14037; }))) {
{
double t2_14054 = ({ Value t24522 = am_14036; f1512(t24522, a1_14033, bm_14037, b1_14035); });
if (((t2_14054 > 0.0) && (t2_14054 < 0.95))) {
{
(void)(a0_14032 = am_14036);
(void)(b0_14034 = bm_14037);
(void)(am_14036 = (bm_14037 = null));
}
}
}
}
Value ea_14038 = ({ const Value t24523 = am_14036; truthy(t24523) ? t24523 : a1_14033; }); Value eb_14039 = ({ const Value t24524 = bm_14037; truthy(t24524) ? t24524 : b1_14035; }); double ux_14040 = ({ Value t24525 = element(ea_14038, 0.0); (num(t24525) - num(element(a0_14032, 0.0))); }); double uy_14041 = ({ Value t24526 = element(ea_14038, 1.0); (num(t24526) - num(element(a0_14032, 1.0))); }); double t_14042 = ({ Value t24527 = a0_14032; f1512(t24527, ea_14038, b0_14034, eb_14039); }); bool one7_14043 = ((t_14042 > 0.0) && (t_14042 < 0.95));
if (one7_14043) {
(void)(a0_14032 = (b0_14034 = listed({add(element(a0_14032, 0.0), Value((ux_14040 * t_14042))), add(element(a0_14032, 1.0), Value((uy_14041 * t_14042)))})));
}
double w_14044 = ({ double t24530 = ({ Value t24528 = element(b1_14035, 0.0); (num(t24528) - num(element(a1_14033, 0.0))); }); Jhypot(t24530, ({ Value t24529 = element(b1_14035, 1.0); (num(t24529) - num(element(a1_14033, 1.0))); })); }); double c2_14045 = Jmin(0.09, (w_14044 * 0.22));
Value p0_14047 = ({ Value t24532 = a0_14032; f1514(t24532, ({ const Value t24531 = am_14036; truthy(t24531) ? t24531 : a1_14033; }), c2_14045); }); Value p1_14048 = f1514(a1_14033, ({ const Value t24533 = am_14036; truthy(t24533) ? t24533 : a0_14032; }), c2_14045); Value p2_14049 = f1514(b1_14035, ({ const Value t24534 = bm_14037; truthy(t24534) ? t24534 : b0_14034; }), c2_14045); Value p3_14050 = ({ Value t24536 = b0_14034; f1514(t24536, ({ const Value t24535 = bm_14037; truthy(t24535) ? t24535 : b1_14035; }), c2_14045); }); double g0_14051 = ({ double t24538 = ({ Value t24537 = element(a1_14033, 1.0); std::atan2(num(t24537), num(element(a1_14033, 0.0))); }); (t24538 + (c2_14045 / num(r12_13991))); }); double g1_14052 = ({ double t24540 = ({ Value t24539 = element(b1_14035, 1.0); std::atan2(num(t24539), num(element(b1_14035, 0.0))); }); (t24540 - (c2_14045 / num(r12_13991))); });
(void)({ const Value t24541 = p_13981; ({ Arr* t24542 = array(1); spread(t24542, p0_14047); const Value t24542r = invoke(t24541, NM(139), SITE(16125), t24542->a, uint32_t(t24542->n)); keep(t24542); t24542r; }); });
if (truthy(am_14036)) {
{
(void)({ const Value t24543 = p_13981; ({ Arr* t24544 = array(1); spread(t24544, ({ Value t24545 = am_14036; f1514(t24545, a0_14032, (c2_14045 * 0.5)); })); const Value t24544r = invoke(t24543, NM(138), SITE(16126), t24544->a, uint32_t(t24544->n)); keep(t24544); t24544r; }); });
(void)({ const Value t24546 = p_13981; ({ Arr* t24547 = array(2); spread(t24547, am_14036); spread(t24547, f1514(am_14036, a1_14033, (c2_14045 * 0.5))); const Value t24547r = invoke(t24546, NM(322), SITE(16127), t24547->a, uint32_t(t24547->n)); keep(t24547); t24547r; }); });
}
}
(void)({ const Value t24548 = p_13981; ({ Arr* t24549 = array(1); spread(t24549, p1_14048); const Value t24549r = invoke(t24548, NM(138), SITE(16128), t24549->a, uint32_t(t24549->n)); keep(t24549); t24549r; }); });
(void)({ const Value t24550 = p_13981; ({ Arr* t24551 = array(3); spread(t24551, a1_14033); t24551->push(Value((num(r12_13991) * std::cos(g0_14051)))); t24551->push(Value((num(r12_13991) * std::sin(g0_14051)))); const Value t24551r = invoke(t24550, NM(322), SITE(16129), t24551->a, uint32_t(t24551->n)); keep(t24551); t24551r; }); });
double d_14053 = (g1_14052 - g0_14051);
while ((d_14053 < 0.0)) {
(void)(d_14053 = ({ double t24552 = d_14053; (t24552 + G.TAU21_1091); }));
}
if ((d_14053 < 2.0)) {
(void)({ const Value t24553 = p_13981; ({ const Value t24554[] = {Value(0.0), Value(0.0), r12_13991, Value(g0_14051), Value((g0_14051 + d_14053))}; invoke(t24553, NM(146), SITE(16130), t24554, uint32_t(5)); }); });
}
(void)({ const Value t24555 = p_13981; ({ Arr* t24556 = array(2); spread(t24556, b1_14035); spread(t24556, p2_14049); const Value t24556r = invoke(t24555, NM(322), SITE(16131), t24556->a, uint32_t(t24556->n)); keep(t24556); t24556r; }); });
if (truthy(bm_14037)) {
{
(void)({ const Value t24557 = p_13981; ({ Arr* t24558 = array(1); spread(t24558, f1514(bm_14037, b1_14035, (c2_14045 * 0.5))); const Value t24558r = invoke(t24557, NM(138), SITE(16132), t24558->a, uint32_t(t24558->n)); keep(t24558); t24558r; }); });
(void)({ const Value t24559 = p_13981; ({ Arr* t24560 = array(2); spread(t24560, bm_14037); spread(t24560, ({ Value t24561 = bm_14037; f1514(t24561, b0_14034, (c2_14045 * 0.5)); })); const Value t24560r = invoke(t24559, NM(322), SITE(16133), t24560->a, uint32_t(t24560->n)); keep(t24560); t24560r; }); });
}
}
(void)({ const Value t24562 = p_13981; ({ Arr* t24563 = array(1); spread(t24563, p3_14050); const Value t24563r = invoke(t24562, NM(138), SITE(16134), t24563->a, uint32_t(t24563->n)); keep(t24563); t24563r; }); });
if (one7_14043) {
(void)({ const Value t24564 = p_13981; ({ Arr* t24565 = array(2); spread(t24565, a0_14032); spread(t24565, p0_14047); const Value t24565r = invoke(t24564, NM(322), SITE(16135), t24565->a, uint32_t(t24565->n)); keep(t24565); t24565r; }); });
} else {
{
Value k_14060 = ({ Value t24566 = b0_14034; f1514(t24566, a0_14032, c2_14045); }); Value h4_14061 = ({ Value t24567 = a0_14032; f1514(t24567, b0_14034, c2_14045); });
(void)({ const Value t24568 = p_13981; ({ Arr* t24569 = array(2); spread(t24569, b0_14034); spread(t24569, k_14060); const Value t24569r = invoke(t24568, NM(322), SITE(16136), t24569->a, uint32_t(t24569->n)); keep(t24569); t24569r; }); });
(void)({ const Value t24570 = p_13981; ({ Arr* t24571 = array(1); spread(t24571, h4_14061); const Value t24571r = invoke(t24570, NM(138), SITE(16137), t24571->a, uint32_t(t24571->n)); keep(t24571); t24571r; }); });
(void)({ const Value t24572 = p_13981; ({ Arr* t24573 = array(2); spread(t24573, a0_14032); spread(t24573, p0_14047); const Value t24573r = invoke(t24572, NM(322), SITE(16138), t24573->a, uint32_t(t24573->n)); keep(t24573); t24573r; }); });
}
}
(void)({ const Value t24574 = p_13981; invoke(t24574, NM(137), SITE(16139), nullptr, uint32_t(0)); });
if ((less(lengthOf(L2_13994, SITE(16140)), Value(14.0), 2) || (Jmod(num(i_14030), 2.0) == 0.0))) {
{
(void)({ const Value t24575 = q2_13982; ({ Arr* t24576 = array(1); spread(t24576, f1509(A3_14029, Value(0.15), Value(0.0))); const Value t24576r = invoke(t24575, NM(139), SITE(16141), t24576->a, uint32_t(t24576->n)); keep(t24576); t24576r; }); });
(void)({ const Value t24577 = q2_13982; ({ Arr* t24578 = array(1); spread(t24578, f1509(A3_14029, Value(0.95), get(A3_14029, NM(607), SITE(16142)))); const Value t24578r = invoke(t24577, NM(138), SITE(16143), t24578->a, uint32_t(t24578->n)); keep(t24578); t24578r; }); });
}
}
return undefined;
}
// function 41211
Value w1554(const Call& c) { (void)c;     Value f3_14267 = c[0]; 
return Value((!equal(get(f3_14267, NM(9), SITE(16389)), TX(1418)) && !equal(get(f3_14267, NM(9), SITE(16390)), TX(1419))));
}
// function 41296
Value w1559(const Call& c) { (void)c;     Value h4_14347 = c[0]; 
return h4_14347;
}
// function 41326
Value w1563(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14355 = c.fn->held_()[0]; const Value lum2_14301 = c.fn->held_()[1]; const Value fill_14300 = c.fn->held_()[2]; const Value pale2_14303 = c.fn->held_()[3]; const Value own8_14356 = c.fn->held_()[4];  Value t_14357 = c[0]; Value n3_14358 = c[1]; 
return ({ const Value t25265 = g_14355; ({ const Value t25266[] = {t_14357, (less(lum2_14301, Value(0.2), 0) ? (truthy(n3_14358) ? ({ const Value t25267[] = {fill_14300, TX(1470), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14358)}; call(G.mix4_1122, undefined, t25267, uint32_t(3)); }) : ({ const Value t25268[] = {fill_14300, pale2_14303, Value(0.16)}; call(G.mix4_1122, undefined, t25268, uint32_t(3)); })) : ({ const Value t25269[] = {own8_14356, TX(1471), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14358)}; call(G.mix4_1122, undefined, t25269, uint32_t(3)); }))}; invoke(t25265, NM(226), SITE(16673), t25266, uint32_t(2)); }); });
}
// wash4 41352
Value f1571(Value q2_14375, double al_14376, Value ctx_14280, Value topL_14311, Value footL_14312, Value P14_14297, Value o_14285, Value rgb8_14318, Value lum2_14301, Value base9_14308) { if (missing(al_14376)) al_14376 = 1.0; 
Value g_14377 = ({ const Value t25310 = ctx_14280; ({ const Value t25311[] = {Value(0.0), topL_14311, Value(0.0), footL_14312}; invoke(t25310, NM(225), SITE(16691), t25311, uint32_t(4)); }); }); double z_14378 = (truthy(get(P14_14297, NM(1076), SITE(16692))) ? 0.55 : 1.0);
for (Walk t25312(({ Arr* t25314 = array(8); spread(t25314, (truthy(get(o_14285, NM(1003), SITE(16693))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25314->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25314->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25314->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25314->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25314->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25314->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25314->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25314}; })); t25312.next();) { const Value t25313 = listOf(t25312.now()); Value t_14379 = element(t25313, 0.0); Value w_14380 = element(t25313, 1.0); Value v_14381 = element(t25313, 2.0);
(void)({ const Value t25315 = g_14377; ({ const Value t25316[] = {t_14379, (truthy(w_14380) ? glue({TX(73), rgb8_14318, TX(25), Value(({ double t25317 = (num(v_14381) * z_14378); (t25317 * (less(lum2_14301, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(74)}) : glue({TX(238), v_14381, TX(74)}))}; invoke(t25315, NM(226), SITE(16694), t25316, uint32_t(2)); }); });
}
(void)({ const double t25318 = (num(base9_14308) * al_14376); set(ctx_14280, NM(151), Value(t25318), SITE(16695)); t25318; });
(void)({ const Value t25319 = g_14377; set(ctx_14280, NM(49), t25319, SITE(16696)); t25319; });
(void)({ const Value t25320 = ctx_14280; ({ const Value t25321[] = {q2_14375}; invoke(t25320, NM(134), SITE(16697), t25321, uint32_t(1)); }); });
return undefined;
}
// disc 41984
Value f1599(Value m3_14545, bool fine_14550, Value base9_14308, Value ctx_14280, Value line8_14549, Value lv_14293, Value tone3_14298, double fin2_14295, Value blur3_14543, double turn4_14544, double u_14306) { Globals& G = *now_; 
if ((!truthy(get(m3_14545, NM(207), SITE(17339))) || !fine_14550)) {
return undefined;
}
const Value t26143 = listOf(get(m3_14545, NM(207), SITE(17340))); Value A3_14560 = element(t26143, 0.0); Value B8_14561 = element(t26143, 1.0); Value H5_14562 = element(t26143, 3.0);
(void)f1595(Value(function(w1600, "", 0, {A3_14560, B8_14561, base9_14308, ctx_14280, line8_14549, tone3_14298, Value(u_14306)}, 2)), ctx_14280, turn4_14544);
if (equal(lv_14293, Value(2.0))) {
{
(void)({ const Value t26145 = ({ const Value t26144[] = {TX(204)}; call(tone3_14298, undefined, t26144, uint32_t(1)); }); set(ctx_14280, NM(49), t26145, SITE(17341)); t26145; });
(void)({ const double t26147 = ({ double t26146 = (num(base9_14308) * fin2_14295); (t26146 * (1.0 - num(blur3_14543))); }); set(ctx_14280, NM(151), Value(t26147), SITE(17342)); t26147; });
(void)({ const Value t26148 = ctx_14280; invoke(t26148, NM(132), SITE(17343), nullptr, uint32_t(0)); });
{ double k2_14563 = 0.0;
for (; ({ double t26150 = k2_14563; (t26150 < (num(H5_14562) * 3.0)); }); (k2_14563 = (k2_14563 + 1.0))) {
{
double t_14564 = ({ double t26152 = ({ double t26151 = k2_14563; (t26151 * G.TAU21_1091); }); (t26152 / (num(H5_14562) * 3.0)); }); Value q2_14565 = add(B8_14561, Value(({ double t26154 = (num(A3_14560) - num(B8_14561)); (t26154 * num(({ Value t26153 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26153, Jmod(k2_14563, 3.0)); }))); }))); double x2_14566 = (num(q2_14565) * std::cos(t_14564)); double y2_14567 = (num(q2_14565) * std::sin(t_14564));
(void)({ const Value t26155 = ctx_14280; ({ const Value t26156[] = {Value((x2_14566 + 0.42)), Value(y2_14567)}; invoke(t26155, NM(139), SITE(17344), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_14280; ({ const Value t26158[] = {Value(x2_14566), Value(y2_14567), Value(0.42), Value(0.0), Value(G.TAU21_1091)}; invoke(t26157, NM(146), SITE(17345), t26158, uint32_t(5)); }); });
}
} }
(void)({ const Value t26159 = ctx_14280; invoke(t26159, NM(134), SITE(17346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26160 = base9_14308; set(ctx_14280, NM(151), t26160, SITE(17347)); t26160; });
(void)({ const Value t26162 = ({ const Value t26161[] = {TX(1527)}; call(tone3_14298, undefined, t26161, uint32_t(1)); }); set(ctx_14280, NM(131), t26162, SITE(17348)); t26162; });
(void)({ const double t26163 = 1.3; set(ctx_14280, NM(135), Value(t26163), SITE(17349)); t26163; });
(void)({ const Value t26164 = ctx_14280; invoke(t26164, NM(132), SITE(17350), nullptr, uint32_t(0)); });
{ double k2_14568 = 0.0;
for (; (k2_14568 < 6.0); (k2_14568 = (k2_14568 + 1.0))) {
{
double t_14569 = (({ double t26166 = k2_14568; (t26166 * G.TAU21_1091); }) / 6.0);
(void)({ const Value t26167 = ctx_14280; ({ const Value t26168[] = {Value(((num(get(m3_14545, NM(1043), SITE(17351))) * 0.7) * std::cos((t_14569 - 0.3)))), Value(((num(get(m3_14545, NM(1043), SITE(17352))) * 0.7) * std::sin((t_14569 - 0.3))))}; invoke(t26167, NM(139), SITE(17353), t26168, uint32_t(2)); }); });
(void)({ const Value t26169 = ctx_14280; ({ const Value t26170[] = {Value((num(add(B8_14561, Value(0.5))) * std::cos(t_14569))), Value((num(add(B8_14561, Value(0.5))) * std::sin(t_14569)))}; invoke(t26169, NM(138), SITE(17354), t26170, uint32_t(2)); }); });
}
} }
(void)({ const Value t26171 = ctx_14280; invoke(t26171, NM(136), SITE(17355), nullptr, uint32_t(0)); });
return undefined;
}
// function 42717
Value w1641(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0]; const double line8_14839 = num(c.fn->held_()[1]); const Value S37_14838 = c.fn->held_()[2];  Value X_14842 = c[0]; Value t_14843 = c[1]; Value i_14844 = c[2]; 
double r_14845 = (0.05 + (0.17 * Jpow(num(({ const Value t26923[] = {sd_14710, Value(1032.0), i_14844}; call(G.hash_29, undefined, t26923, uint32_t(3)); })), 2.2))); double v_14846 = ({ double t26926 = (line8_14839 + (0.5 * num(({ const Value t26924[] = {sd_14710, Value(1010.0), Value((num(X_14842) / 13.0))}; call(G.noise_30, undefined, t26924, uint32_t(3)); })))); (t26926 + ((num(({ const Value t26925[] = {sd_14710, Value(1033.0), i_14844}; call(G.hash_29, undefined, t26925, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_14846 < (num(t_14843) - 0.6))) {
(void)({ const Value t26927 = S37_14838; ({ const Value t26928[] = {listed({X_14842, Value(v_14846), Value(r_14845), i_14844})}; invoke(t26927, NM(5), SITE(17778), t26928, uint32_t(1)); }); });
}
return undefined;
}
// done2 43949
Value f1741(Box* l_15431, Value z0_15427, Value Q_15287, Value c2_15275, Value PX_15276, Value X02_15289, Value dX_15291, Value PY_15277, Value P14_15292, double a2_15429, Value z1_15428, double b_15430) { 
if (less(lengthOf(l_15431->v, SITE(18374)), Value(1.0), 1)) {
{
(void)({ const Value t27758 = l_15431->v; ({ const Value t27759[] = {Value(function(w1742, "", 2, {z0_15427, Q_15287, c2_15275, PX_15276, X02_15289, dX_15291, PY_15277, P14_15292, Value(a2_15429)}, 2))}; invoke(t27758, NM(12), SITE(18375), t27759, uint32_t(1)); }); });
for (Walk t27760(({ const Value t27761 = l_15431->v; invoke(t27761, NM(177), SITE(18376), nullptr, uint32_t(0)); })); t27760.next();) { Value i_15436 = t27760.now();
{
Value z_15437 = ({ const Value t27762[] = {element(Q_15287, i_15436)}; call(z1_15428, undefined, t27762, uint32_t(1)); });
(void)({ const Value t27763 = c2_15275; ({ const Value t27764[] = {({ const Value t27765[] = {add(X02_15289, Value((num(i_15436) * num(dX_15291)))), z_15437}; call(PX_15276, undefined, t27765, uint32_t(2)); }), ({ const Value t27766[] = {add(element(P14_15292, i_15436), Value(b_15430)), z_15437}; call(PY_15277, undefined, t27766, uint32_t(2)); })}; invoke(t27763, NM(138), SITE(18377), t27764, uint32_t(2)); }); });
}
}
(void)({ const Value t27767 = c2_15275; invoke(t27767, NM(137), SITE(18378), nullptr, uint32_t(0)); });
}
}
(void)(l_15431->v = Value(array()));
return undefined;
}
// function 44094
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_15547 = truthy(c.fn->held_()[0]); const double X02_15552 = num(c.fn->held_()[1]); const double soft9_15543 = num(c.fn->held_()[2]); const double W6_15550 = num(c.fn->held_()[3]); const Value hx7_15548 = c.fn->held_()[4]; const double Y02_15553 = num(c.fn->held_()[5]); const double Hh_15551 = num(c.fn->held_()[6]); const Value css11_15515 = c.fn->held_()[7]; const Value mixc12_15516 = c.fn->held_()[8]; const Value BLACK22_15521 = c.fn->held_()[9]; const Value c2_15511 = c.fn->held_()[10]; const double r_15554 = num(c.fn->held_()[11]); const Value L2_15517 = c.fn->held_()[12]; const Value now3_15531 = c.fn->held_()[13];  Value k_15555 = c[0]; Value n3_15556 = c[1]; 
Value cx_15557 = (flat9_15547 ? Value(((X02_15552 + (soft9_15543 / 2.0)) + ((W6_15550 * num(add(n3_15556, Value(0.5)))) / 3.0))) : hx7_15548); double cy_15558 = (flat9_15547 ? (Y02_15553 + (Hh_15551 / 2.0)) : (Y02_15553 + ((Hh_15551 * num(add(n3_15556, Value(0.5)))) / 3.0))); bool on13_15559 = f1758(k_15555, now3_15531);
(void)({ const Value t27925 = (on13_15559 ? ({ const Value t27922[] = {element(G.LAMP3_1183, k_15555)}; call(css11_15515, undefined, t27922, uint32_t(1)); }) : ({ const Value t27923[] = {({ const Value t27924[] = {element(G.LAMP3_1183, k_15555), BLACK22_15521, Value(0.82)}; call(mixc12_15516, undefined, t27924, uint32_t(3)); })}; call(css11_15515, undefined, t27923, uint32_t(1)); })); set(c2_15511, NM(49), t27925, SITE(18512)); t27925; });
(void)({ const Value t27926 = c2_15511; invoke(t27926, NM(132), SITE(18513), nullptr, uint32_t(0)); });
(void)({ const Value t27927 = c2_15511; ({ const Value t27928[] = {cx_15557, Value(cy_15558), Value(r_15554), Value(0.0), Value(7.0)}; invoke(t27927, NM(146), SITE(18514), t27928, uint32_t(5)); }); });
(void)({ const Value t27929 = c2_15511; invoke(t27929, NM(134), SITE(18515), nullptr, uint32_t(0)); });
if (on13_15559) {
{
double R3_15560 = (r_15554 * (3.0 + (4.5 * num(get(L2_15517, NM(179), SITE(18516)))))); Value g_15561 = ({ const Value t27930 = c2_15511; ({ const Value t27931[] = {cx_15557, Value(cy_15558), Value(0.0), cx_15557, Value(cy_15558), Value(R3_15560)}; invoke(t27930, NM(236), SITE(18517), t27931, uint32_t(6)); }); });
(void)({ const Value t27932 = g_15561; ({ const Value t27933[] = {Value(0.0), ({ const Value t27934[] = {element(G.LAMP3_1183, k_15555), Value(0.55)}; call(css11_15515, undefined, t27934, uint32_t(2)); })}; invoke(t27932, NM(226), SITE(18518), t27933, uint32_t(2)); }); });
(void)({ const Value t27935 = g_15561; ({ const Value t27936[] = {Value(0.4), ({ const Value t27937[] = {element(G.LAMP3_1183, k_15555), Value(0.2)}; call(css11_15515, undefined, t27937, uint32_t(2)); })}; invoke(t27935, NM(226), SITE(18519), t27936, uint32_t(2)); }); });
(void)({ const Value t27938 = g_15561; ({ const Value t27939[] = {Value(1.0), ({ const Value t27940[] = {element(G.LAMP3_1183, k_15555), Value(0.0)}; call(css11_15515, undefined, t27940, uint32_t(2)); })}; invoke(t27938, NM(226), SITE(18520), t27939, uint32_t(2)); }); });
(void)({ const Value t27941 = g_15561; set(c2_15511, NM(49), t27941, SITE(18521)); t27941; });
(void)({ const Value t27942 = c2_15511; ({ const Value t27943[] = {Value((num(cx_15557) - R3_15560)), Value((cy_15558 - R3_15560)), Value((2.0 * R3_15560)), Value((2.0 * R3_15560))}; invoke(t27942, NM(235), SITE(18522), t27943, uint32_t(4)); }); });
}
}
return undefined;
}
// function 50240
Value w1882(const Call& c) { Globals& G = *now_; (void)c;     Value d_17461 = c[0]; 
return Value((num(d_17461) - ({ double t32193 = G.TAU30_1375; (t32193 * Jround((num(d_17461) / G.TAU30_1375))); })));
}
// hi 50793
Value f1902(Value X_17627, double dx_17618, double i0_17615, double N8_17616, Box* Y_17270) { Globals& G = *now_; 
Value j_17628 = ({ const Value t32592[] = {Value(((num(X_17627) / dx_17618) - i0_17615)), Value(0.0), Value((N8_17616 - 1.0))}; call(G.clamp_25, undefined, t32592, uint32_t(3)); });
return element(Y_17270->v, double(i32(num(j_17628)) | i32(0.0)));
}
// function 50985
Value w1920(const Call& c) { (void)c;   const Value world_17120 = c.fn->held_()[0]; const Value x12_17768 = c.fn->held_()[1]; const Value yj_17764 = c.fn->held_()[2]; const double m3_17756 = num(c.fn->held_()[3]); Box* i_17759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_17749 = num(c.fn->held_()[5]); const Value z_17750 = c.fn->held_()[6]; const double X_17760 = num(c.fn->held_()[7]); const bool awake_17766 = truthy(c.fn->held_()[8]); const double on13_17765 = num(c.fn->held_()[9]); const Value r_17761 = c.fn->held_()[10]; const double p_17762 = num(c.fn->held_()[11]);  Value K_17777 = c[0]; 
return ({ const Value t32954 = get(world_17120, NM(62), SITE(21335)); ({ const Value t32955[] = {K_17777, x12_17768, add(yj_17764, Value(1.5)), Value(m3_17756), made(SHAPE(370), {i_17759->v, Value(n3_17749), z_17750, Value(X_17760), Value((awake_17766 ? on13_17765 : 0.0)), Value(less(r_17761, Value((p_17762 * 0.5)), 0))})}; invoke(t32954, NM(1385), SITE(21336), t32955, uint32_t(5)); }); });
}
// function 51261
Value w1936(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33435 = c2_17118->v; invoke(t33435, NM(134), SITE(21641), nullptr, uint32_t(0)); });
}
// r 51485
Value f1963(Value n3_18090, Value a2_18091, Value i_18073) { Globals& G = *now_; if (missing(a2_18091)) a2_18091 = Value(0.0); 
return ({ const Value t34291[] = {get(i_18073, NM(72), SITE(22133)), n3_18090, a2_18091}; call(G.hash_29, undefined, t34291, uint32_t(3)); });
}
Value w1963(const Call& c) { (void)c; const Value i_18073 = c.fn->held_()[0]; return Value(f1963(c[0], c[1], i_18073)); }
// folk3 52180
Value f1993(Value X_18361, Value z_18362, Value o_18363, Box* note2_17216, Box* c2_17118, Box* PX_17150, Value box10_17119, Box* right_17149, Box* WX_17172, Box* f3_17139, Box* dz_17131, Box* PY_17151, Value world_17120, Box* land_17136, Box* tone3_17211, Box* L2_17171, Box* line8_17207, Box* airy2_17209, Box* time_17133, Box* carX_17145, Box* s2_17141, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
if (truthy(note2_17216->v)) {
return ({ ({ const Value t34727 = note2_17216->v; ({ const Value t34728[] = {listed({TX(1671), X_18361, z_18362, o_18363, get(c2_17118->v, NM(151), SITE(22379))})}; invoke(t34727, NM(5), SITE(22380), t34728, uint32_t(1)); }); }); undefined; });
}
Value x_18364 = f2094(X_18361, z_18362, carX_17145, s2_17141, f3_17139, dz_17131);
if ((less(x_18364, Value((num(get(box10_17119, NM(0), SITE(22381))) - 25.0)), 0) || less(x_18364, add(right_17149->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t34731 = WX_17172->v; !truthy(t34731) ? t34731 : Value(!truthy((o_18363 = ({ const Value t34729 = WX_17172->v; ({ const Value t34730[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), X_18361, o_18363}; invoke(t34729, NM(1415), SITE(22382), t34730, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18365 = (num(f3_17139->v) / num(add(z_18362, dz_17131->v))); double y_18366 = ({ double t34736 = f2095((less(z_18362, Value(52.0), 0) ? ({ const Value t34732 = world_17120; ({ const Value t34733[] = {X_18361}; invoke(t34732, NM(338), SITE(22383), t34733, uint32_t(1)); }); }) : ({ const Value t34734 = land_17136->v; ({ const Value t34735[] = {X_18361, z_18362}; invoke(t34734, NM(6), SITE(22384), t34735, uint32_t(2)); }); })), z_18362, yh_17147, H0_17144, f3_17139, dz_17131); (t34736 + (less(z_18362, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17171->v, NM(222), SITE(22385)), Value(0.05), 1)) {
{
(void)({ Value t34739 = c2_17118->v; ({ const Value t34738 = ({ const Value t34737[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17171->v, NM(222), SITE(22386)))))}; call(G.css_1312, undefined, t34737, uint32_t(2)); }); set(t34739, NM(49), t34738, SITE(22387)); t34738; }); });
(void)({ const Value t34740 = c2_17118->v; invoke(t34740, NM(132), SITE(22388), nullptr, uint32_t(0)); });
(void)({ const Value t34741 = c2_17118->v; ({ const Value t34742[] = {x_18364, Value(y_18366), Value((0.35 * m3_18365)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34741, NM(133), SITE(22389), t34742, uint32_t(7)); }); });
(void)({ const Value t34743 = c2_17118->v; invoke(t34743, NM(134), SITE(22390), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34744 = get(o_18363, NM(512), SITE(22391)); !truthy(t34744) ? t34744 : Value((m3_18365 > 3.0)); }))) {
{
Value T5_18369 = ({ const Value t34746 = ({ Value t34745 = G.SEAT3_1416; element(t34745, get(o_18363, NM(512), SITE(22392))); }); truthy(t34746) ? t34746 : get(G.SEAT3_1416, NM(711), SITE(22393)); }); Value k2_18370 = ({ const Value t34747 = get(o_18363, NM(107), SITE(22394)); truthy(t34747) ? t34747 : Value(1.0); });
(void)({ Value t34753 = c2_17118->v; ({ const Value t34752 = ({ const Value t34748[] = {({ const Value t34749[] = {f2114(z_18362, ({ const Value t34750 = L2_17171->v; ({ const Value t34751[] = {element(T5_18369, 0.0)}; invoke(t34750, NM(229), SITE(22395), t34751, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(22396)), Value((0.3 * num(get(L2_17171->v, NM(179), SITE(22397)))))}; call(G.mixc_1313, undefined, t34749, uint32_t(3)); })}; call(G.css_1312, undefined, t34748, uint32_t(1)); }); set(t34753, NM(49), t34752, SITE(22398)); t34752; }); });
(void)({ Value t34756 = c2_17118->v; ({ const Value t34755 = ({ const Value t34754[] = {line8_17207->v, Value((0.6 * (1.0 - f2112(z_18362, st4_17121, here3_17142))))}; call(G.css_1312, undefined, t34754, uint32_t(2)); }); set(t34756, NM(131), t34755, SITE(22399)); t34755; }); });
(void)({ const double t34757 = 0.8; set(c2_17118->v, NM(135), Value(t34757), SITE(22400)); t34757; });
(void)({ const Value t34758 = c2_17118->v; invoke(t34758, NM(132), SITE(22401), nullptr, uint32_t(0)); });
(void)({ const Value t34759 = c2_17118->v; ({ const Value t34760[] = {Value((num(x_18364) - ((num(element(T5_18369, 1.0)) * num(k2_18370)) * m3_18365))), Value((y_18366 - ((0.41 * num(k2_18370)) * m3_18365))), Value((((num(element(T5_18369, 1.0)) * 2.0) * num(k2_18370)) * m3_18365)), Value(((0.41 * num(k2_18370)) * m3_18365))}; invoke(t34759, NM(227), SITE(22402), t34760, uint32_t(4)); }); });
(void)({ const Value t34761 = c2_17118->v; invoke(t34761, NM(134), SITE(22403), nullptr, uint32_t(0)); });
(void)({ const Value t34762 = c2_17118->v; invoke(t34762, NM(136), SITE(22404), nullptr, uint32_t(0)); });
if (truthy(element(T5_18369, 2.0))) {
{
(void)({ const Value t34763 = c2_17118->v; invoke(t34763, NM(132), SITE(22405), nullptr, uint32_t(0)); });
(void)({ const Value t34764 = c2_17118->v; ({ const Value t34765[] = {Value((num(x_18364) - ((num(element(T5_18369, 1.0)) * num(k2_18370)) * m3_18365))), Value((y_18366 - ((0.2 * num(k2_18370)) * m3_18365)))}; invoke(t34764, NM(139), SITE(22406), t34765, uint32_t(2)); }); });
(void)({ const Value t34766 = c2_17118->v; ({ const Value t34767[] = {add(x_18364, Value(((num(element(T5_18369, 1.0)) * num(k2_18370)) * m3_18365))), Value((y_18366 - ((0.2 * num(k2_18370)) * m3_18365)))}; invoke(t34766, NM(138), SITE(22407), t34767, uint32_t(2)); }); });
(void)({ const Value t34768 = c2_17118->v; invoke(t34768, NM(136), SITE(22408), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t34776 = c2_17118->v; f676(t34776, x_18364, Value(y_18366), Value(m3_18365), ({ Obj* t34769 = object(10); copyInto(t34769, o_18363); t34769->put(NM(815), ({ const Value t34770[] = {o_18363}; call(G.own2_785, undefined, t34770, uint32_t(1)); })); t34769->put(NM(94), time_17133->v); t34769->put(NM(102), f1994(({ const Value t34771 = get(o_18363, NM(102), SITE(22409)); truthy(t34771) ? t34771 : element(G.SHIRTS_1432, 0.0); }), tone3_17211, z_18362, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34769->put(NM(103), f1994(({ const Value t34772 = get(o_18363, NM(103), SITE(22410)); truthy(t34772) ? t34772 : element(G.TROUSERS_1433, 0.0); }), tone3_17211, z_18362, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34769->put(NM(104), f1994(get(o_18363, NM(104), SITE(22411)), tone3_17211, z_18362, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34769->put(NM(116), f1994(get(o_18363, NM(116), SITE(22412)), tone3_17211, z_18362, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34769->put(NM(105), f1994(({ const Value t34773 = get(o_18363, NM(105), SITE(22413)); truthy(t34773) ? t34773 : TX(290); }), tone3_17211, z_18362, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34769->put(NM(119), f1994(({ const Value t34774 = get(o_18363, NM(119), SITE(22414)); truthy(t34774) ? t34774 : TX(945); }), tone3_17211, z_18362, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34769->put(NM(195), ({ const Value t34775[] = {line8_17207->v, Value((0.7 * (1.0 - f2112(z_18362, st4_17121, here3_17142))))}; call(G.css_1312, undefined, t34775, uint32_t(2)); })); Value{t34769}; })); });
(void)({ Value t34778; t34778 = ({ const Value t34779 = WX_17172->v; if (t34779.none()) goto L34777; ({ const Value t34780[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), x_18364, Value(y_18366), Value(m3_18365), o_18363}; invoke(t34779, NM(1416), SITE(22415), t34780, uint32_t(5)); }); }); L34777: t34778; });
return undefined;
}
Value w1993(const Call& c) { (void)c; Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17119 = c.fn->held_()[3]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17120 = c.fn->held_()[9]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17121 = c.fn->held_()[25]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1993(c[0], c[1], c[2], note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, time_17133, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); }
// slew 53108
Value f2064(Value dir_18823, Value side7_18824, Value v__18825, Value x_18826, double y_18827, Value long3_18828, Box* c2_17118, Box* eye3_17143) { Globals& G = *now_; if (missing(long3_18828)) long3_18828 = Value(4.5); 
double a2_18829 = ({ Value t36027 = ({ const Value t36026[] = {Value((num(side7_18824) / Jmax(9.0, std::fabs(num(v__18825))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36026, uint32_t(3)); }); (num(t36027) * Jmin(1.0, (5.0 / num(long3_18828)))); });
if ((std::fabs(a2_18829) < 0.01)) {
return undefined;
}
(void)({ const Value t36028 = c2_17118->v; ({ const Value t36029[] = {x_18826, Value(y_18827)}; invoke(t36028, NM(153), SITE(23127), t36029, uint32_t(2)); }); });
(void)({ const Value t36030 = c2_17118->v; ({ const Value t36031[] = {Value((((((-num(dir_18823)) * a2_18829) * num(eye3_17143->v)) / 30.0) * 1.2))}; invoke(t36030, NM(526), SITE(23128), t36031, uint32_t(1)); }); });
(void)({ const Value t36032 = c2_17118->v; ({ const Value t36033[] = {Value(std::cos(a2_18829)), Value(1.0)}; invoke(t36032, NM(128), SITE(23129), t36033, uint32_t(2)); }); });
(void)({ const Value t36034 = c2_17118->v; ({ const Value t36035[] = {Value((-num(x_18826))), Value((-y_18827))}; invoke(t36034, NM(153), SITE(23130), t36035, uint32_t(2)); }); });
return undefined;
}
// rope2 53514
Value f2092(Value u_19069, double W6_19070, Value col_19071, double al_19072, Box* c2_17118, double n3_19067, Value xa_19065, Value xb_19066, Box* PX_17150, double z_18950, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Value world_17120, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
(void)({ const Value t36668 = c2_17118->v; invoke(t36668, NM(132), SITE(23507), nullptr, uint32_t(0)); });
{ double i_19073 = 0.0;
for (; (i_19073 <= n3_19067); (i_19073 = (i_19073 + 1.0))) {
{
Value X_19074 = add(xa_19065, Value((({ double t36670 = (num(xb_19066) - num(xa_19065)); (t36670 * i_19073); }) / n3_19067)));
(void)({ const Value t36671 = c2_17118->v; const Value t36672 = element(t36671, (truthy(i_19073) ? TX(87) : TX(88))); ({ const Value t36673[] = {f2094(X_19074, Value(z_18950), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(Value(f2091(X_19074, world_17120)), u_19069), Value(z_18950), yh_17147, H0_17144, f3_17139, dz_17131))}; call(t36672, t36671, t36673, uint32_t(2)); }); });
}
} }
(void)({ Value t36676 = c2_17118->v; ({ const Value t36675 = ({ const Value t36674[] = {col_19071, Value(al_19072)}; call(G.css_1312, undefined, t36674, uint32_t(2)); }); set(t36676, NM(131), t36675, SITE(23508)); t36675; }); });
(void)({ const double t36677 = W6_19070; set(c2_17118->v, NM(135), Value(t36677), SITE(23509)); t36677; });
(void)({ const Value t36678 = c2_17118->v; invoke(t36678, NM(136), SITE(23510), nullptr, uint32_t(0)); });
return undefined;
}
// turn4 49888
Value f2093(Value key7_19092, Value rate_19093, Box* gone__17134) { 
return ({ const Value t36679 = gone__17134->v; ({ const Value t36680[] = {key7_19092, rate_19093}; invoke(t36679, NM(335), SITE(23511), t36680, uint32_t(2)); }); });
}
Value w2093(const Call& c) { (void)c; Box* gone__17134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2093(c[0], c[1], gone__17134)); }
// function 50433
Value w2157(const Call& c) { (void)c;     Value p_19286 = c[0]; Value q2_19287 = c[1]; 
return Value(({ Value t36976 = get(q2_19287, NM(74), SITE(23705)); (num(t36976) - num(get(p_19286, NM(74), SITE(23706)))); }));
}
// function 56552
Value w2248(const Call& c) { (void)c;   const Value x_19820 = c.fn->held_()[0];  const Value t37842 = listOf(c[0]); Value a2_19822 = element(t37842, 0.0); Value r_19823 = element(t37842, 1.0); 
return listed({Value((num(a2_19822) - num(x_19820))), r_19823});
}
// buttes 56930
Value f2262(Value K_19903, Value n3_19904, Value z_19905, Value i0_19906, Value N8_19907, Value x02_19908, Value dx_19909, Value SP_19910, Value Y_19911) { Globals& G = *now_; 
const Value t38062 = listOf(element(G.ROW3_1596, z_19905)); Value G14_19912 = element(t38062, 0.0); Value p_19913 = element(t38062, 1.0); Value lo_19914 = element(t38062, 2.0); Value hi_19915 = element(t38062, 3.0); Value wide4_19916 = element(t38062, 4.0); Value sd_19917 = get(get(K_19903, NM(90), SITE(24483)), NM(72), SITE(24484)); double m3_19918 = ({ Value t38063 = get(K_19903, NM(154), SITE(24485)); (num(t38063) / num(add(z_19905, get(K_19903, NM(249), SITE(24486))))); }); double a2_19919 = (std::floor(((num(i0_19906) * num(dx_19909)) / num(G14_19912))) - 1.0); double b_19920 = (std::ceil(((num(add(i0_19906, N8_19907)) * num(dx_19909)) / num(G14_19912))) + 1.0); Value sun_19921 = ({ const Value t38064[] = {K_19903}; call(G.sunSide_1594, undefined, t38064, uint32_t(1)); }); Value g_19922 = ({ const Value t38065[] = {K_19903}; call(G.dusk_1595, undefined, t38065, uint32_t(1)); }); bool snow2_19923 = ({ Value t38066 = get(K_19903, NM(201), SITE(24487)); less(t38066, get(get(K_19903, NM(91), SITE(24488)), NM(338), SITE(24489)), 0); });
{ Box* i_19924 = box(Value(a2_19919));
for (bool t38067 = false;; t38067 = true) { if (t38067) { i_19924 = box(i_19924->v); (i_19924->v = Value((num(i_19924->v) + 1.0)));
 } if (!less(i_19924->v, Value(b_19920), 2)) break;
{
double X_19926 = (num(({ Value t38068 = add(i_19924->v, Value(0.15)); add(t38068, Value((0.7 * num(f2263(1.0, sd_19917, n3_19904, i_19924))))); })) * num(G14_19912)); Value on13_19927 = ({ const Value t38069 = get(K_19903, NM(90), SITE(24490)); ({ const Value t38070[] = {Value(X_19926), Value(function(w2264, "", 1, {}, 2))}; invoke(t38069, NM(266), SITE(24491), t38070, uint32_t(2)); }); });
if ((less(on13_19927, Value(0.5), 0) || less(f2263(0.0, sd_19917, n3_19904, i_19924), p_19913, 1))) {
continue;
}
Value kind3_19928 = (less(f2263(2.0, sd_19917, n3_19904, i_19924), Value(0.34), 0) ? TX(1642) : (less(f2263(2.0, sd_19917, n3_19904, i_19924), Value(0.6), 0) ? TX(1740) : (less(f2263(2.0, sd_19917, n3_19904, i_19924), Value(0.82), 0) ? TX(1741) : TX(1742)))); double h4_19929 = ({ double t38072 = (num(({ const Value t38071[] = {lo_19914, hi_19915, f2263(3.0, sd_19917, n3_19904, i_19924)}; call(G.mix_26, undefined, t38071, uint32_t(3)); })) * m3_19918); (t38072 * (equal(kind3_19928, TX(1740)) ? 0.82 : 1.0)); }); double w_19930 = ({ double t38074 = ((num(wide4_19916) * num(({ const Value t38073[] = {Value(0.7), Value(1.25), f2263(4.0, sd_19917, n3_19904, i_19924)}; call(G.mix_26, undefined, t38073, uint32_t(3)); }))) * m3_19918); (t38074 * (equal(kind3_19928, TX(1740)) ? 2.1 : (equal(kind3_19928, TX(1742)) ? 0.9 : 0.8))); }); Value px3_19931 = ({ const Value t38075 = K_19903; ({ const Value t38076[] = {Value(X_19926), z_19905}; invoke(t38075, NM(260), SITE(24492), t38076, uint32_t(2)); }); }); double j_19932 = Jround(((num(px3_19931) - num(x02_19908)) / num(SP_19910)));
if ((less(px3_19931, Value((num(get(get(K_19903, NM(204), SITE(24493)), NM(0), SITE(24494))) - w_19930)), 0) || less(px3_19931, add(get(K_19903, NM(264), SITE(24495)), Value(w_19930)), 1))) {
continue;
}
Value y_19933 = add(element(Y_19911, ({ const Value t38077[] = {Value(j_19932), Value(0.0), Value((num(N8_19907) - 1.0))}; call(G.clamp_25, undefined, t38077, uint32_t(3)); })), Value(2.5));
(void)f2254(K_19903, px3_19931, y_19933, w_19930, h4_19929, made(SHAPE(403), {add(Value((num(i_19924->v) * 31.0)), n3_19904), kind3_19928, z_19905, sun_19921, g_19922, Value(snow2_19923), ({ Value t38078 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t38078, double(i32((num(f2263(5.0, sd_19917, n3_19904, i_19924)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 66714
Value w2528(const Call& c) { (void)c;   const double X_21851 = num(c.fn->held_()[0]);  Value q2_21862 = c[0]; 
return Value(((equal(get(q2_21862, NM(9), SITE(26969)), TX(97)) && less(Value(X_21851), add(get(q2_21862, NM(81), SITE(26970)), Value(70.0)), 1)) && (X_21851 < (num(get(q2_21862, NM(82), SITE(26971))) - 90.0))));
}
// bazaar 67124
Value f2531(Value K_21865, Value P14_21866, Value r_21867, Value mat5_21868, Value i_21869, Value W6_21870, Value X_21871, Value kind3_21872) { Globals& G = *now_; if (missing(kind3_21872)) kind3_21872 = TX(1837); 
const Value t42072 = K_21865; needObject(t42072); Value L2_21873 = get(t42072, NM(190), SITE(26976)); Value w_21874 = add(W6_21870, Value(0.03)); Value u_21875 = ({ const Value t42073[] = {Value(1.0)}; call(r_21867, undefined, t42073, uint32_t(1)); }); Value l_21876 = element(G.TRADE_1901, kind3_21872); Value q2_21877 = ({ Value t42075 = G.STRONG_1827; element(t42075, double(i32((num(({ const Value t42074[] = {Value(2.0)}; call(r_21867, undefined, t42074, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_21878 = ({ Value t42079 = G.STRONG_1827; element(t42079, Jmod(({ double t42078 = (double(i32((num(({ const Value t42076[] = {Value(2.0)}; call(r_21867, undefined, t42076, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t42078 + double(i32((num(({ const Value t42077[] = {Value(3.0)}; call(r_21867, undefined, t42077, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_21879 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_21880 = less(get(P14_21866, NM(191), SITE(26977)), Value(4.0), 1); Value name_21882 = element(l_21876, ({ double t42080 = double(i32((num(i_21869) * 3.0)) & i32(1048575.0)); Jmod(t42080, num(lengthOf(l_21876, SITE(26978)))); }));
(void)({ const Value t42081 = P14_21866; ({ const Value t42082[] = {Value(0.0), Value(0.0), w_21874, Value(0.16), ({ const Value t42083[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_21868, undefined, t42083, uint32_t(1)); })}; invoke(t42081, NM(204), SITE(26979), t42082, uint32_t(5)); }); });
if (less(u_21875, Value(0.4), 0)) {
{
double H5_21899 = (6.8 + (0.5 * num(({ const Value t42084[] = {Value(4.0)}; call(r_21867, undefined, t42084, uint32_t(1)); })))); double n3_21900 = 2.0;
(void)({ const Value t42085 = P14_21866; ({ const Value t42086[] = {Value(0.0), Value(0.1), w_21874, Value(H5_21899), ({ const Value t42087[] = {q2_21877}; call(mat5_21868, undefined, t42087, uint32_t(1)); })}; invoke(t42085, NM(204), SITE(26980), t42086, uint32_t(5)); }); });
(void)({ const Value t42088 = P14_21866; ({ const Value t42089[] = {Value(0.0), Value(0.1), w_21874, Value(0.9), ({ const Value t42090[] = {q22_21878}; call(mat5_21868, undefined, t42090, uint32_t(1)); }), Value(false)}; invoke(t42088, NM(204), SITE(26981), t42089, uint32_t(6)); }); });
{ double e_21901 = 0.0;
for (; (e_21901 < n3_21900); (e_21901 = (e_21901 + 1.0))) {
(void)({ double t42092 = ((num(w_21874) * (e_21901 + 0.16)) / n3_21900); double t42093 = ((num(w_21874) / n3_21900) * 0.7); f2534(t42092, t42093, 2.4, e_21901, P14_21866, K_21865, L2_21873, r_21867, big3_21880, mat5_21868, q22_21878, i_21869); });
} }
(void)({ const Value t42094 = P14_21866; ({ const Value t42095[] = {Value((-0.4)), Value(3.05), add(w_21874, Value(0.8)), Value(0.28), ({ const Value t42096[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_21868, undefined, t42096, uint32_t(1)); })}; invoke(t42094, NM(204), SITE(26982), t42095, uint32_t(5)); }); });
(void)({ const Value t42097 = P14_21866; ({ const Value t42098[] = {({ const Value t42099 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42100[] = {Value(function(w2537, "", 1, {w_21874}, 2))}; invoke(t42099, NM(41), SITE(26983), t42100, uint32_t(1)); }); }), ({ const Value t42101[] = {pale2_21879}; call(mat5_21868, undefined, t42101, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_21866, NM(191), SITE(26984))))))}; invoke(t42097, NM(205), SITE(26985), t42098, uint32_t(3)); }); });
(void)({ const Value t42102 = P14_21866; ({ const Value t42103[] = {Value(0.2), Value(3.42), Value((num(w_21874) - 0.4)), Value(0.92), ({ const Value t42104[] = {pale2_21879}; call(mat5_21868, undefined, t42104, uint32_t(1)); })}; invoke(t42102, NM(204), SITE(26986), t42103, uint32_t(5)); }); });
(void)({ double t42105 = (num(w_21874) / 2.0); f2533(name_21882, t42105, 3.62, 0.62, pale2_21879, (num(w_21874) * 0.9), P14_21866, K_21865, L2_21873); });
if (big3_21880) {
(void)({ const Value t42106 = P14_21866; ({ const Value t42107[] = {({ Arr* t42108 = array(2); t42108->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_21874, Value(0.3)), Value(4.5)})})); spread(t42108, ({ const Value t42109 = global(NM(126), SITE(26987)); ({ const Value t42110[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w2538, "", 2, {w_21874}, 2))}; invoke(t42109, NM(127), SITE(26988), t42110, uint32_t(2)); }); })); Value{t42108}; }), ({ const Value t42111 = K_21865; ({ const Value t42112[] = {({ const Value t42113 = L2_21873; ({ const Value t42114[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42113, NM(229), SITE(26989), t42114, uint32_t(1)); }); }), Value(0.55)}; invoke(t42111, NM(188), SITE(26990), t42112, uint32_t(2)); }); }), Value(0.9)}; invoke(t42106, NM(205), SITE(26991), t42107, uint32_t(3)); }); });
}
{ double e_21905 = 0.0;
for (; (e_21905 < 3.0); (e_21905 = (e_21905 + 1.0))) {
{
double a2_21906 = (num(w_21874) * (0.1 + (0.3 * e_21905)));
(void)({ const Value t42116 = P14_21866; ({ const Value t42117[] = {Value(a2_21906), Value(4.75), Value(1.1), Value(1.25), ({ const Value t42118[] = {K_21865, ({ const Value t42119[] = {Value((12.0 + e_21905))}; call(r_21867, undefined, t42119, uint32_t(1)); })}; call(G.pane2_1568, undefined, t42118, uint32_t(2)); })}; invoke(t42116, NM(204), SITE(26992), t42117, uint32_t(5)); }); });
if (big3_21880) {
(void)({ const Value t42120 = P14_21866; ({ const Value t42121[] = {listed({listed({listed({Value((a2_21906 + 0.55)), Value(4.75)}), listed({Value((a2_21906 + 0.55)), Value(6.0)})})}), ({ const Value t42122[] = {pale2_21879}; call(mat5_21868, undefined, t42122, uint32_t(1)); }), Value(0.9)}; invoke(t42120, NM(205), SITE(26993), t42121, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t42123 = P14_21866; ({ const Value t42124[] = {listed({listed({Value((-0.2)), Value(H5_21899)}), listed({Value((-0.2)), Value((H5_21899 + 0.5))}), listed({Value((num(w_21874) * 0.3)), Value((H5_21899 + 0.5))}), listed({Value((num(w_21874) * 0.35)), Value((H5_21899 + 1.1))}), listed({Value((num(w_21874) * 0.65)), Value((H5_21899 + 1.1))}), listed({Value((num(w_21874) * 0.7)), Value((H5_21899 + 0.5))}), listed({add(w_21874, Value(0.2)), Value((H5_21899 + 0.5))}), listed({add(w_21874, Value(0.2)), Value(H5_21899)})}), ({ const Value t42125[] = {q22_21878}; call(mat5_21868, undefined, t42125, uint32_t(1)); })}; invoke(t42123, NM(203), SITE(26994), t42124, uint32_t(2)); }); });
if (big3_21880) {
(void)({ const Value t42126 = P14_21866; ({ const Value t42127[] = {glue({Value((1950.0 + double(i32((num(({ const Value t42128[] = {Value(6.0)}; call(r_21867, undefined, t42128, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_21874) / 2.0)), Value((H5_21899 + 0.4)), Value(0.5), ({ const Value t42129 = K_21865; ({ const Value t42130[] = {(f2532(q22_21878) ? G.WHITE11_1876 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t42129, NM(188), SITE(26995), t42130, uint32_t(2)); }); })}; invoke(t42126, NM(60), SITE(26996), t42127, uint32_t(5)); }); });
}
}
} else {
if (less(u_21875, Value(0.72), 0)) {
{
double H5_21907 = 4.3;
(void)({ const Value t42131 = P14_21866; ({ const Value t42132[] = {Value(0.0), Value(0.1), w_21874, Value(H5_21907), ({ const Value t42133[] = {q2_21877}; call(mat5_21868, undefined, t42133, uint32_t(1)); })}; invoke(t42131, NM(204), SITE(26997), t42132, uint32_t(5)); }); });
{ double e_21908 = 0.0;
for (; (e_21908 < 2.0); (e_21908 = (e_21908 + 1.0))) {
{
(void)({ double t42135 = ((num(w_21874) * (e_21908 + 0.16)) / 2.0); double t42136 = ((num(w_21874) / 2.0) * 0.68); f2534(t42135, t42136, 2.2, e_21908, P14_21866, K_21865, L2_21873, r_21867, big3_21880, mat5_21868, q22_21878, i_21869); });
}
} }
(void)({ const Value t42137 = P14_21866; ({ const Value t42138[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_21874, Value(3.3)}), listed({add(w_21874, Value(0.5)), Value(2.7)})}), ({ const Value t42139[] = {({ Value t42141 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t42141, double(i32((num(({ const Value t42140[] = {Value(5.0)}; call(r_21867, undefined, t42140, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21868, undefined, t42139, uint32_t(1)); })}; invoke(t42137, NM(203), SITE(26998), t42138, uint32_t(2)); }); });
if (big3_21880) {
(void)({ const Value t42142 = P14_21866; ({ const Value t42143[] = {({ const Value t42144 = global(NM(126), SITE(26999)); ({ const Value t42145[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w2539, "", 2, {w_21874}, 2))}; invoke(t42144, NM(127), SITE(27000), t42145, uint32_t(2)); }); }), ({ const Value t42146 = K_21865; ({ const Value t42147[] = {G.BLACK9_1877, Value(0.14)}; invoke(t42146, NM(188), SITE(27001), t42147, uint32_t(2)); }); }), Value(0.7)}; invoke(t42142, NM(205), SITE(27002), t42143, uint32_t(3)); }); });
}
(void)({ const Value t42148 = P14_21866; ({ const Value t42149[] = {({ const Value t42150 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t42151[] = {Value(function(w2540, "", 1, {w_21874}, 2))}; invoke(t42150, NM(41), SITE(27003), t42151, uint32_t(1)); }); }), ({ const Value t42152[] = {mat5_21868}; call(G.S_wood_1902, undefined, t42152, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_21866, NM(191), SITE(27004))))))}; invoke(t42148, NM(205), SITE(27005), t42149, uint32_t(3)); }); });
(void)({ const Value t42153 = P14_21866; ({ const Value t42154[] = {Value((-0.1)), Value(3.3), add(w_21874, Value(0.2)), Value(1.4), ({ const Value t42155[] = {q22_21878}; call(mat5_21868, undefined, t42155, uint32_t(1)); })}; invoke(t42153, NM(204), SITE(27006), t42154, uint32_t(5)); }); });
(void)({ double t42156 = (num(w_21874) / 2.0); f2533(name_21882, t42156, 3.62, 0.8, q22_21878, (num(w_21874) * 0.92), P14_21866, K_21865, L2_21873); });
}
} else {
if (less(u_21875, Value(0.86), 0)) {
{
double H5_21912 = 3.4;
(void)({ const Value t42157 = P14_21866; ({ const Value t42158[] = {Value(0.0), Value(0.1), w_21874, Value(H5_21912), ({ const Value t42159[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_21868, undefined, t42159, uint32_t(1)); })}; invoke(t42157, NM(204), SITE(27007), t42158, uint32_t(5)); }); });
(void)({ double t42160 = (num(w_21874) * 0.1); f2534(t42160, (num(w_21874) * 0.34), 2.3, 0.0, P14_21866, K_21865, L2_21873, r_21867, big3_21880, mat5_21868, q22_21878, i_21869); });
(void)({ double t42161 = (num(w_21874) * 0.56); f2534(t42161, (num(w_21874) * 0.34), 2.3, 1.0, P14_21866, K_21865, L2_21873, r_21867, big3_21880, mat5_21868, q22_21878, i_21869); });
(void)({ const Value t42162 = P14_21866; ({ const Value t42163[] = {Value((-0.2)), Value(H5_21912), add(w_21874, Value(0.4)), Value(0.3), ({ const Value t42164[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_21868, undefined, t42164, uint32_t(1)); })}; invoke(t42162, NM(204), SITE(27008), t42163, uint32_t(5)); }); });
(void)({ const Value t42165 = P14_21866; ({ const Value t42166[] = {({ const Value t42167 = global(NM(126), SITE(27009)); ({ const Value t42168[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2541, "", 2, {w_21874, Value(H5_21912)}, 2))}; invoke(t42167, NM(127), SITE(27010), t42168, uint32_t(2)); }); }), ({ const Value t42169[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_21868, undefined, t42169, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_21866, NM(191), SITE(27011))))))}; invoke(t42165, NM(205), SITE(27012), t42166, uint32_t(3)); }); });
if (big3_21880) {
(void)({ const Value t42170 = P14_21866; ({ const Value t42171[] = {({ const Value t42172 = global(NM(126), SITE(27013)); ({ const Value t42173[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2542, "", 2, {w_21874, Value(H5_21912)}, 2))}; invoke(t42172, NM(127), SITE(27014), t42173, uint32_t(2)); }); }), ({ const Value t42174 = K_21865; ({ const Value t42175[] = {({ const Value t42176 = L2_21873; ({ const Value t42177[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t42176, NM(229), SITE(27015), t42177, uint32_t(1)); }); }), Value(0.7)}; invoke(t42174, NM(188), SITE(27016), t42175, uint32_t(2)); }); }), Value(0.8)}; invoke(t42170, NM(205), SITE(27017), t42171, uint32_t(3)); }); });
}
{ double e_21917 = 0.0;
for (; (e_21917 < 3.0); (e_21917 = (e_21917 + 1.0))) {
(void)({ const Value t42179 = P14_21866; ({ const Value t42180[] = {Value(({ double t42181 = (num(w_21874) * 0.08); (t42181 + (e_21917 * 1.3)); })), Value((H5_21912 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_21917))), ({ const Value t42182[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_21868, undefined, t42182, uint32_t(1)); })}; invoke(t42179, NM(204), SITE(27018), t42180, uint32_t(5)); }); });
} }
(void)({ const Value t42183 = P14_21866; ({ const Value t42184[] = {Value((num(w_21874) * 0.2)), Value(2.7), Value((num(w_21874) * 0.6)), Value(0.6), ({ const Value t42185[] = {pale2_21879}; call(mat5_21868, undefined, t42185, uint32_t(1)); })}; invoke(t42183, NM(204), SITE(27019), t42184, uint32_t(5)); }); });
(void)({ double t42186 = (num(w_21874) / 2.0); f2533(name_21882, t42186, 2.84, 0.42, pale2_21879, (num(w_21874) * 0.56), P14_21866, K_21865, L2_21873); });
}
} else {
{
(void)({ Value t42191 = (less(({ const Value t42187[] = {Value(7.0)}; call(r_21867, undefined, t42187, uint32_t(1)); }), Value(0.5), 0) ? TX(1836) : TX(1835)); Value t42192 = add(X_21871, Value((num(w_21874) / 2.0))); double t42193 = (7.0 + (2.4 * num(({ const Value t42188[] = {Value(8.0)}; call(r_21867, undefined, t42188, uint32_t(1)); })))); Value t42194 = ({ 0.0; undefined; }); f2458(K_21865, t42191, t42192, Value(60.4), Value(t42193), i_21869, mat5_21868, t42194, ({ const Value t42189 = P14_21866; ({ const Value t42190[] = {Value(0.0)}; invoke(t42189, NM(198), SITE(27020), t42190, uint32_t(1)); }); })); });
(void)({ const Value t42195[] = {K_21865, ({ const Value t42196[] = {K_21865, i_21869, Value((-2.0))}; call(G.day10_1819, undefined, t42196, uint32_t(3)); }), Value(function(w2543, "", 0, {K_21865, X_21871, i_21869}, 2))}; call(G.show_1821, undefined, t42195, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2531(const Call& c) { (void)c;  return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// crop 67359
Value f2549(Value d_21945, Value high4_21946) { if (missing(high4_21946)) high4_21946 = Value(0.0); 
(void)(d_21945 = Value(Jmod((Jmod(num(d_21945), 365.0) + 365.0), 365.0)));
Value l_21947 = (truthy(high4_21946) ? listed({listed({Value(142.0), Value(172.0), TX(44)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1840)})}) : listed({listed({Value(12.0), Value(28.0), TX(44)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1840)}), listed({Value(152.0), Value(166.0), TX(44)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1840)}), listed({Value(318.0), Value(365.0), TX(44)})}));
for (Walk t42285(l_21947); t42285.next();) { const Value t42286 = listOf(t42285.now()); Value a2_21948 = element(t42286, 0.0); Value b_21949 = element(t42286, 1.0); Value k_21950 = element(t42286, 2.0);
if ((less(d_21945, a2_21948, 3) && less(d_21945, b_21949, 0))) {
return listed({k_21950, Value(({ double t42287 = (num(d_21945) - num(a2_21948)); (t42287 / (num(b_21949) - num(a2_21948))); }))});
}
}
return listed({TX(1841), Value(0.5)});
}
// shops 71986
Value f2716(double a2_23441, double ww_23442, double n3_23443, Value i_23414, Value P14_23411, Value K_23410, Value L2_23417, Value mat5_23413) { Globals& G = *now_; 
{ double e_23444 = 0.0;
for (; (e_23444 < n3_23443); (e_23444 = (e_23444 + 1.0))) {
{
double x_23445 = (a2_23441 + ((ww_23442 * e_23444) / n3_23443)); Value q2_23446 = ({ Value t45547 = G.STRONG_1827; element(t45547, Jmod(double(i32(({ double t45546 = (num(i_23414) * 3.0); (t45546 + e_23444); })) & i32(255.0)), 9.0)); });
(void)({ const Value t45548 = P14_23411; ({ const Value t45549[] = {Value((x_23445 + 0.1)), Value(0.0), Value(((ww_23442 / n3_23443) - 0.2)), Value(3.3), ({ const Value t45550 = K_23410; ({ const Value t45551[] = {({ const Value t45552 = K_23410; ({ const Value t45553[] = {({ const Value t45554 = L2_23417; ({ const Value t45555[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t45554, NM(229), SITE(28913), t45555, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45558 = (0.8 * num(get(L2_23417, NM(179), SITE(28914)))); (t45558 * num(({ const Value t45556 = L2_23417; ({ const Value t45557[] = {Value(0.3), Value(0.6)}; invoke(t45556, NM(231), SITE(28915), t45557, uint32_t(2)); }); }))); }))}; invoke(t45552, NM(189), SITE(28916), t45553, uint32_t(3)); }); })}; invoke(t45550, NM(188), SITE(28917), t45551, uint32_t(1)); }); })}; invoke(t45548, NM(204), SITE(28918), t45549, uint32_t(5)); }); });
(void)({ const Value t45559 = P14_23411; ({ const Value t45560[] = {Value((x_23445 + 0.1)), Value(2.6), Value(((ww_23442 / n3_23443) - 0.2)), Value(0.8), ({ const Value t45561[] = {q2_23446}; call(mat5_23413, undefined, t45561, uint32_t(1)); })}; invoke(t45559, NM(204), SITE(28919), t45560, uint32_t(5)); }); });
if (less(get(P14_23411, NM(191), SITE(28920)), Value(4.0), 1)) {
(void)({ const Value t45562 = P14_23411; ({ const Value t45563[] = {({ Value t45565 = G.FIRMS_2044; element(t45565, Jmod(double(i32(({ double t45564 = (num(i_23414) * 7.0); (t45564 + (e_23444 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_23445 + ((ww_23442 / n3_23443) / 2.0))), Value(2.78), Value(0.5), ({ const Value t45566 = K_23410; ({ const Value t45567[] = {(less(({ Value t45569 = ({ Value t45568 = element(q2_23446, 0.0); add(t45568, element(q2_23446, 1.0)); }); add(t45569, element(q2_23446, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2019), Value(0.95)}; invoke(t45566, NM(188), SITE(28921), t45567, uint32_t(2)); }); })}; invoke(t45562, NM(60), SITE(28922), t45563, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// run9 77818
Value f2775(double G14_24004, bool kind3_24005, Value draw4_24006, Value s2_23992, Value PX_23988, double z_23996, Value box10_23987, double m3_23997, Value right_23986, Value world_23985, Value around_23993, Value c2_23995, Value ink_23999, Value clearOf_23994, Value wide4_24001, Value K_23984, Value PY_23989, Value mat5_23998) { Globals& G = *now_; 
double a2_24007 = (std::floor(((num(s2_23992) - ((({ Value t46573 = ({ const Value t46572[] = {s2_23992, Value(z_23996)}; call(PX_23988, undefined, t46572, uint32_t(2)); }); (num(t46573) - num(get(box10_23987, NM(0), SITE(29598)))); }) + 60.0) / m3_23997)) / G14_24004)) - 1.0); double b_24008 = std::ceil((num(add(s2_23992, Value((((num(right_23986) - num(({ const Value t46574[] = {s2_23992, Value(z_23996)}; call(PX_23988, undefined, t46574, uint32_t(2)); }))) + 40.0) / m3_23997)))) / G14_24004));
{ Box* i_24009 = box(Value(a2_24007));
for (bool t46575 = false;; t46575 = true) { if (t46575) { i_24009 = box(i_24009->v); (i_24009->v = Value((num(i_24009->v) + 1.0)));
 } if (!less(i_24009->v, Value(b_24008), 2)) break;
{
double X_24010 = (num(i_24009->v) * G14_24004); Value r_24011 = Value(function(w2776, "r", 1, {world_23985, Value(reinterpret_cast<uint64_t>(i_24009), 0)}, 2)); Value t_24012 = ({ const Value t46576 = around_23993; ({ const Value t46577[] = {Value(function(w2777, "", 1, {Value(X_24010), Value(G14_24004)}, 2))}; invoke(t46576, NM(326), SITE(29599), t46577, uint32_t(1)); }); });
(void)({ const double t46578 = 0.9; set(c2_23995, NM(135), Value(t46578), SITE(29600)); t46578; });
(void)({ const Value t46579 = ink_23999; set(c2_23995, NM(131), t46579, SITE(29601)); t46579; });
if (truthy(({ const bool t46583 = (((!truthy(t_24012) || !(f2774((X_24010 + (G14_24004 / 2.0)), world_23985) == kind3_24005)) || less(f2776(Value(0.0), world_23985, i_24009), Value(0.93), 1)) || !truthy(({ const Value t46580[] = {Value((X_24010 + (G14_24004 / 2.0))), Value(26.0)}; call(clearOf_23994, undefined, t46580, uint32_t(2)); }))); t46583 ? Value(t46583) : ({ const Value t46581 = around_23993; ({ const Value t46582[] = {Value(function(w2778, "", 1, {Value(X_24010), Value(G14_24004), wide4_24001}, 2))}; invoke(t46581, NM(8), SITE(29602), t46582, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t46584[] = {K_23984, ({ const Value t46585[] = {K_23984, ({ const Value t46586[] = {Value(X_24010), Value(z_23996)}; call(PX_23988, undefined, t46586, uint32_t(2)); }), add(({ const Value t46587[] = {({ const Value t46588 = world_23985; ({ const Value t46589[] = {Value((X_24010 + (G14_24004 / 2.0)))}; invoke(t46588, NM(338), SITE(29603), t46589, uint32_t(1)); }); }), Value(z_23996)}; call(PY_23989, undefined, t46587, uint32_t(2)); }), Value(2.0)), Value(m3_23997), ink_23999}; call(G.pen4_1916, undefined, t46585, uint32_t(5)); }), r_24011, mat5_23998, i_24009->v, Value(G14_24004), Value(X_24010)}; call(draw4_24006, undefined, t46584, uint32_t(7)); });
}
} }
return undefined;
}
// function 77938
Value w2793(const Call& c) { (void)c;   const double y_24126 = num(c.fn->held_()[0]);  Value x_24127 = c[0]; 
return listed({listed({x_24127, Value(y_24126)}), listed({x_24127, Value((y_24126 + 2.9))})});
}
// r 78292
Value f2800(double e_24197, Value world_24177, Value n3_24168, Box* i_24191) { Globals& G = *now_; 
return ({ const Value t47005[] = {get(world_24177, NM(72), SITE(29806)), Value(((1750.0 + e_24197) + (num(n3_24168) * 7.0))), i_24191->v}; call(G.hash_29, undefined, t47005, uint32_t(3)); });
}
// function 78703
Value w2834(const Call& c) { (void)c;   const Value c2_24530 = c.fn->held_()[0]; const Value PX_24512 = c.fn->held_()[1]; const double z_24520 = num(c.fn->held_()[2]); const double h1_24537 = num(c.fn->held_()[3]); const double m3_24521 = num(c.fn->held_()[4]); const Value PY_24513 = c.fn->held_()[5]; const Value world_24519 = c.fn->held_()[6];  Value X_24540 = c[0]; Value e_24541 = c[1]; 
return ({ const Value t47836 = c2_24530; const Value t47837 = element(t47836, (truthy(e_24541) ? TX(87) : TX(88))); ({ const Value t47838[] = {({ const Value t47839[] = {X_24540, Value(z_24520)}; call(PX_24512, undefined, t47839, uint32_t(2)); }), Value((num(f2832(X_24540, PY_24513, world_24519, z_24520)) - (h1_24537 * m3_24521)))}; call(t47837, t47836, t47838, uint32_t(2)); }); });
}
// q2 83578
Value f2918(Value l_25227, double i_25228, Value id_25220) { 
return element(l_25227, double(i32(({ Value t49433 = f2917(i_25228, id_25220); (num(t49433) * num(lengthOf(l_25227, SITE(31255)))); })) | i32(0.0)));
}
// function 83792
Value w2941(const Call& c) { Globals& G = *now_; (void)c;   const double h4_25361 = num(c.fn->held_()[0]); const double sd_25362 = num(c.fn->held_()[1]); const bool rock2_25329 = truthy(c.fn->held_()[2]); const Value i_25358 = c.fn->held_()[3]; const Value Q_25321 = c.fn->held_()[4];  Value B8_25366 = c[0]; 
return f2927(B8_25366, 14.4, h4_25361, sd_25362, rock2_25329, add(i_25358, Value(std::floor((num(({ const Value t49854[] = {get(Q_25321, NM(72), SITE(31528)), Value(7450.0)}; call(G.hash_29, undefined, t49854, uint32_t(2)); })) * 22.0)))));
}
// function 83889
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25332 = c.fn->held_()[0]; const double X_25408 = num(c.fn->held_()[1]); const double z_25410 = num(c.fn->held_()[2]); const double sd_25411 = num(c.fn->held_()[3]); const Value seen2_25330 = c.fn->held_()[4]; const Value K_25320 = c.fn->held_()[5]; const Value Q_25321 = c.fn->held_()[6];   
return f2937(TX(1967), Value(X_25408), Value(z_25410), Value(3.0), Value(3.0), Value(Jmod(sd_25411, 3.0)), G.KIOSK_2438, seen2_25330, K_25320, Q_25321);
}
// function 84036
Value w2986(const Call& c) { (void)c;   const Value K_25499 = c.fn->held_()[0]; const Value Q_25500 = c.fn->held_()[1];   
return f2997(K_25499, Q_25500, 48.0, 1.0, 4.2, 74.0);
}
// cave 84608
Value f3034(Value K_25902, Value t_25903) { Globals& G = *now_; 
const Value t51198 = K_25902; needObject(t51198); Value c2_25904 = get(t51198, NM(99), SITE(32266)); Value PX_25905 = get(t51198, NM(260), SITE(32267)); Value PY_25906 = get(t51198, NM(261), SITE(32268)); Value world_25907 = get(t51198, NM(90), SITE(32269)); Value box10_25908 = get(t51198, NM(204), SITE(32270)); Value right_25909 = get(t51198, NM(264), SITE(32271)); Value bot_25910 = get(t51198, NM(258), SITE(32272)); Value X02_25911 = get(t51198, NM(88), SITE(32273)); Value X12_25912 = get(t51198, NM(89), SITE(32274)); double TZ2_25913 = 29.0;
(void)f3040(K_25902, t_25903);
for (Walk t51199(get(t_25903, NM(1348), SITE(32275))); t51199.next();) { Value h4_25914 = t51199.now();
{
if ((({ Value t51200 = get(h4_25914, NM(169), SITE(32276)); less(t51200, Value((num(X02_25911) - 40.0)), 0); }) || ({ Value t51201 = get(h4_25914, NM(100), SITE(32277)); less(t51201, add(X12_25912, Value(40.0)), 1); }))) {
{
if (((({ Value t51202 = get(h4_25914, NM(100), SITE(32278)); (num(t51202) - num(get(K_25902, NM(81), SITE(32279)))); }) > 0.0) && (({ Value t51203 = get(h4_25914, NM(100), SITE(32280)); (num(t51203) - num(get(K_25902, NM(81), SITE(32281)))); }) < 900.0))) {
(void)(void)(({ const Value t51204[] = {world_25907, h4_25914}; call(G.hallPlace_2421, undefined, t51204, uint32_t(2)); })), f3039();
}
continue;
}
}
Value Q_25915 = ({ const Value t51205[] = {world_25907, h4_25914}; call(G.hallPlace_2421, undefined, t51205, uint32_t(2)); });
Value l_25917 = Value(array());
(void)f3036(get(h4_25914, NM(100), SITE(32282)), 1.0, 0.0, l_25917, h4_25914, world_25907);
Value n3_25919 = lengthOf(l_25917, SITE(32283));
(void)f3036(get(h4_25914, NM(169), SITE(32284)), (-1.0), 1.0, l_25917, h4_25914, world_25907);
Value p_25920 = ({ const Value t51212 = ({ Arr* t51206 = array(2); spread(t51206, ({ const Value t51207 = l_25917; ({ const Value t51208[] = {Value(0.0), n3_25919}; invoke(t51207, NM(187), SITE(32285), t51208, uint32_t(2)); }); })); spread(t51206, ({ const Value t51211 = ({ const Value t51209 = l_25917; ({ const Value t51210[] = {n3_25919}; invoke(t51209, NM(187), SITE(32286), t51210, uint32_t(1)); }); }); invoke(t51211, NM(177), SITE(32287), nullptr, uint32_t(0)); })); Value{t51206}; }); ({ const Value t51213[] = {Value(function(w3037, "", 1, {PX_25905, Value(TZ2_25913), PY_25906}, 2))}; invoke(t51212, NM(41), SITE(32288), t51213, uint32_t(1)); }); });
(void)({ const Value t51214 = c2_25904; invoke(t51214, NM(54), SITE(32289), nullptr, uint32_t(0)); });
(void)({ const Value t51215 = c2_25904; invoke(t51215, NM(132), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51216 = p_25920; ({ const Value t51217[] = {Value(function(w3038, "", 2, {c2_25904}, 2))}; invoke(t51216, NM(12), SITE(32291), t51217, uint32_t(1)); }); });
(void)({ const Value t51218 = c2_25904; invoke(t51218, NM(137), SITE(32292), nullptr, uint32_t(0)); });
(void)({ const Value t51219 = c2_25904; invoke(t51219, NM(254), SITE(32293), nullptr, uint32_t(0)); });
(void)f3000(K_25902, Q_25915);
(void)({ const Value t51220 = c2_25904; invoke(t51220, NM(61), SITE(32294), nullptr, uint32_t(0)); });
for (Walk t51221(listed({listed({Value(1.0), n3_25919}), listed({n3_25919, Value((num(lengthOf(p_25920, SITE(32295))) - 1.0))})})); t51221.next();) { const Value t51222 = listOf(t51221.now()); Value a2_25931 = element(t51222, 0.0); Value b_25932 = element(t51222, 1.0);
{
(void)({ const Value t51223 = c2_25904; invoke(t51223, NM(132), SITE(32296), nullptr, uint32_t(0)); });
{ Value i_25933 = a2_25931;
for (; less(i_25933, b_25932, 0); (i_25933 = Value((num(i_25933) + 1.0)))) {
(void)({ const Value t51225 = c2_25904; ({ const Value t51226[] = {element(element(p_25920, i_25933), 0.0), element(element(p_25920, i_25933), 1.0)}; invoke(t51225, NM(138), SITE(32297), t51226, uint32_t(2)); }); });
} }
(void)({ const Value t51233 = ({ const Value t51227 = K_25902; ({ const Value t51228[] = {({ const Value t51229 = K_25902; ({ const Value t51230[] = {({ const Value t51231 = get(K_25902, NM(190), SITE(32298)); ({ const Value t51232[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t51231, NM(229), SITE(32299), t51232, uint32_t(1)); }); }), get(get(K_25902, NM(190), SITE(32300)), NM(62), SITE(32301)), Value(0.1)}; invoke(t51229, NM(189), SITE(32302), t51230, uint32_t(3)); }); }), Value(0.9)}; invoke(t51227, NM(188), SITE(32303), t51228, uint32_t(2)); }); }); set(c2_25904, NM(131), t51233, SITE(32304)); t51233; });
(void)({ const double t51234 = 2.4; set(c2_25904, NM(135), Value(t51234), SITE(32305)); t51234; });
(void)({ const Value t51235 = c2_25904; invoke(t51235, NM(136), SITE(32306), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_25908; undefined; });
(void)({ right_25909; undefined; });
(void)({ bot_25910; undefined; });
return undefined;
}
Value w3034(const Call& c) { (void)c;  return Value(f3034(c[0], c[1])); }
// function 85783
Value w3122(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26572 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_26574 = c[0]; 
return ({ const Value t52530[] = {B8_26574, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_26572->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2507, undefined, t52530, uint32_t(4)); });
}
// function 86015
Value w3142(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26717 = c.fn->held_()[0]; const double i_26718 = num(c.fn->held_()[1]);   
Value l_26719 = Value(array()); Value u_26720 = ({ const Value t52919[] = {q2_26717, Value(i_26718)}; call(G.role_2492, undefined, t52919, uint32_t(2)); }); double n3_26721 = (equal(u_26720, Value(3.0)) ? 5.0 : (equal(u_26720, Value(4.0)) ? 2.0 : 1.0)); Value a2_26722 = add(element(get(q2_26717, NM(1547), SITE(33350)), i_26718), Value(7.0)); double w_26723 = (({ Value t52920 = element(get(q2_26717, NM(1547), SITE(33351)), (i_26718 + 1.0)); (num(t52920) - num(element(get(q2_26717, NM(1547), SITE(33352)), i_26718))); }) - 14.0); double sd_26724 = ((num(({ const Value t52921[] = {q2_26717}; call(G.sum2_2504, undefined, t52921, uint32_t(1)); })) * 10.0) + i_26718);
{ Box* e_26725 = box(Value(0.0));
for (bool t52922 = false;; t52922 = true) { if (t52922) { e_26725 = box(e_26725->v); (e_26725->v = Value((num(e_26725->v) + 1.0)));
 } if (!less(e_26725->v, Value(n3_26721), 0)) break;
{
Value X_26727 = add(a2_26722, Value(((w_26723 * num(({ Value t52923 = add(e_26725->v, Value(0.2)); add(t52923, Value((0.6 * num(f3143(1.0, sd_26724, e_26725))))); }))) / n3_26721)));
(void)({ const Value t52924 = l_26719; ({ const Value t52925[] = {made(SHAPE(486), {X_26727, Value((37.1 + (0.4 * num(f3143(2.0, sd_26724, e_26725))))), Value(std::floor((num(f3143(3.0, sd_26724, e_26725)) * 1000000.0))), Value((less(f3143(4.0, sd_26724, e_26725), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_26720, Value(3.0), 0) || (equal(u_26720, Value(3.0)) && (Jmod(num(e_26725->v), 2.0) == 0.0)))), (equal(u_26720, Value(3.0)) ? ({ Value t52926 = listed({TX(45), TX(47), TX(743), TX(46), TX(45)}); element(t52926, e_26725->v); }) : ({ Value t52927 = listed({TX(901), TX(743), TX(452), TX(166)}); element(t52927, std::floor((4.0 * num(f3143(5.0, sd_26724, e_26725))))); })), Value((equal(u_26720, Value(3.0)) && equal(e_26725->v, Value(1.0)))), Value(equal(u_26720, Value(4.0)))})}; invoke(t52924, NM(5), SITE(33353), t52925, uint32_t(1)); }); });
if ((equal(u_26720, Value(3.0)) && equal(e_26725->v, Value(0.0)))) {
(void)({ const Value t52928 = l_26719; ({ const Value t52929[] = {made(SHAPE(487), {add(X_26727, Value(1.1)), Value(37.3), Value(std::floor((num(f3143(6.0, sd_26724, e_26725)) * 1000000.0))), Value((-1.0)), TX(45)})}; invoke(t52928, NM(5), SITE(33354), t52929, uint32_t(1)); }); });
}
if ((equal(u_26720, Value(3.0)) && equal(e_26725->v, Value(3.0)))) {
(void)({ const Value t52930 = l_26719; ({ const Value t52931[] = {made(SHAPE(488), {Value((num(X_26727) - 1.0)), Value(37.2), Value(std::floor((num(f3143(7.0, sd_26724, e_26725)) * 1000000.0))), Value(1.0), TX(47), Value(1.0)})}; invoke(t52930, NM(5), SITE(33355), t52931, uint32_t(1)); }); });
}
}
} }
return l_26719;
}
// canopy 86975
Value f3166(Value K_26870, Value B8_26871, Value look7_26872, Value P14_26873, Value x_26874, Value front5_26875) { Globals& G = *now_; 
Value n3_26876 = get(get(K_26870, NM(190), SITE(33577)), NM(179), SITE(33578)); const Value t53274 = K_26870; needObject(t53274); Value c2_26877 = get(t53274, NM(99), SITE(33579)); double N8_26878 = 9.0; Value arch3_26879 = ({ const Value t53275 = global(NM(126), SITE(33580)); ({ const Value t53276[] = {made(SHAPE(9), {Value(N8_26878)}), Value(function(w3167, "", 2, {Value(N8_26878), x_26874}, 2))}; invoke(t53275, NM(127), SITE(33581), t53276, uint32_t(2)); }); });
if (!truthy(front5_26875)) {
{
for (Walk t53277(listed({Value((-0.92)), Value(0.92)})); t53277.next();) { Value q2_26885 = t53277.now();
(void)f3168(q2_26885, B8_26871, x_26874, P14_26873);
}
return undefined;
}
}
for (Walk t53278(listed({Value((-1.0)), Value(1.0)})); t53278.next();) { Value q2_26886 = t53278.now();
(void)f3168(q2_26886, B8_26871, x_26874, P14_26873);
}
(void)({ const Value t53279[] = {B8_26871, P14_26873, arch3_26879, Value(0.36), Value(double(i32((num(x_26874) * 7.0)) | i32(0.0)))}; call(G.sacks_2555, undefined, t53279, uint32_t(5)); });
(void)({ const Value t53280 = B8_26871; ({ const Value t53281[] = {listed({arch3_26879}), Value(Jmax(1.4, (0.06 * num(get(B8_26871, NM(191), SITE(33582)))))), Value(1.0), ({ const Value t53282[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_26873, undefined, t53282, uint32_t(1)); })}; invoke(t53280, NM(205), SITE(33583), t53281, uint32_t(4)); }); });
if (less(n3_26876, Value(0.01), 1)) {
{
(void)({ const Value t53283 = c2_26877; invoke(t53283, NM(132), SITE(33584), nullptr, uint32_t(0)); });
(void)({ const Value t53284 = c2_26877; ({ const Value t53285[] = {({ const Value t53286 = B8_26871; ({ const Value t53287[] = {Value((num(x_26874) - 1.1))}; invoke(t53286, NM(76), SITE(33585), t53287, uint32_t(1)); }); }), ({ const Value t53288 = B8_26871; ({ const Value t53289[] = {Value(2.4), x_26874}; invoke(t53288, NM(198), SITE(33586), t53289, uint32_t(2)); }); })}; invoke(t53284, NM(139), SITE(33587), t53285, uint32_t(2)); }); });
(void)({ const Value t53290 = c2_26877; ({ const Value t53291[] = {({ const Value t53292 = B8_26871; ({ const Value t53293[] = {add(x_26874, Value(1.1))}; invoke(t53292, NM(76), SITE(33588), t53293, uint32_t(1)); }); }), ({ const Value t53294 = B8_26871; ({ const Value t53295[] = {Value(2.4), x_26874}; invoke(t53294, NM(198), SITE(33589), t53295, uint32_t(2)); }); })}; invoke(t53290, NM(138), SITE(33590), t53291, uint32_t(2)); }); });
(void)({ const Value t53298 = ({ const Value t53296 = K_26870; ({ const Value t53297[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_26876)))}; invoke(t53296, NM(188), SITE(33591), t53297, uint32_t(2)); }); }); set(c2_26877, NM(131), t53298, SITE(33592)); t53298; });
(void)({ const double t53299 = Jmax(1.4, (0.05 * num(get(B8_26871, NM(191), SITE(33593))))); set(c2_26877, NM(135), Value(t53299), SITE(33594)); t53299; });
(void)({ const Value t53300 = c2_26877; invoke(t53300, NM(136), SITE(33595), nullptr, uint32_t(0)); });
(void)({ const Value t53301[] = {K_26870, ({ const Value t53302 = B8_26871; ({ const Value t53303[] = {x_26874}; invoke(t53302, NM(76), SITE(33596), t53303, uint32_t(1)); }); }), ({ const Value t53304 = B8_26871; ({ const Value t53305[] = {Value(2.2), x_26874}; invoke(t53304, NM(198), SITE(33597), t53305, uint32_t(2)); }); }), Value((2.4 * num(get(B8_26871, NM(191), SITE(33598))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_26876)))}; call(G.glowAt_2554, undefined, t53301, uint32_t(6)); });
}
}
return undefined;
}
Value w3166(const Call& c) { (void)c;  return Value(f3166(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 89567
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27891 = c.fn->held_()[0]; const double w_27892 = num(c.fn->held_()[1]); const Value s2_27894 = c.fn->held_()[2];  Value K2_27912 = c[0]; Value P15_27913 = c[1]; 
return ({ const Value t55568[] = {K2_27912, P15_27913, add(a2_27891, Value((w_27892 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t55569[] = {listed({TX(2098), TX(2076), TX(2099)}), ({ const Value t55570[] = {s2_27894, Value(9.0)}; call(G.hash_29, undefined, t55570, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55569, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2652, undefined, t55568, uint32_t(10)); });
}
// function 90082
Value w3356(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28254 = c.fn->held_()[0];  Value X_28290 = c[0]; 
return ({ const Value t56543[] = {K_28254, X_28290}; call(G.lookAt2_2696, undefined, t56543, uint32_t(2)); });
}
// function 92462
Value w3475(const Call& c) { (void)c;   const double n3_29230 = num(c.fn->held_()[0]); const Value t_29231 = c.fn->held_()[1]; const Value PX_29225 = c.fn->held_()[2]; const double len_29233 = num(c.fn->held_()[3]); const Value K_29221 = c.fn->held_()[4]; const Value PY_29226 = c.fn->held_()[5]; const Value c2_29222 = c.fn->held_()[6]; const Value css11_29224 = c.fn->held_()[7]; const Value f3_29228 = c.fn->held_()[8]; const Value dz_29229 = c.fn->held_()[9]; const Value world_29227 = c.fn->held_()[10];  const Value t59257 = listOf(c[0]); Value X_29248 = element(t59257, 0.0); Value q2_29249 = element(t59257, 1.0); Value k_29250 = element(t59257, 2.0); Value e_29251 = c[1]; 
(void)({ double t59258 = (3.3 + (Jmod(num(e_29251), 3.0) * 1.6)); f3474(X_29248, 60.0, t59258, 0.34, q2_29249, (((0.34 * n3_29230) * num(k_29250)) * num(t_29231)), PX_29225, len_29233, K_29221, PY_29226, c2_29222, css11_29224, f3_29228, dz_29229, world_29227); });
(void)f3474(X_29248, 40.2, 0.06, 0.3, q2_29249, (((0.3 * n3_29230) * num(k_29250)) * num(t_29231)), PX_29225, len_29233, K_29221, PY_29226, c2_29222, css11_29224, f3_29228, dz_29229, world_29227);
return undefined;
}
// build3 95505
Value f3516(Value sc_29563, Value L2_29564, Value out7_29565, Value step3_29566, Value fine_29567) { Globals& G = *now_; 
Value w_29568 = get(sc_29563, NM(32), SITE(37005)); Value S03_29569 = get(out7_29565, NM(81), SITE(37006)); Value S110_29570 = add(S03_29569, get(out7_29565, NM(11), SITE(37007)));
for (Walk t59802(get(out7_29565, NM(83), SITE(37008))); t59802.next();) { Value g_29571 = t59802.now();
{
if (((!equal(get(g_29571, NM(9), SITE(37009)), TX(43)) || less(get(g_29571, NM(82), SITE(37010)), S03_29569, 2)) || less(get(g_29571, NM(81), SITE(37011)), S110_29570, 3))) {
continue;
}
double a2_29572 = Jmax(num(get(g_29571, NM(81), SITE(37012))), num(S03_29569)); double b_29573 = Jmin(num(get(g_29571, NM(82), SITE(37013))), num(S110_29570)); Value l_29574 = listed({Value(a2_29572)});
{ Value s2_29583 = add(S03_29569, step3_29566);
for (; less(s2_29583, Value(b_29573), 0); (void)(s2_29583 = add(s2_29583, step3_29566))) {
if (less(s2_29583, Value((a2_29572 + 0.5)), 1)) {
(void)({ const Value t59804 = l_29574; ({ const Value t59805[] = {s2_29583}; invoke(t59804, NM(5), SITE(37014), t59805, uint32_t(1)); }); });
}
} }
(void)({ const Value t59806 = l_29574; ({ const Value t59807[] = {Value(b_29573)}; invoke(t59806, NM(5), SITE(37015), t59807, uint32_t(1)); }); });
Value C3_29575 = construct(global(NM(369), SITE(37016)), nullptr, uint32_t(0)); Value lo_29578 = Value(function(w3519, "lo", 1, {}, 2)); Value ro_29579 = Value(function(w3520, "ro", 1, {}, 2)); Value roof4_29581 = (less(get(sc_29563, NM(300), SITE(37017)), Value(0.2), 1) ? f3521(({ const Value t59808[] = {G.CON_2886, Value(0.9)}; call(G.dim2_2887, undefined, t59808, uint32_t(2)); }), sc_29563) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_29582 = ({ const Value t59809[] = {G.CON_2886, Value(0.42)}; call(G.dim2_2887, undefined, t59809, uint32_t(2)); });
{ double i_29592 = 0.0;
for (; ({ double t59811 = (i_29592 + 1.0); less(Value(t59811), lengthOf(l_29574, SITE(37018)), 0); }); (i_29592 = (i_29592 + 1.0))) {
{
Value p_29593 = f3517(element(l_29574, i_29592), C3_29575, sc_29563, out7_29565); Value q2_29594 = f3517(element(l_29574, (i_29592 + 1.0)), C3_29575, sc_29563, out7_29565);
(void)f3522(lo_29578, (-0.4), lo_29578, G.ROOF4_2883, shade8_29582, MISSING, L2_29564, p_29593, q2_29594, out7_29565);
(void)({ double t59813 = G.ROOF4_2883; double t59814 = G.ROOF4_2883; f3522(lo_29578, t59813, ro_29579, t59814, ({ const Value t59812[] = {G.CON_2886, Value(0.32)}; call(G.dim2_2887, undefined, t59812, uint32_t(2)); }), MISSING, L2_29564, p_29593, q2_29594, out7_29565); });
(void)({ double t59816 = G.ROOF4_2883; double t59817 = (G.ROOF4_2883 + 1.0); f3522(ro_29579, t59816, ro_29579, t59817, ({ const Value t59815[] = {G.CON_2886, Value(0.8)}; call(G.dim2_2887, undefined, t59815, uint32_t(2)); }), MISSING, L2_29564, p_29593, q2_29594, out7_29565); });
(void)({ Value t59818 = Value(function(w3523, "", 1, {ro_29579}, 2)); double t59819 = G.ROOF4_2883; Value t59820 = Value(function(w3524, "", 1, {ro_29579}, 2)); double t59821 = (G.ROOF4_2883 + 1.0); f3522(t59818, t59819, t59820, t59821, G.CON_2886, MISSING, L2_29564, p_29593, q2_29594, out7_29565); });
(void)({ double t59823 = G.ROOF4_2883; Value t59824 = Value(function(w3525, "", 1, {ro_29579}, 2)); double t59825 = G.ROOF4_2883; f3522(ro_29579, t59823, t59824, t59825, ({ const Value t59822[] = {G.CON_2886, Value(0.3)}; call(G.dim2_2887, undefined, t59822, uint32_t(2)); }), MISSING, L2_29564, p_29593, q2_29594, out7_29565); });
(void)({ Value t59826 = Value(function(w3526, "", 1, {ro_29579}, 2)); double t59827 = (G.ROOF4_2883 + 1.0); Value t59828 = Value(function(w3527, "", 1, {lo_29578}, 2)); double t59829 = (G.TOP4_2884 + 0.3); f3522(t59826, t59827, t59828, t59829, roof4_29581, (less(get(sc_29563, NM(300), SITE(37019)), Value(0.2), 1) ? 3.0 : 0.0), L2_29564, p_29593, q2_29594, out7_29565); });
(void)({ Value t59831 = Value(function(w3528, "", 1, {lo_29578}, 2)); f3522(lo_29578, 0.0, t59831, 0.16, ({ const Value t59830[] = {G.CON_2886, Value(0.5)}; call(G.dim2_2887, undefined, t59830, uint32_t(2)); }), MISSING, L2_29564, p_29593, q2_29594, out7_29565); });
}
} }
for (Walk t59832(listed({get(g_29571, NM(81), SITE(37020)), get(g_29571, NM(82), SITE(37021))})); t59832.next();) { Value s2_29608 = t59832.now();
if ((less(s2_29608, S03_29569, 3) && less(s2_29608, S110_29570, 0))) {
{
Value p_29609 = f3517(s2_29608, C3_29575, sc_29563, out7_29565); Value r_29611 = add(f3520(p_29609), Value(0.4)); double k_29612 = f3519(p_29609);
(void)({ double t59833 = G.ROOF4_2883; double t59834 = G.ROOF4_2883; double t59835 = (G.ROOF4_2883 + 1.0); double t59836 = (G.TOP4_2884 + 0.1); f3529((k_29612 - 0.5), t59833, r_29611, t59834, t59835, t59836, G.CON_2886, L2_29564, p_29609, out7_29565); });
(void)({ double t59837 = G.ROOF4_2883; double t59838 = G.ROOF4_2883; f3529((k_29612 - 0.5), (-1.0), Value(k_29612), (-1.0), t59837, t59838, G.CON_2886, L2_29564, p_29609, out7_29565); });
(void)({ double t59840 = (G.TOP4_2884 + 0.5); double t59841 = (G.TOP4_2884 + 3.6); f3529((k_29612 - 7.0), (-1.0), Value((k_29612 - 0.5)), (-1.0), t59840, t59841, ({ const Value t59839[] = {G.CON_2886, Value(0.94)}; call(G.dim2_2887, undefined, t59839, uint32_t(2)); }), L2_29564, p_29609, out7_29565); });
(void)({ double t59842 = (num(r_29611) - 0.6); double t59843 = G.ROOF4_2883; double t59844 = G.ROOF4_2883; f3529(t59842, 0.0, r_29611, 0.0, t59843, t59844, G.CON_2886, L2_29564, p_29609, out7_29565); });
}
}
}
if (!truthy(fine_29567)) {
continue;
}
{ double s2_29620 = ({ double t59847 = std::ceil((a2_29572 / G.BAY2_2885)); (t59847 * G.BAY2_2885); });
for (; (s2_29620 < b_29573); (void)(s2_29620 = ({ double t59845 = s2_29620; (t59845 + G.BAY2_2885); }))) {
{
Value p_29621 = f3517(Value(s2_29620), C3_29575, sc_29563, out7_29565);
(void)({ const Value t59848 = sc_29563; ({ const Value t59849[] = {L2_29564, p_29621, Value(function(w3530, "", 3, {out7_29565}, 2)), add(f3520(p_29621), Value(0.2)), Value(0.44), Value(G.ROOF4_2883), Value(0.55), G.CON_2886}; invoke(t59848, NM(849), SITE(37022), t59849, uint32_t(8)); }); });
(void)({ const Value t59850 = L2_29564; ({ const Value t59851[] = {f3518(p_29621, Value((f3519(p_29621) + 0.03)), 0.0, out7_29565), ({ Value t59852 = f3517(Value(Jmin(b_29573, (s2_29620 + 0.5))), C3_29575, sc_29563, out7_29565); f3518(t59852, Value((f3519(p_29621) + 0.03)), 0.0, out7_29565); }), ({ Value t59853 = f3517(Value(Jmin(b_29573, (s2_29620 + 0.5))), C3_29575, sc_29563, out7_29565); double t59854 = (f3519(p_29621) + 0.03); f3518(t59853, Value(t59854), G.ROOF4_2883, out7_29565); }), ({ double t59855 = (f3519(p_29621) + 0.03); f3518(p_29621, Value(t59855), G.ROOF4_2883, out7_29565); }), ({ const Value t59856[] = {G.CON_2886, Value(0.54)}; call(G.dim2_2887, undefined, t59856, uint32_t(2)); }), Value(3.0)}; invoke(t59850, NM(1588), SITE(37023), t59851, uint32_t(6)); }); });
double y_29622 = (G.ROOF4_2883 - 0.05);
for (Walk t59857(listed({listed({Value(f3519(p_29621)), f3520(p_29621)})})); t59857.next();) { const Value t59858 = listOf(t59857.now()); Value o_29626 = element(t59858, 0.0); Value e_29627 = element(t59858, 1.0);
(void)({ const Value t59859 = L2_29564; ({ const Value t59860[] = {f3518(p_29621, o_29626, (y_29622 - 0.28), out7_29565), f3518(p_29621, e_29627, (y_29622 - 0.28), out7_29565), f3518(p_29621, e_29627, y_29622, out7_29565), f3518(p_29621, o_29626, y_29622, out7_29565), ({ const Value t59861[] = {G.CON_2886, Value(0.46)}; call(G.dim2_2887, undefined, t59861, uint32_t(2)); }), Value(3.0)}; invoke(t59859, NM(1588), SITE(37024), t59860, uint32_t(6)); }); });
}
}
} }
{ double s2_29628 = (std::ceil((a2_29572 / 14.0)) * 14.0);
for (; (s2_29628 < b_29573); (void)(s2_29628 = (s2_29628 + 14.0))) {
{
Value p_29629 = f3517(Value(s2_29628), C3_29575, sc_29563, out7_29565); double o_29630 = ((-num(get(p_29629, NM(1628), SITE(37025)))) + 1.4);
(void)({ const Value t59863 = L2_29564; ({ const Value t59864[] = {f3518(p_29629, Value((o_29630 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29565), f3518(p_29629, Value((o_29630 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29565), ({ Value t59865 = f3517(Value(Jmin(b_29573, (s2_29628 + 1.4))), C3_29575, sc_29563, out7_29565); f3518(t59865, Value((o_29630 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29565); }), ({ Value t59866 = f3517(Value(Jmin(b_29573, (s2_29628 + 1.4))), C3_29575, sc_29563, out7_29565); f3518(t59866, Value((o_29630 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29565); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t59863, NM(1588), SITE(37026), t59864, uint32_t(6)); }); });
(void)({ const Value t59867 = get(out7_29565, NM(218), SITE(37027)); ({ const Value t59868[] = {made(SHAPE(549), {f3518(p_29629, Value(o_29630), (G.ROOF4_2883 - 0.4), out7_29565), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3518(p_29629, Value((o_29630 + 1.5)), 0.05, out7_29565)})}; invoke(t59867, NM(5), SITE(37028), t59868, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// at11 95516
Value f3518(Value p_29586, Value o_29587, double h4_29588, Value out7_29565) { 
return listed({({ Value t59875 = get(p_29586, NM(0), SITE(37032)); add(t59875, Value((num(get(p_29586, NM(99), SITE(37033))) * num(o_29587)))); }), Value(({ Value t59876 = add(get(p_29586, NM(176), SITE(37034)), Value(h4_29588)); (num(t59876) - num(get(out7_29565, NM(33), SITE(37035)))); })), ({ Value t59877 = get(p_29586, NM(74), SITE(37036)); add(t59877, Value((num(get(p_29586, NM(86), SITE(37037))) * num(o_29587)))); })});
}
// function 97963
Value w3581(const Call& c) { Globals& G = *now_; (void)c;   const Value x_30062 = c.fn->held_()[0]; const double d_30063 = num(c.fn->held_()[1]);  Value q2_30064 = c[0]; 
return (less(({ const Value t60874[] = {Value((num(element(q2_30064, 0.0)) - num(x_30062)))}; call(G.abs10_2978, undefined, t60874, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_30064, 0.0), Value(d_30063)), element(q2_30064, 1.0)}) : q2_30064);
}
// function 98066
Value w3590(const Call& c) { (void)c;     Value q2_30096 = c[0]; 
return get(q2_30096, NM(169), SITE(38008));
}
// slope2 98750
Value f3705(double dx_30715, double dz_30716, Value swim2_30648, Value i_30644, double lat2_30666, Value sc_30643, Value out7_30645, Value sg_30651, double cs2_30660, double sn_30661) { Globals& G = *now_; 
return ({ const Value t61931[] = {Value((({ Value t61932 = f3703(Value(dx_30715), Value(dz_30716), swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661); (num(t61932) - num(f3703(Value((-dx_30715)), Value((-dz_30716)), swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t61931, uint32_t(3)); });
}
// function 102355
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31780 = c.fn->held_()[0]; const Value len_31791 = c.fn->held_()[1];  Value a2_32075 = c[0]; 
return Value(less(({ const Value t64303[] = {get(E2_31780, NM(418), SITE(40111)), Value((num(get(a2_32075, NM(0), SITE(40112))) / num(len_31791)))}; call(G.line4_3155, undefined, t64303, uint32_t(2)); }), Value(0.8), 0));
}
// function 102445
Value w3957(const Call& c) { (void)c;   const Value skin2_32018 = c.fn->held_()[0];  Value p_32167 = c[0]; 
return Value(({ Value t64441 = get(skin2_32018, NM(38), SITE(40163)); (num(t64441) - num(element(p_32167, 1.0))); }));
}
// function 125918
Value w4142(const Call& c) { Globals& G = *now_; (void)c;     Value n3_33127 = c[0]; 
return Value(Jround(num(({ const Value t66244[] = {n3_33127, Value(0.0), Value(255.0)}; call(G.clamp14_3700, undefined, t66244, uint32_t(3)); }))));
}
// function 139806
Value w4296(const Call& c) { (void)c;   Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_34080 = c.fn->held_()[1]; const Value c2_34077 = c.fn->held_()[2]; const Value k_34078 = c.fn->held_()[3]; const Value s2_34076 = c.fn->held_()[4]; const Value off3_34082 = c.fn->held_()[5];  Value f3_34088 = c[0]; 
return ({ const Value t68226[] = {get(element(get(q2_34080, NM(127), SITE(42422)), f3_34088), NM(18), SITE(42423)), listed({TX(1091), get(c2_34077, NM(1), SITE(42424)), k_34078, f3_34088}), made(SHAPE(641), {get(element(get(q2_34080, NM(127), SITE(42425)), f3_34088), NM(452), SITE(42426)), get(element(get(q2_34080, NM(127), SITE(42427)), f3_34088), NM(451), SITE(42428)), (less(lengthOf(f4304(s2_34076), SITE(42429)), Value(1.0), 1) ? TX(2682) : off3_34082)})}; call(ch2_33896->v, undefined, t68226, uint32_t(3)); });
}
// price 139835
Value w4376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34282 = c[0]; 
return Value((equal(({ Value t68757; t68757 = ({ const Value t68758 = get(s2_34282, NM(735), SITE(42945)); if (t68758.none()) goto L68756; get(t68758, NM(107), SITE(42946)); }); L68756: t68757; }), TX(2592)) ? (-num(get(({ Value t68755 = G.DOOMED_162; element(t68755, get(get(get(s2_34282, NM(1815), SITE(42941)), NM(1818), SITE(42942)), NM(107), SITE(42943))); }), NM(452), SITE(42944)))) : 0.0));
}
// atThePump 140374
Value f4420(Value s2_34445, Value car3_34446) { Globals& G = *now_; 
Value now3_34447 = ({ const Value t69233[] = {s2_34445}; call(G.stamp2_4243, undefined, t69233, uint32_t(1)); }); Value about2_34448 = ({ const Value t69236 = ({ const Value t69234 = global(NM(2), SITE(43306)); ({ const Value t69235[] = {G.RIVALS_4204}; invoke(t69234, NM(415), SITE(43307), t69235, uint32_t(1)); }); }); ({ const Value t69237[] = {Value(function(w4421, "", 1, {s2_34445, now3_34447}, 2))}; invoke(t69236, NM(4), SITE(43308), t69237, uint32_t(1)); }); }); Value l_34449 = Value(array());
if ((((!truthy(get(car3_34446, NM(1842), SITE(43309))) && !truthy(get(s2_34445, NM(1888), SITE(43310)))) && !truthy(get(s2_34445, NM(1889), SITE(43311)))) && less(get(s2_34445, NM(1849), SITE(43312)), Value(0.0), 1))) {
{
Value id_34453 = ({ const Value t69238[] = {s2_34445, ({ const Value t69239 = about2_34448; ({ const Value t69240[] = {Value(function(w4422, "", 1, {s2_34445, now3_34447, car3_34446}, 2))}; invoke(t69239, NM(4), SITE(43313), t69240, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69238, uint32_t(2)); });
if (truthy(id_34453)) {
(void)({ const Value t69241 = l_34449; ({ const Value t69242[] = {made(SHAPE(683), {TX(2815), id_34453, f4454(s2_34445, id_34453, car3_34446)})}; invoke(t69241, NM(5), SITE(43314), t69242, uint32_t(1)); }); });
}
}
}
{
Value id_34456 = ({ const Value t69243[] = {s2_34445, ({ const Value t69244 = about2_34448; ({ const Value t69245[] = {Value(function(w4424, "", 1, {s2_34445}, 2))}; invoke(t69244, NM(4), SITE(43315), t69245, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69243, uint32_t(2)); });
if (truthy(id_34456)) {
(void)({ const Value t69246 = l_34449; ({ const Value t69247[] = {made(SHAPE(684), {TX(2816), id_34456})}; invoke(t69246, NM(5), SITE(43316), t69247, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_34445, NM(385), SITE(43317)), SITE(43318)), Value(2.0), 0)) {
{
Value j_34458 = f4414(s2_34445, undefined);
if (truthy(j_34458)) {
(void)({ const Value t69248 = l_34449; ({ const Value t69249[] = {made(SHAPE(685), {TX(2817), j_34458})}; invoke(t69248, NM(5), SITE(43319), t69249, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_34445, NM(1654), SITE(43320)), SITE(43321)), Value(7.0), 0)) {
{
Value i_34459 = ({ const Value t69250[] = {s2_34445, ({ const Value t69255 = ({ const Value t69253 = ({ const Value t69251 = global(NM(2), SITE(43322)); ({ const Value t69252[] = {G.CARS3_4161}; invoke(t69251, NM(415), SITE(43323), t69252, uint32_t(1)); }); }); ({ const Value t69254[] = {global(NM(1012), SITE(43324))}; invoke(t69253, NM(41), SITE(43325), t69254, uint32_t(1)); }); }); ({ const Value t69256[] = {Value(function(w4425, "", 1, {s2_34445}, 2))}; invoke(t69255, NM(4), SITE(43326), t69256, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69250, uint32_t(2)); }); Value c2_34460 = f4441(s2_34445, i_34459, undefined);
(void)({ const Value t69259 = ({ const Value t69257[] = {Value(({ double t69258 = (f4395(get(c2_34460, NM(898), SITE(43327))) * 0.97); Jmax(t69258, (num(get(c2_34460, NM(492), SITE(43328))) * 0.9)); }))}; call(G.round52_4151, undefined, t69257, uint32_t(1)); }); set(c2_34460, NM(492), t69259, SITE(43329)); t69259; });
(void)({ const Value t69260 = TX(2818); set(c2_34460, NM(1909), t69260, SITE(43330)); t69260; });
(void)({ const Value t69261 = TX(2819); set(c2_34460, NM(127), t69261, SITE(43331)); t69261; });
(void)({ const Value t69262 = add(now3_34447, Value(1.0)); set(c2_34460, NM(837), t69262, SITE(43332)); t69262; });
(void)({ const Value t69263 = l_34449; ({ const Value t69264[] = {made(SHAPE(686), {TX(2820), c2_34460})}; invoke(t69263, NM(5), SITE(43333), t69264, uint32_t(1)); }); });
}
}
if (less(({ const Value t69265 = get(car3_34446, NM(1863), SITE(43334)); truthy(t69265) ? t69265 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t69266 = l_34449; ({ const Value t69267[] = {made(SHAPE(137), {TX(2821)})}; invoke(t69266, NM(5), SITE(43335), t69267, uint32_t(1)); }); });
}
if (truthy(({ const Value t69272 = ({ const Value t69270 = ({ const Value t69268[] = {car3_34446}; call(G.hornOf_4257, undefined, t69268, uint32_t(1)); }); !truthy(t69270) ? t69270 : Value(less(get(({ const Value t69269[] = {get(car3_34446, NM(753), SITE(43336))}; call(G.hornAt_4256, undefined, t69269, uint32_t(1)); }), NM(452), SITE(43337)), Value(60.0), 3)); }); !truthy(t69272) ? t69272 : Value(!truthy(({ Value t69271 = get(s2_34445, NM(1815), SITE(43338)); element(t69271, add(TX(302), get(s2_34445, NM(368), SITE(43339)))); }))); }))) {
(void)({ const Value t69273 = l_34449; ({ const Value t69274[] = {made(SHAPE(137), {TX(2822)}), made(SHAPE(137), {TX(2822)})}; invoke(t69273, NM(5), SITE(43340), t69274, uint32_t(2)); }); });
}
Value q2_34450 = ({ const Value t69275[] = {s2_34445, l_34449}; call(G.pick4_4155, undefined, t69275, uint32_t(2)); });
if (!truthy(q2_34450)) {
return undefined;
}
Value r_34451 = ({ Value t69276 = G.RIVALS_4204; element(t69276, get(q2_34450, NM(1), SITE(43341))); });
(void)({ const Value t69292 = ({ Obj* t69277 = object(6); copyInto(t69277, q2_34450); t69277->put(NM(1), ({ const Value t69278 = get(q2_34450, NM(1), SITE(43342)); truthy(t69278) ? t69278 : null; })); t69277->put(NM(1829), ({ Value t69282 = made(SHAPE(687), {glue({({ Value t69280; t69280 = ({ const Value t69281 = r_34451; if (t69281.none()) goto L69279; get(t69281, NM(86), SITE(43343)); }); L69279: t69280; }), TX(2823)}), TX(2824), TX(2825), TX(2826), TX(2827), TX(2828)}); element(t69282, get(q2_34450, NM(107), SITE(43344))); })); t69277->put(NM(60), ({ const Value t69283 = made(SHAPE(687), {Value(function(w4426, "prace", 0, {r_34451, q2_34450}, 2)), Value(function(w4427, "ptip", 0, {r_34451}, 2)), Value(function(w4428, "pjob", 0, {q2_34450}, 2)), Value(function(w4429, "pcar", 0, {q2_34450}, 2)), Value(function(w4430, "phood", 0, {}, 2)), Value(function(w4431, "phorn", 0, {car3_34446}, 2))}); const Value t69284 = element(t69283, get(q2_34450, NM(107), SITE(43345))); call(t69284, t69283, nullptr, uint32_t(0)); })); t69277->put(NM(100), ({ Value t69290 = made(SHAPE(687), {listed({TX(2829), TX(2830)}), listed({TX(2831), glue({TX(2832), ({ Value t69286; t69286 = element(({ const Value t69288 = ({ const Value t69287 = r_34451; if (t69287.none()) goto L69285; get(t69287, NM(86), SITE(43346)); }); ({ const Value t69289[] = {TX(183)}; invoke(t69288, NM(45), SITE(43347), t69289, uint32_t(1)); }); }), 0.0); L69285: t69286; }), TX(2833)})}), listed({TX(2834), TX(2835)}), listed({TX(2836), TX(2837)}), listed({TX(2838), TX(2839)}), listed({TX(2840), TX(2841)})}); element(t69290, get(q2_34450, NM(107), SITE(43348))); })); t69277->put(NM(169), ({ Value t69291 = made(SHAPE(687), {listed({TX(2842), TX(2843)}), listed({TX(2844), TX(2843)}), listed({TX(2845), TX(2843)}), listed({TX(2846), TX(2843)}), listed({TX(2846), TX(2847)}), listed({TX(2848), TX(2843)})}); element(t69291, get(q2_34450, NM(107), SITE(43349))); })); Value{t69277}; }); set(s2_34445, NM(735), t69292, SITE(43350)); t69292; });
return undefined;
}
// function 141671
Value w4481(const Call& c) { (void)c;   const Value out7_34663 = c.fn->held_()[0];  Value g_34664 = c[0]; Value k_34665 = c[1]; 
return ({ const Value t70024 = out7_34663; ({ const Value t70025[] = {add(TX(3035), k_34665)}; invoke(t70024, NM(5), SITE(44022), t70025, uint32_t(1)); }); });
}
// view9 142627
Value w4605(const Call& c) { Globals& G = *now_; (void)c;     Value s2_35045 = c[0]; Value t71678 = c[1]; if (t71678.undef()) t71678 = TX(2716); Value screen5_35046 = t71678; Value arg_35047 = c[2]; 
Value v_35048 = (truthy(get(s2_35045, NM(1900), SITE(45781))) ? ({ const Value t71679 = G.V2_4365; ({ const Value t71680[] = {s2_35045}; invoke(t71679, NM(1900), SITE(45772), t71680, uint32_t(1)); }); }) : (truthy(get(s2_35045, NM(454), SITE(45780))) ? ({ const Value t71681 = G.V2_4365; ({ const Value t71682[] = {s2_35045}; invoke(t71681, NM(1309), SITE(45773), t71682, uint32_t(1)); }); }) : (truthy(get(s2_35045, NM(1899), SITE(45779))) ? (equal(get(get(s2_35045, NM(1899), SITE(45776)), NM(1681), SITE(45777)), TX(494)) ? ({ const Value t71683 = G.V2_4365; ({ const Value t71684[] = {s2_35045}; invoke(t71683, NM(195), SITE(45774), t71684, uint32_t(1)); }); }) : ({ const Value t71685 = G.V2_4365; ({ const Value t71686[] = {s2_35045}; invoke(t71685, NM(2023), SITE(45775), t71686, uint32_t(1)); }); })) : ({ const Value t71688 = ({ const Value t71687 = element(G.V2_4365, screen5_35046); truthy(t71687) ? t71687 : get(G.V2_4365, NM(1789), SITE(45778)); }); ({ const Value t71689[] = {s2_35045, arg_35047}; call(t71688, undefined, t71689, uint32_t(2)); }); }))));
(void)({ const Value t71691 = v_35048; Value t71690 = get(t71691, NM(1846), SITE(45782)); if (!truthy(t71690)) { t71690 = ({ const Value t71692[] = {s2_35045}; call(G.base8_4363, undefined, t71692, uint32_t(1)); }); set(t71691, NM(1846), t71690, SITE(45783)); } t71690; });
(void)({ const Value t71694 = v_35048; Value t71693 = get(t71694, NM(1847), SITE(45784)); if (!truthy(t71693)) { t71693 = Value(array()); set(t71694, NM(1847), t71693, SITE(45785)); } t71693; });
for (Walk t71695(get(v_35048, NM(1847), SITE(45786))); t71695.next();) { Value g_35049 = t71695.now();
(void)({ const Value t71698 = ({ const Value t71696 = get(g_35049, NM(1843), SITE(45787)); ({ const Value t71697[] = {Value(function(w4606, "", 1, {s2_35045}, 2))}; invoke(t71696, NM(41), SITE(45788), t71697, uint32_t(1)); }); }); set(g_35049, NM(1843), t71698, SITE(45789)); t71698; });
}
return v_35048;
}
// function 144760
Value w4750(const Call& c) { (void)c;   const Value w_35615 = c.fn->held_()[0]; const Value k_35612 = c.fn->held_()[1];  Value p2_35632 = c[0]; 
return ({ const Value t72960 = p2_35632; ({ const Value t72961[] = {Value(0.0), Value(0.0), Value((num(w_35615) / num(k_35612))), Value(0.14), TX(3681)}; invoke(t72960, NM(97), SITE(46562), t72961, uint32_t(5)); }); });
}
// function 145813
Value w4849(const Call& c) { (void)c;   const double W6_35910 = num(c.fn->held_()[0]); const Value dim6_35898 = c.fn->held_()[1]; const Value D9_35896 = c.fn->held_()[2];  Value p2_35977 = c[0]; 
(void)({ const Value t73866 = p2_35977; ({ const Value t73867[] = {Value((-0.7)), Value(0.0), Value((W6_35910 + 1.4)), Value(2.62), ({ const Value t73868[] = {get(D9_35896, NM(310), SITE(47038))}; call(dim6_35898, undefined, t73868, uint32_t(1)); })}; invoke(t73866, NM(97), SITE(47039), t73867, uint32_t(5)); }); });
(void)({ const Value t73869 = p2_35977; ({ const Value t73870[] = {Value((-0.8)), Value(2.62), Value((W6_35910 + 1.6)), Value(0.14), ({ const Value t73871[] = {TX(3841)}; call(dim6_35898, undefined, t73871, uint32_t(1)); })}; invoke(t73869, NM(97), SITE(47040), t73870, uint32_t(5)); }); });
for (Walk t73872(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t73872.next();) { const Value t73873 = listOf(t73872.now()); Value n3_35978 = element(t73873, 0.0); Value a2_35979 = element(t73873, 1.0);
{
(void)({ const Value t73874 = p2_35977; ({ const Value t73875[] = {Value((num(a2_35979) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t73876[] = {TX(3842)}; call(dim6_35898, undefined, t73876, uint32_t(1)); })}; invoke(t73874, NM(97), SITE(47041), t73875, uint32_t(5)); }); });
(void)({ const Value t73877 = p2_35977; ({ const Value t73878[] = {a2_35979, Value(0.02), Value(1.66), Value(2.03), ({ const Value t73879[] = {element(listed({TX(3843), get(D9_35896, NM(826), SITE(47042)), TX(3844)}), n3_35978)}; call(dim6_35898, undefined, t73879, uint32_t(1)); })}; invoke(t73877, NM(97), SITE(47043), t73878, uint32_t(5)); }); });
{ double y_35980 = 0.16;
for (; (y_35980 < 2.0); (void)(y_35980 = (y_35980 + 0.16))) {
(void)({ const Value t73881 = p2_35977; ({ const Value t73882[] = {listed({listed({a2_35979, Value(y_35980)}), listed({add(a2_35979, Value(1.66)), Value(y_35980)})}), TX(3845), Value(0.012)}; invoke(t73881, NM(156), SITE(47044), t73882, uint32_t(3)); }); });
} }
(void)({ const Value t73883 = p2_35977; ({ const Value t73884[] = {add(a2_35979, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t73885[] = {TX(2431)}; call(dim6_35898, undefined, t73885, uint32_t(1)); })}; invoke(t73883, NM(97), SITE(47045), t73884, uint32_t(5)); }); });
if (!equal(n3_35978, Value(1.0))) {
(void)({ const Value t73886 = p2_35977; ({ const Value t73887[] = {Value(toStr(add(Value(16.0), n3_35978))), add(a2_35979, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t73888[] = {TX(3846)}; call(dim6_35898, undefined, t73888, uint32_t(1)); })}; invoke(t73886, NM(93), SITE(47046), t73887, uint32_t(5)); }); });
}
}
}
(void)({ const Value t73889 = p2_35977; ({ const Value t73890[] = {TX(3847), Value(2.4), Value(1.62), Value(0.1), ({ const Value t73891[] = {TX(3846)}; call(dim6_35898, undefined, t73891, uint32_t(1)); })}; invoke(t73889, NM(93), SITE(47047), t73890, uint32_t(5)); }); });
(void)({ const Value t73892 = p2_35977; ({ const Value t73893[] = {TX(3848), Value(2.4), Value(1.5), Value(0.1), ({ const Value t73894[] = {TX(3849)}; call(dim6_35898, undefined, t73894, uint32_t(1)); })}; invoke(t73892, NM(93), SITE(47048), t73893, uint32_t(5)); }); });
return undefined;
}
// function 145880
Value w4856(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35998 = c[0]; 
(void)({ const Value t73995 = p2_35998; ({ const Value t73996[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t73997[] = {TX(3547)}; call(dim6_35898, undefined, t73997, uint32_t(1)); }), Value(0.04)}; invoke(t73995, NM(156), SITE(47082), t73996, uint32_t(3)); }); });
(void)({ const Value t73998 = p2_35998; ({ const Value t73999[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t74000[] = {TX(3547)}; call(dim6_35898, undefined, t74000, uint32_t(1)); }), Value(0.04)}; invoke(t73998, NM(156), SITE(47083), t73999, uint32_t(3)); }); });
(void)({ const Value t74001 = p2_35998; ({ const Value t74002[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t74003[] = {TX(3870)}; call(dim6_35898, undefined, t74003, uint32_t(1)); }), G.INK12_4511, Value(0.02)}; invoke(t74001, NM(97), SITE(47084), t74002, uint32_t(7)); }); });
(void)({ const Value t74004 = p2_35998; ({ const Value t74005[] = {TX(3871), Value(0.4), Value(1.06), Value(0.1), TX(3872)}; invoke(t74004, NM(93), SITE(47085), t74005, uint32_t(5)); }); });
(void)({ const Value t74006 = p2_35998; ({ const Value t74007[] = {TX(3873), Value(0.4), Value(0.9), Value(0.07), TX(3872)}; invoke(t74006, NM(93), SITE(47086), t74007, uint32_t(5)); }); });
(void)({ const Value t74008 = p2_35998; ({ const Value t74009[] = {TX(3874), Value(0.4), Value(0.77), Value(0.07), TX(3872)}; invoke(t74008, NM(93), SITE(47087), t74009, uint32_t(5)); }); });
(void)({ const Value t74010 = p2_35998; ({ const Value t74011[] = {TX(3875), Value(0.4), Value(0.64), Value(0.07), TX(3823)}; invoke(t74010, NM(93), SITE(47088), t74011, uint32_t(5)); }); });
return undefined;
}
// function 145889
Value w4857(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35999 = c[0]; 
for (Walk t74012(listed({Value(0.04), Value(2.12)})); t74012.next();) { Value a2_36000 = t74012.now();
(void)({ const Value t74013 = p2_35999; ({ const Value t74014[] = {a2_36000, Value(0.0), Value(0.05), Value(2.05), ({ const Value t74015[] = {TX(2431)}; call(dim6_35898, undefined, t74015, uint32_t(1)); })}; invoke(t74013, NM(97), SITE(47089), t74014, uint32_t(5)); }); });
}
(void)({ const Value t74016 = p2_35999; ({ const Value t74017[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t74018[] = {TX(3876)}; call(dim6_35898, undefined, t74018, uint32_t(1)); })}; invoke(t74016, NM(571), SITE(47090), t74017, uint32_t(2)); }); });
{ double a2_36001 = (-0.1);
for (; (a2_36001 < 2.2); (void)(a2_36001 = (a2_36001 + 0.3))) {
(void)({ const Value t74020 = p2_35999; ({ const Value t74021[] = {listed({listed({Value(a2_36001), Value(1.98)}), listed({Value((a2_36001 + 0.3)), Value(1.98)}), listed({Value((a2_36001 + 0.15)), Value(1.84)})}), ({ const Value t74022[] = {TX(3876)}; call(dim6_35898, undefined, t74022, uint32_t(1)); }), G.INK12_4511, Value(0.008)}; invoke(t74020, NM(571), SITE(47091), t74021, uint32_t(4)); }); });
} }
(void)({ const Value t74023 = p2_35999; ({ const Value t74024[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t74025[] = {TX(3877)}; call(dim6_35898, undefined, t74025, uint32_t(1)); })}; invoke(t74023, NM(97), SITE(47092), t74024, uint32_t(5)); }); });
for (Walk t74026(listed({Value(0.45), Value(1.6)})); t74026.next();) { Value a2_36002 = t74026.now();
(void)({ const Value t74027 = p2_35999; ({ const Value t74028[] = {listed({listed({a2_36002, Value(0.0)}), listed({a2_36002, Value(0.72)})}), ({ const Value t74029[] = {TX(2407)}; call(dim6_35898, undefined, t74029, uint32_t(1)); }), Value(0.03)}; invoke(t74027, NM(156), SITE(47093), t74028, uint32_t(3)); }); });
}
(void)({ const Value t74030 = p2_35999; ({ const Value t74031[] = {Value(1.2), Value(0.77), Value(function(w4858, "", 1, {}, 2))}; invoke(t74030, NM(404), SITE(47094), t74031, uint32_t(3)); }); });
(void)({ const Value t74032 = p2_35999; ({ const Value t74033[] = {Value(0.8), Value(0.77), Value(function(w4859, "", 1, {}, 2))}; invoke(t74032, NM(404), SITE(47095), t74033, uint32_t(3)); }); });
(void)({ const Value t74034 = p2_35999; ({ const Value t74035[] = {Value(1.75), Value(0.31), Value(function(w4860, "", 1, {dim6_35898}, 2))}; invoke(t74034, NM(404), SITE(47096), t74035, uint32_t(3)); }); });
return undefined;
}
// function 145913
Value w4862(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value D9_35896 = c.fn->held_()[1]; const Value s2_35887 = c.fn->held_()[2];  Value p2_36007 = c[0]; 
(void)({ const Value t74059 = p2_36007; ({ const Value t74060[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t74059, NM(281), SITE(47106), t74060, uint32_t(3)); }); });
(void)({ const Value t74061 = p2_36007; ({ const Value t74062[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t74063[] = {TX(3882)}; call(dim6_35898, undefined, t74063, uint32_t(1)); })}; invoke(t74061, NM(571), SITE(47107), t74062, uint32_t(2)); }); });
(void)({ const Value t74064 = p2_36007; ({ const Value t74065[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t74066[] = {TX(3883)}; call(dim6_35898, undefined, t74066, uint32_t(1)); })}; invoke(t74064, NM(571), SITE(47108), t74065, uint32_t(2)); }); });
(void)({ const Value t74067 = p2_36007; ({ const Value t74068[] = {Value(0.1), Value(0.08), Value(0.08), TX(2480)}; invoke(t74067, NM(80), SITE(47109), t74068, uint32_t(4)); }); });
(void)({ const Value t74069 = p2_36007; ({ const Value t74070[] = {get(D9_35896, NM(1192), SITE(47110)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t74071[] = {TX(3872)}; call(dim6_35898, undefined, t74071, uint32_t(1)); })}; invoke(t74069, NM(93), SITE(47111), t74070, uint32_t(5)); }); });
(void)({ const Value t74072 = p2_36007; ({ const Value t74073[] = {(truthy(get(s2_35887, NM(2081), SITE(47112))) ? TX(3884) : TX(3885)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t74074[] = {TX(3872)}; call(dim6_35898, undefined, t74074, uint32_t(1)); })}; invoke(t74072, NM(93), SITE(47113), t74073, uint32_t(5)); }); });
return undefined;
}
// function 148509
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36966 = c.fn->held_()[0]; const Value n3_36967 = c.fn->held_()[1]; const Value c2_36965 = c.fn->held_()[2];  Value p3_36988 = c[0]; 
return ({ const Value t76309[] = {p3_36988, get(G14_36966, NM(78), SITE(48470)), n3_36967, Value(0.4), get(c2_36965, NM(990), SITE(48471))}; call(G.wheel4_3722, undefined, t76309, uint32_t(5)); });
}
// function 148566
Value w5183(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37027 = c.fn->held_()[0];  Value p3_37037 = c[0]; 
return ({ const Value t76392[] = {p3_37037, made(SHAPE(885), {Value(less(t_37027, Value(2.3), 1)), Value((num(t_37027) * 5.0))})}; call(G.turbo_3737, undefined, t76392, uint32_t(2)); });
}
// function 148636
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37100 = c.fn->held_()[0];  Value p2_37109 = c[0]; 
return ({ const Value t76499[] = {p2_37109, made(SHAPE(885), {Value(less(t_37100, Value(2.18), 1)), Value((less(t_37100, Value(2.1), 0) ? (num(t_37100) * 9.0) : (num(t_37100) * 3.0)))})}; call(G.turbo_3737, undefined, t76499, uint32_t(2)); });
}
// patch3 148737
Value f5223(Value c2_37181) { Globals& G = *now_; 
if (truthy(({ const Value t76618 = ({ const Value t76615 = G.NOSTEEL_4650; ({ const Value t76616[] = {({ const Value t76617[] = {get(get(c2_37181, NM(398), SITE(48636)), NM(78), SITE(48637))}; call(G.bodyOf_158, undefined, t76617, uint32_t(1)); })}; invoke(t76615, NM(10), SITE(48638), t76616, uint32_t(1)); }); }); truthy(t76618) ? t76618 : get(get(c2_37181, NM(398), SITE(48639)), NM(1140), SITE(48640)); }))) {
return f5220(c2_37181);
}
const Value t76619 = c2_37181; needObject(t76619); Value G14_37182 = get(t76619, NM(398), SITE(48641)); Value wx_37183 = add(get(G14_37182, NM(99), SITE(48642)), Value(0.1)); Value wy_37184 = add(get(G14_37182, NM(503), SITE(48643)), Value(0.07)); double mx_37185 = (num(wx_37183) - 0.62);
return made(SHAPE(760), {TX(440), listed({wx_37183, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37181, NM(877), SITE(48644)), TX(440)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4241), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5224, "at", 1, {wx_37183, c2_37181, Value(mx_37185), wy_37184}, 0))});
}
Value w5223(const Call& c) { (void)c;  return Value(f5223(c[0])); }
// newRun 156607
Value f5393() { Globals& G = *now_; 
(void)f5392(undefined);
(void)({ const bool t77996 = false; set(G.S36_4984, NM(1647), Value(t77996), SITE(49815)); t77996; });
(void)({ Value t77999 = G.S36_4984; ({ const Value t77998 = made(SHAPE(956), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t77997[] = {get(G.S36_4984, NM(78), SITE(49816))}; call(G.bestKey_4986, undefined, t77997, uint32_t(1)); })}); set(t77999, NM(304), t77998, SITE(49817)); t77998; }); });
(void)f5398(false);
(void)({ const Value t78000[] = {TX(26)}; call(G.say3_6180, undefined, t78000, uint32_t(1)); });
(void)f5394();
(void)({ Value t78002 = G.S36_4984; ({ const Value t78001 = Value(object()); set(t78002, NM(2201), t78001, SITE(49818)); t78001; }); });
Value k_37879 = ({ const Value t78003[] = {get(G.S36_4984, NM(78), SITE(49819))}; call(G.track2_4985, undefined, t78003, uint32_t(1)); });
(void)({ const Value t78004 = G.stand6_4967; ({ const Value t78005[] = {made(SHAPE(957), {get(G.S36_4984, NM(78), SITE(49820)), get(k_37879, NM(1668), SITE(49821)), ({ Value t78006 = get(k_37879, NM(1668), SITE(49822)); add(t78006, get(k_37879, NM(2203), SITE(49823))); })})}; invoke(t78004, NM(2108), SITE(49824), t78005, uint32_t(1)); }); });
(void)({ const Value t78007 = G.stand6_4967; ({ const Value t78008[] = {TX(4357)}; invoke(t78007, NM(171), SITE(49825), t78008, uint32_t(1)); }); });
return undefined;
}
// function 223
Value w5495(const Call& c) { (void)c;     Value q2_38159 = c[0]; 
return Value(!equal(q2_38159, TX(26)));
}
// function 2035
Value w5705(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_39149 = c.fn->held_()[0]; const Value red_39156 = c.fn->held_()[1]; const Value ratios_39148 = c.fn->held_()[2]; const Value x_39151 = c.fn->held_()[3]; Box* from3_39162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_39158 = num(c.fn->held_()[5]); const Value w_39152 = c.fn->held_()[6]; const Value h4_39153 = c.fn->held_()[7]; const double foot7_39155 = num(c.fn->held_()[8]);  Value k_39168 = c[0]; Value g_39169 = c[1]; 
Value r12_39170 = ({ const Value t81822 = element(shiftAt_39149, g_39169); !t81822.none() ? t81822 : red_39156; }); double r0_39171 = (truthy(g_39169) ? ({ double t81824 = (num(({ const Value t81823 = element(shiftAt_39149, (num(g_39169) - 1.0)); !t81823.none() ? t81823 : red_39156; })) * num(k_39168)); (t81824 / num(element(ratios_39148, (num(g_39169) - 1.0)))); }) : 0.0); Value a2_39172 = listed({Value(f5703(f5702(Value(r0_39171), k_39168), vmax_39158, w_39152)), Value(f5704(Value(r0_39171), h4_39153, foot7_39155, red_39156))}); Value b_39173 = listed({Value(f5703(f5702(r12_39170, k_39168), vmax_39158, w_39152)), Value(f5704(r12_39170, h4_39153, foot7_39155, red_39156))});
(void)({ const Value t81825 = get(G.C_113, NM(59), SITE(53510)); set(x_39151, NM(131), t81825, SITE(53511)); t81825; });
(void)({ const double t81826 = 1.8; set(x_39151, NM(135), Value(t81826), SITE(53512)); t81826; });
(void)({ const Value t81827 = x_39151; invoke(t81827, NM(132), SITE(53513), nullptr, uint32_t(0)); });
if (truthy(g_39169)) {
{
(void)({ const Value t81828 = x_39151; ({ const Value t81829[] = {Value(f5703(num(from3_39162->v), vmax_39158, w_39152)), Value(f5704(({ const Value t81830 = element(shiftAt_39149, (num(g_39169) - 1.0)); !t81830.none() ? t81830 : red_39156; }), h4_39153, foot7_39155, red_39156))}; invoke(t81828, NM(139), SITE(53514), t81829, uint32_t(2)); }); });
(void)({ const Value t81831 = x_39151; ({ Arr* t81832 = array(1); spread(t81832, a2_39172); const Value t81832r = invoke(t81831, NM(138), SITE(53515), t81832->a, uint32_t(t81832->n)); keep(t81832); t81832r; }); });
}
} else {
(void)({ const Value t81833 = x_39151; ({ Arr* t81834 = array(1); spread(t81834, a2_39172); const Value t81834r = invoke(t81833, NM(139), SITE(53516), t81834->a, uint32_t(t81834->n)); keep(t81834); t81834r; }); });
}
(void)({ const Value t81835 = x_39151; ({ Arr* t81836 = array(1); spread(t81836, b_39173); const Value t81836r = invoke(t81835, NM(138), SITE(53517), t81836->a, uint32_t(t81836->n)); keep(t81836); t81836r; }); });
(void)({ const Value t81837 = x_39151; invoke(t81837, NM(136), SITE(53518), nullptr, uint32_t(0)); });
(void)(from3_39162->v = Value(f5702(r12_39170, k_39168)));
(void)({ const Value t81838[] = {x_39151, Value(toStr(add(g_39169, Value(1.0)))), Value(((num(({ Value t81839 = element(a2_39172, 0.0); add(t81839, element(b_39173, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t81840 = element(a2_39172, 1.0); add(t81840, element(b_39173, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_113, NM(60), SITE(53519)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81838, uint32_t(8)); });
return undefined;
}
// back 2392
Value w5741(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39186 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39377 = c[0]; Value S37_39378 = c[1]; Value D9_39379 = c[2]; 
Value W6_39380 = TX(4950);
(void)({ const Value t82365 = p_39377; ({ const Value t82366[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(231), TX(4951), Value(1.4)}; invoke(t82365, NM(242), SITE(53837), t82366, uint32_t(5)); }); });
(void)({ const Value t82367 = p_39377; ({ const Value t82368[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3852), TX(4815), Value(1.0)}; invoke(t82367, NM(242), SITE(53838), t82368, uint32_t(5)); }); });
for (Walk t82369(listed({Value((-60.0)), Value(60.0)})); t82369.next();) { Value x_39381 = t82369.now();
(void)({ const Value t82370 = p_39377; ({ const Value t82371[] = {x_39381, Value((-14.0)), Value(58.6), TX(4885), TX(4952)}; invoke(t82370, NM(650), SITE(53839), t82371, uint32_t(5)); }); });
}
for (Walk t82372(get(self, NM(76), SITE(53840))); t82372.next();) { Value x_39382 = t82372.now();
(void)({ const Value t82373 = p_39377; ({ const Value t82374[] = {x_39382, Value(26.0), Value(23.0), TX(4885), TX(4952)}; invoke(t82373, NM(650), SITE(53841), t82374, uint32_t(5)); }); });
}
(void)({ const Value t82375 = p_39377; ({ const Value t82376[] = {S37_39378, Value(56.0), made(SHAPE(1025), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39380, W6_39380, W6_39380})})}; invoke(t82375, NM(2433), SITE(53842), t82376, uint32_t(3)); }); });
(void)({ const Value t82377 = p_39377; ({ const Value t82378[] = {S37_39378, get(S37_39378, NM(1067), SITE(53843)), get(S37_39378, NM(252), SITE(53844)), Value(53.5), Value(6.0), TX(4953)}; invoke(t82377, NM(869), SITE(53845), t82378, uint32_t(6)); }); });
(void)({ const Value t82379 = p_39377; ({ const Value t82380[] = {S37_39378, Value(39.0), Value(12.0), W6_39380, made(SHAPE(1036), {DIN3_39186})}; invoke(t82379, NM(2434), SITE(53846), t82380, uint32_t(5)); }); });
(void)({ const Value t82381 = p_39377; ({ const Value t82382[] = {add(TX(4854), get(S37_39378, NM(2435), SITE(53847))), Value(60.0), Value((-33.0)), Value(7.4), TX(4954)}; invoke(t82381, NM(565), SITE(53848), t82382, uint32_t(5)); }); });
(void)({ double t82383 = f5708(D9_39379); f5714(p_39377, (-60.0), (-14.0), 61.0, t82383, made(SHAPE(1037), {Value(1.0), W6_39380, Value((-128.0)), Value(128.0)}), figured_39202, LEAN0_39193, U2_39185); });
(void)({ const Value t82384 = p_39377; ({ const Value t82385[] = {get(U2_39185, NM(86), SITE(53849)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(4954)}; invoke(t82384, NM(565), SITE(53850), t82385, uint32_t(5)); }); });
{ double i_39383 = 0.0;
for (; (i_39383 <= 10.0); (i_39383 = (i_39383 + 1.0))) {
{
Value a2_39384 = ({ const Value t82387[] = {Value((218.0 - (i_39383 * 7.6)))}; call(clk2_39174, undefined, t82387, uint32_t(1)); }); double c2_39385 = std::cos(num(a2_39384)); double s2_39386 = std::sin(num(a2_39384)); double l_39387 = (truthy(Jmod(i_39383, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t82388 = p_39377; ({ const Value t82389[] = {W6_39380, Value((truthy(Jmod(i_39383, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_39385 * 56.0))), Value(((-14.0) + (s2_39386 * 56.0))), Value((60.0 + (c2_39385 * (56.0 - l_39387)))), Value(((-14.0) + (s2_39386 * (56.0 - l_39387))))}; invoke(t82388, NM(195), SITE(53851), t82389, uint32_t(6)); }); });
}
} }
(void)({ const Value t82390 = p_39377; ({ const Value t82391[] = {TX(4758), Value(60.0), Value(25.0), Value(6.6), TX(4954), made(SHAPE(96), {Value(5.4)})}; invoke(t82390, NM(565), SITE(53852), t82391, uint32_t(6)); }); });
for (Walk t82392(({ const Value t82394 = get(self, NM(76), SITE(53853)); invoke(t82394, NM(3), SITE(53854), nullptr, uint32_t(0)); })); t82392.next();) { const Value t82393 = listOf(t82392.now()); Value i_39388 = element(t82393, 0.0); Value x_39389 = element(t82393, 1.0);
{
{ double k_39390 = 0.0;
for (; (k_39390 <= 4.0); (k_39390 = (k_39390 + 1.0))) {
{
Value w_39391 = ({ const Value t82396[] = {Value(((-56.0) + (k_39390 * 28.0)))}; call(clk2_39174, undefined, t82396, uint32_t(1)); }); double c2_39392 = std::cos(num(w_39391)); double s2_39393 = std::sin(num(w_39391)); bool hot3_39394 = (truthy(i_39388) ? (k_39390 == 4.0) : (k_39390 == 0.0));
(void)({ const Value t82397 = p_39377; ({ const Value t82398[] = {(hot3_39394 ? TX(4953) : (truthy(({ const Value t82399 = i_39388; !truthy(t82399) ? t82399 : Value((k_39390 == 0.0)); })) ? TX(4955) : W6_39380)), Value((truthy(Jmod(k_39390, 4.0)) ? 1.2 : 3.0)), add(x_39389, Value((c2_39392 * 20.0))), Value((26.0 + (s2_39393 * 20.0))), add(x_39389, Value((c2_39392 * 14.5))), Value((26.0 + (s2_39393 * 14.5)))}; invoke(t82397, NM(195), SITE(53855), t82398, uint32_t(6)); }); });
}
} }
(void)({ const Value t82400 = p_39377; ({ const Value t82401[] = {(truthy(i_39388) ? TX(4765) : TX(4762)), x_39389, Value(41.0), Value(7.0), TX(4954), made(SHAPE(96), {Value(5.4)})}; invoke(t82400, NM(565), SITE(53856), t82401, uint32_t(6)); }); });
}
}
(void)({ const Value t82402 = p_39377; ({ const Value t82403[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(4956), TX(4957)}; invoke(t82402, NM(204), SITE(53857), t82403, uint32_t(7)); }); });
{ double i_39395 = 0.0;
for (; (i_39395 < 6.0); (i_39395 = (i_39395 + 1.0))) {
(void)({ const Value t82405 = p_39377; ({ const Value t82406[] = {Value((44.0 + (i_39395 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(4958), TX(4959), Value(0.8)}; invoke(t82405, NM(204), SITE(53858), t82406, uint32_t(8)); }); });
} }
(void)({ const Value t82407 = p_39377; ({ const Value t82408[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(4960), TX(4961)}; invoke(t82407, NM(204), SITE(53859), t82408, uint32_t(7)); }); });
return undefined;
}
// live 2718
Value w5758(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value TAU84_39184 = c.fn->held_()[4]; const Value clk2_39174 = c.fn->held_()[5]; const Value SOFT7_39191 = c.fn->held_()[6]; const Value U2_39185 = c.fn->held_()[7];  Value p_39533 = c[0]; Value S37_39534 = c[1]; Value D9_39535 = c[2]; Value v_39536 = c[3]; 
Value t_39537 = get(v_39536, NM(93), SITE(54097)); Value N8_39538 = TX(5054); Value d_39539 = construct(global(NM(486), SITE(54098)), nullptr, uint32_t(0));
(void)({ const Value t82828 = listed({({ const Value t82824[] = {t_39537, D9_39535}; call(fuel2_39180, undefined, t82824, uint32_t(2)); }), ({ const Value t82825[] = {t_39537}; call(water5_39179, undefined, t82825, uint32_t(1)); }), ({ const Value t82826[] = {t_39537}; call(oilP2_39177, undefined, t82826, uint32_t(1)); }), ({ const Value t82827[] = {Value((truthy(get(t_39537, NM(2178), SITE(54100))) ? 0.56 : (truthy(get(v_39536, NM(171), SITE(54099))) ? 0.36 : 0.5)))}; call(clamp50_39176, undefined, t82827, uint32_t(1)); })}); ({ const Value t82829[] = {Value(function(w5759, "", 2, {p_39533, N8_39538, self}, 2))}; invoke(t82828, NM(12), SITE(54101), t82829, uint32_t(1)); }); });
double h4_39540 = ({ double t82832 = Jmod(num(({ const Value t82830 = d_39539; invoke(t82830, NM(1272), SITE(54102), nullptr, uint32_t(0)); })), 12.0); (t82832 + (num(({ const Value t82831 = d_39539; invoke(t82831, NM(1273), SITE(54103), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39541 = ({ const Value t82833 = d_39539; invoke(t82833, NM(1273), SITE(54104), nullptr, uint32_t(0)); });
(void)({ const Value t82834 = p_39533; ({ const Value t82835[] = {Value((-110.0)), Value(2.0), Value((((h4_39540 / 12.0) * num(TAU84_39184)) - (M_PI / 2.0))), TX(4808), Value(17.0), Value(3.4), N8_39538, Value(0.0)}; invoke(t82834, NM(522), SITE(54105), t82835, uint32_t(8)); }); });
(void)({ const Value t82836 = p_39533; ({ const Value t82837[] = {Value((-110.0)), Value(2.0), Value((((num(m3_39541) / 60.0) * num(TAU84_39184)) - (M_PI / 2.0))), TX(4808), Value(25.0), Value(2.6), N8_39538, Value(0.0)}; invoke(t82836, NM(522), SITE(54106), t82837, uint32_t(8)); }); });
(void)({ const Value t82838 = p_39533; ({ const Value t82839[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5055)}; invoke(t82838, NM(207), SITE(54107), t82839, uint32_t(4)); }); });
{
Value a2_39544 = ({ const Value t82840 = p_39533; ({ const Value t82841[] = {S37_39534, get(v_39536, NM(28), SITE(54108))}; invoke(t82840, NM(1353), SITE(54109), t82841, uint32_t(2)); }); }); double c2_39545 = std::cos(num(a2_39544)); double s2_39546 = std::sin(num(a2_39544));
(void)({ const Value t82842 = p_39533; ({ const Value t82843[] = {N8_39538, Value(3.4), Value(((-110.0) + (c2_39545 * 35.0))), Value((2.0 + (s2_39546 * 35.0))), Value(((-110.0) + (c2_39545 * 61.0))), Value((2.0 + (s2_39546 * 61.0)))}; invoke(t82842, NM(195), SITE(54110), t82843, uint32_t(6)); }); });
}
(void)f5707(p_39533, get(v_39536, NM(867), SITE(54111)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ Value t82846 = get(v_39536, NM(57), SITE(54112)); f5707(p_39533, t82846, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t82844 = v_39536; ({ const Value t82845[] = {TX(4787), TX(4807)}; invoke(t82844, NM(196), SITE(54113), t82845, uint32_t(2)); }); }), undefined, SOFT7_39191); });
(void)({ const Value t82847 = p_39533; ({ const Value t82848[] = {Value(26.0), Value(2.0), ({ const Value t82849[] = {Value(((-130.0) + (260.0 * num(f5712(v_39536, f5708(D9_39535), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82849, uint32_t(1)); }), TX(4808), Value(52.0), Value(4.0), N8_39538, Value(9.0)}; invoke(t82847, NM(522), SITE(54114), t82848, uint32_t(8)); }); });
(void)({ const Value t82850 = p_39533; ({ const Value t82851[] = {Value(26.0), Value(2.0), Value(7.0), TX(4810)}; invoke(t82850, NM(207), SITE(54115), t82851, uint32_t(4)); }); });
(void)({ const Value t82852 = p_39533; ({ const Value t82853[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(4811)}; invoke(t82852, NM(306), SITE(54116), t82853, uint32_t(5)); }); });
return undefined;
}
// back 2908
Value w5776(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39646 = c[0]; Value S37_39647 = c[1]; Value D9_39648 = c[2]; 
Value W6_39649 = TX(5106); Value st4_39650 = made(SHAPE(997), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t83084 = p_39646; ({ const Value t83085[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t83086 = p_39646; ({ const Value t83087[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5107), TX(4972), TX(5051)}; invoke(t83086, NM(1031), SITE(54254), t83087, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t83084, NM(242), SITE(54255), t83085, uint32_t(5)); }); });
(void)({ const Value t83088 = p_39646; ({ const Value t83089[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5027), TX(4789), Value(1.2)}; invoke(t83088, NM(242), SITE(54256), t83089, uint32_t(5)); }); });
(void)({ const Value t83090[] = {p_39646, Value((-26.0)), Value(0.0), Value(60.0), Value(f5708(D9_39648)), made(SHAPE(1047), {Value((-128.0)), Value(128.0), Value(8.4), st4_39650, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39202, undefined, t83090, uint32_t(6)); });
(void)({ const Value t83091 = p_39646; ({ const Value t83092[] = {get(U2_39185, NM(86), SITE(54257)), Value((-26.0)), Value(20.0), Value(6.8), W6_39649}; invoke(t83091, NM(565), SITE(54258), t83092, uint32_t(5)); }); });
(void)({ const Value t83093 = p_39646; ({ const Value t83094[] = {S37_39647, Value(56.0), made(SHAPE(1022), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39649, W6_39649, W6_39649}), TX(5108)})}; invoke(t83093, NM(2433), SITE(54259), t83094, uint32_t(3)); }); });
(void)({ const Value t83095 = p_39646; ({ const Value t83096[] = {S37_39647, get(S37_39647, NM(1067), SITE(54260)), get(S37_39647, NM(252), SITE(54261)), Value(57.0), Value(3.0), TX(5109)}; invoke(t83095, NM(869), SITE(54262), t83096, uint32_t(6)); }); });
(void)({ const Value t83097 = p_39646; ({ const Value t83098[] = {S37_39647, Value(39.0), Value(12.0), W6_39649, made(SHAPE(1023), {st4_39650, TX(5110)})}; invoke(t83097, NM(2434), SITE(54263), t83098, uint32_t(5)); }); });
(void)({ const Value t83099 = p_39646; ({ const Value t83100[] = {add(add(TX(4805), get(S37_39647, NM(2435), SITE(54264))), TX(4819)), Value(104.0), Value(26.0), Value(6.6), W6_39649, made(SHAPE(1026), {Value(46.0)})}; invoke(t83099, NM(565), SITE(54265), t83100, uint32_t(6)); }); });
for (Walk t83101(get(self, NM(1121), SITE(54266))); t83101.next();) { const Value t83102 = listOf(t83101.now()); Value X_39651 = element(t83102, 0.0); Value y_39652 = element(t83102, 1.0); Value a2_39653 = element(t83102, 2.0); Value b_39654 = element(t83102, 3.0); Value n3_39655 = element(t83102, 4.0);
{
{ double k_39656 = 0.0;
for (; (k_39656 <= 4.0); (k_39656 = (k_39656 + 1.0))) {
{
Value w_39657 = ({ const Value t83104[] = {Value((20.0 + (k_39656 * 22.5)))}; call(clk2_39174, undefined, t83104, uint32_t(1)); }); double c2_39658 = std::cos(num(w_39657)); double s2_39659 = std::sin(num(w_39657)); bool hot3_39660 = (equal(n3_39655, TX(4762)) ? (k_39656 == 4.0) : (k_39656 == 0.0));
(void)({ const Value t83105 = p_39646; ({ const Value t83106[] = {(hot3_39660 ? TX(5108) : W6_39649), Value((truthy(Jmod(k_39656, 2.0)) ? 1.1 : 2.2)), Value(((num(X_39651) - 12.0) + (c2_39658 * 38.0))), add(y_39652, Value((s2_39659 * 38.0))), Value(((num(X_39651) - 12.0) + (c2_39658 * 31.0))), add(y_39652, Value((s2_39659 * 31.0)))}; invoke(t83105, NM(195), SITE(54267), t83106, uint32_t(6)); }); });
}
} }
(void)({ const Value t83107 = p_39646; ({ const Value t83108[] = {(equal(n3_39655, TX(4762)) ? b_39654 : b_39654), add(X_39651, Value(8.0)), Value((num(y_39652) - 42.0)), Value(7.0), W6_39649, st4_39650}; invoke(t83107, NM(2432), SITE(54268), t83108, uint32_t(6)); }); });
(void)({ const Value t83109 = p_39646; ({ const Value t83110[] = {a2_39653, add(X_39651, Value(26.0)), add(y_39652, Value(24.0)), Value(7.0), W6_39649, st4_39650}; invoke(t83109, NM(2432), SITE(54269), t83110, uint32_t(6)); }); });
(void)({ const Value t83111 = p_39646; ({ const Value t83112[] = {n3_39655, Value((num(X_39651) - 6.0)), add(y_39652, Value(34.0)), Value(6.0), TX(5111), made(SHAPE(1026), {Value(34.0)})}; invoke(t83111, NM(565), SITE(54270), t83112, uint32_t(6)); }); });
}
}
(void)({ const Value t83113 = p_39646; ({ const Value t83114[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5112), TX(4815), Value(0.8)}; invoke(t83113, NM(204), SITE(54271), t83114, uint32_t(8)); }); });
return undefined;
}
// function 3508
Value w5827(const Call& c) { (void)c;     Value q2_40028 = c[0]; 
return listed({element(q2_40028, 0.0), element(q2_40028, 1.0), add(element(q2_40028, 5.0), Value(2.0))});
}
// back 3912
Value w5866(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40298 = c[0]; Value S37_40299 = c[1]; Value D9_40300 = c[2]; 
Value W6_40301 = TX(5352); Value st4_40302 = made(SHAPE(997), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t84645 = p_40298; ({ const Value t84646[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t84647 = p_40298; ({ const Value t84648[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5209), TX(5226), TX(5353)}; invoke(t84647, NM(1031), SITE(55145), t84648, uint32_t(7)); }); }), TX(5262), Value(1.4)}; invoke(t84645, NM(242), SITE(55146), t84646, uint32_t(5)); }); });
(void)({ const Value t84649 = p_40298; ({ const Value t84650[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4798), TX(4789), Value(1.4)}; invoke(t84649, NM(204), SITE(55147), t84650, uint32_t(8)); }); });
(void)({ const Value t84651 = p_40298; ({ const Value t84652[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4855), TX(1515)}; invoke(t84651, NM(204), SITE(55148), t84652, uint32_t(7)); }); });
for (Walk t84653(listed({Value((-106.0)), Value(106.0)})); t84653.next();) { Value x_40303 = t84653.now();
(void)({ const Value t84654 = p_40298; ({ const Value t84655[] = {TX(5354), Value(1.0), x_40303, Value((-74.0)), x_40303, Value(64.0)}; invoke(t84654, NM(195), SITE(55149), t84655, uint32_t(6)); }); });
}
(void)({ const Value t84656 = p_40298; ({ const Value t84657[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(358), TX(5148), Value(0.9)}; invoke(t84656, NM(204), SITE(55150), t84657, uint32_t(8)); }); });
(void)({ const Value t84658[] = {p_40298, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t84659 = get(get(D9_40300, NM(898), SITE(55151)), NM(2165), SITE(55152)); truthy(t84659) ? t84659 : Value(0.0); }), Value(215.0), 1) ? f5708(D9_40300) : 220.0)), made(SHAPE(1057), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_40302, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_39202, undefined, t84658, uint32_t(6)); });
(void)({ const Value t84660 = p_40298; ({ const Value t84661[] = {get(U2_39185, NM(86), SITE(55153)), Value((-58.0)), Value(40.0), Value(7.4), W6_40301}; invoke(t84660, NM(565), SITE(55154), t84661, uint32_t(5)); }); });
(void)({ const Value t84662 = p_40298; ({ const Value t84663[] = {S37_40299, Value(52.0), made(SHAPE(1022), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_40301, W6_40301, W6_40301}), TX(5138)})}; invoke(t84662, NM(2433), SITE(55155), t84663, uint32_t(3)); }); });
(void)({ const Value t84664 = p_40298; ({ const Value t84665[] = {S37_40299, get(S37_40299, NM(1067), SITE(55156)), get(S37_40299, NM(252), SITE(55157)), Value(50.5), Value(3.4), TX(5355)}; invoke(t84664, NM(869), SITE(55158), t84665, uint32_t(6)); }); });
(void)({ const Value t84666 = p_40298; ({ const Value t84667[] = {S37_40299, Value(37.0), Value(9.4), W6_40301, made(SHAPE(1023), {st4_40302, TX(5356)})}; invoke(t84666, NM(2434), SITE(55159), t84667, uint32_t(5)); }); });
(void)({ const Value t84668 = p_40298; ({ const Value t84669[] = {add(TX(4899), get(S37_40299, NM(2435), SITE(55160))), Value(62.0), Value(40.0), Value(7.4), W6_40301}; invoke(t84668, NM(565), SITE(55161), t84669, uint32_t(5)); }); });
(void)({ const Value t84670 = get(self, NM(1121), SITE(55162)); ({ const Value t84671[] = {Value(function(w5867, "", 2, {clk2_39174, p_40298, W6_40301}, 2))}; invoke(t84670, NM(12), SITE(55163), t84671, uint32_t(1)); }); });
(void)({ const Value t84672 = p_40298; ({ const Value t84673[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3825)}; invoke(t84672, NM(204), SITE(55164), t84673, uint32_t(6)); }); });
(void)({ const Value t84674 = p_40298; ({ const Value t84675[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5357)}; invoke(t84674, NM(227), SITE(55165), t84675, uint32_t(5)); }); });
return undefined;
}
// function 9721
Value w6279(const Call& c) { (void)c;     Value q3_42499 = c[0]; 
return Value((truthy(get(q3_42499, NM(2474), SITE(58964))) ? 1.0 : 0.0));
}
// at11 10729
Value f6368(Value x_42981, double y_42982, Value u_42983) { 
return listed({Value((num(x_42981) * (1.0 - num(u_42983)))), Value((3.1 + ((y_42982 - 3.1) * (1.0 - num(u_42983)))))});
}
// species 10919
Value w6374(const Call& c) { (void)c;     Value r_43058 = c[0]; 
return (less(r_43058, Value(0.8), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// shed 14343
Value w6603(const Call& c) { (void)c;     Value P14_44826 = c[0]; Value r_44827 = c[1]; Value s2_44828 = c[2]; 
double w_44829 = (60.0 + (50.0 * num(({ const Value t96870[] = {Value(2.0)}; call(r_44827, undefined, t96870, uint32_t(1)); })))); Value q2_44830 = ({ Value t96872 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t96872, double(i32((num(({ const Value t96871[] = {Value(3.0)}; call(r_44827, undefined, t96871, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t96873 = P14_44826; ({ const Value t96874[] = {Value(((-w_44829) / 2.0)), Value((-1.0)), Value(w_44829), Value(10.0), Value(2.4), q2_44830, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t96873, NM(123), SITE(63305), t96874, uint32_t(8)); }); });
(void)({ const Value t96875 = P14_44826; ({ const Value t96876[] = {Value((((-w_44829) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_44829 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_44828, made(SHAPE(1154), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t96875, NM(214), SITE(63306), t96876, uint32_t(10)); }); });
if (less(({ const Value t96877[] = {Value(4.0)}; call(r_44827, undefined, t96877, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t96878 = P14_44826; ({ const Value t96879[] = {Value(((w_44829 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t96878, NM(215), SITE(63307), t96879, uint32_t(6)); }); });
}
return undefined;
}
// quay 14398
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value K_44873 = c[0]; Value l_44874 = c[1]; Value T4_44875 = c[2]; 
Value P14_44876 = f89(K_44873, made(SHAPE(29), {get(element(l_44874, 0.0), NM(0), SITE(63373)), get(element(l_44874, 0.0), NM(33), SITE(63374)), get(T4_44875, NM(191), SITE(63375)), ({ const Value t96963[] = {K_44873, get(T4_44875, NM(74), SITE(63376))}; call(G.near22_458, undefined, t96963, uint32_t(2)); }), get(T4_44875, NM(196), SITE(63377)), get(T4_44875, NM(97), SITE(63378))}), undefined);
double a2_44877 = ({ get(element(l_44874, 0.0), NM(0), SITE(63379)); (0.0); }); double w_44878 = ({ double t96967 = ({ Value t96966 = get(({ const Value t96964 = l_44874; ({ const Value t96965[] = {Value((-1.0))}; invoke(t96964, NM(6), SITE(63380), t96965, uint32_t(1)); }); }), NM(0), SITE(63381)); (num(t96966) - num(get(element(l_44874, 0.0), NM(0), SITE(63382)))); }); (t96967 / num(get(T4_44875, NM(191), SITE(63383)))); });
(void)({ a2_44877; undefined; });
(void)({ const Value t96968 = P14_44876; ({ const Value t96969[] = {({ Arr* t96970 = array(3); t96970->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_44878), Value(1.0)})})); t96970->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_44878), Value(0.55)})})); spread(t96970, ({ const Value t96971 = l_44874; ({ const Value t96972[] = {Value(function(w6614, "", 1, {l_44874, T4_44875}, 2))}; invoke(t96971, NM(41), SITE(63384), t96972, uint32_t(1)); }); })); Value{t96970}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t96968, NM(205), SITE(63385), t96969, uint32_t(3)); }); });
for (Walk t96973(l_44874); t96973.next();) { Value p_44880 = t96973.now();
if ((Jmod(num(get(p_44880, NM(78), SITE(63386))), 6.0) == 2.0)) {
{
double u_44881 = ({ double t96975 = ({ Value t96974 = get(p_44880, NM(0), SITE(63387)); (num(t96974) - num(get(element(l_44874, 0.0), NM(0), SITE(63388)))); }); (t96975 / num(get(T4_44875, NM(191), SITE(63389)))); });
(void)({ const Value t96976 = P14_44876; ({ const Value t96977[] = {listed({listed({listed({Value(u_44881), Value(0.0)}), listed({Value(u_44881), Value(6.0)})}), listed({listed({Value(u_44881), Value(6.0)}), listed({Value((u_44881 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t96976, NM(205), SITE(63390), t96977, uint32_t(3)); }); });
(void)({ const Value t96978 = P14_44876; ({ const Value t96979[] = {Value((u_44881 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t96978, NM(204), SITE(63391), t96979, uint32_t(5)); }); });
(void)({ const Value t96980 = P14_44876; ({ const Value t96981[] = {Value((u_44881 + 1.3)), Value(5.9), Value(2.6), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t96980, NM(217), SITE(63392), t96981, uint32_t(6)); }); });
(void)({ const Value t96982 = P14_44876; ({ const Value t96983[] = {Value((u_44881 + 1.3)), Value(5.9), Value(3.0), G.WARM3_262, Value(0.26), Value(0.4)}; invoke(t96982, NM(219), SITE(63393), t96983, uint32_t(6)); }); });
}
}
}
return undefined;
}
// has 14417
Value w6621(const Call& c) { (void)c;   const Value k_44900 = c.fn->held_()[0];  Value R3_44906 = c[0]; 
return element(R3_44906, k_44900);
}
// a2 14577
double f6636(Value q2_44977, Value sd_44972, Value n3_44974) { Globals& G = *now_; 
return double(i32((num(({ const Value t97116[] = {sd_44972, Value(1752.0), q2_44977}; call(G.hash_29, undefined, t97116, uint32_t(3)); })) * num(n3_44974))) | i32(0.0));
}
// move 14835
Value w6642(const Call& c) { Globals& G = *now_; (void)c;     Value K_44996 = c[0]; Value i_44997 = c[1]; Value T4_44998 = c[2]; Value z_44999 = c[3]; 
double m3_45000 = ({ Value t97211 = get(K_44996, NM(154), SITE(63524)); (num(t97211) / num(add(z_44999, get(K_44996, NM(249), SITE(63525))))); });
return listed({({ Obj* t97212 = object(2); copyInto(t97212, i_44997); t97212->put(NM(74), z_44999); Value{t97212}; }), ({ Obj* t97213 = object(5); copyInto(t97213, T4_44998); t97213->put(NM(76), ({ const Value t97214 = K_44996; ({ const Value t97215[] = {get(i_44997, NM(81), SITE(63526)), z_44999}; invoke(t97214, NM(260), SITE(63527), t97215, uint32_t(2)); }); })); t97213->put(NM(33), ({ const Value t97216 = K_44996; ({ const Value t97217[] = {({ const Value t97218 = get(K_44996, NM(62), SITE(63528)); ({ const Value t97219[] = {get(i_44997, NM(81), SITE(63529)), z_44999}; invoke(t97218, NM(6), SITE(63530), t97219, uint32_t(2)); }); }), z_44999}; invoke(t97216, NM(261), SITE(63531), t97217, uint32_t(2)); }); })); t97213->put(NM(191), Value(m3_45000)); t97213->put(NM(197), ({ const Value t97220[] = {K_44996, z_44999}; call(G.near22_458, undefined, t97220, uint32_t(2)); })); Value{t97213}; })});
}
// beachboat 15492
Value w6695(const Call& c) { Globals& G = *now_; (void)c;     Value K_45173 = c[0]; Value q2_45174 = c[1]; Value T4_45175 = c[2]; 
Value P14_45176 = f89(K_45173, T4_45175, made(SHAPE(171), {Value((less(({ const Value t97544 = T4_45175; ({ const Value t97545[] = {Value(1.0)}; invoke(t97544, NM(97), SITE(63766), t97545, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_45177 = ({ Value t97548 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t97548, double(i32((num(({ const Value t97546 = T4_45175; ({ const Value t97547[] = {Value(2.0)}; invoke(t97546, NM(97), SITE(63767), t97547, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97549 = T4_45175; ({ const Value t97550[] = {get(T4_45175, NM(0), SITE(63768)), get(T4_45175, NM(33), SITE(63769)), Value(4.0)}; invoke(t97549, NM(281), SITE(63770), t97550, uint32_t(3)); }); });
(void)({ const Value t97551 = P14_45176; ({ const Value t97552[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_45177}; invoke(t97551, NM(203), SITE(63771), t97552, uint32_t(2)); }); });
(void)({ const Value t97553 = P14_45176; ({ const Value t97554[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t97553, NM(205), SITE(63772), t97554, uint32_t(3)); }); });
(void)({ const Value t97555 = P14_45176; ({ const Value t97556[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t97555, NM(204), SITE(63773), t97556, uint32_t(5)); }); });
(void)({ const Value t97557 = P14_45176; ({ const Value t97558[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_45176, NM(196), SITE(63774)), Value(0.9)}; invoke(t97557, NM(205), SITE(63775), t97558, uint32_t(3)); }); });
(void)({ const Value t97559 = P14_45176; ({ const Value t97560[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97559, NM(203), SITE(63776), t97560, uint32_t(2)); }); });
{ double e_45178 = 0.0;
for (; (e_45178 < 4.0); (e_45178 = (e_45178 + 1.0))) {
(void)({ const Value t97562 = P14_45176; ({ const Value t97563[] = {({ Arr* t97564 = array(2); t97564->push(listed({listed({Value((5.4 + (e_45178 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_45178 * 1.4))), Value(2.0)})})); spread(t97564, ((e_45178 < 3.0) ? listed({listed({listed({Value((5.4 + (e_45178 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_45178 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_45178 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t97564}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t97562, NM(205), SITE(63777), t97563, uint32_t(3)); }); });
} }
if (truthy(({ const Value t97565[] = {K_45173}; call(G.out_496, undefined, t97565, uint32_t(1)); }))) {
(void)({ const Value t97566[] = {K_45173, q2_45174, Value(5.6), made(SHAPE(1168), {TX(608), TX(6073), Value(1.0), Value(3.0), TX(363)})}; call(G.one2_498, undefined, t97566, uint32_t(4)); });
}
return undefined;
}
// ropes 15672
Value w6710(const Call& c) { Globals& G = *now_; (void)c;     Value K_45273 = c[0]; Value q2_45274 = c[1]; Value T4_45275 = c[2]; 
if (!truthy(({ const Value t97807[] = {K_45273}; call(G.out_496, undefined, t97807, uint32_t(1)); }))) {
return undefined;
}
Value g_45276 = ({ const Value t97808[] = {K_45273, Value(70.0), Value(1.15), Value((num(({ const Value t97809 = T4_45275; ({ const Value t97810[] = {Value(1.0)}; invoke(t97809, NM(97), SITE(63927), t97810, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97808, uint32_t(4)); });
{ double e_45277 = 0.0;
for (; (e_45277 < 2.0); (e_45277 = (e_45277 + 1.0))) {
(void)({ const Value t97812 = K_45273; ({ const Value t97813[] = {Value(({ Value t97816 = ({ Value t97814 = get(q2_45274, NM(81), SITE(63928)); add(t97814, get(g_45276, NM(0), SITE(63929))); }); (num(t97816) - (({ Value t97815 = get(g_45276, NM(85), SITE(63930)); (num(t97815) * e_45277); }) * 1.4)); })), get(q2_45274, NM(74), SITE(63931)), ({ Obj* t97817 = object(7); copyInto(t97817, ({ const Value t97818 = K_45273; ({ const Value t97819[] = {({ Value t97820 = get(q2_45274, NM(78), SITE(63932)); add(t97820, Value(e_45277)); })}; invoke(t97818, NM(323), SITE(63933), t97819, uint32_t(1)); }); })); t97817->put(NM(79), Value(({ double t97821 = (num(get(g_45276, NM(1204), SITE(63934))) * 4.4); (t97821 + e_45277); }))); t97817->put(NM(85), get(g_45276, NM(85), SITE(63935))); t97817->put(NM(10), TX(60)); t97817->put(NM(119), ({ Value t97822 = listed({TX(6067), TX(942)}); element(t97822, e_45277); })); t97817->put(NM(115), Value(4.0)); t97817->put(NM(116), ({ Value t97823 = listed({TX(6112), TX(6045)}); element(t97823, e_45277); })); Value{t97817}; })}; invoke(t97812, NM(96), SITE(63936), t97813, uint32_t(3)); }); });
} }
return undefined;
}
// storknest 15702
Value w6713(const Call& c) { Globals& G = *now_; (void)c;     Value K_45297 = c[0]; Value q2_45298 = c[1]; Value T4_45299 = c[2]; 
Value P14_45300 = f89(K_45297, T4_45299, undefined); Value doy_45301 = ({ const Value t97866[] = {K_45297}; call(G.doyOf_270, undefined, t97866, uint32_t(1)); }); bool here3_45302 = (less(doy_45301, Value(84.0), 1) && less(doy_45301, Value(238.0), 0));
(void)({ const Value t97867 = P14_45300; ({ const Value t97868[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_45299, NM(191), SITE(63956))))))}; invoke(t97867, NM(205), SITE(63957), t97868, uint32_t(3)); }); });
(void)({ const Value t97869 = P14_45300; ({ const Value t97870[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t97869, NM(203), SITE(63958), t97870, uint32_t(2)); }); });
(void)({ const Value t97871 = P14_45300; ({ const Value t97872[] = {({ const Value t97873 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t97874[] = {Value(function(w6714, "", 1, {}, 2))}; invoke(t97873, NM(41), SITE(63959), t97874, uint32_t(1)); }); }), get(P14_45300, NM(196), SITE(63960)), Value(0.7)}; invoke(t97871, NM(205), SITE(63961), t97872, uint32_t(3)); }); });
if (!here3_45302) {
return undefined;
}
for (Walk t97875(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t97875.next();) { const Value t97876 = listOf(t97875.now()); Value a2_45304 = element(t97876, 0.0); Value d_45305 = element(t97876, 1.0);
{
(void)({ const Value t97877 = P14_45300; ({ const Value t97878[] = {listed({listed({listed({a2_45304, Value(9.4)}), listed({a2_45304, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t97877, NM(205), SITE(63962), t97878, uint32_t(3)); }); });
(void)({ const Value t97879 = P14_45300; ({ const Value t97880[] = {a2_45304, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t97879, NM(208), SITE(63963), t97880, uint32_t(5)); }); });
(void)({ const Value t97881 = P14_45300; ({ const Value t97882[] = {listed({listed({Value((num(a2_45304) - (0.42 * num(d_45305)))), Value(10.2)}), listed({Value((num(a2_45304) - (0.72 * num(d_45305)))), Value(10.0)}), listed({Value((num(a2_45304) - (0.2 * num(d_45305)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t97881, NM(203), SITE(63964), t97882, uint32_t(3)); }); });
(void)({ const Value t97883 = P14_45300; ({ const Value t97884[] = {listed({listed({listed({add(a2_45304, Value((0.3 * num(d_45305)))), Value(10.3)}), listed({add(a2_45304, Value((0.36 * num(d_45305)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t97883, NM(205), SITE(63965), t97884, uint32_t(3)); }); });
(void)({ const Value t97885 = P14_45300; ({ const Value t97886[] = {listed({listed({listed({add(a2_45304, Value((0.38 * num(d_45305)))), Value(10.78)}), listed({add(a2_45304, Value((0.85 * num(d_45305)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t97885, NM(205), SITE(63966), t97886, uint32_t(3)); }); });
}
}
return undefined;
}
// r 16546
Value f6771(Value a2_45609, Value b_45610, Value c2_45611, Box* n3_45612) { Globals& G = *now_; 
return ({ const Value t98728[] = {a2_45609, b_45610, c2_45611, (n3_45612->v = Value((num(n3_45612->v) + 1.0)))}; call(G.hash_29, undefined, t98728, uint32_t(4)); });
}
Value w6771(const Call& c) { (void)c; const Value a2_45609 = c.fn->held_()[0]; const Value b_45610 = c.fn->held_()[1]; const Value c2_45611 = c.fn->held_()[2]; Box* n3_45612 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f6771(a2_45609, b_45610, c2_45611, n3_45612)); }
// taken 18803
Value w6860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45862 = c[0]; 
return Value((!!truthy(({ Value t99328; t99328 = ({ const Value t99329 = get(self, NM(2108), SITE(65018)); if (t99329.none()) goto L99327; get(t99329, NM(156), SITE(65019)); }); L99327: t99328; })) && (std::fabs((num(s2_45862) - num(get(get(self, NM(2108), SITE(65020)), NM(81), SITE(65021))))) < 48.0)));
}
// hold4 19014
Value f6880(Value V3_45988, Value c2_45979) { 
{ double i_45989 = 1.0;
for (; ({ double t99729 = i_45989; less(Value(t99729), lengthOf(get(c2_45979, NM(156), SITE(65430)), SITE(65431)), 0); }); (i_45989 = (i_45989 + 1.0))) {
{
Value p_45990 = ({ Value t99730 = get(c2_45979, NM(156), SITE(65432)); element(t99730, (i_45989 - 1.0)); }); Value o_45991 = ({ Value t99731 = get(c2_45979, NM(156), SITE(65433)); element(t99731, i_45989); }); double g_45992 = ({ double t99735 = ({ double t99733 = ({ Value t99732 = get(p_45990, NM(81), SITE(65434)); (num(t99732) - num(get(o_45991, NM(81), SITE(65435)))); }); (t99733 * num(get(c2_45979, NM(85), SITE(65436)))); }); (t99735 - (num(({ Value t99734 = get(p_45990, NM(11), SITE(65437)); add(t99734, get(o_45991, NM(11), SITE(65438))); })) / 2.0)); });
if (truthy(get(o_45991, NM(547), SITE(65439)))) {
(void)({ const double t99738 = ({ const double t99737 = Jmax(4.0, ({ Value t99736 = add(V3_45988, Value(2.5)); Jmin(num(t99736), num(add(get(p_45990, NM(141), SITE(65440)), Value(((g_45992 - 24.0) * 0.3))))); })); set(o_45991, NM(565), Value(t99737), SITE(65441)); t99737; }); set(o_45991, NM(445), Value(t99738), SITE(65442)); t99738; });
}
}
} }
return undefined;
}
// oncoming 19351
Value w6921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46182 = c[0]; Value v_46183 = c[1]; Value st4_46184 = c[2]; 
Value T4_46185 = get(self, NM(798), SITE(65940)); Value l_46186 = get(T4_46185, NM(156), SITE(65941)); double dv2_46187 = (5.0 + (3.0 * num(({ const Value t100195 = self; invoke(t100195, NM(1274), SITE(65942), nullptr, uint32_t(0)); })))); Value P14_46188 = ({ const Value t100196 = get(T4_46185, NM(1204), SITE(65943)); ({ const Value t100197[] = {add(s2_46182, Value(200.0))}; invoke(t100196, NM(6), SITE(65944), t100197, uint32_t(1)); }); }); double top2_46189 = (truthy(get(P14_46188, NM(443), SITE(65948))) ? ({ double t100198 = (num(get(P14_46188, NM(443), SITE(65945))) / 3.6); (t100198 * num(element(get(get(T4_46185, NM(798), SITE(65946)), NM(454), SITE(65947)), 0.0))); }) : 99.0); double u_46190 = Jmin((top2_46189 - dv2_46187), (num(({ const Value t100199 = T4_46185; ({ const Value t100200[] = {P14_46188}; invoke(t100199, NM(1834), SITE(65949), t100200, uint32_t(1)); }); })) * 0.8)); double tm_46191 = Jmax(3.4, ({ double t100201 = (G.FAR_625 + 25.0); (t100201 / num(add(v_46183, Value(u_46190)))); })); Value x_46192 = add(add(s2_46182, Value((tm_46191 * num(add(v_46183, Value(u_46190)))))), Value(6.0));
if ((((u_46190 < 11.0) || !truthy(({ const Value t100202 = self; ({ const Value t100203[] = {s2_46182, add(add(x_46192, Value((dv2_46187 * tm_46191))), Value(60.0)), get(P14_46188, NM(443), SITE(65950))}; invoke(t100202, NM(1506), SITE(65951), t100203, uint32_t(3)); }); }))) || !truthy(({ const Value t100204 = self; ({ const Value t100205[] = {s2_46182, add(add(x_46192, Value((dv2_46187 * tm_46191))), Value(60.0))}; invoke(t100204, NM(2559), SITE(65952), t100205, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t100206(listed({Value(60.0), Value(200.0), Value(400.0)})); t100206.next();) { Value a3_46196 = t100206.now();
{
Value p_46197 = ({ const Value t100207 = get(T4_46185, NM(1204), SITE(65953)); ({ const Value t100208[] = {add(s2_46182, a3_46196)}; invoke(t100207, NM(6), SITE(65954), t100208, uint32_t(1)); }); });
if (truthy(({ const Value t100212 = ({ const Value t100211 = ({ const Value t100210 = ({ const bool t100209 = less(get(p_46197, NM(456), SITE(65955)), Value((1.0 / 380.0)), 1); t100209 ? Value(t100209) : get(p_46197, NM(427), SITE(65956)); }); truthy(t100210) ? t100210 : get(p_46197, NM(66), SITE(65957)); }); truthy(t100211) ? t100211 : Value(less(get(p_46197, NM(86), SITE(65958)), Value(1.0), 1)); }); truthy(t100212) ? t100212 : Value(less(get(p_46197, NM(2517), SITE(65959)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t100219 = ({ const Value t100213 = l_46186; ({ const Value t100214[] = {Value(function(w6922, "", 1, {s2_46182, x_46192}, 2))}; invoke(t100213, NM(8), SITE(65960), t100214, uint32_t(1)); }); }); truthy(t100219) ? t100219 : ({ const Value t100217 = ({ const Value t100215 = get(T4_46185, NM(32), SITE(65961)); ({ const Value t100216[] = {s2_46182, add(x_46192, Value(60.0))}; invoke(t100215, NM(83), SITE(65962), t100216, uint32_t(2)); }); }); ({ const Value t100218[] = {Value(function(w6923, "", 1, {}, 2))}; invoke(t100217, NM(8), SITE(65963), t100218, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_46193 = Value(function(w6924, "calm2", 1, {Value(u_46190), Value(dv2_46187)}, 2)); Value a2_46194 = ({ const Value t100220 = T4_46185; ({ const Value t100221[] = {x_46192, Value((-1.0)), ({ const Value t100222 = get(T4_46185, NM(32), SITE(65964)); ({ const Value t100223[] = {x_46192, Value(0.0)}; invoke(t100222, NM(6), SITE(65965), t100223, uint32_t(2)); }); }), Value(0.0), get(st4_46184, NM(1365), SITE(65966)), null, calm2_46193}; invoke(t100220, NM(432), SITE(65967), t100221, uint32_t(7)); }); });
if (!truthy(a2_46194)) {
return undefined;
}
if (truthy(({ const Value t100224 = regex(TX(6169), ""); ({ const Value t100225[] = {get(a2_46194, NM(107), SITE(65968))}; invoke(t100224, NM(186), SITE(65969), t100225, uint32_t(1)); }); }))) {
{
(void)({ const Value t100226 = l_46186; ({ const Value t100227[] = {({ const Value t100228 = l_46186; ({ const Value t100229[] = {a2_46194}; invoke(t100228, NM(328), SITE(65970), t100229, uint32_t(1)); }); }), Value(1.0)}; invoke(t100226, NM(284), SITE(65971), t100227, uint32_t(2)); }); });
return undefined;
}
}
Value b_46195 = ({ const Value t100230 = T4_46185; ({ const Value t100231[] = {add(x_46192, Value((dv2_46187 * tm_46191))), Value((-1.0)), ({ const Value t100232 = get(T4_46185, NM(32), SITE(65972)); ({ const Value t100233[] = {x_46192, Value(0.0)}; invoke(t100232, NM(6), SITE(65973), t100233, uint32_t(2)); }); }), Value(0.0), get(st4_46184, NM(1365), SITE(65974)), null, calm2_46193}; invoke(t100230, NM(432), SITE(65975), t100231, uint32_t(7)); }); });
if (truthy(({ const bool t100234 = !truthy(b_46195); t100234 ? Value(t100234) : get(b_46195, NM(562), SITE(65976)); }))) {
{
for (Walk t100235(listed({a2_46194, b_46195})); t100235.next();) { Value o_46201 = t100235.now();
if (truthy(o_46201)) {
(void)({ const Value t100236 = l_46186; ({ const Value t100237[] = {({ const Value t100238 = l_46186; ({ const Value t100239[] = {o_46201}; invoke(t100238, NM(328), SITE(65977), t100239, uint32_t(1)); }); }), Value(1.0)}; invoke(t100236, NM(284), SITE(65978), t100237, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t100240 = u_46190; set(a2_46194, NM(141), Value(t100240), SITE(65979)); t100240; });
(void)({ const double t100241 = (u_46190 + dv2_46187); set(b_46195, NM(141), Value(t100241), SITE(65980)); t100241; });
(void)({ const double t100242 = 1.0; set(b_46195, NM(493), Value(t100242), SITE(65981)); t100242; });
(void)({ const double t100243 = (1.0 - num(get(get(b_46195, NM(524), SITE(65982)), NM(191), SITE(65983)))); set(b_46195, NM(6), Value(t100243), SITE(65984)); t100243; });
(void)({ const double t100244 = 1.0; set(b_46195, NM(2556), Value(t100244), SITE(65985)); t100244; });
(void)({ const Value t100245 = made(SHAPE(1204), {a2_46194, b_46195, Value(dv2_46187), null, add(get(T4_46185, NM(94), SITE(65986)), Value(tm_46191)), Value(u_46190), Value((top2_46189 - dv2_46187))}); set(self, NM(1153), t100245, SITE(65987)); t100245; });
({ const Value t100246 = get(self, NM(2147), SITE(65988)); const Value t100248 = get(t100246, NM(63), SITE(65989)); const double t100249 = (num(t100248) + 1.0); set(t100246, NM(63), Value(t100249), SITE(65990)); t100249; });
(void)({ const Value t100252 = ({ const Value t100250 = self; ({ const Value t100251[] = {st4_46184, Value(2.2)}; invoke(t100250, NM(268), SITE(65991), t100251, uint32_t(2)); }); }); set(self, NM(1403), t100252, SITE(65992)); t100252; });
return undefined;
}
// hits 20236
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46655 = c[0]; Value me_46656 = c[1]; Value t101367 = c[2]; if (t101367.undef()) t101367 = ({ const Value t101368 = get(get(self, NM(798), SITE(67117)), NM(32), SITE(67118)); ({ const Value t101369[] = {get(o_46655, NM(81), SITE(67119)), get(o_46655, NM(6), SITE(67120)), get(o_46655, NM(85), SITE(67121))}; invoke(t101368, NM(74), SITE(67122), t101369, uint32_t(3)); }); }); Value z_46657 = t101367; Value t101370 = c[3]; if (t101370.undef()) t101370 = Value(0.1); Value air_46658 = t101370; 
Value h4_46659 = add(({ const Value t101371[] = {o_46655}; call(G.halfOf_635, undefined, t101371, uint32_t(1)); }), air_46658);
return Value((({ Value t101372 = add(z_46657, h4_46659); less(t101372, get(me_46656, NM(100), SITE(67123)), 1); }) && ({ double t101373 = (num(z_46657) - num(h4_46659)); less(Value(t101373), get(me_46656, NM(169), SITE(67124)), 0); })));
}
// twist 21731
Value w7105(const Call& c) { Globals& G = *now_; (void)c;     Value t_47189 = c[0]; 
double b_47190 = (num(t_47189) * 6.0);
return made(SHAPE(1248), {Value(0.84), Value((0.05 * num(({ const Value t103095[] = {Value(b_47190)}; call(G.sin2_668, undefined, t103095, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t103096[] = {Value(b_47190)}; call(G.sin2_668, undefined, t103096, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t103097[] = {Value(b_47190)}; call(G.sin2_668, undefined, t103097, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t103098[] = {Value(b_47190)}; call(G.sin2_668, undefined, t103098, uint32_t(1)); })))))})})});
}
// clap 21751
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value t_47203 = c[0]; 
Value u_47204 = ({ const Value t103134[] = {({ const Value t103135[] = {Value((num(t_47203) * 8.0))}; call(G.sin2_668, undefined, t103135, uint32_t(1)); })}; call(G.abs_670, undefined, t103134, uint32_t(1)); });
return made(SHAPE(1235), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_47204))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_47204))))}), Value((0.04 * num(({ const Value t103136[] = {Value((num(t_47203) * 4.0))}; call(G.sin2_668, undefined, t103136, uint32_t(1)); }))))});
}
// path 26209
Value w7324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47854 = c[0]; Value z0_47855 = c[1]; Value x12_47856 = c[2]; Value z1_47857 = c[3]; 
Value G14_47858 = get(get(self, NM(571), SITE(69815)), NM(398), SITE(69816)); Value m3_47859 = get(G.IN_865, NM(836), SITE(69817)); Value out7_47860 = Value(array());
if (truthy(({ const Value t104318 = G14_47858; !truthy(t104318) ? t104318 : Value(((({ double t104316 = (num(z0_47855) - num(m3_47859)); (t104316 * (num(z1_47857) - num(m3_47859))); }) < 0.0) || less(({ const Value t104317[] = {Value((num(z0_47855) - num(m3_47859)))}; call(G.abs5_858, undefined, t104317, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_47861 = ({ const Value t104323 = element(({ const Value t104321 = ({ const Value t104319 = listed({x02_47854, x12_47856, get(get(self, NM(571), SITE(69818)), NM(827), SITE(69819)), Value((num(element(G14_47858, 0.0)) - 0.4)), add(element(G14_47858, 1.0), Value(0.4))}); ({ const Value t104320[] = {Value(function(w7325, "", 1, {G14_47858, self}, 2))}; invoke(t104319, NM(4), SITE(69820), t104320, uint32_t(1)); }); }); ({ const Value t104322[] = {Value(function(w7326, "", 2, {x02_47854, x12_47856}, 2))}; invoke(t104321, NM(21), SITE(69821), t104322, uint32_t(1)); }); }), 0.0); !t104323.none() ? t104323 : get(get(self, NM(571), SITE(69822)), NM(827), SITE(69823)); });
(void)({ const Value t104324 = out7_47860; ({ const Value t104325[] = {listed({c2_47861, z0_47855}), listed({c2_47861, z1_47857})}; invoke(t104324, NM(5), SITE(69824), t104325, uint32_t(2)); }); });
}
}
(void)({ const Value t104326 = out7_47860; ({ const Value t104327[] = {listed({x12_47856, z1_47857})}; invoke(t104326, NM(5), SITE(69825), t104327, uint32_t(1)); }); });
return ({ const Value t104328 = out7_47860; ({ const Value t104329[] = {Value(function(w7327, "", 1, {}, 2))}; invoke(t104328, NM(41), SITE(69826), t104329, uint32_t(1)); }); });
}
// function 26335
Value w7348(const Call& c) { (void)c;   const Value k_47912 = c.fn->held_()[0];  Value a2_47917 = c[0]; 
return Value((!equal(a2_47917, k_47912) && !truthy(get(a2_47917, NM(896), SITE(70062)))));
}
// roof 27041
Value w7374(const Call& c) { (void)c;     Value K_48015 = c[0]; Value i_48016 = c[1]; Value B8_48017 = c[2]; Value T4_48018 = c[3]; 
(void)({ const Value t104996 = B8_48017; ({ const Value t104997[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t104998 = T4_48018; ({ const Value t104999[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t104998, NM(601), SITE(70323), t104999, uint32_t(1)); }); })}; invoke(t104996, NM(242), SITE(70324), t104997, uint32_t(2)); }); });
return undefined;
}
// busker 27871
Value w7445(const Call& c) { (void)c;     Value o_48294 = c[0]; 
return Value(function(w7446, "", 1, {o_48294}, 0));
}
// function 32189
static Sleeper g7515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48491 = c.fn->held_()[0]; const Value c2_48492 = c.fn->held_()[1];  
while (!truthy(get(a2_48491, NM(896), SITE(72155)))) {
{
(void)({ const Value t107125 = ({ Value t107124 = get(a2_48491, NM(0), SITE(72156)); add(t107124, Value((num(get(a2_48491, NM(85), SITE(72157))) * 0.72))); }); set(c2_48492, NM(0), t107125, SITE(72158)); t107125; });
(void)({ const Value t107126 = get(a2_48491, NM(85), SITE(72159)); set(c2_48492, NM(85), t107126, SITE(72160)); t107126; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107127 = true; set(c2_48492, NM(896), Value(t107127), SITE(72161)); t107127; });
co_return undefined;
}
Value w7515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// behind 34473
Value w7722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49121 = c[0]; Value z_49122 = c[1]; Value half5_49123 = c[2]; Value X_49124 = c[3]; Value Z02_49125 = c[4]; Value h4_49126 = c[5]; 
const Value t109964 = get(self, NM(772), SITE(74464)); needObject(t109964); Value s2_49127 = get(t109964, NM(81), SITE(74465)); Value dz_49128 = get(t109964, NM(249), SITE(74466)); double k_49129 = (1.0 / num(add(z_49122, dz_49128))); double K_49130 = (1.0 / num(add(Z02_49125, dz_49128))); double a2_49131 = (((num(x_49121) - num(half5_49123)) - num(s2_49127)) * k_49129); double b_49132 = ((num(add(x_49121, half5_49123)) - num(s2_49127)) * k_49129); double A3_49133 = (((num(X_49124) - num(h4_49126)) - num(s2_49127)) * K_49130); double B8_49134 = ((num(add(X_49124, h4_49126)) - num(s2_49127)) * K_49130);
return ({ const Value t109965[] = {Value((({ Value t109968 = ({ const Value t109966[] = {Value(b_49132), Value(B8_49134)}; call(G.min8_973, undefined, t109966, uint32_t(2)); }); (num(t109968) - num(({ const Value t109967[] = {Value(a2_49131), Value(A3_49133)}; call(G.max8_974, undefined, t109967, uint32_t(2)); }))); }) / (b_49132 - a2_49131))), Value(0.0), Value(1.0)}; call(G.clamp5_979, undefined, t109965, uint32_t(3)); });
}
// dart 34775
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value K_49357 = c[0]; Value a2_49358 = c[1]; Value x_49359 = c[2]; Value y_49360 = c[3]; Value m3_49361 = c[4]; Value t_49362 = c[5]; Value line8_49363 = c[6]; 
Value P14_49364 = ({ const Value t110414[] = {K_49357, a2_49358, x_49359, y_49360, m3_49361, line8_49363}; call(G.pen2_997, undefined, t110414, uint32_t(6)); });
(void)({ const Value t110415 = P14_49364; ({ const Value t110416[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t110417[] = {TX(6300)}; call(t_49362, undefined, t110417, uint32_t(1)); })}; invoke(t110415, NM(242), SITE(74770), t110416, uint32_t(2)); }); });
(void)({ const Value t110418 = P14_49364; ({ const Value t110419[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110420[] = {TX(6301)}; call(t_49362, undefined, t110420, uint32_t(1)); }), Value(0.01)}; invoke(t110418, NM(195), SITE(74771), t110419, uint32_t(3)); }); });
return undefined;
}
// bucket 34873
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value K_49552 = c[0]; Value a2_49553 = c[1]; Value x_49554 = c[2]; Value y_49555 = c[3]; Value m3_49556 = c[4]; Value t_49557 = c[5]; Value line8_49558 = c[6]; 
return ({ const Value t110601 = ({ const Value t110600[] = {K_49552, a2_49553, x_49554, y_49555, m3_49556, line8_49558}; call(G.pen2_997, undefined, t110600, uint32_t(6)); }); ({ const Value t110602[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t110603[] = {({ const Value t110604 = get(a2_49553, NM(121), SITE(74844)); truthy(t110604) ? t110604 : TX(347); })}; call(t_49557, undefined, t110603, uint32_t(1)); })}; invoke(t110601, NM(242), SITE(74845), t110602, uint32_t(2)); }); });
}
// P8 35544
Value w7850(const Call& c) { Globals& G = *now_; (void)c;     Value t_49906 = c[0]; 
return (truthy(({ const Value t111604 = t_49906; !truthy(t111604) ? t111604 : Value(G.DOM6_1008); })) ? ({ const Value t111603[] = {t_49906}; construct(global(NM(342), SITE(75545)), t111603, uint32_t(1)); }) : t_49906);
}
// nums 38231
Value w7947(const Call& c) { (void)c;     Value t_50373 = c[0]; 
return ({ const Value t112492 = ({ const Value t112491 = ({ const Value t112489 = t_50373; ({ const Value t112490[] = {regex(TX(1382), "g")}; invoke(t112489, NM(1014), SITE(76167), t112490, uint32_t(1)); }); }); truthy(t112491) ? t112491 : Value(array()); }); ({ const Value t112493[] = {Value(function(w7948, "", 1, {}, 2))}; invoke(t112492, NM(41), SITE(76168), t112493, uint32_t(1)); }); });
}
// PEAK 41128
Value w7967(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112656 = G.peak2_1111; if (t112656.none()) { t112656 = ({ const Value t112657[] = {TX(6425)}; call(G.make3_1103, undefined, t112657, uint32_t(1)); }); G.peak2_1111 = t112656; } t112656; });
}
// function 43207
Value w8026(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50687 = c.fn->held_()[0];   
Value l_50688 = ({ const Value t113134 = get(self, NM(32), SITE(76640)); ({ const Value t113135[] = {Value(((num(k_50687) * 1000.0) - 260.0)), Value(((num(k_50687) * 1000.0) + 1260.0))}; invoke(t113134, NM(83), SITE(76641), t113135, uint32_t(2)); }); });
return made(SHAPE(1372), {f8027(Value(function(w8028, "", 1, {}, 2)), l_50688), f8027(Value(function(w8029, "", 1, {}, 2)), l_50688), f8027(Value(function(w8030, "", 1, {}, 2)), l_50688), f8027(Value(function(w8031, "", 1, {}, 2)), l_50688), f8027(Value(function(w8032, "", 1, {}, 2)), l_50688)});
}
// function 44542
Value w8147(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51353 = c.fn->held_()[0]; const Value s2_51352 = c.fn->held_()[1]; const Value ph_51350 = c.fn->held_()[2]; const Value C3_51355 = c.fn->held_()[3]; const double reach5_51356 = num(c.fn->held_()[4]);  Value x_51358 = c[0]; Value y_51359 = c[1]; 
Value X_51360 = add(x_51358, Value((num(lean5_51353) * (num(y_51359) - 0.82)))); Value m3_51361 = ({ const Value t114258[] = {add(Value((num(X_51360) * 0.7)), s2_51352), Value(({ double t114259 = (num(y_51359) * 0.22); (t114259 + (num(ph_51350) * 0.05)); }))}; call(G.fb_1196, undefined, t114258, uint32_t(2)); }); Value n1_51362 = ({ const Value t114260[] = {add(Value((num(X_51360) * 1.6)), s2_51352), Value(({ double t114261 = (num(y_51359) * 0.13); (t114261 + (num(ph_51350) * 0.09)); }))}; call(G.fb_1196, undefined, t114260, uint32_t(2)); }); Value n22_51363 = ({ const Value t114262[] = {add(Value((num(X_51360) * 4.1)), s2_51352), Value(({ double t114263 = (num(y_51359) * 0.18); (t114263 + (num(ph_51350) * 0.14)); }))}; call(G.fb_1196, undefined, t114262, uint32_t(2)); }); Value b_51364 = ({ const Value t114264[] = {Value(({ double t114265 = (num(x_51358) * 1.9); (t114265 + (num(s2_51352) * 3.0)); })), Value(({ double t114266 = (num(y_51359) * 3.1); (t114266 + (num(ph_51350) * 0.04)); }))}; call(G.fb_1196, undefined, t114264, uint32_t(2)); }); Value b2_51365 = ({ const Value t114267[] = {add(Value((num(x_51358) * 5.2)), s2_51352), Value(({ double t114268 = (num(y_51359) * 7.3); (t114268 + (num(ph_51350) * 0.06)); }))}; call(G.fb_1196, undefined, t114267, uint32_t(2)); });
double v_51366 = 0.0; double cap3_51367 = 0.0;
for (Walk t114269(C3_51355); t114269.next();) { const Value t114270 = listOf(t114269.now()); Value c2_51370 = element(t114270, 0.0); Value w_51371 = element(t114270, 1.0); Value k_51372 = element(t114270, 2.0);
{
double d_51373 = ({ double t114271 = (num(X_51360) - num(c2_51370)); (t114271 / (num(w_51371) * (1.45 - (0.45 * num(y_51359))))); }); double e_51374 = ({ double t114272 = (num(x_51358) - num(c2_51370)); (t114272 / (num(w_51371) * 2.3)); }); double h4_51375 = ({ double t114274 = ({ double t114273 = (num(y_51359) - 0.845); (t114273 - (0.03 * num(b_51364))); }); (t114274 / (less(y_51359, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_51365))))); });
(void)(v_51366 = ({ double t114275 = v_51366; Jmax(t114275, (num(k_51372) * std::exp((((-d_51373) * d_51373) * 1.2)))); }));
(void)(cap3_51367 = ({ double t114276 = cap3_51367; Jmax(t114276, (num(k_51372) * std::exp(((((-e_51374) * e_51374) * 1.6) - (h4_51375 * h4_51375))))); }));
}
}
(void)(v_51366 = ({ double t114280 = v_51366; (t114280 * num(({ const Value t114277[] = {Value(({ double t114279 = ({ double t114278 = (1.0 + (0.55 * num(m3_51361))); (t114278 + (0.3 * num(n1_51362))); }); (t114279 + (0.1 * num(n22_51363))); }))}; call(G.clamp_25, undefined, t114277, uint32_t(1)); }))); }));
Value foot7_51368 = ((reach5_51356 > 0.0) ? ({ const Value t114281[] = {y_51359, Value((reach5_51356 * (0.6 + (0.8 * num(add(Value(0.5), n1_51362)))))), Value((reach5_51356 + 0.34))}; call(G.ease_28, undefined, t114281, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t114282[] = {y_51359, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t114282, uint32_t(3)); })))))); double up6_51369 = (1.0 - num(({ const Value t114283[] = {y_51359, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t114283, uint32_t(3)); })));
(void)(cap3_51367 = ({ Value t114288 = ({ const Value t114284[] = {Value(({ double t114286 = ({ double t114285 = cap3_51367; (t114285 + (0.35 * num(b_51364))); }); (t114286 + (0.14 * num(b2_51365))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t114284, uint32_t(3)); }); (num(t114288) * num(({ const Value t114287[] = {Value(cap3_51367), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t114287, uint32_t(3)); }))); }));
(void)(G.A_1198 = Value(({ double t114290 = (((0.62 * num(({ const Value t114289[] = {Value(v_51366), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t114289, uint32_t(3)); }))) * num(foot7_51368)) * up6_51369); Jmax(t114290, (0.92 * cap3_51367)); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114291[] = {Value(({ double t114293 = ({ double t114292 = (0.1 + ((0.62 * v_51366) * up6_51369)); (t114292 + (0.55 * cap3_51367)); }); (t114293 + (0.08 * num(n22_51363))); }))}; call(G.clamp_25, undefined, t114291, uint32_t(1)); }));
return undefined;
}
// when 46542
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52140 = c[0]; 
return ({ const Value t116058[] = {get(q2_52140, NM(92), SITE(78331)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t116058, uint32_t(3)); });
}
// umbrella 46661
Value w8273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52207 = c[0]; Value e_52208 = c[1]; Value c2_52209 = c[2]; Value P14_52210 = c[3]; Value t_52211 = c[4]; 
Value g_52212 = ({ const Value t116250[] = {({ Value t116251 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t116251, double(i32((num(get(e_52208, NM(958), SITE(78535))) * 4.0)) | i32(0.0))); })}; call(P14_52210, undefined, t116250, uint32_t(1)); });
(void)({ const Value t116252 = c2_52209; ({ const Value t116253[] = {Value(({ double t116254 = ((num(t_52211) * num(get(e_52208, NM(505), SITE(78536)))) * 0.7); (t116254 + (0.6 * std::sin((num(t_52211) * 3.0)))); }))}; invoke(t116252, NM(526), SITE(78537), t116253, uint32_t(1)); }); });
(void)({ const Value t116255 = self; ({ const Value t116256[] = {c2_52209, g_52212, Value(0.0)}; invoke(t116255, NM(440), SITE(78538), t116256, uint32_t(3)); }); });
return undefined;
}
// rgb2 48444
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53471 = c[0]; Value a2_53472 = c[1]; Value b_53473 = c[2]; 
double l_53474 = Jpow(num(({ Value t119053 = add(L2_53471, Value((0.3963377774 * num(a2_53472)))); add(t119053, Value((0.2158037573 * num(b_53473)))); })), 3.0); double m3_53475 = Jpow(({ double t119054 = (num(L2_53471) - (0.1055613458 * num(a2_53472))); (t119054 - (0.0638541728 * num(b_53473))); }), 3.0); double s2_53476 = Jpow(({ double t119055 = (num(L2_53471) - (0.0894841775 * num(a2_53472))); (t119055 - (1.291485548 * num(b_53473))); }), 3.0);
return listed({({ const Value t119056[] = {Value((((4.0767416621 * l_53474) - (3.3077115913 * m3_53475)) + (0.2309699292 * s2_53476)))}; call(G.s8_1322, undefined, t119056, uint32_t(1)); }), ({ const Value t119057[] = {Value(((((-1.2684380046) * l_53474) + (2.6097574011 * m3_53475)) - (0.3413193965 * s2_53476)))}; call(G.s8_1322, undefined, t119057, uint32_t(1)); }), ({ const Value t119058[] = {Value(((((-0.0041960863) * l_53474) - (0.7034186147 * m3_53475)) + (1.707614701 * s2_53476)))}; call(G.s8_1322, undefined, t119058, uint32_t(1)); })});
}
// function 48534
Value w8423(const Call& c) { (void)c;     Value v_53533 = c[0]; 
return Value(std::exp((-Jpow((num(v_53533) / 62.0), 1.9))));
}
// function 49551
Value w8477(const Call& c) { (void)c;   const double X_53785 = num(c.fn->held_()[0]); const double half5_53789 = num(c.fn->held_()[1]);  Value b2_53791 = c[0]; 
return Value((less(get(b2_53791, NM(173), SITE(81273)), Value(1300.0), 0) && ({ double t119790 = std::fabs((num(get(b2_53791, NM(81), SITE(81274))) - X_53785)); less(Value(t119790), add(get(b2_53791, NM(314), SITE(81275)), Value(half5_53789)), 0); })));
}
// joshua 49670
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53885 = c[0]; 
Value m3_53886 = Value(array());
(void)f8491(0.0, 0.0, ((num(({ const Value t119904[] = {s2_53885, Value(1.0)}; call(G.hash_29, undefined, t119904, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_53886, s2_53885);
return ({ const Value t119905 = global(NM(2), SITE(81311)); ({ const Value t119906[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_53886})}; invoke(t119905, NM(400), SITE(81312), t119906, uint32_t(2)); }); });
}
// function 49774
Value w8511(const Call& c) { (void)c;   const Value w_53967 = c.fn->held_()[0];  Value a3_53974 = c[0]; Value b_53975 = c[1]; 
return ({ const Value t120092 = get(w_53967, NM(1362), SITE(81405)); ({ const Value t120093[] = {a3_53974, b_53975}; invoke(t120092, NM(2547), SITE(81406), t120093, uint32_t(2)); }); });
}
// function 54901
Value w8620(const Call& c) { (void)c;   const Value a2_54719 = c.fn->held_()[0];  Value __54720 = c[0]; Value e_54721 = c[1]; 
return listed({listed({({ Value t122157 = add(a2_54719, Value(0.3)); add(t122157, Value((num(e_54721) * 0.27))); }), Value(0.0)}), listed({({ Value t122158 = add(a2_54719, Value(0.2)); add(t122158, Value((num(e_54721) * 0.28))); }), Value(1.72)})});
}
// function 55101
Value w8655(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54875 = c.fn->held_()[0];  Value K_54876 = c[0]; Value l_54877 = c[1]; Value T4_54878 = c[2]; 
for (Walk t122441(l_54877); t122441.next();) { Value p_54879 = t122441.now();
{
Value P14_54880 = ({ const Value t122442 = global(NM(2), SITE(82810)); ({ const Value t122443[] = {f89(K_54876, made(SHAPE(29), {get(p_54879, NM(0), SITE(82811)), get(p_54879, NM(33), SITE(82812)), get(T4_54878, NM(191), SITE(82813)), ({ const Value t122444[] = {K_54876, get(T4_54878, NM(74), SITE(82814))}; call(G.near23_1502, undefined, t122444, uint32_t(2)); }), get(T4_54878, NM(196), SITE(82815)), get(T4_54878, NM(97), SITE(82816))}), undefined), made(SHAPE(399), {K_54876})}; invoke(t122442, NM(400), SITE(82817), t122443, uint32_t(2)); }); });
(void)({ const Value t122445[] = {P14_54880, p_54879, T4_54878}; call(f3_54875, undefined, t122445, uint32_t(3)); });
}
}
return undefined;
}
// species 55552
Value w8701(const Call& c) { (void)c;     Value r_55054 = c[0]; 
return (less(r_55054, Value(0.5), 0) ? listed({TX(90), Value(9.0), Value(18.0)}) : (less(r_55054, Value(0.8), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55054, Value(0.9), 0) ? listed({TX(6587), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// r 55926
Value f8742(double a2_55233, double b_55234, double t_55229, double up6_55228) { 
return listed({Value(((0.5 + (a2_55233 * std::cos(t_55229))) - (b_55234 * std::sin(t_55229)))), Value(((up6_55228 + ((a2_55233 * std::sin(t_55229)) * 0.8)) + ((b_55234 * std::cos(t_55229)) * 0.8)))});
}
// trunk 56682
Value w8821(const Call& c) { (void)c;     Value x_55551 = c[0]; Value y02_55552 = c[1]; Value y12_55553 = c[2]; Value w_55554 = c[3]; 
Value l_55555 = listed({listed({Value((num(x_55551) - num(w_55554))), y02_55552})});
{ double i_55556 = 0.0;
for (; (i_55556 <= 5.0); (i_55556 = (i_55556 + 1.0))) {
{
double a2_55557 = (M_PI * (1.0 - (i_55556 / 5.0)));
(void)({ const Value t123825 = l_55555; ({ const Value t123826[] = {listed({add(x_55551, Value((std::cos(a2_55557) * num(w_55554)))), Value(({ double t123827 = (num(y12_55553) - num(w_55554)); (t123827 + (std::sin(a2_55557) * num(w_55554))); }))})}; invoke(t123825, NM(5), SITE(83704), t123826, uint32_t(1)); }); });
}
} }
(void)({ const Value t123828 = l_55555; ({ const Value t123829[] = {listed({add(x_55551, w_55554), y02_55552})}; invoke(t123828, NM(5), SITE(83705), t123829, uint32_t(1)); }); });
return l_55555;
}
// cowboy 57777
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value K_56013 = c[0]; Value s2_56014 = c[1]; 
return ({ Obj* t125328 = object(3); copyInto(t125328, ({ const Value t125329 = K_56013; ({ const Value t125330[] = {s2_56014}; invoke(t125329, NM(323), SITE(84602), t125330, uint32_t(1)); }); })); t125328->put(NM(115), Value(2.0)); t125328->put(NM(116), ({ Value t125331 = G.HATS2_1606; element(t125331, Jmod(num(s2_56014), 4.0)); })); Value{t125328}; });
}
// verse 57975
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value K_56190 = c[0]; Value q2_56191 = c[1]; Value T4_56192 = c[2]; 
Value l_56193 = ({ Value t125793 = G.VERSE_1612; element(t125793, ({ Value t125792 = get(q2_56191, NM(78), SITE(84930)); Jmod(num(t125792), num(lengthOf(G.VERSE_1612, SITE(84931)))); })); }); double dir_56194 = 1.0;
{ double j_56195 = 0.0;
for (; (j_56195 < 5.0); (j_56195 = (j_56195 + 1.0))) {
{
Value X_56196 = ({ Value t125795 = get(q2_56191, NM(81), SITE(84932)); add(t125795, Value(((dir_56194 * j_56195) * 17.0))); }); const Value t125798 = listOf(({ const Value t125796 = T4_56192; ({ const Value t125797[] = {X_56196}; invoke(t125796, NM(6), SITE(84933), t125797, uint32_t(1)); }); })); Value x_56197 = element(t125798, 0.0); Value y_56198 = element(t125798, 1.0); Value P14_56199 = ({ const Value t125799[] = {K_56190, x_56197, y_56198, get(T4_56192, NM(191), SITE(84934)), get(T4_56192, NM(196), SITE(84935))}; call(G.pen3_1569, undefined, t125799, uint32_t(5)); }); double w_56200 = Jmax(1.5, (num(lengthOf(element(l_56193, j_56195), SITE(84936))) * 0.22));
if ((less(x_56197, Value((num(get(get(K_56190, NM(204), SITE(84937)), NM(0), SITE(84938))) - 60.0)), 0) || less(x_56197, add(get(K_56190, NM(264), SITE(84939)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t125800[] = {K_56190, P14_56199, Value(0.0), Value(1.6)}; call(G.post_1611, undefined, t125800, uint32_t(4)); });
(void)({ const Value t125801 = P14_56199; ({ const Value t125802[] = {Value(((-w_56200) / 2.0)), Value(1.4), Value(w_56200), Value(0.56), ({ const Value t125803 = T4_56192; ({ const Value t125804[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t125803, NM(134), SITE(84940), t125804, uint32_t(1)); }); })}; invoke(t125801, NM(204), SITE(84941), t125802, uint32_t(5)); }); });
(void)({ const Value t125805 = P14_56199; ({ const Value t125806[] = {element(l_56193, j_56195), Value(0.0), Value(1.57), Value(0.36), ({ const Value t125807 = K_56190; ({ const Value t125808[] = {G.WHITE9_1562, Value((0.5 + (0.45 * num(get(get(K_56190, NM(190), SITE(84942)), NM(223), SITE(84943))))))}; invoke(t125807, NM(188), SITE(84944), t125808, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t125805, NM(60), SITE(84945), t125806, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 58414
Value w8977(const Call& c) { (void)c;   const Value K_56448 = c.fn->held_()[0]; const Value k_56449 = c.fn->held_()[1];  Value X_56450 = c[0]; 
return ({ const Value t126368 = get(K_56448, NM(90), SITE(85280)); ({ const Value t126369[] = {X_56450, Value(function(w8978, "", 1, {k_56449}, 2))}; invoke(t126368, NM(266), SITE(85281), t126369, uint32_t(2)); }); });
}
// warm8 59967
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value e_56741 = c[0]; 
return ({ const Value t126799 = ({ const Value t126798[] = {e_56741}; call(G.dry2_1703, undefined, t126798, uint32_t(1)); }); !truthy(t126799) ? t126799 : Value(less(get(get(e_56741, NM(91), SITE(85526)), NM(70), SITE(85527)), Value(14.0), 1)); });
}
// speedboats 60917
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_57274 = c[0]; Value i_57275 = c[1]; Value T4_57276 = c[2]; 
Value o_57277 = ({ const Value t128161[] = {K_57274, i_57275, T4_57276, Value(11.0), Value(760.0)}; call(G.afloat2_1449, undefined, t128161, uint32_t(5)); });
if (!truthy(o_57277)) {
return undefined;
}
Value P14_57278 = ({ const Value t128162[] = {K_57274, get(o_57277, NM(798), SITE(86344)), made(SHAPE(1439), {get(o_57277, NM(85), SITE(86345)), Value(Jmax(1.0, (2.0 / num(get(o_57277, NM(191), SITE(86346))))))})}; call(G.kit3_1717, undefined, t128162, uint32_t(3)); });
(void)({ const Value t128163 = P14_57278; ({ const Value t128164[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t128165 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t128165, Jmod(num(get(i_57275, NM(72), SITE(86347))), 3.0)); })}; invoke(t128163, NM(203), SITE(86348), t128164, uint32_t(2)); }); });
(void)({ const Value t128166 = P14_57278; ({ const Value t128167[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t128166, NM(203), SITE(86349), t128167, uint32_t(2)); }); });
if (truthy(({ const Value t128168[] = {K_57274}; call(G.day6_1718, undefined, t128168, uint32_t(1)); }))) {
{
(void)({ const Value t128169 = P14_57278; ({ const Value t128170[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t128169, NM(203), SITE(86350), t128170, uint32_t(2)); }); });
(void)({ const Value t128171 = P14_57278; ({ const Value t128172[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_57278, NM(191), SITE(86351))))))}; invoke(t128171, NM(205), SITE(86352), t128172, uint32_t(3)); }); });
(void)({ const Value t128173 = P14_57278; ({ const Value t128174[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t128173, NM(207), SITE(86353), t128174, uint32_t(4)); }); });
(void)({ const Value t128175 = P14_57278; ({ const Value t128176[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t128175, NM(203), SITE(86354), t128176, uint32_t(3)); }); });
(void)({ const Value t128177 = P14_57278; ({ const Value t128178[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t128177, NM(205), SITE(86355), t128178, uint32_t(3)); }); });
(void)({ const Value t128179 = P14_57278; ({ const Value t128180[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_57278, NM(191), SITE(86356))))))}; invoke(t128179, NM(205), SITE(86357), t128180, uint32_t(3)); }); });
(void)({ const Value t128181 = P14_57278; ({ const Value t128182[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t128181, NM(207), SITE(86358), t128182, uint32_t(5)); }); });
}
}
(void)({ const Value t128183 = P14_57278; ({ const Value t128184[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t128185 = K_57274; ({ const Value t128186[] = {({ const Value t128187 = K_57274; ({ const Value t128188[] = {get(get(K_57274, NM(190), SITE(86359)), NM(62), SITE(86360)), G.WHITE2_261, Value((0.3 + (0.5 * num(get(get(K_57274, NM(190), SITE(86361)), NM(223), SITE(86362))))))}; invoke(t128187, NM(189), SITE(86363), t128188, uint32_t(3)); }); }), Value(0.6)}; invoke(t128185, NM(188), SITE(86364), t128186, uint32_t(2)); }); }), Value(1.6)}; invoke(t128183, NM(205), SITE(86365), t128184, uint32_t(3)); }); });
(void)({ const double t128189 = 1.0; set(get(K_57274, NM(99), SITE(86366)), NM(151), Value(t128189), SITE(86367)); t128189; });
return undefined;
}
// sternwheeler 61107
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value K_57375 = c[0]; Value i_57376 = c[1]; Value T4_57377 = c[2]; 
Value o_57378 = ({ const Value t128498[] = {K_57375, i_57376, T4_57377, Value(2.6), Value(900.0)}; call(G.afloat2_1449, undefined, t128498, uint32_t(5)); });
if (!truthy(o_57378)) {
return undefined;
}
Value P14_57379 = ({ const Value t128499[] = {K_57375, get(o_57378, NM(798), SITE(86570)), made(SHAPE(1439), {get(o_57378, NM(85), SITE(86571)), Value(Jmax(1.0, (1.5 / num(get(o_57378, NM(191), SITE(86572))))))})}; call(G.kit3_1717, undefined, t128499, uint32_t(3)); }); Value W6_57380 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t128500 = P14_57379; ({ const Value t128501[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W6_57380}; invoke(t128500, NM(203), SITE(86573), t128501, uint32_t(2)); }); });
(void)({ const Value t128502 = P14_57379; ({ const Value t128503[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W6_57380}; invoke(t128502, NM(204), SITE(86574), t128503, uint32_t(5)); }); });
(void)({ const Value t128504 = P14_57379; ({ const Value t128505[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W6_57380}; invoke(t128504, NM(204), SITE(86575), t128505, uint32_t(5)); }); });
(void)({ const Value t128506 = P14_57379; ({ const Value t128507[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W6_57380}; invoke(t128506, NM(204), SITE(86576), t128507, uint32_t(5)); }); });
for (Walk t128508(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t128508.next();) { const Value t128509 = listOf(t128508.now()); Value a2_57382 = element(t128509, 0.0); Value b_57383 = element(t128509, 1.0); Value n3_57384 = element(t128509, 2.0);
(void)({ const Value t128510 = P14_57379; ({ const Value t128511[] = {a2_57382, b_57383, n3_57384, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_57376, NM(72), SITE(86577)), n3_57384), made(SHAPE(413), {Value(0.95)})}; invoke(t128510, NM(214), SITE(86578), t128511, uint32_t(10)); }); });
}
for (Walk t128512(listed({Value(4.1), Value(6.5)})); t128512.next();) { Value b_57385 = t128512.now();
(void)({ const Value t128513 = P14_57379; ({ const Value t128514[] = {({ Arr* t128515 = array(3); t128515->push(listed({listed({Value((-16.0)), b_57385}), listed({Value(14.0), b_57385})})); t128515->push(listed({listed({Value((-16.0)), add(b_57385, Value(0.9))}), listed({Value(14.0), add(b_57385, Value(0.9))})})); spread(t128515, ({ const Value t128516 = global(NM(126), SITE(86579)); ({ const Value t128517[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9178, "", 2, {b_57385}, 2))}; invoke(t128516, NM(127), SITE(86580), t128517, uint32_t(2)); }); })); Value{t128515}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t128513, NM(205), SITE(86581), t128514, uint32_t(3)); }); });
}
for (Walk t128518(listed({Value(1.0), Value(5.0)})); t128518.next();) { Value a2_57388 = t128518.now();
{
(void)({ const Value t128519 = P14_57379; ({ const Value t128520[] = {a2_57388, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t128519, NM(215), SITE(86582), t128520, uint32_t(5)); }); });
(void)({ const Value t128521 = P14_57379; ({ const Value t128522[] = {listed({listed({Value((num(a2_57388) - 0.4)), Value(14.1)}), listed({Value((num(a2_57388) - 0.1)), Value(14.8)}), listed({add(a2_57388, Value(1.2)), Value(14.8)}), listed({add(a2_57388, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t128521, NM(203), SITE(86583), t128522, uint32_t(2)); }); });
}
}
if (less(get(get(K_57375, NM(91), SITE(86584)), NM(69), SITE(86585)), Value(0.5), 0)) {
(void)({ const Value t128523 = P14_57379; ({ const Value t128524[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t128523, NM(220), SITE(86586), t128524, uint32_t(7)); }); });
}
double w_57381 = (num(get(K_57375, NM(94), SITE(86587))) * 1.3);
(void)({ const Value t128525 = P14_57379; ({ const Value t128526[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t128525, NM(207), SITE(86588), t128526, uint32_t(4)); }); });
(void)({ const Value t128527 = P14_57379; ({ const Value t128528[] = {({ const Value t128529 = global(NM(126), SITE(86589)); ({ const Value t128530[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9179, "", 2, {Value(w_57381)}, 2))}; invoke(t128529, NM(127), SITE(86590), t128530, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t128527, NM(205), SITE(86591), t128528, uint32_t(3)); }); });
{ double e_57391 = 0.0;
for (; (e_57391 < 9.0); (e_57391 = (e_57391 + 1.0))) {
(void)({ const Value t128532 = P14_57379; ({ const Value t128533[] = {Value(((-14.0) + (e_57391 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t128532, NM(217), SITE(86592), t128533, uint32_t(4)); }); });
} }
(void)({ const Value t128534[] = {K_57375, P14_57379, Value((-22.0)), Value(26.0)}; call(G.wake3_1450, undefined, t128534, uint32_t(4)); });
(void)({ const Value t128535[] = {K_57375, P14_57379, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_273, undefined, t128535, uint32_t(5)); });
(void)({ const double t128536 = 1.0; set(get(K_57375, NM(99), SITE(86593)), NM(151), Value(t128536), SITE(86594)); t128536; });
return undefined;
}
// c0 63169
Value f9403(Value P14_58701, Value q2_58703) { Globals& G = *now_; 
Value l_58708 = ({ const Value t131900[] = {Value(12.0), Value(function(w9404, "", 1, {}, 2))}; call(G.ring_1768, undefined, t131900, uint32_t(2)); });
(void)({ const Value t131901 = P14_58701; ({ const Value t131902[] = {listed({l_58708}), q2_58703, Value(Jmax(1.4, (1.2 * num(get(P14_58701, NM(191), SITE(88670))))))}; invoke(t131901, NM(205), SITE(88671), t131902, uint32_t(3)); }); });
return undefined;
}
// umbrella4 64236
Value w9473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59061 = c[0]; 
double lean5_59063 = (0.12 * (num(f9474(1.0, s2_59061)) - 0.5)); Value L2_59064 = Value(array()); Value W6_59065 = listed({({ const Value t132722[] = {Value(0.0), Value(0.0), Value((lean5_59063 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_1794, undefined, t132722, uint32_t(6)); })}); double n3_59066 = (3.0 + double(i32((num(f9474(2.0, s2_59061)) * 2.6)) | i32(0.0))); double y02_59067 = (0.74 + (0.06 * num(f9474(3.0, s2_59061))));
{ double i_59069 = 0.0;
for (; (i_59069 < n3_59066); (i_59069 = (i_59069 + 1.0))) {
{
double u_59070 = ((n3_59066 > 1.0) ? (((i_59069 / (n3_59066 - 1.0)) * 2.0) - 1.0) : 0.0); double x_59071 = (lean5_59063 + (u_59070 * (0.46 + (0.14 * num(f9474(4.0, s2_59061)))))); double y_59072 = ((y02_59067 - ((0.05 * u_59070) * u_59070)) + (0.06 * num(f9474((10.0 + i_59069), s2_59061))));
(void)({ const Value t132724 = W6_59065; ({ const Value t132725[] = {({ const Value t132726[] = {Value((lean5_59063 * 0.6)), Value(0.33), Value((x_59071 * 0.55)), Value((y02_59067 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_1794, undefined, t132726, uint32_t(6)); }), ({ const Value t132727[] = {Value((x_59071 * 0.55)), Value((y02_59067 - 0.16)), Value(x_59071), Value((y_59072 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_1794, undefined, t132727, uint32_t(6)); })}; invoke(t132724, NM(5), SITE(89164), t132725, uint32_t(2)); }); });
(void)({ const Value t132728 = L2_59064; ({ const Value t132729[] = {({ const Value t132730[] = {Value(({ double t132731 = (num(s2_59061) * 9.0); (t132731 + i_59069); })), Value(x_59071), Value(y_59072), Value((0.27 + (0.12 * num(f9474((20.0 + i_59069), s2_59061))))), Value((0.13 + (0.07 * num(f9474((30.0 + i_59069), s2_59061)))))}; call(G.cushion_1796, undefined, t132730, uint32_t(5)); })}; invoke(t132728, NM(5), SITE(89165), t132729, uint32_t(1)); }); });
}
} }
(void)({ const Value t132732 = L2_59064; ({ const Value t132733[] = {({ const Value t132734[] = {Value(((num(s2_59061) * 9.0) + 8.0)), Value(lean5_59063), Value((y02_59067 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_1796, undefined, t132734, uint32_t(5)); })}; invoke(t132732, NM(5), SITE(89166), t132733, uint32_t(1)); }); });
return ({ const Value t132735[] = {({ const Value t132736[] = {L2_59064, W6_59065}; call(G.many2_1793, undefined, t132736, uint32_t(2)); }), G.flat3_1798}; call(G.far3_1797, undefined, t132735, uint32_t(2)); });
}
// maize 64419
Value w9519(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132981[] = {Value(5.0), G.maize_1808}; call(G.set5_1792, undefined, t132981, uint32_t(2)); });
}
// boardgame 65138
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_59743 = c[0]; Value q2_59744 = c[1]; Value T4_59745 = c[2]; 
Value P14_59746 = ({ const Value t134046[] = {K_59743, q2_59744, T4_59745}; call(G.straight2_1836, undefined, t134046, uint32_t(3)); });
(void)({ const Value t134047 = K_59743; ({ const Value t134048[] = {Value((num(get(q2_59744, NM(81), SITE(89856))) - 0.8)), get(q2_59744, NM(74), SITE(89857)), ({ Obj* t134049 = object(4); copyInto(t134049, ({ const Value t134050 = K_59743; ({ const Value t134051[] = {get(q2_59744, NM(78), SITE(89858))}; invoke(t134050, NM(323), SITE(89859), t134051, uint32_t(1)); }); })); t134049->put(NM(84), TX(847)); t134049->put(NM(512), TX(909)); t134049->put(NM(85), Value(1.0)); Value{t134049}; })}; invoke(t134047, NM(96), SITE(89860), t134048, uint32_t(3)); }); });
(void)({ const Value t134052 = K_59743; ({ const Value t134053[] = {add(get(q2_59744, NM(81), SITE(89861)), Value(0.9)), get(q2_59744, NM(74), SITE(89862)), ({ Obj* t134054 = object(6); copyInto(t134054, ({ const Value t134055 = K_59743; ({ const Value t134056[] = {add(get(q2_59744, NM(78), SITE(89863)), Value(1.0))}; invoke(t134055, NM(323), SITE(89864), t134056, uint32_t(1)); }); })); t134054->put(NM(84), TX(847)); t134054->put(NM(512), TX(909)); t134054->put(NM(85), Value((-1.0))); t134054->put(NM(115), Value(2.0)); t134054->put(NM(116), TX(723)); Value{t134054}; })}; invoke(t134052, NM(96), SITE(89865), t134053, uint32_t(3)); }); });
(void)({ const Value t134057 = P14_59746; ({ const Value t134058[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t134059 = T4_59745; ({ const Value t134060[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t134059, NM(134), SITE(89866), t134060, uint32_t(1)); }); })}; invoke(t134057, NM(204), SITE(89867), t134058, uint32_t(5)); }); });
(void)({ const Value t134061 = P14_59746; ({ const Value t134062[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_59745, NM(196), SITE(89868)), Value(1.6)}; invoke(t134061, NM(205), SITE(89869), t134062, uint32_t(3)); }); });
{ double e_59747 = 0.0;
for (; (e_59747 < 4.0); (e_59747 = (e_59747 + 1.0))) {
(void)({ const Value t134064 = P14_59746; ({ const Value t134065[] = {Value(((-0.28) + (e_59747 * 0.2))), Value(0.63), Value(0.035), ({ const Value t134066 = T4_59745; ({ const Value t134067[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t134066, NM(134), SITE(89870), t134067, uint32_t(1)); }); })}; invoke(t134064, NM(207), SITE(89871), t134065, uint32_t(4)); }); });
} }
{ double j_59748 = 0.0;
for (; (j_59748 < 2.0); (j_59748 = (j_59748 + 1.0))) {
(void)({ const Value t134069 = K_59743; ({ const Value t134070[] = {Value(({ double t134071 = (num(get(q2_59744, NM(81), SITE(89872))) - 0.4); (t134071 + (j_59748 * 1.0)); })), add(get(q2_59744, NM(74), SITE(89873)), Value(0.8)), ({ Obj* t134072 = object(1); copyInto(t134072, ({ const Value t134073 = K_59743; ({ const Value t134074[] = {({ Value t134075 = add(get(q2_59744, NM(78), SITE(89874)), Value(2.0)); add(t134075, Value(j_59748)); })}; invoke(t134073, NM(323), SITE(89875), t134074, uint32_t(1)); }); })); Value{t134072}; })}; invoke(t134069, NM(96), SITE(89876), t134070, uint32_t(3)); }); });
} }
return undefined;
}
// function 65489
Value w9671(const Call& c) { (void)c;   const Value T4_59973 = c.fn->held_()[0]; const Value K_59971 = c.fn->held_()[1]; const Value i_59972 = c.fn->held_()[2];  const Value t134707 = listOf(c[0]); Value k_59979 = element(t134707, 0.0); Value x_59980 = element(t134707, 1.0); Value d_59981 = element(t134707, 2.0); Value j_59982 = c[1]; 
if (less(({ const Value t134708 = T4_59973; ({ const Value t134709[] = {add(Value(20.0), j_59982)}; invoke(t134708, NM(97), SITE(90285), t134709, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t134710 = K_59971; ({ const Value t134711[] = {k_59979, add(get(i_59972, NM(81), SITE(90286)), x_59980), ({ Value t134712 = get(i_59972, NM(74), SITE(90287)); add(t134712, Value((equal(k_59979, TX(1328)) ? 5.0 : (Jmod(num(j_59982), 3.0) * 1.4)))); }), made(SHAPE(1600), {d_59981, Value(((std::sin(({ double t134713 = (num(get(K_59971, NM(94), SITE(90288))) * 0.16); (t134713 + (num(j_59982) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_59971, NM(94), SITE(90289)), j_59982), Value((equal(k_59979, TX(1328)) ? 1.0 : 0.4))})}; invoke(t134710, NM(914), SITE(90290), t134711, uint32_t(4)); }); });
}
return undefined;
}
// taro 67515
Value w9882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60950 = c[0]; 
Value m3_60951 = Value(array()); double n3_60952 = 5.0;
{ double i_60953 = 0.0;
for (; (i_60953 < n3_60952); (i_60953 = (i_60953 + 1.0))) {
{
double u_60954 = (((i_60953 / (n3_60952 - 1.0)) * 2.0) - 1.0); double y_60955 = (0.5 + ((0.42 * num(({ const Value t137499[] = {s2_60950, Value(i_60953)}; call(G.hash_29, undefined, t137499, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_60954))))); double x_60956 = (u_60954 * 0.52); double d_60957 = ((u_60954 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t137500 = m3_60951; ({ const Value t137501[] = {({ const Value t137502[] = {Value(0.0), Value(0.0), Value((x_60956 * 0.9)), Value(y_60955), Value(0.014), Value(0.01)}; call(G.stick3_1927, undefined, t137502, uint32_t(6)); })}; invoke(t137500, NM(5), SITE(92044), t137501, uint32_t(1)); }); });
(void)({ const Value t137503 = m3_60951; ({ const Value t137504[] = {listed({listed({Value((x_60956 - (0.02 * d_60957))), Value((y_60955 + 0.1))}), listed({Value((x_60956 + (0.13 * d_60957))), Value((y_60955 + 0.11))}), listed({Value((x_60956 + (0.27 * d_60957))), Value((y_60955 - 0.04))}), listed({Value((x_60956 + (0.33 * d_60957))), Value((y_60955 - 0.24))}), listed({Value((x_60956 + (0.16 * d_60957))), Value((y_60955 - 0.14))}), listed({Value((x_60956 - (0.02 * d_60957))), Value((y_60955 - 0.1))}), listed({Value((x_60956 + (0.01 * d_60957))), Value(y_60955)})})}; invoke(t137503, NM(5), SITE(92045), t137504, uint32_t(1)); }); });
}
} }
return ({ const Value t137505[] = {m3_60951}; call(G.many3_1926, undefined, t137505, uint32_t(1)); });
}
// treefern 69903
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62068 = c[0]; 
Value m3_62069 = listed({({ const Value t140763[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_1927, undefined, t140763, uint32_t(6)); })});
{ double i_62071 = 0.0;
for (; (i_62071 < 9.0); (i_62071 = (i_62071 + 1.0))) {
{
Value a2_62072 = ({ Value t140767 = ({ const Value t140765[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_62071 / 8.0))}; call(G.mix_26, undefined, t140765, uint32_t(3)); }); add(t140767, Value((0.12 * (num(({ const Value t140766[] = {s2_62068, Value(i_62071)}; call(G.hash_29, undefined, t140766, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140768 = m3_62069; ({ const Value t140769[] = {({ const Value t140770[] = {Value(0.0), Value(0.72), a2_62072, Value((0.44 + (0.08 * num(({ const Value t140771[] = {s2_62068, Value(i_62071), Value(2.0)}; call(G.hash_29, undefined, t140771, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_62072)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_1931, undefined, t140770, uint32_t(7)); })}; invoke(t140768, NM(5), SITE(94261), t140769, uint32_t(1)); }); });
}
} }
Value g_62070 = ({ const Value t140772[] = {m3_62069}; call(G.many3_1926, undefined, t140772, uint32_t(1)); });
(void)({ const Value t140773 = element(m3_62069, 0.0); set(g_62070, NM(185), t140773, SITE(94262)); t140773; });
return g_62070;
}
// function 73112
Value w10277(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63879 = c.fn->held_()[0]; const Value b_63880 = c.fn->held_()[1]; const Value most_63881 = c.fn->held_()[2];  Value d_63882 = c[0]; 
return ({ const Value t145787[] = {a2_63879, b_63880, Value((num(({ const Value t145788[] = {d_63882}; call(G.rainNorth_2079, undefined, t145788, uint32_t(1)); })) * num(most_63881)))}; call(G.rgb3_2059, undefined, t145787, uint32_t(3)); });
}
// species 75251
Value w10422(const Call& c) { (void)c;     Value r_64284 = c[0]; 
return (less(r_64284, Value(0.5), 0) ? listed({TX(6750), Value(7.0), Value(12.0)}) : (less(r_64284, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7391), Value(7.0), Value(12.0)})));
}
// either 75939
Value w10476(const Call& c) { (void)c;     Value K_64466 = c[0]; Value k_64467 = c[1]; 
return ({ const Value t146987 = element(({ Value t146985 = get(K_64466, NM(344), SITE(97844)); element(t146985, get(K_64466, NM(345), SITE(97845))); }), k_64467); truthy(t146987) ? t146987 : element(({ Value t146986 = get(K_64466, NM(344), SITE(97846)); element(t146986, get(K_64466, NM(347), SITE(97847))); }), k_64467); });
}
// lounger 77158
Value w10551(const Call& c) { (void)c;     Value P14_65086 = c[0]; Value a2_65087 = c[1]; Value col_65088 = c[2]; Value up6_65089 = c[3]; 
(void)({ const Value t149094 = P14_65086; ({ const Value t149095[] = {listed({listed({listed({Value((num(a2_65087) - 0.9)), Value(0.28)}), listed({add(a2_65087, Value(0.3)), Value(0.3)}), listed({add(a2_65087, Value(0.9)), Value((truthy(up6_65089) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_65087) - 0.7)), Value(0.0)}), listed({Value((num(a2_65087) - 0.7)), Value(0.28)})}), listed({listed({add(a2_65087, Value(0.3)), Value(0.0)}), listed({add(a2_65087, Value(0.3)), Value(0.3)})})}), col_65088, Value(Jmax(1.1, (0.1 * num(get(P14_65086, NM(191), SITE(99084))))))}; invoke(t149094, NM(205), SITE(99085), t149095, uint32_t(3)); }); });
return undefined;
}
// whale 77362
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65269 = c[0]; Value q2_65270 = c[1]; Value T4_65271 = c[2]; 
double m3_65272 = ({ Value t149538 = get(K_65269, NM(154), SITE(99378)); (num(t149538) / num(({ Value t149537 = get(q2_65270, NM(74), SITE(99379)); add(t149537, get(K_65269, NM(249), SITE(99380))); }))); }); Value P14_65273 = ({ const Value t149539[] = {K_65269, ({ const Value t149540 = K_65269; ({ const Value t149541[] = {get(q2_65270, NM(81), SITE(99381)), get(q2_65270, NM(74), SITE(99382))}; invoke(t149540, NM(260), SITE(99383), t149541, uint32_t(2)); }); }), ({ const Value t149542 = K_65269; ({ const Value t149543[] = {Value(0.0), get(q2_65270, NM(74), SITE(99384))}; invoke(t149542, NM(261), SITE(99385), t149543, uint32_t(2)); }); }), Value(m3_65272), get(T4_65271, NM(196), SITE(99386))}; call(G.pen4_1916, undefined, t149539, uint32_t(5)); }); double t_65274 = Jmod(num(get(K_65269, NM(94), SITE(99387))), 16.0); double a2_65275 = std::sin((M_PI * num(({ const Value t149544[] = {Value((t_65274 / 5.0))}; call(G.clamp_25, undefined, t149544, uint32_t(1)); })))); double b_65276 = std::sin((M_PI * num(({ const Value t149545[] = {Value(((t_65274 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t149545, uint32_t(1)); }))));
if ((a2_65275 > 0.02)) {
{
(void)({ const Value t149546 = P14_65273; ({ const Value t149547[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_65275)), Value(1.0), Value((1.6 * a2_65275))}), listed({Value(5.0), Value((1.4 * a2_65275)), Value(7.0), Value(0.0)})}), ({ const Value t149548 = T4_65271; ({ const Value t149549[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149548, NM(134), SITE(99388), t149549, uint32_t(1)); }); })}; invoke(t149546, NM(456), SITE(99389), t149547, uint32_t(2)); }); });
{ double e_65277 = 0.0;
for (; (e_65277 < 6.0); (e_65277 = (e_65277 + 1.0))) {
{
const Value t149553 = listOf(({ Value t149551 = get(K_65269, NM(94), SITE(99390)); double t149552 = e_65277; f46(t149551, Value(2.0), Value(t149552), get(q2_65270, NM(78), SITE(99391))); })); Value w_65278 = element(t149553, 0.0);
(void)({ Value t149561 = get(K_65269, NM(99), SITE(99392)); Value t149562 = ({ const Value t149554 = P14_65273; ({ const Value t149555[] = {Value(({ double t149556 = (4.0 + ((0.5 * std::sin((e_65277 * 2.4))) * num(w_65278))); (t149556 - (num(w_65278) * 0.8)); }))}; invoke(t149554, NM(76), SITE(99393), t149555, uint32_t(1)); }); }); Value t149563 = ({ const Value t149557 = P14_65273; ({ const Value t149558[] = {Value(((1.2 * a2_65275) + ((4.0 * a2_65275) * std::sin((num(w_65278) * 2.0)))))}; invoke(t149557, NM(198), SITE(99394), t149558, uint32_t(1)); }); }); double t149564 = ((0.3 + (0.9 * num(w_65278))) * m3_65272); Value t149565 = ({ const Value t149559 = K_65269; ({ const Value t149560[] = {get(get(K_65269, NM(190), SITE(99395)), NM(238), SITE(99396)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65269, NM(190), SITE(99397)), NM(223), SITE(99398)))))}; invoke(t149559, NM(189), SITE(99399), t149560, uint32_t(3)); }); }); double t149566 = ((0.42 * a2_65275) * (1.0 - num(w_65278))); f52(t149561, t149562, t149563, t149564, t149565, Value(t149566), Value(e_65277)); });
}
} }
}
}
if ((b_65276 > 0.02)) {
(void)({ const Value t149567 = P14_65273; ({ const Value t149568[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_65276))}), listed({Value((-3.4)), Value((3.4 * b_65276)), Value((-3.8)), Value((3.9 * b_65276))}), listed({Value((-1.6)), Value((4.1 * b_65276)), Value(0.0), Value((3.2 * b_65276))}), listed({Value(1.6), Value((4.1 * b_65276)), Value(3.8), Value((3.9 * b_65276))}), listed({Value(3.4), Value((3.2 * b_65276)), Value(0.6), Value((2.0 * b_65276))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t149569 = T4_65271; ({ const Value t149570[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149569, NM(134), SITE(99400), t149570, uint32_t(1)); }); })}; invoke(t149567, NM(456), SITE(99401), t149568, uint32_t(2)); }); });
}
return undefined;
}
// dark2 78130
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value K_65640 = c[0]; Value a2_65641 = c[1]; 
return ({ const Value t150681 = K_65640; ({ const Value t150682[] = {G.BLACK14_2211, a2_65641}; invoke(t150681, NM(188), SITE(100185), t150682, uint32_t(2)); }); });
}
// newstower 78871
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value K_65871 = c[0]; Value i_65872 = c[1]; Value T4_65873 = c[2]; 
Value P14_65874 = ({ const Value t151136[] = {K_65871, i_65872, T4_65873}; call(G.PT3_2218, undefined, t151136, uint32_t(3)); }); Value mat5_65875 = ({ const Value t151137[] = {K_65871}; call(G.near6_1913, undefined, t151137, uint32_t(1)); }); Value wall4_65876 = ({ const Value t151138[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_65875, undefined, t151138, uint32_t(1)); }); Value rim4_65877 = ({ const Value t151139[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_65875, undefined, t151139, uint32_t(1)); }); Value dk_65878 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t151140[] = {K_65871, P14_65874, i_65872, Value((-40.0)), Value(40.0), mat5_65875}; call(G.quay2_2223, undefined, t151140, uint32_t(6)); });
(void)({ const Value t151141 = P14_65874; ({ const Value t151142[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_65876}; invoke(t151141, NM(204), SITE(100399), t151142, uint32_t(5)); }); });
(void)({ const Value t151143 = P14_65874; ({ const Value t151144[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_65877}; invoke(t151143, NM(204), SITE(100400), t151144, uint32_t(5)); }); });
(void)({ const Value t151145[] = {K_65871, P14_65874, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_65878, Value(double(i32(num(get(i_65872, NM(72), SITE(100401)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2226, undefined, t151145, uint32_t(12)); });
{ double e_65879 = 0.0;
for (; (e_65879 < 7.0); (e_65879 = (e_65879 + 1.0))) {
{
double x_65880 = ((-21.0) + (e_65879 * 7.0));
(void)({ const Value t151147 = P14_65874; ({ const Value t151148[] = {listed({listed({Value((x_65880 - 1.5)), Value(0.1)}), listed({Value((x_65880 - 1.5)), Value(3.0)}), listed({Value((x_65880 - 1.4)), Value(4.4), Value(x_65880), Value(4.5)}), listed({Value((x_65880 + 1.4)), Value(4.4), Value((x_65880 + 1.5)), Value(3.0)}), listed({Value((x_65880 + 1.5)), Value(0.1)})}), ({ const Value t151149 = K_65871; ({ const Value t151150[] = {({ const Value t151151 = K_65871; ({ const Value t151152[] = {({ const Value t151153 = get(K_65871, NM(190), SITE(100402)); ({ const Value t151154[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t151153, NM(229), SITE(100403), t151154, uint32_t(1)); }); }), G.WARM15_2210, Value((0.7 * num(get(get(K_65871, NM(190), SITE(100404)), NM(179), SITE(100405)))))}; invoke(t151151, NM(189), SITE(100406), t151152, uint32_t(3)); }); })}; invoke(t151149, NM(188), SITE(100407), t151150, uint32_t(1)); }); })}; invoke(t151147, NM(456), SITE(100408), t151148, uint32_t(2)); }); });
}
} }
(void)({ const Value t151155 = P14_65874; ({ const Value t151156[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_65876}; invoke(t151155, NM(204), SITE(100409), t151156, uint32_t(5)); }); });
(void)({ const Value t151157[] = {K_65871, P14_65874, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_65878, Value(double(i32(num(add(get(i_65872, NM(72), SITE(100410)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2226, undefined, t151157, uint32_t(12)); });
(void)({ const Value t151158 = P14_65874; ({ const Value t151159[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_65877}; invoke(t151158, NM(204), SITE(100411), t151159, uint32_t(5)); }); });
(void)({ const Value t151160 = P14_65874; ({ const Value t151161[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_65876}; invoke(t151160, NM(204), SITE(100412), t151161, uint32_t(5)); }); });
for (Walk t151162(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t151162.next();) { Value x_65881 = t151162.now();
(void)({ const Value t151163 = P14_65874; ({ const Value t151164[] = {listed({listed({Value((num(x_65881) - 1.2)), Value(53.0)}), listed({Value((num(x_65881) - 1.2)), Value(57.6)}), listed({Value((num(x_65881) - 1.0)), Value(59.4), x_65881, Value(59.5)}), listed({add(x_65881, Value(1.0)), Value(59.4), add(x_65881, Value(1.2)), Value(57.6)}), listed({add(x_65881, Value(1.2)), Value(53.0)})}), ({ const Value t151165[] = {K_65871, Value((0.2 + (num(x_65881) * 0.05)))}; call(G.pane3_1915, undefined, t151165, uint32_t(2)); })}; invoke(t151163, NM(456), SITE(100413), t151164, uint32_t(2)); }); });
}
(void)({ const Value t151166 = P14_65874; ({ const Value t151167[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_65877}; invoke(t151166, NM(204), SITE(100414), t151167, uint32_t(5)); }); });
(void)({ const Value t151168 = P14_65874; ({ const Value t151169[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_65876}; invoke(t151168, NM(204), SITE(100415), t151169, uint32_t(5)); }); });
(void)({ const Value t151170 = P14_65874; ({ const Value t151171[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_65876}; invoke(t151170, NM(204), SITE(100416), t151171, uint32_t(5)); }); });
(void)({ const Value t151172 = P14_65874; ({ const Value t151173[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t151174[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_65875, undefined, t151174, uint32_t(1)); })}; invoke(t151172, NM(456), SITE(100417), t151173, uint32_t(2)); }); });
(void)({ const Value t151175 = P14_65874; ({ const Value t151176[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t151177[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_65875, undefined, t151177, uint32_t(1)); }), Value(1.2)}; invoke(t151175, NM(205), SITE(100418), t151176, uint32_t(3)); }); });
for (Walk t151178(listed({Value((-10.6)), Value(10.6)})); t151178.next();) { Value x_65882 = t151178.now();
(void)({ const Value t151179 = P14_65874; ({ const Value t151180[] = {listed({listed({Value((num(x_65882) - 0.8)), Value(51.8)}), listed({Value((num(x_65882) - 0.5)), Value(55.0)}), listed({x_65882, Value(56.6)}), listed({add(x_65882, Value(0.5)), Value(55.0)}), listed({add(x_65882, Value(0.8)), Value(51.8)})}), rim4_65877}; invoke(t151179, NM(203), SITE(100419), t151180, uint32_t(2)); }); });
}
(void)({ const Value t151181 = P14_65874; ({ const Value t151182[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t151183[] = {K_65871, Value(0.08)}; call(G.dark2_2219, undefined, t151183, uint32_t(2)); }), Value(false)}; invoke(t151181, NM(203), SITE(100420), t151182, uint32_t(3)); }); });
if (less(get(get(K_65871, NM(190), SITE(100421)), NM(179), SITE(100422)), Value(0.01), 1)) {
{
(void)({ const Value t151184[] = {K_65871, ({ const Value t151185 = P14_65874; ({ const Value t151186[] = {Value(0.0)}; invoke(t151185, NM(76), SITE(100423), t151186, uint32_t(1)); }); }), ({ const Value t151187 = P14_65874; ({ const Value t151188[] = {Value(56.0)}; invoke(t151187, NM(198), SITE(100424), t151188, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65874, NM(191), SITE(100425))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_65871, NM(190), SITE(100426)), NM(179), SITE(100427)))))}; call(G.glow2_1917, undefined, t151184, uint32_t(6)); });
(void)({ const Value t151189[] = {K_65871, ({ const Value t151190 = P14_65874; ({ const Value t151191[] = {Value(0.0)}; invoke(t151190, NM(76), SITE(100428), t151191, uint32_t(1)); }); }), ({ const Value t151192 = P14_65874; ({ const Value t151193[] = {Value(30.0)}; invoke(t151192, NM(198), SITE(100429), t151193, uint32_t(1)); }); }), Value((24.0 * num(get(P14_65874, NM(191), SITE(100430))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_65871, NM(190), SITE(100431)), NM(179), SITE(100432)))))}; call(G.glow2_1917, undefined, t151189, uint32_t(6)); });
}
}
for (Walk t151194(listed({Value((-34.0)), Value(34.0)})); t151194.next();) { Value x_65883 = t151194.now();
(void)({ double t151196 = double(i32(num(add(get(i_65872, NM(72), SITE(100433)), x_65883))) & i32(1023.0)); f2761(K_65871, P14_65874, x_65883, Value(15.0), Value(t151196), ({ const Value t151195[] = {G.LEAF2_2213}; call(mat5_65875, undefined, t151195, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// function 79186
Value w10703(const Call& c) { (void)c;     Value x_66074 = c[0]; 
return listed({listed({x_66074, Value(1.6)}), listed({x_66074, Value(4.6)})});
}
// edge5 79343
Value f10717(double k_66195, double e_66196, Value sd_66180, Value i_66170, double zn_66179, double zf_66178) { Globals& G = *now_; 
double g2_66197 = ((e_66196 / 48.0) * G.TAU40_2208); double q2_66198 = (k_66195 * (1.0 + (0.12 * num(({ const Value t152312[] = {sd_66180, Value((1780.0 + double(i32(num(get(i_66170, NM(72), SITE(101035)))) & i32(63.0)))), Value((((std::cos(g2_66197) * 1.6) + 5.0) + std::sin(g2_66197)))}; call(G.noise_30, undefined, t152312, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_66197) * 46.0) * q2_66198)), ({ const Value t152313[] = {Value(zn_66179), Value(zf_66178), ({ const Value t152314[] = {Value((0.5 + ((0.5 * std::sin(g2_66197)) * q2_66198))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t152314, uint32_t(3)); })}; call(G.mix_26, undefined, t152313, uint32_t(3)); })});
}
// night6 80617
Value w10851(const Call& c) { (void)c;     Value e_66984 = c[0]; 
return Value(less(get(e_66984, NM(179), SITE(102323)), Value(0.7), 1));
}
// function 81233
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value e_67064 = c[0]; 
return ({ const Value t154730 = ({ const Value t154729[] = {e_67064}; call(G.day15_2292, undefined, t154729, uint32_t(1)); }); !truthy(t154730) ? t154730 : Value(less(get(get(e_67064, NM(91), SITE(102369)), NM(69), SITE(102370)), Value(0.3), 0)); });
}
// reach2 81618
Value w10932(const Call& c) { (void)c;     Value v_67143 = c[0]; Value t154837 = c[1]; if (t154837.undef()) t154837 = Value(0.0); Value a2_67144 = t154837; 
Value u_67145 = add(v_67143, Value((Jmax(0.0, num(a2_67144)) * 0.8)));
return Value(({ double t154838 = ((num(u_67145) * 1.42) + 7.0); Jmax(t154838, Jmin(13.0, ((num(u_67145) * 3.0) + 6.0))); }));
}
// function 82176
Value w10980(const Call& c) { (void)c;   const double s2_67370 = num(c.fn->held_()[0]);  Value p_67373 = c[0]; 
return ((s2_67370 < 0.0) ? ({ const Value t155234 = p_67373; ({ const Value t155235[] = {Value(function(w10981, "", 2, {}, 2))}; invoke(t155234, NM(41), SITE(102739), t155235, uint32_t(1)); }); }) : p_67373);
}
// r 82556
Value f11027(double i_67680, Value sd_67670) { Globals& G = *now_; 
return ({ const Value t155828[] = {sd_67670, Value(62.0), Value(i_67680)}; call(G.hash_29, undefined, t155828, uint32_t(3)); });
}
// half5 83310
double f11124(Value z_68051, Value d_68049) { 
return std::sqrt(Jmax(0.0, ({ double t156701 = ({ Value t156700 = get(d_68049, NM(65), SITE(103497)); (num(t156700) * num(get(d_68049, NM(65), SITE(103498)))); }); (t156701 - Jpow((num(z_68051) - num(get(d_68049, NM(1584), SITE(103499)))), 2.0)); })));
}
// may 83311
Value w11128(const Call& c) { (void)c;   const Value d_68049 = c.fn->held_()[0];  Value X_68055 = c[0]; Value z_68056 = c[1]; 
return Value(({ double t156709 = (num(get(d_68049, NM(401), SITE(103505))) * 0.8); (t156709 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156708 = ({ double t156707 = Jpow((num(X_68055) - num(get(d_68049, NM(1027), SITE(103506)))), 2.0); (t156707 + Jpow((num(z_68056) - num(get(d_68049, NM(1584), SITE(103507)))), 2.0)); }); (t156708 / Jpow(num(get(d_68049, NM(65), SITE(103508))), 2.0)); }))))); }));
}
// P14 84016
Value f11150(Value q2_68132, Value B8_68128) { 
return (truthy(get(B8_68128, NM(86), SITE(103621))) ? listed({Value(((num(element(q2_68132, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_68132, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_68132, 2.0)) * 0.34) + 14.0))}) : q2_68132);
}
Value w11150(const Call& c) { (void)c; const Value B8_68128 = c.fn->held_()[0]; return Value(f11150(c[0], B8_68128)); }
// quadOf 85817
Value w11218(const Call& c) { (void)c;     Value K_68352 = c[0]; Value X_68353 = c[1]; 
Value G14_68354 = ({ const Value t157351 = get(K_68352, NM(90), SITE(103875)); ({ const Value t157352[] = {X_68353}; invoke(t157351, NM(338), SITE(103876), t157352, uint32_t(1)); }); }); Value p_68355 = Value(function(w11219, "p", 2, {K_68352, X_68353, G14_68354}, 2));
return made(SHAPE(1728), {G14_68354, p_68355, Value(function(w11220, "quad", 5, {K_68352, p_68355, X_68353, G14_68354}, 2))});
}
// function 86094
Value w11236(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68396 = c.fn->held_()[0]; const Value B8_68397 = c.fn->held_()[1];  Value c2_68398 = c[0]; 
Value K_68399 = ({ const Value t157406[] = {c2_68398, null, add(Value(3.0), i_68396), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2510, undefined, t157406, uint32_t(6)); }); double k_68400 = (1.0 - (0.5 * num(get(B8_68397, NM(86), SITE(103901)))));
(void)({ Value t157408 = get(K_68399, NM(190), SITE(103902)); ({ const Value t157407 = Value(function(w11237, "", 1, {Value(k_68400), B8_68397}, 2)); set(t157408, NM(229), t157407, SITE(103903)); t157407; }); });
(void)f2919(K_68399, Value(0.0), Value(1.0), ({ Obj* t157409 = object(6); copyInto(t157409, f2916(Value(((311.0 * num(i_68396)) + 17.0)))); copyInto(t157409, ((Jmod(num(i_68396), 5.0) == 4.0) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t157409->put(NM(85), Value((truthy(double(i32(num(i_68396)) & i32(1.0))) ? 1.0 : (-1.0)))); t157409->put(NM(84), ({ Value t157410 = listed({TX(45), TX(47), TX(46), TX(45), TX(47), TX(743)}); element(t157410, Jmod(num(i_68396), 6.0)); })); t157409->put(NM(1), Value(Jmod((num(i_68396) * 7.0), 97.0))); t157409->put(NM(1024), Value((0.25 + (0.1 * num(get(B8_68397, NM(86), SITE(103904))))))); Value{t157409}; }), 0.0);
return undefined;
}
// x 86288
double f11252(double q2_68534, double d_68525) { 
return (q2_68534 * d_68525);
}
// deepdish 87452
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_68929 = c[0]; Value i_68930 = c[1]; Value T4_68931 = c[2]; 
Value P14_68932 = ({ const Value t158950[] = {K_68929, i_68930, T4_68931}; call(G.begin2_2574, undefined, t158950, uint32_t(3)); }); Value mat5_68933 = ({ const Value t158951[] = {K_68929, T4_68931}; call(G.matOf_2591, undefined, t158951, uint32_t(2)); }); double R3_68934 = 95.0; const Value t158952 = K_68929; needObject(t158952); Value c2_68935 = get(t158952, NM(99), SITE(104830)); Value L2_68936 = get(t158952, NM(190), SITE(104831));
(void)({ const Value t158953 = c2_68935; invoke(t158953, NM(132), SITE(104832), nullptr, uint32_t(0)); });
(void)({ const Value t158954 = c2_68935; ({ const Value t158955[] = {({ const Value t158956 = P14_68932; ({ const Value t158957[] = {Value(0.0)}; invoke(t158956, NM(76), SITE(104833), t158957, uint32_t(1)); }); }), ({ const Value t158958 = P14_68932; ({ const Value t158959[] = {Value(6.0)}; invoke(t158958, NM(198), SITE(104834), t158959, uint32_t(1)); }); }), Value(((R3_68934 * 1.12) * num(get(P14_68932, NM(191), SITE(104835))))), Value((14.0 * num(get(P14_68932, NM(191), SITE(104836))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158954, NM(133), SITE(104837), t158955, uint32_t(7)); }); });
(void)({ const Value t158961 = ({ const Value t158960[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_68933, undefined, t158960, uint32_t(1)); }); set(c2_68935, NM(49), t158961, SITE(104838)); t158961; });
(void)({ const Value t158962 = c2_68935; invoke(t158962, NM(134), SITE(104839), nullptr, uint32_t(0)); });
(void)({ const Value t158963 = c2_68935; invoke(t158963, NM(136), SITE(104840), nullptr, uint32_t(0)); });
(void)({ const Value t158964 = c2_68935; invoke(t158964, NM(132), SITE(104841), nullptr, uint32_t(0)); });
(void)({ const Value t158965 = c2_68935; ({ const Value t158966[] = {({ const Value t158967 = P14_68932; ({ const Value t158968[] = {Value(0.0)}; invoke(t158967, NM(76), SITE(104842), t158968, uint32_t(1)); }); }), ({ const Value t158969 = P14_68932; ({ const Value t158970[] = {Value(7.0)}; invoke(t158969, NM(198), SITE(104843), t158970, uint32_t(1)); }); }), Value((R3_68934 * num(get(P14_68932, NM(191), SITE(104844))))), Value((10.5 * num(get(P14_68932, NM(191), SITE(104845))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158965, NM(133), SITE(104846), t158966, uint32_t(7)); }); });
(void)({ const Value t158972 = ({ const Value t158971[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_68933, undefined, t158971, uint32_t(1)); }); set(c2_68935, NM(49), t158972, SITE(104847)); t158972; });
(void)({ const Value t158973 = c2_68935; invoke(t158973, NM(134), SITE(104848), nullptr, uint32_t(0)); });
(void)({ const Value t158974 = c2_68935; invoke(t158974, NM(136), SITE(104849), nullptr, uint32_t(0)); });
(void)({ const Value t158975 = c2_68935; invoke(t158975, NM(54), SITE(104850), nullptr, uint32_t(0)); });
(void)({ const Value t158976 = c2_68935; invoke(t158976, NM(254), SITE(104851), nullptr, uint32_t(0)); });
(void)({ const Value t158977 = c2_68935; const Value t158979 = get(t158977, NM(151), SITE(104852)); const double t158980 = (num(t158979) * 0.5); set(t158977, NM(151), Value(t158980), SITE(104853)); t158980; });
{ double e_68937 = 1.0;
for (; (e_68937 < 6.0); (e_68937 = (e_68937 + 1.0))) {
{
(void)({ const Value t158982 = c2_68935; invoke(t158982, NM(132), SITE(104854), nullptr, uint32_t(0)); });
(void)({ const Value t158983 = c2_68935; ({ const Value t158984[] = {({ const Value t158985 = P14_68932; ({ const Value t158986[] = {Value(0.0)}; invoke(t158985, NM(76), SITE(104855), t158986, uint32_t(1)); }); }), ({ const Value t158987 = P14_68932; ({ const Value t158988[] = {Value((7.0 - (e_68937 * 1.1)))}; invoke(t158987, NM(198), SITE(104856), t158988, uint32_t(1)); }); }), Value(({ double t158989 = (R3_68934 * num(get(P14_68932, NM(191), SITE(104857)))); (t158989 * (1.0 - (e_68937 * 0.17))); })), Value(({ double t158990 = (10.5 * num(get(P14_68932, NM(191), SITE(104858)))); (t158990 * (1.0 - (e_68937 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158983, NM(133), SITE(104859), t158984, uint32_t(7)); }); });
(void)({ const Value t158991 = c2_68935; invoke(t158991, NM(136), SITE(104860), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t158992 = P14_68932; ({ const Value t158993[] = {({ const Value t158994 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t158995[] = {Value(function(w11325, "", 1, {Value(R3_68934)}, 2))}; invoke(t158994, NM(41), SITE(104861), t158995, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t158992, NM(205), SITE(104862), t158993, uint32_t(3)); }); });
(void)({ const Value t158996 = c2_68935; invoke(t158996, NM(61), SITE(104863), nullptr, uint32_t(0)); });
for (Walk t158997(listed({Value(((-R3_68934) * 1.1)), Value((R3_68934 * 1.1)), Value(14.0)})); t158997.next();) { Value x_68939 = t158997.now();
(void)({ const Value t158998 = P14_68932; ({ const Value t158999[] = {f3202(P14_68932, x_68939, 3.0, 1.2, Value((equal(x_68939, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t158998, NM(205), SITE(104864), t158999, uint32_t(3)); }); });
}
(void)({ const Value t159000 = P14_68932; ({ const Value t159001[] = {listed({listed({listed({Value(((-R3_68934) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_68934 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t159000, NM(205), SITE(104865), t159001, uint32_t(3)); }); });
(void)({ const Value t159002 = P14_68932; ({ const Value t159003[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t159004[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_68933, undefined, t159004, uint32_t(1)); })}; invoke(t159002, NM(203), SITE(104866), t159003, uint32_t(2)); }); });
for (Walk t159005(listed({Value(((-R3_68934) * 1.1)), Value(14.0), Value((R3_68934 * 1.1))})); t159005.next();) { Value x_68940 = t159005.now();
(void)({ const Value t159006[] = {K_68929, P14_68932, x_68940, Value((equal(x_68940, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_68940}; call(G.blinker_2592, undefined, t159006, uint32_t(7)); });
}
(void)({ L2_68936; undefined; });
return undefined;
}
// H5 87505
double f11329(double x_68968, double W6_68964) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t159116[] = {Value(x_68968), Value(((-W6_68964) * 0.2)), Value(W6_68964)}; call(G.ease_28, undefined, t159116, uint32_t(3)); })), 1.6)));
}
// relay 87631
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69048 = c[0]; Value i_69049 = c[1]; Value T4_69050 = c[2]; 
Value P14_69051 = ({ const Value t159338[] = {K_69048, i_69049, T4_69050}; call(G.begin2_2574, undefined, t159338, uint32_t(3)); }); Value mat5_69052 = ({ const Value t159339[] = {K_69048, T4_69050}; call(G.matOf_2591, undefined, t159339, uint32_t(2)); });
(void)({ const Value t159340 = P14_69051; ({ const Value t159341[] = {f3202(P14_69051, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t159340, NM(205), SITE(105048), t159341, uint32_t(3)); }); });
for (Walk t159342(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t159342.next();) { const Value t159343 = listOf(t159342.now()); Value y_69053 = element(t159343, 0.0); Value a2_69054 = element(t159343, 1.0); Value R3_69055 = element(t159343, 2.0);
(void)({ double t159345 = (less(a2_69054, Value(1.0), 0) ? 2.0 : (-2.0)); f3200(K_69048, P14_69051, t159345, y_69053, R3_69055, a2_69054, ({ const Value t159344[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_69052, undefined, t159344, uint32_t(1)); }), undefined); });
}
(void)({ const Value t159346[] = {K_69048, P14_69051, Value(0.0), Value(53.0)}; call(G.blinker_2592, undefined, t159346, uint32_t(4)); });
(void)({ const Value t159347 = P14_69051; ({ const Value t159348[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t159349[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_69052, undefined, t159349, uint32_t(1)); })}; invoke(t159347, NM(204), SITE(105049), t159348, uint32_t(5)); }); });
(void)({ const Value t159350 = P14_69051; ({ const Value t159351[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t159352[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_69052, undefined, t159352, uint32_t(1)); })}; invoke(t159350, NM(204), SITE(105050), t159351, uint32_t(5)); }); });
return undefined;
}
// snowOn2 88744
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value d_69745 = c[0]; 
Value l_69746 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_69747 = 1.0;
for (; ({ double t160703 = i_69747; less(Value(t160703), lengthOf(l_69746, SITE(105739)), 0); }); (i_69747 = (i_69747 + 1.0))) {
if (less(d_69745, element(element(l_69746, i_69747), 0.0), 2)) {
return ({ const Value t160704[] = {element(element(l_69746, (i_69747 - 1.0)), 1.0), element(element(l_69746, i_69747), 1.0), Value(({ double t160706 = (num(d_69745) - num(element(element(l_69746, (i_69747 - 1.0)), 0.0))); (t160706 / ({ Value t160705 = element(element(l_69746, i_69747), 0.0); (num(t160705) - num(element(element(l_69746, (i_69747 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t160704, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// dam 91609
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K_70368 = c[0]; Value i_70369 = c[1]; Value T4_70370 = c[2]; 
(void)({ const double t161907 = 0.9; set(get(K_70368, NM(99), SITE(106379)), NM(135), Value(t161907), SITE(106380)); t161907; });
Value P14_70371 = ({ const Value t161908[] = {K_70368, get(T4_70370, NM(76), SITE(106381)), add(get(T4_70370, NM(33), SITE(106382)), Value(1.0)), Value((num(get(T4_70370, NM(191), SITE(106383))) * 0.42)), get(T4_70370, NM(195), SITE(106384))}; call(G.pen5_2630, undefined, t161908, uint32_t(5)); }); Value q2_70372 = get(T4_70370, NM(197), SITE(106385));
(void)({ const Value t161909 = P14_70371; ({ const Value t161910[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t161911[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_70372, undefined, t161911, uint32_t(1)); })}; invoke(t161909, NM(203), SITE(106386), t161910, uint32_t(2)); }); });
(void)({ const Value t161912 = P14_70371; ({ const Value t161913[] = {({ const Value t161914 = global(NM(126), SITE(106387)); ({ const Value t161915[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11574, "", 2, {}, 2))}; invoke(t161914, NM(127), SITE(106388), t161915, uint32_t(2)); }); }), ({ const Value t161916[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_70372, undefined, t161916, uint32_t(1)); }), Value(0.8)}; invoke(t161912, NM(205), SITE(106389), t161913, uint32_t(3)); }); });
(void)({ const Value t161917 = P14_70371; ({ const Value t161918[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t161919[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_70372, undefined, t161919, uint32_t(1)); })}; invoke(t161917, NM(204), SITE(106390), t161918, uint32_t(5)); }); });
for (Walk t161920(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t161920.next();) { Value a2_70375 = t161920.now();
{
(void)({ const Value t161921 = P14_70371; ({ const Value t161922[] = {Value((num(a2_70375) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t161923[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_70372, undefined, t161923, uint32_t(1)); })}; invoke(t161921, NM(204), SITE(106391), t161922, uint32_t(5)); }); });
(void)({ const Value t161924 = P14_70371; ({ const Value t161925[] = {listed({listed({Value((num(a2_70375) - 5.0)), Value(60.0)}), listed({add(a2_70375, Value(5.0)), Value(60.0)}), listed({add(a2_70375, Value(7.0)), Value(0.0)}), listed({Value((num(a2_70375) - 7.0)), Value(0.0)})}), ({ const Value t161926 = K_70368; ({ const Value t161927[] = {({ const Value t161928 = K_70368; ({ const Value t161929[] = {get(i_70369, NM(74), SITE(106392)), ({ const Value t161930 = get(K_70368, NM(190), SITE(106393)); ({ const Value t161931[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t161930, NM(229), SITE(106394), t161931, uint32_t(1)); }); })}; invoke(t161928, NM(248), SITE(106395), t161929, uint32_t(2)); }); }), Value(0.8)}; invoke(t161926, NM(188), SITE(106396), t161927, uint32_t(2)); }); }), Value(false)}; invoke(t161924, NM(203), SITE(106397), t161925, uint32_t(3)); }); });
}
}
{ double e_70376 = 0.0;
for (; (e_70376 < 3.0); (e_70376 = (e_70376 + 1.0))) {
(void)({ const Value t161933 = P14_70371; ({ const Value t161934[] = {Value(((-23.0) + (e_70376 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t161935[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_70372, undefined, t161935, uint32_t(1)); })}; invoke(t161933, NM(204), SITE(106398), t161934, uint32_t(5)); }); });
} }
(void)({ const Value t161936[] = {K_70368, P14_70371, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_70369, NM(72), SITE(106399))}; call(G.steam_2688, undefined, t161936, uint32_t(8)); });
if (less(({ const Value t161937[] = {K_70368}; call(G.eve3_2639, undefined, t161937, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_70377 = 0.0;
for (; (e_70377 < 9.0); (e_70377 = (e_70377 + 1.0))) {
(void)({ const Value t161939 = T4_70370; ({ const Value t161940[] = {({ const Value t161941 = P14_70371; ({ const Value t161942[] = {Value(((-110.0) + (e_70377 * 27.0)))}; invoke(t161941, NM(76), SITE(106400), t161942, uint32_t(1)); }); }), ({ const Value t161943 = P14_70371; ({ const Value t161944[] = {Value(75.0)}; invoke(t161943, NM(198), SITE(106401), t161944, uint32_t(1)); }); }), Value(1.4)}; invoke(t161939, NM(180), SITE(106402), t161940, uint32_t(3)); }); });
} }
}
return undefined;
}
// factoryhall 91623
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_70378 = c[0]; Value i_70379 = c[1]; Value T4_70380 = c[2]; 
Value P14_70381 = ({ const Value t161945[] = {K_70378, T4_70380}; call(G.at6_2743, undefined, t161945, uint32_t(2)); }); Value q2_70382 = get(T4_70380, NM(197), SITE(106403)); Value s2_70383 = get(i_70379, NM(72), SITE(106404));
(void)({ const Value t161946 = P14_70381; ({ const Value t161947[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t161948[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_70382, undefined, t161948, uint32_t(1)); })}; invoke(t161946, NM(204), SITE(106405), t161947, uint32_t(5)); }); });
(void)({ const Value t161949 = P14_70381; ({ const Value t161950[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t161951[] = {({ Value t161953 = G.BAND_2626; element(t161953, ({ const Value t161952[] = {s2_70383, Value(7.0)}; call(G.mod2_2693, undefined, t161952, uint32_t(2)); })); })}; call(q2_70382, undefined, t161951, uint32_t(1)); }), Value(false)}; invoke(t161949, NM(204), SITE(106406), t161950, uint32_t(6)); }); });
(void)({ const Value t161954 = P14_70381; ({ const Value t161955[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t161956[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_70382, undefined, t161956, uint32_t(1)); })}; invoke(t161954, NM(204), SITE(106407), t161955, uint32_t(5)); }); });
(void)({ const Value t161957 = P14_70381; ({ const Value t161958[] = {({ Value t161960 = listed({TX(7823), TX(7824), TX(7825)}); element(t161960, ({ const Value t161959[] = {s2_70383, Value(3.0)}; call(G.mod2_2693, undefined, t161959, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t161961[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_70382, undefined, t161961, uint32_t(1)); })}; invoke(t161957, NM(60), SITE(106408), t161958, uint32_t(5)); }); });
(void)({ const Value t161962[] = {K_70378, P14_70381, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_70383, made(SHAPE(1763), {Value(0.9)})}; call(G.panes4_2646, undefined, t161962, uint32_t(10)); });
(void)({ const Value t161963 = P14_70381; ({ const Value t161964[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t161965[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_70382, undefined, t161965, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_70381, NM(191), SITE(106409))))))}; invoke(t161963, NM(205), SITE(106410), t161964, uint32_t(3)); }); });
(void)({ const Value t161966[] = {K_70378, P14_70381, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_70383}; call(G.steam_2688, undefined, t161966, uint32_t(8)); });
(void)({ const Value t161967[] = {K_70378, P14_70381, ({ const Value t161968 = global(NM(126), SITE(106411)); ({ const Value t161969[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11576, "", 2, {}, 2))}; invoke(t161968, NM(127), SITE(106412), t161969, uint32_t(2)); }); }), s2_70383}; call(G.trees_2748, undefined, t161967, uint32_t(4)); });
return undefined;
}
// netpile 93316
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71545 = c[0]; Value q2_71546 = c[1]; Value T4_71547 = c[2]; 
Value P14_71548 = ({ const Value t165364[] = {K_71545, T4_71547}; call(G.at7_2782, undefined, t165364, uint32_t(2)); }); Value f3_71549 = ({ const Value t165365[] = {K_71545}; call(G.near6_1913, undefined, t165365, uint32_t(1)); });
(void)({ const Value t165366 = T4_71547; ({ const Value t165367[] = {get(T4_71547, NM(0), SITE(108295)), get(T4_71547, NM(33), SITE(108296)), Value(1.6)}; invoke(t165366, NM(281), SITE(108297), t165367, uint32_t(3)); }); });
(void)({ const Value t165368 = P14_71548; ({ const Value t165369[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t165370[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_71549, undefined, t165370, uint32_t(1)); })}; invoke(t165368, NM(456), SITE(108298), t165369, uint32_t(2)); }); });
(void)({ const Value t165371 = P14_71548; ({ const Value t165372[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t165373[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_71549, undefined, t165373, uint32_t(1)); }), Value(0.8)}; invoke(t165371, NM(205), SITE(108299), t165372, uint32_t(3)); }); });
{ double e_71550 = 0.0;
for (; (e_71550 < 5.0); (e_71550 = (e_71550 + 1.0))) {
(void)({ const Value t165375 = P14_71548; ({ const Value t165376[] = {Value(((-1.0) + (e_71550 * 0.5))), Value((0.5 + (0.2 * double(i32(e_71550) & i32(1.0))))), Value(0.13), ({ const Value t165377[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_71549, undefined, t165377, uint32_t(1)); }), Value(false)}; invoke(t165375, NM(207), SITE(108300), t165376, uint32_t(5)); }); });
} }
{ double e_71551 = 0.0;
for (; (e_71551 < 3.0); (e_71551 = (e_71551 + 1.0))) {
(void)({ const Value t165379 = P14_71548; ({ const Value t165380[] = {Value((1.8 + (e_71551 * 0.1))), Value((e_71551 * 0.3)), Value(0.8), Value(0.28), ({ const Value t165381[] = {({ Value t165382 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t165382, e_71551); })}; call(f3_71549, undefined, t165381, uint32_t(1)); })}; invoke(t165379, NM(204), SITE(108301), t165380, uint32_t(5)); }); });
} }
(void)({ const Value t165383 = P14_71548; ({ const Value t165384[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t165385[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_71549, undefined, t165385, uint32_t(1)); })}; invoke(t165383, NM(207), SITE(108302), t165384, uint32_t(4)); }); });
return undefined;
}
// function 93981
Value w11808(const Call& c) { (void)c;   const Value a2_71855 = c.fn->held_()[0]; const Value b_71856 = c.fn->held_()[1]; const Value f3_71857 = c.fn->held_()[2];  Value e_71858 = c[0]; 
Value d_71859 = ({ const Value t166160 = ({ const Value t166159 = get(e_71858, NM(223), SITE(108711)); !t166159.none() ? t166159 : get(e_71858, NM(301), SITE(108712)); }); !t166160.none() ? t166160 : Value(0.0); });
return ({ const bool t166162 = (less(a2_71855, b_71856, 2) ? (less(d_71859, a2_71855, 3) && less(d_71859, b_71856, 2)) : (less(d_71859, a2_71855, 3) || less(d_71859, b_71856, 2))); !t166162 ? Value(t166162) : ({ const Value t166161[] = {e_71858}; call(f3_71857, undefined, t166161, uint32_t(1)); }); });
}
// function 94056
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value e_71967 = c[0]; 
return ({ const Value t166272 = ({ const Value t166270[] = {e_71967}; call(G.night8_2824, undefined, t166270, uint32_t(1)); }); !truthy(t166272) ? t166272 : ({ const Value t166271[] = {e_71967}; call(G.dry4_2828, undefined, t166271, uint32_t(1)); }); });
}
// d 96069
Value f11966(Value c2_72606, double f3_72607, Value k_72608) { 
return (equal(k_72608, Value(2.0)) ? c2_72606 : listed({Value((num(element(c2_72606, 0.0)) * f3_72607)), Value((num(element(c2_72606, 1.0)) * f3_72607)), Value((num(element(c2_72606, 2.0)) * f3_72607))}));
}
// nevada 96270
Value w11971(const Call& c) { (void)c;     Value R3_72631 = c[0]; 
return (truthy(get(R3_72631, NM(546), SITE(109511))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : null);
}
// u 96927
double f12116(Value v_73292, double x_73290, Value e_73289) { 
return (x_73290 + (({ Value t168424 = add(v_73292, Value(6.0)); (num(t168424) * num(get(e_73289, NM(736), SITE(110233)))); }) / 12.0));
}
// drop 97379
Value w12240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(110762)))) {
(void)({ const Value t169195 = get(get(self, NM(1122), SITE(110763)), NM(278), SITE(110764)); ({ const Value t169196[] = {get(self, NM(93), SITE(110765))}; invoke(t169195, NM(896), SITE(110766), t169196, uint32_t(1)); }); });
}
(void)({ const Value t169197 = null; set(self, NM(93), t169197, SITE(110767)); t169197; });
return undefined;
}
// clamp10 99290
Value w12356(const Call& c) { (void)c;     Value x_74354 = c[0]; Value t169932 = c[1]; if (t169932.undef()) t169932 = Value(0.0); Value a2_74355 = t169932; Value t169933 = c[2]; if (t169933.undef()) t169933 = Value(1.0); Value b_74356 = t169933; 
return (less(x_74354, a2_74355, 0) ? a2_74355 : (less(x_74354, b_74356, 1) ? b_74356 : x_74354));
}
// structures 100451
Value w12468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74876 = c[0]; Value P14_74877 = c[1]; Value at11_74878 = c[2]; Value out7_74879 = c[3]; const Value t171075 = c[4]; needObject(t171075); Value tun_74880 = get(t171075, NM(2656), SITE(112340)); Value bri_74881 = get(t171075, NM(2657), SITE(112341)); Value town2_74882 = get(t171075, NM(66), SITE(112342)); Value stops2_74883 = get(t171075, NM(2909), SITE(112343)); Value step3_74884 = get(t171075, NM(370), SITE(112344)); Value N8_74885 = get(t171075, NM(296), SITE(112345)); Value M6_74886 = get(t171075, NM(1122), SITE(112346)); 
Value w_74887 = get(self, NM(32), SITE(112347)); Value R02_74888 = Value(function(w12469, "R02", 3, {at11_74878}, 2));
if (truthy(get(w_74887, NM(63), SITE(112348)))) {
{
(void)f3776(self, L2_74876, out7_74879);
return undefined;
}
}
{ double i_74895 = 0.0;
for (; less(Value(i_74895), N8_74885, 0); (i_74895 = (i_74895 + 1.0))) {
{
Value a2_74896 = element(P14_74877, i_74895); Value b_74897 = element(P14_74877, (i_74895 + 1.0)); Value s2_74898 = get(a2_74896, NM(81), SITE(112349)); Value B8_74899 = ({ const Value t171077 = bri_74881; ({ const Value t171078[] = {Value(function(w12470, "", 1, {s2_74898, step3_74884}, 2))}; invoke(t171077, NM(326), SITE(112350), t171078, uint32_t(1)); }); });
if ((less(get(get(a2_74896, NM(524), SITE(112351)), NM(480), SITE(112352)), Value(0.6), 1) && !truthy(get(a2_74896, NM(2656), SITE(112353))))) {
for (Walk t171079(listed({Value((-0.35)), Value(0.35)})); t171079.next();) { Value e_74908 = t171079.now();
{

(void)({ Value t171080 = f12472(a2_74896, e_74908); Value t171081 = f12472(b_74897, e_74908); f12471(t171080, t171081, 0.42, 0.74, G.STEEL5_3114, MISSING, L2_74876, R02_74888, a2_74896, b_74897); });
(void)({ Value t171082 = f12472(a2_74896, e_74908); Value t171083 = f12472(b_74897, e_74908); f12471(t171082, t171083, 0.74, 0.78, G.WHITE27_3116, MISSING, L2_74876, R02_74888, a2_74896, b_74897); });
if (less(e_74908, Value(0.0), 1)) {
(void)({ const Value t171084 = self; ({ const Value t171085[] = {L2_74876, a2_74896, at11_74878, f12472(a2_74896, e_74908), Value(0.1), Value(0.5), Value(0.1), G.POLE3_3115}; invoke(t171084, NM(849), SITE(112354), t171085, uint32_t(8)); }); });
}
}
}
}
if (truthy(B8_74899)) {
for (Walk t171086(listed({Value((-1.0)), Value(1.0)})); t171086.next();) { Value side7_74911 = t171086.now();
{

(void)({ const Value t171087 = L2_74876; ({ const Value t171088[] = {({ const Value t171089[] = {a2_74896, Value(f12473(a2_74896, side7_74911)), Value((-0.9))}; call(R02_74888, undefined, t171089, uint32_t(3)); }), ({ const Value t171090[] = {b_74897, Value(f12473(b_74897, side7_74911)), Value((-0.9))}; call(R02_74888, undefined, t171090, uint32_t(3)); }), ({ const Value t171091[] = {b_74897, Value(f12473(b_74897, side7_74911)), Value(0.12)}; call(R02_74888, undefined, t171091, uint32_t(3)); }), ({ const Value t171092[] = {a2_74896, Value(f12473(a2_74896, side7_74911)), Value(0.12)}; call(R02_74888, undefined, t171092, uint32_t(3)); }), listed({Value((num(element(G.CONCRETE2_3113, 0.0)) * 0.8)), Value((num(element(G.CONCRETE2_3113, 1.0)) * 0.8)), Value((num(element(G.CONCRETE2_3113, 2.0)) * 0.8))}), Value(3.0), G.DECK2_3100, G.DECK2_3100, G.DECK2_3100, G.DECK2_3100}; invoke(t171087, NM(1588), SITE(112355), t171088, uint32_t(10)); }); });
(void)({ const Value t171093 = L2_74876; ({ const Value t171094[] = {({ const Value t171095[] = {a2_74896, Value(f12473(a2_74896, side7_74911)), Value(0.12)}; call(R02_74888, undefined, t171095, uint32_t(3)); }), ({ const Value t171096[] = {b_74897, Value(f12473(b_74897, side7_74911)), Value(0.12)}; call(R02_74888, undefined, t171096, uint32_t(3)); }), ({ const Value t171097[] = {b_74897, Value(({ double t171098 = f12473(b_74897, side7_74911); (t171098 - (num(side7_74911) * 0.5)); })), Value(0.12)}; call(R02_74888, undefined, t171097, uint32_t(3)); }), ({ const Value t171099[] = {a2_74896, Value(({ double t171100 = f12473(a2_74896, side7_74911); (t171100 - (num(side7_74911) * 0.5)); })), Value(0.12)}; call(R02_74888, undefined, t171099, uint32_t(3)); }), G.CONCRETE2_3113}; invoke(t171093, NM(1588), SITE(112356), t171094, uint32_t(5)); }); });
(void)({ double t171101 = f12473(a2_74896, side7_74911); double t171102 = f12473(b_74897, side7_74911); f12471(Value(t171101), Value(t171102), 0.5, 0.58, G.STEEL5_3114, MISSING, L2_74876, R02_74888, a2_74896, b_74897); });
(void)({ double t171103 = f12473(a2_74896, side7_74911); double t171104 = f12473(b_74897, side7_74911); f12471(Value(t171103), Value(t171104), 1.02, 1.1, G.STEEL5_3114, MISSING, L2_74876, R02_74888, a2_74896, b_74897); });
(void)({ const Value t171105 = self; ({ const Value t171106[] = {L2_74876, a2_74896, at11_74878, Value(f12473(a2_74896, side7_74911)), Value(0.09), Value(1.1), Value(0.09), G.POLE3_3115}; invoke(t171105, NM(849), SITE(112357), t171106, uint32_t(8)); }); });
}
}
}
if (truthy(({ const Value t171108 = ({ const Value t171107 = get(a2_74896, NM(2656), SITE(112358)); !truthy(t171107) ? t171107 : get(b_74897, NM(2656), SITE(112359)); }); !truthy(t171108) ? t171108 : Value(!truthy(M6_74886)); }))) {
{
Value W6_74914 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_74915 = 5.3; Value A3_74917 = f12474(a2_74896, hi_74915); Value C3_74918 = f12474(b_74897, hi_74915);
{ double j_74921 = 0.0;
for (; (j_74921 < 6.0); (j_74921 = (j_74921 + 1.0))) {
{
Value k_74922 = ({ Value t171110 = listed({Value(0.4), Value(0.3), Value(0.2), Value(0.2), Value(0.3), Value(0.4)}); element(t171110, j_74921); }); Value c2_74923 = listed({Value((num(element(W6_74914, 0.0)) * num(k_74922))), Value((num(element(W6_74914, 1.0)) * num(k_74922))), Value((num(element(W6_74914, 2.0)) * num(k_74922)))});
(void)({ const Value t171111 = L2_74876; ({ const Value t171112[] = {({ Arr* t171113 = array(2); t171113->push(a2_74896); spread(t171113, element(A3_74917, j_74921)); const Value t171113r = call(R02_74888, undefined, t171113->a, uint32_t(t171113->n)); keep(t171113); t171113r; }), ({ Arr* t171114 = array(2); t171114->push(b_74897); spread(t171114, element(C3_74918, j_74921)); const Value t171114r = call(R02_74888, undefined, t171114->a, uint32_t(t171114->n)); keep(t171114); t171114r; }), ({ Arr* t171115 = array(2); t171115->push(b_74897); spread(t171115, element(C3_74918, (j_74921 + 1.0))); const Value t171115r = call(R02_74888, undefined, t171115->a, uint32_t(t171115->n)); keep(t171115); t171115r; }), ({ Arr* t171116 = array(2); t171116->push(a2_74896); spread(t171116, element(A3_74917, (j_74921 + 1.0))); const Value t171116r = call(R02_74888, undefined, t171116->a, uint32_t(t171116->n)); keep(t171116); t171116r; }), c2_74923, Value(2.0)}; invoke(t171111, NM(1588), SITE(112360), t171112, uint32_t(6)); }); });
}
} }
for (Walk t171117(listed({Value((-1.0)), Value(1.0)})); t171117.next();) { Value e_74924 = t171117.now();
{

(void)({ const Value t171118 = L2_74876; ({ const Value t171119[] = {({ const Value t171120[] = {a2_74896, f12475(a2_74896, e_74924), Value(0.0)}; call(R02_74888, undefined, t171120, uint32_t(3)); }), ({ const Value t171121[] = {b_74897, f12475(b_74897, e_74924), Value(0.0)}; call(R02_74888, undefined, t171121, uint32_t(3)); }), ({ const Value t171122[] = {b_74897, Value(({ Value t171123 = f12475(b_74897, e_74924); (num(t171123) - (num(e_74924) * 1.2)); })), Value(0.02)}; call(R02_74888, undefined, t171122, uint32_t(3)); }), ({ const Value t171124[] = {a2_74896, Value(({ Value t171125 = f12475(a2_74896, e_74924); (num(t171125) - (num(e_74924) * 1.2)); })), Value(0.02)}; call(R02_74888, undefined, t171124, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t171118, NM(1588), SITE(112361), t171119, uint32_t(6)); }); });
(void)({ const Value t171126 = L2_74876; ({ const Value t171127[] = {({ const Value t171128[] = {a2_74896, Value(({ Value t171129 = f12475(a2_74896, e_74924); (num(t171129) - (num(e_74924) * 0.02)); })), Value(1.1)}; call(R02_74888, undefined, t171128, uint32_t(3)); }), ({ const Value t171130[] = {b_74897, Value(({ Value t171131 = f12475(b_74897, e_74924); (num(t171131) - (num(e_74924) * 0.02)); })), Value(1.1)}; call(R02_74888, undefined, t171130, uint32_t(3)); }), ({ const Value t171132[] = {b_74897, Value(({ Value t171133 = f12475(b_74897, e_74924); (num(t171133) - (num(e_74924) * 0.02)); })), Value(1.25)}; call(R02_74888, undefined, t171132, uint32_t(3)); }), ({ const Value t171134[] = {a2_74896, Value(({ Value t171135 = f12475(a2_74896, e_74924); (num(t171135) - (num(e_74924) * 0.02)); })), Value(1.25)}; call(R02_74888, undefined, t171134, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t171126, NM(1588), SITE(112362), t171127, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_74896, NM(81), SITE(112363))) / num(step3_74884))), 2.0) == 0.0)) {
{
(void)({ const Value t171136 = L2_74876; ({ const Value t171137[] = {({ const Value t171138[] = {a2_74896, Value((f12476(a2_74896) - 0.35)), Value((hi_74915 + 0.2))}; call(R02_74888, undefined, t171138, uint32_t(3)); }), ({ const Value t171139[] = {a2_74896, Value((f12476(a2_74896) + 0.35)), Value((hi_74915 + 0.2))}; call(R02_74888, undefined, t171139, uint32_t(3)); }), (truthy(lengthOf(listed({b_74897, Value(0.0)}), SITE(112364))) ? ({ const Value t171140[] = {({ const Value t171141[] = {a2_74896, Value((f12476(a2_74896) + 0.35)), Value((hi_74915 + 0.2))}; call(R02_74888, undefined, t171141, uint32_t(3)); }), ({ const Value t171142[] = {b_74897, Value((f12476(b_74897) + 0.35)), Value((hi_74915 + 0.2))}; call(R02_74888, undefined, t171142, uint32_t(3)); }), Value(0.5)}; call(G.mid4_3126, undefined, t171140, uint32_t(3)); }) : Value(0.0)), ({ const Value t171143[] = {({ const Value t171144[] = {a2_74896, Value((f12476(a2_74896) - 0.35)), Value((hi_74915 + 0.2))}; call(R02_74888, undefined, t171144, uint32_t(3)); }), ({ const Value t171145[] = {b_74897, Value((f12476(b_74897) - 0.35)), Value((hi_74915 + 0.2))}; call(R02_74888, undefined, t171145, uint32_t(3)); }), Value(0.5)}; call(G.mid4_3126, undefined, t171143, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t171136, NM(1588), SITE(112365), t171137, uint32_t(6)); }); });
(void)({ const Value t171146 = get(out7_74879, NM(218), SITE(112366)); ({ const Value t171147[] = {made(SHAPE(1805), {({ const Value t171148[] = {a2_74896, Value(f12476(a2_74896)), Value(hi_74915)}; call(R02_74888, undefined, t171148, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t171146, NM(5), SITE(112367), t171147, uint32_t(1)); }); });
}
}
(void)({ const Value t171149 = L2_74876; ({ const Value t171150[] = {({ const Value t171151[] = {a2_74896, Value(((-num(get(a2_74896, NM(1628), SITE(112368)))) - 1.0)), add(get(a2_74896, NM(176), SITE(112369)), Value(9.5))}; call(at11_74878, undefined, t171151, uint32_t(3)); }), ({ const Value t171152[] = {a2_74896, add(get(a2_74896, NM(1655), SITE(112370)), Value(1.0)), add(get(a2_74896, NM(176), SITE(112371)), Value(9.5))}; call(at11_74878, undefined, t171152, uint32_t(3)); }), ({ const Value t171153[] = {b_74897, add(get(b_74897, NM(1655), SITE(112372)), Value(1.0)), add(get(b_74897, NM(176), SITE(112373)), Value(9.5))}; call(at11_74878, undefined, t171153, uint32_t(3)); }), ({ const Value t171154[] = {b_74897, Value(((-num(get(b_74897, NM(1628), SITE(112374)))) - 1.0)), add(get(b_74897, NM(176), SITE(112375)), Value(9.5))}; call(at11_74878, undefined, t171154, uint32_t(3)); }), ({ const Value t171155 = self; ({ const Value t171156[] = {G.ROCK2_3118}; invoke(t171155, NM(245), SITE(112376), t171156, uint32_t(1)); }); }), Value(0.0)}; invoke(t171149, NM(1588), SITE(112377), t171150, uint32_t(6)); }); });
}
}
}
} }
for (Walk t171157(tun_74880); t171157.next();) { Value t_74928 = t171157.now();
for (Walk t171158(listed({listed({get(t_74928, NM(81), SITE(112378)), Value(1.0)}), listed({get(t_74928, NM(82), SITE(112379)), Value((-1.0))})})); t171158.next();) { const Value t171159 = listOf(t171158.now()); Value s2_74929 = element(t171159, 0.0); Value dir_74930 = element(t171159, 1.0);
if ((less(s2_74929, get(out7_74879, NM(81), SITE(112380)), 3) && less(s2_74929, ({ Value t171160 = get(out7_74879, NM(81), SITE(112381)); add(t171160, get(out7_74879, NM(11), SITE(112382))); }), 0))) {
{
Value c2_74931 = ({ const Value t171161 = get(self, NM(93), SITE(112383)); ({ const Value t171162[] = {s2_74929, Value(object())}; invoke(t171161, NM(6), SITE(112384), t171162, uint32_t(2)); }); }); Value q2_74932 = ({ const Value t171163 = w_74887; ({ const Value t171164[] = {s2_74929}; invoke(t171163, NM(87), SITE(112385), t171164, uint32_t(1)); }); }); Value p_74933 = made(SHAPE(1828), {s2_74929, Value(({ Value t171165 = get(c2_74931, NM(0), SITE(112386)); (num(t171165) - num(get(out7_74879, NM(0), SITE(112387)))); })), Value(({ Value t171166 = get(c2_74931, NM(33), SITE(112388)); (num(t171166) - num(get(out7_74879, NM(33), SITE(112389)))); })), Value(({ Value t171167 = get(c2_74931, NM(74), SITE(112390)); (num(t171167) - num(get(out7_74879, NM(74), SITE(112391)))); })), Value(std::cos(num(get(c2_74931, NM(100), SITE(112392))))), Value(std::sin(num(get(c2_74931, NM(100), SITE(112393))))), get(c2_74931, NM(33), SITE(112394))}); double eL_74934 = (num(({ const Value t171168[] = {q2_74932}; call(G.farOf_43, undefined, t171168, uint32_t(1)); })) - 30.0); double eR_74935 = (30.0 - num(({ const Value t171169[] = {q2_74932}; call(G.nearOf_42, undefined, t171169, uint32_t(1)); }))); Value col_74936 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_74937 = 10.6;
double l_74939 = (truthy(M6_74886) ? (-8.3) : ((-eL_74934) - 1.1)); double r_74940 = (eR_74935 + (truthy(M6_74886) ? 1.4 : 1.1));
if (!truthy(M6_74886)) {
{
(void)f12477((l_74939 - 16.0), Value(l_74939), (-1.0), top2_74937, undefined, col_74936, L2_74876, R02_74888, p_74933);
(void)f12477(r_74940, Value((r_74940 + 16.0)), (-1.0), top2_74937, undefined, col_74936, L2_74876, R02_74888, p_74933);
}
}
if (truthy(M6_74886)) {
{
(void)f12477((l_74939 - 0.7), Value(l_74939), (-1.0), top2_74937, undefined, col_74936, L2_74876, R02_74888, p_74933);
(void)f12477(r_74940, Value((r_74940 + 0.7)), (-1.0), top2_74937, undefined, col_74936, L2_74876, R02_74888, p_74933);
Value m3_74947 = ({ const Value t171170 = G.Moon_2975; ({ const Value t171171[] = {made(SHAPE(1829), {Value(eR_74935)})}; invoke(t171170, NM(2910), SITE(112395), t171171, uint32_t(1)); }); });
(void)f12477(l_74939, Value(r_74940), 6.1, top2_74937, undefined, col_74936, L2_74876, R02_74888, p_74933);
(void)({ const Value t171172 = L2_74876; ({ const Value t171173[] = {({ Arr* t171174 = array(2); t171174->push(p_74933); spread(t171174, element(m3_74947, 1.0)); const Value t171174r = call(R02_74888, undefined, t171174->a, uint32_t(t171174->n)); keep(t171174); t171174r; }), ({ Arr* t171175 = array(2); t171175->push(p_74933); spread(t171175, element(m3_74947, 2.0)); const Value t171175r = call(R02_74888, undefined, t171175->a, uint32_t(t171175->n)); keep(t171175); t171175r; }), ({ Arr* t171176 = array(2); t171176->push(p_74933); spread(t171176, element(m3_74947, 2.0)); const Value t171176r = call(R02_74888, undefined, t171176->a, uint32_t(t171176->n)); keep(t171176); t171176r; }), ({ const Value t171177[] = {p_74933, Value(l_74939), Value(6.1)}; call(R02_74888, undefined, t171177, uint32_t(3)); }), col_74936}; invoke(t171172, NM(1588), SITE(112396), t171173, uint32_t(5)); }); });
(void)({ const Value t171178 = L2_74876; ({ const Value t171179[] = {({ Arr* t171180 = array(2); t171180->push(p_74933); spread(t171180, element(m3_74947, 3.0)); const Value t171180r = call(R02_74888, undefined, t171180->a, uint32_t(t171180->n)); keep(t171180); t171180r; }), ({ Arr* t171181 = array(2); t171181->push(p_74933); spread(t171181, element(m3_74947, 4.0)); const Value t171181r = call(R02_74888, undefined, t171181->a, uint32_t(t171181->n)); keep(t171181); t171181r; }), ({ const Value t171182[] = {p_74933, Value(r_74940), Value(6.1)}; call(R02_74888, undefined, t171182, uint32_t(3)); }), ({ const Value t171183[] = {p_74933, Value(r_74940), Value(6.1)}; call(R02_74888, undefined, t171183, uint32_t(3)); }), col_74936}; invoke(t171178, NM(1588), SITE(112397), t171179, uint32_t(5)); }); });
(void)f12477((l_74939 - 1.0), Value((r_74940 + 1.0)), top2_74937, (top2_74937 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_74936, L2_74876, R02_74888, p_74933);
(void)({ const Value t171184 = L2_74876; ({ const Value t171185[] = {({ const Value t171186[] = {p_74933, Value((l_74939 - 1.0)), Value((top2_74937 + 0.8))}; call(R02_74888, undefined, t171186, uint32_t(3)); }), ({ const Value t171187[] = {p_74933, Value((r_74940 + 1.0)), Value((top2_74937 + 0.8))}; call(R02_74888, undefined, t171187, uint32_t(3)); }), ({ const Value t171188[] = {({ const Value t171189 = self; ({ const Value t171190[] = {p_74933, Value((num(dir_74930) * 3.0))}; invoke(t171189, NM(508), SITE(112398), t171190, uint32_t(2)); }); }), Value((r_74940 + 1.0)), Value((top2_74937 + 0.8))}; call(R02_74888, undefined, t171188, uint32_t(3)); }), ({ const Value t171191[] = {({ const Value t171192 = self; ({ const Value t171193[] = {p_74933, Value((num(dir_74930) * 3.0))}; invoke(t171192, NM(508), SITE(112399), t171193, uint32_t(2)); }); }), Value((l_74939 - 1.0)), Value((top2_74937 + 0.8))}; call(R02_74888, undefined, t171191, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t171184, NM(1588), SITE(112400), t171185, uint32_t(5)); }); });
for (Walk t171194(listed({Value((l_74939 + 0.7)), Value(((l_74939 + r_74940) / 2.0)), Value((r_74940 - 0.7))})); t171194.next();) { Value o_74948 = t171194.now();
(void)({ double t171195 = (num(o_74948) - 0.12); Value t171196 = add(o_74948, Value(0.12)); f12477(t171195, t171196, 7.0, top2_74937, listed({Value(118.0), Value(114.0), Value(106.0)}), col_74936, L2_74876, R02_74888, p_74933); });
}
continue;
}
}
(void)f12477(l_74939, Value(r_74940), 5.5, top2_74937, undefined, col_74936, L2_74876, R02_74888, p_74933);
Value A3_74941 = listed({listed({Value(l_74939), Value(3.0)}), listed({Value(((l_74939 * 0.72) - 0.3)), Value(4.8)}), listed({Value(((l_74939 + r_74940) / 2.0)), Value(5.7)}), listed({Value(((r_74940 * 0.72) + 0.3)), Value(4.8)}), listed({Value(r_74940), Value(3.0)})});
{ double j_74949 = 0.0;
for (; (j_74949 < 4.0); (j_74949 = (j_74949 + 1.0))) {
(void)({ const Value t171198 = L2_74876; ({ const Value t171199[] = {({ const Value t171200[] = {p_74933, element(element(A3_74941, j_74949), 0.0), element(element(A3_74941, j_74949), 1.0)}; call(R02_74888, undefined, t171200, uint32_t(3)); }), ({ const Value t171201[] = {p_74933, element(element(A3_74941, (j_74949 + 1.0)), 0.0), element(element(A3_74941, (j_74949 + 1.0)), 1.0)}; call(R02_74888, undefined, t171201, uint32_t(3)); }), ({ const Value t171202[] = {p_74933, element(element(A3_74941, (j_74949 + 1.0)), 0.0), Value(5.8)}; call(R02_74888, undefined, t171202, uint32_t(3)); }), ({ const Value t171203[] = {p_74933, element(element(A3_74941, j_74949), 0.0), Value(5.8)}; call(R02_74888, undefined, t171203, uint32_t(3)); }), col_74936}; invoke(t171198, NM(1588), SITE(112401), t171199, uint32_t(5)); }); });
} }
(void)f12477((l_74939 - 16.0), Value((r_74940 + 16.0)), top2_74937, (top2_74937 + 0.7), listed({Value(170.0), Value(166.0), Value(156.0)}), col_74936, L2_74876, R02_74888, p_74933);
(void)f12477((l_74939 - 0.5), Value(l_74939), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_74936, L2_74876, R02_74888, p_74933);
(void)f12477(r_74940, Value((r_74940 + 0.5)), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_74936, L2_74876, R02_74888, p_74933);
(void)({ dir_74930; undefined; });
}
}
}
}
for (Walk t171204(town2_74882); t171204.next();) { Value t_74950 = t171204.now();
{ Box* X_74951 = box(Value((std::ceil((({ Value t171206 = add(get(t_74950, NM(81), SITE(112402)), Value(20.0)); Jmax(num(t171206), num(get(out7_74879, NM(81), SITE(112403)))); }) / 35.0)) * 35.0)));
for (bool t171205 = false;; t171205 = true) { if (t171205) { X_74951 = box(X_74951->v); (void)(X_74951->v = add(X_74951->v, Value(35.0)));
 } if (!({ Value t171209 = X_74951->v; less(t171209, Value(({ double t171208 = (num(get(t_74950, NM(82), SITE(112404))) - 20.0); Jmin(t171208, num(({ Value t171207 = get(out7_74879, NM(81), SITE(112405)); add(t171207, get(out7_74879, NM(11), SITE(112406))); }))); })), 0); })) break;
{
if (truthy(({ const Value t171214 = ({ const Value t171210 = tun_74880; ({ const Value t171211[] = {Value(function(w12478, "", 1, {Value(reinterpret_cast<uint64_t>(X_74951), 0)}, 2))}; invoke(t171210, NM(8), SITE(112407), t171211, uint32_t(1)); }); }); truthy(t171214) ? t171214 : ({ const Value t171212 = bri_74881; ({ const Value t171213[] = {Value(function(w12479, "", 1, {Value(reinterpret_cast<uint64_t>(X_74951), 0)}, 2))}; invoke(t171212, NM(8), SITE(112408), t171213, uint32_t(1)); }); }); }))) {
continue;
}
Value p_74952 = ({ const Value t171215 = self; ({ const Value t171216[] = {X_74951->v, out7_74879}; invoke(t171215, NM(199), SITE(112409), t171216, uint32_t(2)); }); });
for (Walk t171217(listed({Value((-1.0)), Value(1.0)})); t171217.next();) { Value side7_74955 = t171217.now();
{
double o_74956 = (num(side7_74955) * num(add(({ Value t171218 = (less(side7_74955, Value(0.0), 0) ? get(p_74952, NM(1628), SITE(112410)) : get(p_74952, NM(1655), SITE(112411))); add(t171218, Value(G.KERB_795)); }), Value(0.08))));
if ((less(side7_74955, Value(0.0), 1) && less(get(p_74952, NM(1655), SITE(112412)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t171219 = self; ({ const Value t171220[] = {L2_74876, p_74952, at11_74878, Value(o_74956), Value(0.16), Value(8.0), Value(0.16), G.POLE3_3115}; invoke(t171219, NM(849), SITE(112413), t171220, uint32_t(8)); }); });
{
Value e_74957 = ({ const Value t171221[] = {Value((({ Value t171226 = ({ const Value t171222 = w_74887; ({ const Value t171223[] = {add(X_74951->v, Value(6.0))}; invoke(t171222, NM(338), SITE(112414), t171223, uint32_t(1)); }); }); (num(t171226) - num(({ const Value t171224 = w_74887; ({ const Value t171225[] = {Value((num(X_74951->v) - 6.0))}; invoke(t171224, NM(338), SITE(112415), t171225, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t171221, uint32_t(3)); }); Value V3_74958 = ({ const Value t171228 = out7_74879; Value t171227 = get(t171228, NM(2936), SITE(112416)); if (!truthy(t171227)) { t171227 = Value(array()); set(t171228, NM(2936), t171227, SITE(112417)); } t171227; }); Value f3_74959 = ({ const Value t171229[] = {p_74952, Value(o_74956), get(p_74952, NM(176), SITE(112418))}; call(at11_74878, undefined, t171229, uint32_t(3)); });
for (Walk t171230(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t171230.next();) { const Value t171231 = listOf(t171230.now()); Value m3_74960 = element(t171231, 0.0); Value t2_74961 = element(t171231, 1.0);
(void)({ const Value t171232 = V3_74958; ({ Arr* t171233 = array(7); spread(t171233, f3_74959); t171233->push(Value((-1.0))); t171233->push(Value((-1.0))); t171233->push(Value((num(m3_74960) * 0.09))); t171233->push(Value((num(t2_74961) * 8.0))); t171233->push(Value((num(get(p_74952, NM(86), SITE(112419))) * num(e_74957)))); t171233->push(Value(((-num(get(p_74952, NM(99), SITE(112420)))) * num(e_74957)))); const Value t171233r = invoke(t171232, NM(5), SITE(112421), t171233->a, uint32_t(t171233->n)); keep(t171233); t171233r; }); });
}
}
(void)({ const Value t171234 = self; ({ const Value t171235[] = {L2_74876, p_74952, at11_74878, Value((o_74956 - (num(side7_74955) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3115, Value(7.95)}; invoke(t171234, NM(849), SITE(112422), t171235, uint32_t(9)); }); });
(void)({ const Value t171236 = self; ({ const Value t171237[] = {L2_74876, p_74952, at11_74878, Value((o_74956 - (num(side7_74955) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t171236, NM(849), SITE(112423), t171237, uint32_t(9)); }); });
(void)({ const Value t171238 = get(out7_74879, NM(218), SITE(112424)); ({ const Value t171239[] = {made(SHAPE(552), {({ const Value t171240[] = {p_74952, Value((o_74956 - (num(side7_74955) * 1.7))), add(get(p_74952, NM(176), SITE(112425)), Value(7.8))}; call(at11_74878, undefined, t171240, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t171241 = (Jround((num(X_74951->v) / 35.0)) * 2.0); (t171241 + (less(side7_74955, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t171242[] = {p_74952, Value((o_74956 - (num(side7_74955) * 1.7))), add(get(p_74952, NM(176), SITE(112426)), Value(0.05))}; call(at11_74878, undefined, t171242, uint32_t(3)); })})}; invoke(t171238, NM(5), SITE(112427), t171239, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t171243 = self; ({ const Value t171244[] = {L2_74876, at11_74878, out7_74879}; invoke(t171243, NM(1435), SITE(112428), t171244, uint32_t(3)); }); });
Value kind3_74889 = ({ Value t171247 = get(get(get(self, NM(32), SITE(112429)), NM(62), SITE(112430)), NM(365), SITE(112431)); element(t171247, element(({ const Value t171245 = w_74887; ({ const Value t171246[] = {add(get(out7_74879, NM(81), SITE(112432)), Value(50.0))}; invoke(t171245, NM(373), SITE(112433), t171246, uint32_t(1)); }); }), 0.0)); });
Value what_74890 = ({ const Value t171249 = ({ const Value t171248 = get(kind3_74889, NM(848), SITE(112434)); !t171248.none() ? t171248 : get(get(w_74887, NM(62), SITE(112435)), NM(848), SITE(112436)); }); !t171249.none() ? t171249 : TX(1685); }); double every_74891 = (equal(what_74890, TX(1685)) ? 50.0 : (equal(what_74890, TX(1583)) ? 100.0 : (equal(what_74890, TX(78)) ? 10.0 : 0.0)));
if (truthy(({ const double t171250 = every_74891; !truthy(t171250) ? Value(t171250) : Value(!truthy(get(kind3_74889, NM(66), SITE(112437)))); }))) {
{ Box* X_74962 = box(Value((std::ceil((num(get(out7_74879, NM(81), SITE(112438))) / every_74891)) * every_74891)));
for (bool t171251 = false;; t171251 = true) { if (t171251) { X_74962 = box(X_74962->v); (void)(X_74962->v = add(X_74962->v, Value(every_74891)));
 } if (!({ Value t171253 = X_74962->v; less(t171253, ({ Value t171252 = get(out7_74879, NM(81), SITE(112439)); add(t171252, get(out7_74879, NM(11), SITE(112440))); }), 0); })) break;
{
if (truthy(({ const Value t171275 = ({ const Value t171272 = ({ const Value t171270 = ({ const Value t171267 = ({ const Value t171261 = ({ const Value t171254 = town2_74882; ({ const Value t171255[] = {Value(function(w12480, "", 1, {Value(reinterpret_cast<uint64_t>(X_74962), 0)}, 2))}; invoke(t171254, NM(8), SITE(112441), t171255, uint32_t(1)); }); }); truthy(t171261) ? t171261 : ({ Value t171257; t171257 = ({ const Value t171259 = ({ const Value t171258 = M6_74886; if (t171258.none()) goto L171256; get(t171258, NM(2829), SITE(112442)); }); ({ const Value t171260[] = {Value(function(w12481, "", 1, {Value(reinterpret_cast<uint64_t>(X_74962), 0)}, 2))}; invoke(t171259, NM(8), SITE(112443), t171260, uint32_t(1)); }); }); L171256: t171257; }); }); truthy(t171267) ? t171267 : ({ Value t171263; t171263 = ({ const Value t171265 = ({ const Value t171264 = M6_74886; if (t171264.none()) goto L171262; get(t171264, NM(2900), SITE(112444)); }); ({ const Value t171266[] = {Value(function(w12482, "", 1, {Value(reinterpret_cast<uint64_t>(X_74962), 0)}, 2))}; invoke(t171265, NM(8), SITE(112445), t171266, uint32_t(1)); }); }); L171262: t171263; }); }); truthy(t171270) ? t171270 : ({ const Value t171268 = tun_74880; ({ const Value t171269[] = {Value(function(w12483, "", 1, {Value(reinterpret_cast<uint64_t>(X_74962), 0)}, 2))}; invoke(t171268, NM(8), SITE(112446), t171269, uint32_t(1)); }); }); }); truthy(t171272) ? t171272 : ({ const Value t171271[] = {w_74887, X_74962->v}; call(G.roofed_2891, undefined, t171271, uint32_t(2)); }); }); truthy(t171275) ? t171275 : ({ const Value t171273 = bri_74881; ({ const Value t171274[] = {Value(function(w12484, "", 1, {Value(reinterpret_cast<uint64_t>(X_74962), 0)}, 2))}; invoke(t171273, NM(8), SITE(112447), t171274, uint32_t(1)); }); }); }))) {
continue;
}
Value p_74963 = ({ const Value t171276 = self; ({ const Value t171277[] = {X_74962->v, out7_74879}; invoke(t171276, NM(199), SITE(112448), t171277, uint32_t(2)); }); });
for (Walk t171278(listed({Value((-1.0)), Value(1.0)})); t171278.next();) { Value side7_74969 = t171278.now();
{
if (((less(side7_74969, Value(0.0), 1) && less(get(p_74963, NM(1655), SITE(112449)), Value(8.0), 1)) || ((equal(what_74890, TX(78)) && !truthy(get(kind3_74889, NM(390), SITE(112450)))) && less(({ const Value t171279[] = {get(w_74887, NM(72), SITE(112451)), Value(623.0), Value((num(X_74962->v) / 260.0))}; call(G.noise_30, undefined, t171279, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t171280 = get(self, NM(77), SITE(112452)); ({ const Value t171281[] = {X_74962->v, side7_74969}; invoke(t171280, NM(1352), SITE(112453), t171281, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_74970 = ({ const Value t171282 = w_74887; ({ const Value t171283[] = {X_74962->v}; invoke(t171282, NM(87), SITE(112454), t171283, uint32_t(1)); }); }); Value on13_74971 = ({ const Value t171284 = get(self, NM(77), SITE(112455)); ({ const Value t171285[] = {X_74962->v, side7_74969}; invoke(t171284, NM(480), SITE(112456), t171285, uint32_t(2)); }); }); double o_74972 = (num(side7_74969) * num(({ Value t171288 = (less(side7_74969, Value(0.0), 0) ? get(p_74963, NM(1628), SITE(112457)) : get(p_74963, NM(1655), SITE(112458))); add(t171288, (truthy(on13_74971) ? Value((num(({ const Value t171286[] = {Q_74970, side7_74969}; call(G.railOff_797, undefined, t171286, uint32_t(2)); })) - 0.12)) : ({ const Value t171287[] = {Q_74970, side7_74969}; call(G.postOff_798, undefined, t171287, uint32_t(2)); }))); })));
if (equal(what_74890, TX(1583))) {
{
(void)({ const Value t171289 = self; ({ const Value t171290[] = {L2_74876, p_74963, at11_74878, Value(o_74972), Value(0.07), Value(1.2), Value(0.05), G.STEEL5_3114}; invoke(t171289, NM(849), SITE(112459), t171290, uint32_t(8)); }); });
(void)({ const Value t171291 = self; ({ const Value t171292[] = {L2_74876, ({ const Value t171293 = self; ({ const Value t171294[] = {p_74963, Value(0.03)}; invoke(t171293, NM(508), SITE(112460), t171294, uint32_t(2)); }); }), at11_74878, Value(o_74972), Value(0.11), Value(0.13), Value(0.06), G.WHITE27_3116, Value(1.05)}; invoke(t171291, NM(849), SITE(112461), t171292, uint32_t(9)); }); });
(void)({ const Value t171295 = get(out7_74879, NM(848), SITE(112462)); ({ const Value t171296[] = {made(SHAPE(1830), {({ const Value t171297[] = {p_74963, Value(o_74972), add(get(p_74963, NM(176), SITE(112463)), Value(1.12))}; call(at11_74878, undefined, t171297, uint32_t(3)); }), side7_74969})}; invoke(t171295, NM(5), SITE(112464), t171296, uint32_t(1)); }); });
continue;
}
}
if (equal(what_74890, TX(78))) {
{
(void)({ const Value t171298 = self; ({ const Value t171299[] = {L2_74876, p_74963, at11_74878, Value(o_74972), Value(0.2), Value(0.54), Value(0.2), G.WHITE27_3116}; invoke(t171298, NM(849), SITE(112465), t171299, uint32_t(8)); }); });
(void)({ const Value t171300 = self; ({ const Value t171301[] = {L2_74876, p_74963, at11_74878, Value(o_74972), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t171300, NM(849), SITE(112466), t171301, uint32_t(9)); }); });
(void)({ const Value t171302 = get(out7_74879, NM(848), SITE(112467)); ({ const Value t171303[] = {made(SHAPE(1830), {({ const Value t171304[] = {p_74963, Value(o_74972), add(get(p_74963, NM(176), SITE(112468)), Value(0.62))}; call(at11_74878, undefined, t171304, uint32_t(3)); }), side7_74969})}; invoke(t171302, NM(5), SITE(112469), t171303, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171305 = self; ({ const Value t171306[] = {L2_74876, p_74963, at11_74878, Value(o_74972), Value(0.13), Value(1.0), Value(0.1), G.WHITE27_3116}; invoke(t171305, NM(849), SITE(112470), t171306, uint32_t(8)); }); });
(void)({ const Value t171307 = self; ({ const Value t171308[] = {L2_74876, ({ const Value t171309 = self; ({ const Value t171310[] = {p_74963, Value(0.03)}; invoke(t171309, NM(508), SITE(112471), t171310, uint32_t(2)); }); }), at11_74878, Value(o_74972), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t171307, NM(849), SITE(112472), t171308, uint32_t(9)); }); });
(void)({ const Value t171311 = get(out7_74879, NM(848), SITE(112473)); ({ const Value t171312[] = {made(SHAPE(1830), {({ const Value t171313[] = {p_74963, Value(o_74972), add(get(p_74963, NM(176), SITE(112474)), Value(0.79))}; call(at11_74878, undefined, t171313, uint32_t(3)); }), side7_74969})}; invoke(t171311, NM(5), SITE(112475), t171312, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t171314(stops2_74883); t171314.next();) { Value i_74973 = t171314.now();
{
if (({ double t171318 = std::fabs(({ double t171316 = ({ Value t171315 = get(i_74973, NM(81), SITE(112476)); (num(t171315) - num(get(out7_74879, NM(81), SITE(112477)))); }); (t171316 - (num(get(out7_74879, NM(11), SITE(112478))) / 2.0)); })); less(Value(t171318), ({ Value t171317 = add(get(G.STOP_527, NM(127), SITE(112479)), Value(40.0)); add(t171317, Value((num(get(out7_74879, NM(11), SITE(112480))) / 2.0))); }), 0); })) {
(void)f3545(self, L2_74876, i_74973, at11_74878, out7_74879);
}
if ((({ Value t171319 = get(i_74973, NM(81), SITE(112481)); less(t171319, get(out7_74879, NM(81), SITE(112482)), 3); }) && ({ Value t171321 = get(i_74973, NM(81), SITE(112483)); less(t171321, ({ Value t171320 = get(out7_74879, NM(81), SITE(112484)); add(t171320, get(out7_74879, NM(11), SITE(112485))); }), 0); }))) {
(void)f3551(self, L2_74876, i_74973, at11_74878, out7_74879);
}
}
}
for (Walk t171322(({ const Value t171323 = w_74887; ({ const Value t171324[] = {get(out7_74879, NM(81), SITE(112486)), ({ Value t171325 = get(out7_74879, NM(81), SITE(112487)); add(t171325, get(out7_74879, NM(11), SITE(112488))); }), TX(182)}; invoke(t171323, NM(83), SITE(112489), t171324, uint32_t(3)); }); })); t171322.next();) { Value i_74974 = t171322.now();
(void)({ const Value t171326 = self; ({ const Value t171327[] = {L2_74876, i_74974, at11_74878, out7_74879}; invoke(t171326, NM(1216), SITE(112490), t171327, uint32_t(4)); }); });
}
return undefined;
}
// u 101103
Value f12571(double m3_75564, Value c2_75552) { Globals& G = *now_; 
return ({ const Value t172490[] = {Value(({ double t172492 = (m3_75564 - num(get(c2_75552, NM(297), SITE(113761)))); (t172492 / ({ Value t172491 = get(c2_75552, NM(597), SITE(113762)); (num(t172491) - num(get(c2_75552, NM(297), SITE(113763)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t172490, uint32_t(3)); });
}
// got 101396
Value w12604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75749 = c[0]; Value q2_75750 = c[1]; 
if (equal(n3_75749, get(self, NM(2526), SITE(114210)))) {
{
(void)({ const Value t172889 = q2_75750; set(self, NM(1593), t172889, SITE(114211)); t172889; });
(void)({ const double t172890 = 0.0; set(self, NM(1345), Value(t172890), SITE(114212)); t172890; });
}
}
return undefined;
}
// function 104545
Value w12809(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76396 = c.fn->held_()[0];   
return ({ const Value t175424[] = {P14_76396, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3173, undefined, t175424, uint32_t(5)); });
}
// function 107218
Value w13007(const Call& c) { Globals& G = *now_; (void)c;   const Value w_76896 = c.fn->held_()[0]; const Value y_76897 = c.fn->held_()[1]; const Value h4_76898 = c.fn->held_()[2]; const Value P14_76895 = c.fn->held_()[3];   
{ double i_76900 = 0.0;
for (; (i_76900 < 60.0); (i_76900 = (i_76900 + 1.0))) {
{
double x_76901 = (((Jmod((i_76900 * 73.0), 199.0) / 100.0) - 1.0) * num(w_76896)); Value q2_76902 = add(y_76897, Value(((Jmod((i_76900 * 47.0), 97.0) / 97.0) * num(h4_76898)))); double e_76903 = (4.0 + (Jmod(i_76900, 5.0) * 2.2));
(void)({ const Value t178328 = P14_76895; ({ const Value t178329[] = {({ const Value t178330[] = {listed({Value((x_76901 - e_76903)), Value((num(q2_76902) - (e_76903 * 0.5))), Value(1.0)}), listed({Value((x_76901 + (e_76903 * 0.8))), Value((num(q2_76902) - (e_76903 * 0.6))), Value(1.0)}), listed({Value((x_76901 + e_76903)), add(q2_76902, Value((e_76903 * 0.3))), Value(2.0)}), listed({Value(x_76901), add(q2_76902, Value((e_76903 * 0.7))), Value(2.0)}), listed({Value((x_76901 - (e_76903 * 0.9))), add(q2_76902, Value((e_76903 * 0.2))), Value(1.0)})}; call(G.pp_3161, undefined, t178330, uint32_t(5)); }), (truthy(Jmod(i_76900, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t178328, NM(154), SITE(116168), t178329, uint32_t(3)); }); });
}
} }
return undefined;
}
// memo 107727
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value k_76987 = c[0]; Value f3_76988 = c[1]; 
Value v_76989 = ({ const Value t178850 = G.kept10_3287; ({ const Value t178851[] = {k_76987}; invoke(t178850, NM(147), SITE(116316), t178851, uint32_t(1)); }); });
if (!truthy(v_76989)) {
(void)({ const Value t178852 = G.kept10_3287; ({ const Value t178853[] = {k_76987, (v_76989 = call(f3_76988, undefined, nullptr, uint32_t(0)))}; invoke(t178852, NM(150), SITE(116317), t178853, uint32_t(2)); }); });
}
return v_76989;
}
// bonnet 108238
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77109 = c[0]; 
Value d_77110 = ({ const Value t179894[] = {TX(8597)}; call(G.s_3291, undefined, t179894, uint32_t(1)); });
(void)({ const Value t179895 = P14_77109; ({ const Value t179896[] = {d_77110}; invoke(t179895, NM(154), SITE(116678), t179896, uint32_t(1)); }); });
(void)({ const Value t179897 = P14_77109; ({ const Value t179898[] = {d_77110, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179897, NM(192), SITE(116679), t179898, uint32_t(4)); }); });
(void)({ const Value t179899 = P14_77109; ({ const Value t179900[] = {({ const Value t179901[] = {TX(8598)}; call(G.s_3291, undefined, t179901, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179899, NM(156), SITE(116680), t179900, uint32_t(4)); }); });
(void)({ const Value t179902 = P14_77109; ({ const Value t179903[] = {({ const Value t179904[] = {TX(8599)}; call(G.s_3291, undefined, t179904, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179902, NM(156), SITE(116681), t179903, uint32_t(4)); }); });
return undefined;
}
// bonnet 108424
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77149 = c[0]; 
Value d_77150 = ({ const Value t180280[] = {TX(8685)}; call(G.s_3291, undefined, t180280, uint32_t(1)); });
(void)({ const Value t180281 = P14_77149; ({ const Value t180282[] = {d_77150}; invoke(t180281, NM(154), SITE(116808), t180282, uint32_t(1)); }); });
(void)({ const Value t180283 = P14_77149; ({ const Value t180284[] = {d_77150, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180283, NM(192), SITE(116809), t180284, uint32_t(4)); }); });
return undefined;
}
// flip2 109960
Value w13140(const Call& c) { (void)c;     Value a2_77579 = c[0]; 
return ({ const Value t183431 = ({ const Value t183429 = a2_77579; ({ const Value t183430[] = {Value(function(w13141, "", 1, {}, 2))}; invoke(t183429, NM(41), SITE(117899), t183430, uint32_t(1)); }); }); invoke(t183431, NM(177), SITE(117900), nullptr, uint32_t(0)); });
}
// front 110448
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77806 = c[0]; 
(void)({ const Value t184386 = P14_77806; ({ const Value t184387[] = {({ const Value t184388[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t184388, uint32_t(4)); }), TX(1408)}; invoke(t184386, NM(154), SITE(118226), t184387, uint32_t(2)); }); });
(void)({ const Value t184389 = P14_77806; ({ const Value t184390[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t184389, NM(513), SITE(118227), t184390, uint32_t(3)); }); });
(void)({ const Value t184391[] = {P14_77806, ({ const Value t184392[] = {G.E53f_3349}; call(G.half2_3316, undefined, t184392, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3323, undefined, t184391, uint32_t(6)); });
(void)({ const Value t184393[] = {P14_77806, ({ const Value t184394[] = {TX(9422)}; call(G.half2_3316, undefined, t184394, uint32_t(1)); }), ({ const Value t184395[] = {TX(9423)}; call(G.half2_3316, undefined, t184395, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3325, undefined, t184393, uint32_t(5)); });
(void)({ const Value t184396 = P14_77806; ({ const Value t184397[] = {({ const Value t184398[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t184398, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t184396, NM(154), SITE(118228), t184397, uint32_t(3)); }); });
(void)({ const Value t184399 = P14_77806; ({ const Value t184400[] = {({ const Value t184401[] = {TX(9424)}; call(G.run4_3319, undefined, t184401, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t184399, NM(156), SITE(118229), t184400, uint32_t(4)); }); });
(void)({ const Value t184402 = P14_77806; ({ const Value t184403[] = {({ const Value t184404[] = {TX(9425)}; call(G.run4_3319, undefined, t184404, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t184402, NM(156), SITE(118230), t184403, uint32_t(4)); }); });
(void)({ const Value t184405 = P14_77806; ({ const Value t184406[] = {({ const Value t184407[] = {TX(9426)}; call(G.half2_3316, undefined, t184407, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.55), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t184405, NM(192), SITE(118231), t184406, uint32_t(4)); }); });
(void)({ const Value t184408 = P14_77806; ({ const Value t184409[] = {({ const Value t184410[] = {TX(9427)}; call(G.run4_3319, undefined, t184410, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184408, NM(1709), SITE(118232), t184409, uint32_t(4)); }); });
(void)({ const Value t184411 = P14_77806; ({ const Value t184412[] = {({ const Value t184413[] = {TX(9428)}; call(G.half2_3316, undefined, t184413, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.26)})})}; invoke(t184411, NM(192), SITE(118233), t184412, uint32_t(4)); }); });
(void)({ const Value t184414 = P14_77806; ({ const Value t184415[] = {({ const Value t184416[] = {TX(9429)}; call(G.run4_3319, undefined, t184416, uint32_t(1)); }), Value(0.55), TX(1400), Value(0.75)}; invoke(t184414, NM(1709), SITE(118234), t184415, uint32_t(4)); }); });
(void)({ const Value t184417 = P14_77806; ({ const Value t184418[] = {({ const Value t184419[] = {TX(9430)}; call(G.run4_3319, undefined, t184419, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.6)}; invoke(t184417, NM(1709), SITE(118235), t184418, uint32_t(4)); }); });
for (Walk t184420(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t184420.next();) { const Value t184421 = listOf(t184420.now()); Value y_77811 = element(t184421, 0.0); Value w_77812 = element(t184421, 1.0);
{
(void)({ const Value t184422 = P14_77806; ({ const Value t184423[] = {glue({TX(2295), Value((-num(w_77812))), TX(25), y_77811, TX(8438), w_77812}), Value(0.6), TX(1408), Value(0.85)}; invoke(t184422, NM(156), SITE(118236), t184423, uint32_t(4)); }); });
(void)({ const Value t184424 = P14_77806; ({ const Value t184425[] = {glue({TX(2295), Value((-num(w_77812))), TX(25), Value((num(y_77811) - 0.45)), TX(8438), w_77812}), Value(0.25), TX(1339), Value(0.7)}; invoke(t184424, NM(156), SITE(118237), t184425, uint32_t(4)); }); });
}
}
for (Walk t184426(listed({Value(79.6), Value(80.8), Value(81.9)})); t184426.next();) { Value y_77813 = t184426.now();
(void)({ const Value t184427 = P14_77806; ({ const Value t184428[] = {glue({TX(9431), y_77813, TX(9432)}), Value(0.55), TX(1408), Value(0.8)}; invoke(t184427, NM(1709), SITE(118238), t184428, uint32_t(4)); }); });
}
Value F6_77807 = ({ const Value t184429[] = {TX(9433)}; call(G.half2_3316, undefined, t184429, uint32_t(1)); });
(void)({ const Value t184430 = P14_77806; ({ const Value t184431[] = {F6_77807, TX(1408)}; invoke(t184430, NM(154), SITE(118239), t184431, uint32_t(2)); }); });
(void)({ const Value t184432 = P14_77806; ({ const Value t184433[] = {F6_77807, Value(0.4), TX(2299), Value(0.8)}; invoke(t184432, NM(156), SITE(118240), t184433, uint32_t(4)); }); });
(void)({ const Value t184434 = P14_77806; ({ const Value t184435[] = {({ const Value t184436[] = {TX(9434)}; call(G.half2_3316, undefined, t184436, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t184434, NM(192), SITE(118241), t184435, uint32_t(4)); }); });
for (Walk t184437(listed({listed({Value(66.8), TX(166)}), listed({Value(52.4), TX(8011)})})); t184437.next();) { const Value t184438 = listOf(t184437.now()); Value x_77814 = element(t184438, 0.0); Value k_77815 = element(t184438, 1.0);
{
(void)({ const Value t184439 = P14_77806; ({ const Value t184440[] = {({ const Value t184441[] = {x_77814, Value(64.6), Value(7.0)}; call(G.ov2_3320, undefined, t184441, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t184439, NM(169), SITE(118242), t184440, uint32_t(2)); }); });
(void)({ const Value t184442 = P14_77806; ({ const Value t184443[] = {({ const Value t184444[] = {x_77814, Value(64.6), Value(6.4)}; call(G.ov2_3320, undefined, t184444, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t184442, NM(169), SITE(118243), t184443, uint32_t(2)); }); });
if (equal(k_77815, TX(166))) { (void)({ const Value t184445 = P14_77806; ({ const Value t184446[] = {TX(166), ({ const Value t184447[] = {x_77814, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184447, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t184445, NM(217), SITE(118244), t184446, uint32_t(3)); }); });
 } else { (void)({ const Value t184448 = P14_77806; ({ const Value t184449[] = {({ const Value t184450[] = {x_77814, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184450, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t184448, NM(169), SITE(118245), t184449, uint32_t(2)); }); });
 }
(void)({ const Value t184451 = P14_77806; ({ const Value t184452[] = {({ const Value t184453[] = {x_77814, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184453, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.38)})})}; invoke(t184451, NM(1710), SITE(118246), t184452, uint32_t(4)); }); });
if (equal(k_77815, TX(166))) {
{
(void)({ const Value t184454 = P14_77806; ({ const Value t184455[] = {({ const Value t184456[] = {x_77814, Value(64.6), Value(2.9)}; call(G.ov2_3320, undefined, t184456, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t184454, NM(169), SITE(118247), t184455, uint32_t(3)); }); });
(void)({ const Value t184457 = P14_77806; ({ const Value t184458[] = {({ const Value t184459[] = {x_77814, Value(64.6), Value(2.9)}; call(G.ov2_3320, undefined, t184459, uint32_t(3)); }), Value(0.4), TX(1551), Value(0.4)}; invoke(t184457, NM(1709), SITE(118248), t184458, uint32_t(4)); }); });
(void)({ const Value t184460 = P14_77806; ({ const Value t184461[] = {({ const Value t184462[] = {Value((num(x_77814) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3320, undefined, t184462, uint32_t(3)); }), TX(1551), Value(0.6)}; invoke(t184460, NM(169), SITE(118249), t184461, uint32_t(3)); }); });
}
} else {
for (Walk t184463(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t184463.next();) { Value q2_77816 = t184463.now();
(void)({ const Value t184464 = P14_77806; ({ const Value t184465[] = {glue({TX(2295), ({ const Value t184466[] = {add(x_77814, q2_77816)}; call(G.R_3312, undefined, t184466, uint32_t(1)); }), TX(25), ({ const Value t184467[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_77816) * num(q2_77816))))))}; call(G.R_3312, undefined, t184467, uint32_t(1)); }), TX(8782), ({ const Value t184468[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_77816) * num(q2_77816))))))}; call(G.R_3312, undefined, t184468, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.35)}; invoke(t184464, NM(1709), SITE(118250), t184465, uint32_t(4)); }); });
}
}
(void)({ const Value t184469 = P14_77806; ({ const Value t184470[] = {({ const Value t184471[] = {x_77814, Value(64.6), Value(6.2)}; call(G.ov2_3320, undefined, t184471, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t184469, NM(1709), SITE(118251), t184470, uint32_t(4)); }); });
}
}
Value G14_77808 = ({ const Value t184472[] = {TX(9435)}; call(G.half2_3316, undefined, t184472, uint32_t(1)); });
(void)({ const Value t184473 = P14_77806; ({ const Value t184474[] = {G14_77808, TX(1407)}; invoke(t184473, NM(154), SITE(118252), t184474, uint32_t(2)); }); });
(void)({ const Value t184475 = P14_77806; ({ const Value t184476[] = {G14_77808, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1551), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.6)})})}; invoke(t184475, NM(192), SITE(118253), t184476, uint32_t(4)); }); });
(void)({ const Value t184477 = P14_77806; ({ const Value t184478[] = {G14_77808, Value(0.4), TX(1408), Value(0.8)}; invoke(t184477, NM(156), SITE(118254), t184478, uint32_t(4)); }); });
Value I2_77809 = ({ const Value t184479[] = {TX(9436)}; call(G.shut_3318, undefined, t184479, uint32_t(1)); });
(void)({ const Value t184480 = P14_77806; ({ const Value t184481[] = {I2_77809, TX(1408)}; invoke(t184480, NM(169), SITE(118255), t184481, uint32_t(2)); }); });
{ double x_77817 = 4.4;
for (; (x_77817 < 41.0); (void)(x_77817 = (x_77817 + 1.9))) {
(void)({ const Value t184483 = P14_77806; ({ const Value t184484[] = {glue({TX(2295), ({ const Value t184485[] = {Value(x_77817)}; call(G.R_3312, undefined, t184485, uint32_t(1)); }), TX(9437), Value(((x_77817 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t184483, NM(1709), SITE(118256), t184484, uint32_t(4)); }); });
} }
(void)({ const Value t184486 = P14_77806; ({ const Value t184487[] = {I2_77809, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t184486, NM(1709), SITE(118257), t184487, uint32_t(4)); }); });
(void)({ const Value t184488 = P14_77806; ({ const Value t184489[] = {({ const Value t184490[] = {TX(9438)}; call(G.half2_3316, undefined, t184490, uint32_t(1)); }), TX(2336)}; invoke(t184488, NM(154), SITE(118258), t184489, uint32_t(2)); }); });
(void)({ const Value t184491 = P14_77806; ({ const Value t184492[] = {({ const Value t184493[] = {TX(9439)}; call(G.half2_3316, undefined, t184493, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t184491, NM(154), SITE(118259), t184492, uint32_t(2)); }); });
Value B8_77810 = ({ const Value t184494[] = {TX(9440)}; call(G.half2_3316, undefined, t184494, uint32_t(1)); });
(void)({ const Value t184495 = P14_77806; ({ const Value t184496[] = {B8_77810}; invoke(t184495, NM(154), SITE(118260), t184496, uint32_t(1)); }); });
(void)({ const Value t184497 = P14_77806; ({ const Value t184498[] = {B8_77810, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.56), TX(1400), Value(0.32)}), listed({Value(0.62), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.06)}), listed({Value(0.87), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.62)})})}; invoke(t184497, NM(192), SITE(118261), t184498, uint32_t(4)); }); });
(void)({ const Value t184499 = P14_77806; ({ const Value t184500[] = {({ const Value t184501[] = {TX(9441)}; call(G.arch_3317, undefined, t184501, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t184499, NM(156), SITE(118262), t184500, uint32_t(4)); }); });
(void)({ const Value t184502 = P14_77806; ({ const Value t184503[] = {({ const Value t184504[] = {TX(9442)}; call(G.run4_3319, undefined, t184504, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t184502, NM(1709), SITE(118263), t184503, uint32_t(4)); }); });
(void)({ const Value t184505 = P14_77806; ({ const Value t184506[] = {({ const Value t184507[] = {TX(9443)}; call(G.run4_3319, undefined, t184507, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184505, NM(1709), SITE(118264), t184506, uint32_t(4)); }); });
(void)({ const Value t184508 = P14_77806; ({ const Value t184509[] = {({ const Value t184510[] = {TX(9444)}; call(G.half2_3316, undefined, t184510, uint32_t(1)); }), TX(1408)}; invoke(t184508, NM(154), SITE(118265), t184509, uint32_t(2)); }); });
(void)({ const Value t184511 = P14_77806; ({ const Value t184512[] = {({ const Value t184513[] = {TX(9445)}; call(G.shut_3318, undefined, t184513, uint32_t(1)); }), TX(1408)}; invoke(t184511, NM(169), SITE(118266), t184512, uint32_t(2)); }); });
{ double x_77818 = 45.0;
for (; (x_77818 < 63.0); (void)(x_77818 = (x_77818 + 1.6))) {
(void)({ const Value t184515 = P14_77806; ({ const Value t184516[] = {glue({TX(2295), ({ const Value t184517[] = {Value(x_77818)}; call(G.R_3312, undefined, t184517, uint32_t(1)); }), TX(9446)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t184515, NM(1709), SITE(118267), t184516, uint32_t(4)); }); });
} }
for (Walk t184518(listed({Value(44.4), Value(46.0), Value(47.6)})); t184518.next();) { Value y_77819 = t184518.now();
(void)({ const Value t184519 = P14_77806; ({ const Value t184520[] = {glue({TX(9447), y_77819, TX(9448)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t184519, NM(1709), SITE(118268), t184520, uint32_t(4)); }); });
}
(void)({ const Value t184521 = P14_77806; ({ const Value t184522[] = {({ const Value t184523[] = {TX(9444)}; call(G.half2_3316, undefined, t184523, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.4)}; invoke(t184521, NM(156), SITE(118269), t184522, uint32_t(4)); }); });
(void)({ const Value t184524 = P14_77806; ({ const Value t184525[] = {TX(1711), ({ const Value t184526[] = {TX(9449)}; call(G.shut_3318, undefined, t184526, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t184524, NM(217), SITE(118270), t184525, uint32_t(3)); }); });
for (Walk t184527(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t184527.next();) { Value x_77820 = t184527.now();
(void)({ const Value t184528 = P14_77806; ({ const Value t184529[] = {glue({TX(2295), x_77820, TX(9450)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t184528, NM(1709), SITE(118271), t184529, uint32_t(4)); }); });
}
(void)({ const Value t184530 = P14_77806; ({ const Value t184531[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t184530, NM(542), SITE(118272), t184531, uint32_t(4)); }); });
(void)({ const Value t184532 = P14_77806; ({ const Value t184533[] = {({ const Value t184534[] = {TX(9451)}; call(G.half2_3316, undefined, t184534, uint32_t(1)); }), TX(1408)}; invoke(t184532, NM(154), SITE(118273), t184533, uint32_t(2)); }); });
for (Walk t184535(listed({Value(29.4), Value(32.6)})); t184535.next();) { Value y_77821 = t184535.now();
{
(void)({ const Value t184536 = P14_77806; ({ const Value t184537[] = {glue({TX(9452), y_77821, TX(9453)}), Value(1.1), TX(1400)}; invoke(t184536, NM(156), SITE(118274), t184537, uint32_t(3)); }); });
(void)({ const Value t184538 = P14_77806; ({ const Value t184539[] = {glue({TX(9452), add(y_77821, Value(0.3)), TX(9453)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t184538, NM(156), SITE(118275), t184539, uint32_t(4)); }); });
}
}
for (Walk t184540(listed({Value(9.6), Value(28.8)})); t184540.next();) { Value x_77822 = t184540.now();
(void)({ const Value t184541 = P14_77806; ({ const Value t184542[] = {glue({TX(2295), x_77822, TX(9454)}), Value(1.1), TX(1400)}; invoke(t184541, NM(1709), SITE(118276), t184542, uint32_t(3)); }); });
}
(void)({ const Value t184543 = P14_77806; ({ const Value t184544[] = {({ const Value t184545[] = {TX(9455)}; call(G.shut_3318, undefined, t184545, uint32_t(1)); }), TX(1408)}; invoke(t184543, NM(169), SITE(118277), t184544, uint32_t(2)); }); });
(void)({ const Value t184546 = P14_77806; ({ const Value t184547[] = {({ const Value t184548[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184548, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t184546, NM(169), SITE(118278), t184547, uint32_t(2)); }); });
(void)({ const Value t184549 = P14_77806; ({ const Value t184550[] = {({ const Value t184551[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184551, uint32_t(5)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t184549, NM(1709), SITE(118279), t184550, uint32_t(4)); }); });
(void)({ const Value t184552 = P14_77806; ({ const Value t184553[] = {TX(9456), Value(0.25), TX(2304), Value(0.6)}; invoke(t184552, NM(1709), SITE(118280), t184553, uint32_t(4)); }); });
(void)({ const Value t184554 = P14_77806; ({ const Value t184555[] = {({ const Value t184556[] = {TX(9457)}; call(G.run4_3319, undefined, t184556, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184554, NM(1709), SITE(118281), t184555, uint32_t(4)); }); });
(void)({ const Value t184557 = P14_77806; ({ const Value t184558[] = {({ const Value t184559[] = {TX(9458)}; call(G.run4_3319, undefined, t184559, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184557, NM(1709), SITE(118282), t184558, uint32_t(4)); }); });
(void)({ const Value t184560 = P14_77806; ({ const Value t184561[] = {({ const Value t184562[] = {TX(9459)}; call(G.shut_3318, undefined, t184562, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184560, NM(1710), SITE(118283), t184561, uint32_t(4)); }); });
return undefined;
}
// draw 111030
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77898 = c[0]; 
Value c2_77899 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_77900 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t185674[] = {P14_77898, Value(4.0)}; call(G.stalks_3330, undefined, t185674, uint32_t(2)); });
for (Walk t185675(listed({Value((-1.0)), Value(1.0)})); t185675.next();) { Value k_77903 = t185675.now();
{
(void)({ const Value t185676[] = {P14_77898, listed({listed({Value((num(k_77903) * 5.0)), Value((-1.2))}), listed({Value((num(k_77903) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_77899}; call(G.spoke2_3328, undefined, t185676, uint32_t(5)); });
(void)({ const Value t185677[] = {P14_77898, listed({listed({Value((num(k_77903) * 9.4)), Value((-3.6))}), listed({Value((num(k_77903) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_77900}; call(G.spoke2_3328, undefined, t185677, uint32_t(5)); });
}
}
(void)({ const Value t185678[] = {P14_77898, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_77899}; call(G.spoke2_3328, undefined, t185678, uint32_t(5)); });
(void)({ const Value t185679[] = {P14_77898, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_77900}; call(G.spoke2_3328, undefined, t185679, uint32_t(5)); });
(void)({ const Value t185680[] = {P14_77898, Value(18.6), Value(3.2), c2_77899}; call(G.rim2_3327, undefined, t185680, uint32_t(4)); });
Value h4_77901 = ({ const Value t185681[] = {TX(9685)}; call(G.shut_3318, undefined, t185681, uint32_t(1)); });
(void)({ const Value t185682 = P14_77898; ({ const Value t185683[] = {h4_77901, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t185682, NM(192), SITE(118648), t185683, uint32_t(4)); }); });
(void)({ const Value t185684 = P14_77898; ({ const Value t185685[] = {h4_77901, Value(0.4), TX(1408), Value(0.7)}; invoke(t185684, NM(156), SITE(118649), t185685, uint32_t(4)); }); });
Value q2_77902 = ({ const Value t185686[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185686, uint32_t(5)); });
(void)({ const Value t185687 = P14_77898; ({ const Value t185688[] = {q2_77902, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t185687, NM(154), SITE(118650), t185688, uint32_t(2)); }); });
(void)({ const Value t185689 = P14_77898; ({ const Value t185690[] = {q2_77902, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t185689, NM(156), SITE(118651), t185690, uint32_t(4)); }); });
return undefined;
}
// dash 111154
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77916 = c[0]; 
(void)({ const Value t185931[] = {P14_77916, Value(1.0), Value((-54.0)), Value((-78.0)), Value(136.0), Value(150.0)}; call(G.pillars_3332, undefined, t185931, uint32_t(6)); });
(void)({ const Value t185932 = P14_77916; ({ const Value t185933[] = {({ const Value t185934[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box5_3321, undefined, t185934, uint32_t(5)); }), TX(1408)}; invoke(t185932, NM(154), SITE(118730), t185933, uint32_t(2)); }); });
(void)({ const Value t185935 = P14_77916; ({ const Value t185936[] = {({ const Value t185937[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box5_3321, undefined, t185937, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185935, NM(192), SITE(118731), t185936, uint32_t(4)); }); });
(void)({ const Value t185938 = P14_77916; ({ const Value t185939[] = {({ const Value t185940[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185940, uint32_t(4)); }), TX(1408)}; invoke(t185938, NM(154), SITE(118732), t185939, uint32_t(2)); }); });
Value g_77917 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_77918 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t185941 = P14_77916; ({ const Value t185942[] = {({ const Value t185943[] = {TX(9744)}; call(G.shut_3318, undefined, t185943, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_77918}), listed({Value(0.75), g_77917}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t185941, NM(192), SITE(118733), t185942, uint32_t(4)); }); });
(void)({ const Value t185944 = P14_77916; ({ const Value t185945[] = {({ const Value t185946[] = {TX(9745)}; call(G.shut_3318, undefined, t185946, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t185944, NM(192), SITE(118734), t185945, uint32_t(4)); }); });
(void)({ const Value t185947 = P14_77916; ({ const Value t185948[] = {({ const Value t185949[] = {TX(9746)}; call(G.shut_3318, undefined, t185949, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185947, NM(192), SITE(118735), t185948, uint32_t(4)); }); });
(void)({ const Value t185950 = P14_77916; ({ const Value t185951[] = {({ const Value t185952[] = {TX(9747)}; call(G.run4_3319, undefined, t185952, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t185950, NM(156), SITE(118736), t185951, uint32_t(4)); }); });
(void)({ const Value t185953 = P14_77916; ({ const Value t185954[] = {({ const Value t185955[] = {TX(9748)}; call(G.shut_3318, undefined, t185955, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t185953, NM(192), SITE(118737), t185954, uint32_t(4)); }); });
(void)({ const Value t185956 = P14_77916; ({ const Value t185957[] = {({ const Value t185958[] = {TX(9749)}; call(G.shut_3318, undefined, t185958, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t185956, NM(192), SITE(118738), t185957, uint32_t(4)); }); });
(void)({ const Value t185959 = P14_77916; ({ const Value t185960[] = {({ const Value t185961[] = {TX(9750)}; call(G.run4_3319, undefined, t185961, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t185959, NM(156), SITE(118739), t185960, uint32_t(4)); }); });
for (Walk t185962(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t185962.next();) { Value x_77919 = t185962.now();
(void)({ const Value t185963 = P14_77916; ({ const Value t185964[] = {glue({TX(2295), x_77919, TX(9751)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t185963, NM(156), SITE(118740), t185964, uint32_t(4)); }); });
}
for (Walk t185965(listed({Value((-35.4)), Value(28.4)})); t185965.next();) { Value x_77920 = t185965.now();
{
(void)({ const Value t185966 = P14_77916; ({ const Value t185967[] = {({ const Value t185968[] = {x_77920, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185968, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185966, NM(154), SITE(118741), t185967, uint32_t(2)); }); });
(void)({ const Value t185969 = P14_77916; ({ const Value t185970[] = {({ const Value t185971[] = {x_77920, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185971, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185969, NM(154), SITE(118742), t185970, uint32_t(2)); }); });
(void)({ const Value t185972 = P14_77916; ({ const Value t185973[] = {({ const Value t185974[] = {x_77920, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185974, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185972, NM(156), SITE(118743), t185973, uint32_t(4)); }); });
(void)({ const Value t185975 = P14_77916; ({ const Value t185976[] = {({ const Value t185977[] = {x_77920, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185977, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185975, NM(156), SITE(118744), t185976, uint32_t(4)); }); });
(void)({ const Value t185978 = P14_77916; ({ const Value t185979[] = {({ const Value t185980[] = {add(x_77920, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t185980, uint32_t(4)); }), TX(2336), Value(0.5)}; invoke(t185978, NM(154), SITE(118745), t185979, uint32_t(3)); }); });
}
}
(void)({ const Value t185981[] = {P14_77916, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185981, uint32_t(7)); });
(void)({ const Value t185982 = P14_77916; ({ const Value t185983[] = {({ const Value t185984[] = {TX(9752)}; call(G.shut_3318, undefined, t185984, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_77918}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t185982, NM(192), SITE(118746), t185983, uint32_t(4)); }); });
(void)({ const Value t185985[] = {P14_77916, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185985, uint32_t(7)); });
(void)({ const Value t185986[] = {P14_77916, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185986, uint32_t(7)); });
(void)({ const Value t185987 = P14_77916; ({ const Value t185988[] = {({ const Value t185989[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box5_3321, undefined, t185989, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t185987, NM(154), SITE(118747), t185988, uint32_t(2)); }); });
for (Walk t185990(listed({Value(45.0), Value(52.4), Value(59.8)})); t185990.next();) { Value x_77921 = t185990.now();
{
(void)({ const Value t185991 = P14_77916; ({ const Value t185992[] = {({ const Value t185993[] = {x_77921, Value((-41.0)), Value(2.6)}; call(G.ov2_3320, undefined, t185993, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185991, NM(154), SITE(118748), t185992, uint32_t(2)); }); });
(void)({ const Value t185994 = P14_77916; ({ const Value t185995[] = {glue({TX(2295), x_77921, TX(9753)}), Value(0.6), TX(1551), Value(0.7)}; invoke(t185994, NM(156), SITE(118749), t185995, uint32_t(4)); }); });
}
}
(void)({ const Value t185996 = P14_77916; ({ const Value t185997[] = {({ const Value t185998[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box5_3321, undefined, t185998, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t185996, NM(154), SITE(118750), t185997, uint32_t(2)); }); });
(void)({ const Value t185999 = P14_77916; ({ const Value t186000[] = {({ const Value t186001[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box5_3321, undefined, t186001, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t185999, NM(154), SITE(118751), t186000, uint32_t(3)); }); });
(void)({ const Value t186002 = P14_77916; ({ const Value t186003[] = {({ const Value t186004[] = {TX(9754)}; call(G.run4_3319, undefined, t186004, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.35)}; invoke(t186002, NM(156), SITE(118752), t186003, uint32_t(4)); }); });
(void)({ const Value t186005 = P14_77916; ({ const Value t186006[] = {({ const Value t186007[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box5_3321, undefined, t186007, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t186005, NM(154), SITE(118753), t186006, uint32_t(2)); }); });
return undefined;
}
// rear 113093
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78320 = c[0]; 
Value D9_78321 = ({ const Value t189430[] = {G.B24_3386}; call(G.sym_3368, undefined, t189430, uint32_t(1)); });
(void)({ const Value t189431 = P14_78320; ({ const Value t189432[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189431, NM(513), SITE(119974), t189432, uint32_t(3)); }); });
(void)({ const Value t189433[] = {P14_78320, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3374, undefined, t189433, uint32_t(4)); });
(void)({ const Value t189434 = P14_78320; ({ const Value t189435[] = {({ const Value t189436[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box6_3371, undefined, t189436, uint32_t(5)); }), TX(1408)}; invoke(t189434, NM(169), SITE(119975), t189435, uint32_t(2)); }); });
(void)({ const Value t189437 = P14_78320; ({ const Value t189438[] = {({ const Value t189439[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189439, uint32_t(3)); }), TX(1407)}; invoke(t189437, NM(169), SITE(119976), t189438, uint32_t(2)); }); });
(void)({ const Value t189440 = P14_78320; ({ const Value t189441[] = {({ const Value t189442[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3370, undefined, t189442, uint32_t(3)); }), TX(1408)}; invoke(t189440, NM(169), SITE(119977), t189441, uint32_t(2)); }); });
(void)({ const Value t189443 = P14_78320; ({ const Value t189444[] = {({ const Value t189445[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189445, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t189443, NM(1709), SITE(119978), t189444, uint32_t(4)); }); });
(void)({ const Value t189446 = P14_78320; ({ const Value t189447[] = {D9_78321}; invoke(t189446, NM(154), SITE(119979), t189447, uint32_t(1)); }); });
(void)({ const Value t189448[] = {P14_78320, D9_78321, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3372, undefined, t189448, uint32_t(5)); });
Value W6_78322 = TX(10422);
(void)({ const Value t189449[] = {P14_78320, W6_78322, TX(10423), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3375, undefined, t189449, uint32_t(6)); });
(void)({ const Value t189450 = P14_78320; ({ const Value t189451[] = {W6_78322, Value(1.0), TX(2336), Value(0.95)}; invoke(t189450, NM(156), SITE(119980), t189451, uint32_t(4)); }); });
(void)({ const Value t189452 = P14_78320; ({ const Value t189453[] = {W6_78322, Value(0.3), TX(2299), Value(0.4)}; invoke(t189452, NM(156), SITE(119981), t189453, uint32_t(4)); }); });
(void)({ const Value t189454 = P14_78320; ({ const Value t189455[] = {TX(10424), Value(0.5), TX(1400), Value(0.5)}; invoke(t189454, NM(1709), SITE(119982), t189455, uint32_t(4)); }); });
(void)({ const Value t189456 = P14_78320; ({ const Value t189457[] = {TX(10425), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t189456, NM(1710), SITE(119983), t189457, uint32_t(4)); }); });
Value L2_78323 = TX(10426);
(void)({ const Value t189458 = P14_78320; ({ const Value t189459[] = {L2_78323, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.35), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t189458, NM(192), SITE(119984), t189459, uint32_t(4)); }); });
(void)({ const Value t189460 = P14_78320; ({ const Value t189461[] = {TX(10427), Value(0.5), TX(2299), Value(0.85)}; invoke(t189460, NM(1709), SITE(119985), t189461, uint32_t(4)); }); });
(void)({ const Value t189462 = P14_78320; ({ const Value t189463[] = {TX(10428), Value(0.5), TX(1400), Value(0.3)}; invoke(t189462, NM(1709), SITE(119986), t189463, uint32_t(4)); }); });
Value T4_78324 = ({ const Value t189464[] = {TX(10429)}; call(G.sym_3368, undefined, t189464, uint32_t(1)); });
(void)({ const Value t189465 = P14_78320; ({ const Value t189466[] = {T4_78324, TX(1400), Value(0.5)}; invoke(t189465, NM(154), SITE(119987), t189466, uint32_t(3)); }); });
(void)({ const Value t189467 = P14_78320; ({ const Value t189468[] = {T4_78324, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.42), TX(1339), Value(0.3)}), listed({Value(0.47), TX(1400), Value(0.5)}), listed({Value(0.75), TX(1400), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189467, NM(192), SITE(119988), t189468, uint32_t(4)); }); });
(void)({ const Value t189469 = P14_78320; ({ const Value t189470[] = {TX(10430), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t189469, NM(1710), SITE(119989), t189470, uint32_t(4)); }); });
(void)({ const Value t189471 = P14_78320; ({ const Value t189472[] = {TX(10431), Value(1.5), TX(1407), Value(1.0)}; invoke(t189471, NM(1709), SITE(119990), t189472, uint32_t(4)); }); });
(void)({ const Value t189473 = P14_78320; ({ const Value t189474[] = {TX(10432), Value(0.3), TX(2299), Value(0.5)}; invoke(t189473, NM(1709), SITE(119991), t189474, uint32_t(4)); }); });
for (Walk t189475(listed({Value(53.2), Value(62.4), Value(71.6)})); t189475.next();) { Value x_78326 = t189475.now();
{

(void)({ const Value t189476 = P14_78320; ({ const Value t189477[] = {f13285(0.5, x_78326), TX(1407)}; invoke(t189476, NM(169), SITE(119992), t189477, uint32_t(2)); }); });
(void)({ const Value t189478 = P14_78320; ({ const Value t189479[] = {f13285(0.6, x_78326), Value(0.3), TX(2299), Value(0.7)}; invoke(t189478, NM(1709), SITE(119993), t189479, uint32_t(4)); }); });
(void)({ const Value t189480 = P14_78320; ({ const Value t189481[] = {f13285((-0.7), x_78326), TX(1408)}; invoke(t189480, NM(169), SITE(119994), t189481, uint32_t(2)); }); });
(void)({ const Value t189482 = P14_78320; ({ const Value t189483[] = {TX(23), f13285((-1.0), x_78326), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t189482, NM(217), SITE(119995), t189483, uint32_t(3)); }); });
(void)({ const Value t189484 = P14_78320; ({ const Value t189485[] = {glue({TX(2295), add(x_78326, Value(1.0)), TX(10433), add(x_78326, Value(6.2)), TX(10434)}), Value(0.3), TX(8035), Value(0.7)}; invoke(t189484, NM(1709), SITE(119996), t189485, uint32_t(4)); }); });
}
}
(void)({ const Value t189486 = P14_78320; ({ const Value t189487[] = {({ const Value t189488[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3370, undefined, t189488, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189486, NM(154), SITE(119997), t189487, uint32_t(3)); }); });
(void)({ const Value t189489 = P14_78320; ({ const Value t189490[] = {({ const Value t189491[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3370, undefined, t189491, uint32_t(3)); }), TX(2336)}; invoke(t189489, NM(154), SITE(119998), t189490, uint32_t(2)); }); });
(void)({ const Value t189492 = P14_78320; ({ const Value t189493[] = {({ const Value t189494[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3370, undefined, t189494, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189492, NM(154), SITE(119999), t189493, uint32_t(3)); }); });
(void)({ const Value t189495 = P14_78320; ({ const Value t189496[] = {({ const Value t189497[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3370, undefined, t189497, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t189495, NM(154), SITE(120000), t189496, uint32_t(3)); }); });
(void)({ const Value t189498 = P14_78320; ({ const Value t189499[] = {({ const Value t189500[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189500, uint32_t(3)); }), TX(1407)}; invoke(t189498, NM(154), SITE(120001), t189499, uint32_t(2)); }); });
(void)({ const Value t189501 = P14_78320; ({ const Value t189502[] = {({ const Value t189503[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189503, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189501, NM(156), SITE(120002), t189502, uint32_t(4)); }); });
(void)({ const Value t189504 = P14_78320; ({ const Value t189505[] = {({ const Value t189506[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3370, undefined, t189506, uint32_t(3)); }), TX(2318)}; invoke(t189504, NM(154), SITE(120003), t189505, uint32_t(2)); }); });
(void)({ const Value t189507 = P14_78320; ({ const Value t189508[] = {({ const Value t189509[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3370, undefined, t189509, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t189507, NM(156), SITE(120004), t189508, uint32_t(4)); }); });
(void)({ const Value t189510 = P14_78320; ({ const Value t189511[] = {({ const Value t189512[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189512, uint32_t(3)); }), TX(2304)}; invoke(t189510, NM(154), SITE(120005), t189511, uint32_t(2)); }); });
(void)({ const Value t189513 = P14_78320; ({ const Value t189514[] = {({ const Value t189515[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189515, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189513, NM(156), SITE(120006), t189514, uint32_t(4)); }); });
(void)({ const Value t189516 = P14_78320; ({ const Value t189517[] = {({ const Value t189518[] = {TX(10435)}; call(G.sym_3368, undefined, t189518, uint32_t(1)); }), TX(1400), Value(0.35)}; invoke(t189516, NM(154), SITE(120007), t189517, uint32_t(3)); }); });
(void)({ const Value t189519 = P14_78320; ({ const Value t189520[] = {({ const Value t189521[] = {TX(10435)}; call(G.sym_3368, undefined, t189521, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t189519, NM(192), SITE(120008), t189520, uint32_t(4)); }); });
(void)({ const Value t189522 = P14_78320; ({ const Value t189523[] = {TX(10436), TX(2304)}; invoke(t189522, NM(169), SITE(120009), t189523, uint32_t(2)); }); });
(void)({ const Value t189524 = P14_78320; ({ const Value t189525[] = {TX(10437), Value(0.5), TX(2318), Value(0.7)}; invoke(t189524, NM(1709), SITE(120010), t189525, uint32_t(4)); }); });
(void)({ const Value t189526 = P14_78320; ({ const Value t189527[] = {({ const Value t189528[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t189528, uint32_t(5)); }), TX(1408)}; invoke(t189526, NM(154), SITE(120011), t189527, uint32_t(2)); }); });
(void)({ const Value t189529 = P14_78320; ({ const Value t189530[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t189529, NM(542), SITE(120012), t189530, uint32_t(4)); }); });
(void)({ const Value t189531 = P14_78320; ({ const Value t189532[] = {({ const Value t189533[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189533, uint32_t(3)); }), TX(1407)}; invoke(t189531, NM(169), SITE(120013), t189532, uint32_t(2)); }); });
(void)({ const Value t189534 = P14_78320; ({ const Value t189535[] = {({ const Value t189536[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189536, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189534, NM(1709), SITE(120014), t189535, uint32_t(4)); }); });
(void)({ const Value t189537 = P14_78320; ({ const Value t189538[] = {TX(2329), ({ const Value t189539[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3370, undefined, t189539, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t189537, NM(217), SITE(120015), t189538, uint32_t(3)); }); });
Value M6_78325 = ({ const Value t189540[] = {TX(10438)}; call(G.sym_3368, undefined, t189540, uint32_t(1)); });
(void)({ const Value t189541 = P14_78320; ({ const Value t189542[] = {M6_78325, TX(1407)}; invoke(t189541, NM(154), SITE(120016), t189542, uint32_t(2)); }); });
(void)({ const Value t189543 = P14_78320; ({ const Value t189544[] = {M6_78325, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2299), Value(0.75)}), listed({Value(0.16), TX(2318), Value(0.7)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.42), TX(2299), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t189543, NM(192), SITE(120017), t189544, uint32_t(4)); }); });
(void)({ const Value t189545 = P14_78320; ({ const Value t189546[] = {M6_78325, Value(0.4), TX(2299), Value(0.8)}; invoke(t189545, NM(156), SITE(120018), t189546, uint32_t(4)); }); });
(void)({ const Value t189547 = P14_78320; ({ const Value t189548[] = {({ const Value t189549[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3370, undefined, t189549, uint32_t(3)); }), TX(2318)}; invoke(t189547, NM(169), SITE(120019), t189548, uint32_t(2)); }); });
return undefined;
}
// front 113607
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78424 = c[0]; 
Value D9_78425 = ({ const Value t190333[] = {G.F11_3393}; call(G.sym_3368, undefined, t190333, uint32_t(1)); }); Value up6_78426 = ({ const Value t190338 = ({ const Value t190334 = get(get(P14_78424, NM(80), SITE(120329)), NM(451), SITE(120330)); truthy(t190334) ? t190334 : Value(equal(get(get(P14_78424, NM(80), SITE(120331)), NM(180), SITE(120332)), TX(8012))); }); truthy(t190338) ? t190338 : Value(less(({ Value t190336; t190336 = ({ const Value t190337 = get(get(P14_78424, NM(80), SITE(120333)), NM(180), SITE(120334)); if (t190337.none()) goto L190335; get(t190337, NM(423), SITE(120335)); }); L190335: t190336; }), Value(0.0), 1)); });
(void)({ const Value t190339 = P14_78424; ({ const Value t190340[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t190339, NM(513), SITE(120336), t190340, uint32_t(3)); }); });
(void)({ const Value t190341 = P14_78424; ({ const Value t190342[] = {D9_78425}; invoke(t190341, NM(154), SITE(120337), t190342, uint32_t(1)); }); });
(void)({ const Value t190343[] = {P14_78424, D9_78425, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3372, undefined, t190343, uint32_t(5)); });
Value W6_78427 = TX(10612);
(void)({ const Value t190344[] = {P14_78424, W6_78427, TX(10613), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190344, uint32_t(6)); });
(void)({ const Value t190345 = P14_78424; ({ const Value t190346[] = {({ const Value t190347[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box6_3371, undefined, t190347, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190345, NM(154), SITE(120338), t190346, uint32_t(3)); }); });
(void)({ const Value t190348 = P14_78424; ({ const Value t190349[] = {TX(10614), Value(0.9), TX(1408), Value(1.0)}; invoke(t190348, NM(156), SITE(120339), t190349, uint32_t(4)); }); });
(void)({ const Value t190350 = P14_78424; ({ const Value t190351[] = {TX(10615), Value(0.9), TX(1408), Value(1.0)}; invoke(t190350, NM(156), SITE(120340), t190351, uint32_t(4)); }); });
Value N8_78428 = TX(10616);
(void)({ const Value t190352 = P14_78424; ({ const Value t190353[] = {N8_78428, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t190352, NM(192), SITE(120341), t190353, uint32_t(4)); }); });
(void)({ const Value t190354 = P14_78424; ({ const Value t190355[] = {TX(10617), Value(0.5), TX(2299), Value(0.8)}; invoke(t190354, NM(1709), SITE(120342), t190355, uint32_t(4)); }); });
(void)({ const Value t190356 = P14_78424; ({ const Value t190357[] = {TX(10618), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190356, NM(1710), SITE(120343), t190357, uint32_t(4)); }); });
(void)({ const Value t190358 = P14_78424; ({ const Value t190359[] = {TX(10619), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1430), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190358, NM(192), SITE(120344), t190359, uint32_t(4)); }); });
(void)({ const Value t190360 = P14_78424; ({ const Value t190361[] = {TX(10620), TX(1408)}; invoke(t190360, NM(154), SITE(120345), t190361, uint32_t(2)); }); });
(void)({ const Value t190362 = P14_78424; ({ const Value t190363[] = {TX(10621), Value(0.4), TX(2299), Value(0.6)}; invoke(t190362, NM(156), SITE(120346), t190363, uint32_t(4)); }); });
(void)({ const Value t190364 = P14_78424; ({ const Value t190365[] = {TX(10622), Value(0.55), TX(2299), Value(0.85)}; invoke(t190364, NM(156), SITE(120347), t190365, uint32_t(4)); }); });
(void)({ const Value t190366 = P14_78424; ({ const Value t190367[] = {TX(10623), Value(0.45), TX(2299), Value(0.8)}; invoke(t190366, NM(1709), SITE(120348), t190367, uint32_t(4)); }); });
if (truthy(up6_78426)) {
{
(void)({ const Value t190368 = P14_78424; ({ const Value t190369[] = {TX(10624), TX(1408)}; invoke(t190368, NM(169), SITE(120349), t190369, uint32_t(2)); }); });
(void)({ const Value t190370 = P14_78424; ({ const Value t190371[] = {TX(10625)}; invoke(t190370, NM(169), SITE(120350), t190371, uint32_t(1)); }); });
(void)({ const Value t190372 = P14_78424; ({ const Value t190373[] = {({ const Value t190374[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box6_3371, undefined, t190374, uint32_t(5)); }), TX(2336)}; invoke(t190372, NM(169), SITE(120351), t190373, uint32_t(2)); }); });
(void)({ const Value t190375 = P14_78424; ({ const Value t190376[] = {TX(166), ({ const Value t190377[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box6_3371, undefined, t190377, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t190375, NM(217), SITE(120352), t190376, uint32_t(3)); }); });
{ double x_78432 = 50.6;
for (; (x_78432 < 67.0); (void)(x_78432 = (x_78432 + 1.9))) {
(void)({ const Value t190379 = P14_78424; ({ const Value t190380[] = {glue({TX(2295), Value(x_78432), TX(10626)}), Value(0.22), TX(2318), Value(0.5)}; invoke(t190379, NM(1709), SITE(120353), t190380, uint32_t(4)); }); });
} }
}
}
Value L2_78429 = TX(10627);
(void)({ const Value t190381 = P14_78424; ({ const Value t190382[] = {L2_78429, TX(1408)}; invoke(t190381, NM(169), SITE(120354), t190382, uint32_t(2)); }); });
(void)({ const Value t190383 = P14_78424; ({ const Value t190384[] = {TX(8011), TX(10628), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t190383, NM(217), SITE(120355), t190384, uint32_t(3)); }); });
for (Walk t190385(listed({Value(52.8), Value(53.9)})); t190385.next();) { Value y_78433 = t190385.now();
(void)({ const Value t190386 = P14_78424; ({ const Value t190387[] = {glue({TX(10629), add(y_78433, Value(0.4)), TX(10630), Value((num(y_78433) - 0.1))}), Value(0.25), TX(2318), Value(0.7)}; invoke(t190386, NM(1709), SITE(120356), t190387, uint32_t(4)); }); });
}
Value S37_78430 = TX(10631);
(void)({ const Value t190388 = P14_78424; ({ const Value t190389[] = {S37_78430, TX(2304)}; invoke(t190388, NM(154), SITE(120357), t190389, uint32_t(2)); }); });
(void)({ const Value t190390 = P14_78424; ({ const Value t190391[] = {S37_78430, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190390, NM(192), SITE(120358), t190391, uint32_t(4)); }); });
(void)({ const Value t190392 = P14_78424; ({ const Value t190393[] = {TX(10632), Value(0.5), TX(1408), Value(0.8)}; invoke(t190392, NM(156), SITE(120359), t190393, uint32_t(4)); }); });
(void)({ const Value t190394 = P14_78424; ({ const Value t190395[] = {TX(10633), Value(0.5), TX(1408), Value(0.8)}; invoke(t190394, NM(156), SITE(120360), t190395, uint32_t(4)); }); });
(void)({ const Value t190396 = P14_78424; ({ const Value t190397[] = {S37_78430, Value(0.4), TX(2299), Value(0.7)}; invoke(t190396, NM(156), SITE(120361), t190397, uint32_t(4)); }); });
(void)({ const Value t190398 = P14_78424; ({ const Value t190399[] = {TX(1711), ({ const Value t190400[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box6_3371, undefined, t190400, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t190398, NM(217), SITE(120362), t190399, uint32_t(3)); }); });
{ double x_78434 = 48.0;
for (; (x_78434 < 66.0); (void)(x_78434 = (x_78434 + 2.0))) {
(void)({ const Value t190402 = P14_78424; ({ const Value t190403[] = {glue({TX(2295), Value(x_78434), TX(10634)}), Value(0.22), TX(2299), Value(0.28)}; invoke(t190402, NM(1709), SITE(120363), t190403, uint32_t(4)); }); });
} }
(void)({ const Value t190404 = P14_78424; ({ const Value t190405[] = {TX(10635), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t190404, NM(1710), SITE(120364), t190405, uint32_t(4)); }); });
Value M6_78431 = TX(10636);
(void)({ const Value t190406 = P14_78424; ({ const Value t190407[] = {M6_78431, TX(1408)}; invoke(t190406, NM(154), SITE(120365), t190407, uint32_t(2)); }); });
for (Walk t190408(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t190408.next();) { Value x_78435 = t190408.now();
(void)({ const Value t190409 = P14_78424; ({ const Value t190410[] = {glue({TX(2295), x_78435, TX(10637)}), Value(0.8), TX(2304), Value(1.0)}; invoke(t190409, NM(156), SITE(120366), t190410, uint32_t(4)); }); });
}
(void)({ const Value t190411 = P14_78424; ({ const Value t190412[] = {TX(10638), TX(1430)}; invoke(t190411, NM(154), SITE(120367), t190412, uint32_t(2)); }); });
(void)({ const Value t190413 = P14_78424; ({ const Value t190414[] = {TX(10638), TX(1400), Value(0.55)}; invoke(t190413, NM(154), SITE(120368), t190414, uint32_t(3)); }); });
(void)({ const Value t190415 = P14_78424; ({ const Value t190416[] = {M6_78431, Value(0.45), TX(2299), Value(0.7)}; invoke(t190415, NM(156), SITE(120369), t190416, uint32_t(4)); }); });
(void)({ const Value t190417 = P14_78424; ({ const Value t190418[] = {TX(10639), TX(1408)}; invoke(t190417, NM(169), SITE(120370), t190418, uint32_t(2)); }); });
(void)({ const Value t190419 = P14_78424; ({ const Value t190420[] = {({ const Value t190421[] = {TX(10640)}; call(G.sym_3368, undefined, t190421, uint32_t(1)); }), TX(1408)}; invoke(t190419, NM(154), SITE(120371), t190420, uint32_t(2)); }); });
(void)({ const Value t190422 = P14_78424; ({ const Value t190423[] = {({ const Value t190424[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box6_3371, undefined, t190424, uint32_t(5)); }), TX(1408)}; invoke(t190422, NM(154), SITE(120372), t190423, uint32_t(2)); }); });
(void)({ const Value t190425 = P14_78424; ({ const Value t190426[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t190425, NM(542), SITE(120373), t190426, uint32_t(4)); }); });
return undefined;
}
// scales 115765
Value w13404(const Call& c) { (void)c;     Value P14_79027 = c[0]; Value d_79028 = c[1]; Value x02_79029 = c[2]; Value x12_79030 = c[3]; Value y02_79031 = c[4]; Value y12_79032 = c[5]; Value w_79033 = c[6]; Value h4_79034 = c[7]; Value col_79035 = c[8]; Value t194042 = c[9]; if (t194042.undef()) t194042 = Value(0.8); Value a2_79036 = t194042; 
Value c2_79037 = get(P14_79027, NM(99), SITE(121772));
(void)({ const Value t194043 = c2_79037; invoke(t194043, NM(54), SITE(121773), nullptr, uint32_t(0)); });
(void)({ const Value t194044 = c2_79037; ({ const Value t194045[] = {({ const Value t194046[] = {d_79028}; construct(global(NM(342), SITE(121774)), t194046, uint32_t(1)); })}; invoke(t194044, NM(254), SITE(121775), t194045, uint32_t(1)); }); });
{ Value y_79038 = y02_79031; double i_79039 = 0.0;
for (; less(y_79038, y12_79032, 0); (void)(y_79038 = add(y_79038, h4_79034)), (i_79039 = (i_79039 + 1.0))) {
{ Value x_79040 = Value((num(x02_79029) - ((Jmod(i_79039, 2.0) * num(w_79033)) / 2.0)));
for (; less(x_79040, x12_79030, 0); (void)(x_79040 = add(x_79040, w_79033))) {
(void)({ const Value t194049 = P14_79027; ({ const Value t194050[] = {glue({TX(2295), x_79040, TX(25), ({ Value t194051 = y_79038; add(t194051, Value((num(h4_79034) * 0.5))); }), TX(8013), ({ Value t194052 = x_79040; add(t194052, Value((num(w_79033) * 0.5))); }), TX(25), Value(({ Value t194053 = y_79038; (num(t194053) - (num(h4_79034) * 0.55)); })), TX(183), add(x_79040, w_79033), TX(25), ({ Value t194054 = y_79038; add(t194054, Value((num(h4_79034) * 0.5))); })}), Value(0.55), col_79035, a2_79036}; invoke(t194049, NM(156), SITE(121776), t194050, uint32_t(4)); }); });
} }
} }
(void)({ const Value t194055 = c2_79037; invoke(t194055, NM(61), SITE(121777), nullptr, uint32_t(0)); });
return undefined;
}
// draw 115956
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79081 = c[0]; 
(void)({ const Value t194368 = P14_79081; ({ const Value t194369[] = {({ const Value t194370[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3370, undefined, t194370, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t194368, NM(156), SITE(121899), t194369, uint32_t(4)); }); });
(void)({ const Value t194371 = P14_79081; ({ const Value t194372[] = {({ const Value t194373[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3370, undefined, t194373, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t194371, NM(156), SITE(121900), t194372, uint32_t(4)); }); });
(void)({ const Value t194374 = P14_79081; ({ const Value t194375[] = {({ const Value t194376[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3370, undefined, t194376, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t194374, NM(156), SITE(121901), t194375, uint32_t(4)); }); });
{ double i_79082 = 0.0;
for (; (i_79082 < 40.0); (i_79082 = (i_79082 + 1.0))) {
{
double a2_79083 = (i_79082 * 0.157); double r_79084 = 19.4;
(void)({ const Value t194378 = P14_79081; ({ const Value t194379[] = {glue({TX(2295), ({ const Value t194380 = Value((r_79084 * std::cos(a2_79083))); ({ const Value t194381[] = {Value(2.0)}; invoke(t194380, NM(145), SITE(121902), t194381, uint32_t(1)); }); }), TX(25), ({ const Value t194382 = Value((r_79084 * std::sin(a2_79083))); ({ const Value t194383[] = {Value(2.0)}; invoke(t194382, NM(145), SITE(121903), t194383, uint32_t(1)); }); }), TX(2296), ({ const Value t194384 = Value((r_79084 * std::cos((a2_79083 + 0.1)))); ({ const Value t194385[] = {Value(2.0)}; invoke(t194384, NM(145), SITE(121904), t194385, uint32_t(1)); }); }), TX(25), ({ const Value t194386 = Value((r_79084 * std::sin((a2_79083 + 0.1)))); ({ const Value t194387[] = {Value(2.0)}; invoke(t194386, NM(145), SITE(121905), t194387, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t194378, NM(156), SITE(121906), t194379, uint32_t(4)); }); });
}
} }
for (Walk t194388(listed({Value(90.0), Value(210.0), Value(330.0)})); t194388.next();) { Value a2_79085 = t194388.now();
{
double c2_79086 = std::cos(((num(a2_79085) * M_PI) / 180.0)); double s2_79087 = std::sin(((num(a2_79085) * M_PI) / 180.0)); Value S37_79089 = glue({TX(2295), f13414(Value(3.0), 1.9, c2_79086, s2_79087), TX(2296), f13414(Value(18.4), 1.4, c2_79086, s2_79087), TX(2296), f13414(Value(18.4), (-1.4), c2_79086, s2_79087), TX(2296), f13414(Value(3.0), (-1.9), c2_79086, s2_79087), TX(2297)});
(void)({ const Value t194389 = P14_79081; ({ const Value t194390[] = {S37_79089, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t194389, NM(154), SITE(121907), t194390, uint32_t(2)); }); });
(void)({ const Value t194391 = P14_79081; ({ const Value t194392[] = {S37_79089, Value(0.35), TX(2299), Value(0.6)}; invoke(t194391, NM(156), SITE(121908), t194392, uint32_t(4)); }); });
(void)({ const Value t194393 = P14_79081; ({ const Value t194394[] = {glue({TX(2295), f13414(Value(5.0), 1.45, c2_79086, s2_79087), TX(2296), f13414(Value(18.0), 1.05, c2_79086, s2_79087)}), Value(0.25), TX(1551), Value(0.7)}; invoke(t194393, NM(156), SITE(121909), t194394, uint32_t(4)); }); });
for (Walk t194395(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t194395.next();) { const Value t194396 = listOf(t194395.now()); Value f3_79092 = element(t194396, 0.0); Value t_79093 = element(t194396, 1.0);
(void)({ const Value t194397 = P14_79081; ({ const Value t194398[] = {glue({TX(2295), f13414(f3_79092, 0.72, c2_79086, s2_79087), TX(2296), f13414(t_79093, 0.6, c2_79086, s2_79087), TX(2296), f13414(t_79093, (-0.6), c2_79086, s2_79087), TX(2296), f13414(f3_79092, (-0.72), c2_79086, s2_79087), TX(2297)}), TX(1408)}; invoke(t194397, NM(154), SITE(121910), t194398, uint32_t(2)); }); });
}
}
}
(void)({ const Value t194399 = P14_79081; ({ const Value t194400[] = {({ const Value t194401[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194401, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t194399, NM(154), SITE(121911), t194400, uint32_t(2)); }); });
(void)({ const Value t194402 = P14_79081; ({ const Value t194403[] = {({ const Value t194404[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194404, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t194402, NM(192), SITE(121912), t194403, uint32_t(4)); }); });
(void)({ const Value t194405 = P14_79081; ({ const Value t194406[] = {({ const Value t194407[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194407, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194405, NM(156), SITE(121913), t194406, uint32_t(4)); }); });
(void)({ const Value t194408 = P14_79081; ({ const Value t194409[] = {({ const Value t194410[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3370, undefined, t194410, uint32_t(3)); }), TX(1407)}; invoke(t194408, NM(154), SITE(121914), t194409, uint32_t(2)); }); });
(void)({ const Value t194411 = P14_79081; ({ const Value t194412[] = {({ const Value t194413[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3370, undefined, t194413, uint32_t(3)); }), TX(1408)}; invoke(t194411, NM(154), SITE(121915), t194412, uint32_t(2)); }); });
(void)({ const Value t194414 = P14_79081; ({ const Value t194415[] = {({ const Value t194416[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3370, undefined, t194416, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.5)}; invoke(t194414, NM(156), SITE(121916), t194415, uint32_t(4)); }); });
return undefined;
}
// draw 119354
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80010 = c[0]; Value L2_80011 = c[1]; Value X_80012 = c[2]; 
const Value t200754 = listOf(({ const Value t200753[] = {P14_80010, L2_80011, X_80012, made(SHAPE(1897), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200753, uint32_t(4)); })); Value x_80013 = element(t200754, 0.0); Value y_80014 = element(t200754, 1.0);
(void)({ const Value t200755[] = {P14_80010, ({ const Value t200756[] = {Value((num(x_80013) * 0.72)), Value(0.0), Value((num(x_80013) * 0.22)), y_80014}; call(G.between4_3493, undefined, t200756, uint32_t(4)); }), Value(0.0), y_80014, Value(0.1)}; call(G.raise_3486, undefined, t200755, uint32_t(5)); });
(void)({ const Value t200757[] = {P14_80010, glue({TX(2295), ({ const Value t200758[] = {Value((num(x_80013) * 0.72))}; call(G.N5_3479, undefined, t200758, uint32_t(1)); }), TX(8014), ({ const Value t200759[] = {Value((num(x_80013) * 0.52))}; call(G.N5_3479, undefined, t200759, uint32_t(1)); }), TX(25), ({ const Value t200760[] = {Value((num(y_80014) * 0.4))}; call(G.N5_3479, undefined, t200760, uint32_t(1)); }), TX(2296), ({ const Value t200761[] = {Value((num(x_80013) * 0.22))}; call(G.N5_3479, undefined, t200761, uint32_t(1)); }), TX(25), ({ const Value t200762[] = {y_80014}; call(G.N5_3479, undefined, t200762, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3485, undefined, t200757, uint32_t(4)); });
(void)({ const Value t200763[] = {P14_80010, Value((num(x_80013) * 1.95)), Value((num(x_80013) * 1.8)), Value(0.0), add(L2_80011, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t200763, uint32_t(8)); });
(void)({ const Value t200764[] = {P14_80010, glue({TX(2295), ({ const Value t200765[] = {Value((num(x_80013) * 1.62))}; call(G.N5_3479, undefined, t200765, uint32_t(1)); }), TX(8014), ({ const Value t200766[] = {Value((num(x_80013) * 1.32))}; call(G.N5_3479, undefined, t200766, uint32_t(1)); }), TX(25), ({ const Value t200767[] = {y_80014}; call(G.N5_3479, undefined, t200767, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3485, undefined, t200764, uint32_t(4)); });
return undefined;
}
// draw 119372
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80020 = c[0]; Value L2_80021 = c[1]; Value X_80022 = c[2]; 
(void)({ const Value t200798 = P14_80020; ({ const Value t200799[] = {({ const Value t200800[] = {Value(((-num(({ const Value t200801[] = {Value(4.0)}; call(X_80022, undefined, t200801, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t200802[] = {Value(4.0)}; call(X_80022, undefined, t200802, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box7_3488, undefined, t200800, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200798, NM(154), SITE(124209), t200799, uint32_t(3)); }); });
const Value t200804 = listOf(({ const Value t200803[] = {P14_80020, L2_80021, X_80022, made(SHAPE(1899), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200803, uint32_t(4)); })); Value x_80023 = element(t200804, 0.0); Value y_80024 = element(t200804, 1.0);
(void)({ const Value t200805[] = {P14_80020, ({ const Value t200806[] = {Value((num(x_80023) * 1.46)), Value(0.0), Value((num(x_80023) * 1.5)), Value((num(y_80024) - 6.0)), Value(4.0)}; call(G.two5_3491, undefined, t200806, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3485, undefined, t200805, uint32_t(4)); });
(void)({ const Value t200807[] = {P14_80020, Value((num(x_80023) * 1.42)), Value((num(x_80023) * 1.5)), Value(0.0), add(L2_80021, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t200807, uint32_t(8)); });
(void)({ const Value t200808[] = {P14_80020, Value((num(x_80023) * 1.0)), Value((num(x_80023) * 0.98)), Value(8.0), add(L2_80021, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3480, undefined, t200808, uint32_t(7)); });
(void)({ const Value t200809[] = {P14_80020, ({ const Value t200810[] = {Value((num(x_80023) * 1.18)), Value(8.0), Value((num(x_80023) * 1.14)), Value((num(y_80024) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200810, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim5_3482, undefined, t200809, uint32_t(4)); });
return undefined;
}
// D9 119477
Value f13555(double m3_80094, double w_80095, Value L2_80089) { Globals& G = *now_; 
return glue({TX(2295), ({ const Value t200985[] = {Value((m3_80094 - w_80095))}; call(G.N5_3479, undefined, t200985, uint32_t(1)); }), TX(25), ({ const Value t200986[] = {Value((num(L2_80089) - 31.0))}; call(G.N5_3479, undefined, t200986, uint32_t(1)); }), TX(2296), ({ const Value t200987[] = {Value((m3_80094 + w_80095))}; call(G.N5_3479, undefined, t200987, uint32_t(1)); }), TX(25), ({ const Value t200988[] = {Value((num(L2_80089) - 31.0))}; call(G.N5_3479, undefined, t200988, uint32_t(1)); }), TX(8013), ({ const Value t200989[] = {Value((m3_80094 + w_80095))}; call(G.N5_3479, undefined, t200989, uint32_t(1)); }), TX(25), ({ const Value t200990[] = {Value((num(L2_80089) - 20.0))}; call(G.N5_3479, undefined, t200990, uint32_t(1)); }), TX(183), ({ const Value t200991[] = {Value(m3_80094)}; call(G.N5_3479, undefined, t200991, uint32_t(1)); }), TX(25), ({ const Value t200992[] = {Value((num(L2_80089) - 19.0))}; call(G.N5_3479, undefined, t200992, uint32_t(1)); }), TX(8013), ({ const Value t200993[] = {Value((m3_80094 - w_80095))}; call(G.N5_3479, undefined, t200993, uint32_t(1)); }), TX(25), ({ const Value t200994[] = {Value((num(L2_80089) - 20.0))}; call(G.N5_3479, undefined, t200994, uint32_t(1)); }), TX(183), ({ const Value t200995[] = {Value((m3_80094 - w_80095))}; call(G.N5_3479, undefined, t200995, uint32_t(1)); }), TX(25), ({ const Value t200996[] = {Value((num(L2_80089) - 31.0))}; call(G.N5_3479, undefined, t200996, uint32_t(1)); }), TX(2297)});
}
// paintSky 120096
Value w13624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80404 = c[0]; 
(void)({ const Value t201791 = self; ({ const Value t201792[] = {TX(1251), get(q2_80404, NM(86), SITE(124644)), ({ const Value t201793 = get(self, NM(287), SITE(124645)); ({ const Value t201794[] = {q2_80404}; invoke(t201793, NM(229), SITE(124646), t201794, uint32_t(1)); }); })}; invoke(t201791, NM(935), SITE(124647), t201792, uint32_t(3)); }); });
(void)({ const Value t201795 = get(self, NM(278), SITE(124648)); invoke(t201795, NM(514), SITE(124649), nullptr, uint32_t(0)); });
return undefined;
}
// home 120180
Value w13634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t201865; t201865 = ({ const Value t201866 = get(self, NM(107), SITE(124723)); if (t201866.none()) goto L201864; invoke(t201866, NM(3014), SITE(124724), nullptr, uint32_t(0)); }); L201864: t201865; });
(void)({ Value t201868; t201868 = ({ const Value t201869 = get(self, NM(603), SITE(124725)); if (t201869.none()) goto L201867; invoke(t201869, NM(3014), SITE(124726), nullptr, uint32_t(0)); }); L201867: t201868; });
(void)({ const Value t201871 = ({ const Value t201870 = null; set(self, NM(603), t201870, SITE(124727)); t201870; }); set(self, NM(107), t201871, SITE(124728)); t201871; });
(void)({ const Value t201873 = ({ const Value t201872[] = {made(SHAPE(1485), {get(self, NM(32), SITE(124729))}), Value(function(w13635, "", 0, {self}, 2))}; construct(G.Maker_3505, t201872, uint32_t(2)); }); set(self, NM(191), t201873, SITE(124730)); t201873; });
(void)({ const bool t201874 = true; set(get(self, NM(191), SITE(124731)), NM(1115), Value(t201874), SITE(124732)); t201874; });
if (truthy(get(self, NM(1276), SITE(124733)))) {
{
(void)({ const Value t201875 = get(self, NM(191), SITE(124734)); ({ const Value t201876[] = {({ Obj* t201877 = object(2); copyInto(t201877, get(self, NM(1276), SITE(124735))); t201877->put(NM(2871), get(self, NM(1714), SITE(124736))); Value{t201877}; })}; invoke(t201875, NM(6), SITE(124737), t201876, uint32_t(1)); }); });
}
}
(void)({ const Value t201878 = get(self, NM(173), SITE(124738)); invoke(t201878, NM(149), SITE(124739), nullptr, uint32_t(0)); });
(void)({ const Value t201879 = get(self, NM(263), SITE(124740)); invoke(t201879, NM(149), SITE(124741), nullptr, uint32_t(0)); });
(void)({ const Value t201880 = get(self, NM(583), SITE(124742)); invoke(t201880, NM(149), SITE(124743), nullptr, uint32_t(0)); });
return undefined;
}
// add9 120492
Value w13669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_80503 = c.fn->held_()[0]; const Value T4_80506 = c.fn->held_()[1]; const Value w_80508 = c.fn->held_()[2]; const Value eye3_80507 = c.fn->held_()[3]; const Value A3_80501 = c.fn->held_()[4]; const Value l_80509 = c.fn->held_()[5];  Value id_80515 = c[0]; Value X_80516 = c[1]; Value z_80517 = c[2]; Value wide4_80518 = c[3]; Value up6_80519 = c[4]; Value down5_80520 = c[5]; Value paint4_80521 = c[6]; Value still11_80522 = c[7]; 
double d2_80523 = (num(X_80516) - num(s2_80503));
if (((d2_80523 < (-5.0)) || (d2_80523 > G.FAR9_3529))) {
return undefined;
}
Value q2_80524 = ({ const Value t202276 = get(self, NM(524), SITE(125112)); ({ const Value t202277[] = {id_80515}; invoke(t202276, NM(147), SITE(125113), t202277, uint32_t(1)); }); });
if (!truthy(q2_80524)) {
(void)({ const Value t202278 = get(self, NM(524), SITE(125114)); ({ const Value t202279[] = {id_80515, (q2_80524 = made(SHAPE(1927), {Value(1000000000.0), null, z_80517}))}; invoke(t202278, NM(150), SITE(125115), t202279, uint32_t(2)); }); });
}
(void)({ Value t202281 = q2_80524; ({ const Value t202280 = get(self, NM(86), SITE(125116)); set(t202281, NM(907), t202280, SITE(125117)); t202280; }); });
(void)({ const Value t202282 = X_80516; set(q2_80524, NM(76), t202282, SITE(125118)); t202282; });
if ((std::fabs((num(z_80517) - num(get(q2_80524, NM(74), SITE(125119))))) > 0.004)) {
{
(void)({ Value t202284 = q2_80524; ({ const double t202283 = (less(z_80517, get(q2_80524, NM(74), SITE(125120)), 1) ? (-1.0) : 1.0); set(t202284, NM(479), Value(t202283), SITE(125121)); t202283; }); });
(void)({ const Value t202285 = z_80517; set(q2_80524, NM(74), t202285, SITE(125122)); t202285; });
}
}
Value p_80525 = ({ const Value t202286 = T4_80506; ({ const Value t202287[] = {X_80516, Value(object())}; invoke(t202286, NM(6), SITE(125123), t202287, uint32_t(2)); }); }); double o_80526 = (30.0 - num(z_80517));
(void)({ Value t202290 = q2_80524; ({ const Value t202289 = ({ Value t202288 = get(p_80525, NM(0), SITE(125124)); add(t202288, Value((std::cos(num(get(p_80525, NM(100), SITE(125125)))) * o_80526))); }); set(t202290, NM(0), t202289, SITE(125126)); t202289; }); });
(void)({ Value t202294 = q2_80524; ({ const Value t202293 = ({ const Value t202291 = w_80508; ({ const Value t202292[] = {X_80516}; invoke(t202291, NM(338), SITE(125127), t202292, uint32_t(1)); }); }); set(t202294, NM(33), t202293, SITE(125128)); t202293; }); });
(void)({ Value t202297 = q2_80524; ({ const Value t202296 = ({ Value t202295 = get(p_80525, NM(74), SITE(125129)); add(t202295, Value((std::sin(num(get(p_80525, NM(100), SITE(125130)))) * o_80526))); }); set(t202297, NM(32), t202296, SITE(125131)); t202296; }); });
(void)({ Value t202302 = q2_80524; ({ const double t202301 = Jmax(3.0, ({ double t202300 = ({ Value t202298 = get(q2_80524, NM(0), SITE(125132)); (num(t202298) - num(element(eye3_80507, 0.0))); }); Jhypot(t202300, ({ Value t202299 = get(q2_80524, NM(32), SITE(125133)); (num(t202299) - num(element(eye3_80507, 2.0))); })); })); set(t202302, NM(305), Value(t202301), SITE(125134)); t202301; }); });
(void)({ const Value t202303 = global(NM(2), SITE(125135)); ({ const Value t202304[] = {q2_80524, made(SHAPE(1928), {wide4_80518, up6_80519, down5_80520, paint4_80521, still11_80522})}; invoke(t202303, NM(400), SITE(125136), t202304, uint32_t(2)); }); });
({ const Value t202305 = q2_80524; const Value t202307 = get(t202305, NM(1143), SITE(125137)); const double t202308 = (num(t202307) + 1.0); set(t202305, NM(1143), Value(t202308), SITE(125138)); t202308; });
(void)({ Value t202311 = q2_80524; ({ const double t202310 = ({ double t202309 = (Jmax(num(up6_80519), num(wide4_80518)) / num(get(q2_80524, NM(305), SITE(125139)))); (t202309 * num(get(get(A3_80501, NM(596), SITE(125140)), NM(338), SITE(125141)))); }); set(t202311, NM(1723), Value(t202310), SITE(125142)); t202310; }); });
(void)({ const Value t202312 = l_80509; ({ const Value t202313[] = {q2_80524}; invoke(t202312, NM(5), SITE(125143), t202313, uint32_t(1)); }); });
return q2_80524;
}
// function 122420
Value w13836(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_81574 = c.fn->held_()[0]; const Value near11_81627 = c.fn->held_()[1]; const Value s2_81573 = c.fn->held_()[2]; const Value O2_81626 = c.fn->held_()[3]; const Value lit6_81608 = c.fn->held_()[4]; const Value ex_81597 = c.fn->held_()[5]; const Value ey_81598 = c.fn->held_()[6]; const Value ez_81599 = c.fn->held_()[7];  Value w2_81688 = c[0]; 
(void)({ const Value t205420 = gl_81574; ({ const Value t205421[] = {TX(12625), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), w2_81688})}; invoke(t205420, NM(150), SITE(127831), t205421, uint32_t(2)); }); });
for (Walk t205422(near11_81627); t205422.next();) { Value q2_81689 = t205422.now();
if ((less(w2_81688, Value(2.0), 0) || ((num(get(q2_81689, NM(81), SITE(127832))) - num(s2_81573)) < 420.0))) {
{
for (Walk t205423(get(q2_81689, NM(413), SITE(127833))); t205423.next();) { Value i_81690 = t205423.now();
if (truthy(({ const Value t205428 = ({ const Value t205427 = ({ Value t205425; t205425 = ({ const Value t205426 = i_81690; if (t205426.none()) goto L205424; get(t205426, NM(191), SITE(127834)); }); L205424: t205425; }); !truthy(t205427) ? t205427 : get(i_81690, NM(93), SITE(127835)); }); !truthy(t205428) ? t205428 : Value(equal(get(get(i_81690, NM(191), SITE(127836)), NM(9), SITE(127837)), TX(2248))); }))) {
{
(void)({ const Value t205429 = gl_81574; ({ const Value t205430[] = {get(i_81690, NM(93), SITE(127838))}; invoke(t205429, NM(887), SITE(127839), t205430, uint32_t(1)); }); });
(void)f13830(i_81690, gl_81574, lit6_81608);
(void)({ const Value t205431 = gl_81574; ({ const Value t205432[] = {TX(2292), f13821(q2_81689, ex_81597, ey_81598, ez_81599)}; invoke(t205431, NM(150), SITE(127840), t205432, uint32_t(2)); }); });
(void)({ const Value t205433 = gl_81574; ({ const Value t205434[] = {get(i_81690, NM(191), SITE(127841))}; invoke(t205433, NM(271), SITE(127842), t205434, uint32_t(1)); }); });
if (truthy(get(i_81690, NM(3059), SITE(127843)))) {
{
(void)({ const Value t205435 = gl_81574; ({ const Value t205436[] = {TX(12624), ({ const Value t205438 = ({ const Value t205437 = get(i_81690, NM(180), SITE(127844)); truthy(t205437) ? t205437 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t205439[] = {Value(function(w13837, "", 2, {lit6_81608}, 2))}; invoke(t205438, NM(41), SITE(127845), t205439, uint32_t(1)); }); })}; invoke(t205435, NM(150), SITE(127846), t205436, uint32_t(2)); }); });
(void)({ const Value t205440 = gl_81574; ({ const Value t205441[] = {get(i_81690, NM(3059), SITE(127847))}; invoke(t205440, NM(271), SITE(127848), t205441, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// door 125371
Value w14118(const Call& c) { (void)c;     Value D9_82996 = c[0]; 
(void)({ const Value t209224 = D9_82996; ({ const Value t209225[] = {TX(12838), Value(0.4), TX(1408), Value(0.8)}; invoke(t209224, NM(156), SITE(130460), t209225, uint32_t(4)); }); });
{ double b_82997 = 4.0;
for (; (b_82997 < 60.0); (void)(b_82997 = (b_82997 + 7.0))) {
(void)({ const Value t209227 = D9_82996; ({ const Value t209228[] = {({ const Value t209229 = D9_82996; ({ const Value t209230[] = {Value(b_82997), Value(1.7), Value(0.5)}; invoke(t209229, NM(40), SITE(130461), t209230, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t209227, NM(154), SITE(130462), t209228, uint32_t(2)); }); });
} }
(void)({ const Value t209231 = D9_82996; ({ const Value t209232[] = {({ const Value t209233 = D9_82996; ({ const Value t209234[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t209233, NM(204), SITE(130463), t209234, uint32_t(5)); }); }), TX(1408)}; invoke(t209231, NM(154), SITE(130464), t209232, uint32_t(2)); }); });
(void)({ const Value t209235 = D9_82996; ({ const Value t209236[] = {TX(12994), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t209235, NM(156), SITE(130465), t209236, uint32_t(5)); }); });
(void)({ const Value t209237 = D9_82996; ({ const Value t209238[] = {TX(12995), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209237, NM(306), SITE(130466), t209238, uint32_t(4)); }); });
(void)({ const Value t209239 = D9_82996; ({ const Value t209240[] = {({ const Value t209241 = D9_82996; ({ const Value t209242[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209241, NM(204), SITE(130467), t209242, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t209239, NM(154), SITE(130468), t209240, uint32_t(2)); }); });
(void)({ const Value t209243 = D9_82996; ({ const Value t209244[] = {({ const Value t209245 = D9_82996; ({ const Value t209246[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209245, NM(204), SITE(130469), t209246, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t209243, NM(306), SITE(130470), t209244, uint32_t(4)); }); });
return undefined;
}
// television 126133
Value w14248(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_3754;
}
// function 126847
Value w14330(const Call& c) { (void)c;   const Value p_83538 = c.fn->held_()[0]; const Value w_83541 = c.fn->held_()[1];  const Value t210712 = listOf(c[0]); Value t_83544 = element(t210712, 0.0); Value y_83545 = element(t210712, 1.0); Value z_83546 = element(t210712, 2.0); Value c2_83547 = element(t210712, 3.0); 
return ({ const Value t210713 = p_83538; ({ const Value t210714[] = {t_83544, Value((num(w_83541) / 2.0)), y_83545, z_83546, ({ const Value t210715 = c2_83547; truthy(t210715) ? t210715 : TX(13117); })}; invoke(t210713, NM(93), SITE(131502), t210714, uint32_t(5)); }); });
}
// things 127007
Value w14365(const Call& c) { (void)c;      
return Value(array());
}
// billow2 128402
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value ty_84090 = c[0]; Value n3_84091 = c[1]; Value t211926 = c[2]; if (t211926.undef()) t211926 = element(element(G.SM_3054, ty_84090), 0.0); Value col_84092 = t211926; 
Value kind3_84093 = add(Value((num(ty_84090) * 4.0)), n3_84091); Value key7_84094 = add(kind3_84093, col_84092);
if (isIn(key7_84094, G.BILLOWS_3878)) {
return element(G.BILLOWS_3878, key7_84094);
}
if (((G.held4_3879 = (G.held4_3879 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_3878 = Value(object()));
(void)(G.held4_3879 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return ({ const Value t211927 = null; put(G.BILLOWS_3878, key7_84094, t211927); t211927; });
}
Value c2_84095 = ({ const Value t211928 = global(NM(30), SITE(132179)); ({ const Value t211929[] = {TX(303)}; invoke(t211928, NM(591), SITE(132180), t211929, uint32_t(1)); }); }); Value g_84096 = ({ const Value t211930 = c2_84095; ({ const Value t211931[] = {TX(304)}; invoke(t211930, NM(592), SITE(132181), t211931, uint32_t(1)); }); }); Value h4_84097 = ({ const Value t211932[] = {({ const Value t211933 = col_84092; ({ const Value t211934[] = {Value(1.0)}; invoke(t211933, NM(187), SITE(132183), t211934, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1075), SITE(132182)), undefined, t211932, uint32_t(2)); }); Value rgb8_84098 = listed({Value(double(i32(num(h4_84097)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_84097)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_84097)) & i32(255.0)))});
(void)({ const double t211936 = ({ const double t211935 = 96.0; set(c2_84095, NM(338), Value(t211935), SITE(132184)); t211935; }); set(c2_84095, NM(51), Value(t211936), SITE(132185)); t211936; });
Box* q2_84099 = box(Value(((num(kind3_84093) * 7.13) + 1.0)));

{ double i_84101 = 0.0;
for (; (i_84101 < 9.0); (i_84101 = (i_84101 + 1.0))) {
{
double a2_84102 = ({ double t211938 = (i_84101 * 2.4); (t211938 + f14488(q2_84099)); }); double d_84103 = (truthy(i_84101) ? (12.0 + (13.0 * f14488(q2_84099))) : 0.0); double X_84104 = (48.0 + (std::cos(a2_84102) * d_84103)); double Y_84105 = (48.0 + (std::sin(a2_84102) * d_84103)); double R3_84106 = (truthy(i_84101) ? (13.0 + (9.0 * f14488(q2_84099))) : 27.0); double up6_84107 = (1.0 + (0.14 * (f14488(q2_84099) - 0.5))); Value G14_84108 = ({ const Value t211939 = g_84096; ({ const Value t211940[] = {Value(X_84104), Value(Y_84105), Value(0.0), Value(X_84104), Value(Y_84105), Value(R3_84106)}; invoke(t211939, NM(236), SITE(132186), t211940, uint32_t(6)); }); }); Value t_84109 = ({ const Value t211943 = ({ const Value t211941 = rgb8_84098; ({ const Value t211942[] = {Value(function(w14489, "", 1, {Value(up6_84107)}, 2))}; invoke(t211941, NM(41), SITE(132187), t211942, uint32_t(1)); }); }); invoke(t211943, NM(42), SITE(132188), nullptr, uint32_t(0)); });
for (Walk t211944(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t211944.next();) { const Value t211945 = listOf(t211944.now()); Value p_84111 = element(t211945, 0.0); Value o_84112 = element(t211945, 1.0);
(void)({ const Value t211946 = G14_84108; ({ const Value t211947[] = {p_84111, glue({TX(73), t_84109, TX(25), o_84112, TX(74)})}; invoke(t211946, NM(226), SITE(132189), t211947, uint32_t(2)); }); });
}
(void)({ const Value t211948 = G14_84108; set(g_84096, NM(49), t211948, SITE(132190)); t211948; });
(void)({ const Value t211949 = g_84096; ({ const Value t211950[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t211949, NM(235), SITE(132191), t211950, uint32_t(4)); }); });
}
} }
return ({ const Value t211951 = c2_84095; put(G.BILLOWS_3878, key7_84094, t211951); t211951; });
}
// beam 129276
Value w14550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84496 = c[0]; Value v_84497 = c[1]; 
Value k_84498 = get(v_84497, NM(107), SITE(133578));
{ double i_84499 = 0.0;
for (; (i_84499 < 2.0); (i_84499 = (i_84499 + 1.0))) {
{
double m3_84500 = (truthy(i_84499) ? 0.0 : (-0.178)); bool on13_84501 = (less(get(self, NM(507), SITE(133579)), Value((m3_84500 - 0.02)), 3) && (({ Value t213592 = get(self, NM(507), SITE(133580)); (num(t213592) - ({ Value t213591 = get(get(self, NM(2929), SITE(133581)), NM(507), SITE(133582)); (num(t213591) - num(get(get(self, NM(2929), SITE(133583)), NM(509), SITE(133584)))); })); }) < m3_84500)); Value p_84502 = ({ const Value t213593 = v_84497; ({ const Value t213594[] = {Value(m3_84500)}; invoke(t213593, NM(76), SITE(133585), t213594, uint32_t(1)); }); }); double h4_84503 = Jmax(4.0, (0.1 * num(k_84498)));
(void)({ const Value t213595 = TX(4725); set(x_84496, NM(131), t213595, SITE(133586)); t213595; });
(void)({ const double t213596 = 1.0; set(x_84496, NM(135), Value(t213596), SITE(133587)); t213596; });
(void)({ const Value t213597 = x_84496; invoke(t213597, NM(132), SITE(133588), nullptr, uint32_t(0)); });
(void)({ const Value t213598 = x_84496; ({ const Value t213599[] = {p_84502, get(v_84497, NM(33), SITE(133589))}; invoke(t213598, NM(139), SITE(133590), t213599, uint32_t(2)); }); });
(void)({ const Value t213600 = x_84496; ({ const Value t213601[] = {p_84502, Value((num(get(v_84497, NM(33), SITE(133591))) - h4_84503))}; invoke(t213600, NM(138), SITE(133592), t213601, uint32_t(2)); }); });
(void)({ const Value t213602 = x_84496; invoke(t213602, NM(136), SITE(133593), nullptr, uint32_t(0)); });
(void)({ const Value t213603 = (on13_84501 ? TX(1445) : TX(2254)); set(x_84496, NM(49), t213603, SITE(133594)); t213603; });
(void)({ const Value t213604 = x_84496; invoke(t213604, NM(132), SITE(133595), nullptr, uint32_t(0)); });
(void)({ const Value t213605 = x_84496; ({ const Value t213606[] = {p_84502, Value((num(get(v_84497, NM(33), SITE(133596))) - h4_84503)), Value(Jmax(1.1, (0.04 * num(k_84498)))), Value(0.0), Value(G.TAU60_3810)}; invoke(t213605, NM(146), SITE(133597), t213606, uint32_t(5)); }); });
(void)({ const Value t213607 = x_84496; invoke(t213607, NM(134), SITE(133598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fold 129572
Value w14563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84639 = c[0]; Value ox_84640 = c[1]; Value y_84641 = c[2]; Value k_84642 = c[3]; Value c2_84643 = c[4]; Value o_84644 = c[5]; 
Value g_84645 = get(self, NM(2929), SITE(133935)); Value f3_84646 = get(c2_84643, NM(154), SITE(133936)); Value s2_84647 = get(c2_84643, NM(72), SITE(133937)); bool bus_84648 = equal(get(self, NM(9), SITE(133938)), TX(3601)); double split4_84649 = (bus_84648 ? 0.01 : ((num(get(g_84645, NM(2933), SITE(133939))) * 2.0) + 0.03)); Value H5_84650 = add(get(g_84645, NM(401), SITE(133940)), Value(1.2)); double wA_84651 = (({ Value t213960 = get(g_84645, NM(330), SITE(133941)); (num(t213960) - num(get(g_84645, NM(2933), SITE(133942)))); }) - 0.05); double wB_84652 = ({ Value t213962 = get(g_84645, NM(507), SITE(133943)); Jmin(num(t213962), num(add(({ Value t213961 = get(g_84645, NM(330), SITE(133944)); add(t213961, get(g_84645, NM(2933), SITE(133945))); }), Value(0.05)))); }); double cowl_84653 = (bus_84648 ? (num(get(g_84645, NM(507), SITE(133946))) - 0.75) : Jmax((wA_84651 - 0.4), ({ double t213963 = (num(get(g_84645, NM(507), SITE(133947))) - 1.9); (t213963 - (num(f3_84646) * 0.3)); }))); Value sev_84654 = ({ const Value t213964[] = {Value((num(f3_84646) / 0.8))}; call(G.clamp18_3816, undefined, t213964, uint32_t(1)); }); double room7_84655 = (num(get(g_84645, NM(507), SITE(133948))) - cowl_84653);
(void)({ const Value t213965 = x_84639; invoke(t213965, NM(54), SITE(133949), nullptr, uint32_t(0)); });
(void)({ const Value t213966 = x_84639; invoke(t213966, NM(132), SITE(133950), nullptr, uint32_t(0)); });
(void)({ const Value t213967 = x_84639; ({ const Value t213968[] = {add(ox_84640, Value(((num(get(g_84645, NM(509), SITE(133951))) - 1.0) * num(k_84642)))), Value((num(y_84641) - (num(H5_84650) * num(k_84642)))), Value(((((cowl_84653 - num(get(g_84645, NM(509), SITE(133952)))) + 1.0) * num(k_84642)) + 0.6)), Value(((num(H5_84650) * num(k_84642)) + 6.0))}; invoke(t213967, NM(227), SITE(133953), t213968, uint32_t(4)); }); });
(void)({ const Value t213969 = x_84639; invoke(t213969, NM(254), SITE(133954), nullptr, uint32_t(0)); });
(void)f1558(x_84639, get(self, NM(78), SITE(133955)), ox_84640, y_84641, k_84642, o_84644);
(void)({ const Value t213970 = x_84639; invoke(t213970, NM(61), SITE(133956), nullptr, uint32_t(0)); });
double W6_84656 = (room7_84655 / 4.0); double sum5_84657 = (4.0 + (0.35 * num(({ Value t213973 = ({ Value t213972 = ({ Value t213971 = element(s2_84647, 0.0); add(t213971, element(s2_84647, 1.0)); }); add(t213972, element(s2_84647, 2.0)); }); add(t213973, element(s2_84647, 3.0)); })))); double rise_84658 = (bus_84648 ? 0.3 : 1.0);
double a2_84659 = cowl_84653; double h0_84660 = 0.0;
{ double i_84666 = 0.0;
for (; (i_84666 < 4.0); (i_84666 = (i_84666 + 1.0))) {
{
double h1_84667 = ((((i_84666 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_84647, 4.0))))) : ((i_84666 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_84647, 5.0))))) : ((i_84666 == 2.0) ? 0.1 : (-0.12)))) * num(sev_84654)) * rise_84658); double b2_84668 = ((i_84666 == 3.0) ? (num(get(g_84645, NM(507), SITE(133957))) - num(f3_84646)) : ({ double t213975 = a2_84659; (t213975 + Jmax((0.08 * W6_84656), (W6_84656 - ((num(f3_84646) * (1.0 + (0.35 * num(element(s2_84647, i_84666))))) / sum5_84657)))); }));
(void)({ const Value t213976 = self; ({ const Value t213977[] = {x_84639, ox_84640, y_84641, k_84642, o_84644, Value((cowl_84653 + (i_84666 * W6_84656))), Value((cowl_84653 + ((i_84666 + 1.0) * W6_84656))), Value(a2_84659), Value(Jmax((a2_84659 + 0.02), b2_84668)), Value(split4_84649), H5_84650, Value(h0_84660), Value(h1_84667)}; invoke(t213976, NM(2961), SITE(133958), t213977, uint32_t(13)); }); });
(void)(a2_84659 = Jmax((a2_84659 + 0.02), b2_84668));
(void)(h0_84660 = h1_84667);
}
} }
if (bus_84648) {
return undefined;
}
double over18_84661 = Jmax(0.0, (num(get(g_84645, NM(507), SITE(133959))) - wB_84652)); double t1_84662 = Jmin(num(f3_84646), (over18_84661 * 0.72)); double t2_84663 = (num(f3_84646) - t1_84662); double A3_84664 = Jmax((cowl_84653 + 0.02), (wA_84651 - t2_84663)); double B8_84665 = (A3_84664 + ((wB_84652 - wA_84651) * 0.97));
(void)({ const Value t213978 = self; ({ const Value t213979[] = {x_84639, ox_84640, y_84641, k_84642, o_84644, Value(cowl_84653), Value(wA_84651), Value(cowl_84653), Value(A3_84664), Value(0.0), Value(split4_84649), Value(0.0), Value((0.02 * num(sev_84654)))}; invoke(t213978, NM(2961), SITE(133960), t213979, uint32_t(13)); }); });
(void)({ const Value t213980 = self; ({ const Value t213981[] = {x_84639, ox_84640, y_84641, k_84642, o_84644, Value(wB_84652), get(g_84645, NM(507), SITE(133961)), Value(B8_84665), Value(Jmax((B8_84665 + 0.03), (num(get(g_84645, NM(507), SITE(133962))) - num(f3_84646)))), Value(0.0), Value(split4_84649), Value(0.0), Value(((-0.05) * num(sev_84654)))}; invoke(t213980, NM(2961), SITE(133963), t213981, uint32_t(13)); }); });
(void)({ const Value t213982 = self; ({ const Value t213983[] = {x_84639, ox_84640, y_84641, k_84642, o_84644, Value(wA_84651), Value(wB_84652), Value(A3_84664), Value(B8_84665), Value(0.0), Value(split4_84649), Value(0.0), Value(0.0)}; invoke(t213982, NM(2961), SITE(133964), t213983, uint32_t(13)); }); });
return undefined;
}
// function 131880
Value w14767(const Call& c) { (void)c;   Box* id_85782 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_85798 = c.fn->held_()[1]; Box* x02_85783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85784 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_85790 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85785 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_85788 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_85787 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85792 = c.fn->held_()[9]; Box* W6_85789 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_85791 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_85817 = c[0]; 
if (truthy(({ const Value t217191 = ({ const bool t217188 = !equal(id_85782->v, null); t217188 ? Value(t217188) : get(e_85817, NM(2394), SITE(137034)); }); truthy(t217191) ? t217191 : Value(!truthy(({ const Value t217189 = get(e_85817, NM(3301), SITE(137035)); ({ const Value t217190[] = {TX(13345)}; invoke(t217189, NM(3302), SITE(137036), t217190, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f14764(land_85791);
(void)(id_85782->v = get(e_85817, NM(2219), SITE(137037)));
(void)(x02_85783->v = get(e_85817, NM(2393), SITE(137038)));
(void)(y02_85784->v = get(e_85817, NM(2217), SITE(137039)));
(void)(dx_85785->v = (vx_85786->v = (way2_85790->v = Value(0.0))));
(void)(on13_85788->v = Value(false));
(void)(last3_85787->v = get(e_85817, NM(3308), SITE(137040)));
(void)(W6_85789->v = ({ const Value t217192 = get(call(at11_85792, undefined, nullptr, uint32_t(0)), NM(3274), SITE(137041)); truthy(t217192) ? t217192 : Value(1.0); }));
return undefined;
}
// labels 132080
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_85898 = get(({ Value t217529 = get(get(self, NM(3285), SITE(137415)), NM(1363), SITE(137416)); element(t217529, get(self, NM(78), SITE(137417))); }), NM(1175), SITE(137418)); Value t_85899 = get(self, NM(93), SITE(137419)); Value o_85900 = Value(function(w14799, "o", 2, {self}, 2)); Value car3_85901 = ({ const Value t217530 = self; invoke(t217530, NM(898), SITE(137420), nullptr, uint32_t(0)); });
(void)({ const Value t217531[] = {TX(4510), ({ const Value t217532 = G.U_107; ({ const Value t217533[] = {TX(4510), Value(({ Value t217534 = get(s2_85898, NM(1803), SITE(137421)); (num(t217534) * num(get(t_85899, NM(1803), SITE(137422)))); })), Value(2.0)}; invoke(t217532, NM(81), SITE(137423), t217533, uint32_t(3)); }); })}; call(o_85900, undefined, t217531, uint32_t(2)); });
(void)({ const Value t217535[] = {TX(4233), (truthy(get(t_85899, NM(1918), SITE(137425))) ? glue({TX(4406), Value(Jround((num(get(t_85899, NM(1918), SITE(137424))) * 100.0))), TX(4425)}) : TX(189))}; call(o_85900, undefined, t217535, uint32_t(2)); });
(void)({ const Value t217536[] = {TX(13375), glue({Value(Jround(({ Value t217537 = get(s2_85898, NM(1749), SITE(137426)); (num(t217537) * num(get(t_85899, NM(2160), SITE(137427)))); }))), TX(4819)})}; call(o_85900, undefined, t217536, uint32_t(2)); });
(void)({ const Value t217538[] = {TX(17), ({ const Value t217539 = G.U_107; ({ const Value t217540[] = {TX(4694), get(t_85899, NM(414), SITE(137428)), Value(1.0)}; invoke(t217539, NM(81), SITE(137429), t217540, uint32_t(3)); }); })}; call(o_85900, undefined, t217538, uint32_t(2)); });
(void)({ const Value t217541[] = {TX(4248), glue({Value(Jround((num(({ const Value t217542 = get(t_85899, NM(263), SITE(137430)); !t217542.none() ? t217542 : Value(1.0); })) * 100.0))), TX(4425)})}; call(o_85900, undefined, t217541, uint32_t(2)); });
(void)({ const Value t217543[] = {TX(2019), glue({Value((Jround((num(({ Value t217546 = get(s2_85898, NM(1748), SITE(137431)); add(t217546, Value(({ Value t217545 = get(t_85899, NM(2206), SITE(137432)); (num(t217545) * ({ Value t217544 = get(s2_85898, NM(1749), SITE(137433)); (num(t217544) - num(get(s2_85898, NM(1748), SITE(137434)))); })); }))); })) / 10.0)) * 10.0)), TX(4819)})}; call(o_85900, undefined, t217543, uint32_t(2)); });
(void)({ const Value t217547[] = {TX(4249), glue({TX(4805), ({ const Value t217548 = get(t_85899, NM(1998), SITE(137435)); ({ const Value t217549[] = {Value(2.0)}; invoke(t217548, NM(145), SITE(137436), t217549, uint32_t(1)); }); })})}; call(o_85900, undefined, t217547, uint32_t(2)); });
(void)({ const Value t217550 = get(car3_85901, NM(1750), SITE(137437)); ({ const Value t217551[] = {Value(function(w14800, "", 2, {o_85900, s2_85898}, 2))}; invoke(t217550, NM(12), SITE(137438), t217551, uint32_t(1)); }); });
double p_85902 = (({ Value t217552 = (equal(get(s2_85898, NM(1884), SITE(137440)), TX(2801)) ? Value(1.0) : get(t_85899, NM(1803), SITE(137439))); (num(t217552) * (1.0 + (0.55 * num(get(t_85899, NM(1918), SITE(137441)))))); }) - 1.12); double rev_85903 = (num(get(t_85899, NM(2160), SITE(137442))) - 1.025); double sec6_85904 = Jmax(0.0, ((p_85902 > 0.0) ? ((1.3 * Jpow((p_85902 / 0.1), 1.65)) + (p_85902 * 24.0)) : 0.0)); double rr2_85905 = ((rev_85903 > 0.0) ? (2.4 * Jpow((rev_85903 / 0.045), 2.1)) : 0.0); Value hard_85906 = ({ const Value t217553 = get(self, NM(3285), SITE(137443)); invoke(t217553, NM(3327), SITE(137444), nullptr, uint32_t(0)); }); double worst_85907 = ((sec6_85904 + rr2_85905) * num(hard_85906));
(void)({ Value t217557 = ({ const Value t217554 = get(self, NM(204), SITE(137445)); ({ const Value t217555[] = {TX(13459)}; invoke(t217554, NM(2231), SITE(137446), t217555, uint32_t(1)); }); }); ({ const Value t217556 = (!truthy(hard_85906) ? TX(13452) : ((worst_85907 < 0.5) ? TX(13453) : glue({TX(13359), ((worst_85907 < 4.0) ? TX(13454) : ((worst_85907 < 11.0) ? TX(13455) : TX(13456))), TX(13457), Value(Jmax(1.0, Jround((100.0 / worst_85907)))), TX(13458)}))); set(t217557, NM(2213), t217556, SITE(137447)); t217556; }); });
return undefined;
}
// often 132925
Value w14861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86094 = c[0]; 
(void)({ const Value t218485 = ({ const Value t218483 = get(self, NM(3333), SITE(138293)); ({ const Value t218484[] = {Value(function(w14862, "", 1, {self}, 2))}; invoke(t218483, NM(4), SITE(138294), t218484, uint32_t(1)); }); }); set(self, NM(3333), t218485, SITE(138295)); t218485; });
return ({ const Value t218491 = ({ const Value t218486 = G.FEW3_3970; ({ const Value t218487[] = {Value(function(w14863, "", 1, {self}, 2))}; invoke(t218486, NM(8), SITE(138296), t218487, uint32_t(1)); }); }); truthy(t218491) ? t218491 : Value((({ Value t218490 = get(self, NM(93), SITE(138297)); (num(t218490) - num(({ const Value t218489 = ({ Value t218488 = get(self, NM(1904), SITE(138298)); element(t218488, get(c2_86094, NM(935), SITE(138299))); }); !t218489.none() ? t218489 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 133359
Value w14968(const Call& c) { (void)c;     Value e_86329 = c[0]; 
return Value(({ double t219526 = (({ double t219525 = ({ Value t219522 = ({ const Value t219518 = e_86329; ({ const Value t219519[] = {TX(1684), TX(97), TX(177), TX(13505)}; invoke(t219518, NM(6), SITE(139167), t219519, uint32_t(4)); }); }); (num(t219522) * num(({ const Value t219520 = e_86329; ({ const Value t219521[] = {Value((-1.0)), Value(4.0)}; invoke(t219520, NM(350), SITE(139168), t219521, uint32_t(2)); }); }))); }); (t219525 * num(({ const Value t219523 = e_86329; ({ const Value t219524[] = {Value(275.0), Value(112.0)}; invoke(t219523, NM(368), SITE(139169), t219524, uint32_t(2)); }); }))); }) * 0.8); (t219526 * double(less(get(e_86329, NM(155), SITE(139170)), Value(1900.0), 0))); }));
}
// function 133385
Value w14991(const Call& c) { (void)c;     Value e_86352 = c[0]; 
return Value((({ double t219687 = ({ double t219684 = ({ Value t219681 = ({ const Value t219677 = e_86352; ({ const Value t219678[] = {TX(77), TX(7230), TX(1654), TX(168), TX(1760)}; invoke(t219677, NM(6), SITE(139242), t219678, uint32_t(5)); }); }); (num(t219681) * (truthy(({ const Value t219679 = e_86352; ({ const Value t219680[] = {TX(185)}; invoke(t219679, NM(6), SITE(139243), t219680, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219684 * num(({ const Value t219682 = e_86352; ({ const Value t219683[] = {Value((-1.0)), Value(4.0)}; invoke(t219682, NM(350), SITE(139244), t219683, uint32_t(2)); }); }))); }); (t219687 * num(add(Value(0.35), ({ const Value t219685 = e_86352; ({ const Value t219686[] = {Value(205.0), Value(335.0)}; invoke(t219685, NM(368), SITE(139245), t219686, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133420
Value w15024(const Call& c) { (void)c;     Value e_86385 = c[0]; 
return Value((({ Value t219878 = ({ const Value t219873 = e_86385; ({ const Value t219874[] = {TX(13183), TX(168), TX(97)}; invoke(t219873, NM(6), SITE(139339), t219874, uint32_t(3)); }); }); (num(t219878) * num(({ Value t219877 = ({ const Value t219875 = e_86385; ({ const Value t219876[] = {Value((-3.0)), Value(2.0)}; invoke(t219875, NM(350), SITE(139340), t219876, uint32_t(2)); }); }); add(t219877, Value((0.08 * num(get(e_86385, NM(292), SITE(139341)))))); }))); }) * 0.8));
}
// function 133432
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value e_86396 = c[0]; 
return Value(({ double t219952 = ({ double t219950 = ({ Value t219947 = ({ const Value t219944 = e_86396; ({ const Value t219945[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t219944, NM(368), SITE(139375), t219945, uint32_t(3)); }); }); (num(t219947) * num(({ Value t219946 = get(e_86396, NM(292), SITE(139376)); add(t219946, Value((0.5 * num(get(e_86396, NM(3417), SITE(139377)))))); }))); }); (t219950 * num(({ const Value t219948 = e_86396; ({ const Value t219949[] = {TX(13183), TX(185), TX(168)}; invoke(t219948, NM(6), SITE(139378), t219949, uint32_t(3)); }); }))); }); (t219952 * num(({ const Value t219951[] = {get(e_86396, NM(70), SITE(139379)), Value(11.0), Value(16.0)}; call(G.up3_3981, undefined, t219951, uint32_t(3)); }))); }));
}
// function 133515
Value w15114(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86474 = c.fn->held_()[0]; const Value b_86475 = c.fn->held_()[1]; const Value t_86476 = c.fn->held_()[2];  Value e_86477 = c[0]; 
return Value(({ double t220552 = ({ Value t220550 = ({ const Value t220548[] = {e_86477, a2_86474, b_86475, Value(0.4)}; call(G.hours_3984, undefined, t220548, uint32_t(4)); }); (num(t220550) * num(({ const Value t220549[] = {get(e_86477, NM(70), SITE(139649)), t_86476, add(t_86476, Value(5.0))}; call(G.up3_3981, undefined, t220549, uint32_t(3)); }))); }); (t220552 * (1.0 - num(({ const Value t220551[] = {Value((num(get(e_86477, NM(69), SITE(139650))) * 4.0))}; call(G.lim3_3980, undefined, t220551, uint32_t(1)); })))); }));
}
// function 133543
Value w15132(const Call& c) { (void)c;     Value e_86496 = c[0]; 
return Value(1.0);
}
// function 133614
Value w15154(const Call& c) { (void)c;     Value e_86523 = c[0]; 
return Value(({ double t220678 = ({ double t220677 = ({ double t220674 = ({ double t220671 = (truthy(({ const Value t220667 = e_86523; ({ const Value t220668[] = {TX(137)}; invoke(t220667, NM(6), SITE(139697), t220668, uint32_t(1)); }); })) ? 0.15 : 1.0); (t220671 * num(({ const Value t220669 = e_86523; ({ const Value t220670[] = {TX(191), TX(13502)}; invoke(t220669, NM(6), SITE(139698), t220670, uint32_t(2)); }); }))); }); (t220674 * num(({ const Value t220672 = e_86523; ({ const Value t220673[] = {Value((-2.0)), Value(4.0)}; invoke(t220672, NM(350), SITE(139699), t220673, uint32_t(2)); }); }))); }); (t220677 * num(({ const Value t220675 = e_86523; ({ const Value t220676[] = {Value(70.0), Value(225.0)}; invoke(t220675, NM(368), SITE(139700), t220676, uint32_t(2)); }); }))); }); (t220678 * (truthy(get(e_86523, NM(2881), SITE(139701))) ? 1.1 : 0.8)); }));
}
// function 133627
Value w15167(const Call& c) { (void)c;     Value e_86536 = c[0]; 
return Value((({ double t220768 = ({ double t220765 = ({ bool t220762 = less(get(e_86536, NM(155), SITE(139743)), Value(1500.0), 1); (double(t220762) * num(({ const Value t220760 = e_86536; ({ const Value t220761[] = {TX(13504)}; invoke(t220760, NM(6), SITE(139744), t220761, uint32_t(1)); }); }))); }); (t220765 * num(({ const Value t220763 = e_86536; ({ const Value t220764[] = {Value(4.0), Value(12.0)}; invoke(t220763, NM(350), SITE(139745), t220764, uint32_t(2)); }); }))); }); (t220768 * num(({ const Value t220766 = e_86536; ({ const Value t220767[] = {Value(118.0), Value(272.0)}; invoke(t220766, NM(368), SITE(139746), t220767, uint32_t(2)); }); }))); }) * 1.5));
}
// function 133687
Value w15223(const Call& c) { (void)c;     Value e_86592 = c[0]; 
return Value(({ double t221155 = ({ Value t221154 = ({ const Value t221150 = e_86592; ({ const Value t221151[] = {TX(7391), TX(168), TX(97), TX(13183), TX(44)}; invoke(t221150, NM(6), SITE(139962), t221151, uint32_t(5)); }); }); (num(t221154) * num(({ const Value t221152 = e_86592; ({ const Value t221153[] = {Value((-3.0)), Value(1.0)}; invoke(t221152, NM(350), SITE(139963), t221153, uint32_t(2)); }); }))); }); (t221155 * (truthy(get(e_86592, NM(2881), SITE(139964))) ? 0.5 : 1.4)); }));
}
// function 133729
Value w15262(const Call& c) { (void)c;     Value e_86631 = c[0]; 
return Value((({ Value t221420 = ({ Value t221418 = ({ const Value t221414 = e_86631; ({ const Value t221415[] = {TX(185)}; invoke(t221414, NM(6), SITE(140112), t221415, uint32_t(1)); }); }); add(t221418, Value((0.8 * num(({ const Value t221416 = e_86631; ({ const Value t221417[] = {TX(13498)}; invoke(t221416, NM(6), SITE(140113), t221417, uint32_t(1)); }); }))))); }); (num(t221420) * num(({ Value t221419 = get(e_86631, NM(223), SITE(140114)); add(t221419, Value((0.4 * num(get(e_86631, NM(3417), SITE(140115)))))); }))); }) * 0.5));
}
// function 133736
Value w15276(const Call& c) { (void)c;     Value e_86645 = c[0]; 
return Value(({ double t221538 = ({ Value t221535 = ({ const Value t221531 = e_86645; ({ const Value t221532[] = {Value(2.0), Value(10.0)}; invoke(t221531, NM(350), SITE(140171), t221532, uint32_t(2)); }); }); (num(t221535) * num(({ const Value t221533 = e_86645; ({ const Value t221534[] = {TX(7391)}; invoke(t221533, NM(6), SITE(140172), t221534, uint32_t(1)); }); }))); }); (t221538 * num(({ const Value t221536 = e_86645; ({ const Value t221537[] = {Value(38.0)}; invoke(t221536, NM(24), SITE(140173), t221537, uint32_t(1)); }); }))); }));
}
// near 133838
Value w15300(const Call& c) { (void)c;   const Value S37_86680 = c.fn->held_()[0];  Value r_86695 = c[0]; 
return Value((truthy(({ const Value t221795 = S37_86680; ({ const Value t221796[] = {r_86695}; invoke(t221795, NM(420), SITE(140360), t221796, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133933
Value w15309(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86724 = c[0]; 
return ({ const Value t221955 = ({ Value t221953 = G.HOUSES_4011; element(t221953, get(i_86724, NM(140), SITE(140515))); }); !truthy(t221955) ? t221955 : Value((std::fabs(({ Value t221954 = get(i_86724, NM(81), SITE(140516)); (num(t221954) - num(get(self, NM(1680), SITE(140517)))); })) < 2600.0)); });
}
// landOf2 134384
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value l_86985 = c[0]; 
return (truthy(({ const Value t222834 = G.LANDS3_4020; ({ const Value t222835[] = {l_86985}; invoke(t222834, NM(241), SITE(141378), t222835, uint32_t(1)); }); })) ? l_86985 : ({ const Value t222833 = element(G.ALSO_4021, l_86985); truthy(t222833) ? t222833 : TX(12); }));
}
// sounding 134471
Value w15374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222877 = ({ const Value t222875 = get(self, NM(1323), SITE(141416)); ({ const Value t222876[] = {Value(function(w15375, "", 1, {}, 2))}; invoke(t222875, NM(4), SITE(141417), t222876, uint32_t(1)); }); }); ({ const Value t222878[] = {Value(function(w15376, "", 1, {}, 2))}; invoke(t222877, NM(41), SITE(141418), t222878, uint32_t(1)); }); });
}
// filter 135415
Value f15476(Value type_87426, double f3_87427, Value c2_87395) { 
Value q2_87428 = ({ const Value t224418 = c2_87395; invoke(t224418, NM(3397), SITE(142873), nullptr, uint32_t(0)); });
(void)({ const Value t224419 = type_87426; set(q2_87428, NM(67), t224419, SITE(142874)); t224419; });
(void)({ const double t224420 = f3_87427; set(get(q2_87428, NM(3398), SITE(142875)), NM(470), Value(t224420), SITE(142876)); t224420; });
(void)({ const double t224421 = (-6.0); set(get(q2_87428, NM(1121), SITE(142877)), NM(470), Value(t224421), SITE(142878)); t224421; });
return q2_87428;
}
// function 135890
Value w15546(const Call& c) { (void)c;     Value c2_87653 = c[0]; 
return Value(!equal(Value(kindOf(c2_87653)), TX(1581)));
}
// step 136080
Value w15579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87734 = c[0]; Value dt_87735 = c[1]; 
Value v_87736 = (equal(get(get(self, NM(2108), SITE(143655)), NM(9), SITE(143656)), TX(7993)) ? Value(0.0) : ({ const Value t225266 = get(t_87734, NM(1373), SITE(143654)); !t225266.none() ? t225266 : Value(0.0); })); double spin_87737 = (equal(get(get(self, NM(2108), SITE(143658)), NM(9), SITE(143659)), TX(7993)) ? 0.0 : Jmax(0.0, ((num(({ const Value t225267 = get(t_87734, NM(2366), SITE(143657)); truthy(t225267) ? t225267 : Value(0.0); })) / 3.6) - std::fabs(num(v_87736)))));
(void)({ const Value t225268 = self; const Value t225270 = get(t225268, NM(94), SITE(143660)); const Value t225271 = add(t225270, dt_87735); set(t225268, NM(94), t225271, SITE(143661)); t225271; });
(void)({ const Value t225272 = self; const Value t225274 = get(t225272, NM(1204), SITE(143662)); const Value t225275 = add(t225274, Value((num(v_87736) * num(dt_87735)))); set(t225272, NM(1204), t225275, SITE(143663)); t225275; });
(void)({ const double t225276 = std::fabs(num(v_87736)); set(self, NM(867), Value(t225276), SITE(143664)); t225276; });
(void)({ const Value t225277 = self; const Value t225279 = get(t225277, NM(465), SITE(143665)); const Value t225280 = add(t225279, Value(({ double t225283 = ({ Value t225282 = ({ const Value t225281[] = {Value((num(get(self, NM(867), SITE(143666))) / 30.0))}; call(G.clamp22_4052, undefined, t225281, uint32_t(1)); }); (num(t225282) - num(get(self, NM(465), SITE(143667)))); }); (t225283 * Jmin(1.0, (num(dt_87735) * 0.9))); }))); set(t225277, NM(465), t225280, SITE(143668)); t225280; });
(void)({ const Value t225284 = self; const Value t225286 = get(t225284, NM(2016), SITE(143669)); const Value t225287 = add(t225286, Value((({ double t225288 = (2.0 + (34.0 * num(get(self, NM(465), SITE(143670))))); (t225288 * (less(get(self, NM(465), SITE(143671)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_87735)))); set(t225284, NM(2016), t225287, SITE(143672)); t225287; });
{
Value b_87744 = ({ const Value t225289[] = {Value((num(get(self, NM(465), SITE(143673))) * 1.5))}; call(G.clamp22_4052, undefined, t225289, uint32_t(1)); });
(void)({ const Value t225292 = ({ Value t225291 = ({ const Value t225290 = get(self, NM(896), SITE(143674)); truthy(t225290) ? t225290 : Value(0.0); }); add(t225291, Value(((9.0 * num(b_87744)) * num(dt_87735)))); }); set(self, NM(896), t225292, SITE(143675)); t225292; });
(void)({ const Value t225295 = ({ Value t225294 = ({ const Value t225293 = get(self, NM(3514), SITE(143676)); truthy(t225293) ? t225293 : Value(0.0); }); add(t225294, Value(((7.0 + (15.0 * num(b_87744))) * num(dt_87735)))); }); set(self, NM(3514), t225295, SITE(143677)); t225295; });
}
Value push_87738 = ({ const Value t225296[] = {Value((Jmax(0.0, num(({ const Value t225297 = get(t_87734, NM(5), SITE(143678)); truthy(t225297) ? t225297 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4052, undefined, t225296, uint32_t(1)); });
(void)({ const Value t225298 = self; const Value t225300 = get(t225298, NM(539), SITE(143679)); const Value t225301 = add(t225300, Value(({ double t225302 = (num(push_87738) - num(get(self, NM(539), SITE(143680)))); (t225302 * Jmin(1.0, (num(dt_87735) * 6.0))); }))); set(t225298, NM(539), t225301, SITE(143681)); t225301; });
(void)({ const Value t225303 = self; const Value t225305 = get(t225303, NM(280), SITE(143682)); const Value t225306 = add(t225305, Value(({ double t225311 = ({ Value t225310 = ({ const Value t225307[] = {Value((({ Value t225309 = ({ const Value t225308 = get(t_87734, NM(1741), SITE(143683)); truthy(t225308) ? t225308 : Value(0.0); }); (num(t225309) * (less(get(self, NM(867), SITE(143684)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4052, undefined, t225307, uint32_t(1)); }); (num(t225310) - num(get(self, NM(280), SITE(143685)))); }); (t225311 * Jmin(1.0, (num(dt_87735) / (less(get(t_87734, NM(1741), SITE(143686)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t225303, NM(280), t225306, SITE(143687)); t225306; });
Value want_87739 = (equal(get(get(self, NM(2108), SITE(143689)), NM(9), SITE(143690)), TX(7993)) ? Value(0.0) : ({ const Value t225312[] = {Value((num(({ const Value t225313 = get(t_87734, NM(5), SITE(143688)); truthy(t225313) ? t225313 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4052, undefined, t225312, uint32_t(3)); })); double n3_87740 = Jmax(1.0, std::ceil((num(dt_87735) / 0.004))); double e_87741 = (num(dt_87735) / n3_87740);
{ double i_87745 = 0.0;
for (; (i_87745 < n3_87740); (i_87745 = (i_87745 + 1.0))) {
{
(void)({ const Value t225315 = self; const Value t225317 = get(t225315, NM(2599), SITE(143691)); const Value t225318 = add(t225317, Value((({ double t225319 = ((num(want_87739) - num(get(self, NM(6), SITE(143692)))) * 380.0); (t225319 - (num(get(self, NM(2599), SITE(143693))) * 11.0)); }) * e_87741))); set(t225315, NM(2599), t225318, SITE(143694)); t225318; });
(void)({ const Value t225320 = self; const Value t225322 = get(t225320, NM(6), SITE(143695)); const Value t225323 = add(t225322, Value((num(get(self, NM(2599), SITE(143696))) * e_87741))); set(t225320, NM(6), t225323, SITE(143697)); t225323; });
}
} }
(void)({ const Value t225324 = v_87736; set(get(self, NM(2108), SITE(143698)), NM(3208), t225324, SITE(143699)); t225324; });
(void)({ Value t225326 = get(self, NM(2108), SITE(143701)); ({ const bool t225325 = less(get(self, NM(867), SITE(143700)), Value(0.5), 1); set(t225326, NM(1416), Value(t225325), SITE(143702)); t225325; }); });
(void)({ Value t225328 = get(self, NM(2108), SITE(143704)); ({ const double t225327 = (num(get(self, NM(465), SITE(143703))) * 6.5); set(t225328, NM(3231), Value(t225327), SITE(143705)); t225327; }); });
(void)({ const Value t225329 = get(self, NM(2108), SITE(143706)); ({ const Value t225330[] = {({ Obj* t225331 = object(7); copyInto(t225331, t_87734); t225331->put(NM(1739), Value(0.0)); t225331->put(NM(1373), Value(0.0)); t225331->put(NM(2366), Value((spin_87737 * 3.6))); t225331->put(NM(192), ({ const Value t225332[] = {Value((num(({ const Value t225333 = get(t_87734, NM(5), SITE(143707)); truthy(t225333) ? t225333 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4052, undefined, t225332, uint32_t(3)); })); t225331->put(NM(945), Value(0.0)); t225331->put(NM(1681), Value(0.0)); Value{t225331}; }), dt_87735, ({ Value t225335 = get(({ Value t225334 = G.ART_1119; element(t225334, get(self, NM(78), SITE(143708))); }), NM(507), SITE(143709)); add(t225335, get(self, NM(6), SITE(143710))); })}; invoke(t225329, NM(370), SITE(143711), t225330, uint32_t(3)); }); });
bool full_87742 = (((less(({ const Value t225337 = ({ const Value t225336 = get(t_87734, NM(517), SITE(143712)); !t225336.none() ? t225336 : get(t_87734, NM(2364), SITE(143713)); }); !t225337.none() ? t225337 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2108), SITE(143714)), NM(9), SITE(143715)), TX(7993)) || (less(get(t_87734, NM(57), SITE(143716)), Value(0.0), 1) && (spin_87737 < 4.0)))) && !less(get(t_87734, NM(2250), SITE(143717)), Value(0.0), 1)) && less(get(t_87734, NM(2178), SITE(143718)), Value(0.0), 1));
if (full_87742) {
{
if (!truthy(get(self, NM(1690), SITE(143719)))) {
{
if (less(lengthOf(({ const Value t225338 = get(self, NM(2054), SITE(143720)); ({ const Value t225339[] = {Value(function(w15580, "", 1, {}, 2))}; invoke(t225338, NM(4), SITE(143721), t225339, uint32_t(1)); }); }), SITE(143722)), Value(10.0), 1)) {
(void)({ const Value t225340 = get(self, NM(2054), SITE(143723)); set(self, NM(1276), t225340, SITE(143724)); t225340; });
}
(void)({ const Value t225341 = Value(array()); set(self, NM(2054), t225341, SITE(143725)); t225341; });
}
}
(void)({ const Value t225342 = (truthy(get(self, NM(1690), SITE(143727))) ? add(get(self, NM(2563), SITE(143726)), dt_87735) : Value(0.0)); set(self, NM(2563), t225342, SITE(143728)); t225342; });
double n4_87746 = Jround((num(get(t_87734, NM(28), SITE(143729))) / 100.0));
if ((less(get(t_87734, NM(1741), SITE(143730)), Value(0.0), 1) && less(get(self, NM(2563), SITE(143731)), Value(0.3), 1))) {
(void)({ Value t225345 = get(self, NM(2054), SITE(143736)); ({ const Value t225344 = (truthy(element(get(self, NM(2054), SITE(143735)), n4_87746)) ? Value(({ double t225343 = (num(element(get(self, NM(2054), SITE(143732)), n4_87746)) * 0.7); (t225343 + (num(get(t_87734, NM(1741), SITE(143733))) * 0.3)); })) : get(t_87734, NM(1741), SITE(143734))); put(t225345, Value(n4_87746), t225344); t225344; }); });
}
}
}
(void)({ const bool t225346 = full_87742; set(self, NM(1690), Value(t225346), SITE(143737)); t225346; });
(void)({ const double t225348 = ((less(get(t_87734, NM(2178), SITE(143739)), Value(0.0), 1) && (full_87742 || ({ Value t225347 = get(t_87734, NM(28), SITE(143740)); less(t225347, Value((num(get(t_87734, NM(1749), SITE(143741))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3435), SITE(143738))) - num(dt_87735)))); set(self, NM(3435), Value(t225348), SITE(143742)); t225348; });
Value m3_87743 = get(self, NM(1621), SITE(143743));
(void)({ const Value t225349 = m3_87743; const Value t225351 = get(t225349, NM(93), SITE(143744)); const double t225352 = (num(t225351) - num(dt_87735)); set(t225349, NM(93), Value(t225352), SITE(143745)); t225352; });
(void)({ const Value t225353 = self; ({ const Value t225354[] = {t_87734, dt_87735}; invoke(t225353, NM(3515), SITE(143746), t225354, uint32_t(2)); }); });
(void)({ const Value t225355 = self; ({ const Value t225356[] = {t_87734, dt_87735}; invoke(t225355, NM(3516), SITE(143747), t225356, uint32_t(2)); }); });
if (((!truthy(get(m3_87743, NM(1520), SITE(143748))) && !truthy(lengthOf(get(m3_87743, NM(524), SITE(143749)), SITE(143750)))) && less(get(m3_87743, NM(93), SITE(143751)), Value(0.0), 2))) {
{
(void)({ const Value t225359 = (truthy(get(self, NM(825), SITE(143753))) ? TX(797) : (less(get(self, NM(867), SITE(143752)), Value(12.0), 1) ? ({ const Value t225357[] = {listed({TX(743), TX(922), TX(82), TX(3619)})}; call(G.any_4061, undefined, t225357, uint32_t(1)); }) : ({ const Value t225358[] = {listed({TX(922), TX(82), TX(743), TX(3619), TX(604), TX(82), TX(969)})}; call(G.any_4061, undefined, t225358, uint32_t(1)); }))); set(m3_87743, NM(84), t225359, SITE(143754)); t225359; });
(void)({ const double t225360 = (truthy(get(self, NM(825), SITE(143755))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_87743, NM(93), Value(t225360), SITE(143756)); t225360; });
(void)({ const bool t225361 = false; set(self, NM(825), Value(t225361), SITE(143757)); t225361; });
}
}
if (truthy(({ const Value t225365 = ({ const Value t225364 = ({ const bool t225362 = !full_87742; !t225362 ? Value(t225362) : lengthOf(get(self, NM(2054), SITE(143758)), SITE(143759)); }); !truthy(t225364) ? t225364 : Value(({ Value t225363 = get(t_87734, NM(28), SITE(143760)); less(t225363, Value((num(get(t_87734, NM(1749), SITE(143761))) * 0.9)), 1); })); }); !truthy(t225365) ? t225365 : Value(!truthy(get(self, NM(2201), SITE(143762)))); }))) {
{
(void)({ const bool t225367 = ({ const bool t225366 = true; set(self, NM(2201), Value(t225366), SITE(143763)); t225366; }); set(self, NM(825), Value(t225367), SITE(143764)); t225367; });
(void)({ const double t225368 = Jmin(num(get(m3_87743, NM(93), SITE(143765))), 0.6); set(m3_87743, NM(93), Value(t225368), SITE(143766)); t225368; });
}
}
if (full_87742) {
(void)({ const bool t225369 = false; set(self, NM(2201), Value(t225369), SITE(143767)); t225369; });
}
return undefined;
}
// past 137574
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88473 = c[0]; Value v_88474 = c[1]; Value dt_88475 = c[2]; Value d_88476 = c[3]; Value len_88477 = c[4]; Value things20_88478 = c[5]; Value kind3_88479 = c[6]; 
double pump_88480 = 0.0;
if (equal(kind3_88479, TX(17))) {
{
(void)(pump_88480 = 99.0);
{ double q2_88482 = 0.0;
for (; ({ double t227368 = q2_88482; less(Value(t227368), get(G.STOP_527, NM(842), SITE(145528)), 0); }); (q2_88482 = (q2_88482 + 1.0))) {
{
double e_88483 = (num(({ const Value t227369[] = {made(SHAPE(410), {Value((num(s2_88473) - num(d_88476)))}), Value(q2_88482)}; call(G.dockAt_529, undefined, t227369, uint32_t(2)); })) - num(s2_88473));
if (((e_88483 > (-0.6)) && (e_88483 < pump_88480))) {
(void)(pump_88480 = e_88483);
}
}
} }
}
} else {
(void)(pump_88480 = (-9.0));
}
Value x_88481 = ({ const Value t227370 = get(self, NM(2096), SITE(145529)); ({ const Value t227371[] = {made(SHAPE(2185), {s2_88473, v_88474, dt_88475, len_88477, d_88476, (truthy(get(self, NM(404), SITE(145530))) ? things20_88478 : Value(array())), Value(pump_88480), get(self, NM(404), SITE(145531))})}; invoke(t227370, NM(370), SITE(145532), t227371, uint32_t(1)); }); });
(void)({ const Value t227374 = ({ Value t227373 = get(self, NM(799), SITE(145533)); add(t227373, Value((num(x_88481) * num(({ const Value t227372[] = {d_88476}; call(G.beside_819, undefined, t227372, uint32_t(1)); }))))); }); set(self, NM(820), t227374, SITE(145534)); t227374; });
return undefined;
}
// function 138538
Value w15774(const Call& c) { Globals& G = *now_; (void)c;   const Value x_88774 = c.fn->held_()[0]; const double n3_88843 = num(c.fn->held_()[1]); const double e_88798 = num(c.fn->held_()[2]); const double y2_88839 = num(c.fn->held_()[3]); Box* X_88844 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value W6_88841 = c.fn->held_()[5]; const double free4_88842 = num(c.fn->held_()[6]);  const Value t228778 = listOf(c[0]); Value s2_88848 = element(t228778, 0.0); Value bright2_88849 = element(t228778, 2.0); Value sign4_88850 = element(t228778, 3.0); Value k_88851 = c[1]; 
(void)({ const Value t228779 = (equal(Value(kindOf(bright2_88849)), TX(86)) ? bright2_88849 : (truthy(bright2_88849) ? get(G.C_113, NM(60), SITE(147266)) : get(G.C_113, NM(59), SITE(147267)))); set(x_88774, NM(49), t228779, SITE(147268)); t228779; });
if (equal(k_88851, Value(n3_88843))) {
{
(void)({ const Value t228780 = TX(32); set(x_88774, NM(52), t228780, SITE(147269)); t228780; });
(void)({ const Value t228781 = x_88774; ({ const Value t228782[] = {s2_88848, Value(e_88798), Value(y2_88839)}; invoke(t228781, NM(53), SITE(147270), t228782, uint32_t(3)); }); });
(void)({ const Value t228783 = TX(35); set(x_88774, NM(52), t228783, SITE(147271)); t228783; });
}
} else {
{
if (truthy(({ const Value t228784 = sign4_88850; !truthy(t228784) ? t228784 : s2_88848; }))) {
(void)({ const Value t228785[] = {X_88844->v, Value(y2_88839)}; call(sign4_88850, undefined, t228785, uint32_t(2)); });
}
(void)({ const Value t228786 = x_88774; ({ const Value t228787[] = {s2_88848, ({ Value t228788 = X_88844->v; add(t228788, Value((truthy(sign4_88850) ? 16.0 : 0.0))); }), Value(y2_88839)}; invoke(t228786, NM(53), SITE(147272), t228787, uint32_t(3)); }); });
}
}
(void)(X_88844->v = ({ Value t228789 = X_88844->v; add(t228789, add(element(W6_88841, k_88851), Value((free4_88842 / n3_88843)))); }));
return undefined;
}
// code 139016
Value w15830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_89000 = c.fn->held_()[0]; const Value p_88998 = c.fn->held_()[1];  Value c2_89007 = c[0]; 
return ({ const Value t229323 = ({ const Value t229322[] = {c2_89007}; call(G.codes_4122, undefined, t229322, uint32_t(1)); }); ({ const Value t229324[] = {Value(function(w15831, "", 1, {side7_89000, p_88998, self}, 2))}; invoke(t229323, NM(8), SITE(147702), t229324, uint32_t(1)); }); });
}
// function 140122
Value w15910(const Call& c) { (void)c;   const Value f3_89188 = c.fn->held_()[0];  Value x_89189 = c[0]; 
return Value(equal(get(x_89189, NM(154), SITE(147974)), f3_89188));
}
// beats 140254
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89259 = c[0]; Value x_89260 = c[1]; Value y_89261 = c[2]; Value bracket_89262 = c[3]; 
return (truthy(get(({ const Value t229803[] = {({ const Value t229804[] = {s2_89259, x_89260, Value(2.0), made(SHAPE(2230), {bracket_89262})}; call(G.theirRun_5993, undefined, t229804, uint32_t(4)); }), ({ const Value t229805[] = {s2_89259, y_89261, Value(2.0), made(SHAPE(2230), {bracket_89262})}; call(G.theirRun_5993, undefined, t229805, uint32_t(4)); }), made(SHAPE(2230), {bracket_89262})}; call(G.decide_5992, undefined, t229803, uint32_t(3)); }), NM(231), SITE(148080))) ? x_89260 : y_89261);
}
// text 140705
Value w16029(const Call& c) { (void)c;      
return TX(13890);
}
// loan 141217
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89585 = c[0]; Value v_89586 = c[1]; 
(void)({ const Value t230748[] = {s2_89585}; call(G.free2_4308, undefined, t230748, uint32_t(1)); });
(void)(v_89586 = Value(num(v_89586)));
(void)({ const Value t230749[] = {Value(!truthy(get(s2_89585, NM(1851), SITE(148742)))), TX(14006)}; call(G.need2_4307, undefined, t230749, uint32_t(2)); });
(void)({ const Value t230750[] = {Value((!truthy(get(get(s2_89585, NM(1815), SITE(148743)), NM(3628), SITE(148744))) || ({ Value t230752 = get(get(s2_89585, NM(1815), SITE(148745)), NM(3628), SITE(148746)); less(t230752, ({ const Value t230751[] = {s2_89585}; call(G.stamp2_4243, undefined, t230751, uint32_t(1)); }), 2); }))), TX(14007)}; call(G.need2_4307, undefined, t230750, uint32_t(2)); });
(void)({ const Value t230753[] = {({ const Value t230755 = ({ const Value t230754[] = {s2_89585}; call(G.loanSizes_4320, undefined, t230754, uint32_t(1)); }); ({ const Value t230756[] = {v_89586}; invoke(t230755, NM(241), SITE(148747), t230756, uint32_t(1)); }); }), TX(14008)}; call(G.need2_4307, undefined, t230753, uint32_t(2)); });
(void)({ const Value t230757 = made(SHAPE(672), {Value(Jround((num(v_89586) * 1.12))), v_89586}); set(s2_89585, NM(1851), t230757, SITE(148748)); t230757; });
(void)f4391(s2_89585, v_89586, TX(2796));
(void)({ const Value t230758[] = {s2_89585, glue({TX(14009), ({ const Value t230759[] = {v_89586}; call(G.money_4150, undefined, t230759, uint32_t(1)); }), TX(14010)})}; call(G.note_4217, undefined, t230758, uint32_t(2)); });
return undefined;
}
// function 141724
Value w16194(const Call& c) { Globals& G = *now_; (void)c;     const Value t231296 = listOf(c[0]); Value k_89720 = element(t231296, 0.0); Value v_89721 = element(t231296, 1.0); 
return glue({k_89720, TX(183), ({ const Value t231297[] = {v_89721}; call(G.money_4150, undefined, t231297, uint32_t(1)); })});
}
// week 142640
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89798 = c[0]; 
Value g_89799 = Value(array()); Value ev_89800 = f4480(s2_89798); Value show3_89801 = ({ const Value t231439 = ({ const Value t231437 = ev_89800; ({ const Value t231438[] = {Value(function(w16230, "", 1, {s2_89798}, 2))}; invoke(t231437, NM(41), SITE(149385), t231438, uint32_t(1)); }); }); ({ const Value t231440[] = {Value(function(w16231, "", 1, {}, 2))}; invoke(t231439, NM(4), SITE(149386), t231440, uint32_t(1)); }); }); Value refs_89802 = ({ Arr* t231441 = array(3); spread(t231441, ({ const Value t231442 = get(s2_89798, NM(1363), SITE(149387)); ({ const Value t231443[] = {Value(function(w16232, "", 1, {}, 2))}; invoke(t231442, NM(41), SITE(149388), t231443, uint32_t(1)); }); })); spread(t231441, (truthy(get(s2_89798, NM(1890), SITE(149389))) ? listed({TX(3040)}) : Value(array()))); spread(t231441, ({ const Value t231444 = get(s2_89798, NM(1897), SITE(149390)); ({ const Value t231445[] = {Value(function(w16233, "", 2, {}, 2))}; invoke(t231444, NM(41), SITE(149391), t231445, uint32_t(1)); }); })); Value{t231441}; }); Value fits3_89803 = Value(function(w16234, "fits3", 1, {refs_89802, s2_89798}, 2));
if (truthy(get(s2_89798, NM(735), SITE(149392)))) {
(void)({ const Value t231446 = g_89799; ({ const Value t231447[] = {made(SHAPE(636), {get(get(s2_89798, NM(735), SITE(149393)), NM(1829), SITE(149394)), get(get(s2_89798, NM(735), SITE(149395)), NM(60), SITE(149396)), listed({({ const Value t231448[] = {element(get(get(s2_89798, NM(735), SITE(149397)), NM(100), SITE(149398)), 0.0), listed({TX(847), Value(1.0)}), ({ Obj* t231449 = object(3); copyInto(t231449, (less(({ const Value t231452[] = {s2_89798}; call(G.sitPay_4298, undefined, t231452, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2253), {Value((-num(({ const Value t231450[] = {s2_89798}; call(G.sitPay_4298, undefined, t231450, uint32_t(1)); }))))}) : made(SHAPE(2247), {({ const Value t231451[] = {s2_89798}; call(G.sitPay_4298, undefined, t231451, uint32_t(1)); })}))); t231449->put(NM(451), element(get(get(s2_89798, NM(735), SITE(149399)), NM(100), SITE(149400)), 1.0)); t231449->put(NM(820), ((equal(get(get(s2_89798, NM(735), SITE(149429)), NM(107), SITE(149430)), TX(2592)) && ({ Value t231464 = get(s2_89798, NM(852), SITE(149431)); less(t231464, Value((-num(({ const Value t231463[] = {s2_89798}; call(G.sitPay_4298, undefined, t231463, uint32_t(1)); })))), 0); })) ? TX(2966) : (truthy(({ const bool t231462 = equal(get(get(s2_89798, NM(735), SITE(149426)), NM(107), SITE(149427)), TX(14028)); !t231462 ? Value(t231462) : get(s2_89798, NM(1889), SITE(149428)); })) ? TX(3044) : (truthy(({ const Value t231461 = ({ const Value t231459 = listed({TX(4343), TX(925), TX(7724), TX(14052), TX(6825), TX(927)}); ({ const Value t231460[] = {get(get(s2_89798, NM(735), SITE(149422)), NM(107), SITE(149423))}; invoke(t231459, NM(241), SITE(149424), t231460, uint32_t(1)); }); }); !truthy(t231461) ? t231461 : Value(!truthy(get(s2_89798, NM(1849), SITE(149425)))); })) ? TX(2752) : ((((((equal(get(get(s2_89798, NM(735), SITE(149407)), NM(107), SITE(149408)), TX(2816)) && less(get(s2_89798, NM(852), SITE(149409)), Value(5.0), 0)) || (equal(get(get(s2_89798, NM(735), SITE(149410)), NM(107), SITE(149411)), TX(235)) && less(get(s2_89798, NM(852), SITE(149412)), Value(120.0), 0))) || (equal(get(get(s2_89798, NM(735), SITE(149413)), NM(107), SITE(149414)), TX(495)) && less(get(s2_89798, NM(852), SITE(149415)), Value(60.0), 0))) || (equal(get(get(s2_89798, NM(735), SITE(149416)), NM(107), SITE(149417)), TX(636)) && less(get(s2_89798, NM(852), SITE(149418)), Value(90.0), 0))) || (equal(get(get(s2_89798, NM(735), SITE(149419)), NM(107), SITE(149420)), TX(2618)) && less(get(s2_89798, NM(852), SITE(149421)), Value(400.0), 0))) ? TX(2966) : (truthy(({ const Value t231458 = ({ const Value t231454 = ({ Value t231453 = G.SITS2_4300; element(t231453, get(get(s2_89798, NM(735), SITE(149401)), NM(107), SITE(149402))); }); ({ const Value t231455[] = {s2_89798}; invoke(t231454, NM(1220), SITE(149403), t231455, uint32_t(1)); }); }); truthy(t231458) ? t231458 : ({ const Value t231456 = listed({TX(603), TX(14028), TX(14029)}); ({ const Value t231457[] = {get(get(s2_89798, NM(735), SITE(149404)), NM(107), SITE(149405))}; invoke(t231456, NM(241), SITE(149406), t231457, uint32_t(1)); }); }); })) ? TX(26) : TX(14030))))))); Value{t231449}; })}; call(G.ch_4359, undefined, t231448, uint32_t(3)); }), ({ const Value t231465[] = {element(get(get(s2_89798, NM(735), SITE(149432)), NM(169), SITE(149433)), 0.0), listed({TX(847), Value(0.0)}), made(SHAPE(638), {element(get(get(s2_89798, NM(735), SITE(149434)), NM(169), SITE(149435)), 1.0)})}; call(G.ch_4359, undefined, t231465, uint32_t(3)); })})})}; invoke(t231446, NM(5), SITE(149436), t231447, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_89798, NM(1816), SITE(149437)), SITE(149438)))) {
(void)({ const Value t231466 = g_89799; ({ const Value t231467[] = {made(SHAPE(636), {TX(14158), TX(14159), ({ Arr* t231468 = array(2); spread(t231468, ({ const Value t231469 = get(s2_89798, NM(1816), SITE(149439)); ({ const Value t231470[] = {Value(function(w16236, "", 2, {s2_89798}, 2))}; invoke(t231469, NM(41), SITE(149440), t231470, uint32_t(1)); }); })); t231468->push(({ const Value t231471[] = {TX(14160), listed({TX(14161)})}; call(G.ch_4359, undefined, t231471, uint32_t(2)); })); Value{t231468}; })})}; invoke(t231466, NM(5), SITE(149441), t231467, uint32_t(1)); }); });
}
for (Walk t231472(listed({TX(2988), TX(2992)})); t231472.next();) { Value day17_89814 = t231472.now();
{
Value l_89815 = ({ const Value t231473 = show3_89801; ({ const Value t231474[] = {Value(function(w16237, "", 1, {day17_89814}, 2))}; invoke(t231473, NM(4), SITE(149442), t231474, uint32_t(1)); }); }); Value ok2_89816 = ({ const Value t231475 = l_89815; ({ const Value t231476[] = {fits3_89803}; invoke(t231475, NM(4), SITE(149443), t231476, uint32_t(1)); }); }); double rest5_89817 = ({ Value t231477 = lengthOf(l_89815, SITE(149444)); (num(t231477) - num(lengthOf(ok2_89816, SITE(149445)))); });
if (truthy(lengthOf(l_89815, SITE(149446)))) {
(void)({ const Value t231478 = g_89799; ({ const Value t231479[] = {made(SHAPE(636), {day17_89814, (truthy(lengthOf(ok2_89816, SITE(149448))) ? (truthy(({ const double t231480 = rest5_89817; !truthy(t231480) ? Value(t231480) : Value(equal(day17_89814, TX(2992))); })) ? glue({Value(rest5_89817), TX(14162)}) : TX(26)) : (truthy(lengthOf(refs_89802, SITE(149447))) ? TX(14163) : TX(14164))), ({ const Value t231481 = ok2_89816; ({ const Value t231482[] = {Value(function(w16238, "", 1, {s2_89798, refs_89802}, 2))}; invoke(t231481, NM(41), SITE(149449), t231482, uint32_t(1)); }); })})}; invoke(t231478, NM(5), SITE(149450), t231479, uint32_t(1)); }); });
} else {
(void)({ const Value t231483 = g_89799; ({ const Value t231484[] = {made(SHAPE(636), {day17_89814, TX(14165), Value(array())})}; invoke(t231483, NM(5), SITE(149451), t231484, uint32_t(1)); }); });
}
}
}
(void)({ const Value t231485 = g_89799; ({ const Value t231486[] = {made(SHAPE(636), {TX(2674), glue({get(s2_89798, NM(1849), SITE(149452)), TX(14091)}), ({ Arr* t231487 = array(5); t231487->push(({ const Value t231488[] = {TX(14166), listed({TX(4538)}), made(SHAPE(2254), {({ const Value t231489[] = {s2_89798}; call(G.shiftPay_4242, undefined, t231489, uint32_t(1)); }), add((truthy(get(s2_89798, NM(1889), SITE(149453))) ? TX(26) : TX(14167)), TX(14168)), Value(1.0), (less(get(s2_89798, NM(1887), SITE(149454)), Value(3.0), 3) ? TX(14169) : TX(26))})}; call(G.ch_4359, undefined, t231488, uint32_t(3)); })); spread(t231487, ({ const Value t231492 = ({ const Value t231490 = get(s2_89798, NM(1363), SITE(149455)); ({ const Value t231491[] = {Value(function(w16242, "", 1, {}, 2))}; invoke(t231490, NM(4), SITE(149456), t231491, uint32_t(1)); }); }); ({ const Value t231493[] = {Value(function(w16243, "", 1, {}, 2))}; invoke(t231492, NM(41), SITE(149457), t231493, uint32_t(1)); }); })); spread(t231487, ({ const Value t231496 = ({ const Value t231494 = get(s2_89798, NM(1363), SITE(149458)); ({ const Value t231495[] = {Value(function(w16244, "", 1, {s2_89798}, 2))}; invoke(t231494, NM(4), SITE(149459), t231495, uint32_t(1)); }); }); ({ const Value t231497[] = {Value(function(w16245, "", 1, {}, 2))}; invoke(t231496, NM(41), SITE(149460), t231497, uint32_t(1)); }); })); spread(t231487, ({ const Value t231500 = ({ const Value t231498 = get(s2_89798, NM(1363), SITE(149461)); ({ const Value t231499[] = {Value(function(w16246, "", 1, {s2_89798}, 2))}; invoke(t231498, NM(4), SITE(149462), t231499, uint32_t(1)); }); }); ({ const Value t231501[] = {Value(function(w16247, "", 1, {}, 2))}; invoke(t231500, NM(41), SITE(149463), t231501, uint32_t(1)); }); })); spread(t231487, (truthy(({ const Value t231510 = lengthOf(get(s2_89798, NM(385), SITE(149479)), SITE(149480)); truthy(t231510) ? t231510 : ({ const Value t231508 = get(s2_89798, NM(1363), SITE(149481)); ({ const Value t231509[] = {Value(function(w16248, "", 1, {}, 2))}; invoke(t231508, NM(8), SITE(149482), t231509, uint32_t(1)); }); }); })) ? listed({({ const Value t231502[] = {(truthy(lengthOf(get(s2_89798, NM(385), SITE(149465)), SITE(149466))) ? ({ const Value t231503[] = {element(get(s2_89798, NM(385), SITE(149464)), 0.0)}; call(G.jobName_4288, undefined, t231503, uint32_t(1)); }) : TX(14170)), listed({TX(2610)}), ({ Obj* t231504 = object(4); copyInto(t231504, (truthy(lengthOf(get(s2_89798, NM(385), SITE(149469)), SITE(149470))) ? made(SHAPE(2247), {get(element(get(s2_89798, NM(385), SITE(149467)), 0.0), NM(828), SITE(149468))}) : Value(object()))); t231504->put(NM(451), (less(lengthOf(get(s2_89798, NM(385), SITE(149476)), SITE(149477)), Value(1.0), 1) ? glue({TX(14171), ({ const Value t231505[] = {({ const Value t231506[] = {element(get(s2_89798, NM(385), SITE(149471)), 1.0)}; call(G.jobName_4288, undefined, t231506, uint32_t(1)); })}; call(G.low6_4215, undefined, t231505, uint32_t(1)); }), TX(2680), ({ const Value t231507[] = {get(element(get(s2_89798, NM(385), SITE(149472)), 1.0), NM(828), SITE(149473))}; call(G.money_4150, undefined, t231507, uint32_t(1)); }), TX(2624)}) : (truthy(lengthOf(get(s2_89798, NM(385), SITE(149474)), SITE(149475))) ? TX(14172) : TX(14173)))); t231504->put(NM(1849), Value(1.0)); t231504->put(NM(820), (truthy(get(s2_89798, NM(1849), SITE(149478))) ? TX(26) : TX(2752))); Value{t231504}; })}; call(G.go_4360, undefined, t231502, uint32_t(3)); })}) : Value(array()))); Value{t231487}; })})}; invoke(t231485, NM(5), SITE(149483), t231486, uint32_t(1)); }); });
for (Walk t231511(get(s2_89798, NM(1817), SITE(149484))); t231511.next();) { Value p_89830 = t231511.now();
(void)({ const Value t231512 = g_89799; ({ const Value t231513[] = {made(SHAPE(636), {({ const Value t231514[] = {get(p_89830, NM(1752), SITE(149485))}; call(G.cap2_4214, undefined, t231514, uint32_t(1)); }), glue({get(p_89830, NM(60), SITE(149486)), TX(2585), get(p_89830, NM(907), SITE(149487)), TX(2567), get(p_89830, NM(1336), SITE(149488)), TX(14174), get(p_89830, NM(837), SITE(149489)), TX(2585), ({ const Value t231515[] = {Value(({ Value t231516 = get(p_89830, NM(828), SITE(149490)); (num(t231516) - num(get(p_89830, NM(603), SITE(149491)))); }))}; call(G.money_4150, undefined, t231515, uint32_t(1)); }), TX(2624)}), Value(array())})}; invoke(t231512, NM(5), SITE(149492), t231513, uint32_t(1)); }); });
}
(void)({ const Value t231517 = g_89799; ({ const Value t231518[] = {made(SHAPE(633), {TX(26), listed({({ const Value t231519[] = {(({ Value t231520 = get(s2_89798, NM(1789), SITE(149493)); less(t231520, Value(G.WEEKS_4144), 3); }) ? TX(3342) : TX(3343)), listed({TX(2716)}), ({ Obj* t231521 = object(3); t231521->put(NM(451), ({ const Value t231526 = ({ const Value t231524 = listed({(!truthy(get(s2_89798, NM(1889), SITE(149494))) ? TX(14175) : TX(26)), ({ const Value t231522[] = {({ const Value t231523[] = {s2_89798}; call(G.weekSum_4317, undefined, t231523, uint32_t(1)); })}; call(G.movesText_4220, undefined, t231522, uint32_t(1)); })}); ({ const Value t231525[] = {global(NM(476), SITE(149495))}; invoke(t231524, NM(4), SITE(149496), t231525, uint32_t(1)); }); }); ({ const Value t231527[] = {TX(183)}; invoke(t231526, NM(42), SITE(149497), t231527, uint32_t(1)); }); })); t231521->put(NM(1852), Value(true)); copyInto(t231521, ({ const Value t231528[] = {({ const Value t231529[] = {({ const Value t231531 = ({ const Value t231530[] = {s2_89798}; call(G.weekSum_4317, undefined, t231530, uint32_t(1)); }); ({ const Value t231532[] = {Value(function(w16249, "", 1, {}, 2))}; invoke(t231531, NM(41), SITE(149498), t231532, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t231529, uint32_t(1)); })}; call(G.net3_4318, undefined, t231528, uint32_t(1)); })); Value{t231521}; })}; call(G.ch_4359, undefined, t231519, uint32_t(3)); })})})}; invoke(t231517, NM(5), SITE(149499), t231518, uint32_t(1)); }); });
return made(SHAPE(2255), {TX(2716), ({ const Value t231533[] = {get(s2_89798, NM(1914), SITE(149500))}; call(G.movesText_4220, undefined, t231533, uint32_t(1)); }), glue({TX(3317), get(s2_89798, NM(368), SITE(149501)), TX(14129), get(s2_89798, NM(1789), SITE(149502)), TX(2567), Value(G.WEEKS_4144)}), ({ const Value t231539 = ({ Value t231535; t231535 = ({ const Value t231538 = ({ const Value t231536 = get(s2_89798, NM(1901), SITE(149503)); ({ const Value t231537[] = {Value((-1.0))}; invoke(t231536, NM(6), SITE(149504), t231537, uint32_t(1)); }); }); if (t231538.none()) goto L231534; get(t231538, NM(93), SITE(149505)); }); L231534: t231535; }); truthy(t231539) ? t231539 : TX(26); }), g_89799, G.SCREENS_4362});
}
// trap 142817
Value w16359(const Call& c) { Globals& G = *now_; (void)c;     Value i_90047 = c[0]; 
return element(get(element(G.T3_4166, i_90047), NM(1871), SITE(150621)), 2.0);
}
// function 143710
Value w16450(const Call& c) { (void)c;     Value c2_90255 = c[0]; 
return ({ const Value t233181 = c2_90255; ({ const Value t233182[] = {TX(778), Value(function(w16451, "", 1, {c2_90255}, 2))}; invoke(t233181, NM(2073), SITE(151380), t233182, uint32_t(2)); }); });
}
// function 143713
Value w16454(const Call& c) { (void)c;   const Value c2_90258 = c.fn->held_()[0];  Value p_90259 = c[0]; 
(void)({ const Value t233188 = p_90259; ({ const Value t233189[] = {Value(0.041), Value(0.0), Value(function(w16455, "", 1, {}, 2))}; invoke(t233188, NM(404), SITE(151387), t233189, uint32_t(3)); }); });
{ double n3_90261 = 0.0;
for (; (n3_90261 < 3.0); (n3_90261 = (n3_90261 + 1.0))) {
{
Value f3_90262 = ({ Value t233191 = get(c2_90258, NM(93), SITE(151388)); f45(t233191, 0.32, n3_90261, Value(3.0), undefined); });
(void)({ const Value t233192 = p_90259; ({ const Value t233193[] = {Value((0.041 + (0.025 * std::sin(({ double t233195 = ({ double t233194 = (num(get(c2_90258, NM(93), SITE(151389))) * 1.6); (t233194 + (n3_90261 * 2.0)); }); (t233195 + (num(f3_90262) * 3.0)); }))))), Value((0.11 + (num(f3_90262) * 0.34))), Value((0.025 + (num(f3_90262) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_90262) * M_PI))))}; invoke(t233192, NM(280), SITE(151390), t233193, uint32_t(5)); }); });
}
} }
return undefined;
}
// raised 145336
Value w16683(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90841 = c[0]; 
return ({ Obj* t234631 = object(5); copyInto(t234631, G14_90841); t234631->put(NM(2040), ({ Value t234632 = get(G14_90841, NM(2040), SITE(152591)); add(t234632, Value(G.DECK3_4452)); })); t234631->put(NM(401), ({ Value t234633 = get(G14_90841, NM(401), SITE(152592)); add(t234633, Value(G.DECK3_4452)); })); t234631->put(NM(503), ({ Value t234634 = get(G14_90841, NM(503), SITE(152593)); add(t234634, Value(G.DECK3_4452)); })); t234631->put(NM(330), get(G14_90841, NM(330), SITE(152594))); Value{t234631}; });
}
// function 145438
Value w16700(const Call& c) { (void)c;   const Value x_90882 = c.fn->held_()[0]; const Value t_90884 = c.fn->held_()[1];  Value p_90885 = c[0]; 
(void)({ const Value t234694 = p_90885; ({ const Value t234695[] = {add(x_90882, Value(0.3)), Value(1.36), Value(function(w16701, "", 1, {t_90884}, 2)), Value((-0.5)), Value(0.95)}; invoke(t234694, NM(404), SITE(152627), t234695, uint32_t(5)); }); });
(void)({ const Value t234696 = p_90885; ({ const Value t234697[] = {add(x_90882, Value(0.52)), Value(1.02), Value(function(w16702, "", 1, {}, 2))}; invoke(t234696, NM(404), SITE(152628), t234697, uint32_t(3)); }); });
(void)({ const Value t234698 = p_90885; ({ const Value t234699[] = {listed({listed({add(x_90882, Value(0.54)), Value(1.36)}), listed({add(x_90882, Value(0.54)), Value(1.12)})}), TX(14764), Value(0.012)}; invoke(t234698, NM(156), SITE(152629), t234699, uint32_t(3)); }); });
return undefined;
}
// function 145444
Value w16703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90888 = c[0]; 
const Value t234702 = c2_90888; needObject(t234702); Value P14_90889 = get(t234702, NM(601), SITE(152630)); double x_90890 = (num(get(get(get(P14_90889, NM(6), SITE(152631)), NM(2069), SITE(152632)), NM(0), SITE(152633))) - 0.1); Value w_90891 = ({ const Value t234703[] = {TX(2709), get(P14_90889, NM(420), SITE(152634)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t234703, uint32_t(3)); });
(void)({ const Value t234706 = ({ const Value t234704 = w_90891; ({ const Value t234705[] = {Value(x_90890), Value(1.0)}; invoke(t234704, NM(886), SITE(152635), t234705, uint32_t(2)); }); }); ({ const Value t234707[] = {Value(1.0)}; invoke(t234706, NM(613), SITE(152636), t234707, uint32_t(1)); }); });
Value t0_90892 = get(w_90891, NM(93), SITE(152637));
(void)({ const Value t234716 = ({ const Value t234714 = ({ const Value t234712 = ({ const Value t234710 = ({ const Value t234708 = w_90891; ({ const Value t234709[] = {TX(452), Value(1.4), made(SHAPE(795), {made(SHAPE(2346), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t234708, NM(890), SITE(152638), t234709, uint32_t(3)); }); }); ({ const Value t234711[] = {TX(906), Value(2.6), made(SHAPE(795), {made(SHAPE(2346), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t234710, NM(890), SITE(152639), t234711, uint32_t(3)); }); }); ({ const Value t234713[] = {TX(969), Value(1.4)}; invoke(t234712, NM(890), SITE(152640), t234713, uint32_t(2)); }); }); ({ const Value t234715[] = {get(P14_90889, NM(420), SITE(152641)), Value(1.0)}; invoke(t234714, NM(886), SITE(152642), t234715, uint32_t(2)); }); }); invoke(t234716, NM(82), SITE(152643), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90891, NM(93), SITE(152644)), listed({listed({add(t0_90892, Value(3.2)), TX(2709), TX(14761)})}), listed({listed({add(t0_90892, Value(4.0)), TX(4123), Value((-8.0))})}), Value(function(w16704, "at", 1, {w_90891, t0_90892, Value(x_90890)}, 2))});
}
// function 145481
Value w16717(const Call& c) { (void)c;   const double u_90913 = num(c.fn->held_()[0]);  Value p3_90916 = c[0]; 
(void)({ const Value t234808 = p3_90916; ({ const Value t234809[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_90913)), TX(14670)}; invoke(t234808, NM(97), SITE(152707), t234809, uint32_t(5)); }); });
{ double n3_90917 = 0.0;
for (; (n3_90917 < 4.0); (n3_90917 = (n3_90917 + 1.0))) {
(void)({ const Value t234811 = p3_90916; ({ const Value t234812[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_90917 * 0.022) * u_90913)))}), listed({Value(0.055), Value((0.015 + ((n3_90917 * 0.022) * u_90913)))})}), TX(2431), Value(0.006)}; invoke(t234811, NM(156), SITE(152708), t234812, uint32_t(3)); }); });
} }
return undefined;
}
// rest 145596
Value w16770(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4570;
}
// extras2 146135
Value w16828(const Call& c) { (void)c;      
return undefined;
}
// function 146779
Value w16890(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91244 = c.fn->held_()[0];  Value p_91245 = c[0]; 
return ({ const Value t235784[] = {p_91245, get(c2_91244, NM(93), SITE(153408)), get(c2_91244, NM(81), SITE(153409))}; call(G.boiler_4548, undefined, t235784, uint32_t(3)); });
}
// function 147022
Value w16935(const Call& c) { (void)c;   const Value P14_91351 = c.fn->held_()[0];  Value p_91354 = c[0]; 
return ({ const Value t236101 = p_91354; ({ const Value t236102[] = {add(get(P14_91351, NM(420), SITE(153677)), Value(0.52)), Value(1.5), Value(function(w16936, "", 1, {}, 2))}; invoke(t236101, NM(404), SITE(153678), t236102, uint32_t(3)); }); });
}
// function 147066
Value w16952(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91393 = c[0]; 
const Value t236223 = c2_91393; needObject(t236223); Value P14_91394 = get(t236223, NM(601), SITE(153764)); double x_91395 = (num(get(P14_91394, NM(420), SITE(153765))) - 0.92); Value g_91396 = ({ const Value t236224[] = {TX(4053), ({ const Value t236225[] = {P14_91394}; call(G.door3_4573, undefined, t236225, uint32_t(1)); })}; construct(G.Way2_4423, t236224, uint32_t(2)); }); Value h4_91397 = ({ const Value t236226[] = {TX(2704), get(P14_91394, NM(420), SITE(153766))}; construct(G.Way2_4423, t236226, uint32_t(2)); });
(void)({ const Value t236229 = ({ const Value t236227 = g_91396; ({ const Value t236228[] = {Value(x_91395), Value(0.85), made(SHAPE(95), {TX(235), TX(3961)})}; invoke(t236227, NM(886), SITE(153767), t236228, uint32_t(3)); }); }); ({ const Value t236230[] = {Value(1.0)}; invoke(t236229, NM(613), SITE(153768), t236230, uint32_t(1)); }); });
Value t0_91398 = get(g_91396, NM(93), SITE(153769));
(void)({ const Value t236238 = ({ const Value t236235 = ({ const Value t236233 = ({ const Value t236231 = g_91396; ({ const Value t236232[] = {TX(900), Value(2.6), made(SHAPE(95), {TX(235), TX(3961)})}; invoke(t236231, NM(890), SITE(153770), t236232, uint32_t(3)); }); }); ({ const Value t236234[] = {TX(1035), Value(2.4)}; invoke(t236233, NM(890), SITE(153771), t236234, uint32_t(2)); }); }); ({ const Value t236236[] = {({ const Value t236237[] = {P14_91394}; call(G.door3_4573, undefined, t236237, uint32_t(1)); }), Value(1.0)}; invoke(t236235, NM(886), SITE(153772), t236236, uint32_t(2)); }); }); ({ const Value t236239[] = {Value(1.0)}; invoke(t236238, NM(82), SITE(153773), t236239, uint32_t(1)); }); });
(void)({ const Value t236248 = ({ const Value t236246 = ({ const Value t236244 = ({ const Value t236242 = ({ const Value t236240 = h4_91397; ({ const Value t236241[] = {Value((num(t0_91398) - 0.2))}; invoke(t236240, NM(903), SITE(153774), t236241, uint32_t(1)); }); }); ({ const Value t236243[] = {Value((-1.0))}; invoke(t236242, NM(613), SITE(153775), t236243, uint32_t(1)); }); }); ({ const Value t236245[] = {TX(3647), Value(2.9), made(SHAPE(795), {made(SHAPE(1269), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t236244, NM(890), SITE(153776), t236245, uint32_t(3)); }); }); ({ const Value t236247[] = {TX(910), Value(3.4), made(SHAPE(95), {TX(235), TX(3961)})}; invoke(t236246, NM(890), SITE(153777), t236247, uint32_t(3)); }); }); invoke(t236248, NM(82), SITE(153778), nullptr, uint32_t(0)); });
return made(SHAPE(2371), {({ const Value t236249[] = {g_91396, h4_91397}; call(G.longest_4424, undefined, t236249, uint32_t(2)); }), listed({listed({add(t0_91398, Value(0.2)), TX(4053), TX(14933)})}), listed({listed({add(t0_91398, Value(2.7)), TX(965), Value((-2.0)), Value(0.3)})}), TX(4330), Value(function(w16953, "at", 1, {h4_91397, g_91396}, 2))});
}
// function 147402
Value w17005(const Call& c) { (void)c;   const Value c2_91509 = c.fn->held_()[0];  Value p2_91512 = c[0]; 
(void)({ const Value t236623 = p2_91512; ({ const Value t236624[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(2480), Value(0.012)}; invoke(t236623, NM(156), SITE(153984), t236624, uint32_t(3)); }); });
(void)({ const Value t236625 = p2_91512; ({ const Value t236626[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(2480)}; invoke(t236625, NM(97), SITE(153985), t236626, uint32_t(5)); }); });
(void)({ const Value t236627 = p2_91512; ({ const Value t236628[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(13174), Value(0.0)}; invoke(t236627, NM(80), SITE(153986), t236628, uint32_t(5)); }); });
(void)({ const Value t236629 = p2_91512; ({ const Value t236630[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_91509, NM(93), SITE(153987))) * 23.0)))))}; invoke(t236629, NM(280), SITE(153988), t236630, uint32_t(5)); }); });
return undefined;
}
// function 148809
Value w17119(const Call& c) { Globals& G = *now_; (void)c;     Value t_91863 = c[0]; 
return Value((num(t_91863) - G.HALF7_4655));
}
// at 149179
Value w17149(const Call& c) { (void)c;   const Value w_91914 = c.fn->held_()[0]; const double way2_91913 = num(c.fn->held_()[1]); const Value t1_91915 = c.fn->held_()[2]; const Value P14_91912 = c.fn->held_()[3]; const Value c2_91911 = c.fn->held_()[4];  Value t_91916 = c[0]; 
Value m3_91917 = ({ const Value t237416 = w_91914; ({ const Value t237417[] = {t_91916}; invoke(t237416, NM(6), SITE(154474), t237417, uint32_t(1)); }); }); bool got_91918 = ((way2_91913 == 0.0) ? less(t_91916, add(t1_91915, Value(4.4)), 1) : ((way2_91913 == 1.0) ? less(t_91916, ({ Value t237419 = add(t1_91915, Value(5.4)); add(t237419, Value((({ Value t237418 = add(get(P14_91912, NM(97), SITE(154475)), Value(0.52)); (num(t237418) - num(get(P14_91912, NM(420), SITE(154476)))); }) / 1.15))); }), 1) : less(t_91916, ({ Value t237421 = add(t1_91915, Value(4.0)); add(t237421, Value((({ double t237420 = (num(get(P14_91912, NM(99), SITE(154477))) - 0.4); (t237420 - num(get(P14_91912, NM(420), SITE(154478)))); }) / 1.15))); }), 1)));
if (got_91918) {
(void)({ const Value t237422 = TX(1107); set(m3_91917, NM(10), t237422, SITE(154479)); t237422; });
}
return made(SHAPE(2344), {m3_91917, ({ Obj* t237423 = object(3); t237423->put(NM(3654), Value(((way2_91913 == 1.0) && less(t_91916, Value(5.0), 1)))); t237423->put(NM(3656), Value((((way2_91913 == 1.0) && less(t_91916, add(t1_91915, Value(5.0)), 1)) && less(t_91916, add(t1_91915, Value(12.0)), 0)))); copyInto(t237423, (((way2_91913 == 1.0) && !got_91918) ? made(SHAPE(751), {TX(495)}) : Value(0.0))); Value{t237423}; }), (((way2_91913 == 2.0) && !got_91918) ? listed({Value(function(w17150, "", 1, {P14_91912, c2_91911}, 2))}) : Value(array()))});
}
// function 149986
Value w17316(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92345 = c[0]; 
return ({ const bool t238567 = !truthy(({ const Value t238563 = get(self, NM(1970), SITE(155444)); ({ const Value t238564[] = {k_92345}; invoke(t238563, NM(10), SITE(155445), t238564, uint32_t(1)); }); })); !t238567 ? Value(t238567) : ({ const Value t238565 = get(self, NM(1970), SITE(155446)); ({ const Value t238566[] = {k_92345}; invoke(t238565, NM(432), SITE(155447), t238566, uint32_t(1)); }); }); });
}
// function 150035
Value w17327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92377 = c[0]; 
return add(v_92377, get(self, NM(894), SITE(155488)));
}
// function 150396
Value w17366(const Call& c) { (void)c;   const Value a2_92498 = c.fn->held_()[0]; const Value r_92491 = c.fn->held_()[1];  Value b_92499 = c[0]; 
return Value((less(a2_92498, b_92499, 0) && less(get(r_92491, NM(818), SITE(156122)), b_92499, 3)));
}
// function 150669
Value w17413(const Call& c) { (void)c;   const Value G14_92605 = c.fn->held_()[0]; const double up6_92613 = num(c.fn->held_()[1]);  Value p2_92647 = c[0]; 
return f4688(p2_92647, G14_92605, Value(up6_92613), Value(false));
}
// function 151543
Value w17564(const Call& c) { Globals& G = *now_; (void)c;   const Value u_93042 = c.fn->held_()[0]; const Value d_93041 = c.fn->held_()[1];  Value p2_93043 = c[0]; 
(void)({ const Value t240778 = p2_93043; ({ const Value t240779[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(3987), G.INK16_4751, Value(0.1)}; invoke(t240778, NM(97), SITE(157584), t240779, uint32_t(7)); }); });

(void)({ const Value t240780 = p2_93043; ({ const Value t240781[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(3856), G.INK16_4751, Value(0.1)}; invoke(t240780, NM(97), SITE(157585), t240781, uint32_t(7)); }); });
(void)f17565((-0.05), 0.07, 0.56, 0.115, p2_93043);
(void)f17565((-0.03), (-0.04), 0.64, 0.12, p2_93043);
(void)f17565((-0.04), (-0.155), 0.58, 0.115, p2_93043);
(void)f17565((-0.07), (-0.255), 0.44, 0.1, p2_93043);
(void)({ const Value t240782 = p2_93043; ({ const Value t240783[] = {Value((-0.3)), Value(0.06), Value(function(w17567, "", 1, {}, 2)), Value(0.62)}; invoke(t240782, NM(404), SITE(157586), t240783, uint32_t(4)); }); });
for (Walk t240784(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t240784.next();) { const Value t240785 = listOf(t240784.now()); Value a2_93052 = element(t240785, 0.0); Value b_93053 = element(t240785, 1.0); Value w_93054 = element(t240785, 2.0);
(void)({ const Value t240786 = p2_93043; ({ const Value t240787[] = {listed({listed({a2_93052, b_93053}), listed({add(a2_93052, w_93054), add(b_93053, Value(0.012))})}), TX(15227), Value(0.02)}; invoke(t240786, NM(156), SITE(157587), t240787, uint32_t(3)); }); });
}
for (Walk t240788(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t240788.next();) { const Value t240789 = listOf(t240788.now()); Value a2_93055 = element(t240789, 0.0); Value b_93056 = element(t240789, 1.0);
(void)({ const Value t240790 = p2_93043; ({ const Value t240791[] = {a2_93055, Value((num(b_93056) - 0.035)), Value(0.05), Value(0.07), TX(15228), Value(0.0), Value(0.02)}; invoke(t240790, NM(97), SITE(157588), t240791, uint32_t(7)); }); });
}
Value X_93045 = ({ const Value t240792[] = {Value(0.85), Value(0.19), u_93042}; call(G.mix31_4749, undefined, t240792, uint32_t(3)); });
(void)({ const Value t240793 = p2_93043; ({ const Value t240794[] = {X_93045, Value((-0.112)), Value(0.075), Value(0.144), TX(15212), G.INK16_4751, Value(0.02)}; invoke(t240793, NM(97), SITE(157589), t240794, uint32_t(7)); }); });
(void)({ const Value t240795 = p2_93043; ({ const Value t240796[] = {Value((num(X_93045) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4158), G.INK16_4751, Value(0.012)}; invoke(t240795, NM(97), SITE(157590), t240796, uint32_t(7)); }); });
(void)({ const Value t240797 = p2_93043; ({ const Value t240798[] = {get(d_93041, NM(723), SITE(157591)), add(X_93045, Value(0.037)), Value((-0.06)), Value(0.05), TX(15229), TX(34), Value(600.0)}; invoke(t240797, NM(93), SITE(157592), t240798, uint32_t(7)); }); });
if (less(u_93042, Value(0.97), 1)) {
{ double n3_93057 = 0.0;
for (; (n3_93057 < 4.0); (n3_93057 = (n3_93057 + 1.0))) {
(void)({ const Value t240800 = p2_93043; ({ const Value t240801[] = {listed({listed({({ Value t240802 = add(X_93045, Value(0.04)); add(t240802, Value((0.1 * std::cos(((n3_93057 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_93057 * 1.57) + 0.8)))))}), listed({({ Value t240803 = add(X_93045, Value(0.04)); add(t240803, Value((0.16 * std::cos(((n3_93057 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_93057 * 1.57) + 0.8)))))})}), TX(15230), Value(0.012)}; invoke(t240800, NM(156), SITE(157593), t240801, uint32_t(3)); }); });
} }
}
return undefined;
}
// car 151712
Value w17597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93110 = c[0]; 
return ({ const Value t241016 = ({ const Value t241010 = get(get(self, NM(3285), SITE(157767)), NM(1363), SITE(157768)); ({ const Value t241011[] = {Value(function(w17598, "", 1, {q2_93110}, 2))}; invoke(t241010, NM(326), SITE(157769), t241011, uint32_t(1)); }); }); truthy(t241016) ? t241016 : ({ Value t241013; t241013 = ({ const Value t241014 = get(get(self, NM(3285), SITE(157770)), NM(3737), SITE(157771)); if (t241014.none()) goto L241012; ({ const Value t241015[] = {Value(function(w17599, "", 1, {q2_93110}, 2))}; invoke(t241014, NM(326), SITE(157772), t241015, uint32_t(1)); }); }); L241012: t241013; }); });
}
// px2 151800
Value w17613(const Call& c) { (void)c;     Value p_93133 = c[0]; Value a2_93134 = c[1]; Value b_93135 = c[2]; Value f3_93136 = c[3]; 
Value x_93137 = get(p_93133, NM(0), SITE(157867));
(void)({ const Value t241118 = x_93137; invoke(t241118, NM(54), SITE(157868), nullptr, uint32_t(0)); });
(void)({ const Value t241119 = x_93137; ({ const Value t241120[] = {a2_93134, b_93135}; invoke(t241119, NM(153), SITE(157869), t241120, uint32_t(2)); }); });
(void)({ const Value t241121 = x_93137; ({ const Value t241122[] = {Value((1.0 / num(get(p_93133, NM(107), SITE(157870))))), Value(((-1.0) / num(get(p_93133, NM(107), SITE(157871)))))}; invoke(t241121, NM(128), SITE(157872), t241122, uint32_t(2)); }); });
(void)({ const Value t241123[] = {x_93137, get(p_93133, NM(107), SITE(157873))}; call(f3_93136, undefined, t241123, uint32_t(2)); });
(void)({ const Value t241124 = x_93137; invoke(t241124, NM(61), SITE(157874), nullptr, uint32_t(0)); });
return undefined;
}
// function 152165
Value w17658(const Call& c) { (void)c;   const double g_93395 = num(c.fn->held_()[0]);  Value v_93396 = c[0]; 
return Value((num(v_93396) * g_93395));
}
// sign 152453
Value w17696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93555 = c[0]; Value n3_93556 = c[1]; 
return ({ const Value t242110[] = {get(c2_93555, NM(93), SITE(158379)), Value(({ double t242111 = G.GLOW2_4818; (t242111 + (num(n3_93556) * 0.16)); })), Value((({ double t242112 = G.GLOW2_4818; (t242112 + (num(n3_93556) * 0.16)); }) + 0.22))}; call(G.st_4780, undefined, t242110, uint32_t(3)); });
}
// tap 152626
Value w17727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93635 = c[0]; 
if (!truthy(element(get(self, NM(3734), SITE(158547)), id_93635))) {
return undefined;
}
if (equal(get(self, NM(171), SITE(158548)), id_93635)) {
{
(void)({ const Value t242326 = self; invoke(t242326, NM(1971), SITE(158549), nullptr, uint32_t(0)); });
(void)({ Value t242328; t242328 = ({ const Value t242329 = self; const Value t242330 = get(t242329, NM(69), SITE(158550)); if (t242330.none()) goto L242327; call(t242330, t242329, nullptr, uint32_t(0)); }); L242327: t242328; });
(void)({ const Value t242331 = null; set(self, NM(69), t242331, SITE(158551)); t242331; });
(void)({ const Value t242332 = self; ({ const Value t242333[] = {id_93635}; invoke(t242332, NM(1011), SITE(158552), t242333, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t242334 = self; ({ const Value t242335[] = {id_93635}; invoke(t242334, NM(1430), SITE(158553), t242335, uint32_t(1)); }); });
return undefined;
}
// function 153363
Value w17808(const Call& c) { Globals& G = *now_; (void)c;   const double w_94026 = num(c.fn->held_()[0]); const double h4_94027 = num(c.fn->held_()[1]); const double mouth_94030 = num(c.fn->held_()[2]);  Value p2_94060 = c[0]; 
(void)({ const Value t243506 = p2_94060; ({ const Value t243507[] = {listed({listed({Value(((-w_94026) / 2.0)), Value((h4_94027 / 2.0))}), listed({Value((w_94026 / 2.0)), Value((h4_94027 / 2.0))}), listed({Value(((w_94026 / 2.0) - 0.012)), Value((((h4_94027 / 2.0) - 0.02) + (0.055 * mouth_94030)))}), listed({Value((((-w_94026) / 2.0) + 0.012)), Value((((h4_94027 / 2.0) - 0.02) + (0.055 * mouth_94030)))})}), ((mouth_94030 > 0.4) ? TX(15532) : TX(15533)), Value(1.0), Value(0.0011)}; invoke(t243506, NM(571), SITE(159611), t243507, uint32_t(4)); }); });
(void)({ const Value t243508 = p2_94060; ({ const Value t243509[] = {listed({listed({Value((((-w_94026) / 2.0) + 0.01)), Value((((-h4_94027) / 2.0) + 0.02))}), listed({Value((((-w_94026) / 2.0) + 0.034)), Value((((-h4_94027) / 2.0) + 0.004))})}), TX(15534), Value(0.0012)}; invoke(t243508, NM(156), SITE(159612), t243509, uint32_t(3)); }); });
(void)({ const Value t243510 = p2_94060; ({ const Value t243511[] = {listed({listed({Value(((w_94026 / 2.0) - 0.03)), Value(((h4_94027 / 2.0) - 0.03))}), listed({Value(((w_94026 / 2.0) - 0.008)), Value(((h4_94027 / 2.0) - 0.05))})}), TX(15535), Value(0.0012)}; invoke(t243510, NM(156), SITE(159613), t243511, uint32_t(3)); }); });
(void)({ const Value t243512 = p2_94060; ({ const Value t243513[] = {listed({listed({Value((((-w_94026) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_94026 / 2.0) - 0.004)), Value((-0.016))})}), TX(15536), Value(0.003)}; invoke(t243512, NM(156), SITE(159614), t243513, uint32_t(3)); }); });
(void)({ const Value t243514 = p2_94060; ({ const Value t243515[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15537), Value(0.0016)}; invoke(t243514, NM(586), SITE(159615), t243515, uint32_t(7)); }); });
(void)({ const Value t243516[] = {p2_94060, TX(3800), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15538), Value(0.0021)}; call(G.hand3_4852, undefined, t243516, uint32_t(7)); });
return undefined;
}
// slipsOf 153459
Value w17829(const Call& c) { Globals& G = *now_; (void)c;     Value moves_94139 = c[0]; 
Value l_94140 = ({ const Value t243609 = moves_94139; ({ const Value t243610[] = {Value(function(w17830, "", 1, {}, 2))}; invoke(t243609, NM(4), SITE(159659), t243610, uint32_t(1)); }); });
if (({ Value t243611 = lengthOf(l_94140, SITE(159660)); less(t243611, Value(G.MOST15_4871), 2); })) {
return l_94140;
}
Value o_94141 = ({ const Value t243613 = ({ Arr* t243612 = array(1); spread(t243612, l_94140); Value{t243612}; }); ({ const Value t243614[] = {Value(function(w17831, "", 2, {}, 2))}; invoke(t243613, NM(21), SITE(159661), t243614, uint32_t(1)); }); }); Value keep4_94142 = ({ const Value t243615[] = {({ const Value t243618 = ({ const Value t243616 = o_94141; ({ const Value t243617[] = {Value(function(w17832, "", 1, {}, 2))}; invoke(t243616, NM(4), SITE(159662), t243617, uint32_t(1)); }); }); ({ const Value t243619[] = {Value(0.0), Value((G.MOST15_4871 - 1.0))}; invoke(t243618, NM(187), SITE(159663), t243619, uint32_t(2)); }); })}; construct(global(NM(428), SITE(159664)), t243615, uint32_t(1)); }); Value rest5_94143 = ({ const Value t243622 = ({ const Value t243620 = l_94140; ({ const Value t243621[] = {Value(function(w17833, "", 1, {keep4_94142}, 2))}; invoke(t243620, NM(4), SITE(159665), t243621, uint32_t(1)); }); }); ({ const Value t243623[] = {Value(function(w17834, "", 2, {}, 2)), Value(0.0)}; invoke(t243622, NM(473), SITE(159666), t243623, uint32_t(2)); }); });
return ({ Arr* t243624 = array(2); spread(t243624, ({ const Value t243625 = l_94140; ({ const Value t243626[] = {Value(function(w17835, "", 1, {keep4_94142}, 2))}; invoke(t243625, NM(4), SITE(159667), t243626, uint32_t(1)); }); })); spread(t243624, (truthy(rest5_94143) ? listed({listed({TX(2598), rest5_94143})}) : Value(array()))); Value{t243624}; });
}
// tarmac2 154346
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value p_94626 = c[0]; Value w_94627 = c[1]; Value t244791 = c[2]; if (t244791.undef()) t244791 = TX(15656); Value c2_94628 = t244791; Value t244792 = c[3]; if (t244792.undef()) t244792 = Value(G.BACK5_4908); Value y_94629 = t244792; 
(void)({ const Value t244793 = p_94626; ({ const Value t244794[] = {Value((-0.1)), Value((-2.0)), add(w_94627, Value(0.2)), add(Value(2.0), y_94629), ({ const Value t244795 = p_94626; ({ const Value t244796[] = {Value(0.0), y_94629, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15657)}), listed({Value(1.0), c2_94628})}; invoke(t244795, NM(192), SITE(160487), t244796, uint32_t(6)); }); }), Value(0.0)}; invoke(t244793, NM(97), SITE(160488), t244794, uint32_t(6)); }); });
{ double i_94630 = 0.0;
for (; ({ double t244798 = i_94630; (t244798 < (num(w_94627) * 26.0)); }); (i_94630 = (i_94630 + 1.0))) {
(void)({ const Value t244799 = p_94626; ({ const Value t244800[] = {Value((num(({ const Value t244801[] = {Value(3.0), Value(i_94630)}; call(G.hash_29, undefined, t244801, uint32_t(2)); })) * num(w_94627))), Value((num(y_94629) - ({ Value t244803 = ({ const Value t244802[] = {Value(4.0), Value(i_94630)}; call(G.hash_29, undefined, t244802, uint32_t(2)); }); (num(t244803) * num(add(y_94629, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_94630, 2.0)) ? TX(15658) : TX(15659)), Value(0.0)}; invoke(t244799, NM(97), SITE(160489), t244800, uint32_t(6)); }); });
} }
return undefined;
}
// function 154653
Value w17984(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94782 = c[0]; 
(void)({ const Value t245266 = p2_94782; ({ const Value t245267[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15755), G.INK21_4904, Value(0.004)}; invoke(t245266, NM(97), SITE(160668), t245267, uint32_t(7)); }); });
(void)({ const Value t245268 = p2_94782; ({ const Value t245269[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15756)}; invoke(t245268, NM(571), SITE(160669), t245269, uint32_t(2)); }); });
return undefined;
}
// live 154906
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_94886 = c.fn->held_()[0];  Value p_94894 = c[0]; Value t_94895 = c[1]; 
double a2_94896 = 4.9; double l_94897 = ((a2_94896 - (num(({ const Value t245513[] = {get(q2_94886, NM(3006), SITE(160774))}; call(G.long2_4916, undefined, t245513, uint32_t(1)); })) / 2.0)) - 0.25); double up6_94898 = (num(({ const Value t245514[] = {t_94895, Value(4.6), Value(5.4)}; call(G.st3_4861, undefined, t245514, uint32_t(3)); })) * 0.75); Value c2_94899 = ({ const Value t245515[] = {self, get(q2_94886, NM(3006), SITE(160775)), get(p_94894, NM(107), SITE(160776))}; call(G.sheeted_4937, undefined, t245515, uint32_t(3)); });
(void)({ const Value t245516 = p_94894; ({ const Value t245517[] = {Value(a2_94896), Value((num(({ const Value t245518[] = {get(q2_94886, NM(3006), SITE(160777))}; call(G.long2_4916, undefined, t245518, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t245516, NM(281), SITE(160778), t245517, uint32_t(4)); }); });
if (truthy(up6_94898)) {
(void)({ const Value t245519[] = {p_94894, get(q2_94886, NM(3006), SITE(160779)), Value(a2_94896), Value(1.0)}; call(G.auto_4918, undefined, t245519, uint32_t(4)); });
}
double lift6_94900 = ((l_94897 + 0.1) + (0.9 * up6_94898));
if (truthy(up6_94898)) {
{
(void)({ const Value t245520 = get(p_94894, NM(0), SITE(160780)); invoke(t245520, NM(54), SITE(160781), nullptr, uint32_t(0)); });
(void)({ const Value t245521 = get(p_94894, NM(0), SITE(160782)); invoke(t245521, NM(132), SITE(160783), nullptr, uint32_t(0)); });
(void)({ const Value t245522 = get(p_94894, NM(0), SITE(160784)); ({ const Value t245523[] = {Value((lift6_94900 + (0.3 * up6_94898))), Value((-0.3))}; invoke(t245522, NM(139), SITE(160785), t245523, uint32_t(2)); }); });
(void)({ const Value t245524 = get(p_94894, NM(0), SITE(160786)); ({ const Value t245525[] = {Value((lift6_94900 + (0.75 * up6_94898))), Value(0.55)}; invoke(t245524, NM(138), SITE(160787), t245525, uint32_t(2)); }); });
(void)({ const Value t245526 = get(p_94894, NM(0), SITE(160788)); ({ const Value t245527[] = {Value((l_94897 + 0.2)), Value(1.05)}; invoke(t245526, NM(138), SITE(160789), t245527, uint32_t(2)); }); });
(void)({ const Value t245528 = get(p_94894, NM(0), SITE(160790)); ({ const Value t245529[] = {Value((l_94897 - 0.4)), Value(2.6)}; invoke(t245528, NM(138), SITE(160791), t245529, uint32_t(2)); }); });
(void)({ const Value t245530 = get(p_94894, NM(0), SITE(160792)); ({ const Value t245531[] = {Value(11.0), Value(2.6)}; invoke(t245530, NM(138), SITE(160793), t245531, uint32_t(2)); }); });
(void)({ const Value t245532 = get(p_94894, NM(0), SITE(160794)); ({ const Value t245533[] = {Value(11.0), Value((-0.3))}; invoke(t245532, NM(138), SITE(160795), t245533, uint32_t(2)); }); });
(void)({ const Value t245534 = get(p_94894, NM(0), SITE(160796)); invoke(t245534, NM(137), SITE(160797), nullptr, uint32_t(0)); });
(void)({ const Value t245535 = get(p_94894, NM(0), SITE(160798)); invoke(t245535, NM(254), SITE(160799), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245536[] = {p_94894, Value(a2_94896), Value(0.0), Value(function(w18032, "", 2, {c2_94899}, 2))}; call(G.px2_4787, undefined, t245536, uint32_t(4)); });
if (truthy(up6_94898)) {
{
(void)({ const Value t245537 = get(p_94894, NM(0), SITE(160800)); invoke(t245537, NM(61), SITE(160801), nullptr, uint32_t(0)); });
(void)({ const Value t245538 = p_94894; ({ const Value t245539[] = {listed({listed({Value((lift6_94900 + (0.3 * up6_94898))), Value((-0.02))}), listed({Value((lift6_94900 + (0.75 * up6_94898))), Value(0.55)}), listed({Value((l_94897 + 0.25)), Value(1.05)}), listed({Value((l_94897 + 0.12)), Value(0.92)}), listed({Value((l_94897 + 0.3)), Value(0.62)})}), TX(15782), G.INK21_4904}; invoke(t245538, NM(571), SITE(160802), t245539, uint32_t(3)); }); });
}
}
double f3_94901 = ({ double t245541 = (0.05 * num(({ const Value t245540[] = {Value((num(t_94895) * 3.1))}; call(G.sin9_4909, undefined, t245540, uint32_t(1)); }))); (t245541 * (less(t_94895, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t245542 = p_94894; ({ const Value t245543[] = {listed({listed({Value(((a2_94896 + (num(({ const Value t245544[] = {get(q2_94886, NM(3006), SITE(160803))}; call(G.long2_4916, undefined, t245544, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_94896 + (num(({ const Value t245545[] = {get(q2_94886, NM(3006), SITE(160804))}; call(G.long2_4916, undefined, t245545, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_94896 + (num(({ const Value t245546[] = {get(q2_94886, NM(3006), SITE(160805))}; call(G.long2_4916, undefined, t245546, uint32_t(1)); })) / 2.0)) + 0.42) + f3_94901)), Value((0.14 + f3_94901))}), listed({Value(((a2_94896 + (num(({ const Value t245547[] = {get(q2_94886, NM(3006), SITE(160806))}; call(G.long2_4916, undefined, t245547, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15783), G.INK21_4904}; invoke(t245542, NM(571), SITE(160807), t245543, uint32_t(3)); }); });
(void)({ const Value t245548[] = {p_94894, t_94895, TX(3063), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_94897 - 0.32))}), listed({Value(9.0), Value((l_94897 - 0.32))})}), (less(t_94895, Value(4.4), 0) ? made(SHAPE(532), {TX(47)}) : made(SHAPE(795), {made(SHAPE(1246), {listed({({ const Value t245549[] = {Value(0.2), Value(0.5), Value((up6_94898 / 0.75))}; call(G.mix38_4906, undefined, t245549, uint32_t(3)); }), ({ const Value t245550[] = {Value((-0.5)), Value((-0.36)), Value((up6_94898 / 0.75))}; call(G.mix38_4906, undefined, t245550, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_4915, undefined, t245548, uint32_t(5)); });
return undefined;
}
// function 155454
Value w18123(const Call& c) { (void)c;   const Value bw_95115 = c.fn->held_()[0]; const Value bh_95116 = c.fn->held_()[1]; const Value u_95132 = c.fn->held_()[2]; const Value big3_95114 = c.fn->held_()[3]; const Value t_95128 = c.fn->held_()[4];  Value p3_95134 = c[0]; 
return ({ double t246259 = (1.05 / num(big3_95114)); f4951(p3_95134, bw_95115, bh_95116, u_95132, t246259, (0.97 / num(big3_95114)), t_95128); });
}
// eleven 155517
Value f18136(Value p2_95163, double W6_95151, double H5_95152) { Globals& G = *now_; 
return ({ const Value t246329[] = {p2_95163, Value(W6_95151), Value(H5_95152), Value(11.0), Value(function(w18137, "", 1, {Value(H5_95152)}, 2))}; call(G.page3_4935, undefined, t246329, uint32_t(5)); });
}
Value w18136(const Call& c) { (void)c; const double W6_95151 = num(c.fn->held_()[0]); const double H5_95152 = num(c.fn->held_()[1]); return Value(f18136(c[0], W6_95151, H5_95152)); }
// function 155950
Value w18211(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_95298 = c.fn->held_()[0];   
if (({ Value t246922 = get(self, NM(171), SITE(161660)); equal(t246922, get(own8_95298, NM(1), SITE(161661))); })) {
{
(void)({ const Value t246923 = self; invoke(t246923, NM(1971), SITE(161662), nullptr, uint32_t(0)); });
(void)({ const Value t246924 = self; ({ const Value t246925[] = {listed({TX(2730), get(own8_95298, NM(1), SITE(161663))})}; invoke(t246924, NM(890), SITE(161664), t246925, uint32_t(1)); }); });
}
}
return undefined;
}
// event_ 156082
Value w18225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95332 = c[0]; 
Value s2_95333 = get(self, NM(81), SITE(161866)); Value e_95334 = get(s2_95333, NM(735), SITE(161867));
if ((!truthy(e_95334) || !truthy(({ const Value t247070[] = {get(e_95334, NM(107), SITE(161868))}; call(G.shows_4940, undefined, t247070, uint32_t(1)); })))) {
return TX(26);
}
Value mine4_95335 = ({ const Value t247071 = get(s2_95333, NM(1363), SITE(161869)); ({ const Value t247072[] = {Value(function(w18226, "", 1, {}, 2))}; invoke(t247071, NM(4), SITE(161870), t247072, uint32_t(1)); }); }); Value named_95336 = ({ const Value t247073 = mine4_95335; ({ const Value t247074[] = {Value(function(w18227, "", 1, {e_95334}, 2))}; invoke(t247073, NM(4), SITE(161871), t247074, uint32_t(1)); }); }); Value own8_95337 = ({ const Value t247087 = ({ const Value t247086 = ({ const Value t247085 = ({ const Value t247081 = ({ const Value t247077 = get(e_95334, NM(192), SITE(161872)); !truthy(t247077) ? t247077 : ({ const Value t247075 = mine4_95335; ({ const Value t247076[] = {Value(function(w18228, "", 1, {e_95334}, 2))}; invoke(t247075, NM(326), SITE(161873), t247076, uint32_t(1)); }); }); }); truthy(t247081) ? t247081 : ({ const Value t247080 = ({ const Value t247078 = listed({TX(2785), TX(14067)}); ({ const Value t247079[] = {get(e_95334, NM(107), SITE(161874))}; invoke(t247078, NM(241), SITE(161875), t247079, uint32_t(1)); }); }); !truthy(t247080) ? t247080 : element(named_95336, 0.0); }); }); truthy(t247085) ? t247085 : ({ const bool t247084 = equal(get(e_95334, NM(107), SITE(161876)), TX(14031)); !t247084 ? Value(t247084) : ({ const Value t247082 = mine4_95335; ({ const Value t247083[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t247082, NM(326), SITE(161877), t247083, uint32_t(1)); }); }); }); }); truthy(t247086) ? t247086 : get(f4572(s2_95333), NM(898), SITE(161878)); }); truthy(t247087) ? t247087 : element(mine4_95335, 0.0); });
Value way2_95339 = ({ const Value t247097 = get(e_95334, NM(1065), SITE(161879)); !truthy(t247097) ? t247097 : ({ const Value t247095 = ({ const Value t247088 = global(NM(2), SITE(161880)); ({ const Value t247089[] = {({ const Value t247094 = ({ Value t247091; t247091 = ({ const Value t247093 = ({ Value t247092 = G.KITS_161; element(t247092, get(e_95334, NM(1065), SITE(161881))); }); if (t247093.none()) goto L247090; get(t247093, NM(1784), SITE(161882)); }); L247090: t247091; }); truthy(t247094) ? t247094 : Value(object()); })}; invoke(t247088, NM(415), SITE(161883), t247089, uint32_t(1)); }); }); ({ const Value t247096[] = {Value(function(w18231, "", 1, {e_95334}, 2))}; invoke(t247095, NM(326), SITE(161884), t247096, uint32_t(1)); }); }); }); Value id_95340 = ({ const Value t247104 = ({ const Value t247103 = get(e_95334, NM(1), SITE(161885)); truthy(t247103) ? t247103 : ({ const bool t247102 = equal(way2_95339, TX(2625)); !t247102 ? Value(t247102) : ({ const Value t247100 = ({ const Value t247098 = global(NM(2), SITE(161886)); ({ const Value t247099[] = {G.RIVALS_4204}; invoke(t247098, NM(415), SITE(161887), t247099, uint32_t(1)); }); }); ({ const Value t247101[] = {Value(function(w18233, "", 1, {e_95334}, 2))}; invoke(t247100, NM(326), SITE(161888), t247101, uint32_t(1)); }); }); }); }); truthy(t247104) ? t247104 : null; }); Value r_95341 = element(G.RIVALS_4204, id_95340); Value job3_95342 = get(e_95334, NM(327), SITE(161889)); bool joke_95343 = (equal(get(e_95334, NM(107), SITE(161890)), TX(2822)) && !truthy(({ const Value t247105 = regex(TX(15970), ""); ({ const Value t247106[] = {get(e_95334, NM(60), SITE(161891))}; invoke(t247105, NM(186), SITE(161892), t247106, uint32_t(1)); }); })));
(void)({ const Value t247107 = get(self, NM(907), SITE(161893)); ({ const Value t247108[] = {made(SHAPE(2543), {({ const Value t247109 = listed({get(s2_95333, NM(72), SITE(161894)), get(s2_95333, NM(368), SITE(161895)), get(s2_95333, NM(1789), SITE(161896)), get(e_95334, NM(107), SITE(161897)), get(e_95334, NM(1065), SITE(161898)), id_95340}); invoke(t247109, NM(42), SITE(161899), nullptr, uint32_t(0)); }), get(e_95334, NM(107), SITE(161900)), way2_95339, id_95340, Value(Jmod(num(get(s2_95333, NM(72), SITE(161901))), 997.0)), get(s2_95333, NM(1789), SITE(161902)), Value(joke_95343), Value(!truthy(own8_95337)), (truthy(own8_95337) ? f18230(own8_95337) : made(SHAPE(2444), {Value(9.0), Value(0.0)})), (truthy(get(e_95334, NM(156), SITE(161908))) ? f18230(get(get(e_95334, NM(156), SITE(161903)), NM(898), SITE(161904))) : (truthy(r_95341) ? made(SHAPE(2544), {get(r_95341, NM(78), SITE(161905)), ({ const Value t247110[] = {get(r_95341, NM(78), SITE(161906)), ({ const Value t247111[] = {get(r_95341, NM(86), SITE(161907))}; call(G.idOf_1079, undefined, t247111, uint32_t(1)); }), null}; call(G.other_1080, undefined, t247110, uint32_t(3)); })}) : made(SHAPE(2444), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t247112 = regex(TX(2618), "i"); ({ const Value t247113[] = {get(e_95334, NM(1829), SITE(161909))}; invoke(t247112, NM(186), SITE(161910), t247113, uint32_t(1)); }); })) ? TX(2618) : TX(2599)), get(e_95334, NM(1818), SITE(161911)), ({ const Value t247115 = job3_95342; !truthy(t247115) ? t247115 : made(SHAPE(2545), {(equal(get(job3_95342, NM(107), SITE(161913)), TX(2311)) ? get(job3_95342, NM(78), SITE(161912)) : null), ({ const Value t247114[] = {get(job3_95342, NM(828), SITE(161914))}; call(G.___4950, undefined, t247114, uint32_t(1)); }), (equal(get(job3_95342, NM(107), SITE(161915)), TX(2311)) ? TX(15971) : TX(15972))}); }), ({ const Value t247116[] = {s2_95333}; call(G.homeOf_4543, undefined, t247116, uint32_t(1)); }), ({ Value t247118 = listed({TX(3775), TX(3775), TX(3776), TX(3776), TX(3776), TX(3777), TX(3777), TX(3777), TX(3773), TX(3773), TX(3773), TX(3775)}); element(t247118, Jmod((std::floor((({ double t247117 = (num(get(s2_95333, NM(1789), SITE(161916))) - 1.0); (t247117 / G.WEEKS_4144); }) * 12.0)) + 11.0), 12.0)); }), get(g_95332, NM(1829), SITE(161917))})}; invoke(t247107, NM(421), SITE(161918), t247108, uint32_t(1)); }); });
return TX(15973);
}
// function 156085
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95347 = c[0]; 
return Value((less(get(get(c2_95347, NM(1824), SITE(161926)), NM(37), SITE(161927)), Value(40.0), 1) && equal(get(({ Value t247123 = G.CARS3_4161; element(t247123, get(c2_95347, NM(78), SITE(161928))); }), NM(9), SITE(161929)), TX(2311))));
}
// function 156150
Value w18263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95417 = c[0]; 
return ({ const Value t247362 = self; ({ const Value t247363[] = {c2_95417}; invoke(t247362, NM(1345), SITE(162172), t247363, uint32_t(1)); }); });
}
// function 156154
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     const Value t247368 = listOf(c[0]); Value to_95421 = element(t247368, 0.0); Value a2_95422 = element(t247368, 1.0); Value b_95423 = element(t247368, 2.0); 
return glue({TX(16037), to_95421, TX(16038), ({ const Value t247369[] = {b_95423}; call(G.h3_4949, undefined, t247369, uint32_t(1)); }), TX(14582), ({ const Value t247370[] = {a2_95422}; call(G.h3_4949, undefined, t247370, uint32_t(1)); }), TX(4448)});
}
// plain 156275
Value w18331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95566 = c[0]; 
Value s2_95567 = get(self, NM(81), SITE(162558)); Value out7_95568 = listed({({ const Value t247745 = self; invoke(t247745, NM(1941), SITE(162559), nullptr, uint32_t(0)); })}); Value main_95569 = ({ const Value t247748 = ({ const Value t247746 = get(v_95566, NM(1847), SITE(162560)); ({ const Value t247747[] = {Value(function(w18332, "", 1, {}, 2))}; invoke(t247746, NM(447), SITE(162561), t247747, uint32_t(1)); }); }); ({ const Value t247749[] = {Value(function(w18333, "", 1, {}, 2))}; invoke(t247748, NM(326), SITE(162562), t247749, uint32_t(1)); }); });
Value shop2_95570 = ({ const Value t247754 = ({ const Value t247750 = G.ShopView_4720; ({ const Value t247751[] = {v_95566}; invoke(t247750, NM(3775), SITE(162563), t247751, uint32_t(1)); }); }); !truthy(t247754) ? t247754 : ({ const Value t247752 = get(self, NM(331), SITE(162564)); ({ const Value t247753[] = {s2_95567, element(get(self, NM(6), SITE(162565)), 1.0), get(get(get(self, NM(331), SITE(162566)), NM(204), SITE(162567)), NM(1746), SITE(162568))}; invoke(t247752, NM(421), SITE(162569), t247753, uint32_t(3)); }); }); });
if (truthy(shop2_95570)) {
(void)({ const Value t247755 = out7_95568; ({ const Value t247756[] = {({ const Value t247757 = get(self, NM(331), SITE(162570)); invoke(t247757, NM(1548), SITE(162571), nullptr, uint32_t(0)); })}; invoke(t247755, NM(5), SITE(162572), t247756, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_95566, NM(78), SITE(162573)), null)) {
(void)({ const Value t247758 = out7_95568; ({ const Value t247759[] = {glue({TX(16150), ({ const Value t247760[] = {v_95566}; call(G.pic_4942, undefined, t247760, uint32_t(1)); }), TX(4396)})}; invoke(t247758, NM(5), SITE(162574), t247759, uint32_t(1)); }); });
}
}
if (equal(get(v_95566, NM(1845), SITE(162575)), TX(2796))) {
(void)({ const Value t247761 = out7_95568; ({ const Value t247762[] = {({ const Value t247763 = self; ({ const Value t247764[] = {glue({TX(16151), get(s2_95567, NM(852), SITE(162576)), TX(183), ({ Value t247766; t247766 = ({ const Value t247767 = get(s2_95567, NM(1851), SITE(162577)); if (t247767.none()) goto L247765; get(t247767, NM(37), SITE(162578)); }); L247765: t247766; })}), Value(array())}; invoke(t247763, NM(836), SITE(162579), t247764, uint32_t(2)); }); })}; invoke(t247761, NM(5), SITE(162580), t247762, uint32_t(1)); }); });
}
if (truthy(({ const Value t247768 = get(v_95566, NM(60), SITE(162581)); !truthy(t247768) ? t247768 : Value(!equal(get(v_95566, NM(1845), SITE(162582)), TX(2610))); }))) {
(void)({ const Value t247769 = out7_95568; ({ const Value t247770[] = {glue({TX(16031), ({ const Value t247771[] = {get(v_95566, NM(60), SITE(162583))}; call(G.h3_4949, undefined, t247771, uint32_t(1)); }), TX(4445)})}; invoke(t247769, NM(5), SITE(162584), t247770, uint32_t(1)); }); });
}
if (truthy(({ const Value t247772 = get(v_95566, NM(1863), SITE(162585)); !truthy(t247772) ? t247772 : Value(equal(get(v_95566, NM(1845), SITE(162586)), TX(2610))); }))) {
(void)({ const Value t247773 = out7_95568; ({ const Value t247774[] = {({ const Value t247775 = self; ({ const Value t247776[] = {get(v_95566, NM(1863), SITE(162587))}; invoke(t247775, NM(1863), SITE(162588), t247776, uint32_t(1)); }); })}; invoke(t247773, NM(5), SITE(162589), t247774, uint32_t(1)); }); });
}
if (truthy(({ const Value t247780 = ({ Value t247778; t247778 = ({ const Value t247779 = get(v_95566, NM(1846), SITE(162590)); if (t247779.none()) goto L247777; lengthOf(t247779, SITE(162591)); }); L247777: t247778; }); !truthy(t247780) ? t247780 : Value(!truthy(get(v_95566, NM(3630), SITE(162592)))); }))) {
(void)({ const Value t247781 = out7_95568; ({ const Value t247782[] = {({ const Value t247783 = self; ({ const Value t247784[] = {({ const Value t247785 = get(v_95566, NM(1846), SITE(162593)); ({ const Value t247786[] = {Value(function(w18334, "", 1, {}, 2))}; invoke(t247785, NM(4), SITE(162594), t247786, uint32_t(1)); }); })}; invoke(t247783, NM(1846), SITE(162595), t247784, uint32_t(1)); }); })}; invoke(t247781, NM(5), SITE(162596), t247782, uint32_t(1)); }); });
}
if (truthy(({ const Value t247787 = get(v_95566, NM(1855), SITE(162597)); !truthy(t247787) ? t247787 : Value(!looseEqual(get(v_95566, NM(1856), SITE(162598)), null)); }))) {
(void)({ const Value t247788 = out7_95568; ({ const Value t247789[] = {(({ Value t247794 = get(self, NM(171), SITE(162604)); equal(t247794, get(v_95566, NM(1856), SITE(162605))); }) ? glue({TX(16152), ({ const Value t247790 = global(NM(2315), SITE(162599)); ({ const Value t247791[] = {get(self, NM(6), SITE(162600))}; invoke(t247790, NM(2316), SITE(162601), t247791, uint32_t(1)); }); }), TX(16153)}) : glue({TX(16154), get(v_95566, NM(1856), SITE(162602)), TX(16155), ({ const Value t247792[] = {({ const Value t247793 = get(v_95566, NM(1857), SITE(162603)); truthy(t247793) ? t247793 : TX(26); })}; call(G.h3_4949, undefined, t247792, uint32_t(1)); }), TX(16156)}))}; invoke(t247788, NM(5), SITE(162606), t247789, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_95566, NM(1856), SITE(162607)), null) && !equal(({ Value t247796; t247796 = ({ const Value t247797 = get(self, NM(3285), SITE(162608)); const Value t247798 = get(t247797, NM(2229), SITE(162609)); if (t247798.none()) goto L247795; call(t247798, t247797, nullptr, uint32_t(0)); }); L247795: t247796; }), Value(0.0)))) {
(void)({ const Value t247799 = out7_95568; ({ const Value t247800[] = {TX(16157)}; invoke(t247799, NM(5), SITE(162610), t247800, uint32_t(1)); }); });
}
(void)({ const Value t247801 = get(v_95566, NM(1847), SITE(162611)); ({ const Value t247802[] = {Value(function(w18335, "", 2, {out7_95568, main_95569, v_95566, self}, 2))}; invoke(t247801, NM(12), SITE(162612), t247802, uint32_t(1)); }); });
if (truthy(({ const bool t247803 = equal(get(v_95566, NM(1845), SITE(162613)), TX(2610)); !t247803 ? Value(t247803) : lengthOf(get(v_95566, NM(1791), SITE(162614)), SITE(162615)); }))) {
(void)({ const Value t247804 = out7_95568; ({ const Value t247805[] = {glue({TX(16158), ({ const Value t247806 = self; ({ const Value t247807[] = {get(v_95566, NM(1791), SITE(162616))}; invoke(t247806, NM(2301), SITE(162617), t247807, uint32_t(1)); }); })})}; invoke(t247804, NM(5), SITE(162618), t247805, uint32_t(1)); }); });
}
if (equal(get(v_95566, NM(1845), SITE(162619)), TX(2796))) {
(void)({ const Value t247808 = out7_95568; ({ const Value t247809[] = {glue({TX(16159), (equal(get(self, NM(265), SITE(162620)), TX(4537)) ? TX(15980) : TX(26)), TX(16160), (equal(get(self, NM(265), SITE(162621)), TX(4537)) ? TX(15983) : TX(16161)), TX(16162)})}; invoke(t247808, NM(5), SITE(162622), t247809, uint32_t(1)); }); });
}
return made(SHAPE(2556), {get(v_95566, NM(1829), SITE(162623)), get(v_95566, NM(1477), SITE(162624)), get(v_95566, NM(1301), SITE(162625)), ({ const Value t247810 = get(v_95566, NM(508), SITE(162626)); truthy(t247810) ? t247810 : listed({TX(2716)}); }), ({ const Value t247811 = out7_95568; ({ const Value t247812[] = {TX(26)}; invoke(t247811, NM(42), SITE(162627), t247812, uint32_t(1)); }); }), shop2_95570, (truthy(main_95569) ? ({ const Value t247813 = self; ({ const Value t247814[] = {main_95569, get(main_95569, NM(451), SITE(162628))}; invoke(t247813, NM(1852), SITE(162629), t247814, uint32_t(2)); }); }) : TX(26))});
}
// function 156305
Value w18338(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95576 = c.fn->held_()[0];   
return ({ const Value t247876 = ({ const Value t247874 = l_95576; ({ const Value t247875[] = {Value(function(w18339, "", 1, {self}, 2))}; invoke(t247874, NM(41), SITE(162687), t247875, uint32_t(1)); }); }); ({ const Value t247877[] = {TX(26)}; invoke(t247876, NM(42), SITE(162688), t247877, uint32_t(1)); }); });
}
// function 157301
Value w18448(const Call& c) { Globals& G = *now_; (void)c;     Value b_95689 = c[0]; Value i_95690 = c[1]; 
return ({ const Value t248488[] = {b_95689, Value(function(w18449, "", 0, {i_95690}, 2)), Value(function(w18450, "", 0, {}, 2))}; call(G.press2_5029, undefined, t248488, uint32_t(3)); });
}
// away2 157999
Value w18608(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4984, NM(288), SITE(164121)), TX(178)) || equal(get(G.S36_4984, NM(288), SITE(164122)), TX(4415))));
}
// tank 158076
Value w18613(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_4984, NM(898), SITE(164128)), NM(1938), SITE(164129)), NM(252), SITE(164130));
}
// tel 158148
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_4965, NM(907), SITE(164152));
}
// seen 158292
Value w18672(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t249630; t249630 = ({ const Value t249631 = get(G.rum_5174, NM(3285), SITE(164290)); if (t249631.none()) goto L249629; ({ const Value t249632[] = {TX(4342)}; invoke(t249631, NM(2302), SITE(164291), t249632, uint32_t(1)); }); }); L249629: t249630; });
}
 catch (Thrown& t249628) { (void)t249628; 
} }
(void)f5435();
if (equal(G.sheet8_5110, TX(16272))) {
(void)f5419(G.sheet8_5110, Value(true));
}
if (!truthy(get(G.pad_5175, NM(171), SITE(164292)))) {
(void)({ const Value t249633[] = {null}; call(G.point_5166, undefined, t249633, uint32_t(1)); });
}
return undefined;
}
// state 158943
Value w18724(const Call& c) { Globals& G = *now_; (void)c;      
Value w_95978 = (equal(get(G.S36_4984, NM(988), SITE(164438)), TX(15)) ? get(G.strip3_4976, NM(90), SITE(164436)) : get(G.tour_5152, NM(90), SITE(164437))); Value x_95979 = get(G.tour_5152, NM(2107), SITE(164439));
return made(SHAPE(2574), {get(G.S36_4984, NM(288), SITE(164440)), (equal(get(G.S36_4984, NM(988), SITE(164446)), TX(2610)) ? (truthy(({ const Value t249780 = get(G.tour_5152, NM(2235), SITE(164441)); !truthy(t249780) ? t249780 : ({ Value t249778; t249778 = ({ const Value t249779 = get(G.tour_5152, NM(1441), SITE(164442)); if (t249779.none()) goto L249777; get(t249779, NM(2267), SITE(164443)); }); L249777: t249778; }); })) ? TX(16711) : TX(16712)) : (truthy(({ Value t249782; t249782 = ({ const Value t249783 = get(G.strip3_4976, NM(1441), SITE(164444)); if (t249783.none()) goto L249781; get(t249783, NM(2267), SITE(164445)); }); L249781: t249782; })) ? TX(16711) : TX(16712))), get(G.S36_4984, NM(692), SITE(164447)), ({ Value t249785; t249785 = ({ const Value t249787 = ({ const Value t249786 = w_95978; if (t249786.none()) goto L249784; get(t249786, NM(62), SITE(164448)); }); if (t249787.none()) goto L249784; get(t249787, NM(1), SITE(164449)); }); L249784: t249785; }), ({ Value t249789; t249789 = ({ const Value t249790 = get(G.tour_5152, NM(90), SITE(164450)); if (t249790.none()) goto L249788; get(t249790, NM(72), SITE(164451)); }); L249788: t249789; }), Value(Jround(num(get(G.tour_5152, NM(1680), SITE(164452))))), Value((Jround((num(({ const Value t249791 = get(G.tour_5152, NM(68), SITE(164453)); truthy(t249791) ? t249791 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t249793; t249793 = ({ const Value t249794 = x_95979; if (t249794.none()) goto L249792; get(t249794, NM(907), SITE(164454)); }); L249792: t249793; }), Value(Jround(num(({ const Value t249795 = get(get(G.host3_4965, NM(907), SITE(164455)), NM(1739), SITE(164456)); truthy(t249795) ? t249795 : Value(0.0); })))), get(G.S36_4984, NM(78), SITE(164457)), get(G.HUD_142, NM(1545), SITE(164458)), Value((truthy(get(G.pad_5175, NM(171), SITE(164459))) ? 1.0 : 0.0)), Value((truthy(({ const Value t249796 = get(G.body2_4958, NM(43), SITE(164460)); ({ const Value t249797[] = {TX(4428)}; invoke(t249796, NM(2207), SITE(164461), t249797, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t249798 = get(G.host3_4965, NM(2283), SITE(164462)); truthy(t249798) ? t249798 : Value(0.0); })) * 100.0))), get(G.host3_4965, NM(1108), SITE(164463)), get(get(G.S36_4984, NM(2193), SITE(164464)), NM(2193), SITE(164465))});
}
// function 158954
Value w18727(const Call& c) { (void)c;     Value w_95980 = c[0]; 
return ({ const Value t249801 = get(global(NM(30), SITE(164468)), NM(3735), SITE(164469)); ({ const Value t249802[] = {add(w_95980, TX(16713))}; invoke(t249801, NM(539), SITE(164470), t249802, uint32_t(1)); }); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w83, "leafwork.js:31 function"},
{(const void*)f135, "waterface.js:8 lane"},
{(const void*)f145, "waterface.js:33 off3"},
{(const void*)w283, "road.js:135 function"},
{(const void*)w375, "road.js:192 function"},
{(const void*)f377, "road.js:194 pressure"},
{(const void*)w423, "roadcars.js:75 function"},
{(const void*)f424, "roadcars.js:75 line8"},
{(const void*)f455, "massif.js:22 X"},
{(const void*)f618, "fauna.js:196 on13"},
{(const void*)f631, "fauna.js:275 tint4"},
{(const void*)f698, "stationroom.js:73 I2"}, {(const void*)w698, "stationroom.js:73 I2"},
{(const void*)w703, "stationroom.js:79 function"},
{(const void*)f803, "restplace.js:56 tree"},
{(const void*)w818, "restplace.js:82 function"},
{(const void*)w843, "stationlocal.js:60 function"},
{(const void*)w881, "stationlocal.js:80 function"},
{(const void*)w900, "stationlocal.js:94 function"},
{(const void*)w942, "stationlocal.js:122 function"},
{(const void*)w987, "stationlocal.js:147 function"},
{(const void*)g1007, "stationlocal.js:161 function"}, {(const void*)w1007, "stationlocal.js:161 function"},
{(const void*)g1047, "stationwild.js:21 function"}, {(const void*)w1047, "stationwild.js:21 function"},
{(const void*)w1091, "stationwild.js:40 function"},
{(const void*)g1130, "stationwild.js:57 function"}, {(const void*)w1130, "stationwild.js:57 function"},
{(const void*)f1253, "stationmoonrest.js:13 wc2"},
{(const void*)g1295, "stationmoonrest.js:44 function"}, {(const void*)w1295, "stationmoonrest.js:44 function"},
{(const void*)g1356, "stationmoon.js:30 function"}, {(const void*)w1356, "stationmoon.js:30 function"},
{(const void*)f1398, "stationway.js:30 at11"},
{(const void*)w1513, "carart.js:1221 function"},
{(const void*)w1554, "carart.js:1300 function"},
{(const void*)w1559, "carart.js:1336 function"},
{(const void*)w1563, "carart.js:1340 function"},
{(const void*)f1571, "carart.js:1348 wash4"},
{(const void*)f1599, "carart.js:1412 disc"},
{(const void*)w1641, "roadcut.js:39 function"},
{(const void*)f1741, "roadpaint.js:82 done2"},
{(const void*)w1761, "roadpaint.js:108 function"},
{(const void*)w1882, "roadview.js:221 function"},
{(const void*)f1902, "roadview.js:319 hi"},
{(const void*)w1920, "roadview.js:349 function"},
{(const void*)w1936, "roadview.js:388 function"},
{(const void*)f1963, "roadview.js:421 r"}, {(const void*)w1963, "roadview.js:421 r"},
{(const void*)f1993, "roadview.js:485 folk3"}, {(const void*)w1993, "roadview.js:485 folk3"},
{(const void*)f2064, "roadview.js:627 slew"},
{(const void*)f2092, "roadview.js:690 rope2"},
{(const void*)f2093, "roadview.js:147 turn4"}, {(const void*)w2093, "roadview.js:147 turn4"},
{(const void*)w2157, "roadview.js:261 function"},
{(const void*)w2248, "tow.js:9 function"},
{(const void*)f2262, "nevadaview.js:90 buttes"},
{(const void*)w2528, "stalls.js:51 function"},
{(const void*)f2531, "africamarket.js:63 bazaar"}, {(const void*)w2531, "africamarket.js:63 bazaar"},
{(const void*)f2549, "asiaview.js:28 crop"},
{(const void*)f2716, "africaplaces.js:93 shops"},
{(const void*)f2775, "floridaview.js:314 run9"},
{(const void*)w2793, "floridaview.js:343 function"},
{(const void*)f2800, "floridaplaces.js:56 r"},
{(const void*)w2834, "floridaplaces.js:128 function"},
{(const void*)f2918, "mooncity.js:62 q2"},
{(const void*)w2941, "mooncity.js:97 function"},
{(const void*)w2952, "mooncity.js:108 function"},
{(const void*)w2986, "mooncity.js:129 function"},
{(const void*)f3034, "mooncity.js:191 cave"}, {(const void*)w3034, "mooncity.js:191 cave"},
{(const void*)w3122, "moonlockview.js:67 function"},
{(const void*)w3142, "moonlockview.js:107 function"},
{(const void*)f3166, "moonrest.js:30 canopy"}, {(const void*)w3166, "moonrest.js:30 canopy"},
{(const void*)w3294, "japantokyo.js:96 function"},
{(const void*)w3356, "japantokyo.js:194 function"},
{(const void*)w3475, "japanroad.js:25 function"},
{(const void*)f3516, "gallery.js:13 build3"},
{(const void*)f3518, "gallery.js:15 at11"},
{(const void*)w3581, "form3.js:62 function"},
{(const void*)w3590, "form3.js:78 function"},
{(const void*)f3705, "houses.js:22 slope2"},
{(const void*)w3931, "solid.js:62 function"},
{(const void*)w3957, "solid.js:71 function"},
{(const void*)w4142, "fork.js:14 function"},
{(const void*)w4296, "builder.js:119 function"},
{(const void*)w4376, "builder.js:136 price"},
{(const void*)f4420, "career.js:333 atThePump"},
{(const void*)w4481, "career.js:626 function"},
{(const void*)w4605, "career.js:866 view9"},
{(const void*)w4750, "shopollie.js:53 function"},
{(const void*)w4849, "shopdrive.js:41 function"},
{(const void*)w4856, "shopdrive.js:47 function"},
{(const void*)w4857, "shopdrive.js:47 function"},
{(const void*)w4862, "shopdrive.js:48 function"},
{(const void*)w5167, "shopacts.js:39 function"},
{(const void*)w5183, "shopacts.js:56 function"},
{(const void*)w5201, "shopacts.js:84 function"},
{(const void*)f5223, "shopacts.js:128 patch3"}, {(const void*)w5223, "shopacts.js:128 patch3"},
{(const void*)f5393, "main.js:101 newRun"},
{(const void*)w5495, "report.js:37 function"},
{(const void*)w5705, "draw.js:252 function"},
{(const void*)w5741, "dials2.js:75 back"},
{(const void*)w5758, "dials2.js:138 live"},
{(const void*)w5776, "dials2.js:180 back"},
{(const void*)w5827, "dials2.js:314 function"},
{(const void*)w5866, "dials2.js:397 back"},
{(const void*)w6279, "germanyview.js:92 function"},
{(const void*)f6368, "germanydom.js:81 at11"},
{(const void*)w6374, "germanydom.js:105 species"},
{(const void*)w6603, "germanyland.js:43 shed"},
{(const void*)w6613, "germanyland.js:54 quay"},
{(const void*)w6621, "germanyland.js:62 has"},
{(const void*)f6636, "germanyland.js:107 a2"},
{(const void*)w6642, "germanyland.js:156 move"},
{(const void*)w6695, "germanylittles.js:32 beachboat"},
{(const void*)w6710, "germanylittles.js:61 ropes"},
{(const void*)w6713, "germanylittles.js:67 storknest"},
{(const void*)f6771, "road.js:7 r"}, {(const void*)w6771, "road.js:7 r"},
{(const void*)w6860, "roadfast.js:14 taken"},
{(const void*)f6880, "roadfast.js:57 hold4"},
{(const void*)w6921, "roadclose.js:52 oncoming"},
{(const void*)w7006, "roadhand.js:87 hits"},
{(const void*)w7105, "figure.js:55 twist"},
{(const void*)w7116, "figure.js:66 clap"},
{(const void*)w7324, "stationroom.js:22 path"},
{(const void*)w7348, "stationroom.js:47 function"},
{(const void*)w7374, "roadstop.js:98 roof"},
{(const void*)w7445, "stationlocal.js:23 busker"},
{(const void*)g7515, "stationplays.js:84 function"}, {(const void*)w7515, "stationplays.js:84 function"},
{(const void*)w7722, "stationlife.js:192 behind"},
{(const void*)w7776, "stationlife.js:251 dart"},
{(const void*)w7800, "stationlife.js:256 bucket"},
{(const void*)w7850, "africabeasts.js:5 P8"},
{(const void*)w7947, "carpipes.js:18 nums"},
{(const void*)w7967, "carart.js:1283 PEAK"},
{(const void*)w8026, "roadage.js:53 function"},
{(const void*)w8147, "cloudpaint.js:117 function"},
{(const void*)w8253, "wild.js:11 when"},
{(const void*)w8273, "wild.js:52 umbrella"},
{(const void*)w8412, "light.js:18 rgb2"},
{(const void*)w8423, "light.js:47 function"},
{(const void*)w8477, "roadview.js:87 function"},
{(const void*)w8490, "roadview.js:107 joshua"},
{(const void*)w8511, "roadview.js:124 function"},
{(const void*)w8620, "alpsvillage.js:57 function"},
{(const void*)w8655, "alpsland.js:18 function"},
{(const void*)w8701, "alpsregions.js:28 species"},
{(const void*)f8742, "alpslittles.js:47 r"},
{(const void*)w8821, "nevadaview.js:29 trunk"},
{(const void*)w8894, "nevadaview.js:247 cowboy"},
{(const void*)w8930, "nevadaview.js:282 verse"},
{(const void*)w8977, "nevadaland.js:23 function"},
{(const void*)w9075, "nevadathird.js:4 warm8"},
{(const void*)w9162, "nevadasights.js:92 speedboats"},
{(const void*)w9177, "nevadasights.js:112 sternwheeler"},
{(const void*)f9403, "nevadacity.js:51 c0"},
{(const void*)w9473, "africaplants.js:9 umbrella4"},
{(const void*)w9519, "africaplants.js:32 maize"},
{(const void*)w9629, "africalittles.js:82 boardgame"},
{(const void*)w9671, "africaview.js:29 function"},
{(const void*)w9882, "asiaview.js:50 taro"},
{(const void*)w10023, "asiaplaces.js:17 treefern"},
{(const void*)w10277, "africa.js:32 function"},
{(const void*)w10422, "asia.js:66 species"},
{(const void*)w10476, "floridaview.js:63 either"},
{(const void*)w10551, "floridaview.js:219 lounger"},
{(const void*)w10572, "floridaview.js:241 whale"},
{(const void*)w10637, "floridaplaces.js:7 dark2"},
{(const void*)w10675, "floridaplaces.js:154 newstower"},
{(const void*)w10703, "floridaplaces.js:181 function"},
{(const void*)f10717, "floridaplaces.js:197 edge5"},
{(const void*)w10851, "florida.js:5 night6"},
{(const void*)w10896, "florida.js:89 function"},
{(const void*)w10932, "moonlock.js:37 reach2"},
{(const void*)w10980, "moonstamp.js:54 function"},
{(const void*)f11027, "moontown.js:36 r"},
{(const void*)f11124, "mooncity.js:16 half5"},
{(const void*)w11128, "mooncity.js:16 may"},
{(const void*)f11150, "mooncity.js:127 P14"}, {(const void*)w11150, "mooncity.js:127 P14"},
{(const void*)w11218, "moonlockview.js:73 quadOf"},
{(const void*)w11236, "moonlockview.js:125 function"},
{(const void*)f11252, "moonsights.js:25 x"},
{(const void*)w11324, "dreamview.js:105 deepdish"},
{(const void*)f11329, "dreamview.js:109 H5"},
{(const void*)w11339, "dreamview.js:118 relay"},
{(const void*)w11470, "japankit.js:120 snowOn2"},
{(const void*)w11573, "japanplaces.js:35 dam"},
{(const void*)w11575, "japanplaces.js:36 factoryhall"},
{(const void*)w11743, "japanlittles.js:121 netpile"},
{(const void*)w11808, "japan.js:5 function"},
{(const void*)w11827, "japan.js:35 function"},
{(const void*)f11966, "stop.js:11 d"},
{(const void*)w11971, "backs.js:6 nevada"},
{(const void*)f12116, "moon.js:103 u"},
{(const void*)w12240, "moon.js:176 drop"},
{(const void*)w12356, "loose.js:4 clamp10"},
{(const void*)w12468, "scene.js:100 structures"},
{(const void*)f12571, "scene.js:227 u"},
{(const void*)w12604, "sky.js:35 got"},
{(const void*)w12809, "traffic.js:284 function"},
{(const void*)w13007, "traffic.js:632 function"},
{(const void*)w13054, "eight.js:3 memo"},
{(const void*)w13082, "eight.js:201 bonnet"},
{(const void*)w13087, "eight.js:270 bonnet"},
{(const void*)w13140, "young.js:11 flip2"},
{(const void*)w13183, "young.js:166 front"},
{(const void*)w13201, "young.js:377 draw"},
{(const void*)w13205, "young.js:422 dash"},
{(const void*)w13284, "street.js:266 rear"},
{(const void*)w13304, "street.js:445 front"},
{(const void*)w13404, "cars3.js:36 scales"},
{(const void*)w13413, "cars3.js:96 draw"},
{(const void*)w13539, "hoods.js:32 draw"},
{(const void*)w13541, "hoods.js:36 draw"},
{(const void*)f13555, "hoods.js:57 D9"},
{(const void*)w13624, "maker.js:40 paintSky"},
{(const void*)w13634, "mirror.js:16 home"},
{(const void*)w13669, "herd.js:13 add9"},
{(const void*)w13836, "view.js:64 function"},
{(const void*)w14118, "cars2.js:47 door"},
{(const void*)w14248, "shopthings.js:1 television"},
{(const void*)w14330, "shopthings.js:117 function"},
{(const void*)w14365, "shopwrecks.js:4 things"},
{(const void*)w14487, "scene.js:255 billow2"},
{(const void*)w14550, "scene.js:517 beam"},
{(const void*)w14563, "scene.js:563 fold"},
{(const void*)w14767, "garage.js:40 function"},
{(const void*)w14798, "garage.js:82 labels"},
{(const void*)w14861, "crowd.js:227 often"},
{(const void*)w14968, "surroundlife.js:57 function"},
{(const void*)w14991, "surroundlife.js:82 function"},
{(const void*)w15024, "surroundlife.js:116 function"},
{(const void*)w15035, "surroundlife.js:128 function"},
{(const void*)w15114, "surroundlife.js:206 function"},
{(const void*)w15132, "surroundlife.js:210 function"},
{(const void*)w15154, "surround.js:43 function"},
{(const void*)w15167, "surround.js:56 function"},
{(const void*)w15223, "surround.js:115 function"},
{(const void*)w15262, "surround.js:156 function"},
{(const void*)w15276, "surround.js:164 function"},
{(const void*)w15300, "surround.js:186 near"},
{(const void*)w15309, "surround.js:210 function"},
{(const void*)w15370, "station.js:13 landOf2"},
{(const void*)w15374, "station.js:37 sounding"},
{(const void*)f15476, "station.js:226 filter"},
{(const void*)w15546, "announcer.js:61 function"},
{(const void*)w15579, "stage.js:28 step"},
{(const void*)w15683, "roaddock.js:42 past"},
{(const void*)w15774, "tour.js:172 function"},
{(const void*)w15830, "pad.js:43 code"},
{(const void*)w15910, "career.js:192 function"},
{(const void*)w15944, "career.js:265 beats"},
{(const void*)w16029, "career.js:453 text"},
{(const void*)w16132, "career.js:549 loan"},
{(const void*)w16194, "career.js:641 function"},
{(const void*)w16229, "career.js:872 week"},
{(const void*)w16359, "career.js:955 trap"},
{(const void*)w16450, "shoprudy.js:67 function"},
{(const void*)w16454, "shoprudy.js:68 function"},
{(const void*)w16683, "shopollie.js:136 raised"},
{(const void*)w16700, "shopollie.js:177 function"},
{(const void*)w16703, "shopollie.js:178 function"},
{(const void*)w16717, "shopollie.js:181 function"},
{(const void*)w16770, "shophome.js:1 rest"},
{(const void*)w16828, "shopdrive.js:69 extras2"},
{(const void*)w16890, "shophome.js:92 function"},
{(const void*)w16935, "shophome.js:134 function"},
{(const void*)w16952, "shophome.js:139 function"},
{(const void*)w17005, "shopshed.js:57 function"},
{(const void*)w17119, "shopacts.js:169 function"},
{(const void*)w17149, "shoplife.js:21 at"},
{(const void*)w17316, "shopsound.js:30 function"},
{(const void*)w17327, "shopsound.js:37 function"},
{(const void*)w17366, "shop.js:39 function"},
{(const void*)w17413, "shop.js:90 function"},
{(const void*)w17564, "shopbig.js:57 function"},
{(const void*)w17597, "shopfilm.js:43 car"},
{(const void*)w17613, "firstplaces.js:11 px2"},
{(const void*)w17658, "firstplaces.js:92 function"},
{(const void*)w17696, "firstplaces.js:155 sign"},
{(const void*)w17727, "firstevening.js:45 tap"},
{(const void*)w17808, "firstevening.js:177 function"},
{(const void*)w17829, "tin.js:16 slipsOf"},
{(const void*)w17948, "weekcard.js:34 tarmac2"},
{(const void*)w17984, "weekcard.js:85 function"},
{(const void*)w18031, "weekcard.js:116 live"},
{(const void*)w18123, "weekcard.js:175 function"},
{(const void*)f18136, "weekcard.js:184 eleven"}, {(const void*)w18136, "weekcard.js:184 eleven"},
{(const void*)w18211, "careerview.js:110 function"},
{(const void*)w18225, "careerview.js:137 event_"},
{(const void*)w18229, "careerview.js:138 function"},
{(const void*)w18263, "careerview.js:174 function"},
{(const void*)w18266, "careerview.js:177 function"},
{(const void*)w18331, "careerview.js:242 plain"},
{(const void*)w18338, "careerview.js:250 function"},
{(const void*)w18448, "main.js:245 function"},
{(const void*)w18608, "main.js:389 away2"},
{(const void*)w18613, "main.js:403 tank"},
{(const void*)w18628, "main.js:412 tel"},
{(const void*)w18672, "main.js:438 seen"},
{(const void*)w18724, "main.js:578 state"},
{(const void*)w18727, "main.js:580 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
