#include "game.hpp"
// h4 7363
Value f33(double e_6409, Value w_6395, Value side7_6406, Box* i_6400) { Globals& G = *now_; 
return ({ const Value t308[] = {get(w_6395, NM(72), SITE(230)), Value(((5600.0 + e_6409) + (less(side7_6406, Value(0.0), 1) ? 40.0 : 0.0))), i_6400->v}; call(G.hash_29, undefined, t308, uint32_t(3)); });
}
// limb6 7417
Value f38(Value p_6450, double w_6451, Value col_6452, Value L2_6436) { 
return ({ const Value t386 = L2_6436; ({ const Value t387[] = {listed({Value(0.0), p_6450, Value(w_6451), col_6452})}; invoke(t386, NM(5), SITE(319), t387, uint32_t(1)); }); });
}
// function 7599
Value w53(const Call& c) { (void)c;   const Value col_6528 = c.fn->held_()[0];  Value i_6538 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_6528, i_6538)) / 8.0)) * 8.0))));
}
// function 9812
Value w161(const Call& c) { (void)c;     Value p_7543 = c[0]; 
return element(p_7543, 4.0);
}
// function 16961
Value w302(const Call& c) { (void)c;     Value a2_8587 = c[0]; Value b_8588 = c[1]; 
return Value((num(a2_8587) - num(b_8588)));
}
// pretzel 22321
Value w507(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value c2_9739 = c.fn->held_()[1]; const Value x_9750 = c.fn->held_()[2]; const Value y_9751 = c.fn->held_()[3];   
(void)({ const Value t7013 = ({ const Value t7012[] = {TX(335)}; call(tint4_9742, undefined, t7012, uint32_t(1)); }); set(c2_9739, NM(131), t7013, SITE(4800)); t7013; });
(void)({ const double t7014 = 0.035; set(c2_9739, NM(135), Value(t7014), SITE(4801)); t7014; });
(void)({ const Value t7015 = c2_9739; invoke(t7015, NM(132), SITE(4802), nullptr, uint32_t(0)); });
(void)({ const Value t7016 = c2_9739; ({ const Value t7017[] = {add(x_9750, Value(0.03)), add(y_9751, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_667)}; invoke(t7016, NM(146), SITE(4803), t7017, uint32_t(5)); }); });
(void)({ const Value t7018 = c2_9739; ({ const Value t7019[] = {Value((num(x_9750) - 0.02)), add(y_9751, Value(0.03))}; invoke(t7018, NM(139), SITE(4804), t7019, uint32_t(2)); }); });
(void)({ const Value t7020 = c2_9739; ({ const Value t7021[] = {add(x_9750, Value(0.08)), add(y_9751, Value(0.1))}; invoke(t7020, NM(138), SITE(4805), t7021, uint32_t(2)); }); });
(void)({ const Value t7022 = c2_9739; invoke(t7022, NM(136), SITE(4806), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 24069
Value f631(Value v_10275, Value o_10189) { 
return (truthy(get(o_10189, NM(255), SITE(6143))) ? ({ const Value t9376 = o_10189; ({ const Value t9377[] = {v_10275}; invoke(t9376, NM(255), SITE(6142), t9377, uint32_t(1)); }); }) : v_10275);
}
// function 24259
Value w639(const Call& c) { (void)c;   const Value q2_10190 = c.fn->held_()[0];   
return get(q2_10190, NM(86), SITE(6253));
}
// function 26478
Value w703(const Call& c) { (void)c;     Value v_10939 = c[0]; 
return Value((num(v_10939) * 0.86));
}
// function 26631
Value w722(const Call& c) { (void)c;     Value e_11021 = c[0]; Value g_11022 = c[1]; 
return Value(({ Value t11793 = element(g_11022, 0.0); (num(t11793) - num(element(e_11021, 0.0))); }));
}
// far6 27461
Value f768(Value X_11304, Value i_11277) { Globals& G = *now_; 
double d_11305 = std::fabs((num(X_11304) - num(get(i_11277, NM(81), SITE(7960)))));
return ({ const Value t12336[] = {Value(G.KERB2_906), Value(Jmin(28.1, num(({ Value t12339 = ({ const Value t12337[] = {Value(d_11305)}; call(G.laneZ2_905, undefined, t12337, uint32_t(1)); }); add(t12339, ({ const Value t12338[] = {Value(d_11305)}; call(G.inner_820, undefined, t12338, uint32_t(1)); })); })))), ({ const Value t12340[] = {Value(d_11305), Value(44.0), Value(78.0)}; call(G.ease_28, undefined, t12340, uint32_t(3)); })}; call(G.mix_26, undefined, t12336, uint32_t(3)); });
}
Value w768(const Call& c) { (void)c; const Value i_11277 = c.fn->held_()[0]; return Value(f768(c[0], i_11277)); }
// tree 27603
Value f803(Value K_11414, Value B8_11415, Value name_11416, Value x_11417, Value h4_11418, Value n3_11419) { Globals& G = *now_; 
const Value t12538 = K_11414; needObject(t12538); Value c2_11420 = get(t12538, NM(99), SITE(8061)); Value css11_11421 = get(t12538, NM(188), SITE(8062)); Value mixc12_11422 = get(t12538, NM(189), SITE(8063)); Value L2_11423 = get(t12538, NM(190), SITE(8064)); Value land_11424 = get(t12538, NM(62), SITE(8065)); double T4_11425 = (num(h4_11418) * num(get(B8_11415, NM(191), SITE(8066)))); Value l_11426 = ({ const Value t12541 = ({ const bool t12540 = (T4_11425 > 40.0); !t12540 ? Value(t12540) : ({ Value t12539 = get(K_11414, NM(239), SITE(8067)); element(t12539, add(name_11416, TX(89))); }); }); truthy(t12541) ? t12541 : element(get(K_11414, NM(239), SITE(8068)), name_11416); }); Value g_11427 = element(l_11426, Jmod(num(n3_11419), num(lengthOf(l_11426, SITE(8069))))); Value X_11428 = ({ const Value t12542 = B8_11415; ({ const Value t12543[] = {x_11417}; invoke(t12542, NM(76), SITE(8070), t12543, uint32_t(1)); }); }); Value Y_11429 = ({ const Value t12544 = B8_11415; ({ const Value t12545[] = {Value(0.0), x_11417}; invoke(t12544, NM(198), SITE(8071), t12545, uint32_t(2)); }); }); Value gold_11430 = ({ Value t12547; t12547 = ({ const Value t12548 = get(land_11424, NM(864), SITE(8072)); if (t12548.none()) goto L12546; element(t12548, name_11416); }); L12546: t12547; }); Value stem2_11433 = ({ const Value t12556 = ({ const Value t12555 = ({ Value t12550; t12550 = ({ const Value t12551 = get(get(get(K_11414, NM(90), SITE(8073)), NM(62), SITE(8074)), NM(865), SITE(8075)); if (t12551.none()) goto L12549; element(t12551, name_11416); }); L12549: t12550; }); truthy(t12555) ? t12555 : ({ Value t12553; t12553 = ({ const Value t12554 = get(get(get(K_11414, NM(90), SITE(8076)), NM(62), SITE(8077)), NM(866), SITE(8078)); if (t12554.none()) goto L12552; element(t12554, name_11416); }); L12552: t12553; }); }); truthy(t12556) ? t12556 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12557 = gold_11430; !truthy(t12557) ? t12557 : Value(less(get(K_11414, NM(240), SITE(8079)), Value(0.5), 1)); }))) {
{
Value wood4_11445 = f805(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_11421, L2_11423, mixc12_11422); Value q2_11446 = ({ Value t12558 = get(get(K_11414, NM(239), SITE(8080)), NM(240), SITE(8081)); element(t12558, Jmod(num(n3_11419), num(lengthOf(get(get(K_11414, NM(239), SITE(8082)), NM(240), SITE(8083)), SITE(8084))))); });
for (Walk t12559(listed({Value(0.0), Value(1.0)})); t12559.next();) { Value pass2_11447 = t12559.now();
{
(void)({ const Value t12560 = c2_11420; invoke(t12560, NM(132), SITE(8085), nullptr, uint32_t(0)); });
for (Walk t12561(q2_11446); t12561.next();) { const Value t12562 = listOf(t12561.now()); Value a2_11448 = element(t12562, 0.0); Value b_11449 = element(t12562, 1.0); Value e_11450 = element(t12562, 2.0); Value f3_11451 = element(t12562, 3.0); Value deep4_11452 = element(t12562, 4.0);
{
if (!equal(Value((less(deep4_11452, Value(2.0), 1) ? 0.0 : 1.0)), pass2_11447)) {
continue;
}
(void)({ const Value t12563 = c2_11420; ({ const Value t12564[] = {add(X_11428, Value((num(a2_11448) * T4_11425))), Value((num(Y_11429) - (num(b_11449) * T4_11425)))}; invoke(t12563, NM(139), SITE(8086), t12564, uint32_t(2)); }); });
(void)({ const Value t12565 = c2_11420; ({ const Value t12566[] = {add(X_11428, Value((num(e_11450) * T4_11425))), Value((num(Y_11429) - (num(f3_11451) * T4_11425)))}; invoke(t12565, NM(138), SITE(8087), t12566, uint32_t(2)); }); });
}
}
(void)({ const Value t12567 = TX(70); set(c2_11420, NM(130), t12567, SITE(8088)); t12567; });
(void)({ const Value t12568 = wood4_11445; set(c2_11420, NM(131), t12568, SITE(8089)); t12568; });
(void)({ const Value t12571 = (truthy(pass2_11447) ? ({ const Value t12569[] = {Value((T4_11425 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_25, undefined, t12569, uint32_t(3)); }) : ({ const Value t12570[] = {Value((T4_11425 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_25, undefined, t12570, uint32_t(3)); })); set(c2_11420, NM(135), t12571, SITE(8090)); t12571; });
(void)({ const Value t12572 = c2_11420; invoke(t12572, NM(136), SITE(8091), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12573 = c2_11420; invoke(t12573, NM(132), SITE(8092), nullptr, uint32_t(0)); });
(void)({ const Value t12574 = q2_11446; ({ const Value t12575[] = {Value(function(w806, "", 2, {c2_11420, X_11428, Value(T4_11425), Y_11429}, 2))}; invoke(t12574, NM(12), SITE(8093), t12575, uint32_t(1)); }); });
(void)({ const Value t12577 = ({ const Value t12576[] = {Value((T4_11425 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t12576, uint32_t(3)); }); set(c2_11420, NM(135), t12577, SITE(8094)); t12577; });
(void)({ const Value t12578 = c2_11420; invoke(t12578, NM(136), SITE(8095), nullptr, uint32_t(0)); });
(void)({ const Value t12579 = TX(647); set(c2_11420, NM(130), t12579, SITE(8096)); t12579; });
return undefined;
}
}
Value leaf4_11434 = ({ const Value t12581 = ({ const Value t12580 = element(get(land_11424, NM(841), SITE(8097)), name_11416); truthy(t12580) ? t12580 : get(get(land_11424, NM(841), SITE(8098)), NM(40), SITE(8099)); }); truthy(t12581) ? t12581 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_11430)) {
(void)(leaf4_11434 = ({ const Value t12582[] = {leaf4_11434, gold_11430, Value((0.5 * num(get(K_11414, NM(244), SITE(8100)))))}; call(mixc12_11422, undefined, t12582, uint32_t(3)); }));
}
Value paint4_11435 = f804(({ const Value t12583 = K_11414; ({ const Value t12584[] = {({ const Value t12585 = L2_11423; ({ const Value t12586[] = {leaf4_11434}; invoke(t12585, NM(229), SITE(8101), t12586, uint32_t(1)); }); }), Value(0.45)}; invoke(t12583, NM(245), SITE(8102), t12584, uint32_t(2)); }); }), mixc12_11422, L2_11423);
(void)f807(listed({g_11427}), paint4_11435, MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421);
if (truthy(({ const bool t12587 = less(get(K_11414, NM(300), SITE(8103)), Value(0.2), 1); !t12587 ? Value(t12587) : get(g_11427, NM(201), SITE(8104)); }))) {
(void)({ Value t12590 = get(g_11427, NM(201), SITE(8105)); Value t12591 = ({ const Value t12588[] = {get(L2_11423, NM(62), SITE(8106)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12589 = (0.2 + (0.16 * num(get(L2_11423, NM(291), SITE(8107))))); (t12589 + (0.64 * num(get(L2_11423, NM(223), SITE(8108))))); }))}; call(mixc12_11422, undefined, t12588, uint32_t(3)); }); f807(t12590, t12591, (0.85 * num(get(K_11414, NM(300), SITE(8109)))), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
}
(void)({ Value t12598 = ({ const Value t12595 = get(g_11427, NM(583), SITE(8110)); truthy(t12595) ? t12595 : (truthy(get(g_11427, NM(185), SITE(8112))) ? listed({get(g_11427, NM(185), SITE(8111))}) : (less(({ const Value t12594[] = {g_11427}; call(G.low2_909, undefined, t12594, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t12592[] = {g_11427}; call(G.low2_909, undefined, t12592, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t12593[] = {g_11427}; call(G.low2_909, undefined, t12593, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f807(t12598, f804(({ const Value t12596 = L2_11423; ({ const Value t12597[] = {stem2_11433}; invoke(t12596, NM(229), SITE(8113), t12597, uint32_t(1)); }); }), mixc12_11422, L2_11423), MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ const Value t12599 = c2_11420; invoke(t12599, NM(132), SITE(8114), nullptr, uint32_t(0)); });
(void)({ const Value t12600 = K_11414; ({ const Value t12601[] = {c2_11420, g_11427, X_11428, Y_11429, Value(T4_11425)}; invoke(t12600, NM(242), SITE(8115), t12601, uint32_t(5)); }); });
(void)({ const Value t12602 = get(K_11414, NM(196), SITE(8116)); set(c2_11420, NM(131), t12602, SITE(8117)); t12602; });
(void)({ const double t12603 = 0.7; set(c2_11420, NM(135), Value(t12603), SITE(8118)); t12603; });
(void)({ const Value t12604 = c2_11420; invoke(t12604, NM(54), SITE(8119), nullptr, uint32_t(0)); });
(void)({ const Value t12605 = c2_11420; const Value t12607 = get(t12605, NM(151), SITE(8120)); const double t12608 = (num(t12607) * 0.35); set(t12605, NM(151), Value(t12608), SITE(8121)); t12608; });
(void)({ const Value t12609 = c2_11420; invoke(t12609, NM(136), SITE(8122), nullptr, uint32_t(0)); });
(void)({ const Value t12610 = c2_11420; invoke(t12610, NM(61), SITE(8123), nullptr, uint32_t(0)); });
Value w_11437 = ({ const Value t12611[] = {name_11416, g_11427}; call(G.workOf_259, undefined, t12611, uint32_t(2)); });
if (!truthy(w_11437)) {
return undefined;
}
double day17_11438 = (0.28 + (0.72 * num(get(L2_11423, NM(223), SITE(8124))))); double k_11439 = (less(get(L2_11423, NM(77), SITE(8125)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_11440 = ({ const Value t12612[] = {Value((0.45 + (0.55 * ({ Value t12614 = get(L2_11423, NM(222), SITE(8126)); Jmax(num(t12614), ({ const double t12613 = (0.7 * num(get(L2_11423, NM(246), SITE(8127)))); truthy(t12613) ? t12613 : 0.0; })); }))))}; call(G.clamp_25, undefined, t12612, uint32_t(1)); }); Value BLACK22_11441 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_11442 = ({ const Value t12615[] = {paint4_11435, ({ const Value t12616[] = {({ const Value t12617 = L2_11423; ({ const Value t12618[] = {leaf4_11434}; invoke(t12617, NM(180), SITE(8128), t12618, uint32_t(1)); }); }), get(L2_11423, NM(207), SITE(8129)), Value(0.22)}; call(mixc12_11422, undefined, t12616, uint32_t(3)); }), Value(0.62)}; call(mixc12_11422, undefined, t12615, uint32_t(3)); });
(void)f807(get(w_11437, NM(182), SITE(8130)), paint4_11435, MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421);
(void)({ Value t12620 = get(w_11437, NM(179), SITE(8131)); f807(t12620, ({ const Value t12619[] = {paint4_11435, BLACK22_11441, Value(0.36)}; call(mixc12_11422, undefined, t12619, uint32_t(3)); }), (0.6 * day17_11438), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12621 = element(get(w_11437, NM(180), SITE(8132)), k_11439); f807(t12621, light4_11442, ((0.72 * day17_11438) * num(sun_11440)), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12622 = element(get(w_11437, NM(181), SITE(8133)), k_11439); f807(t12622, light4_11442, ((0.8 * day17_11438) * num(sun_11440)), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12624 = get(w_11437, NM(183), SITE(8134)); f807(t12624, ({ const Value t12623[] = {paint4_11435, BLACK22_11441, Value(0.72)}; call(mixc12_11422, undefined, t12623, uint32_t(3)); }), (0.6 * day17_11438), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
return undefined;
}
// function 28247
Value w865(const Call& c) { (void)c;     Value a2_11645 = c[0]; 
return ({ const Value t13589 = a2_11645; ({ const Value t13590[] = {TX(711), Value(3.3)}; invoke(t13589, NM(890), SITE(8637), t13590, uint32_t(2)); }); });
}
// function 28307
Value w877(const Call& c) { (void)c;     Value a2_11671 = c[0]; 
return Value(({ const double t13717 = 0.0; set(a2_11671, NM(433), Value(t13717), SITE(8723)); t13717; }));
}
// function 29391
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12032 = c[0]; 
Value a2_12033 = ({ const Value t16128 = S37_12032; ({ const Value t16129[] = {TX(699), TX(35)}; invoke(t16128, NM(888), SITE(10337), t16129, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16130 = a2_12033; ({ const Value t16131[] = {get(S37_12032, NM(0), SITE(10338)), get(S37_12032, NM(74), SITE(10339))}; invoke(t16130, NM(886), SITE(10340), t16131, uint32_t(2)); }); })});
(void)({ const Value t16132 = S37_12032; ({ const Value t16133[] = {({ const Value t16134 = a2_12033; ({ const Value t16135[] = {TX(954), Value(26.0)}; invoke(t16134, NM(890), SITE(10341), t16135, uint32_t(2)); }); })}; invoke(t16132, NM(283), SITE(10342), t16133, uint32_t(1)); }); });
Value l_12034 = Value(array());
{ double i_12035 = 0.0;
for (; (i_12035 < 5.0); (i_12035 = (i_12035 + 1.0))) {
{
Value b_12036 = ({ const Value t16137 = S37_12032; ({ const Value t16138[] = {TX(665), ({ const Value t16139 = S37_12032; ({ const Value t16140[] = {TX(35), TX(32)}; invoke(t16139, NM(887), SITE(10343), t16140, uint32_t(2)); }); })}; invoke(t16137, NM(888), SITE(10344), t16138, uint32_t(2)); }); });
(void)({ const Value t16141 = l_12034; ({ const Value t16142[] = {b_12036}; invoke(t16141, NM(5), SITE(10345), t16142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16143 = b_12036; ({ const Value t16144[] = {({ Value t16146 = get(S37_12032, NM(0), SITE(10346)); add(t16146, Value(({ double t16145 = (truthy(double(i32(i_12035) & i32(1.0))) ? 1.0 : (-1.0)); (t16145 * (0.9 + (double(i32(i_12035) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12032, NM(74), SITE(10347))}; invoke(t16143, NM(886), SITE(10348), t16144, uint32_t(2)); }); })});
(void)({ const double t16147 = 1.0; set(b_12036, NM(85), Value(t16147), SITE(10349)); t16147; });
(void)({ const Value t16148 = S37_12032; ({ const Value t16149[] = {({ const Value t16150 = b_12036; ({ const Value t16151[] = {TX(954), Value((26.0 - (i_12035 * 3.0)))}; invoke(t16150, NM(890), SITE(10350), t16151, uint32_t(2)); }); })}; invoke(t16148, NM(283), SITE(10351), t16149, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16152 = S37_12032; ({ const Value t16153[] = {Value(4.0)}; invoke(t16152, NM(822), SITE(10352), t16153, uint32_t(1)); }); })});
for (Walk t16154(listed({TX(956), TX(955), TX(771)})); t16154.next();) { Value p_12037 = t16154.now();
(void)(co_await Each{({ const Value t16155 = S37_12032; ({ Arr* t16156 = array(1); spread(t16156, ({ const Value t16157 = l_12034; ({ const Value t16158[] = {Value(function(w1052, "", 1, {p_12037}, 2))}; invoke(t16157, NM(41), SITE(10353), t16158, uint32_t(1)); }); })); const Value t16156r = invoke(t16155, NM(232), SITE(10354), t16156->a, uint32_t(t16156->n)); keep(t16156); t16156r; }); })});
}
(void)({ const Value t16159 = S37_12032; ({ const Value t16160[] = {TX(772), Value((-14.0)), a2_12033}; invoke(t16159, NM(870), SITE(10355), t16160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16161 = S37_12032; ({ Arr* t16162 = array(2); t16162->push(({ const Value t16163 = a2_12033; ({ const Value t16164[] = {TX(889), Value(2.0)}; invoke(t16163, NM(890), SITE(10356), t16164, uint32_t(2)); }); })); spread(t16162, ({ const Value t16165 = l_12034; ({ const Value t16166[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16165, NM(41), SITE(10357), t16166, uint32_t(1)); }); })); const Value t16162r = invoke(t16161, NM(232), SITE(10358), t16162->a, uint32_t(t16162->n)); keep(t16162); t16162r; }); })});
(void)(co_await Each{({ const Value t16167 = S37_12032; ({ Arr* t16168 = array(2); t16168->push(({ const Value t16169 = a2_12033; ({ const Value t16170[] = {Value(1.0)}; invoke(t16169, NM(892), SITE(10359), t16170, uint32_t(1)); }); })); spread(t16168, ({ const Value t16171 = l_12034; ({ const Value t16172[] = {Value(function(w1054, "", 1, {}, 2))}; invoke(t16171, NM(41), SITE(10360), t16172, uint32_t(1)); }); })); const Value t16168r = invoke(t16167, NM(232), SITE(10361), t16168->a, uint32_t(t16168->n)); keep(t16168); t16168r; }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30084
Value w1119(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];   
return ({ const bool t17606 = less(get(get(S37_12193, NM(907), SITE(11376)), NM(915), SITE(11377)), Value(0.4), 1); t17606 ? Value(t17606) : get(get(S37_12193, NM(907), SITE(11378)), NM(753), SITE(11379)); });
}
// function 30270
Value w1144(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12246 = c[0]; Value i_12247 = c[1]; 
(void)({ const Value t17997 = TX(564); set(m3_12246, NM(914), t17997, SITE(11671)); t17997; });
(void)({ const double t17998 = 1.0; set(m3_12246, NM(727), Value(t17998), SITE(11672)); t17998; });
if (less(i_12247, Value(3.0), 0)) {
{
(void)({ const double t17999 = (equal(i_12247, Value(1.0)) ? 2.35 : 1.0); set(m3_12246, NM(603), Value(t17999), SITE(11673)); t17999; });
(void)({ const Value t18000 = get(S37_12239, NM(74), SITE(11674)); set(m3_12246, NM(74), t18000, SITE(11675)); t18000; });
}
}
return undefined;
}
// back4 30424
Value f1168(Value S37_12286) { 
return get(S37_12286, NM(508), SITE(11893));
}
Value w1168(const Call& c) { (void)c; const Value S37_12286 = c.fn->held_()[0]; return Value(f1168(S37_12286)); }
// walkies 31862
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12756 = c[0]; Value car3_12757 = c[1]; 
(void)(co_await Each{({ const Value t21206 = S37_12756; ({ const Value t21207[] = {({ const Value t21208 = S37_12756; ({ const Value t21209[] = {Value(2.0), Value(6.0)}; invoke(t21208, NM(86), SITE(13706), t21209, uint32_t(2)); }); })}; invoke(t21206, NM(822), SITE(13707), t21207, uint32_t(1)); }); })});
Value o_12758 = ({ const Value t21210 = car3_12757; ({ const Value t21211[] = {({ const Value t21212 = S37_12756; ({ const Value t21213[] = {TX(867), TX(653), TX(699), TX(652)}; invoke(t21212, NM(887), SITE(13708), t21213, uint32_t(4)); }); }), Value(0.8)}; invoke(t21210, NM(892), SITE(13709), t21211, uint32_t(2)); }); }); Value L2_12759 = get(get(S37_12756, NM(907), SITE(13710)), NM(62), SITE(13711)); Value k_12760 = (truthy(({ const Value t21217 = S37_12756; ({ const Value t21218[] = {Value(0.8)}; invoke(t21217, NM(571), SITE(13713), t21218, uint32_t(1)); }); })) ? ({ const Value t21214[] = {S37_12756}; call(G.breed_941, undefined, t21214, uint32_t(1)); }) : ({ const Value t21215 = S37_12756; ({ const Value t21216[] = {((equal(L2_12759, TX(19)) || equal(L2_12759, TX(12))) ? listed({TX(677), TX(891), TX(701), TX(698)}) : (equal(L2_12759, TX(634)) ? listed({TX(891), TX(698), TX(701), TX(891)}) : (equal(L2_12759, TX(58)) ? listed({TX(1009), TX(891), TX(1010), TX(1011)}) : (equal(L2_12759, TX(10)) ? listed({TX(583), TX(891), TX(1001), TX(698)}) : (equal(L2_12759, TX(11)) ? listed({TX(1002), TX(891), TX(1283), TX(677)}) : listed({TX(677), TX(1009), TX(891)}))))))}; invoke(t21215, NM(887), SITE(13712), t21216, uint32_t(1)); }); })); Value d_12761 = ({ const Value t21219 = S37_12756; ({ const Value t21220[] = {k_12760, o_12758}; invoke(t21219, NM(889), SITE(13714), t21220, uint32_t(2)); }); }); Value spot6_12762 = ({ const Value t21221 = S37_12756; ({ const Value t21222[] = {Value(({ Value t21225 = get(car3_12757, NM(0), SITE(13715)); (num(t21225) - num(({ const Value t21223 = S37_12756; ({ const Value t21224[] = {Value(3.0), Value(7.0)}; invoke(t21223, NM(86), SITE(13716), t21224, uint32_t(2)); }); }))); })), ({ Value t21228 = get(car3_12757, NM(0), SITE(13717)); add(t21228, ({ const Value t21226 = S37_12756; ({ const Value t21227[] = {Value(3.0), Value(7.0)}; invoke(t21226, NM(86), SITE(13718), t21227, uint32_t(2)); }); })); })}; invoke(t21221, NM(887), SITE(13719), t21222, uint32_t(2)); }); }); Value z_12763 = (truthy(({ const Value t21229 = S37_12756; ({ const Value t21230[] = {Value(0.6)}; invoke(t21229, NM(571), SITE(13722), t21230, uint32_t(1)); }); })) ? get(G.Z_938, NM(941), SITE(13720)) : get(G.Z_938, NM(508), SITE(13721)));
if (truthy(({ const Value t21231 = S37_12756; ({ const Value t21232[] = {Value(0.4)}; invoke(t21231, NM(571), SITE(13723), t21232, uint32_t(1)); }); }))) {
(void)({ const Value t21233[] = {S37_12756, d_12761}; call(G.bark_942, undefined, t21233, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21234 = o_12758; ({ const Value t21235[] = {(equal(z_12763, get(G.Z_938, NM(508), SITE(13724))) ? Value((less(spot6_12762, Value(0.0), 0) ? Jmin(num(spot6_12762), (-12.0)) : Jmax(num(spot6_12762), 17.5))) : spot6_12762), z_12763}; invoke(t21234, NM(886), SITE(13725), t21235, uint32_t(2)); }); })});
(void)({ const Value t21236 = TX(46); set(o_12758, NM(84), t21236, SITE(13726)); t21236; });
(void)({ const Value t21237 = TX(46); set(o_12758, NM(10), t21237, SITE(13727)); t21237; });
(void)(co_await Each{({ const Value t21238[] = {S37_12756, d_12761, ({ const Value t21239 = S37_12756; ({ const Value t21240[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21239, NM(887), SITE(13728), t21240, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t21238, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21241[] = {S37_12756, d_12761}; call(G.pee_5343, undefined, t21241, uint32_t(2)); })});
if (truthy(({ const Value t21242 = S37_12756; ({ const Value t21243[] = {Value(0.4)}; invoke(t21242, NM(571), SITE(13729), t21243, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21244[] = {S37_12756, d_12761, Value(1.0)}; call(G.sniff_5342, undefined, t21244, uint32_t(3)); })});
Value p_12764 = (co_await Each{({ const Value t21245[] = {S37_12756, d_12761, Value((truthy(({ const Value t21246 = G.SMALL_940; ({ const Value t21247[] = {k_12760}; invoke(t21246, NM(10), SITE(13730), t21247, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5344, undefined, t21245, uint32_t(3)); })});
(void)({ const Value t21248 = TX(48); set(o_12758, NM(84), t21248, SITE(13731)); t21248; });
(void)({ const Value t21249 = ({ 0.0; undefined; }); set(o_12758, NM(10), t21249, SITE(13732)); t21249; });
(void)(co_await Each{({ const Value t21250[] = {S37_12756, o_12758, p_12764}; call(G.pickup_5345, undefined, t21250, uint32_t(3)); })});
}
}
(void)({ const Value t21251 = TX(48); set(o_12758, NM(84), t21251, SITE(13733)); t21251; });
(void)({ const Value t21252 = ({ 0.0; undefined; }); set(o_12758, NM(10), t21252, SITE(13734)); t21252; });
(void)({ const bool t21253 = false; set(d_12761, NM(891), Value(t21253), SITE(13735)); t21253; });
if (truthy(({ const Value t21254 = S37_12756; ({ const Value t21255[] = {Value(0.35)}; invoke(t21254, NM(571), SITE(13736), t21255, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21256 = o_12758; ({ const Value t21257[] = {add(get(car3_12757, NM(0), SITE(13737)), Value(1.8)), get(car3_12757, NM(77), SITE(13738))}; invoke(t21256, NM(886), SITE(13739), t21257, uint32_t(2)); }); })});
Value b_12765 = ({ const Value t21258 = S37_12756; ({ const Value t21259[] = {TX(813), add(get(o_12758, NM(0), SITE(13740)), Value(0.6)), Value((num(get(o_12758, NM(74), SITE(13741))) - 0.05))}; invoke(t21258, NM(895), SITE(13742), t21259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21260 = o_12758; ({ const Value t21261[] = {TX(328), Value(1.2), made(SHAPE(92), {TX(795)})}; invoke(t21260, NM(890), SITE(13743), t21261, uint32_t(3)); }); })});
(void)({ const bool t21262 = true; set(d_12761, NM(891), Value(t21262), SITE(13744)); t21262; });
(void)(co_await Each{({ const Value t21263 = d_12761; ({ const Value t21264[] = {Value((num(get(b_12765, NM(0), SITE(13745))) - 0.5)), Value((num(get(o_12758, NM(74), SITE(13746))) - 0.06))}; invoke(t21263, NM(886), SITE(13747), t21264, uint32_t(2)); }); })});
(void)({ const double t21265 = 1.0; set(d_12761, NM(85), Value(t21265), SITE(13748)); t21265; });
(void)({ const double t21266 = 0.9; set(d_12761, NM(727), Value(t21266), SITE(13749)); t21266; });
(void)({ const Value t21267 = S37_12756; ({ const Value t21268[] = {TX(894), Value((-26.0)), d_12761}; invoke(t21267, NM(870), SITE(13750), t21268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21269 = o_12758; ({ const Value t21270[] = {TX(743), ({ const Value t21271 = S37_12756; ({ const Value t21272[] = {Value(4.0), Value(8.0)}; invoke(t21271, NM(86), SITE(13751), t21272, uint32_t(2)); }); })}; invoke(t21269, NM(890), SITE(13752), t21270, uint32_t(2)); }); })});
(void)({ const double t21273 = 0.0; set(d_12761, NM(727), Value(t21273), SITE(13753)); t21273; });
(void)({ const bool t21274 = false; set(d_12761, NM(891), Value(t21274), SITE(13754)); t21274; });
(void)({ const bool t21275 = true; set(b_12765, NM(896), Value(t21275), SITE(13755)); t21275; });
}
}
(void)(co_await Each{({ const Value t21276 = car3_12757; ({ const Value t21277[] = {o_12758, Value(0.8)}; invoke(t21276, NM(899), SITE(13756), t21277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33221
Value w1361(const Call& c) { (void)c;     Value a2_12898 = c[0]; 
return ({ const Value t22031 = a2_12898; ({ const Value t22032[] = {TX(712), Value(2.0)}; invoke(t22031, NM(890), SITE(14255), t22032, uint32_t(2)); }); });
}
// function 33222
Value w1362(const Call& c) { (void)c;     Value a2_12899 = c[0]; 
return ({ const Value t22033 = a2_12899; ({ const Value t22034[] = {Value(1.0)}; invoke(t22033, NM(892), SITE(14256), t22034, uint32_t(1)); }); });
}
// bodies 33437
Value f1399(Value L2_13011) { 
if (truthy(({ const bool t22367 = ({ Value t22366 = get(L2_13011, NM(943), SITE(14469)); equal(t22366, get(L2_13011, NM(93), SITE(14470))); }); !t22367 ? Value(t22367) : get(L2_13011, NM(944), SITE(14471)); }))) {
return get(L2_13011, NM(944), SITE(14472));
}
(void)({ const Value t22368 = get(L2_13011, NM(93), SITE(14473)); set(L2_13011, NM(943), t22368, SITE(14474)); t22368; });
Value l_13012 = Value(array());
for (Walk t22369(({ const Value t22370 = L2_13011; invoke(t22370, NM(232), SITE(14475), nullptr, uint32_t(0)); })); t22369.next();) { Value a2_13013 = t22369.now();
{
if (truthy(({ const Value t22374 = ({ const Value t22373 = ({ const Value t22372 = ({ const Value t22371 = get(a2_13013, NM(896), SITE(14476)); truthy(t22371) ? t22371 : get(a2_13013, NM(919), SITE(14477)); }); truthy(t22372) ? t22372 : get(a2_13013, NM(404), SITE(14478)); }); truthy(t22373) ? t22373 : Value(less(get(a2_13013, NM(603), SITE(14479)), Value(0.3), 1)); }); truthy(t22374) ? t22374 : get(a2_13013, NM(945), SITE(14480)); }))) {
continue;
}
Value f3_13014 = f1387(a2_13013);
if (truthy(f3_13014)) {
(void)({ const Value t22375 = l_13012; ({ const Value t22376[] = {made(SHAPE(264), {a2_13013, element(f3_13014, 0.0), element(f3_13014, 1.0)})}; invoke(t22375, NM(5), SITE(14481), t22376, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22380 = get(L2_13011, NM(815), SITE(14482)); !truthy(t22380) ? t22380 : Value(equal(({ Value t22378; t22378 = ({ const Value t22379 = get(L2_13011, NM(897), SITE(14483)); if (t22379.none()) goto L22377; get(t22379, NM(9), SITE(14484)); }); L22377: t22378; }), TX(17))); }))) {
(void)({ const Value t22381 = l_13012; ({ const Value t22382[] = {made(SHAPE(264), {made(SHAPE(265), {Value((({ Value t22383 = get(get(L2_13011, NM(815), SITE(14485)), NM(0), SITE(14486)); (num(t22383) - (num(get(get(L2_13011, NM(815), SITE(14487)), NM(11), SITE(14488))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22381, NM(5), SITE(14489), t22382, uint32_t(1)); }); });
}
return ({ const Value t22384 = l_13012; set(L2_13011, NM(944), t22384, SITE(14490)); t22384; });
}
// curve6 40745
Value f1500(Value pts3_13914, Value loop2_13915, Value go4_13864, Value p_13854) { 
Value n3_13916 = lengthOf(pts3_13914, SITE(16021));
if (!truthy(n3_13916)) {
return undefined;
}
Value m3_13918 = (truthy(loop2_13915) ? n3_13916 : Value((num(n3_13916) - 1.0)));

Value s2_13920 = element(pts3_13914, 0.0);
if (truthy(({ const Value t24380 = loop2_13915; !truthy(t24380) ? t24380 : get(s2_13920, NM(97), SITE(16022)); }))) {
{
Value e_13928 = f1501((num(n3_13916) - 1.0), loop2_13915, pts3_13914, n3_13916); double f3_13929 = ({ double t24383 = ({ Value t24381 = get(s2_13920, NM(33), SITE(16023)); (num(t24381) - num(get(e_13928, NM(33), SITE(16024)))); }); std::atan2(t24383, ({ Value t24382 = get(s2_13920, NM(0), SITE(16025)); (num(t24382) - num(get(e_13928, NM(0), SITE(16026)))); })); }); double g_13930 = (({ double t24386 = ({ Value t24384 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(33), SITE(16027)); (num(t24384) - num(get(s2_13920, NM(33), SITE(16028)))); }); std::atan2(t24386, ({ Value t24385 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(0), SITE(16029)); (num(t24385) - num(get(s2_13920, NM(0), SITE(16030)))); })); }) - f3_13929);
(void)({ Arr* t24387 = array(1); spread(t24387, ({ Value t24396 = f1501(1.0, loop2_13915, pts3_13914, n3_13916); f1502(s2_13920, t24396, ({ double t24394 = (num(get(s2_13920, NM(97), SITE(16031))) * std::fabs(std::tan((std::atan2(std::sin(g_13930), std::cos(g_13930)) / 2.0)))); double t24395 = (0.5 * ({ double t24390 = ({ Value t24388 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(0), SITE(16032)); (num(t24388) - num(get(s2_13920, NM(0), SITE(16033)))); }); Jhypot(t24390, ({ Value t24389 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(33), SITE(16034)); (num(t24389) - num(get(s2_13920, NM(33), SITE(16035)))); })); })); Jmin(Jmin(t24394, t24395), (0.5 * ({ double t24393 = ({ Value t24391 = get(e_13928, NM(0), SITE(16036)); (num(t24391) - num(get(s2_13920, NM(0), SITE(16037)))); }); Jhypot(t24393, ({ Value t24392 = get(e_13928, NM(33), SITE(16038)); (num(t24392) - num(get(s2_13920, NM(33), SITE(16039)))); })); }))); })); })); const Value t24387r = call(go4_13864, undefined, t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; });
}
} else {
(void)({ const Value t24397[] = {get(s2_13920, NM(0), SITE(16040)), get(s2_13920, NM(33), SITE(16041))}; call(go4_13864, undefined, t24397, uint32_t(2)); });
}
double i_13921 = 0.0;
if (truthy(({ const Value t24401 = ({ const Value t24398 = loop2_13915; !truthy(t24398) ? t24398 : Value(!truthy(get(s2_13920, NM(99), SITE(16042)))); }); !truthy(t24401) ? t24401 : Value(!truthy(({ const Value t24399 = pts3_13914; ({ const Value t24400[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t24399, NM(8), SITE(16043), t24400, uint32_t(1)); }); }))); }))) {
{
(void)f1493(p_13854, ({ Arr* t24402 = array(2); spread(t24402, pts3_13914); t24402->push(s2_13920); Value{t24402}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24403 = loop2_13915; !truthy(t24403) ? t24403 : Value(!truthy(get(s2_13920, NM(99), SITE(16044)))); }))) {
{
while (!truthy(get(element(pts3_13914, i_13921), NM(99), SITE(16045)))) {
(i_13921 = (i_13921 + 1.0));
}
(void)({ const Value t24404 = p_13854; ({ const Value t24405[] = {get(element(pts3_13914, i_13921), NM(0), SITE(16046)), get(element(pts3_13914, i_13921), NM(33), SITE(16047))}; invoke(t24404, NM(139), SITE(16048), t24405, uint32_t(2)); }); });
}
}
{ Value e_13932 = add(Value(i_13921), m3_13918);
for (; less(Value(i_13921), e_13932, 0); ) {
{
Value a2_13933 = f1501(i_13921, loop2_13915, pts3_13914, n3_13916); Value b_13934 = f1501((i_13921 + 1.0), loop2_13915, pts3_13914, n3_13916); Value nxt_13935 = (truthy(({ const Value t24407 = loop2_13915; truthy(t24407) ? t24407 : Value(less(Value((i_13921 + 2.0)), n3_13916, 0)); })) ? f1501((i_13921 + 2.0), loop2_13915, pts3_13914, n3_13916) : null);
if (truthy(get(b_13934, NM(169), SITE(16049)))) {
{
(void)f1494(p_13854, a2_13933, b_13934);
(i_13921 = (i_13921 + 1.0));
continue;
}
}
if (truthy(({ const Value t24408 = get(a2_13933, NM(99), SITE(16050)); !truthy(t24408) ? t24408 : get(b_13934, NM(99), SITE(16051)); }))) {
{
if (truthy(({ const Value t24409 = get(b_13934, NM(97), SITE(16052)); !truthy(t24409) ? t24409 : nxt_13935; }))) {
{
double f3_13937 = ({ double t24412 = ({ Value t24410 = get(b_13934, NM(33), SITE(16053)); (num(t24410) - num(get(a2_13933, NM(33), SITE(16054)))); }); std::atan2(t24412, ({ Value t24411 = get(b_13934, NM(0), SITE(16055)); (num(t24411) - num(get(a2_13933, NM(0), SITE(16056)))); })); });
double g_13938 = (({ double t24415 = ({ Value t24413 = get(nxt_13935, NM(33), SITE(16057)); (num(t24413) - num(get(b_13934, NM(33), SITE(16058)))); }); std::atan2(t24415, ({ Value t24414 = get(nxt_13935, NM(0), SITE(16059)); (num(t24414) - num(get(b_13934, NM(0), SITE(16060)))); })); }) - f3_13937);
(void)(g_13938 = ({ double t24416 = std::sin(g_13938); std::atan2(t24416, std::cos(g_13938)); }));
double m4_13939 = ({ double t24424 = ({ Value t24417 = get(b_13934, NM(97), SITE(16061)); (num(t24417) * std::fabs(std::tan((g_13938 / 2.0)))); }); double t24425 = (0.5 * ({ double t24420 = ({ Value t24418 = get(b_13934, NM(0), SITE(16062)); (num(t24418) - num(get(a2_13933, NM(0), SITE(16063)))); }); Jhypot(t24420, ({ Value t24419 = get(b_13934, NM(33), SITE(16064)); (num(t24419) - num(get(a2_13933, NM(33), SITE(16065)))); })); })); Jmin(Jmin(t24424, t24425), (0.5 * ({ double t24423 = ({ Value t24421 = get(nxt_13935, NM(0), SITE(16066)); (num(t24421) - num(get(b_13934, NM(0), SITE(16067)))); }); Jhypot(t24423, ({ Value t24422 = get(nxt_13935, NM(33), SITE(16068)); (num(t24422) - num(get(b_13934, NM(33), SITE(16069)))); })); }))); }); const Value t24426 = listOf(f1502(b_13934, a2_13933, m4_13939)); Value x_13940 = element(t24426, 0.0); Value y_13941 = element(t24426, 1.0); const Value t24427 = listOf(f1502(b_13934, nxt_13935, m4_13939)); Value u_13942 = element(t24427, 0.0); Value v_13943 = element(t24427, 1.0);
(void)({ const Value t24428 = p_13854; ({ const Value t24429[] = {x_13940, y_13941}; invoke(t24428, NM(138), SITE(16070), t24429, uint32_t(2)); }); });
(void)({ Value t24430 = made(SHAPE(70), {x_13940, y_13941}); f1494(p_13854, t24430, made(SHAPE(287), {u_13942, v_13943, Value(std::tan((g_13938 / 4.0)))})); });
}
} else {
(void)({ const Value t24431 = p_13854; ({ const Value t24432[] = {get(b_13934, NM(0), SITE(16071)), get(b_13934, NM(33), SITE(16072))}; invoke(t24431, NM(138), SITE(16073), t24432, uint32_t(2)); }); });
}
(i_13921 = (i_13921 + 1.0));
continue;
}
}
Value run10_13936 = listed({a2_13933});
do {
(void)({ const Value t24433 = run10_13936; ({ const Value t24434[] = {f1501((i_13921 = (i_13921 + 1.0)), loop2_13915, pts3_13914, n3_13916)}; invoke(t24433, NM(5), SITE(16074), t24434, uint32_t(1)); }); });
} while ((less(Value(i_13921), e_13932, 0) && !truthy(get(f1501(i_13921, loop2_13915, pts3_13914, n3_13916), NM(99), SITE(16075)))));
(void)f1493(p_13854, run10_13936, undefined);
}
} }
return undefined;
}
// function 41129
Value w1535(const Call& c) { (void)c;   const Value b_14180 = c.fn->held_()[0]; const Value c2_14181 = c.fn->held_()[1]; const Value a2_14179 = c.fn->held_()[2]; const double t_14178 = num(c.fn->held_()[3]); const Value d_14182 = c.fn->held_()[4];  Value j_14183 = c[0]; 
return Value((0.5 * ({ double t24856 = ({ double t24852 = ({ double t24848 = (2.0 * num(element(b_14180, j_14183))); (t24848 + (({ Value t24847 = element(c2_14181, j_14183); (num(t24847) - num(element(a2_14179, j_14183))); }) * t_14178)); }); (t24852 + ((({ double t24851 = ({ double t24850 = ({ double t24849 = (2.0 * num(element(a2_14179, j_14183))); (t24849 - (5.0 * num(element(b_14180, j_14183)))); }); (t24850 + (4.0 * num(element(c2_14181, j_14183)))); }); (t24851 - num(element(d_14182, j_14183))); }) * t_14178) * t_14178)); }); (t24856 + (num(({ double t24855 = ({ double t24854 = ({ double t24853 = (3.0 * num(element(b_14180, j_14183))); (t24853 - num(element(a2_14179, j_14183))); }); (t24854 - (3.0 * num(element(c2_14181, j_14183)))); }); add(Value(t24855), element(d_14182, j_14183)); })) * Jpow(t_14178, 3.0))); })));
}
// spot6 45728
Value f1791(Value r_16224, double gen_16225, Value stay_16208, Value STILL_16211, Value da_16210, Value dz_16195, Value H5_16202) { Globals& G = *now_; if (missing(gen_16225)) gen_16225 = 0.0; 
if (truthy(({ const bool t29222 = !truthy(stay_16208); t29222 ? Value(t29222) : get(r_16224, NM(1172), SITE(19054)); }))) {
{
(void)({ const Value t29223 = get(r_16224, NM(74), SITE(19055)); set(STILL_16211, NM(585), t29223, SITE(19056)); t29223; });
(void)({ const double t29225 = (num(da_16210) * num(add(({ const Value t29224 = get(r_16224, NM(74), SITE(19057)); truthy(t29224) ? t29224 : Value(0.0); }), dz_16195))); set(STILL_16211, NM(80), Value(t29225), SITE(19058)); t29225; });
return STILL_16211;
}
}
double span6_16226 = (num(get(r_16224, NM(74), SITE(19059))) * 0.5); Value u_16227 = ({ double t29229 = ({ double t29227 = (num(({ Value t29226 = get(stay_16208, NM(1204), SITE(19060)); add(t29226, element(get(H5_16202, NM(1197), SITE(19061)), 2.0)); })) / span6_16226); (t29227 + (num(get(r_16224, NM(1192), SITE(19062))) * 0.618)); }); add(Value(t29229), ({ const Value t29228[] = {get(H5_16202, NM(72), SITE(19063)), Value(3150.0)}; call(G.hash_29, undefined, t29228, uint32_t(2)); })); }); double n3_16228 = (std::floor(num(u_16227)) + gen_16225); double p_16229 = (num(u_16227) - n3_16228); double Z5_16230 = (num(get(r_16224, NM(74), SITE(19064))) * (1.25 - (0.5 * p_16229))); double key7_16231 = ((num(get(r_16224, NM(1192), SITE(19065))) * 4.0) + double(i32(n3_16228) & i32(3.0)));
Value q2_16232 = ({ const Value t29230 = get(stay_16208, NM(573), SITE(19066)); ({ const Value t29231[] = {Value(key7_16231)}; invoke(t29230, NM(147), SITE(19067), t29231, uint32_t(1)); }); });
if ((!truthy(q2_16232) || !equal(get(q2_16232, NM(86), SITE(19068)), Value(n3_16228)))) {
(void)({ const Value t29232 = get(stay_16208, NM(573), SITE(19069)); ({ const Value t29233[] = {Value(key7_16231), (q2_16232 = made(SHAPE(314), {Value(n3_16228), Value(Z5_16230), Value(0.0), Value(span6_16226)}))}; invoke(t29232, NM(150), SITE(19070), t29233, uint32_t(2)); }); });
}
if (!equal(get(q2_16232, NM(585), SITE(19071)), Value(Z5_16230))) {
{
(void)({ const Value t29234 = q2_16232; const Value t29236 = get(t29234, NM(1205), SITE(19072)); const Value t29237 = add(t29236, Value((num(da_16210) * (num(get(q2_16232, NM(585), SITE(19073))) - Z5_16230)))); set(t29234, NM(1205), t29237, SITE(19074)); t29237; });
(void)({ const double t29238 = Z5_16230; set(q2_16232, NM(585), Value(t29238), SITE(19075)); t29238; });
}
}
(void)({ Value t29241 = q2_16232; ({ const Value t29240 = ({ Value t29239 = get(q2_16232, NM(1205), SITE(19076)); add(t29239, Value((num(da_16210) * num(add(Value(Z5_16230), dz_16195))))); }); set(t29241, NM(80), t29240, SITE(19077)); t29240; }); });
(void)({ const double t29242 = p_16229; set(q2_16232, NM(571), Value(t29242), SITE(19078)); t29242; });
return q2_16232;
}
// one7 45840
Value f1800(Value q2_16334, Value n3_16335, Value z_16301, Value f3_16194, Value dz_16195, Value r_16296, double id_16320, double seed2_16321, Value stay_16208, Value X_16318, double m3_16302, Value carX_16201, double at11_16315, double dr_16306, Value s2_16196, double come_16319, Value yh_16193, Value box10_16190, double soon2_16213, Value right_16191, Value here3_16199, double clear_16206, Value L2_16189, Value H5_16202, Value K_16187, Value cx_16204, Value rain2_16207, Box* SPOT2_16222, Box* drawn_16217, Value time_16198, Value c2_16188) { 
Value Z5_16336 = add(z_16301, element(q2_16334, 2.0)); double M6_16337 = (num(f3_16194) / num(add(Z5_16336, dz_16195)));
(void)({ Value t29332 = element(q2_16334, 0.0); double t29333 = (id_16320 + (num(add(n3_16335, Value(1.0))) * 100000000.0)); double t29334 = (seed2_16321 + (17.0 * num(add(n3_16335, Value(1.0))))); Value t29335 = (truthy(stay_16208) ? add(X_16318, Value((num(element(q2_16334, 1.0)) * m3_16302))) : add(carX_16201, Value((((num(add(Value(at11_16315), element(q2_16334, 1.0))) - dr_16306) - num(s2_16196)) * M6_16337)))); Value t29336 = element(q2_16334, 3.0); Value t29337 = element(q2_16334, 4.0); Value t29338 = element(q2_16334, 5.0); f1797(r_16296, t29332, t29333, t29334, Z5_16336, M6_16337, t29335, t29336, t29337, t29338, come_16319, Value(({ Value t29331 = element(q2_16334, 6.0); (num(t29331) * num(get(r_16296, NM(1201), SITE(19153)))); })), undefined, undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
return undefined;
}
// function 48812
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16839 = c[0]; Value p_16840 = c[1]; 
return ({ const Value t30266[] = {L2_16621, get(L2_16621, NM(68), SITE(19534)), Value((num(r_16839) * 0.97)), p_16840}; call(G.window__1353, undefined, t30266, uint32_t(4)); });
}
// to 50843
Value f1908(double u_17655, double v2_17656, Value X_17649, double l_17651, Value x02_17644, Box* SP_17188, double N8_17643, Box* c2_17093, Box* Y_17245, Box* i_17646) { Globals& G = *now_; 
Value x_17657 = add(X_17649, Value((l_17651 * u_17655))); Value j2_17658 = ({ const Value t32666[] = {Value(({ double t32667 = (num(x_17657) - num(x02_17644)); (t32667 / num(SP_17188->v)); })), Value(0.0), Value((N8_17643 - 1.001))}; call(G.clamp_25, undefined, t32666, uint32_t(3)); }); double a2_17659 = std::floor(num(j2_17658));
(void)({ const Value t32668 = c2_17093->v; ({ const Value t32669[] = {x_17657, Value(({ Value t32671 = add(element(Y_17245->v, i_17646->v), Value((l_17651 * v2_17656))); Jmax(num(t32671), num(add(({ const Value t32670[] = {element(Y_17245->v, a2_17659), element(Y_17245->v, (a2_17659 + 1.0)), Value((num(j2_17658) - a2_17659))}; call(G.mix_26, undefined, t32670, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t32668, NM(138), SITE(21195), t32669, uint32_t(2)); }); });
return undefined;
}
// guards 52600
Value f2020(Value world_17095, Box* land_17111, Box* X02_17221, Box* X12_17222, Value rail2_17310, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* along3_17294, Box* L2_17146, Box* pale2_17181, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { 
Value zf_18512 = Value(function(w2021, "zf", 1, {world_17095}, 2));
for (Walk t35210(({ const Value t35211 = get(land_17111->v, NM(77), SITE(22666)); ({ const Value t35212[] = {Value((num(X02_17221->v) - 20.0)), add(X12_17222->v, Value(20.0)), Value((-1.0))}; invoke(t35211, NM(1423), SITE(22667), t35212, uint32_t(3)); }); })); t35210.next();) { Value g_18515 = t35210.now();
if (truthy(get(g_18515, NM(9), SITE(22668)))) { (void)f2022(g_18515, zf_18512, X02_17221, X12_17222, f3_17114, dz_17106, smear_17187, PX_17125, PY_17126, world_17095, c2_17093, along3_17294, L2_17146, carX_17120, s2_17116, yh_17122, H0_17119);
 } else { (void)({ Value t35213 = get(g_18515, NM(100), SITE(22669)); Value t35214 = get(g_18515, NM(169), SITE(22670)); f2034(t35213, t35214, zf_18512, Value(0.75), Value(1.0), get(g_18515, NM(603), SITE(22671)), X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119); });
 }
}
return undefined;
}
// climb 53237
double f2083(double z_18901, Box* PY_17126, Value world_17095, Value X3_18895, Value H02_18896, Box* PX_17125, Value X_18893, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106, Box* carX_17120, Box* s2_17116) { 
return ({ double t36319 = ({ double t36317 = f2095(({ const Value t36315 = world_17095; ({ const Value t36316[] = {X3_18895}; invoke(t36315, NM(338), SITE(23323), t36316, uint32_t(1)); }); }), Value(z_18901), yh_17122, H0_17119, f3_17114, dz_17106); (t36317 - f2095(H02_18896, Value(z_18901), yh_17122, H0_17119, f3_17114, dz_17106)); }); std::atan2(t36319, ({ Value t36318 = f2094(X3_18895, Value(z_18901), carX_17120, s2_17116, f3_17114, dz_17106); (num(t36318) - num(f2094(X_18893, Value(z_18901), carX_17120, s2_17116, f3_17114, dz_17106))); })); });
}
// orb 50013
Value f2136(Value o_19194, double r_19195, Value moon3_19196, Value turn5_19169, Value box10_17094, Box* k_17113, Box* here3_17117, Box* L2_17146, Value world_17095, Box* sunEl_17129, Box* c2_17093, Box* view10_17127, Value st4_17096, Box* w_17098, Box* f3_17114, Value cx_19168, Box* yh_17122, Box* RG_17107, Box* ra_17141, Box* rt_17143, Box* rb_17142) { Globals& G = *now_; 
Value p_19197 = ({ Value t36807 = get(o_19194, NM(293), SITE(23568)); f2134(t36807, ({ Value t36806 = get(o_19194, NM(290), SITE(23569)); add(t36806, Value(({ double t36805 = (1.7 * G.RAD7_1376); (t36805 * (1.0 - num(({ const Value t36803[] = {Value(({ Value t36804 = get(o_19194, NM(290), SITE(23570)); (num(t36804) / G.RAD7_1376); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t36803, uint32_t(3)); })))); }))); }), view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122); });
if (((!truthy(p_19197) || less(get(o_19194, NM(290), SITE(23571)), Value((-0.06)), 0)) || ({ Value t36809 = element(p_19197, 1.0); less(t36809, Value(({ Value t36808 = get(box10_17094, NM(33), SITE(23572)); (num(t36808) - Jmax((9.0 * r_19195), ((118.0 * num(k_17113->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t36810 = listOf(p_19197); Value X_19198 = element(t36810, 0.0); Value Y2_19199 = element(t36810, 1.0); double a2_19200 = ({ double t36818 = ({ double t36815 = ({ double t36813 = (truthy(moon3_19196) ? (1.0 - num(({ const Value t36811[] = {get(here3_17117->v, NM(159), SITE(23573)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t36811, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17117->v, NM(159), SITE(23574)))))); (t36813 * num((truthy(moon3_19196) ? ({ const Value t36812[] = {Value(0.4), Value(1.0), get(L2_17146->v, NM(292), SITE(23575))}; call(G.mix_26, undefined, t36812, uint32_t(3)); }) : Value(1.0)))); }); (t36815 * (1.0 - num(({ const Value t36814[] = {get(L2_17146->v, NM(1154), SITE(23576)), Value((truthy(moon3_19196) ? 0.1 : 0.35)), Value((truthy(moon3_19196) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t36814, uint32_t(3)); })))); }); (t36818 * (truthy(get(get(world_17095, NM(62), SITE(23578)), NM(98), SITE(23579))) ? (1.0 - ({ Value t36817 = f2099(TX(1621), RG_17107, ra_17141, rt_17143, rb_17142); (num(t36817) * num(({ const Value t36816[] = {Value((-num(get(o_19194, NM(290), SITE(23577))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t36816, uint32_t(3)); }))); })) : 1.0)); }); double low9_19201 = (1.0 - num(({ const Value t36819[] = {get(o_19194, NM(290), SITE(23580)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t36819, uint32_t(3)); })));
if (!truthy(moon3_19196)) {
{
double R3_19204 = ({ double t36821 = ((118.0 * num(k_17113->v)) / 11.0); (t36821 * num(({ const Value t36820[] = {Value(0.75), Value(1.0), get(L2_17146->v, NM(581), SITE(23581))}; call(G.mix_26, undefined, t36820, uint32_t(3)); }))); }); double A4_19205 = ({ double t36824 = (a2_19200 * num(({ const Value t36822[] = {Value(0.3), Value(0.62), get(L2_17146->v, NM(581), SITE(23582))}; call(G.mix_26, undefined, t36822, uint32_t(3)); }))); (t36824 * num(({ const Value t36823[] = {sunEl_17129->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t36823, uint32_t(3)); }))); }); Value h5_19206 = ({ const Value t36825 = c2_17093->v; ({ const Value t36826[] = {X_19198, Y2_19199, Value(0.0), X_19198, Y2_19199, Value(R3_19204)}; invoke(t36825, NM(236), SITE(23583), t36826, uint32_t(6)); }); }); Value q2_19207 = ({ const Value t36827[] = {get(L2_17146->v, NM(207), SITE(23584)), G.WHITE8_1386, Value((0.35 * num(({ const Value t36828[] = {sunEl_17129->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t36828, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t36827, uint32_t(3)); });
(void)({ const Value t36829 = h5_19206; ({ const Value t36830[] = {Value(0.0), ({ const Value t36831[] = {q2_19207, Value(A4_19205)}; call(G.css_1312, undefined, t36831, uint32_t(2)); })}; invoke(t36829, NM(226), SITE(23585), t36830, uint32_t(2)); }); });
(void)({ const Value t36832 = h5_19206; ({ const Value t36833[] = {Value(0.1), ({ const Value t36834[] = {q2_19207, Value((A4_19205 * 0.62))}; call(G.css_1312, undefined, t36834, uint32_t(2)); })}; invoke(t36832, NM(226), SITE(23586), t36833, uint32_t(2)); }); });
(void)({ const Value t36835 = h5_19206; ({ const Value t36836[] = {Value(0.3), ({ const Value t36837[] = {get(L2_17146->v, NM(207), SITE(23587)), Value((A4_19205 * 0.25))}; call(G.css_1312, undefined, t36837, uint32_t(2)); })}; invoke(t36835, NM(226), SITE(23588), t36836, uint32_t(2)); }); });
(void)({ const Value t36838 = h5_19206; ({ const Value t36839[] = {Value(0.62), ({ const Value t36840[] = {get(L2_17146->v, NM(207), SITE(23589)), Value((A4_19205 * 0.06))}; call(G.css_1312, undefined, t36840, uint32_t(2)); })}; invoke(t36838, NM(226), SITE(23590), t36839, uint32_t(2)); }); });
(void)({ const Value t36841 = h5_19206; ({ const Value t36842[] = {Value(1.0), ({ const Value t36843[] = {get(L2_17146->v, NM(207), SITE(23591)), Value(0.0)}; call(G.css_1312, undefined, t36843, uint32_t(2)); })}; invoke(t36841, NM(226), SITE(23592), t36842, uint32_t(2)); }); });
(void)({ const Value t36844 = h5_19206; set(c2_17093->v, NM(49), t36844, SITE(23593)); t36844; });
(void)({ const Value t36845 = c2_17093->v; ({ const Value t36846[] = {Value((num(X_19198) - R3_19204)), Value((num(Y2_19199) - R3_19204)), Value((2.0 * R3_19204)), Value((2.0 * R3_19204))}; invoke(t36845, NM(235), SITE(23594), t36846, uint32_t(4)); }); });
}
}
Value gl_19202 = ({ const Value t36847 = c2_17093->v; ({ const Value t36848[] = {X_19198, Y2_19199, Value((r_19195 * 0.6)), X_19198, Y2_19199, Value((r_19195 * 9.0))}; invoke(t36847, NM(236), SITE(23595), t36848, uint32_t(6)); }); }); Value col_19203 = (truthy(moon3_19196) ? ({ const Value t36849[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19201)}; call(G.mixc_1313, undefined, t36849, uint32_t(3)); }) : get(L2_17146->v, NM(207), SITE(23596)));
{
double g0_19208 = ((truthy(moon3_19196) ? ({ double t36850 = (0.26 * num(get(L2_17146->v, NM(292), SITE(23597)))); (t36850 * num(get(o_19194, NM(180), SITE(23598)))); }) : 0.2) * a2_19200);
(void)({ const Value t36851 = gl_19202; ({ const Value t36852[] = {Value(0.0), ({ const Value t36853[] = {col_19203, Value(g0_19208)}; call(G.css_1312, undefined, t36853, uint32_t(2)); })}; invoke(t36851, NM(226), SITE(23599), t36852, uint32_t(2)); }); });
if (truthy(moon3_19196)) {
{
(void)({ const Value t36854 = gl_19202; ({ const Value t36855[] = {Value(0.12), ({ const Value t36856[] = {col_19203, Value((g0_19208 * 0.52))}; call(G.css_1312, undefined, t36856, uint32_t(2)); })}; invoke(t36854, NM(226), SITE(23600), t36855, uint32_t(2)); }); });
(void)({ const Value t36857 = gl_19202; ({ const Value t36858[] = {Value(0.3), ({ const Value t36859[] = {col_19203, Value((g0_19208 * 0.22))}; call(G.css_1312, undefined, t36859, uint32_t(2)); })}; invoke(t36857, NM(226), SITE(23601), t36858, uint32_t(2)); }); });
(void)({ const Value t36860 = gl_19202; ({ const Value t36861[] = {Value(0.6), ({ const Value t36862[] = {col_19203, Value((g0_19208 * 0.06))}; call(G.css_1312, undefined, t36862, uint32_t(2)); })}; invoke(t36860, NM(226), SITE(23602), t36861, uint32_t(2)); }); });
}
}
(void)({ const Value t36863 = gl_19202; ({ const Value t36864[] = {Value(1.0), ({ const Value t36865[] = {col_19203, Value(0.0)}; call(G.css_1312, undefined, t36865, uint32_t(2)); })}; invoke(t36863, NM(226), SITE(23603), t36864, uint32_t(2)); }); });
}
(void)({ const Value t36866 = gl_19202; set(c2_17093->v, NM(49), t36866, SITE(23604)); t36866; });
(void)({ const Value t36867 = c2_17093->v; ({ const Value t36868[] = {Value((num(X_19198) - (r_19195 * 9.0))), Value((num(Y2_19199) - (r_19195 * 9.0))), Value((r_19195 * 18.0)), Value((r_19195 * 18.0))}; invoke(t36867, NM(235), SITE(23605), t36868, uint32_t(4)); }); });
(void)({ Value t36871 = c2_17093->v; ({ const Value t36870 = ({ const Value t36869[] = {col_19203, Value((0.95 * a2_19200))}; call(G.css_1312, undefined, t36869, uint32_t(2)); }); set(t36871, NM(49), t36870, SITE(23606)); t36870; }); });
if (!truthy(moon3_19196)) {
{
double seen2_19209 = (a2_19200 * (1.0 - num(({ const Value t36872[] = {get(here3_17117->v, NM(159), SITE(23607)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t36872, uint32_t(3)); }))));
if ((seen2_19209 < 0.01)) {
return undefined;
}
double R3_19210 = (r_19195 * 1.5); Value q2_19211 = ({ const Value t36873 = c2_17093->v; ({ const Value t36874[] = {X_19198, Y2_19199, Value(0.0), X_19198, Y2_19199, Value(R3_19210)}; invoke(t36873, NM(236), SITE(23608), t36874, uint32_t(6)); }); }); Value core_19212 = ({ const Value t36875[] = {get(L2_17146->v, NM(207), SITE(23609)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t36876[] = {Value(0.45), Value(0.95), ({ const Value t36877[] = {sunEl_17129->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t36877, uint32_t(3)); })}; call(G.mix_26, undefined, t36876, uint32_t(3)); })}; call(G.mixc_1313, undefined, t36875, uint32_t(3)); });
(void)({ const Value t36878 = q2_19211; ({ const Value t36879[] = {Value(0.0), ({ const Value t36880[] = {core_19212, Value(seen2_19209)}; call(G.css_1312, undefined, t36880, uint32_t(2)); })}; invoke(t36878, NM(226), SITE(23610), t36879, uint32_t(2)); }); });
(void)({ const Value t36881 = q2_19211; ({ const Value t36882[] = {Value(0.46), ({ const Value t36883[] = {core_19212, Value(seen2_19209)}; call(G.css_1312, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(226), SITE(23611), t36882, uint32_t(2)); }); });
(void)({ const Value t36884 = q2_19211; ({ const Value t36885[] = {Value(0.64), ({ const Value t36886[] = {({ const Value t36887[] = {core_19212, get(L2_17146->v, NM(207), SITE(23612)), Value(0.35)}; call(G.mixc_1313, undefined, t36887, uint32_t(3)); }), Value((0.82 * seen2_19209))}; call(G.css_1312, undefined, t36886, uint32_t(2)); })}; invoke(t36884, NM(226), SITE(23613), t36885, uint32_t(2)); }); });
(void)({ const Value t36888 = q2_19211; ({ const Value t36889[] = {Value(0.8), ({ const Value t36890[] = {get(L2_17146->v, NM(207), SITE(23614)), Value((0.3 * seen2_19209))}; call(G.css_1312, undefined, t36890, uint32_t(2)); })}; invoke(t36888, NM(226), SITE(23615), t36889, uint32_t(2)); }); });
(void)({ const Value t36891 = q2_19211; ({ const Value t36892[] = {Value(1.0), ({ const Value t36893[] = {get(L2_17146->v, NM(207), SITE(23616)), Value(0.0)}; call(G.css_1312, undefined, t36893, uint32_t(2)); })}; invoke(t36891, NM(226), SITE(23617), t36892, uint32_t(2)); }); });
(void)({ const Value t36894 = q2_19211; set(c2_17093->v, NM(49), t36894, SITE(23618)); t36894; });
(void)({ const Value t36895 = c2_17093->v; invoke(t36895, NM(132), SITE(23619), nullptr, uint32_t(0)); });
(void)({ const Value t36896 = c2_17093->v; ({ const Value t36897[] = {X_19198, Y2_19199, Value(R3_19210), Value(0.0), Value(G.TAU30_1375)}; invoke(t36896, NM(146), SITE(23620), t36897, uint32_t(5)); }); });
(void)({ const Value t36898 = c2_17093->v; invoke(t36898, NM(134), SITE(23621), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t36905 = c2_17093->v; ({ const Value t36904 = ({ const Value t36899[] = {({ const Value t36900[] = {col_19203, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t36900, uint32_t(3)); }), Value(({ double t36903 = ((0.05 + (0.045 * (1.0 - num(({ const Value t36901[] = {get(o_19194, NM(180), SITE(23622)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t36901, uint32_t(3)); }))))) * a2_19200); (t36903 * num(({ const Value t36902[] = {get(L2_17146->v, NM(292), SITE(23623)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t36902, uint32_t(3)); }))); }))}; call(G.css_1312, undefined, t36899, uint32_t(2)); }); set(t36905, NM(49), t36904, SITE(23624)); t36904; }); });
(void)({ const Value t36906 = c2_17093->v; invoke(t36906, NM(132), SITE(23625), nullptr, uint32_t(0)); });
(void)({ const Value t36907 = c2_17093->v; ({ const Value t36908[] = {X_19198, Y2_19199, Value(r_19195), Value(0.0), Value(G.TAU30_1375)}; invoke(t36907, NM(146), SITE(23626), t36908, uint32_t(5)); }); });
(void)({ const Value t36909 = c2_17093->v; invoke(t36909, NM(134), SITE(23627), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_17093->v; invoke(t36910, NM(54), SITE(23628), nullptr, uint32_t(0)); });
(void)({ const Value t36911 = c2_17093->v; ({ const Value t36912[] = {X_19198, Y2_19199}; invoke(t36911, NM(153), SITE(23629), t36912, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_17093->v; ({ const Value t36914[] = {Value(({ double t36916 = ((truthy(get(o_19194, NM(490), SITE(23630))) ? 1.0 : (-1.0)) * 0.55); (t36916 * (1.0 - num(({ const Value t36915[] = {get(o_19194, NM(290), SITE(23631)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t36915, uint32_t(3)); })))); }))}; invoke(t36913, NM(526), SITE(23632), t36914, uint32_t(1)); }); });
if (!truthy(get(o_19194, NM(490), SITE(23633)))) {
(void)({ const Value t36917 = c2_17093->v; ({ const Value t36918[] = {Value((-1.0)), Value(1.0)}; invoke(t36917, NM(128), SITE(23634), t36918, uint32_t(2)); }); });
}
(void)({ Value t36922 = c2_17093->v; ({ const Value t36921 = ({ const Value t36919[] = {(less(get(o_19194, NM(180), SITE(23635)), Value(0.4), 0) ? ({ const Value t36920[] = {col_19203, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t36920, uint32_t(3)); }) : col_19203), Value(Jmin(1.0, ((less(get(o_19194, NM(180), SITE(23636)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19200)))}; call(G.css_1312, undefined, t36919, uint32_t(2)); }); set(t36922, NM(49), t36921, SITE(23637)); t36921; }); });
(void)({ const Value t36923 = c2_17093->v; invoke(t36923, NM(132), SITE(23638), nullptr, uint32_t(0)); });
(void)({ const Value t36924 = c2_17093->v; ({ const Value t36925[] = {Value(0.0), Value(0.0), Value(r_19195), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t36924, NM(146), SITE(23639), t36925, uint32_t(5)); }); });
(void)({ const Value t36926 = c2_17093->v; ({ const Value t36927[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19194, NM(180), SITE(23640))))))) * r_19195)), Value(r_19195), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19194, NM(180), SITE(23641)), Value(0.5), 0))}; invoke(t36926, NM(133), SITE(23642), t36927, uint32_t(8)); }); });
(void)({ const Value t36928 = c2_17093->v; invoke(t36928, NM(134), SITE(23643), nullptr, uint32_t(0)); });
(void)({ const Value t36929 = c2_17093->v; invoke(t36929, NM(61), SITE(23644), nullptr, uint32_t(0)); });
return undefined;
}
// lit 55316
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value K_19731 = c.fn->held_()[0];   
return ({ const Value t37814 = K_19731; ({ const Value t37815[] = {G.WARM3_262, Value(0.0)}; invoke(t37814, NM(188), SITE(24318), t37815, uint32_t(2)); }); });
}
// function 57118
Value w2291(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0];  Value p_20088 = c[0]; Value i_20089 = c[1]; 
return ({ const Value t38416 = c2_20063; const Value t38417 = element(t38416, (truthy(i_20089) ? TX(87) : TX(88))); ({ const Value t38418[] = {element(p_20088, 0.0), element(p_20088, 1.0)}; call(t38417, t38416, t38418, uint32_t(2)); }); });
}
// function 58878
Value w2348(const Call& c) { (void)c;   const Value W6_20522 = c.fn->held_()[0]; const Value H5_20523 = c.fn->held_()[1];  const Value t39345 = listOf(c[0]); Value u_20568 = element(t39345, 0.0); Value h4_20569 = element(t39345, 1.0); 
return listed({Value((num(W6_20522) * num(u_20568))), Value((num(H5_20523) * num(h4_20569)))});
}
// function 58984
Value w2367(const Call& c) { (void)c;     Value q2_20654 = c[0]; 
return Value(equal(get(q2_20654, NM(9), SITE(25375)), TX(97)));
}
// function 63580
Value w2415(const Call& c) { (void)c;     Value a2_20984 = c[0]; Value b_20985 = c[1]; 
return Value(({ Value t40395 = lengthOf(b_20985, SITE(25848)); (num(t40395) - num(lengthOf(a2_20984, SITE(25849)))); }));
}
// rondavel 64447
Value w2445(const Call& c) { Globals& G = *now_; (void)c;     Value K_21146 = c[0]; Value P14_21147 = c[1]; Value mat5_21148 = c[2]; Value s2_21149 = c[3]; Value t40700 = c[4]; if (t40700.undef()) t40700 = Value(object()); const Value t40701 = t40700; needObject(t40701); Value t40702 = get(t40701, NM(0), SITE(26095)); if (t40702.undef()) t40702 = Value(0.0); Value x_21150 = t40702; Value t40703 = get(t40701, NM(97), SITE(26096)); if (t40703.undef()) t40703 = Value(2.3); Value r_21151 = t40703; Value t40704 = get(t40701, NM(155), SITE(26097)); if (t40704.undef()) t40704 = Value(1.9); Value h4_21152 = t40704; Value t40705 = get(t40701, NM(310), SITE(26098)); if (t40705.undef()) t40705 = ({ Value t40707 = G.CLAY2_1828; element(t40707, double(i32((num(({ const Value t40706[] = {s2_21149, Value(1.0)}; call(G.hash_29, undefined, t40706, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_21153 = t40705; Value t40708 = get(t40701, NM(1502), SITE(26099)); if (t40708.undef()) t40708 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_21154 = t40708; Value t40709 = get(t40701, NM(180), SITE(26100)); if (t40709.undef()) t40709 = Value(0.0); Value lit6_21155 = t40709; 
Value H5_21157 = add(h4_21152, Value((num(r_21151) * (0.95 + (0.2 * num(f2446(2.0, s2_21149))))))); double e_21158 = (num(r_21151) * 1.24); double y_21159 = (num(h4_21152) - 0.16); Value rim4_21160 = Value(array()); Value sun_21161 = ({ const Value t40710 = get(get(K_21146, NM(190), SITE(26101)), NM(1503), SITE(26102)); truthy(t40710) ? t40710 : Value(1.0); }); Value band5_21162 = f2446(3.0, s2_21149);
(void)({ const Value t40711 = P14_21147; ({ const Value t40712[] = {listed({listed({Value((num(x_21150) - num(r_21151))), Value(0.0)}), listed({Value((num(x_21150) - num(r_21151))), h4_21152}), listed({add(x_21150, r_21151), h4_21152}), listed({add(x_21150, r_21151), Value(0.0)})}), ({ const Value t40713[] = {wall4_21153}; call(mat5_21148, undefined, t40713, uint32_t(1)); })}; invoke(t40711, NM(203), SITE(26103), t40712, uint32_t(2)); }); });
(void)({ const Value t40714 = P14_21147; ({ const Value t40715[] = {listed({listed({add(x_21150, Value((num(r_21151) * 0.3))), Value(0.0)}), listed({add(x_21150, Value((num(r_21151) * 0.3))), h4_21152}), listed({add(x_21150, r_21151), h4_21152}), listed({add(x_21150, r_21151), Value(0.0)})}), ({ const Value t40716 = K_21146; ({ const Value t40717[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40716, NM(188), SITE(26104), t40717, uint32_t(2)); }); }), Value(false)}; invoke(t40714, NM(203), SITE(26105), t40715, uint32_t(3)); }); });
if (truthy(({ const Value t40718[] = {P14_21147}; call(G.all2_1831, undefined, t40718, uint32_t(1)); }))) {
{
if (less(band5_21162, Value(0.3), 0)) {
{
(void)({ const Value t40719 = P14_21147; ({ const Value t40720[] = {Value((num(x_21150) - num(r_21151))), Value(0.0), Value((num(r_21151) * 2.0)), Value(0.5), ({ const Value t40721[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_21148, undefined, t40721, uint32_t(1)); }), Value(false)}; invoke(t40719, NM(204), SITE(26106), t40720, uint32_t(6)); }); });
}
} else {
if (less(band5_21162, Value(0.52), 0)) {
{
Value l_21164 = Value(array());
{ double i_21165 = 0.0;
for (; (i_21165 <= 10.0); (i_21165 = (i_21165 + 1.0))) {
(void)({ const Value t40723 = l_21164; ({ const Value t40724[] = {listed({Value(({ double t40726 = (num(x_21150) - num(r_21151)); (t40726 + (({ double t40725 = (num(r_21151) * 2.0); (t40725 * i_21165); }) / 10.0)); })), Value((truthy(double(i32(i_21165) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t40723, NM(5), SITE(26107), t40724, uint32_t(1)); }); });
} }
(void)({ const Value t40727 = P14_21147; ({ const Value t40728[] = {listed({l_21164}), ({ const Value t40729[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_21148, undefined, t40729, uint32_t(1)); }), Value(1.4)}; invoke(t40727, NM(205), SITE(26108), t40728, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21147; ({ const Value t40731[] = {Value((num(x_21150) - num(r_21151))), Value(0.0), Value((num(r_21151) * 2.0)), Value(0.4), ({ const Value t40732[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_21148, undefined, t40732, uint32_t(1)); }), Value(false)}; invoke(t40730, NM(204), SITE(26109), t40731, uint32_t(6)); }); });
}
} else {
if (less(band5_21162, Value(0.66), 0)) {
(void)({ const Value t40733 = P14_21147; ({ const Value t40734[] = {Value((num(x_21150) - num(r_21151))), Value((num(h4_21152) * 0.55)), Value((num(r_21151) * 2.0)), Value((num(h4_21152) * 0.45)), ({ const Value t40735[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_21148, undefined, t40735, uint32_t(1)); }), Value(false)}; invoke(t40733, NM(204), SITE(26110), t40734, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t40736[] = {K_21146, P14_21147, Value((num(x_21150) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_21152) - 0.14))), ({ const Value t40737[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_21148, undefined, t40737, uint32_t(1)); }), add(s2_21149, Value(4.0)), lit6_21155, ({ const Value t40738[] = {P14_21147}; call(G.all2_1831, undefined, t40738, uint32_t(1)); })}; call(G.window2_1822, undefined, t40736, uint32_t(10)); });
if (truthy(({ const Value t40739[] = {P14_21147}; call(G.all2_1831, undefined, t40739, uint32_t(1)); }))) {
(void)({ const Value t40740[] = {K_21146, P14_21147, add(x_21150, Value((num(r_21151) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t40741[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_21148, undefined, t40741, uint32_t(1)); }), add(s2_21149, Value(4.0)), lit6_21155}; call(G.window2_1822, undefined, t40740, uint32_t(9)); });
}
{ double i_21166 = 0.0;
for (; (i_21166 <= 12.0); (i_21166 = (i_21166 + 1.0))) {
(void)({ const Value t40743 = rim4_21160; ({ const Value t40744[] = {listed({Value(({ Value t40745 = add(x_21150, Value(e_21158)); (num(t40745) - (((2.0 * e_21158) * i_21166) / 12.0)); })), Value(({ double t40747 = (y_21159 - (truthy(double(i32(i_21166) & i32(1.0))) ? 0.16 : 0.0)); (t40747 - (0.1 * num(({ const Value t40746[] = {s2_21149, Value((20.0 + i_21166))}; call(G.hash_29, undefined, t40746, uint32_t(2)); })))); }))})}; invoke(t40743, NM(5), SITE(26111), t40744, uint32_t(1)); }); });
} }
(void)({ const Value t40748 = P14_21147; ({ const Value t40749[] = {({ Arr* t40750 = array(7); t40750->push(listed({Value((num(x_21150) - e_21158)), Value(y_21159)})); t40750->push(listed({Value((num(x_21150) - (e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))})); t40750->push(listed({Value((num(x_21150) - 0.16)), H5_21157})); t40750->push(listed({x_21150, add(H5_21157, Value(0.26))})); t40750->push(listed({add(x_21150, Value(0.16)), H5_21157})); t40750->push(listed({add(x_21150, Value((e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))})); spread(t40750, rim4_21160); Value{t40750}; }), ({ const Value t40751[] = {thatch_21154}; call(mat5_21148, undefined, t40751, uint32_t(1)); })}; invoke(t40748, NM(203), SITE(26112), t40749, uint32_t(2)); }); });
(void)({ const Value t40752 = P14_21147; ({ const Value t40753[] = {listed({listed({add(x_21150, Value((0.1 * num(sun_21161)))), H5_21157}), listed({add(x_21150, Value(0.16)), H5_21157}), listed({add(x_21150, Value((e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))}), listed({add(x_21150, Value(e_21158)), Value(y_21159)}), listed({add(x_21150, Value((e_21158 * 0.3))), Value((y_21159 - 0.1))})}), ({ const Value t40754 = K_21146; ({ const Value t40755[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40754, NM(188), SITE(26113), t40755, uint32_t(2)); }); }), Value(false)}; invoke(t40752, NM(203), SITE(26114), t40753, uint32_t(3)); }); });
if (truthy(({ const Value t40756[] = {P14_21147}; call(G.all2_1831, undefined, t40756, uint32_t(1)); }))) {
(void)({ const Value t40757 = P14_21147; ({ const Value t40758[] = {({ const Value t40759 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t40760[] = {Value(function(w2447, "", 1, {x_21150, H5_21157, Value(e_21158), Value(y_21159), h4_21152}, 2))}; invoke(t40759, NM(41), SITE(26115), t40760, uint32_t(1)); }); }), ({ const Value t40761 = K_21146; ({ const Value t40762[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40761, NM(188), SITE(26116), t40762, uint32_t(2)); }); }), Value(0.7)}; invoke(t40757, NM(205), SITE(26117), t40758, uint32_t(3)); }); });
}
return undefined;
}
// r 66127
Value f2486(Value n3_21423, Value world_21401, Box* i_21418) { Globals& G = *now_; 
return ({ const Value t41335[] = {get(world_21401, NM(72), SITE(26444)), add(Value(2200.0), n3_21423), i_21418->v}; call(G.hash_29, undefined, t41335, uint32_t(3)); });
}
Value w2486(const Call& c) { (void)c; const Value world_21401 = c.fn->held_()[0]; Box* i_21418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2486(c[0], world_21401, i_21418)); }
// function 68024
Value w2603(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22345 = c[0]; Value i_22346 = c[1]; 
return ({ const Value t43133 = c2_22310; const Value t43134 = element(t43133, (truthy(i_22346) ? TX(87) : TX(88))); ({ const Value t43135[] = {element(p_22345, 0.0), Value((num(element(p_22345, 1.0)) - 1.0))}; call(t43134, t43133, t43135, uint32_t(2)); }); });
}
// mat5 69999
Value f2637(Value q2_22707, Value css11_22703, Value mixc12_22702, Value tone3_22701, Value z_22685, Value L2_22700) { 
return ({ const Value t43968[] = {({ const Value t43969[] = {({ const Value t43970[] = {z_22685, ({ const Value t43971 = L2_22700; ({ const Value t43972[] = {q2_22707}; invoke(t43971, NM(229), SITE(28087), t43972, uint32_t(1)); }); })}; call(tone3_22701, undefined, t43970, uint32_t(2)); }), get(L2_22700, NM(62), SITE(28088)), Value((0.14 + (0.3 * (1.0 - num(get(L2_22700, NM(223), SITE(28089)))))))}; call(mixc12_22702, undefined, t43969, uint32_t(3)); })}; call(css11_22703, undefined, t43968, uint32_t(1)); });
}
Value w2637(const Call& c) { (void)c; const Value css11_22703 = c.fn->held_()[0]; const Value mixc12_22702 = c.fn->held_()[1]; const Value tone3_22701 = c.fn->held_()[2]; const Value z_22685 = c.fn->held_()[3]; const Value L2_22700 = c.fn->held_()[4]; return Value(f2637(c[0], css11_22703, mixc12_22702, tone3_22701, z_22685, L2_22700)); }
// lev 76067
Value f2749(Value X_23729, Value K_23706, Value world_23713) { 
return ({ Value t46125 = ({ Value t46120; t46120 = ({ const Value t46122 = get(({ Value t46121 = get(K_23706, NM(344), SITE(29274)); element(t46121, get(K_23706, NM(345), SITE(29275))); }), NM(394), SITE(29276)); if (t46122.none()) goto L46119; get(t46122, NM(395), SITE(29277)); }); L46119: t46120; }); add(t46125, Value(Jmax(0.0, (num(({ const Value t46123 = world_23713; ({ const Value t46124[] = {X_23729}; invoke(t46123, NM(338), SITE(29278), t46124, uint32_t(1)); }); })) - 5.5)))); });
}
// function 78645
Value w2827(const Call& c) { (void)c;   const Value w_24444 = c.fn->held_()[0];  Value __24470 = c[0]; Value e_24471 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_24471) * (num(w_24444) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_24471) * (num(w_24444) - 0.8)) / 9.0))), Value(2.35)})});
}
// seacow 78738
Value f2838(Value K_24548, Value x_24549, Value y_24550, double m3_24551, Value dir_24552, double k_24553, Value T4_24554) { Globals& G = *now_; 
Value f3_24555 = ({ const Value t47879 = get(T4_24554, NM(197), SITE(30194)); truthy(t47879) ? t47879 : get(T4_24554, NM(134), SITE(30195)); }); Value P14_24556 = ({ const Value t47880[] = {K_24548, x_24549, y_24550, Value((m3_24551 * k_24553)), TX(1427), dir_24552}; call(G.pen4_1916, undefined, t47880, uint32_t(6)); }); const Value t47881 = K_24548; needObject(t47881); Value c2_24557 = get(t47881, NM(99), SITE(30196)); double a2_24558 = (num(get(K_24548, NM(94), SITE(30197))) * 0.8); Value g0_24559 = get(c2_24557, NM(151), SITE(30198));
(void)({ const double t47882 = (num(g0_24559) * 0.85); set(c2_24557, NM(151), Value(t47882), SITE(30199)); t47882; });
(void)({ const Value t47883 = P14_24556; ({ const Value t47884[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_24558)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t47885[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_24555, undefined, t47885, uint32_t(1)); }), Value(false)}; invoke(t47883, NM(456), SITE(30200), t47884, uint32_t(3)); }); });
(void)({ const Value t47886 = P14_24556; ({ const Value t47887[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t47888[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_24555, undefined, t47888, uint32_t(1)); }), Value(false)}; invoke(t47886, NM(456), SITE(30201), t47887, uint32_t(3)); }); });
(void)({ const Value t47889 = g0_24559; set(c2_24557, NM(151), t47889, SITE(30202)); t47889; });
if ((std::sin(((num(get(K_24548, NM(94), SITE(30203))) * 0.4) + (k_24553 * 9.0))) > 0.5)) {
{
(void)({ const Value t47890 = P14_24556; ({ const Value t47891[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47892[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24555, undefined, t47892, uint32_t(1)); }), Value(false)}; invoke(t47890, NM(456), SITE(30204), t47891, uint32_t(3)); }); });
(void)({ const Value t47897 = ({ const Value t47893 = K_24548; ({ const Value t47894[] = {({ const Value t47895 = K_24548; ({ const Value t47896[] = {get(get(K_24548, NM(190), SITE(30205)), NM(238), SITE(30206)), G.WHITE16_2209, Value(0.4)}; invoke(t47895, NM(189), SITE(30207), t47896, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_24548, NM(190), SITE(30208)), NM(223), SITE(30209)))) + 0.1))}; invoke(t47893, NM(188), SITE(30210), t47894, uint32_t(2)); }); }); set(c2_24557, NM(49), t47897, SITE(30211)); t47897; });
(void)({ const Value t47898 = c2_24557; invoke(t47898, NM(132), SITE(30212), nullptr, uint32_t(0)); });
(void)({ const Value t47899 = c2_24557; ({ const Value t47900[] = {({ const Value t47901 = P14_24556; ({ const Value t47902[] = {Value(1.6)}; invoke(t47901, NM(76), SITE(30213), t47902, uint32_t(1)); }); }), ({ const Value t47903 = P14_24556; ({ const Value t47904[] = {Value(0.02)}; invoke(t47903, NM(198), SITE(30214), t47904, uint32_t(1)); }); }), Value((0.9 * m3_24551)), Value((0.14 * m3_24551)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47899, NM(133), SITE(30215), t47900, uint32_t(7)); }); });
(void)({ const Value t47905 = c2_24557; invoke(t47905, NM(134), SITE(30216), nullptr, uint32_t(0)); });
(void)({ const Value t47906 = P14_24556; ({ const Value t47907[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47908[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24555, undefined, t47908, uint32_t(1)); }), Value(false)}; invoke(t47906, NM(456), SITE(30217), t47907, uint32_t(3)); }); });
}
}
return undefined;
}
// fly2 81497
Value w2846(const Call& c) { Globals& G = *now_; (void)c;     Value world_24635 = c[0]; Value who4_24636 = c[1]; Value X_24637 = c[2]; Value v_24638 = c[3]; Value t_24639 = c[4]; const Value t48177 = c[5]; needObject(t48177); Value t48178 = get(t48177, NM(929), SITE(30352)); if (t48178.undef()) t48178 = Value(90.0); Value most_24640 = t48178; Value t48179 = get(t48177, NM(1545), SITE(30353)); if (t48179.undef()) t48179 = Value(function(w2847, "much2", 0, {}, 2)); Value much2_24641 = t48179; Value t48180 = get(t48177, NM(508), SITE(30354)); if (t48180.undef()) t48180 = Value(40.0); Value back4_24642 = t48180; Value r_24643 = get(t48177, NM(97), SITE(30355)); 
Value all6_24644 = ({ const Value t48181 = G.flights_2308; ({ const Value t48182[] = {world_24635}; invoke(t48181, NM(147), SITE(30356), t48182, uint32_t(1)); }); });
if (!truthy(all6_24644)) {
(void)({ const Value t48183 = G.flights_2308; ({ const Value t48184[] = {world_24635, (all6_24644 = construct(global(NM(369), SITE(30357)), nullptr, uint32_t(0)))}; invoke(t48183, NM(150), SITE(30358), t48184, uint32_t(2)); }); });
}
if (less(get(all6_24644, NM(148), SITE(30359)), Value(60.0), 1)) {
{
for (Walk t48185(all6_24644); t48185.next();) { const Value t48186 = listOf(t48185.now()); Value k_24648 = element(t48186, 0.0); Value q2_24649 = element(t48186, 1.0);
if ((std::fabs((num(t_24639) - num(get(q2_24649, NM(93), SITE(30360))))) > 4.0)) {
(void)({ const Value t48187 = all6_24644; ({ const Value t48188[] = {k_24648}; invoke(t48187, NM(471), SITE(30361), t48188, uint32_t(1)); }); });
}
}
}
}
Value f3_24645 = ({ const Value t48189 = all6_24644; ({ const Value t48190[] = {who4_24636}; invoke(t48189, NM(147), SITE(30362), t48190, uint32_t(1)); }); });
double dt_24646 = (truthy(f3_24645) ? (num(t_24639) - num(get(f3_24645, NM(93), SITE(30363)))) : 0.0); double run9_24647 = (truthy(f3_24645) ? (num(X_24637) - num(get(f3_24645, NM(76), SITE(30364)))) : 0.0);
if ((((!truthy(f3_24645) || (dt_24646 < 0.0)) || (dt_24646 > 0.5)) || (std::fabs(run9_24647) > (40.0 + std::fabs(num(v_24638)))))) {
{
(void)({ const Value t48191 = all6_24644; ({ const Value t48192[] = {who4_24636, (f3_24645 = ({ const Value t48193[] = {X_24637, t_24639}; call(G.fresh_2309, undefined, t48193, uint32_t(2)); }))}; invoke(t48191, NM(150), SITE(30365), t48192, uint32_t(2)); }); });
return get(f3_24645, NM(156), SITE(30366));
}
}
if ((dt_24646 > 0.0)) {
{
if ((std::fabs(num(v_24638)) > 3.0)) {
{
double s2_24650 = ({ const double t48194 = Jsign(run9_24647); truthy(t48194) ? t48194 : 1.0; }); double n0_24651 = std::floor(({ double t48195 = (num(get(f3_24645, NM(76), SITE(30367))) * s2_24650); (t48195 / G.STEP8_2311); })); double n1_24652 = std::floor(({ double t48196 = (num(X_24637) * s2_24650); (t48196 / G.STEP8_2311); })); double first3_24653 = Jmax((n0_24651 + 1.0), (n1_24652 - num(most_24640)));
{ double i_24654 = first3_24653;
for (; (i_24654 <= n1_24652); (i_24654 = (i_24654 + 1.0))) {
{
double at11_24655 = (({ double t48198 = i_24654; (t48198 * G.STEP8_2311); }) * s2_24650); double u_24656 = Jmin(1.0, Jmax(0.0, ({ double t48200 = (at11_24655 - num(get(f3_24645, NM(76), SITE(30368)))); (t48200 / ({ const double t48199 = run9_24647; truthy(t48199) ? t48199 : 1.0; })); }))); double id_24657 = ({ const Value t48201 = f3_24645; const double t48203 = num(get(t48201, NM(86), SITE(30369))); const double t48204 = (t48203 + 1.0); set(t48201, NM(86), Value(t48204), SITE(30370)); t48203; });
if (({ Value t48207 = ({ const Value t48205[] = {Value(id_24657), Value(1.0)}; call(r_24643, undefined, t48205, uint32_t(2)); }); less(t48207, ({ const Value t48206[] = {Value(at11_24655)}; call(much2_24641, undefined, t48206, uint32_t(1)); }), 1); })) {
continue;
}
double a2_24658 = (0.04 + (0.32 * Jpow(num(({ const Value t48208[] = {Value(id_24657), Value(2.0)}; call(r_24643, undefined, t48208, uint32_t(2)); })), 2.0))); double k_24659 = (std::fabs(num(v_24638)) * (0.45 + (0.55 * num(({ const Value t48209[] = {Value(id_24657), Value(3.0)}; call(r_24643, undefined, t48209, uint32_t(2)); })))));
(void)({ const Value t48210 = get(f3_24645, NM(156), SITE(30371)); ({ const Value t48211[] = {made(SHAPE(435), {Value(at11_24655), add(get(f3_24645, NM(93), SITE(30372)), Value((u_24656 * dt_24646))), Value(((s2_24650 * k_24659) * (1.0 - std::cos(a2_24658)))), Value((k_24659 * std::sin(a2_24658))), ({ const Value t48212[] = {Value(id_24657), Value(4.0)}; call(r_24643, undefined, t48212, uint32_t(2)); }), Value(id_24657)})}; invoke(t48210, NM(5), SITE(30373), t48211, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t48213 = X_24637; set(f3_24645, NM(76), t48213, SITE(30374)); t48213; });
(void)({ const Value t48214 = t_24639; set(f3_24645, NM(93), t48214, SITE(30375)); t48214; });
(void)({ Value t48218 = f3_24645; ({ const Value t48217 = ({ const Value t48215 = get(f3_24645, NM(156), SITE(30376)); ({ const Value t48216[] = {Value(function(w2848, "", 1, {t_24639, X_24637, back4_24642}, 2))}; invoke(t48215, NM(4), SITE(30377), t48216, uint32_t(1)); }); }); set(t48218, NM(156), t48217, SITE(30378)); t48217; }); });
if (less(lengthOf(get(f3_24645, NM(156), SITE(30379)), SITE(30380)), most_24640, 1)) {
(void)({ const Value t48219 = get(f3_24645, NM(156), SITE(30381)); ({ const Value t48220[] = {Value(0.0), Value((num(lengthOf(get(f3_24645, NM(156), SITE(30382)), SITE(30383))) - num(most_24640)))}; invoke(t48219, NM(284), SITE(30384), t48220, uint32_t(2)); }); });
}
}
}
return get(f3_24645, NM(156), SITE(30385));
}
// r 83313
Value f2891(double i_24969, Value Q_24961, Value z_24962, double j_24963) { Globals& G = *now_; 
return ({ const Value t48935[] = {({ const Value t48936 = get(Q_24961, NM(1563), SITE(30923)); !t48936.none() ? t48936 : get(Q_24961, NM(72), SITE(30924)); }), Value((7100.0 + i_24969)), Value(double(i32(num(z_24962)) | i32(0.0))), Value(j_24963)}; call(G.hash_29, undefined, t48935, uint32_t(4)); });
}
// function 83777
Value w2941(const Call& c) { Globals& G = *now_; (void)c;   const double h4_25336 = num(c.fn->held_()[0]); const double sd_25337 = num(c.fn->held_()[1]); const bool rock2_25304 = truthy(c.fn->held_()[2]); const Value i_25333 = c.fn->held_()[3]; const Value Q_25296 = c.fn->held_()[4];  Value B8_25341 = c[0]; 
return f2927(B8_25341, 14.4, h4_25336, sd_25337, rock2_25304, add(i_25333, Value(std::floor((num(({ const Value t49854[] = {get(Q_25296, NM(72), SITE(31528)), Value(7450.0)}; call(G.hash_29, undefined, t49854, uint32_t(2)); })) * 22.0)))));
}
// t 84132
Value f2996(Value q2_25586, Value K_25570, Value U2_25572) { 
return ({ const Value t50443 = K_25570; ({ const Value t50444[] = {({ const Value t50445 = U2_25572; ({ const Value t50446[] = {q2_25586}; invoke(t50445, NM(601), SITE(31823), t50446, uint32_t(1)); }); })}; invoke(t50443, NM(188), SITE(31824), t50444, uint32_t(1)); }); });
}
// function 84760
Value w3049(const Call& c) { Globals& G = *now_; (void)c;   const Value d_25980 = c.fn->held_()[0];   
Value l_25999 = Value(array());
{ double i_26000 = 0.0;
for (; ({ double t51580 = i_26000; (t51580 <= G.NU_2454); }); (i_26000 = (i_26000 + 1.0))) {
{
double u_26001 = ({ double t51582 = ({ double t51581 = i_26000; (t51581 / G.NU_2454); }); (t51582 * G.TAU44_2410); }); Value row7_26002 = Value(array());
{ double j_26003 = 0.0;
for (; ({ double t51584 = j_26003; (t51584 <= G.NV2_2455); }); (j_26003 = (j_26003 + 1.0))) {
{
double e_26004 = ((Jpow(({ double t51585 = j_26003; (t51585 / G.NV2_2455); }), 0.86) * M_PI) / 2.0); double r_26005 = std::cos(e_26004);
(void)({ const Value t51586 = row7_26002; ({ const Value t51587[] = {listed({({ Value t51588 = get(d_25980, NM(1027), SITE(32534)); add(t51588, Value(((num(get(d_25980, NM(65), SITE(32535))) * r_26005) * std::cos(u_26001)))); }), ({ Value t51589 = get(d_25980, NM(1584), SITE(32536)); add(t51589, Value(((num(get(d_25980, NM(65), SITE(32537))) * r_26005) * std::sin(u_26001)))); }), Value((num(get(d_25980, NM(401), SITE(32538))) * std::sin(e_26004))), Value(((r_26005 * std::cos(u_26001)) / num(get(d_25980, NM(65), SITE(32539))))), Value(((r_26005 * std::sin(u_26001)) / num(get(d_25980, NM(65), SITE(32540))))), Value((std::sin(e_26004) / num(get(d_25980, NM(401), SITE(32541)))))})}; invoke(t51586, NM(5), SITE(32542), t51587, uint32_t(1)); }); });
}
} }
(void)({ const Value t51590 = l_25999; ({ const Value t51591[] = {row7_26002}; invoke(t51590, NM(5), SITE(32543), t51591, uint32_t(1)); }); });
}
} }
return l_25999;
}
// h4 85241
Value f3107(double i_26346, Value C3_26319) { Globals& G = *now_; 
return ({ const Value t52091[] = {get(C3_26319, NM(1), SITE(32914)), Value(i_26346)}; call(G.hash_29, undefined, t52091, uint32_t(2)); });
}
// roof 85763
Value f3120(Value K_26533, Value q2_26534, double a2_26535, double b_26536) { Globals& G = *now_; 
const Value t52504 = K_26533; needObject(t52504); Value c2_26537 = get(t52504, NM(99), SITE(33145)); Value f3_26538 = get(t52504, NM(154), SITE(33146)); Value dz_26539 = get(t52504, NM(249), SITE(33147)); Value PX_26540 = get(t52504, NM(260), SITE(33148)); Value PY_26541 = get(t52504, NM(261), SITE(33149)); double m3_26542 = (num(f3_26538) / num(add(G.Z0_2480, dz_26539)));
{ Box* i_26547 = box(Value(std::floor((a2_26535 / G.P12_2488))));
for (bool t52505 = false;; t52505 = true) { if (t52505) { i_26547 = box(i_26547->v); (i_26547->v = Value((num(i_26547->v) + 1.0)));
 } if (!({ Value t52506 = i_26547->v; less(t52506, Value(std::ceil((b_26536 / G.P12_2488))), 2); })) break;
{
double X2_26548 = ({ Value t52507 = add(i_26547->v, Value(0.5)); (num(t52507) * G.P12_2488); });
if ((((X2_26548 - 6.0) < (num(get(q2_26534, NM(100), SITE(33150))) - 1.0)) || less(Value((X2_26548 + 6.0)), add(get(q2_26534, NM(169), SITE(33151)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t52508[] = {K_26533, glue({TX(2046), Value(Jmod((Jmod(num(i_26547->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t52509[] = {Value(X2_26548), G.Z0_2480}; call(PX_26540, undefined, t52509, uint32_t(2)); }), ({ const Value t52510[] = {Value((num(({ Value t52511 = f3121(Value(X2_26548), K_26533); add(t52511, Value(G.H3_2482)); })) - 0.04)), G.Z0_2480}; call(PY_26541, undefined, t52510, uint32_t(2)); }), Value(m3_26542), Value(function(w3122, "", 1, {Value(reinterpret_cast<uint64_t>(i_26547), 0)}, 2))}; call(G.lay_5622, undefined, t52508, uint32_t(9)); });
}
} }
Value X_26544 = ({ Value t52514 = add(get(q2_26534, NM(100), SITE(33152)), Value(52.0)); add(t52514, Value((30.0 * num(({ const Value t52512[] = {({ const Value t52513[] = {q2_26534}; call(G.sum2_2504, undefined, t52513, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t52512, uint32_t(2)); }))))); }); Value x_26545 = ({ const Value t52515[] = {X_26544, G.Z0_2480}; call(PX_26540, undefined, t52515, uint32_t(2)); });
if (((less(({ const Value t52516[] = {({ const Value t52517[] = {q2_26534}; call(G.sum2_2504, undefined, t52517, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t52516, uint32_t(2)); }), Value(0.7), 0) && less(x_26545, Value((num(get(get(K_26533, NM(204), SITE(33153)), NM(0), SITE(33154))) - 30.0)), 1)) && less(x_26545, add(get(K_26533, NM(264), SITE(33155)), Value(30.0)), 0))) {
{
(void)({ Value t52523 = ({ const Value t52518[] = {add(({ Value t52519 = f3121(X_26544, K_26533); add(t52519, Value(G.H3_2482)); }), Value(1.48)), G.Z0_2480}; call(PY_26541, undefined, t52518, uint32_t(2)); }); f3172(K_26533, x_26545, t52523, m3_26542, made(SHAPE(485), {({ const Value t52520 = K_26533; ({ const Value t52521[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52520, NM(188), SITE(33156), t52521, uint32_t(2)); }); }), add(({ const Value t52522[] = {q2_26534}; call(G.sum2_2504, undefined, t52522, uint32_t(1)); }), Value(3.0)), TX(770), Value(1.0)})); });
double t_26550 = Jmod((num(get(K_26533, NM(94), SITE(33157))) * 1.7), 5.0);
if ((t_26550 < 1.6)) {
{
double s2_26551 = (0.4 + (0.6 * num(({ const Value t52524[] = {Value(std::floor((num(get(K_26533, NM(94), SITE(33158))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t52524, uint32_t(2)); }))));
(void)({ const Value t52525[] = {K_26533, add(x_26545, Value((0.5 * m3_26542))), ({ const Value t52526[] = {add(({ Value t52527 = f3121(X_26544, K_26533); add(t52527, Value(G.H3_2482)); }), Value(1.8)), G.Z0_2480}; call(PY_26541, undefined, t52526, uint32_t(2)); }), Value((1.6 * m3_26542)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_26551))}; call(G.glow2_1917, undefined, t52525, uint32_t(6)); });
}
}
}
}
return undefined;
}
// sill2 85894
Value f3133(Value K_26619, Value q2_26620, Value X_26621) { Globals& G = *now_; 
const Value t52719 = ({ const Value t52718[] = {K_26619, X_26621}; call(G.quadOf_2508, undefined, t52718, uint32_t(2)); }); needObject(t52719); Value quad_26622 = get(t52719, NM(1588), SITE(33260));
(void)({ const Value t52720[] = {G.Z0_2480, Value((num(G.Z1_2481) - 0.3)), Value(0.0), Value(0.0), TX(1427), Value(0.0), Value(0.0), Value(0.0)}; call(quad_26622, undefined, t52720, uint32_t(8)); });
const Value t52721 = K_26619; needObject(t52721); Value c2_26623 = get(t52721, NM(99), SITE(33261)); const Value t52723 = ({ const Value t52722[] = {K_26619, X_26621}; call(G.quadOf_2508, undefined, t52722, uint32_t(2)); }); needObject(t52723); Value p_26624 = get(t52723, NM(571), SITE(33262));
(void)({ double t52726 = (num(G.Z0_2480) - 0.1); Value t52727 = G.Z1_2481; f3134(Value(t52726), t52727, (-0.9), 0.9, ({ const Value t52724[] = {K_26619, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t52725[] = {K_26619}; call(G.soft5_2489, undefined, t52725, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52724, uint32_t(3)); }), c2_26623, p_26624); });
(void)({ double t52729 = (num(G.Z0_2480) - 0.1); Value t52730 = G.Z1_2481; double t52731 = ((-G.T2_2509) - 0.06); double t52732 = (G.T2_2509 + 0.06); f3134(Value(t52729), t52730, t52731, t52732, ({ const Value t52728[] = {K_26619, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52728, uint32_t(3)); }), c2_26623, p_26624); });
{ Value z_26631 = G.Z0_2480;
for (; ({ Value t52734 = z_26631; less(t52734, Value((num(G.Z1_2481) - 0.6)), 0); }); (void)(z_26631 = add(z_26631, Value(1.2)))) {
{
(void)({ Value t52737 = z_26631; Value t52738 = add(z_26631, Value(0.6)); f3134(t52737, t52738, (-0.9), (-0.5), ({ const Value t52735[] = {K_26619, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52736[] = {K_26619}; call(G.soft5_2489, undefined, t52736, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52735, uint32_t(3)); }), c2_26623, p_26624); });
(void)({ Value t52742 = add(z_26631, Value(0.6)); double t52743 = ({ Value t52739 = G.Z1_2481; Jmin(num(t52739), num(add(z_26631, Value(1.2)))); }); f3134(t52742, Value(t52743), 0.5, 0.9, ({ const Value t52740[] = {K_26619, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52741[] = {K_26619}; call(G.soft5_2489, undefined, t52741, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52740, uint32_t(3)); }), c2_26623, p_26624); });
}
} }
(void)({ q2_26620; undefined; });
return undefined;
}
// at11 87379
Value f3201(double p_27138, Value q2_27139, double x_27128, double u_27134, double v_27135, Value y_27129) { 
return listed({Value(((x_27128 + (p_27138 * u_27134)) - (num(q2_27139) * v_27135))), ({ Value t53910 = add(y_27129, Value((p_27138 * v_27135))); add(t53910, Value((num(q2_27139) * u_27134))); })});
}
// at11 88774
double f3230(double i_27308, double n3_27304, double R3_27303) { 
double q2_27309 = (((i_27308 / n3_27304) * 2.0) - 1.0);
return ((Jsign(q2_27309) * Jpow(std::fabs(q2_27309), 1.9)) * R3_27303);
}
// function 89891
Value w3333(const Call& c) { (void)c;     Value v_28121 = c[0]; 
return Value((num(v_28121) * 0.76));
}
// skip 90323
Value w3377(const Call& c) { (void)c;     Value X_28456 = c[0]; Value q2_28457 = c[1]; 
return Value((std::fabs((num(X_28456) - num(get(q2_28457, NM(523), SITE(35640))))) < 40.0));
}
// function 90892
Value w3419(const Call& c) { (void)c;     Value __28747 = c[0]; Value e_28748 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_28748) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_28748) * 3.0))), Value(9.5)})});
}
// ro 95501
Value f3520(Value p_29565) { 
return add(get(p_29565, NM(1630), SITE(37039)), Value(1.15));
}
Value w3520(const Call& c) { (void)c;  return Value(f3520(c[0])); }
// drawn 98434
double f3673(Value p_30455, Value q2_30456, double near24_30430, double near11_30429) { Globals& G = *now_; 
double n3_30457 = (truthy(({ const Value t61606 = get(p_30455, NM(191), SITE(38475)); !truthy(t61606) ? t61606 : get(q2_30456, NM(191), SITE(38476)); })) ? near24_30430 : near11_30429);
if (less(({ const Value t61607[] = {get(p_30455, NM(0), SITE(38477)), get(q2_30456, NM(0), SITE(38478))}; call(G.apartX_3009, undefined, t61607, uint32_t(2)); }), Value(n3_30457), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t61608 = get(p_30455, NM(81), SITE(38479)); !truthy(t61608) ? t61608 : Value(!truthy(get(q2_30456, NM(81), SITE(38480)))); }))) {
(void)({ const Value t61609 = listed({q2_30456, p_30455}); const Value t61610 = listOf(t61609); p_30455 = element(t61610, 0.0); q2_30456 = element(t61610, 1.0); t61609; });
}
double g_30458 = 1000000000.0;
for (Walk t61611(f3670(p_30455)); t61611.next();) { Value l_30459 = t61611.now();
if (truthy(get(q2_30456, NM(191), SITE(38481)))) {
{
for (Walk t61612(get(get(q2_30456, NM(191), SITE(38482)), NM(156), SITE(38483))); t61612.next();) { Value e_30460 = t61612.now();
(void)(g_30458 = ({ double t61614 = g_30458; Jmin(t61614, num(({ const Value t61613[] = {l_30459, e_30460}; call(G.apartX_3009, undefined, t61613, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t61615(listed({get(get(q2_30456, NM(81), SITE(38484)), NM(571), SITE(38485)), ({ Value t61617; t61617 = ({ const Value t61618 = get(get(q2_30456, NM(81), SITE(38486)), NM(209), SITE(38487)); if (t61618.none()) goto L61616; get(t61618, NM(571), SITE(38488)); }); L61616: t61617; }), ({ Value t61620; t61620 = ({ const Value t61621 = get(get(q2_30456, NM(81), SITE(38489)), NM(1175), SITE(38490)); if (t61621.none()) goto L61619; get(t61621, NM(571), SITE(38491)); }); L61619: t61620; })})); t61615.next();) { Value e_30461 = t61615.now();
if (truthy(e_30461)) {
(void)(g_30458 = ({ double t61623 = g_30458; Jmin(t61623, num(({ const Value t61622[] = {e_30461, l_30459}; call(G.beside3_3008, undefined, t61622, uint32_t(2)); }))); }));
}
}
}
}
return ((g_30458 > n3_30457) ? 9000000000.0 : g_30458);
}
// dim6 101992
Value f3867(Value c2_31682, double k_31683) { Globals& G = *now_; 
return ({ const Value t63383[] = {({ const Value t63385 = ({ const Value t63384[] = {c2_31682}; call(G.hex5_3154, undefined, t63384, uint32_t(1)); }); ({ const Value t63386[] = {Value(function(w3868, "", 1, {Value(k_31683)}, 2))}; invoke(t63385, NM(41), SITE(39620), t63386, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63383, uint32_t(1)); });
}
// glass2 102768
Value f4024(Value P14_32513, Value d_32514, Value y02_32515, Value y12_32516, Value f3_32517) { Globals& G = *now_; if (missing(f3_32517)) f3_32517 = Value(1.6); 
(void)({ const Value t64607 = P14_32513; ({ const Value t64608[] = {d_32514, Value((2.0 * num(f3_32517))), TX(1408), Value(1.0)}; invoke(t64607, NM(156), SITE(40238), t64608, uint32_t(4)); }); });
(void)({ const Value t64609 = P14_32513; ({ const Value t64610[] = {d_32514, y02_32515, y12_32516, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t64609, NM(192), SITE(40239), t64610, uint32_t(4)); }); });
return undefined;
}
// function 102781
Value w4028(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value q2_32537 = c[0]; 
return ({ Arr* t64670 = array(2); spread(t64670, q2_32537); t64670->push(add(r_32530, Value(1.0))); Value{t64670}; });
}
// front 103496
Value w4054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value low9_32627 = c.fn->held_()[1]; const Value s2_32624 = c.fn->held_()[2];  Value P14_32631 = c[0]; 
for (Walk t65003(({ const Value t65004 = get(q2_32623, NM(1719), SITE(40416)); truthy(t65004) ? t65004 : get(q2_32623, NM(93), SITE(40417)); })); t65003.next();) { Value t_32632 = t65003.now();
(void)({ const Value t65005 = P14_32631; ({ Arr* t65006 = array(1); spread(t65006, t_32632); const Value t65006r = invoke(t65005, NM(513), SITE(40418), t65006->a, uint32_t(t65006->n)); keep(t65006); t65006r; }); });
}
if (truthy(element(({ const Value t65007 = get(q2_32623, NM(1719), SITE(40419)); truthy(t65007) ? t65007 : get(q2_32623, NM(93), SITE(40420)); }), 0.0))) {
(void)({ const Value t65008[] = {P14_32631, Value(({ Value t65011 = element(element(({ const Value t65009 = get(q2_32623, NM(1719), SITE(40421)); truthy(t65009) ? t65009 : get(q2_32623, NM(93), SITE(40422)); }), 0.0), 0.0); (num(t65011) - (num(element(element(({ const Value t65010 = get(q2_32623, NM(1719), SITE(40423)); truthy(t65010) ? t65010 : get(q2_32623, NM(93), SITE(40424)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t65012 = get(q2_32623, NM(396), SITE(40425)); !t65012.none() ? t65012 : Value((num(low9_32627) - 8.0)); }), ({ const Value t65013 = get(q2_32623, NM(1108), SITE(40426)); !t65013.none() ? t65013 : Value(12.0); })}; call(G.below_3176, undefined, t65008, uint32_t(4)); });
}
(void)({ Value t65015; t65015 = ({ const Value t65016 = q2_32623; const Value t65017 = get(t65016, NM(431), SITE(40427)); if (t65017.none()) goto L65014; ({ const Value t65018[] = {P14_32631, Value(0.0)}; call(t65017, t65016, t65018, uint32_t(2)); }); }); L65014: t65015; });
(void)({ const Value t65019 = P14_32631; ({ const Value t65020[] = {({ const Value t65021[] = {s2_32624}; call(G.shell2_3167, undefined, t65021, uint32_t(1)); }), get(q2_32623, NM(199), SITE(40428))}; invoke(t65019, NM(154), SITE(40429), t65020, uint32_t(2)); }); });
(void)({ const Value t65022[] = {P14_32631, ({ const Value t65023[] = {s2_32624}; call(G.shell2_3167, undefined, t65023, uint32_t(1)); }), Value(function(w4055, "", 0, {q2_32623, P14_32631}, 2))}; call(G.inside7_3169, undefined, t65022, uint32_t(3)); });
(void)f4022(P14_32631, s2_32624, ({ const Value t65024 = get(q2_32623, NM(107), SITE(40430)); !t65024.none() ? t65024 : Value(0.35); }));
(void)({ const Value t65025 = q2_32623; ({ const Value t65026[] = {P14_32631}; invoke(t65025, NM(507), SITE(40431), t65026, uint32_t(1)); }); });
if (truthy(get(q2_32623, NM(1698), SITE(40432)))) {
(void)({ Arr* t65027 = array(4); t65027->push(P14_32631); spread(t65027, ({ const Value t65028 = get(q2_32623, NM(1698), SITE(40433)); ({ const Value t65029[] = {Value(0.0), Value(4.0)}; invoke(t65028, NM(187), SITE(40434), t65029, uint32_t(2)); }); })); t65027->push(Value(false)); t65027->push(element(get(q2_32623, NM(1698), SITE(40435)), 4.0)); const Value t65027r = call(G.bigear_3207, undefined, t65027->a, uint32_t(t65027->n)); keep(t65027); t65027r; });
}
if (!equal(get(q2_32623, NM(182), SITE(40436)), Value(0.0))) {
(void)({ const Value t65030 = P14_32631; ({ const Value t65031[] = {({ const Value t65032[] = {s2_32624}; call(G.shell2_3167, undefined, t65032, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t65030, NM(156), SITE(40437), t65031, uint32_t(4)); }); });
}
(void)({ Value t65034; t65034 = ({ const Value t65035 = q2_32623; const Value t65036 = get(t65035, NM(454), SITE(40438)); if (t65036.none()) goto L65033; ({ const Value t65037[] = {P14_32631, Value(0.0)}; call(t65036, t65035, t65037, uint32_t(2)); }); }); L65033: t65034; });
return undefined;
}
// moonFolk 120642
Value f4099(Value w_32889, Value a2_32890, Value b_32891, Value time_32892, Value hour_32893) { Globals& G = *now_; 
Value out7_32894 = Value(array()); Value T4_32895 = ({ const Value t65821 = get(({ const Value t65817 = w_32889; ({ const Value t65818[] = {Value((num(add(a2_32890, b_32891)) / 2.0))}; invoke(t65817, NM(64), SITE(40793), t65818, uint32_t(1)); }); }), NM(1108), SITE(40794)); truthy(t65821) ? t65821 : get(({ const Value t65819 = w_32889; ({ const Value t65820[] = {b_32891}; invoke(t65819, NM(64), SITE(40795), t65820, uint32_t(1)); }); }), NM(1108), SITE(40796)); }); double day17_32896 = (0.25 + ({ double t65824 = (0.75 * num(({ const Value t65822[] = {hour_32893, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t65822, uint32_t(3)); }))); (t65824 * (1.0 - num(({ const Value t65823[] = {hour_32893, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t65823, uint32_t(3)); })))); })); Value places2_32897 = ({ Arr* t65825 = array(2); spread(t65825, ({ const Value t65828 = ({ const Value t65826 = (truthy(T4_32895) ? get(T4_32895, NM(1348), SITE(40797)) : Value(array())); ({ const Value t65827[] = {Value(function(w4100, "", 1, {b_32891, a2_32890}, 2))}; invoke(t65826, NM(4), SITE(40798), t65827, uint32_t(1)); }); }); ({ const Value t65829[] = {Value(function(w4101, "", 1, {w_32889}, 2))}; invoke(t65828, NM(41), SITE(40799), t65829, uint32_t(1)); }); })); spread(t65825, ({ const Value t65831 = ({ const Value t65830[] = {w_32889, a2_32890, b_32891}; call(G.domesNear_2350, undefined, t65830, uint32_t(3)); }); ({ const Value t65832[] = {Value(function(w4102, "", 1, {w_32889}, 2))}; invoke(t65831, NM(41), SITE(40800), t65832, uint32_t(1)); }); })); Value{t65825}; });
for (Walk t65833(places2_32897); t65833.next();) { const Value t65834 = listOf(t65833.now()); Value x_32901 = element(t65834, 0.0); Value y_32902 = element(t65834, 1.0); Value many4_32903 = element(t65834, 2.0); Value tram2_32904 = element(t65834, 3.0);
{ Box* f3_32905 = box(Value((std::floor((Jmax(num(a2_32890), num(x_32901)) / 60.0)) - 1.0)));
for (bool t65835 = false;; t65835 = true) { if (t65835) { f3_32905 = box(f3_32905->v); (f3_32905->v = Value((num(f3_32905->v) + 1.0)));
 } if (!((num(f3_32905->v) * 60.0) < (Jmin(num(b_32891), num(y_32902)) + 60.0))) break;
for (Walk t65836(listed({Value((-1.0)), Value(1.0)})); t65836.next();) { Value side7_32906 = t65836.now();
{
double e_32907 = (less(side7_32906, Value(0.0), 1) ? 40.0 : 0.0); double n3_32908 = std::floor(num(({ double t65840 = ({ double t65838 = (num(many4_32903) * day17_32896); (t65838 * (0.4 + (1.2 * num(({ const Value t65837[] = {get(w_32889, NM(72), SITE(40801)), Value((7840.0 + e_32907)), f3_32905->v}; call(G.hash_29, undefined, t65837, uint32_t(3)); }))))); }); add(Value(t65840), ({ const Value t65839[] = {get(w_32889, NM(72), SITE(40802)), Value((7841.0 + e_32907)), f3_32905->v}; call(G.hash_29, undefined, t65839, uint32_t(3)); })); })));
{ Box* j_32909 = box(Value(0.0));
for (bool t65841 = false;; t65841 = true) { if (t65841) { j_32909 = box(j_32909->v); (j_32909->v = Value((num(j_32909->v) + 1.0)));
 } if (!less(j_32909->v, Value(n3_32908), 0)) break;
{
double L2_32911 = (40.0 + (90.0 * Jpow(num(f4103(0.0, w_32889, e_32907, f3_32905, j_32909)), 2.0))); double x02_32912 = (({ double t65842 = (num(f3_32905->v) * 60.0); (t65842 + (60.0 * num(f4103(1.0, w_32889, e_32907, f3_32905, j_32909)))); }) - (L2_32911 / 2.0)); double x12_32913 = (x02_32912 + L2_32911);
if (truthy(({ const Value t65850 = ({ const bool t65844 = (((less(Value(x02_32912), x_32901, 0) || less(Value(x12_32913), y_32902, 1)) || less(Value(x12_32913), a2_32890, 0)) || less(Value(x02_32912), b_32891, 1)); t65844 ? Value(t65844) : lengthOf(({ const Value t65843[] = {w_32889, Value((x02_32912 - 4.0)), Value((x12_32913 + 4.0))}; call(G.locksNear_2323, undefined, t65843, uint32_t(3)); }), SITE(40803)); }); truthy(t65850) ? t65850 : ({ const bool t65849 = less(side7_32906, Value(0.0), 1); !t65849 ? Value(t65849) : ({ const Value t65847 = ({ const Value t65845 = w_32889; ({ const Value t65846[] = {Value((x02_32912 - 200.0)), Value((x12_32913 + 200.0))}; invoke(t65845, NM(83), SITE(40804), t65846, uint32_t(2)); }); }); ({ const Value t65848[] = {Value(function(w4104, "", 1, {Value(x02_32912), Value(x12_32913), Value(L2_32911)}, 2))}; invoke(t65847, NM(8), SITE(40805), t65848, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_32914 = std::floor((num(f4103(2.0, w_32889, e_32907, f3_32905, j_32909)) * 16.0)); bool kid3_32915 = (Jmod(n1_32914, 8.0) == 7.0); Value v_32916 = (kid3_32915 ? Value(1.1) : ({ const Value t65851[] = {Value(1.0), Value(1.5), f4103(3.0, w_32889, e_32907, f3_32905, j_32909)}; call(G.mix_26, undefined, t65851, uint32_t(3)); })); double u_32917 = Jmod(({ double t65852 = ((num(time_32892) * num(v_32916)) / L2_32911); (t65852 + (num(f4103(4.0, w_32889, e_32907, f3_32905, j_32909)) * 2.0)); }), 2.0); double dir_32918 = ((u_32917 < 1.0) ? 1.0 : (-1.0)); double X_32919 = (x02_32912 + (L2_32911 * ((u_32917 < 1.0) ? u_32917 : (2.0 - u_32917)))); Value m3_32920 = f4103(5.0, w_32889, e_32907, f3_32905, j_32909); double z_32921 = (truthy(({ const Value t65853 = tram2_32904; !truthy(t65853) ? t65853 : Value(less(side7_32906, Value(0.0), 0)); })) ? (less(m3_32920, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_32920))) : (50.4 + (4.0 * (num(m3_32920) - 0.7)))) : (41.0 + (9.5 * num(m3_32920)))); double id_32922 = num(({ Value t65855 = ({ double t65854 = (num(f3_32905->v) * 16.0); add(Value(t65854), j_32909->v); }); add(t65855, Value((less(side7_32906, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_32919), a2_32890, 0) || less(Value(X_32919), b_32891, 1))) {
continue;
}
double walk4_32924 = ((((Jmod(u_32917, 1.0) * L2_32911) / (0.72 * (kid3_32915 ? 0.66 : 1.0))) * M_PI) + (num(f4103(6.0, w_32889, e_32907, f3_32905, j_32909)) * 6.0));
(void)f4105(X_32919, z_32921, made(SHAPE(601), {Value(n1_32914), Value(walk4_32924), TX(49)}), side7_32906, w_32889, out7_32894, id_32922, dir_32918);
if (less(f4103(7.0, w_32889, e_32907, f3_32905, j_32909), Value(0.72), 1)) {
(void)f4105((X_32919 - (dir_32918 * 0.2)), (z_32921 + 0.75), made(SHAPE(602), {Value(Jmod((n1_32914 + 5.0), 16.0)), Value((walk4_32924 + 1.1)), TX(49), Value((id_32922 + 0.5))}), side7_32906, w_32889, out7_32894, id_32922, dir_32918);
}
}
} }
}
}
} }
}
return out7_32894;
}
// function 120643
Value w4101(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32889 = c.fn->held_()[0];  Value h4_32899 = c[0]; 
return listed({add(get(h4_32899, NM(100), SITE(40809)), Value(20.0)), Value((num(get(h4_32899, NM(169), SITE(40810))) - 20.0)), Value((equal(get(h4_32899, NM(9), SITE(40812)), TX(1964)) ? 0.7 : (equal(get(h4_32899, NM(9), SITE(40811)), TX(167)) ? 1.6 : 3.0))), get(({ const Value t65856[] = {w_32889, h4_32899, Value((-1.0))}; call(G.linesOf_2972, undefined, t65856, uint32_t(3)); }), NM(1574), SITE(40813))});
}
// put5 120651
Value f4105(double X2_32927, double z2_32928, Value o_32929, Value side7_32906, Value w_32889, Value out7_32894, double id_32922, double dir_32918) { Globals& G = *now_; 
double near11_32930 = (less(side7_32906, Value(0.0), 0) ? (z2_32928 - 30.0) : (((30.0 - num(({ const Value t65859[] = {({ const Value t65860 = w_32889; ({ const Value t65861[] = {Value(X2_32927)}; invoke(t65860, NM(87), SITE(40821), t65861, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t65859, uint32_t(1)); }))) + z2_32928) - 35.6));
(void)({ const Value t65862 = out7_32894; ({ const Value t65863[] = {({ Obj* t65864 = object(7); t65864->put(NM(76), Value(X2_32927)); t65864->put(NM(77), side7_32906); t65864->put(NM(74), Value(z2_32928)); t65864->put(NM(80), Value((num(side7_32906) * near11_32930))); t65864->put(NM(78), Value(id_32922)); t65864->put(NM(85), Value(dir_32918)); copyInto(t65864, o_32929); Value{t65864}; })}; invoke(t65862, NM(5), SITE(40822), t65863, uint32_t(1)); }); });
return undefined;
}
// corner2 133505
double f4222(Value d_33716, Value T4_33717, Value hum2_33718) { 
double a2_33719 = 200.0; double b_33720 = 20000.0;
if (((f4221(b_33720, T4_33717, hum2_33718) * num(d_33716)) < 12.0)) {
return b_33720;
}
{ double i_33721 = 0.0;
for (; (i_33721 < 18.0); (i_33721 = (i_33721 + 1.0))) {
{
double m3_33722 = std::sqrt(({ double t67568 = a2_33719; (t67568 * b_33720); }));
if (((f4221(m3_33722, T4_33717, hum2_33718) * num(d_33716)) < 12.0)) {
(void)(a2_33719 = m3_33722);
} else {
(void)(b_33720 = m3_33722);
}
}
} }
return a2_33719;
}
// keepOld 139085
Value f4314(Value c2_34107, Box* bodily_33884, Box* OWNED2_33883, Box* FAULTS2_33826) { 
(void)({ const Value t68337 = made(SHAPE(647), {made(SHAPE(648), {get(get(c2_34107, NM(506), SITE(42598)), NM(1803), SITE(42599))}), get(c2_34107, NM(1802), SITE(42600)), ({ const Value t68335 = get(c2_34107, NM(1801), SITE(42601)); ({ const Value t68336[] = {Value(function(w4315, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68335, NM(4), SITE(42602), t68336, uint32_t(1)); }); })}); set(c2_34107, NM(359), t68337, SITE(42603)); t68337; });
for (Walk t68338(OWNED2_33883->v); t68338.next();) { Value f3_34109 = t68338.now();
if (({ Value t68339 = element(c2_34107, f3_34109); !equal(t68339, ({ 0.0; undefined; })); })) {
(void)({ Value t68342 = get(c2_34107, NM(359), SITE(42605)); ({ const Value t68341 = ({ const Value t68340[] = {element(c2_34107, f3_34109)}; call(global(NM(1865), SITE(42604)), undefined, t68340, uint32_t(1)); }); put(t68342, f3_34109, t68341); t68341; }); });
}
}
return undefined;
}
// function 140257
Value w4439(const Call& c) { Globals& G = *now_; (void)c;     Value i_34491 = c[0]; 
return made(SHAPE(693), {i_34491, ({ const Value t69615[] = {Value(((num(get(element(G.CARS3_4143, i_34491), NM(1878), SITE(43681))) * 0.0075) + 45.0))}; call(G.round52_4133, undefined, t69615, uint32_t(1)); }), ({ const Value t69616[] = {Value(Jmax(150.0, (num(get(element(G.CARS3_4143, i_34491), NM(1878), SITE(43682))) * 0.12)))}; call(G.round52_4133, undefined, t69616, uint32_t(1)); })});
}
// function 141467
Value w4483(const Call& c) { (void)c;     Value x_34653 = c[0]; 
return get(x_34653, NM(86), SITE(44265));
}
// function 141469
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34636 = c.fn->held_()[0];  Value id_34656 = c[0]; 
return Value(({ Value t70253 = get(element(get(s2_34636, NM(1841), SITE(44266)), id_34656), NM(892), SITE(44267)); less(t70253, ({ const Value t70252[] = {s2_34636}; call(G.stamp2_4225, undefined, t70252, uint32_t(1)); }), 2); }));
}
// function 143206
Value w4634(const Call& c) { (void)c;   const Value u_35208 = c.fn->held_()[0]; const Value v_35209 = c.fn->held_()[1]; const Value n3_35211 = c.fn->held_()[2]; const Value s2_35158 = c.fn->held_()[3];  Value p3_35212 = c[0]; 
(void)({ const Value t72140 = p3_35212; ({ const Value t72141[] = {Value(0.0), Value(0.0), u_35208, v_35209, TX(3539)}; invoke(t72140, NM(97), SITE(46050), t72141, uint32_t(5)); }); });
(void)({ const Value t72142 = p3_35212; ({ const Value t72143[] = {Value(0.01), Value(0.014), Value((num(u_35208) - 0.02)), Value((num(v_35209) - 0.024)), element(listed({TX(3540), TX(3541), TX(3413)}), n3_35211), Value(0.0)}; invoke(t72142, NM(97), SITE(46051), t72143, uint32_t(6)); }); });
(void)({ const Value t72144 = p3_35212; ({ const Value t72145[] = {((equal(n3_35211, Value(0.0)) && !looseEqual(get(s2_35158, NM(2033), SITE(46053)), null)) ? get(s2_35158, NM(2033), SITE(46052)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_35211)), Value(0.05), Value(0.03), Value((truthy(n3_35211) ? 0.024 : 0.032)), made(SHAPE(739), {Value(1.0), Value(0.0)})}; invoke(t72144, NM(898), SITE(46054), t72145, uint32_t(5)); }); });
if ((!truthy(n3_35211) && !looseEqual(get(s2_35158, NM(2033), SITE(46055)), null))) {
{
(void)({ const Value t72146 = p3_35212; ({ const Value t72147[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3542), Value(0.016)}; invoke(t72146, NM(156), SITE(46056), t72147, uint32_t(3)); }); });
(void)({ const Value t72148 = p3_35212; ({ const Value t72149[] = {Value(0.035), Value(0.088), Value(0.011), TX(3543), Value(0.0)}; invoke(t72148, NM(80), SITE(46057), t72149, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143811
Value w4693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35382 = c[0]; 
return ({ const Value t72524 = p2_35382; ({ const Value t72525[] = {get(G.FIRES_3725, NM(2046), SITE(46321)), Value(0.42), Value(0.9), Value(0.045), TX(3621)}; invoke(t72524, NM(93), SITE(46322), t72525, uint32_t(5)); }); });
}
// view 144196
Value w4731(const Call& c) { (void)c;   const Value G14_35504 = c.fn->held_()[0]; const Value a2_35515 = c.fn->held_()[1];  Value t_35531 = c[0]; 
return (less(t_35531, Value(8.7), 0) ? listed({add(get(G14_35504, NM(509), SITE(46468)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t72786 = a2_35515; ({ const Value t72787[] = {t_35531}; invoke(t72786, NM(288), SITE(46469), t72787, uint32_t(1)); }); }));
}
// function 146156
Value w4866(const Call& c) { (void)c;     Value p2_36037 = c[0]; 
return ({ const Value t74344 = p2_36037; ({ const Value t74345[] = {TX(3944), Value(0.0), Value(0.0), Value(0.03), TX(3945)}; invoke(t74344, NM(93), SITE(47277), t74345, uint32_t(5)); }); });
}
// function 146585
Value w4921(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36139 = c[0]; 
(void)({ const Value t74664 = p2_36139; ({ const Value t74665[] = {Value(0.0), Value(0.0), Value(function(w4922, "", 1, {t_36130}, 2)), Value((0.06 * std::sin((num(t_36130) * 1.4))))}; invoke(t74664, NM(404), SITE(47461), t74665, uint32_t(4)); }); });
return undefined;
}
// function 147617
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36407 = truthy(c.fn->held_()[0]); const Value G14_36406 = c.fn->held_()[1]; const Value t_36412 = c.fn->held_()[2];  Value p_36417 = c[0]; 
if (v_36407) {
(void)({ const Value t75321[] = {p_36417, Value((num(get(G14_36406, NM(1805), SITE(47829))) - 0.52)), ({ const Value t75322[] = {t_36412, Value(0.3), Value(4.0)}; call(G.S19_4564, undefined, t75322, uint32_t(3)); }), t_36412}; call(G.glitter_4595, undefined, t75321, uint32_t(4)); });
}
return undefined;
}
// function 147882
Value w5104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36685 = c[0]; 
(void)({ const Value t75788[] = {p2_36685, Value(0.52)}; call(G.half3_4570, undefined, t75788, uint32_t(2)); });
(void)({ const Value t75789 = p2_36685; ({ const Value t75790[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4166), Value(0.0)}; invoke(t75789, NM(571), SITE(48154), t75790, uint32_t(3)); }); });
(void)({ const Value t75791 = p2_36685; ({ const Value t75792[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4165), Value(0.05)}; invoke(t75791, NM(156), SITE(48155), t75792, uint32_t(3)); }); });
return undefined;
}
// engineOut 148271
Value f5176(Value c2_37004) { Globals& G = *now_; 
const Value t76378 = c2_37004; needObject(t76378); Value G14_37005 = get(t76378, NM(398), SITE(48508));
if (truthy(({ const Value t76379 = get(G14_37005, NM(2027), SITE(48509)); !truthy(t76379) ? t76379 : Value(!equal(get(G14_37005, NM(9), SITE(48510)), TX(1268))); }))) {
return f5179(c2_37004, TX(1091));
}
double y02_37006 = (equal(get(G14_37005, NM(9), SITE(48511)), TX(1268)) ? 0.7 : 0.24); Value clear_37007 = add(get(G14_37005, NM(2040), SITE(48512)), Value(0.12)); const Value t76381 = ({ const Value t76380[] = {G14_37005}; call(G.arch2_4631, undefined, t76380, uint32_t(1)); }); needObject(t76381); Value d_37008 = get(t76381, NM(755), SITE(48513)); Value i_37009 = get(G14_37005, NM(78), SITE(48514));
return made(SHAPE(758), {TX(1091), listed({({ Value t76382 = get(G14_37005, NM(1805), SITE(48515)); add(t76382, Value((num(d_37008) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_37004, NM(877), SITE(48516)), TX(1091)})}), ({ Arr* t76383 = array(3); t76383->push(listed({Value(0.3), TX(4225), Value((-4.0))})); spread(t76383, ({ const Value t76384[] = {({ const Value t76385[] = {Value(0.0), Value(2.5)}; call(G.strokes_4401, undefined, t76385, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76384, uint32_t(2)); })); t76383->push(listed({Value(2.97), TX(3649), Value(0.0), Value(0.5), Value(4.24)})); Value{t76383}; }), Value(function(w5177, "at", 1, {Value(y02_37006), clear_37007, c2_37004, G14_37005, d_37008, i_37009}, 0))});
}
Value w5176(const Call& c) { (void)c;  return Value(f5176(c[0])); }
// visit2 149218
Value f5241(Value mem_37244, Value room7_37245, Value q2_37246) { Globals& G = *now_; 
Value n3_37247 = ({ Value t76784 = ({ const Value t76782 = mem_37244; Value t76781 = get(t76782, NM(2128), SITE(48737)); if (!truthy(t76781)) { t76781 = Value(object()); set(t76782, NM(2128), t76781, SITE(48738)); } t76781; }); ({ const Value t76783 = add(({ const Value t76780 = element(get(mem_37244, NM(2128), SITE(48736)), room7_37245); truthy(t76780) ? t76780 : Value(0.0); }), Value(1.0)); put(t76784, room7_37245, t76783); t76783; }); }); Value R3_37248 = ({ const Value t76785[] = {({ Value t76790 = ({ double t76787 = (num(n3_37247) * 7.0); add(Value(t76787), ({ const Value t76786 = element(made(SHAPE(908), {Value(3.0), Value(5.0), Value(11.0)}), room7_37245); truthy(t76786) ? t76786 : Value(0.0); })); }); add(t76790, Value((num(({ const Value t76789 = mem_37244; Value t76788 = get(t76789, NM(72), SITE(48739)); if (!truthy(t76788)) { t76788 = Value(1.0); set(t76789, NM(72), t76788, SITE(48740)); } t76788; })) * 101.0))); })}; call(G.seeded_4659, undefined, t76785, uint32_t(1)); }); Value told4_37249 = ({ const Value t76792 = mem_37244; Value t76791 = get(t76792, NM(2130), SITE(48741)); if (!truthy(t76791)) { t76791 = Value(object()); set(t76792, NM(2130), t76791, SITE(48742)); } t76791; }); Value rare4_37250 = ({ const Value t76794 = mem_37244; Value t76793 = get(t76794, NM(1403), SITE(48743)); if (!truthy(t76793)) { t76793 = Value(object()); set(t76794, NM(1403), t76793, SITE(48744)); } t76793; }); Value said_37251 = ({ const Value t76796 = mem_37244; Value t76795 = get(t76796, NM(1904), SITE(48745)); if (!truthy(t76795)) { t76795 = Value(object()); set(t76796, NM(1904), t76795, SITE(48746)); } t76795; }); Value may_37252 = ({ const Value t76797 = element(G.ROOMS2_4654, room7_37245); ({ const Value t76798[] = {Value(function(w5242, "", 1, {n3_37247, told4_37249, q2_37246}, 2))}; invoke(t76797, NM(4), SITE(48747), t76798, uint32_t(1)); }); }); Value stories_37253 = Value(array());
while (truthy(({ const bool t76799 = less(lengthOf(stories_37253, SITE(48748)), Value(2.0), 0); !t76799 ? Value(t76799) : lengthOf(may_37252, SITE(48749)); }))) {
(void)({ const Value t76800 = stories_37253; ({ Arr* t76801 = array(1); spread(t76801, ({ const Value t76802 = may_37252; ({ const Value t76803[] = {Value(double(i32(({ Value t76804 = call(R3_37248, undefined, nullptr, uint32_t(0)); (num(t76804) * num(lengthOf(may_37252, SITE(48750)))); })) | i32(0.0))), Value(1.0)}; invoke(t76802, NM(284), SITE(48751), t76803, uint32_t(2)); }); })); const Value t76801r = invoke(t76800, NM(5), SITE(48752), t76801->a, uint32_t(t76801->n)); keep(t76801); t76801r; }); });
}
for (Walk t76805(stories_37253); t76805.next();) { Value k_37257 = t76805.now();
(void)({ const Value t76806 = n3_37247; put(told4_37249, k_37257, t76806); t76806; });
}
Value found2_37254 = null;
Value at11_37255 = ({ const Value t76809 = ({ const Value t76807 = global(NM(2), SITE(48753)); ({ const Value t76808[] = {G.RARE4_4655}; invoke(t76807, NM(415), SITE(48754), t76808, uint32_t(1)); }); }); ({ const Value t76810[] = {Value(function(w5243, "", 1, {room7_37245}, 2))}; invoke(t76809, NM(4), SITE(48755), t76810, uint32_t(1)); }); });
for (Walk t76811(at11_37255); t76811.next();) { Value k_37259 = t76811.now();
{
Value p_37260 = call(R3_37248, undefined, nullptr, uint32_t(0));
double long3_37261 = (num(n3_37247) - num(({ const Value t76812 = element(rare4_37250, k_37259); !t76812.none() ? t76812 : Value(0.0); })));
if (truthy(({ const bool t76817 = ((!truthy(found2_37254) && less(p_37260, Value((num(element(element(G.RARE4_4655, k_37259), 1.0)) * (1.0 + (Jmax(0.0, (long3_37261 - 90.0)) / 45.0)))), 0)) && ((num(n3_37247) - num(({ const Value t76813 = element(rare4_37250, k_37259); !t76813.none() ? t76813 : Value((-99.0)); }))) >= 40.0)); !t76817 ? Value(t76817) : ({ const Value t76814 = element(G.RARE4_4655, k_37259); const Value t76815 = element(t76814, Value(2.0)); ({ const Value t76816[] = {q2_37246}; call(t76815, t76814, t76816, uint32_t(1)); }); }); }))) {
{
(void)(found2_37254 = k_37259);
(void)({ const Value t76818 = n3_37247; put(rare4_37250, k_37259, t76818); t76818; });
}
}
}
}
return made(SHAPE(909), {n3_37247, room7_37245, stories_37253, found2_37254, f5237(said_37251, ({ const Value t76822 = ({ Value t76820; t76820 = ({ const Value t76821 = element(G.OWN9_4603, room7_37245); if (t76821.none()) goto L76819; get(t76821, NM(1322), SITE(48756)); }); L76819: t76820; }); truthy(t76822) ? t76822 : room7_37245; }), TX(4254), n3_37247, R3_37248), R3_37248, Value((truthy(get(q2_37246, NM(2087), SITE(48761))) ? (equal(({ const Value t76823 = get(q2_37246, NM(2087), SITE(48757)); invoke(t76823, NM(2133), SITE(48758), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t76824 = get(q2_37246, NM(2087), SITE(48759)); invoke(t76824, NM(2134), SITE(48760), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t76825 = listed({TX(3060), TX(4141), TX(4136)}); element(t76825, Jmod(num(n3_37247), 3.0)); })});
}
// function 150979
Value w5277(const Call& c) { Globals& G = *now_; (void)c;   const Value x_37453 = c.fn->held_()[0]; const Value what_37451 = c.fn->held_()[1];  Value p_37456 = c[0]; 
return ({ const Value t77164[] = {p_37456, x_37453, Value(1.13), what_37451}; call(G.over17_4726, undefined, t77164, uint32_t(4)); });
}
// view 151144
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37635 = num(c.fn->held_()[0]); const double B8_37636 = num(c.fn->held_()[1]); const Value P14_37631 = c.fn->held_()[2]; const Value view10_37637 = c.fn->held_()[3];  Value t_37638 = c[0]; 
return (truthy(({ const Value t77438[] = {t_37638, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77438, uint32_t(3)); })) ? listed({get(P14_37631, NM(99), SITE(49249)), Value(1.3), Value((({ Value t77437 = get(P14_37631, NM(264), SITE(49250)); (num(t77437) - num(get(P14_37631, NM(37), SITE(49251)))); }) / 1.7))}) : view10_37637);
}
// filmOf3 151249
Value f5341(Value a2_37684, Value s2_37685, Value n3_37686, Value coat3_37687, Value classes_37688, Value show3_37689, Value homeOf2_37690) { 
Value w_37691 = made(SHAPE(939), {get(n3_37686, NM(1789), SITE(49292)), ({ double t77511 = ((num(get(n3_37686, NM(368), SITE(49293))) - 1.0) * 20.0); add(Value(t77511), get(n3_37686, NM(1789), SITE(49294))); })});
if ((equal(({ Value t77513; t77513 = ({ const Value t77514 = show3_37689; if (t77514.none()) goto L77512; get(t77514, NM(1868), SITE(49295)); }); L77512: t77513; }), TX(2562)) && !equal(a2_37684, TX(2643)))) {
{
Value c2_37693 = ({ const Value t77515 = get(n3_37686, NM(1363), SITE(49296)); ({ const Value t77516[] = {Value(function(w5342, "", 1, {show3_37689}, 2))}; invoke(t77515, NM(326), SITE(49297), t77516, uint32_t(1)); }); }); Value b_37694 = ({ const Value t77517 = get(s2_37685, NM(1363), SITE(49298)); ({ const Value t77518[] = {Value(function(w5343, "", 1, {c2_37693}, 2))}; invoke(t77517, NM(326), SITE(49299), t77518, uint32_t(1)); }); });
if (truthy(({ const Value t77522 = ({ const Value t77521 = ({ const Value t77519 = c2_37693; !truthy(t77519) ? t77519 : b_37694; }); !truthy(t77521) ? t77521 : Value(({ Value t77520 = get(b_37694, NM(78), SITE(49300)); !equal(t77520, get(c2_37693, NM(78), SITE(49301))); })); }); !truthy(t77522) ? t77522 : Value(less(get(c2_37693, NM(78), SITE(49302)), Value(0.0), 0)); }))) {
return made(SHAPE(848), {TX(2570), ({ Obj* t77523 = object(8); copyInto(t77523, w_37691); t77523->put(NM(78), get(c2_37693, NM(78), SITE(49303))); t77523->put(NM(990), ({ const Value t77524[] = {c2_37693}; call(coat3_37687, undefined, t77524, uint32_t(1)); })); t77523->put(NM(392), get(show3_37689, NM(392), SITE(49304))); t77523->put(NM(522), ({ const Value t77525 = get(get(show3_37689, NM(80), SITE(49305)), NM(522), SITE(49306)); truthy(t77525) ? t77525 : null; })); t77523->put(NM(2057), get(get(show3_37689, NM(80), SITE(49307)), NM(2057), SITE(49308))); t77523->put(NM(2058), get(get(show3_37689, NM(80), SITE(49309)), NM(2058), SITE(49310))); copyInto(t77523, (equal(get(show3_37689, NM(392), SITE(49311)), TX(3796)) ? made(SHAPE(940), {({ const Value t77526[] = {n3_37686}; call(homeOf2_37690, undefined, t77526, uint32_t(1)); })}) : Value(0.0))); Value{t77523}; })});
}
}
}
Value e_37692 = get(s2_37685, NM(1899), SITE(49312));
if (truthy(({ const Value t77531 = ({ const bool t77527 = equal(a2_37684, TX(2795)); !t77527 ? Value(t77527) : e_37692; }); !truthy(t77531) ? t77531 : ({ Value t77529; t77529 = ({ const Value t77530 = get(n3_37686, NM(1900), SITE(49313)); if (t77530.none()) goto L77528; get(t77530, NM(1989), SITE(49314)); }); L77528: t77529; }); }))) {
{
Value l_37697 = ({ const Value t77532 = get(get(n3_37686, NM(1900), SITE(49315)), NM(1802), SITE(49316)); ({ const Value t77533[] = {Value((-1.0))}; invoke(t77532, NM(6), SITE(49317), t77533, uint32_t(1)); }); }); Value car3_37698 = (equal(get(e_37692, NM(1965), SITE(49322)), TX(3037)) ? get(s2_37685, NM(1890), SITE(49318)) : ({ const Value t77536 = ({ const Value t77534 = get(s2_37685, NM(1363), SITE(49319)); ({ const Value t77535[] = {Value(function(w5344, "", 1, {e_37692}, 2))}; invoke(t77534, NM(326), SITE(49320), t77535, uint32_t(1)); }); }); truthy(t77536) ? t77536 : element(get(s2_37685, NM(1363), SITE(49321)), 0.0); })); Value q2_37699 = ({ const Value t77539 = car3_37698; !truthy(t77539) ? t77539 : ({ Obj* t77537 = object(4); copyInto(t77537, w_37691); t77537->put(NM(78), get(car3_37698, NM(78), SITE(49323))); t77537->put(NM(990), ((looseEqual(get(car3_37698, NM(990), SITE(49324)), null) && equal(get(e_37692, NM(1965), SITE(49325)), TX(3037))) ? Value(0.0) : ({ const Value t77538[] = {car3_37698}; call(coat3_37687, undefined, t77538, uint32_t(1)); }))); t77537->put(NM(368), get(s2_37685, NM(368), SITE(49326))); Value{t77537}; }); });
if (truthy(({ const bool t77542 = ((!truthy(q2_37699) || !truthy(l_37697)) || !less(get(l_37697, NM(1919), SITE(49327)), Value(0.0), 1)); t77542 ? Value(t77542) : ({ const Value t77540 = listed({TX(2981), TX(3020), TX(2934)}); ({ const Value t77541[] = {get(e_37692, NM(9), SITE(49328))}; invoke(t77540, NM(241), SITE(49329), t77541, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_37692, NM(9), SITE(49330)), TX(3009))) {
{
Value m3_37702 = ({ Value t77543 = get(n3_37686, NM(980), SITE(49331)); element(t77543, glue({get(car3_37698, NM(78), SITE(49332)), TX(2621), get(e_37692, NM(1300), SITE(49333))})); });
return (truthy(m3_37702) ? made(SHAPE(848), {TX(3078), ({ Obj* t77544 = object(5); copyInto(t77544, q2_37699); t77544->put(NM(9), TX(3009)); t77544->put(NM(1919), get(m3_37702, NM(1919), SITE(49334))); t77544->put(NM(1205), get(e_37692, NM(723), SITE(49335))); t77544->put(NM(2150), Value(equal(get(e_37692, NM(1300), SITE(49336)), Value(4.0)))); Value{t77544}; })}) : null);
}
}
Value key7_37700 = ({ const Value t77546 = ({ const Value t77545 = get(e_37692, NM(1925), SITE(49337)); truthy(t77545) ? t77545 : get(e_37692, NM(1960), SITE(49338)); }); truthy(t77546) ? t77546 : (truthy(get(e_37692, NM(1420), SITE(49340))) ? TX(2278) : get(e_37692, NM(9), SITE(49339))); });
if (!truthy(({ const Value t77549 = ({ const Value t77547 = global(NM(2), SITE(49341)); ({ const Value t77548[] = {get(s2_37685, NM(1903), SITE(49342))}; invoke(t77547, NM(1114), SITE(49343), t77548, uint32_t(1)); }); }); ({ const Value t77550[] = {global(NM(476), SITE(49344))}; invoke(t77549, NM(8), SITE(49345), t77550, uint32_t(1)); }); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77551 = object(3); copyInto(t77551, q2_37699); t77551->put(NM(9), TX(4306)); t77551->put(NM(1919), ({ const Value t77552 = get(l_37697, NM(1919), SITE(49346)); ({ const Value t77553[] = {Value(3.0)}; invoke(t77552, NM(145), SITE(49347), t77553, uint32_t(1)); }); })); Value{t77551}; })});
}
if (truthy(({ const Value t77554 = get(e_37692, NM(1925), SITE(49348)); !truthy(t77554) ? t77554 : Value(!truthy(element(get(s2_37685, NM(1903), SITE(49349)), key7_37700))); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77555 = object(4); copyInto(t77555, q2_37699); t77555->put(NM(9), TX(4246)); t77555->put(NM(1925), ({ Value t77557; t77557 = ({ const Value t77558 = element(classes_37688, get(e_37692, NM(1925), SITE(49350))); if (t77558.none()) goto L77556; get(t77558, NM(18), SITE(49351)); }); L77556: t77557; })); t77555->put(NM(1919), ({ const Value t77559 = get(l_37697, NM(1919), SITE(49352)); ({ const Value t77560[] = {Value(3.0)}; invoke(t77559, NM(145), SITE(49353), t77560, uint32_t(1)); }); })); Value{t77555}; })});
}
}
}
if (truthy(({ const Value t77565 = ({ Value t77562; t77562 = ({ const Value t77564 = ({ const Value t77563 = get(n3_37686, NM(454), SITE(49354)); if (t77563.none()) goto L77561; get(t77563, NM(1829), SITE(49355)); }); if (t77564.none()) goto L77561; lengthOf(t77564, SITE(49356)); }); L77561: t77562; }); !truthy(t77565) ? t77565 : Value(!truthy(get(s2_37685, NM(454), SITE(49357)))); }))) {
{
Value k_37703 = ({ const Value t77566 = get(get(n3_37686, NM(454), SITE(49358)), NM(1829), SITE(49359)); ({ const Value t77567[] = {Value((-1.0))}; invoke(t77566, NM(6), SITE(49360), t77567, uint32_t(1)); }); }); Value p_37704 = get(n3_37686, NM(454), SITE(49361)); Value c2_37705 = element(({ const Value t77568 = get(n3_37686, NM(1363), SITE(49362)); ({ const Value t77569[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t77568, NM(4), SITE(49363), t77569, uint32_t(1)); }); }), 0.0);
if (truthy(c2_37705)) {
return made(SHAPE(848), {TX(4332), ({ Obj* t77570 = object(7); copyInto(t77570, w_37691); t77570->put(NM(78), get(c2_37705, NM(78), SITE(49364))); t77570->put(NM(990), ({ const Value t77571[] = {c2_37705}; call(coat3_37687, undefined, t77571, uint32_t(1)); })); t77570->put(NM(1925), get(element(classes_37688, k_37703), NM(18), SITE(49365))); t77570->put(NM(723), element(get(element(classes_37688, k_37703), NM(18), SITE(49366)), 0.0)); t77570->put(NM(368), get(p_37704, NM(368), SITE(49367))); t77570->put(NM(86), lengthOf(get(n3_37686, NM(1902), SITE(49368)), SITE(49369))); Value{t77570}; })});
}
}
}
return null;
}
// tempOf 156134
Value f5366(Value i_37796) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49572)))) {
return ({ const Value t77800 = get(get(G.S36_4966, NM(2158), SITE(49573)), NM(2175), SITE(49574)); !t77800.none() ? t77800 : Value(18.0); });
}
Value w_37797 = element(get(G.S36_4966, NM(2176), SITE(49575)), i_37796);
return Value((truthy(w_37797) ? (18.0 + ({ double t77803 = (num(element(w_37797, 0.0)) - 18.0); (t77803 * std::exp(((-({ Value t77802 = ({ const Value t77801 = global(NM(486), SITE(49576)); invoke(t77801, NM(907), SITE(49577), nullptr, uint32_t(0)); }); (num(t77802) - num(element(w_37797, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 90
Value w5466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79406 = self; ({ const Value t79407[] = {(truthy(get(global(NM(30), SITE(51385)), NM(919), SITE(51386))) ? TX(4628) : TX(4629))}; invoke(t79406, NM(1899), SITE(51387), t79407, uint32_t(1)); }); });
(void)({ const double t79408 = 0.0; set(self, NM(1276), Value(t79408), SITE(51388)); t79408; });
if (truthy(get(global(NM(30), SITE(51389)), NM(919), SITE(51390)))) {
(void)({ const Value t79409 = self; ({ const Value t79410[] = {Value(true)}; invoke(t79409, NM(2174), SITE(51391), t79410, uint32_t(1)); }); });
}
return undefined;
}
// speedSet 618
Value w5537(const Call& c) { Globals& G = *now_; (void)c;     Value o_38250 = c[0]; 
for (Keys t79913(G.SPEED_70); t79913.next();) { Value k_38251 = t79913.now();
if (!looseEqual(element(o_38250, k_38251), null)) {
(void)({ Value t79915 = G.set_72; ({ const double t79914 = num(element(o_38250, k_38251)); put(t79915, k_38251, Value(t79914)); t79914; }); });
}
}
return undefined;
}
// vmax 2063
double f5694(Value D9_39152) { 
return (std::ceil(((num(({ const Value t81804 = get(get(D9_39152, NM(898), SITE(53502)), NM(2165), SITE(53503)); truthy(t81804) ? t81804 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// back 2174
Value w5710(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39231 = c[0]; Value S37_39232 = c[1]; Value D9_39233 = c[2]; 
Value I2_39234 = get(self, NM(2428), SITE(53616)); Value dim6_39235 = TX(4833);
(void)({ const Value t81985 = p_39231; ({ const Value t81986[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4834), TX(4835), Value(1.4)}; invoke(t81985, NM(242), SITE(53617), t81986, uint32_t(5)); }); });
(void)({ const Value t81987 = p_39231; ({ const Value t81988[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4787), TX(4836)}; invoke(t81987, NM(204), SITE(53618), t81988, uint32_t(7)); }); });
(void)({ const Value t81989 = p_39231; ({ const Value t81990[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4787), TX(4836)}; invoke(t81989, NM(204), SITE(53619), t81990, uint32_t(7)); }); });
for (Walk t81991(listed({Value((-90.0)), Value(90.0)})); t81991.next();) { Value x_39236 = t81991.now();
{
(void)({ const Value t81992 = p_39231; ({ const Value t81993[] = {x_39236, Value((-14.0)), Value(65.0), TX(4837)}; invoke(t81992, NM(207), SITE(53620), t81993, uint32_t(4)); }); });
(void)({ const Value t81994 = p_39231; ({ const Value t81995[] = {x_39236, Value((-14.0)), Value(63.6), TX(4838), TX(4839)}; invoke(t81994, NM(650), SITE(53621), t81995, uint32_t(5)); }); });
(void)({ const Value t81996 = p_39231; ({ const Value t81997[] = {x_39236, Value((-14.0)), Value(55.0), Value(14.0), TX(4840)}; invoke(t81996, NM(306), SITE(53622), t81997, uint32_t(5)); }); });
}
}
(void)({ const Value t81998 = p_39231; ({ const Value t81999[] = {S37_39232, Value(61.0), made(SHAPE(1029), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_39234, I2_39234, I2_39234}), TX(4841)})}; invoke(t81998, NM(2431), SITE(53623), t81999, uint32_t(3)); }); });
(void)({ const Value t82000 = p_39231; ({ const Value t82001[] = {S37_39232, get(S37_39232, NM(1067), SITE(53624)), get(S37_39232, NM(252), SITE(53625)), Value(58.0), Value(5.4), TX(4842)}; invoke(t82000, NM(869), SITE(53626), t82001, uint32_t(6)); }); });
(void)({ const Value t82002 = p_39231; ({ const Value t82003[] = {S37_39232, Value(42.0), Value(13.0), I2_39234, made(SHAPE(1021), {DIN3_39122, I2_39234})}; invoke(t82002, NM(2432), SITE(53627), t82003, uint32_t(5)); }); });
(void)({ const Value t82004 = p_39231; ({ const Value t82005[] = {add(TX(4843), get(S37_39232, NM(2433), SITE(53628))), Value(90.0), Value((-33.0)), Value(7.6), dim6_39235}; invoke(t82004, NM(565), SITE(53629), t82005, uint32_t(5)); }); });
(void)({ double t82006 = f5694(D9_39233); f5700(p_39231, (-90.0), (-14.0), 66.0, t82006, made(SHAPE(1030), {I2_39234, Value((-126.0)), Value(126.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82007 = p_39231; ({ const Value t82008[] = {get(U2_39121, NM(86), SITE(53630)), Value((-90.0)), Value((-33.0)), Value(8.0), dim6_39235}; invoke(t82007, NM(565), SITE(53631), t82008, uint32_t(5)); }); });
for (Walk t82009(({ const Value t82011 = listed({Value((-48.0)), Value(14.0)}); invoke(t82011, NM(3), SITE(53632), nullptr, uint32_t(0)); })); t82009.next();) { const Value t82010 = listOf(t82009.now()); Value i_39237 = element(t82010, 0.0); Value y_39238 = element(t82010, 1.0);
{
(void)({ const Value t82012 = p_39231; ({ const Value t82013[] = {Value(0.0), y_39238, Value(25.0), TX(4837)}; invoke(t82012, NM(207), SITE(53633), t82013, uint32_t(4)); }); });
(void)({ const Value t82014 = p_39231; ({ const Value t82015[] = {Value(0.0), y_39238, Value(23.8), TX(4838), TX(4839)}; invoke(t82014, NM(650), SITE(53634), t82015, uint32_t(5)); }); });
{ double k_39239 = 0.0;
for (; (k_39239 <= 4.0); (k_39239 = (k_39239 + 1.0))) {
{
Value w_39240 = ({ const Value t82017[] = {Value(((-60.0) + (k_39239 * 30.0)))}; call(clk2_39110, undefined, t82017, uint32_t(1)); }); double c2_39241 = std::cos(num(w_39240)); double s2_39242 = std::sin(num(w_39240));
(void)({ const Value t82018 = p_39231; ({ const Value t82019[] = {((truthy(i_39237) ? (k_39239 == 4.0) : (k_39239 == 0.0)) ? TX(4841) : I2_39234), Value((truthy(Jmod(k_39239, 2.0)) ? 1.1 : 2.0)), Value((c2_39241 * 20.5)), add(y_39238, Value((s2_39242 * 20.5))), Value((c2_39241 * 15.0)), add(y_39238, Value((s2_39242 * 15.0)))}; invoke(t82018, NM(195), SITE(53635), t82019, uint32_t(6)); }); });
}
} }
(void)({ const Value t82020 = p_39231; ({ const Value t82021[] = {(truthy(i_39237) ? TX(4754) : TX(4751)), Value(0.0), add(y_39238, Value(14.0)), Value(7.0), dim6_39235, made(SHAPE(96), {Value(5.4)})}; invoke(t82020, NM(565), SITE(53636), t82021, uint32_t(6)); }); });
}
}
{ double i_39243 = 0.0;
for (; (i_39243 < 7.0); (i_39243 = (i_39243 + 1.0))) {
(void)({ const Value t82023 = p_39231; ({ const Value t82024[] = {Value(((-146.0) + (i_39243 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4844), TX(4845), Value(0.8)}; invoke(t82023, NM(204), SITE(53637), t82024, uint32_t(8)); }); });
} }
(void)({ const Value t82025 = p_39231; ({ const Value t82026[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4844), TX(4845), Value(0.8)}; invoke(t82025, NM(204), SITE(53638), t82026, uint32_t(8)); }); });
return undefined;
}
// function 2320
Value w5722(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39285 = c.fn->held_()[0];  Value n3_39290 = c[0]; Value i_39291 = c[1]; 
return ({ const Value t82214 = p_39285; ({ Arr* t82215 = array(5); spread(t82215, element(get(self, NM(176), SITE(53745)), i_39291)); t82215->push(Value(18.6)); t82215->push(Value((-125.0))); t82215->push(Value(125.0)); t82215->push(made(SHAPE(1022), {Value(4.0), n3_39290, TX(2477), Value(1.6), TX(4907), Value(7.2), Value(0.56), ((equal(i_39291, Value(0.0)) || equal(i_39291, Value(3.0))) ? TX(4906) : null)})); const Value t82215r = invoke(t82214, NM(1140), SITE(53746), t82215->a, uint32_t(t82215->n)); keep(t82215); t82215r; }); });
}
// cut3 2742
Value f5748(Value X_39490, double y_39491, double w_39492, double h4_39493, double c2_39494) { 
return listed({Value(((num(X_39490) - (w_39492 / 2.0)) + c2_39494)), Value((y_39491 - (h4_39493 / 2.0))), Value((num(add(X_39490, Value((w_39492 / 2.0)))) - c2_39494)), Value((y_39491 - (h4_39493 / 2.0))), add(X_39490, Value((w_39492 / 2.0))), Value(((y_39491 - (h4_39493 / 2.0)) + c2_39494)), add(X_39490, Value((w_39492 / 2.0))), Value(((y_39491 + (h4_39493 / 2.0)) - c2_39494)), Value((num(add(X_39490, Value((w_39492 / 2.0)))) - c2_39494)), Value((y_39491 + (h4_39493 / 2.0))), Value(((num(X_39490) - (w_39492 / 2.0)) + c2_39494)), Value((y_39491 + (h4_39493 / 2.0))), Value((num(X_39490) - (w_39492 / 2.0))), Value(((y_39491 + (h4_39493 / 2.0)) - c2_39494)), Value((num(X_39490) - (w_39492 / 2.0))), Value(((y_39491 - (h4_39493 / 2.0)) + c2_39494))});
}
// X 4723
double f5886(double i_40454, double L2_40448, Value q2_40450, double cw_40447, Value jit_40433, Value px3_40419, Box* h4_40421) { 
return ({ double t85049 = (L2_40448 + (num(element(q2_40450, (i_40454 * 2.0))) * cw_40447)); (t85049 + (truthy(jit_40433) ? ({ double t85048 = (std::sin(num(add(Value(((i_40454 * 7.3) + (cw_40447 * 31.0))), px3_40419))) * num(jit_40433)); (t85048 * num(h4_40421->v)); }) : 0.0)); });
}
// back 5362
Value w5951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40854 = c[0]; Value S37_40855 = c[1]; Value D9_40856 = c[2]; 
Value x_40857 = get(p_40854, NM(0), SITE(55942)); Value W6_40858 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t85882 = p_40854; ({ const Value t85883[] = {W6_40858, Value(13.0)}; invoke(t85882, NM(202), SITE(55943), t85883, uint32_t(2)); }); });
(void)({ const Value t85884 = p_40854; ({ const Value t85885[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t85884, NM(2454), SITE(55944), t85885, uint32_t(5)); }); });
(void)({ const Value t85886 = p_40854; ({ const Value t85887[] = {W6_40858, Value(13.0)}; invoke(t85886, NM(202), SITE(55945), t85887, uint32_t(2)); }); });
(void)({ const Value t85888 = TX(2404); set(x_40857, NM(131), t85888, SITE(55946)); t85888; });
(void)({ const double t85889 = 1.6; set(x_40857, NM(135), Value(t85889), SITE(55947)); t85889; });
(void)({ const Value t85890 = x_40857; invoke(t85890, NM(136), SITE(55948), nullptr, uint32_t(0)); });
for (Walk t85891(listed({Value((-1.0)), Value(1.0)})); t85891.next();) { Value m3_40859 = t85891.now();
(void)({ const Value t85892 = p_40854; ({ const Value t85893[] = {listed({Value((num(m3_40859) * 104.0)), Value((-84.0)), Value((num(m3_40859) * 127.0)), Value((-72.0)), Value((num(m3_40859) * 130.0)), Value((-22.0)), Value((num(m3_40859) * 111.0)), Value(4.0), Value((num(m3_40859) * 101.0)), Value((-8.0))}), Value(8.0), TX(5057), TX(5479), Value(1.0)}; invoke(t85892, NM(242), SITE(55949), t85893, uint32_t(5)); }); });
}
(void)({ const Value t85894 = p_40854; ({ const Value t85895[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4804), TX(5480)}; invoke(t85894, NM(204), SITE(55950), t85895, uint32_t(7)); }); });
(void)({ const Value t85896 = p_40854; ({ const Value t85897[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5049), TX(5142), Value(1.2)}; invoke(t85896, NM(204), SITE(55951), t85897, uint32_t(8)); }); });
(void)({ const Value t85898 = p_40854; ({ const Value t85899[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t85900 = p_40854; ({ const Value t85901[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5481), TX(5482)}; invoke(t85900, NM(1031), SITE(55952), t85901, uint32_t(6)); }); })}; invoke(t85898, NM(204), SITE(55953), t85899, uint32_t(6)); }); });
{ double i_40860 = 0.0;
for (; (i_40860 < 44.0); (i_40860 = (i_40860 + 1.0))) {
(void)({ const Value t85903 = p_40854; ({ const Value t85904[] = {({ const Value t85905 = self; ({ const Value t85906[] = {Value((i_40860 / 44.0))}; invoke(t85905, NM(76), SITE(55954), t85906, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5483)}; invoke(t85903, NM(227), SITE(55955), t85904, uint32_t(5)); }); });
} }
{ Value v_40861 = Value(0.0);
for (; ({ Value t85909 = v_40861; less(t85909, get(S37_40855, NM(252), SITE(55957)), 2); }); (void)(v_40861 = ({ Value t85907 = v_40861; add(t85907, get(S37_40855, NM(2452), SITE(55956))); }))) {
if ((({ double t85912 = ({ Value t85910 = v_40861; (num(t85910) / num(get(S37_40855, NM(2452), SITE(55958)))); }); Jmod(t85912, ((({ Value t85911 = get(S37_40855, NM(252), SITE(55959)); (num(t85911) / num(get(S37_40855, NM(2452), SITE(55960)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t85913 = p_40854; ({ const Value t85914[] = {Value(toStr(Value(({ Value t85915 = v_40861; (num(t85915) / num(get(S37_40855, NM(2433), SITE(55961)))); })))), ({ const Value t85916[] = {({ const Value t85917 = self; ({ const Value t85918[] = {Value(({ Value t85919 = v_40861; (num(t85919) / num(get(S37_40855, NM(252), SITE(55962)))); }))}; invoke(t85917, NM(76), SITE(55963), t85918, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_167, undefined, t85916, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85913, NM(60), SITE(55964), t85914, uint32_t(6)); }); });
}
} }
(void)({ const Value t85920 = p_40854; ({ const Value t85921[] = {({ const Value t85923 = ({ const Value t85922 = D9_40856; invoke(t85922, NM(2439), SITE(55965), nullptr, uint32_t(0)); }); invoke(t85923, NM(1525), SITE(55966), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85920, NM(60), SITE(55967), t85921, uint32_t(6)); }); });
(void)({ const Value t85924 = p_40854; ({ const Value t85925[] = {TX(4792), Value(55.0), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85924, NM(60), SITE(55968), t85925, uint32_t(6)); }); });
for (Walk t85926(listed({listed({Value((-72.0)), Value(57.0), TX(5484)}), listed({Value((-37.0)), Value(65.0), TX(5485)}), listed({Value(0.0), Value(68.0), TX(5486)}), listed({Value(37.0), Value(65.0), TX(5487)}), listed({Value(72.0), Value(57.0), TX(5488)})})); t85926.next();) { const Value t85927 = listOf(t85926.now()); Value px3_40862 = element(t85927, 0.0); Value py2_40863 = element(t85927, 1.0); Value c2_40864 = element(t85927, 2.0);
{
(void)({ const Value t85928 = p_40854; ({ const Value t85929[] = {px3_40862, py2_40863, Value(12.4), TX(4804)}; invoke(t85928, NM(207), SITE(55969), t85929, uint32_t(4)); }); });
{ double i_40865 = 0.0;
for (; (i_40865 < 9.0); (i_40865 = (i_40865 + 1.0))) {
{
Value a2_40866 = ({ const Value t85931[] = {Value(((-120.0) + (i_40865 * 30.0)))}; call(G.clk_168, undefined, t85931, uint32_t(1)); });
(void)({ const Value t85932 = p_40854; ({ const Value t85933[] = {TX(5489), Value(1.0), add(px3_40862, Value((std::cos(num(a2_40866)) * 10.4))), add(py2_40863, Value((std::sin(num(a2_40866)) * 10.4))), add(px3_40862, Value((std::cos(num(a2_40866)) * 12.6))), add(py2_40863, Value((std::sin(num(a2_40866)) * 12.6)))}; invoke(t85932, NM(195), SITE(55970), t85933, uint32_t(6)); }); });
}
} }
(void)({ const Value t85934 = p_40854; ({ const Value t85935[] = {px3_40862, py2_40863, Value(7.8), c2_40864}; invoke(t85934, NM(207), SITE(55971), t85935, uint32_t(4)); }); });
(void)({ const Value t85936 = p_40854; ({ const Value t85937[] = {Value((num(px3_40862) - 1.3)), Value((num(py2_40863) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5106)}; invoke(t85936, NM(204), SITE(55972), t85937, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6466
Value w6035(const Call& c) { (void)c;   const double top2_41318 = num(c.fn->held_()[0]);  Value q2_41322 = c[0]; 
return Value(((top2_41318 / num(q2_41322)) <= 6.5));
}
// back 6847
Value w6087(const Call& c) { (void)c;     Value p_41509 = c[0]; Value S37_41510 = c[1]; Value D9_41511 = c[2]; 
(void)({ const Value t88070 = p_41509; ({ const Value t88071[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5893), TX(5894), Value(21.0)}; invoke(t88070, NM(583), SITE(57329), t88071, uint32_t(8)); }); });
(void)({ const Value t88072 = p_41509; ({ const Value t88073[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5895), Value(1.2)}; invoke(t88072, NM(204), SITE(57330), t88073, uint32_t(8)); }); });
for (Walk t88074(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t88074.next();) { const Value t88075 = listOf(t88074.now()); Value l_41514 = element(t88075, 0.0); Value w_41515 = element(t88075, 1.0);
{
(void)({ const Value t88076 = p_41509; ({ const Value t88077[] = {l_41514, Value((-72.0)), w_41515, Value(144.0), Value(9.0), TX(5896), TX(5897), Value(1.4)}; invoke(t88076, NM(204), SITE(57331), t88077, uint32_t(8)); }); });
(void)({ const Value t88078 = p_41509; ({ const Value t88079[] = {add(l_41514, Value(5.0)), Value((-67.0)), Value((num(w_41515) - 10.0)), Value(134.0), Value(14.0), ({ const Value t88080 = p_41509; ({ const Value t88081[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5898), TX(5899), TX(5898)}; invoke(t88080, NM(1031), SITE(57332), t88081, uint32_t(7)); }); }), TX(5900)}; invoke(t88078, NM(204), SITE(57333), t88079, uint32_t(7)); }); });
(void)({ const Value t88082 = get(p_41509, NM(0), SITE(57334)); invoke(t88082, NM(54), SITE(57335), nullptr, uint32_t(0)); });
(void)({ const Value t88083 = get(p_41509, NM(0), SITE(57336)); invoke(t88083, NM(254), SITE(57337), nullptr, uint32_t(0)); });
(void)({ const double t88084 = 0.35; set(get(p_41509, NM(0), SITE(57338)), NM(151), Value(t88084), SITE(57339)); t88084; });
{ double y_41516 = (-66.0);
for (; (y_41516 < 67.0); (void)(y_41516 = (y_41516 + 2.4))) {
(void)({ const Value t88086 = p_41509; ({ const Value t88087[] = {l_41514, Value(y_41516), w_41515, Value(0.8), TX(2247)}; invoke(t88086, NM(227), SITE(57340), t88087, uint32_t(5)); }); });
} }
(void)({ const Value t88088 = get(p_41509, NM(0), SITE(57341)); invoke(t88088, NM(61), SITE(57342), nullptr, uint32_t(0)); });
}
}
double n3_41512 = ({ Value t88089 = get(S37_41510, NM(252), SITE(57343)); (num(t88089) / num(get(S37_41510, NM(2452), SITE(57344)))); }); double e_41513 = ((((108.0 / n3_41512) * num(get(p_41509, NM(107), SITE(57345)))) < 9.6) ? 2.0 : 1.0);
{ double i_41517 = 0.0;
for (; (i_41517 <= n3_41512); (void)(i_41517 = (i_41517 + e_41513))) {
(void)({ const Value t88091 = p_41509; ({ const Value t88092[] = {Value(toStr(Value(({ double t88094 = ({ double t88093 = i_41517; (t88093 * num(get(S37_41510, NM(2452), SITE(57346)))); }); (t88094 / num(get(S37_41510, NM(2433), SITE(57347)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_41517) / n3_41512))), Value(8.4), (({ double t88096 = ({ double t88095 = i_41517; (t88095 * num(get(S37_41510, NM(2452), SITE(57348)))); }); less(Value(t88096), get(S37_41510, NM(1067), SITE(57349)), 3); }) ? TX(5901) : TX(5902)), made(SHAPE(1093), {TX(5235), Value(700.0), TX(32)})}; invoke(t88091, NM(60), SITE(57350), t88092, uint32_t(6)); }); });
} }
(void)({ const Value t88097 = TX(5903); set(get(p_41509, NM(0), SITE(57351)), NM(131), t88097, SITE(57352)); t88097; });
(void)({ const double t88098 = 1.0; set(get(p_41509, NM(0), SITE(57353)), NM(135), Value(t88098), SITE(57354)); t88098; });
(void)({ const Value t88099 = get(p_41509, NM(0), SITE(57355)); ({ const Value t88100[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t88099, NM(332), SITE(57356), t88100, uint32_t(4)); }); });
(void)({ const Value t88101 = p_41509; ({ const Value t88102[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t88103 = get(S37_41510, NM(1067), SITE(57357)); (num(t88103) / num(get(S37_41510, NM(252), SITE(57358)))); })))), TX(5901)}; invoke(t88101, NM(227), SITE(57359), t88102, uint32_t(5)); }); });
return undefined;
}
// setCar 7010
Value w6103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41582 = c[0]; Value t88317 = c[1]; if (t88317.undef()) t88317 = Value(1.0); Value limiter_41583 = t88317; 
(void)({ const Value t88318 = car3_41582; set(self, NM(898), t88318, SITE(57503)); t88318; });
(void)({ const Value t88319 = limiter_41583; set(self, NM(2460), t88319, SITE(57504)); t88319; });
Value D9_41584 = ({ const Value t88326 = (truthy(get(self, NM(73), SITE(57507))) ? G.PLAIN_195 : ({ const Value t88325 = ({ const Value t88324 = ({ const Value t88320 = G.EXTRA_199; ({ const Value t88321[] = {Value(function(w6104, "", 1, {self}, 2))}; invoke(t88320, NM(326), SITE(57505), t88321, uint32_t(1)); }); }); truthy(t88324) ? t88324 : ({ Value t88323 = G.DIALS_197; element(t88323, ({ const Value t88322[] = {get(car3_41582, NM(78), SITE(57506))}; call(G.bodyOf_158, undefined, t88322, uint32_t(1)); })); }); }); truthy(t88325) ? t88325 : G.PLAIN_195; })); set(self, NM(755), t88326, SITE(57508)); t88326; }); Value red_41585 = get(car3_41582, NM(1749), SITE(57509));
Value major_41586 = ({ const Value t88332 = ({ Value t88328; t88328 = ({ const Value t88329 = D9_41584; const Value t88330 = get(t88329, NM(2452), SITE(57510)); if (t88330.none()) goto L88327; ({ const Value t88331[] = {red_41585}; call(t88330, t88329, t88331, uint32_t(1)); }); }); L88327: t88328; }); truthy(t88332) ? t88332 : Value((less(red_41585, Value(12500.0), 1) ? 2000.0 : (less(red_41585, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_41587 = ({ const Value t88333 = get(D9_41584, NM(1752), SITE(57511)); truthy(t88333) ? t88333 : Value((less(red_41585, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_41588 = (truthy(({ const bool t88336 = ({ Value t88335 = ({ const Value t88334[] = {get(car3_41582, NM(78), SITE(57512))}; call(G.bodyOf_158, undefined, t88334, uint32_t(1)); }); !equal(t88335, get(car3_41582, NM(78), SITE(57513))); }); !t88336 ? Value(t88336) : Value(Jmod(num(major_41586), num(by2_41587))); })) ? Value(100.0) : by2_41587); Value max13_41589 = ({ const Value t88342 = ({ Value t88338; t88338 = ({ const Value t88339 = D9_41584; const Value t88340 = get(t88339, NM(252), SITE(57514)); if (t88340.none()) goto L88337; ({ const Value t88341[] = {red_41585, limiter_41583}; call(t88340, t88339, t88341, uint32_t(2)); }); }); L88337: t88338; }); truthy(t88342) ? t88342 : Value((std::ceil(((num(red_41585) * Jmax(1.1, (num(limiter_41583) * 1.05))) / num(major_41586))) * num(major_41586))); }); Value sc_41590 = ({ const Value t88343 = get(D9_41584, NM(1153), SITE(57515)); truthy(t88343) ? t88343 : Value(object()); });
(void)({ const Value t88351 = ({ Obj* t88344 = object(11); t88344->put(NM(0), Value(0.0)); t88344->put(NM(33), Value(0.0)); t88344->put(NM(97), Value(80.0)); t88344->put(NM(2426), Value((-130.0))); t88344->put(NM(2427), Value(130.0)); copyInto(t88344, sc_41590); t88344->put(NM(411), ({ const Value t88350 = ({ Value t88346; t88346 = ({ const Value t88347 = sc_41590; const Value t88348 = get(t88347, NM(411), SITE(57516)); if (t88348.none()) goto L88345; ({ const Value t88349[] = {red_41585}; call(t88348, t88347, t88349, uint32_t(1)); }); }); L88345: t88346; }); truthy(t88350) ? t88350 : null; })); t88344->put(NM(2452), major_41586); t88344->put(NM(2433), mult_41588); t88344->put(NM(252), max13_41589); t88344->put(NM(1067), red_41585); Value{t88344}; }); set(self, NM(616), t88351, SITE(57517)); t88351; });
(void)({ const Value t88352 = max13_41589; set(self, NM(252), t88352, SITE(57518)); t88352; });
(void)({ const bool t88353 = true; set(get(self, NM(81), SITE(57519)), NM(2228), Value(t88353), SITE(57520)); t88353; });
(void)({ const double t88354 = 0.0; set(self, NM(393), Value(t88354), SITE(57521)); t88354; });
(void)({ const Value t88355 = get(self, NM(726), SITE(57522)); invoke(t88355, NM(149), SITE(57523), nullptr, uint32_t(0)); });
(void)({ const Value t88356 = get(self, NM(534), SITE(57524)); set(self, NM(295), t88356, SITE(57525)); t88356; });
(void)({ const Value t88357 = get(self, NM(73), SITE(57526)); set(self, NM(2461), t88357, SITE(57527)); t88357; });
return undefined;
}
// doyOf 8415
Value w6160(const Call& c) { (void)c;     Value K_41872 = c[0]; 
return Value(Jmod(num(({ Value t88867 = get(get(K_41872, NM(90), SITE(57982)), NM(320), SITE(57983)); add(t88867, Value((num(get(get(K_41872, NM(92), SITE(57984)), NM(93), SITE(57985))) / 24.0))); })), 365.0));
}
// sun 9353
Value w6222(const Call& c) { (void)c;   const Value K_42104 = c.fn->held_()[0];  Value q2_42106 = c[0]; 
return ({ const Value t89273 = K_42104; ({ const Value t89274[] = {({ const Value t89275 = K_42104; ({ const Value t89276[] = {({ const Value t89277 = get(K_42104, NM(190), SITE(58342)); ({ const Value t89278[] = {q2_42106}; invoke(t89277, NM(350), SITE(58343), t89278, uint32_t(1)); }); }), get(get(K_42104, NM(190), SITE(58344)), NM(62), SITE(58345)), Value(0.14)}; invoke(t89275, NM(189), SITE(58346), t89276, uint32_t(3)); }); })}; invoke(t89273, NM(188), SITE(58347), t89274, uint32_t(1)); }); });
}
// hives 9949
Value w6273(const Call& c) { Globals& G = *now_; (void)c;     Value K_42471 = c[0]; Value q2_42472 = c[1]; Value T4_42473 = c[2]; 
double n3_42474 = (5.0 + double(i32((num(({ const Value t90187 = T4_42473; ({ const Value t90188[] = {Value(1.0)}; invoke(t90187, NM(97), SITE(58961), t90188, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42475 = 0.0;
for (; (e_42475 < n3_42474); (e_42475 = (e_42475 + 1.0))) {
{
const Value t90193 = listOf(({ const Value t90190 = T4_42473; ({ const Value t90191[] = {({ Value t90192 = get(T4_42473, NM(76), SITE(58962)); add(t90192, Value(((e_42475 - (n3_42474 / 2.0)) * 1.05))); })}; invoke(t90190, NM(6), SITE(58963), t90191, uint32_t(1)); }); })); Value x_42476 = element(t90193, 0.0); Value y_42477 = element(t90193, 1.0); Value m3_42478 = get(T4_42473, NM(191), SITE(58964)); Value P14_42479 = ({ const Value t90194[] = {K_42471, x_42476, y_42477, m3_42478, get(T4_42473, NM(196), SITE(58965))}; call(G.pen_333, undefined, t90194, uint32_t(5)); });
(void)({ const double t90195 = 0.9; set(get(K_42471, NM(99), SITE(58966)), NM(135), Value(t90195), SITE(58967)); t90195; });
(void)({ const Value t90196 = P14_42479; ({ const Value t90197[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t90198 = T4_42473; ({ const Value t90199[] = {({ Value t90201 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t90201, double(i32((num(({ const Value t90200[] = {get(q2_42472, NM(78), SITE(58968)), Value(e_42475)}; call(G.hash_29, undefined, t90200, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t90198, NM(134), SITE(58969), t90199, uint32_t(1)); }); })}; invoke(t90196, NM(204), SITE(58970), t90197, uint32_t(5)); }); });
(void)({ const Value t90202 = P14_42479; ({ const Value t90203[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t90204 = T4_42473; ({ const Value t90205[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t90204, NM(134), SITE(58971), t90205, uint32_t(1)); }); })}; invoke(t90202, NM(204), SITE(58972), t90203, uint32_t(5)); }); });
}
} }
return undefined;
}
// win 9990
Value w6278(const Call& c) { (void)c;     Value P14_42504 = c[0]; Value a2_42505 = c[1]; Value b_42506 = c[2]; Value n3_42507 = c[3]; Value d_42508 = c[4]; Value w_42509 = c[5]; Value h4_42510 = c[6]; Value s2_42511 = c[7]; Value t90247 = c[8]; if (t90247.undef()) t90247 = Value(0.28); Value al_42512 = t90247; 
return ({ const Value t90248 = P14_42504; ({ const Value t90249[] = {a2_42505, b_42506, n3_42507, Value(1.0), d_42508, Value(0.0), w_42509, h4_42510, s2_42511, made(SHAPE(405), {Value(1.0), al_42512})}; invoke(t90248, NM(214), SITE(59004), t90249, uint32_t(10)); }); });
}
// H5 11336
Value f6388(Value X_43146, Value i_43130, Value K_43129, Value z_43137, Value deck3_43143) { Globals& G = *now_; 
double q2_43147 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_43146) - num(get(i_43130, NM(81), SITE(60097))))) - 75.0)) / 150.0)));
return ({ const Value t91986[] = {add(({ const Value t91987 = get(K_43129, NM(62), SITE(60098)); ({ const Value t91988[] = {X_43146, z_43137}; invoke(t91987, NM(6), SITE(60099), t91988, uint32_t(2)); }); }), Value(1.0)), deck3_43143, Value(((q2_43147 * q2_43147) * (3.0 - (2.0 * q2_43147))))}; call(G.mix_26, undefined, t91986, uint32_t(3)); });
}
// veil4 11595
Value f6418(double a2_43321, double b0_43322, double b1_43323, double w0_43324, double w1_43325, Value c2_43273, Value X_43277, Value r_43279, Value m3_43276, Value y_43278) { Globals& G = *now_; 
(void)({ const Value t92390 = c2_43273; invoke(t92390, NM(132), SITE(60366), nullptr, uint32_t(0)); });
{ double e_43326 = 0.0;
for (; (e_43326 <= 6.0); (e_43326 = (e_43326 + 1.0))) {
{
double u_43327 = (e_43326 / 6.0);
(void)({ const Value t92392 = c2_43273; ({ const Value t92393[] = {add(X_43277, Value(((((a2_43321 - (w0_43324 / 2.0)) - (((w1_43325 - w0_43324) / 2.0) * u_43327)) - (0.5 * num(({ const Value t92394[] = {Value(50.0), Value(e_43326)}; call(r_43279, undefined, t92394, uint32_t(2)); })))) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92395[] = {Value(b0_43322), Value(b1_43323), Value(u_43327)}; call(G.mix_26, undefined, t92395, uint32_t(3)); })) * num(m3_43276))))}; invoke(t92392, NM(138), SITE(60367), t92393, uint32_t(2)); }); });
}
} }
{ double e_43328 = 6.0;
for (; (e_43328 >= 0.0); (e_43328 = (e_43328 - 1.0))) {
{
double u_43329 = (e_43328 / 6.0);
(void)({ const Value t92397 = c2_43273; ({ const Value t92398[] = {add(X_43277, Value(((((a2_43321 + (w0_43324 / 2.0)) + (((w1_43325 - w0_43324) / 2.0) * u_43329)) + (0.5 * num(({ const Value t92399[] = {Value(51.0), Value(e_43328)}; call(r_43279, undefined, t92399, uint32_t(2)); })))) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92400[] = {Value(b0_43322), Value(b1_43323), Value(u_43329)}; call(G.mix_26, undefined, t92400, uint32_t(3)); })) * num(m3_43276))))}; invoke(t92397, NM(138), SITE(60368), t92398, uint32_t(2)); }); });
}
} }
(void)({ const Value t92401 = c2_43273; invoke(t92401, NM(137), SITE(60369), nullptr, uint32_t(0)); });
(void)({ const Value t92402 = c2_43273; invoke(t92402, NM(134), SITE(60370), nullptr, uint32_t(0)); });
return undefined;
}
// function 14001
Value w6555(const Call& c) { (void)c;     Value a2_44502 = c[0]; 
return listed({listed({a2_44502, Value(0.0)}), listed({a2_44502, Value(7.0)})});
}
// wood 14362
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44778 = c[0]; Value r_44779 = c[1]; Value s2_44780 = c[2]; 
{ double e_44781 = 0.0;
for (; (e_44781 < 9.0); (e_44781 = (e_44781 + 1.0))) {
(void)({ const Value t96851 = P14_44778; ({ const Value t96852[] = {Value(({ double t96854 = ((-40.0) + (e_44781 * 10.0)); (t96854 + (4.0 * num(({ const Value t96853[] = {s2_44780, Value(e_44781)}; call(G.hash_29, undefined, t96853, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t96855[] = {s2_44780, Value(e_44781), Value(1.0)}; call(G.hash_29, undefined, t96855, uint32_t(3)); }))))), (less(({ const Value t96856[] = {s2_44780, Value(e_44781), Value(2.0)}; call(G.hash_29, undefined, t96856, uint32_t(3)); }), Value(0.7), 0) ? TX(70) : TX(6070)), Value(e_44781)}; invoke(t96851, NM(221), SITE(63282), t96852, uint32_t(5)); }); });
} }
return undefined;
}
// panes 14438
Value w6617(const Call& c) { (void)c;     Value c2_44870 = c[0]; Value walls2_44871 = c[1]; Value X_44872 = c[2]; Value Y_44873 = c[3]; Value m3_44874 = c[4]; Value dim6_44875 = c[5]; Value t97019 = c[6]; if (t97019.undef()) t97019 = Value(true); Value barns_44876 = t97019; 
Value pane9_44877 = Value(array()); Value gate3_44878 = Value(array());
(void)({ const Value t97020 = walls2_44871; ({ const Value t97021[] = {Value(function(w6618, "", 2, {barns_44876, gate3_44878, pane9_44877}, 2))}; invoke(t97020, NM(12), SITE(63406), t97021, uint32_t(1)); }); });
for (Walk t97022(listed({listed({pane9_44877, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_44878, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t97022.next();) { const Value t97023 = listOf(t97022.now()); Value l_44890 = element(t97023, 0.0); Value q2_44891 = element(t97023, 1.0);
{
(void)({ const Value t97024 = c2_44870; invoke(t97024, NM(132), SITE(63407), nullptr, uint32_t(0)); });
for (Walk t97025(l_44890); t97025.next();) { const Value t97026 = listOf(t97025.now()); Value a2_44892 = element(t97026, 0.0); Value b_44893 = element(t97026, 1.0); Value w_44894 = element(t97026, 2.0); Value H5_44895 = element(t97026, 3.0);
(void)({ const Value t97027 = c2_44870; ({ const Value t97028[] = {({ const Value t97029[] = {a2_44892}; call(X_44872, undefined, t97029, uint32_t(1)); }), ({ const Value t97030[] = {add(b_44893, H5_44895)}; call(Y_44873, undefined, t97030, uint32_t(1)); }), Value((num(w_44894) * num(m3_44874))), Value((num(H5_44895) * num(m3_44874)))}; invoke(t97027, NM(227), SITE(63408), t97028, uint32_t(4)); }); });
}
(void)({ const Value t97032 = ({ const Value t97031[] = {q2_44891}; call(dim6_44875, undefined, t97031, uint32_t(1)); }); set(c2_44870, NM(49), t97032, SITE(63409)); t97032; });
(void)({ const Value t97033 = c2_44870; invoke(t97033, NM(134), SITE(63410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// coaltub 15445
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value K_45089 = c[0]; Value q2_45090 = c[1]; Value T4_45091 = c[2]; 
Value P14_45092 = f89(K_45089, T4_45091, undefined);
(void)({ const Value t97419 = T4_45091; ({ const Value t97420[] = {get(T4_45091, NM(0), SITE(63675)), get(T4_45091, NM(33), SITE(63676)), Value(1.4)}; invoke(t97419, NM(281), SITE(63677), t97420, uint32_t(3)); }); });
(void)({ const Value t97421 = P14_45092; ({ const Value t97422[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t97421, NM(204), SITE(63678), t97422, uint32_t(5)); }); });
(void)({ const Value t97423 = P14_45092; ({ const Value t97424[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t97423, NM(203), SITE(63679), t97424, uint32_t(2)); }); });
for (Walk t97425(listed({Value((-0.7)), Value(0.7)})); t97425.next();) { Value a2_45093 = t97425.now();
(void)({ const Value t97426 = P14_45092; ({ const Value t97427[] = {a2_45093, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t97426, NM(207), SITE(63680), t97427, uint32_t(4)); }); });
}
if (less(get(K_45089, NM(240), SITE(63681)), Value(0.4), 0)) {
(void)({ const Value t97428[] = {P14_45092, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_503, undefined, t97428, uint32_t(7)); });
}
(void)({ const Value t97429 = P14_45092; ({ const Value t97430[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t97429, NM(205), SITE(63682), t97430, uint32_t(3)); }); });
return undefined;
}
// function 16140
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45484 = c.fn->held_()[0]; const Value late_45481 = c.fn->held_()[1]; const Value b_45483 = c.fn->held_()[2]; const double on13_45480 = num(c.fn->held_()[3]);  Value v_45485 = c[0]; Value q2_45486 = c[1]; 
return ({ const Value t98593[] = {({ const Value t98594[] = {v_45485, element(g_45484, q2_45486), Value((0.6 * num(late_45481)))}; call(G.mix_26, undefined, t98594, uint32_t(3)); }), element(b_45483, q2_45486), Value(on13_45480)}; call(G.mix_26, undefined, t98593, uint32_t(3)); });
}
// see 18479
Value w6820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45734 = c[0]; Value lane3_45735 = c[1]; 
Value T4_45736 = get(self, NM(798), SITE(64783)); Value q2_45737 = ({ Obj* t99121 = object(2); copyInto(t99121, G.DARK2_602); copyInto(t99121, get(get(self, NM(1121), SITE(64784)), NM(179), SITE(64785))); Value{t99121}; }); bool day17_45738 = !truthy(get(T4_45736, NM(2506), SITE(64786))); Value used_45739 = (truthy(lane3_45735) ? Value(1.0) : ({ const Value t99122[] = {Value(std::exp(((30.0 - num(get(T4_45736, NM(1748), SITE(64787)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t99122, uint32_t(3)); })); double p_45740 = (num((less(get(o_45734, NM(85), SITE(64789)), Value(0.0), 1) ? Value(0.95) : get(q2_45737, NM(2509), SITE(64788)))) * num(used_45739));
(void)({ const double t99123 = 0.0; set(o_45734, NM(2508), Value(t99123), SITE(64790)); t99123; });
if (less(({ const Value t99124 = self; invoke(t99124, NM(1274), SITE(64791), nullptr, uint32_t(0)); }), Value(p_45740), 1)) {
return undefined;
}
Value r_45741 = ({ const Value t99125 = self; invoke(t99125, NM(1274), SITE(64792), nullptr, uint32_t(0)); });
bool f3_45742 = less(r_45741, (day17_45738 ? Value(0.4) : get(q2_45737, NM(543), SITE(64793))), 0);
if (truthy(({ const bool t99131 = (less(r_45741, Value((1.0 - num((day17_45738 ? Value(0.8) : get(q2_45737, NM(2495), SITE(64794)))))), 1) && ({ Value t99126 = get(T4_45736, NM(94), SITE(64795)); less(t99126, get(self, NM(474), SITE(64796)), 1); })); !t99131 ? Value(t99131) : ({ const Value t99127 = self; ({ const Value t99128[] = {o_45734, ({ const Value t99129[] = {get(q2_45737, NM(2499), SITE(64797)), ({ const Value t99130 = self; invoke(t99130, NM(1274), SITE(64798), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99129, uint32_t(2)); }), (day17_45738 ? TX(6148) : TX(1400))}; invoke(t99127, NM(2495), SITE(64799), t99128, uint32_t(3)); }); }); }))) {
{
(void)({ const double t99132 = 1.0; set(o_45734, NM(2508), Value(t99132), SITE(64800)); t99132; });
(void)({ const Value t99135 = ({ Value t99134 = add(get(T4_45736, NM(94), SITE(64801)), Value(0.6)); add(t99134, Value((1.6 * num(({ const Value t99133 = self; invoke(t99133, NM(1274), SITE(64802), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), t99135, SITE(64803)); t99135; });
}
} else {
(void)(f3_45742 = true);
}
if (f3_45742) {
(void)({ const double t99137 = (0.9 + (0.6 * num(({ const Value t99136 = self; invoke(t99136, NM(1274), SITE(64804), nullptr, uint32_t(0)); })))); set(o_45734, NM(180), Value(t99137), SITE(64805)); t99137; });
}
return undefined;
}
// function 19324
Value w6904(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46099 = c.fn->held_()[0]; const Value v_46100 = c.fn->held_()[1];  Value o2_46114 = c[0]; 
return Value((((less(get(o2_46114, NM(85), SITE(65895)), Value(0.0), 0) && !truthy(get(o2_46114, NM(497), SITE(65896)))) && less(get(o2_46114, NM(81), SITE(65897)), s2_46099, 1)) && ({ double t100138 = (num(get(o2_46114, NM(81), SITE(65898))) - num(s2_46099)); (t100138 < ({ double t100137 = G.FAR_625; (t100137 + (num(v_46100) * 0.3)); })); })));
}
// test 19695
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46280 = c[0]; Value z0_46281 = c[1]; Value z_46282 = c[2]; Value h4_46283 = c[3]; Value list4_46284 = c[4]; Value gap3_46285 = c[5]; 
double slack_46286 = 99.0; double first3_46287 = 0.0;
Value us_46288 = ({ const Value t100546 = list4_46284; ({ const Value t100547[] = {Value(function(w6940, "", 1, {self}, 2))}; invoke(t100546, NM(326), SITE(66335), t100547, uint32_t(1)); }); }); Value back4_46289 = (({ Value t100554 = ({ Value t100552; t100552 = ({ const Value t100553 = us_46288; if (t100553.none()) goto L100551; get(t100553, NM(82), SITE(66338)); }); L100551: t100552; }); equal(t100554, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t100550 = get(us_46288, NM(82), SITE(66336)); add(t100550, ({ const Value t100548 = self; ({ const Value t100549[] = {o_46280, Value((num(z_46282) - num(z0_46281)))}; invoke(t100548, NM(2444), SITE(66337), t100549, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t100555(list4_46284); t100555.next();) { Value e_46291 = t100555.now();
{
if ((!equal(e_46291, us_46288) && less(get(e_46291, NM(1145), SITE(66339)), back4_46289, 1))) {
continue;
}
bool free4_46292 = (({ double t100556 = (num(z_46282) - num(h4_46283)); (t100556 >= (num(add(get(e_46291, NM(169), SITE(66340)), gap3_46285)) - 0.01)); }) || ({ Value t100557 = add(z_46282, h4_46283); less(t100557, Value(((num(get(e_46291, NM(100), SITE(66341))) - num(gap3_46285)) + 0.01)), 2); })); bool up6_46293 = less(z_46282, Value((num(({ Value t100558 = get(e_46291, NM(100), SITE(66342)); add(t100558, get(e_46291, NM(169), SITE(66343))); })) / 2.0)), 1); double d_46294 = (up6_46293 ? (num(add(add(get(e_46291, NM(169), SITE(66344)), h4_46283), Value(0.05))) - num(z0_46281)) : (num(z0_46281) - ((num(get(e_46291, NM(100), SITE(66345))) - num(h4_46283)) - 0.05)));
if ((free4_46292 && (d_46294 <= 0.0))) {
continue;
}
if (free4_46292) {
{
double s2_46296 = ({ Value t100561 = get(e_46291, NM(1145), SITE(66346)); (num(t100561) - num(({ const Value t100559 = self; ({ const Value t100560[] = {o_46280, Value(d_46294)}; invoke(t100559, NM(2444), SITE(66347), t100560, uint32_t(2)); }); }))); });
if ((s2_46296 >= 0.0)) {
{
if ((s2_46296 < slack_46286)) {
(void)(slack_46286 = s2_46296);
}
continue;
}
}
}
}
if (equal(e_46291, us_46288)) {
return null;
}
double into2_46295 = (less(z_46282, z0_46281, 1) ? (((num(get(e_46291, NM(100), SITE(66348))) - num(h4_46283)) - 0.1) - num(z0_46281)) : (((num(z0_46281) - num(get(e_46291, NM(169), SITE(66349)))) - num(h4_46283)) - 0.1));
if ((into2_46295 <= 0.0)) {
return null;
}
(void)(first3_46287 = ({ double t100565 = first3_46287; Jmax(t100565, (({ Value t100564 = add(get(e_46291, NM(1146), SITE(66350)), Value(0.05)); (num(t100564) - num(({ const Value t100562 = self; ({ const Value t100563[] = {o_46280, Value(into2_46295)}; invoke(t100562, NM(2444), SITE(66351), t100563, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t100566 = first3_46287; set(self, NM(431), Value(t100566), SITE(66352)); t100566; });
return (((slack_46286 < 0.0) || ({ double t100567 = first3_46287; (t100567 > slack_46286); })) ? null : Value(slack_46286));
}
// function 20704
Value w7024(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46801 = c[0]; 
return Value((((((less(get(o_46801, NM(85), SITE(67936)), Value(0.0), 1) && !truthy(get(o_46801, NM(497), SITE(67937)))) && less(get(o_46801, NM(6), SITE(67938)), Value(0.6), 0)) && ({ Value t102070 = get(o_46801, NM(81), SITE(67939)); less(t102070, get(self, NM(81), SITE(67940)), 1); })) && ({ Value t102071 = get(self, NM(141), SITE(67941)); less(t102071, add(get(o_46801, NM(141), SITE(67942)), Value(0.5)), 1); })) && (({ double t102074 = ({ Value t102072 = get(o_46801, NM(81), SITE(67943)); (num(t102072) - num(get(self, NM(81), SITE(67944)))); }); (t102074 / ({ Value t102073 = get(self, NM(141), SITE(67945)); (num(t102073) - num(get(o_46801, NM(141), SITE(67946)))); })); }) < 9.0)));
}
// ohno 21754
Value w7106(const Call& c) { Globals& G = *now_; (void)c;     Value t_47144 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t103089[] = {Value((num(t_47144) * 2.5))}; call(G.sin2_668, undefined, t103089, uint32_t(1)); }))))), Value((-0.1))});
}
// photo 21779
Value w7125(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// scare 26320
Value w7329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_47844 = c[0]; 
(void)({ const Value t104461 = secs_47844; set(self, NM(2615), t104461, SITE(69985)); t104461; });
return undefined;
}
// begin 26324
static Sleeper g7330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47845 = c[0]; 
Value p_47846 = get(self, NM(571), SITE(69986)); Value N8_47847 = get(S37_47845, NM(907), SITE(69987)); Value k_47848 = ({ const Value t104462 = S37_47845; ({ const Value t104463[] = {({ Obj* t104464 = object(8); copyInto(t104464, ({ const Value t104465 = S37_47845; ({ const Value t104466[] = {({ const Value t104467 = S37_47845; ({ const Value t104468[] = {TX(888), TX(867), TX(653), TX(695)}; invoke(t104467, NM(887), SITE(69988), t104468, uint32_t(4)); }); })}; invoke(t104465, NM(877), SITE(69989), t104466, uint32_t(1)); }); })); t104464->put(NM(10), ({ 0.0; undefined; })); t104464->put(NM(115), ({ const Value t104469 = S37_47845; ({ const Value t104470[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104469, NM(887), SITE(69990), t104470, uint32_t(3)); }); })); t104464->put(NM(631), Value(0.0)); t104464->put(NM(113), Value(0.0)); t104464->put(NM(119), Value(0.0)); t104464->put(NM(624), ({ const Value t104471 = S37_47845; ({ const Value t104472[] = {TX(692), TX(6205), TX(1211), TX(62)}; invoke(t104471, NM(887), SITE(69991), t104472, uint32_t(4)); }); })); t104464->put(NM(107), Value(1.0)); Value{t104464}; }), get(p_47846, NM(829), SITE(69992)), get(G.IN_865, NM(837), SITE(69993))}; invoke(t104462, NM(421), SITE(69994), t104463, uint32_t(3)); }); });
(void)({ const bool t104473 = true; set(k_47848, NM(404), Value(t104473), SITE(69995)); t104473; });
(void)({ const double t104474 = (-num(get(p_47846, NM(81), SITE(69996)))); set(k_47848, NM(85), Value(t104474), SITE(69997)); t104474; });
(void)({ const Value t104475 = k_47848; set(self, NM(2617), t104475, SITE(69998)); t104475; });
(void)({ const Value t104476 = S37_47845; ({ const Value t104477[] = {({ const Value t104478 = self; ({ const Value t104479[] = {S37_47845, k_47848}; invoke(t104478, NM(606), SITE(69999), t104479, uint32_t(2)); }); })}; invoke(t104476, NM(283), SITE(70000), t104477, uint32_t(1)); }); });
bool wide3_47849 = (({ Value t104480 = get(get(self, NM(2072), SITE(70001)), NM(169), SITE(70002)); (num(t104480) - num(get(get(self, NM(2072), SITE(70003)), NM(100), SITE(70004)))); }) > 12.5);

{ double i_47854 = 0.0; Value n3_47855 = (f7332(S37_47845) ? ({ const Value t104482 = S37_47845; ({ const Value t104483[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104482, NM(887), SITE(70005), t104483, uint32_t(3)); }); }) : (wide3_47849 ? ({ const Value t104484 = S37_47845; ({ const Value t104485[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t104484, NM(887), SITE(70006), t104485, uint32_t(3)); }); }) : ({ const Value t104486 = S37_47845; ({ const Value t104487[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t104486, NM(887), SITE(70007), t104487, uint32_t(3)); }); })));
for (; less(Value(i_47854), n3_47855, 0); (i_47854 = (i_47854 + 1.0))) {
(void)({ const Value t104488 = S37_47845; ({ const Value t104489[] = {({ const Value t104490 = self; ({ const Value t104491[] = {S37_47845, Value(true), Value(i_47854)}; invoke(t104490, NM(878), SITE(70008), t104491, uint32_t(3)); }); })}; invoke(t104488, NM(283), SITE(70009), t104489, uint32_t(1)); }); });
} }
if (wide3_47849) {
(void)({ const Value t104492 = S37_47845; ({ const Value t104493[] = {({ const Value t104494 = self; ({ const Value t104495[] = {S37_47845}; invoke(t104494, NM(522), SITE(70010), t104495, uint32_t(1)); }); })}; invoke(t104492, NM(283), SITE(70011), t104493, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104497 = S37_47845; ({ const Value t104498[] = {Value(({ Value t104501 = ({ const Value t104499 = S37_47845; ({ const Value t104500[] = {Value(40.0), Value(120.0)}; invoke(t104499, NM(86), SITE(70012), t104500, uint32_t(2)); }); }); (num(t104501) / std::sqrt(num(get(get(self, NM(839), SITE(70013)), NM(455), SITE(70014))))); }))}; invoke(t104497, NM(822), SITE(70015), t104498, uint32_t(1)); }); })});
if (truthy(({ const bool t104504 = (({ Value t104502 = f7333(S37_47845, k_47848); less(t104502, Value(f7331(wide3_47849, S37_47845)), 0); }) && !truthy(get(self, NM(2615), SITE(70016)))); !t104504 ? Value(t104504) : ({ const Value t104503 = get(self, NM(839), SITE(70017)); invoke(t104503, NM(1971), SITE(70018), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t104505 = S37_47845; ({ const Value t104506[] = {({ const Value t104507 = self; ({ const Value t104508[] = {S37_47845, Value(false)}; invoke(t104507, NM(878), SITE(70019), t104508, uint32_t(2)); }); })}; invoke(t104505, NM(283), SITE(70020), t104506, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27867
static Sleeper g7432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48230 = c.fn->held_()[0]; Value S37_48231 = c[0]; 
Value a2_48232 = ({ const Value t106018 = S37_48231; ({ const Value t106019[] = {({ Obj* t106020 = object(2); copyInto(t106020, ({ const Value t106021 = S37_48231; ({ const Value t106022[] = {({ const Value t106023 = get(o_48230, NM(877), SITE(71351)); truthy(t106023) ? t106023 : TX(653); })}; invoke(t106021, NM(877), SITE(71352), t106022, uint32_t(1)); }); })); copyInto(t106020, get(o_48230, NM(351), SITE(71353))); Value{t106020}; }), TX(35)}; invoke(t106018, NM(888), SITE(71354), t106019, uint32_t(2)); }); });
(void)({ const Value t106024 = get(o_48230, NM(10), SITE(71355)); set(a2_48232, NM(10), t106024, SITE(71356)); t106024; });
bool st4_48233 = !equal(get(o_48230, NM(512), SITE(71357)), Value(false));
(void)(co_await Each{({ const Value t106025 = a2_48232; ({ const Value t106026[] = {get(S37_48231, NM(0), SITE(71358)), get(S37_48231, NM(74), SITE(71359))}; invoke(t106025, NM(886), SITE(71360), t106026, uint32_t(2)); }); })});
Value t_48234 = ({ const bool t106029 = st4_48233; !t106029 ? Value(t106029) : ({ const Value t106027 = S37_48231; ({ const Value t106028[] = {TX(1025), get(S37_48231, NM(0), SITE(71361)), add(get(S37_48231, NM(74), SITE(71362)), Value(0.05))}; invoke(t106027, NM(895), SITE(71363), t106028, uint32_t(3)); }); }); }); Value h4_48235 = ({ const Value t106030 = S37_48231; ({ const Value t106031[] = {({ const Value t106032 = get(o_48230, NM(204), SITE(71364)); truthy(t106032) ? t106032 : TX(729); }), add(get(S37_48231, NM(0), SITE(71365)), Value(0.8)), Value((num(get(S37_48231, NM(74), SITE(71366))) - 0.08)), made(SHAPE(1299), {Value(0.0)})}; invoke(t106030, NM(895), SITE(71367), t106031, uint32_t(4)); }); });
(void)({ const double t106033 = 1.0; set(a2_48232, NM(85), Value(t106033), SITE(71368)); t106033; });
(void)({ const Value t106035 = ({ const Value t106034 = get(o_48230, NM(84), SITE(71369)); set(a2_48232, NM(84), t106034, SITE(71370)); t106034; }); set(a2_48232, NM(433), t106035, SITE(71371)); t106035; });
Value off3_48236 = ({ const Value t106036 = S37_48231; ({ const Value t106037[] = {get(o_48230, NM(870), SITE(71372)), a2_48232, ({ const Value t106038 = get(o_48230, NM(871), SITE(71373)); truthy(t106038) ? t106038 : Value((-12.0)); })}; invoke(t106036, NM(905), SITE(71374), t106037, uint32_t(3)); }); }); Value more7_48237 = Value(array()); Value T4_48238 = ({ const Value t106039 = S37_48231; ({ const Value t106040[] = {({ const Value t106041 = get(o_48230, NM(127), SITE(71375)); truthy(t106041) ? t106041 : Value(45.0); }), ({ const Value t106042 = get(o_48230, NM(479), SITE(71376)); truthy(t106042) ? t106042 : Value(95.0); })}; invoke(t106039, NM(86), SITE(71377), t106040, uint32_t(2)); }); }); Value t0_48239 = get(S37_48231, NM(93), SITE(71378));
double n3_48240 = 0.0;
while (less(Value((num(get(S37_48231, NM(93), SITE(71379))) - num(t0_48239))), T4_48238, 0)) {
{
(void)(co_await Each{({ const Value t106043 = S37_48231; ({ const Value t106044[] = {({ const Value t106045 = S37_48231; ({ const Value t106046[] = {Value(3.0), Value(9.0)}; invoke(t106045, NM(86), SITE(71380), t106046, uint32_t(2)); }); })}; invoke(t106043, NM(822), SITE(71381), t106044, uint32_t(1)); }); })});
if (truthy(({ const bool t106051 = less(lengthOf(({ const Value t106047 = more7_48237; ({ const Value t106048[] = {Value(function(w7433, "", 1, {}, 2))}; invoke(t106047, NM(4), SITE(71382), t106048, uint32_t(1)); }); }), SITE(71383)), Value(3.0), 0); !t106051 ? Value(t106051) : ({ const Value t106049 = S37_48231; ({ const Value t106050[] = {Value(0.75)}; invoke(t106049, NM(571), SITE(71384), t106050, uint32_t(1)); }); }); }))) {
{
double i_48242 = (n3_48240 = (n3_48240 + 1.0));
(void)({ const Value t106052 = more7_48237; ({ const Value t106053[] = {({ const Value t106054 = S37_48231; ({ const Value t106055[] = {({ const Value t106056 = Value(function(w7434, "", 0, {S37_48231, Value(i_48242), o_48230, h4_48235}, 0)); call(t106056, undefined, nullptr, uint32_t(0)); })}; invoke(t106054, NM(283), SITE(71385), t106055, uint32_t(1)); }); })}; invoke(t106052, NM(5), SITE(71386), t106053, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_48236, undefined, nullptr, uint32_t(0));
(void)({ const double t106057 = 0.0; set(a2_48232, NM(433), Value(t106057), SITE(71387)); t106057; });
(void)({ const Value t106058 = TX(48); set(a2_48232, NM(84), t106058, SITE(71388)); t106058; });
if (truthy(({ const Value t106059 = more7_48237; ({ const Value t106060[] = {Value(function(w7435, "", 1, {}, 2))}; invoke(t106059, NM(8), SITE(71389), t106060, uint32_t(1)); }); }))) {
(void)({ const Value t106061 = S37_48231; ({ const Value t106062[] = {TX(946), Value((-16.0)), a2_48232}; invoke(t106061, NM(870), SITE(71390), t106062, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106063 = a2_48232; ({ const Value t106064[] = {TX(889), Value(2.4)}; invoke(t106063, NM(890), SITE(71391), t106064, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106065 = S37_48231; ({ const Value t106066[] = {Value(function(w7436, "", 0, {more7_48237}, 2)), Value(45.0)}; invoke(t106065, NM(903), SITE(71392), t106066, uint32_t(2)); }); })});
(void)({ const bool t106067 = true; set(h4_48235, NM(896), Value(t106067), SITE(71393)); t106067; });
if (truthy(t_48234)) {
(void)({ const bool t106068 = true; set(t_48234, NM(896), Value(t106068), SITE(71394)); t106068; });
}
(void)(co_await Each{({ const Value t106069 = a2_48232; ({ const Value t106070[] = {TX(769), Value(1.4)}; invoke(t106069, NM(890), SITE(71395), t106070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106071 = a2_48232; invoke(t106071, NM(892), SITE(71396), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ride2 29157
Value w7455(const Call& c) { (void)c;     Value S37_48295 = c[0]; Value kind3_48296 = c[1]; Value car3_48297 = c[2]; Value t106309 = c[3]; if (t106309.undef()) t106309 = Value(object()); Value o_48298 = t106309; 
Value p_48299 = ({ const Value t106310 = S37_48295; ({ const Value t106311[] = {kind3_48296, get(car3_48297, NM(0), SITE(71555)), Value((num(get(car3_48297, NM(74), SITE(71556))) - 0.1)), o_48298}; invoke(t106310, NM(895), SITE(71557), t106311, uint32_t(4)); }); });
(void)({ const Value t106312 = S37_48295; ({ const Value t106313[] = {({ const Value t106314 = Value(function(w7456, "", 0, {car3_48297, S37_48295, p_48299, o_48298}, 0)); call(t106314, undefined, nullptr, uint32_t(0)); })}; invoke(t106312, NM(283), SITE(71558), t106313, uint32_t(1)); }); });
return p_48299;
}
// function 31967
static Sleeper g7485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48368 = c[0]; 
Value a2_48369 = ({ const Value t106624 = S37_48368; ({ const Value t106625[] = {TX(888), TX(668)}; invoke(t106624, NM(888), SITE(71788), t106625, uint32_t(2)); }); }); Value b_48370 = ({ const Value t106626 = S37_48368; ({ const Value t106627[] = {TX(963), Value((num(get(S37_48368, NM(0), SITE(71789))) - 0.8)), get(S37_48368, NM(74), SITE(71790))}; invoke(t106626, NM(895), SITE(71791), t106627, uint32_t(3)); }); });
(void)({ const Value t106628 = get(S37_48368, NM(74), SITE(71792)); set(a2_48369, NM(74), t106628, SITE(71793)); t106628; });
{ double i_48371 = 0.0;
for (; (i_48371 < 5.0); (i_48371 = (i_48371 + 1.0))) {
{
(void)(co_await Each{({ const Value t106630 = a2_48369; ({ const Value t106631[] = {Value((num(({ Value t106632 = get(S37_48368, NM(0), SITE(71794)); add(t106632, Value((i_48371 * 0.5))); })) - 1.0)), get(S37_48368, NM(74), SITE(71795)), made(SHAPE(169), {Value(0.6)})}; invoke(t106630, NM(886), SITE(71796), t106631, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106633 = a2_48369; ({ const Value t106634[] = {TX(673), ({ const Value t106635 = S37_48368; ({ const Value t106636[] = {Value(3.0), Value(6.0)}; invoke(t106635, NM(86), SITE(71797), t106636, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t106633, NM(890), SITE(71798), t106634, uint32_t(3)); }); })});
if (truthy(({ const Value t106637 = S37_48368; ({ const Value t106638[] = {Value(0.4)}; invoke(t106637, NM(571), SITE(71799), t106638, uint32_t(1)); }); }))) {
(void)({ const Value t106639 = S37_48368; ({ const Value t106640[] = {TX(688), Value((-24.0)), a2_48369}; invoke(t106639, NM(870), SITE(71800), t106640, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t106641 = a2_48369; ({ const Value t106642[] = {TX(743), Value(2.5)}; invoke(t106641, NM(890), SITE(71801), t106642, uint32_t(2)); }); })});
(void)({ const bool t106643 = true; set(b_48370, NM(896), Value(t106643), SITE(71802)); t106643; });
(void)(co_await Each{({ const Value t106644 = a2_48369; invoke(t106644, NM(420), SITE(71803), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32829
Value w7564(const Call& c) { (void)c;     Value a2_48603 = c[0]; 
return Value(({ const double t108404 = 1.0; set(a2_48603, NM(85), Value(t108404), SITE(73047)); t108404; }));
}
// function 32830
Value w7565(const Call& c) { (void)c;   const Value S37_48596 = c.fn->held_()[0];  Value a2_48604 = c[0]; 
return ({ const Value t108405 = a2_48604; ({ const Value t108406[] = {({ const Value t108407 = S37_48596; ({ const Value t108408[] = {TX(48), TX(940), TX(743), TX(797)}; invoke(t108407, NM(887), SITE(73048), t108408, uint32_t(4)); }); }), Value(5.0)}; invoke(t108405, NM(890), SITE(73049), t108406, uint32_t(2)); }); });
}
// who 33894
Value w7610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t108941 = c[0]; if (t108941.undef()) t108941 = TX(665); Value kind3_48771 = t108941; Value t108942 = c[1]; if (t108942.undef()) t108942 = Value(object()); Value o_48772 = t108942; 
Value N8_48773 = get(self, NM(907), SITE(73509)); Value P14_48774 = ({ Obj* t108943 = object(2); copyInto(t108943, G.CLOTH_982); copyInto(t108943, get(get(get(get(self, NM(839), SITE(73510)), NM(32), SITE(73511)), NM(62), SITE(73512)), NM(101), SITE(73513))); Value{t108943}; }); Value L2_48775 = get(N8_48773, NM(62), SITE(73514)); Value q2_48776 = Value(function(w7611, "q2", 1, {self}, 2)); bool warm14_48777 = less(get(N8_48773, NM(70), SITE(73515)), Value(21.0), 1); bool cold3_48778 = less(get(N8_48773, NM(70), SITE(73516)), Value(8.0), 0);
if (equal(kind3_48771, TX(665))) {
(void)(kind3_48771 = ({ const Value t108944 = self; ({ const Value t108945[] = {TX(653), TX(653), TX(867), TX(867), TX(16), TX(652), TX(699)}; invoke(t108944, NM(887), SITE(73517), t108945, uint32_t(7)); }); }));
}
Value she_48779 = ({ const Value t108949 = ({ const Value t108948 = ({ const Value t108946 = regex(TX(6243), ""); ({ const Value t108947[] = {kind3_48771}; invoke(t108946, NM(186), SITE(73518), t108947, uint32_t(1)); }); }); !truthy(t108948) ? t108948 : Value(!equal(kind3_48771, TX(660))); }); !truthy(t108949) ? t108949 : Value(!equal(kind3_48771, TX(740))); }); Value old2_48780 = ({ const Value t108950 = kind3_48771; ({ const Value t108951[] = {TX(16)}; invoke(t108950, NM(325), SITE(73519), t108951, uint32_t(1)); }); }); bool kid3_48781 = ((equal(kind3_48771, TX(925)) || equal(kind3_48771, TX(702))) || equal(kind3_48771, TX(1102)));
Value a2_48782 = made(SHAPE(1308), {({ const Value t108952[] = {(truthy(({ const bool t108957 = kid3_48781; t108957 ? Value(t108957) : ({ const bool t108956 = equal(L2_48775, TX(10)); !t108956 ? Value(t108956) : ({ const Value t108954 = self; ({ const Value t108955[] = {Value(0.5)}; invoke(t108954, NM(571), SITE(73522), t108955, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_983 : ({ const Value t108953 = get(P14_48774, NM(109), SITE(73520)); truthy(t108953) ? t108953 : get(G.CLOTH_982, NM(109), SITE(73521)); }))}; call(q2_48776, undefined, t108952, uint32_t(1)); }), ({ const Value t108958[] = {({ const Value t108959 = get(P14_48774, NM(103), SITE(73523)); truthy(t108959) ? t108959 : get(G.CLOTH_982, NM(103), SITE(73524)); })}; call(q2_48776, undefined, t108958, uint32_t(1)); }), (truthy(old2_48780) ? ({ const Value t108960 = self; ({ const Value t108961[] = {TX(50), TX(6244), TX(6245)}; invoke(t108960, NM(887), SITE(73525), t108961, uint32_t(3)); }); }) : ({ const Value t108962[] = {({ const Value t108963 = get(P14_48774, NM(104), SITE(73526)); truthy(t108963) ? t108963 : get(G.CLOTH_982, NM(104), SITE(73527)); })}; call(q2_48776, undefined, t108962, uint32_t(1)); })), ({ const Value t108964[] = {({ const Value t108965 = get(P14_48774, NM(105), SITE(73528)); truthy(t108965) ? t108965 : get(G.CLOTH_982, NM(105), SITE(73529)); })}; call(q2_48776, undefined, t108964, uint32_t(1)); }), ({ const Value t108966 = self; ({ const Value t108967[] = {TX(51), TX(52), TX(53)}; invoke(t108966, NM(887), SITE(73530), t108967, uint32_t(3)); }); })});
if ((warm14_48777 && !truthy(old2_48780))) {
{
(void)({ const double t108968 = 1.0; set(a2_48782, NM(112), Value(t108968), SITE(73531)); t108968; });
if (truthy(({ const Value t108969 = self; ({ const Value t108970[] = {Value((equal(L2_48775, TX(10)) ? 0.75 : ((equal(L2_48775, TX(12)) || equal(L2_48775, TX(19))) ? 0.45 : 0.3)))}; invoke(t108969, NM(571), SITE(73532), t108970, uint32_t(1)); }); }))) {
(void)({ const double t108971 = 1.0; set(a2_48782, NM(113), Value(t108971), SITE(73533)); t108971; });
}
}
}
if (cold3_48778) {
{
if (truthy(({ const Value t108972 = self; ({ const Value t108973[] = {Value(0.6)}; invoke(t108972, NM(571), SITE(73534), t108973, uint32_t(1)); }); }))) {
{
(void)({ const double t108974 = 3.0; set(a2_48782, NM(115), Value(t108974), SITE(73535)); t108974; });
(void)({ const Value t108976 = ({ const Value t108975[] = {G.BRIGHT2_983}; call(q2_48776, undefined, t108975, uint32_t(1)); }); set(a2_48782, NM(116), t108976, SITE(73536)); t108976; });
}
}
(void)({ const double t108977 = 0.25; set(a2_48782, NM(114), Value(t108977), SITE(73537)); t108977; });
}
}
if (truthy(she_48779)) {
{
(void)({ const double t108980 = 1.0; put(a2_48782, ({ const Value t108978 = self; ({ const Value t108979[] = {TX(54), TX(142), TX(56), TX(54)}; invoke(t108978, NM(887), SITE(73538), t108979, uint32_t(4)); }); }), Value(t108980)); t108980; });
if (truthy(({ const Value t108981 = self; ({ const Value t108982[] = {Value((equal(L2_48775, TX(57)) ? 0.7 : 0.35))}; invoke(t108981, NM(571), SITE(73539), t108982, uint32_t(1)); }); }))) {
{
(void)({ const Value t108985 = ({ const Value t108983 = self; ({ const Value t108984[] = {Value(0.55), Value(1.05)}; invoke(t108983, NM(86), SITE(73540), t108984, uint32_t(2)); }); }); set(a2_48782, NM(110), t108985, SITE(73541)); t108985; });
(void)({ const double t108986 = 0.0; set(a2_48782, NM(113), Value(t108986), SITE(73542)); t108986; });
(void)({ const Value t108989 = ({ const Value t108987[] = {((equal(L2_48775, TX(57)) || warm14_48777) ? G.BRIGHT2_983 : ({ const Value t108988 = get(P14_48774, NM(103), SITE(73543)); truthy(t108988) ? t108988 : get(G.CLOTH_982, NM(103), SITE(73544)); }))}; call(q2_48776, undefined, t108987, uint32_t(1)); }); set(a2_48782, NM(103), t108989, SITE(73545)); t108989; });
}
}
}
} else {
{
if (truthy(({ const Value t108993 = ({ const Value t108992 = ({ const Value t108990 = self; ({ const Value t108991[] = {Value(0.22)}; invoke(t108990, NM(571), SITE(73546), t108991, uint32_t(1)); }); }); !truthy(t108992) ? t108992 : Value(!kid3_48781); }); !truthy(t108993) ? t108993 : Value(!equal(kind3_48771, TX(699))); }))) {
(void)({ const double t108994 = 1.0; set(a2_48782, NM(111), Value(t108994), SITE(73547)); t108994; });
}
if (truthy(({ const Value t108997 = ({ const Value t108995 = self; ({ const Value t108996[] = {Value((truthy(old2_48780) ? 0.5 : 0.12))}; invoke(t108995, NM(571), SITE(73548), t108996, uint32_t(1)); }); }); !truthy(t108997) ? t108997 : Value(!kid3_48781); }))) {
(void)({ const double t108998 = 1.0; set(a2_48782, NM(630), Value(t108998), SITE(73549)); t108998; });
}
if (truthy(({ const Value t109001 = ({ const Value t108999 = self; ({ const Value t109000[] = {Value(0.18)}; invoke(t108999, NM(571), SITE(73550), t109000, uint32_t(1)); }); }); !truthy(t109001) ? t109001 : Value(!kid3_48781); }))) {
(void)({ const Value t109004 = ({ const Value t109002 = self; ({ const Value t109003[] = {Value(0.4), Value(1.0)}; invoke(t109002, NM(86), SITE(73551), t109003, uint32_t(2)); }); }); set(a2_48782, NM(114), t109004, SITE(73552)); t109004; });
}
}
}
if (kid3_48781) {
(void)({ const Value t109007 = (equal(kind3_48771, TX(1102)) ? Value(0.5) : ({ const Value t109005 = self; ({ const Value t109006[] = {Value(0.6), Value(0.76)}; invoke(t109005, NM(86), SITE(73553), t109006, uint32_t(2)); }); })); set(a2_48782, NM(107), t109007, SITE(73554)); t109007; });
} else {
if (equal(kind3_48771, TX(699))) {
(void)({ const double t109008 = 0.93; set(a2_48782, NM(107), Value(t109008), SITE(73555)); t109008; });
} else {
(void)({ const double t109012 = ({ double t109011 = (truthy(she_48779) ? 0.94 : 1.0); (t109011 * num(({ const Value t109009 = self; ({ const Value t109010[] = {Value(0.96), Value(1.05)}; invoke(t109009, NM(86), SITE(73556), t109010, uint32_t(2)); }); }))); }); set(a2_48782, NM(107), Value(t109012), SITE(73557)); t109012; });
}
}
if (truthy(old2_48780)) {
{
(void)({ const double t109013 = 0.8; set(a2_48782, NM(498), Value(t109013), SITE(73558)); t109013; });
if (truthy(({ const Value t109014 = self; ({ const Value t109015[] = {Value(0.35)}; invoke(t109014, NM(571), SITE(73559), t109015, uint32_t(1)); }); }))) {
(void)({ const Value t109016 = TX(6206); set(a2_48782, NM(10), t109016, SITE(73560)); t109016; });
}
}
}
if (truthy(({ const bool t109019 = !truthy(get(a2_48782, NM(115), SITE(73561))); !t109019 ? Value(t109019) : ({ const Value t109017 = self; ({ const Value t109018[] = {Value((warm14_48777 ? 0.3 : 0.14))}; invoke(t109017, NM(571), SITE(73562), t109018, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t109029 = (truthy(({ const bool t109028 = equal(L2_48775, TX(11)); !t109028 ? Value(t109028) : ({ const Value t109026 = self; ({ const Value t109027[] = {Value(0.5)}; invoke(t109026, NM(571), SITE(73565), t109027, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t109025 = equal(L2_48775, TX(58)); !t109025 ? Value(t109025) : ({ const Value t109023 = self; ({ const Value t109024[] = {Value(0.5)}; invoke(t109023, NM(571), SITE(73564), t109024, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t109022 = equal(L2_48775, TX(57)); !t109022 ? Value(t109022) : she_48779; })) ? Value(8.0) : ({ const Value t109020 = self; ({ const Value t109021[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t109020, NM(887), SITE(73563), t109021, uint32_t(3)); }); })))); set(a2_48782, NM(115), t109029, SITE(73566)); t109029; });
(void)({ const Value t109033 = (equal(get(a2_48782, NM(115), SITE(73569)), Value(6.0)) ? TX(59) : (equal(get(a2_48782, NM(115), SITE(73568)), Value(5.0)) ? ({ const Value t109030 = self; ({ const Value t109031[] = {TX(998), TX(6246), TX(413)}; invoke(t109030, NM(887), SITE(73567), t109031, uint32_t(3)); }); }) : ({ const Value t109032[] = {G.BRIGHT2_983}; call(q2_48776, undefined, t109032, uint32_t(1)); }))); set(a2_48782, NM(116), t109033, SITE(73570)); t109033; });
}
}
if (truthy(({ const bool t109036 = (less(get(N8_48773, NM(70), SITE(73571)), Value(17.0), 1) && !truthy(get(N8_48773, NM(179), SITE(73572)))); !t109036 ? Value(t109036) : ({ const Value t109034 = self; ({ const Value t109035[] = {Value(((equal(L2_48775, TX(10)) || equal(L2_48775, TX(11))) ? 0.4 : 0.12))}; invoke(t109034, NM(571), SITE(73573), t109035, uint32_t(1)); }); }); }))) {
(void)({ const double t109037 = 1.0; set(a2_48782, NM(631), Value(t109037), SITE(73574)); t109037; });
}
Value J4_48783 = ({ Value t109058 = made(SHAPE(1309), {made(SHAPE(1310), {TX(1314), Value(4.0), TX(2047), Value(1.0), ({ const Value t109038 = self; ({ const Value t109039[] = {Value(0.0), Value(0.5)}; invoke(t109038, NM(887), SITE(73575), t109039, uint32_t(2)); }); })}), made(SHAPE(1311), {TX(6247), Value(1.0), TX(6248), (truthy(({ const Value t109040 = self; ({ const Value t109041[] = {Value(0.4)}; invoke(t109040, NM(571), SITE(73576), t109041, uint32_t(1)); }); })) ? TX(1211) : Value(0.0)), Value(1.0)}), made(SHAPE(1312), {TX(68), TX(68), Value(8.0), TX(6249)}), made(SHAPE(1313), {TX(62), TX(62), Value(1.0), TX(6250), Value(1.02)}), made(SHAPE(1314), {({ const Value t109042 = self; ({ const Value t109043[] = {Value(0.5), Value(1.0)}; invoke(t109042, NM(86), SITE(73577), t109043, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t109044 = self; ({ const Value t109045[] = {Value(0.4)}; invoke(t109044, NM(571), SITE(73578), t109045, uint32_t(1)); }); })) ? TX(6251) : Value(0.0)), Value((truthy(({ const Value t109046 = self; ({ const Value t109047[] = {Value(0.6)}; invoke(t109046, NM(571), SITE(73579), t109047, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1315), {TX(548), TX(6252), ({ const Value t109048 = self; ({ const Value t109049[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t109048, NM(887), SITE(73580), t109049, uint32_t(3)); }); }), ({ const Value t109050 = self; ({ const Value t109051[] = {Value(0.0), Value(0.6)}; invoke(t109050, NM(887), SITE(73581), t109051, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t109052 = self; ({ const Value t109053[] = {Value(0.3)}; invoke(t109052, NM(571), SITE(73582), t109053, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1316), {TX(2239), TX(2239), TX(692), Value(0.0), Value(0.0), TX(4801)}), made(SHAPE(1317), {Value(5.0), ({ const Value t109054 = self; ({ const Value t109055[] = {TX(998), TX(6246)}; invoke(t109054, NM(887), SITE(73583), t109055, uint32_t(2)); }); }), TX(72), TX(6228), TX(391), Value(0.0), Value(1.03)}), made(SHAPE(1318), {Value(1.0), TX(1124), TX(6253), Value(0.0), Value(0.0), Value(0.0), ({ const Value t109056 = self; ({ const Value t109057[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t109056, NM(887), SITE(73584), t109057, uint32_t(3)); }); })})}); element(t109058, kind3_48771); });
return ({ Obj* t109059 = object(5); t109059->put(NM(9), kind3_48771); t109059->put(NM(108), she_48779); copyInto(t109059, a2_48782); copyInto(t109059, J4_48783); copyInto(t109059, o_48772); Value{t109059}; });
}
// function 34435
Value w7702(const Call& c) { (void)c;   const Value E2_49026 = c.fn->held_()[0]; const double near11_49027 = num(c.fn->held_()[1]);  Value q2_49039 = c[0]; 
return (truthy(E2_49026) ? ({ Value t109873 = get(E2_49026, NM(81), SITE(74377)); add(t109873, Value(((num(q2_49039) - num(get(E2_49026, NM(81), SITE(74378)))) * near11_49027))); }) : q2_49039);
}
// stream 34780
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value K_49309 = c[0]; Value a2_49310 = c[1]; Value x_49311 = c[2]; Value y_49312 = c[3]; Value m3_49313 = c[4]; Value t_49314 = c[5]; 
Value P14_49315 = ({ const Value t110377[] = {K_49309, a2_49310, x_49311, y_49312, m3_49313}; call(G.pen2_997, undefined, t110377, uint32_t(5)); });
(void)({ const Value t110378 = P14_49315; ({ const Value t110379[] = {listed({listed({Value(0.0), ({ const Value t110380 = get(a2_49310, NM(155), SITE(74742)); truthy(t110380) ? t110380 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t110381 = get(a2_49310, NM(155), SITE(74743)); truthy(t110381) ? t110381 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t110382 = K_49309; ({ const Value t110383[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t110382, NM(188), SITE(74744), t110383, uint32_t(2)); }); }), Value(0.012)}; invoke(t110378, NM(195), SITE(74745), t110379, uint32_t(3)); }); });
return undefined;
}
// dots 35555
Value w7838(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49858 = c[0]; Value x12_49859 = c[1]; Value y02_49860 = c[2]; Value y12_49861 = c[3]; Value g_49862 = c[4]; Value sd_49863 = c[5]; 
Value t_49864 = TX(26);
{ double j_49865 = 0.0; Value y_49866 = y02_49860;
for (; less(y_49866, y12_49861, 0); (void)(y_49866 = ({ Value t111567 = y_49866; add(t111567, Value((num(g_49862) * 0.8))); })), (j_49865 = (j_49865 + 1.0))) {
{ double i_49867 = 0.0; Value x_49868 = add(x02_49858, Value(((double(i32(j_49865) & i32(1.0)) * num(g_49862)) / 2.0)));
for (; less(x_49868, x12_49859, 0); (void)(x_49868 = add(x_49868, g_49862)), (i_49867 = (i_49867 + 1.0))) {
{
Value X_49869 = ({ Value t111572 = x_49868; add(t111572, Value(({ double t111571 = (num(g_49862) * 0.4); (t111571 * (num(({ const Value t111570[] = {sd_49863, Value(i_49867), Value(j_49865)}; call(G.hash_29, undefined, t111570, uint32_t(3)); })) - 0.5)); }))); }); Value Y_49870 = ({ Value t111575 = y_49866; add(t111575, Value(({ double t111574 = (num(g_49862) * 0.3); (t111574 * (num(({ const Value t111573[] = {sd_49863, Value(i_49867), Value(j_49865), Value(2.0)}; call(G.hash_29, undefined, t111573, uint32_t(4)); })) - 0.5)); }))); }); double r_49871 = (num(g_49862) * (0.2 + (0.1 * num(({ const Value t111576[] = {sd_49863, Value(i_49867), Value(j_49865), Value(3.0)}; call(G.hash_29, undefined, t111576, uint32_t(4)); })))));
(void)(t_49864 = ({ Value t111593 = t_49864; add(t111593, glue({TX(2295), ({ const Value t111577 = add(X_49869, Value(r_49871)); ({ const Value t111578[] = {Value(3.0)}; invoke(t111577, NM(145), SITE(75512), t111578, uint32_t(1)); }); }), TX(183), ({ const Value t111579 = Y_49870; ({ const Value t111580[] = {Value(3.0)}; invoke(t111579, NM(145), SITE(75513), t111580, uint32_t(1)); }); }), TX(1751), ({ const Value t111581 = X_49869; ({ const Value t111582[] = {Value(3.0)}; invoke(t111581, NM(145), SITE(75514), t111582, uint32_t(1)); }); }), TX(183), ({ const Value t111583 = add(Y_49870, Value((r_49871 * 0.8))); ({ const Value t111584[] = {Value(3.0)}; invoke(t111583, NM(145), SITE(75515), t111584, uint32_t(1)); }); }), TX(1751), ({ const Value t111585 = Value((num(X_49869) - r_49871)); ({ const Value t111586[] = {Value(3.0)}; invoke(t111585, NM(145), SITE(75516), t111586, uint32_t(1)); }); }), TX(183), ({ const Value t111587 = Y_49870; ({ const Value t111588[] = {Value(3.0)}; invoke(t111587, NM(145), SITE(75517), t111588, uint32_t(1)); }); }), TX(1751), ({ const Value t111589 = X_49869; ({ const Value t111590[] = {Value(3.0)}; invoke(t111589, NM(145), SITE(75518), t111590, uint32_t(1)); }); }), TX(183), ({ const Value t111591 = Value((num(Y_49870) - (r_49871 * 0.8))); ({ const Value t111592[] = {Value(3.0)}; invoke(t111591, NM(145), SITE(75519), t111592, uint32_t(1)); }); }), TX(3404)})); }));
}
} }
} }
return t_49864;
}
// begin 36309
Value w7854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49922 = c[0]; 
Value w_49923 = get(self, NM(32), SITE(75607)); Value e_49925 = made(SHAPE(1350), {get(self, NM(179), SITE(75608)), ({ const Value t111677 = get(self, NM(91), SITE(75609)); truthy(t111677) ? t111677 : made(SHAPE(1351), {Value(0.0)}); }), get(self, NM(301), SITE(75610))}); Value l_49926 = ({ const Value t111679 = ({ Value t111678 = get(get(w_49923, NM(62), SITE(75611)), NM(2545), SITE(75612)); element(t111678, get(p_49922, NM(348), SITE(75613))); }); ({ const Value t111680[] = {Value(function(w7856, "", 1, {e_49925}, 2))}; invoke(t111679, NM(4), SITE(75614), t111680, uint32_t(1)); }); }); Value sum5_49927 = ({ const Value t111681 = l_49926; ({ const Value t111682[] = {Value(function(w7857, "", 2, {}, 2)), Value(0.0)}; invoke(t111681, NM(473), SITE(75615), t111682, uint32_t(2)); }); });
if (!truthy(sum5_49927)) {
return null;
}
double r_49928 = (num(f7855(0.0, MISSING, w_49923, p_49922)) * num(sum5_49927)); Value k_49929 = element(({ const Value t111683 = l_49926; ({ const Value t111684[] = {Value((-1.0))}; invoke(t111683, NM(6), SITE(75616), t111684, uint32_t(1)); }); }), 0.0);
for (Walk t111685(l_49926); t111685.next();) { Value q2_49940 = t111685.now();
if (((r_49928 = ({ double t111686 = r_49928; (t111686 - num(element(q2_49940, 1.0))); })) < 0.0)) {
{
(void)(k_49929 = element(q2_49940, 0.0));
break;
}
}
}
Value K_49930 = ({ const Value t111688 = ({ Value t111687 = G.KIND6_1028; element(t111687, k_49929); }); truthy(t111688) ? t111688 : get(G.KIND6_1028, NM(2653), SITE(75617)); }); double n3_49931 = double(i32(num(({ Value t111691 = element(get(K_49930, NM(86), SITE(75618)), 0.0); add(t111691, Value(({ Value t111690 = f7855(1.0, MISSING, w_49923, p_49922); (num(t111690) * (({ Value t111689 = element(get(K_49930, NM(86), SITE(75619)), 1.0); (num(t111689) - num(element(get(K_49930, NM(86), SITE(75620)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_49932 = (less(f7855(2.0, MISSING, w_49923, p_49922), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_49933 = ({ Obj* t111692 = object(9); copyInto(t111692, p_49922); t111692->put(NM(107), k_49929); t111692->put(NM(956), K_49930); t111692->put(NM(86), Value(n3_49931)); t111692->put(NM(127), Value(from3_49932)); t111692->put(NM(93), Value(0.0)); t111692->put(NM(2457), Value(0.0)); t111692->put(NM(1949), Value(false)); t111692->put(NM(156), Value(array())); Value{t111692}; }); double wide3_49934 = Jmin(20.0, (n3_49931 * num(get(K_49930, NM(267), SITE(75621)))));
(void)({ const double t111693 = ((wide3_49934 / 2.0) + 2.0); set(g_49933, NM(314), Value(t111693), SITE(75622)); t111693; });
{ double j_49941 = 0.0;
for (; (j_49941 < n3_49931); (j_49941 = (j_49941 + 1.0))) {
{
Value small9_49942 = ({ const Value t111696 = ({ const Value t111695 = get(K_49930, NM(803), SITE(75623)); !truthy(t111695) ? t111695 : Value((n3_49931 > 2.0)); }); !truthy(t111696) ? t111696 : Value(((j_49941 == 1.0) || (j_49941 == 4.0))); }); double z0_49943 = ((from3_49932 > 0.0) ? (39.5 + (5.0 * num(f7855(3.0, j_49941, w_49923, p_49922)))) : (26.0 - (1.6 * num(f7855(3.0, j_49941, w_49923, p_49922))))); double post2_49944 = ((Jmod(j_49941, 5.0) == 4.0) ? z0_49943 : (28.6 + (6.6 * Jmod(num(({ double t111697 = (j_49941 * 0.618); add(Value(t111697), f7855(4.0, MISSING, w_49923, p_49922)); })), 1.0)))); double out7_49945 = (41.5 + (6.0 * num(f7855(5.0, j_49941, w_49923, p_49922)))); Value base9_49946 = (truthy(small9_49942) ? get(K_49930, NM(803), SITE(75624)) : k_49929);
(void)({ const Value t111698 = get(g_49933, NM(156), SITE(75625)); ({ const Value t111699[] = {made(SHAPE(1352), {Value(j_49941), base9_49946, ({ Value t111702 = ({ Value t111700 = get(p_49922, NM(81), SITE(75626)); add(t111700, Value(((((j_49941 + 0.5) / n3_49931) - 0.5) * wide3_49934))); }); add(t111702, Value((({ double t111701 = (num(f7855(6.0, j_49941, w_49923, p_49922)) - 0.5); (t111701 * num(get(K_49930, NM(267), SITE(75627)))); }) * 0.6))); }), Value(z0_49943), Value(post2_49944), Value(out7_49945), Value((less(f7855(7.0, j_49941, w_49923, p_49922), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f7855(8.0, j_49941, w_49923, p_49922)))), Value((1.0 + (5.5 * num(f7855(9.0, j_49941, w_49923, p_49922))))), Value(({ double t111704 = ({ double t111703 = (3.0 + ((11.0 * j_49941) / n3_49931)); (t111703 + (2.0 * num(f7855(10.0, j_49941, w_49923, p_49922)))); }); (t111704 * num(get(K_49930, NM(726), SITE(75628)))); })), f7855(11.0, j_49941, w_49923, p_49922), Value((0.92 + (0.14 * num(f7855(12.0, j_49941, w_49923, p_49922))))), f7855(13.0, MISSING, w_49923, p_49922), Value(0.0), TX(6169), Value(0.0)})}; invoke(t111698, NM(5), SITE(75629), t111699, uint32_t(1)); }); });
}
} }
if (truthy(get(K_49930, NM(606), SITE(75630)))) {
(void)({ const Value t111706 = made(SHAPE(1353), {Value((({ Value t111705 = get(p_49922, NM(81), SITE(75631)); (num(t111705) - num(get(g_49933, NM(314), SITE(75632)))); }) - 0.5)), Value(((from3_49932 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_49922, NM(86), SITE(75633))}); set(g_49933, NM(1621), t111706, SITE(75634)); t111706; });
}
return g_49933;
}
// draw 37938
Value w7907(const Call& c) { (void)c;     Value x_50210 = c[0]; Value w_50211 = c[1]; Value h4_50212 = c[2]; Value r_50213 = c[3]; 
(void)({ const Value t112206 = TX(6371); set(x_50210, NM(49), t112206, SITE(76024)); t112206; });
(void)({ const Value t112207 = x_50210; ({ const Value t112208[] = {Value(0.0), Value(0.0), w_50211, h4_50212}; invoke(t112207, NM(235), SITE(76025), t112208, uint32_t(4)); }); });
for (Walk t112209(listed({TX(6372), TX(6373), TX(6374)})); t112209.next();) { Value c2_50214 = t112209.now();
{ double i_50215 = 0.0;
for (; (i_50215 < 13.0); (i_50215 = (i_50215 + 1.0))) {
{
double X_50216 = (num(call(r_50213, undefined, nullptr, uint32_t(0))) * num(w_50211)); double Y_50217 = (num(call(r_50213, undefined, nullptr, uint32_t(0))) * num(h4_50212));
(void)({ const Value t112211 = c2_50214; set(x_50210, NM(49), t112211, SITE(76026)); t112211; });
(void)({ const Value t112212 = x_50210; invoke(t112212, NM(132), SITE(76027), nullptr, uint32_t(0)); });
{ double k_50218 = 0.0;
for (; (k_50218 <= 9.0); (k_50218 = (k_50218 + 1.0))) {
{
double a2_50219 = (k_50218 * 0.698); double R3_50220 = (num(h4_50212) * (0.1 + (0.16 * num(call(r_50213, undefined, nullptr, uint32_t(0))))));
if (truthy(k_50218)) { (void)({ const Value t112214 = x_50210; ({ const Value t112215[] = {Value((X_50216 + ((std::cos((a2_50219 - 0.35)) * R3_50220) * 2.6))), Value((Y_50217 + ((std::sin((a2_50219 - 0.35)) * R3_50220) * 1.1))), Value((X_50216 + ((std::cos(a2_50219) * R3_50220) * 1.8))), Value((Y_50217 + ((std::sin(a2_50219) * R3_50220) * 0.8)))}; invoke(t112214, NM(322), SITE(76028), t112215, uint32_t(4)); }); });
 } else { (void)({ const Value t112216 = x_50210; ({ const Value t112217[] = {Value((X_50216 + (R3_50220 * 1.8))), Value(Y_50217)}; invoke(t112216, NM(139), SITE(76029), t112217, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t112218 = x_50210; invoke(t112218, NM(134), SITE(76030), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// tinted 41107
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_50394 = c[0]; Value c2_50395 = c[1]; 
(void)({ Value t112582 = G.dye_1107; if (t112582.none()) { t112582 = ({ const Value t112583 = global(NM(30), SITE(76190)); ({ const Value t112584[] = {TX(303)}; invoke(t112583, NM(591), SITE(76191), t112584, uint32_t(1)); }); }); G.dye_1107 = t112582; } t112582; });
(void)({ Value t112586 = G.dye_1107; ({ const Value t112585 = get(pic2_50394, NM(51), SITE(76192)); set(t112586, NM(51), t112585, SITE(76193)); t112585; }); });
(void)({ Value t112588 = G.dye_1107; ({ const Value t112587 = get(pic2_50394, NM(338), SITE(76194)); set(t112588, NM(338), t112587, SITE(76195)); t112587; }); });
Value x_50396 = ({ const Value t112589 = G.dye_1107; ({ const Value t112590[] = {TX(304)}; invoke(t112589, NM(592), SITE(76196), t112590, uint32_t(1)); }); });
(void)({ const Value t112591 = x_50396; ({ const Value t112592[] = {pic2_50394, Value(0.0), Value(0.0)}; invoke(t112591, NM(152), SITE(76197), t112592, uint32_t(3)); }); });
(void)({ const Value t112593 = TX(6411); set(x_50396, NM(273), t112593, SITE(76198)); t112593; });
(void)({ const Value t112594 = c2_50395; set(x_50396, NM(49), t112594, SITE(76199)); t112594; });
(void)({ const Value t112595 = x_50396; ({ const Value t112596[] = {Value(0.0), Value(0.0), get(G.dye_1107, NM(51), SITE(76200)), get(G.dye_1107, NM(338), SITE(76201))}; invoke(t112595, NM(235), SITE(76202), t112596, uint32_t(4)); }); });
return G.dye_1107;
}
// PEAK 41124
Value w7953(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112601 = G.peak2_1111; if (t112601.none()) { t112601 = ({ const Value t112602[] = {TX(6414)}; call(G.make3_1103, undefined, t112602, uint32_t(1)); }); G.peak2_1111 = t112601; } t112601; });
}
// function 41284
Value w7981(const Call& c) { (void)c;   const double t_50458 = num(c.fn->held_()[0]);  Value q2_50461 = c[0]; 
return ({ const Value t112764 = ({ const Value t112762 = Value(Jround(((num(q2_50461) * 255.0) / t_50458))); ({ const Value t112763[] = {Value(16.0)}; invoke(t112762, NM(954), SITE(76321), t112763, uint32_t(1)); }); }); ({ const Value t112765[] = {Value(2.0), TX(33)}; invoke(t112764, NM(955), SITE(76322), t112765, uint32_t(2)); }); });
}
// function 43442
Value w8070(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50744 = c.fn->held_()[0];  Value v_50888 = c[0]; Value i_50889 = c[1]; 
return ({ const Value t113608[] = {Value(({ double t113610 = ({ double t113609 = (num(v_50888) * 0.55); (t113609 + (num(element(get(k0_50744, NM(255), SITE(76840)), i_50889)) * 0.45)); }); (t113610 / num(element(get(k0_50744, NM(255), SITE(76841)), i_50889))); })), Value(0.7), Value(1.5)}; call(G.clamp_25, undefined, t113608, uint32_t(3)); });
}
// winter 46427
Value w8233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115946 = c[0]; if (t115946.undef()) t115946 = get(self, NM(93), SITE(78240)); Value t_52059 = t115946; 
double d_52060 = Jmod(num(({ Value t115947 = get(get(self, NM(90), SITE(78241)), NM(320), SITE(78242)); add(t115947, Value((num(t_52059) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t115952 = ({ const Value t115951 = ({ const Value t115950 = ({ const Value t115949 = get(get(self, NM(62), SITE(78243)), NM(2705), SITE(78244)); !t115949.none() ? t115949 : ({ Value t115948 = G.WINTER_1273; element(t115948, get(get(self, NM(62), SITE(78245)), NM(1), SITE(78246))); }); }); !truthy(t115950) ? t115950 : Value(((d_52060 > 288.0) || (d_52060 < 105.0))); }); truthy(t115951) ? t115951 : Value(equal(get(self, NM(907), SITE(78247)), TX(6428))); }); truthy(t115952) ? t115952 : Value(equal(get(self, NM(907), SITE(78248)), TX(6430))); })) ? 1.0 : 0.0));
}
// LANDSCAPE 46539
Value w8249(const Call& c) { (void)c;     Value l_52085 = c[0]; 
return ({ const Value t116013 = ({ Value t116012 = made(SHAPE(1416), {TX(12), TX(12), TX(1334), TX(1334), TX(1334)}); element(t116012, get(l_52085, NM(1), SITE(78301))); }); truthy(t116013) ? t116013 : TX(6440); });
}
// yard 46909
Value w8275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52233 = c[0]; Value i_52234 = c[1]; 
Value y_52235 = ({ const Value t116566 = get(self, NM(2709), SITE(78719)); ({ const Value t116567[] = {i_52234}; invoke(t116566, NM(147), SITE(78720), t116567, uint32_t(1)); }); });
if (({ Value t116568 = y_52235; !equal(t116568, ({ 0.0; undefined; })); })) {
return y_52235;
}
double G14_52236 = 620.0; Value S37_52237 = get(get(self, NM(32), SITE(78721)), NM(72), SITE(78722)); double X_52238 = (num(({ Value t116570 = add(i_52234, Value(0.15)); add(t116570, Value((0.7 * num(({ const Value t116569[] = {S37_52237, Value(1301.0), i_52234}; call(G.hash_29, undefined, t116569, uint32_t(3)); }))))); })) * G14_52236); Value p_52239 = ({ const Value t116571 = get(self, NM(32), SITE(78723)); ({ const Value t116572[] = {Value(X_52238), Value(12.0)}; invoke(t116571, NM(6), SITE(78724), t116572, uint32_t(2)); }); }); Value R3_52240 = ({ const Value t116574 = ({ Value t116573 = get(K_52233, NM(344), SITE(78725)); element(t116573, get(p_52239, NM(348), SITE(78726))); }); truthy(t116574) ? t116574 : Value(object()); }); bool far6_52241 = less(({ const Value t116575[] = {({ const Value t116576 = get(self, NM(32), SITE(78727)); ({ const Value t116577[] = {Value(X_52238)}; invoke(t116576, NM(87), SITE(78728), t116577, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116575, uint32_t(1)); }), Value(41.0), 1); double z_52242 = (far6_52241 ? (62.0 + (6.0 * num(({ const Value t116578[] = {S37_52237, Value(1303.0), i_52234}; call(G.hash_29, undefined, t116578, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t116579[] = {S37_52237, Value(1303.0), i_52234}; call(G.hash_29, undefined, t116579, uint32_t(3)); })))));
(void)(y_52235 = null);
if (truthy(({ const bool t116583 = (((((((less(({ const Value t116580[] = {S37_52237, Value(1302.0), i_52234}; call(G.hash_29, undefined, t116580, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_52239, NM(427), SITE(78729)))) && !truthy(get(p_52239, NM(460), SITE(78730)))) && !truthy(get(p_52239, NM(66), SITE(78731)))) && !truthy(get(R3_52240, NM(434), SITE(78732)))) && !truthy(get(R3_52240, NM(390), SITE(78733)))) && !truthy(get(R3_52240, NM(66), SITE(78734)))) && less(get(p_52239, NM(338), SITE(78735)), Value(1500.0), 0)); !t116583 ? Value(t116583) : ({ const Value t116581 = K_52233; ({ const Value t116582[] = {Value(X_52238), Value(75.0)}; invoke(t116581, NM(269), SITE(78736), t116582, uint32_t(2)); }); }); }))) {
(void)(y_52235 = made(SHAPE(1420), {Value(X_52238), Value(z_52242), i_52234, ({ const Value t116584[] = {get(get(self, NM(32), SITE(78737)), NM(62), SITE(78738))}; call(G.LANDSCAPE_1290, undefined, t116584, uint32_t(1)); }), Value(function(w8276, "h", 1, {S37_52237, i_52234}, 2))}));
}
if (less(get(get(self, NM(2709), SITE(78739)), NM(148), SITE(78740)), Value(80.0), 1)) {
(void)({ const Value t116585 = get(self, NM(2709), SITE(78741)); invoke(t116585, NM(149), SITE(78742), nullptr, uint32_t(0)); });
}
(void)({ const Value t116586 = get(self, NM(2709), SITE(78743)); ({ const Value t116587[] = {i_52234, y_52235}; invoke(t116586, NM(150), SITE(78744), t116587, uint32_t(2)); }); });
return y_52235;
}
// P14 46933
Value w8281(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52252 = c.fn->held_()[0]; const Value y_52253 = c.fn->held_()[1];  Value col_52275 = c[0]; Value a2_52276 = c[1]; 
return ({ const Value t116637 = self; ({ const Value t116638[] = {K_52252, get(y_52253, NM(74), SITE(78799)), col_52275, a2_52276}; invoke(t116637, NM(229), SITE(78800), t116638, uint32_t(4)); }); });
}
// limitMag 48837
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53501 = c[0]; 
return Value(({ Value t119155 = ({ const Value t119153[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t119154[] = {get(L2_53501, NM(321), SITE(80747)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t119154, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t119153, uint32_t(3)); }); (num(t119155) - (1.6 * num(get(L2_53501, NM(291), SITE(80748))))); }));
}
// cone2 49611
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53786 = c[0]; 
Value l_53787 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53788 = 0.0;
for (; (i_53788 < 30.0); (i_53788 = (i_53788 + 1.0))) {
{
double y_53789 = (0.14 + ((0.82 * i_53788) / 30.0)); double d_53790 = (truthy(double(i32(i_53788) & i32(1.0))) ? 1.0 : (-1.0)); double w_53791 = ((((1.0 - y_53789) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t119808[] = {s2_53786, Value(i_53788)}; call(G.hash_29, undefined, t119808, uint32_t(2)); })))));
(void)({ const Value t119809 = l_53787; ({ const Value t119810[] = {listed({Value(0.0), Value(y_53789), Value(((d_53790 * w_53791) * 0.6)), Value((y_53789 - 0.012)), Value(1.0)}), listed({Value(((d_53790 * w_53791) * 0.6)), Value((y_53789 - 0.012)), Value((d_53790 * w_53791)), Value((y_53789 + 0.012)), Value(1.0)})}; invoke(t119809, NM(5), SITE(81258), t119810, uint32_t(2)); }); });
if ((y_53789 < 0.75)) {
(void)({ const Value t119811 = l_53787; ({ const Value t119812[] = {listed({Value(((d_53790 * w_53791) * 0.55)), Value((y_53789 - 0.01)), Value(((d_53790 * w_53791) * 0.62)), Value((y_53789 - 0.035)), Value(1.0)})}; invoke(t119811, NM(5), SITE(81259), t119812, uint32_t(1)); }); });
}
}
} }
return l_53787;
}
// function 49728
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53884 = c[0]; 
Value l_53885 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53886 = 0.0;
for (; (i_53886 < 26.0); (i_53886 = (i_53886 + 1.0))) {
{
double y_53887 = (0.12 + ((0.8 * i_53886) / 26.0)); double d_53888 = (truthy(double(i32(i_53886) & i32(1.0))) ? 1.0 : (-1.0)); double w_53889 = (({ double t119936 = (0.05 + (0.035 * num(({ const Value t119935[] = {s2_53884, Value(i_53886)}; call(G.hash_29, undefined, t119935, uint32_t(2)); })))); (t119936 * std::sin((M_PI * (0.15 + ((0.8 * i_53886) / 26.0))))); }) * 1.3); double u_53890 = (0.13 + (0.05 * num(({ const Value t119937[] = {s2_53884, Value(i_53886), Value(2.0)}; call(G.hash_29, undefined, t119937, uint32_t(3)); }))));
(void)({ const Value t119938 = l_53885; ({ const Value t119939[] = {listed({Value(0.0), Value(y_53887), Value(((d_53888 * w_53889) * 0.7)), Value((y_53887 + (u_53890 * 0.6))), Value(2.0)}), listed({Value(((d_53888 * w_53889) * 0.7)), Value((y_53887 + (u_53890 * 0.6))), Value((d_53888 * w_53889)), Value(Jmin(1.0, (y_53887 + (u_53890 * 1.2)))), Value(1.0)})}; invoke(t119938, NM(5), SITE(81305), t119939, uint32_t(2)); }); });
}
} }
return l_53885;
}
// across 53801
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value K_53942 = c[0]; Value i_53943 = c[1]; Value T4_53944 = c[2]; Value t120117 = c[3]; if (t120117.undef()) t120117 = Value(14.0); Value off3_53945 = t120117; 
Value R3_53946 = ({ const Value t120118[] = {K_53942}; call(G.river3_1442, undefined, t120118, uint32_t(1)); });
if (!truthy(R3_53946)) {
return null;
}
Value z_53947 = add(({ const Value t120119[] = {get(K_53942, NM(90), SITE(81410)), get(i_53943, NM(81), SITE(81411))}; call(G.far2_345, undefined, t120119, uint32_t(2)); }), off3_53945);
if (less(z_53947, Value(210.0), 0)) {
return null;
}
double m3_53948 = ({ Value t120120 = get(K_53942, NM(154), SITE(81412)); (num(t120120) / num(add(z_53947, get(K_53942, NM(249), SITE(81413))))); });
return made(SHAPE(1433), {R3_53946, z_53947, ({ Obj* t120121 = object(4); copyInto(t120121, T4_53944); t120121->put(NM(76), ({ const Value t120122 = K_53942; ({ const Value t120123[] = {get(i_53943, NM(81), SITE(81414)), z_53947}; invoke(t120122, NM(260), SITE(81415), t120123, uint32_t(2)); }); })); t120121->put(NM(33), ({ const Value t120124 = K_53942; ({ const Value t120125[] = {add(get(R3_53946, NM(395), SITE(81416)), Value(1.2)), z_53947}; invoke(t120124, NM(261), SITE(81417), t120125, uint32_t(2)); }); })); t120121->put(NM(191), Value(m3_53948)); Value{t120121}; })});
}
// function 55629
Value w8697(const Call& c) { (void)c;     Value e_55001 = c[0]; 
return Value(less(get(e_55001, NM(300), SITE(83034)), Value(0.5), 1));
}
// out3 55655
Value w8699(const Call& c) { (void)c;     Value K_55003 = c[0]; 
return Value((less(get(get(K_55003, NM(190), SITE(83036)), NM(321), SITE(83037)), Value((-4.0)), 1) && less(get(get(K_55003, NM(91), SITE(83038)), NM(69), SITE(83039)), Value(0.3), 0)));
}
// function 56320
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value e_55328 = c[0]; 
return ({ const Value t123413 = ({ const Value t123412[] = {e_55328}; call(G.open4_1547, undefined, t123412, uint32_t(1)); }); !truthy(t123413) ? t123413 : Value(less(get(get(e_55328, NM(91), SITE(83437)), NM(338), SITE(83438)), Value(2150.0), 0)); });
}
// ready4 56532
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55390 = c[0]; 
for (Walk t123604(G.KEYS2_1558); t123604.next();) { Value k_55391 = t123604.now();
if (equal(Value(kindOf(element(q2_55390, k_55391))), TX(86))) {
(void)({ const Value t123606 = ({ const Value t123605[] = {element(q2_55390, k_55391)}; call(G.P22_1556, undefined, t123605, uint32_t(1)); }); put(q2_55390, k_55391, t123606); t123606; });
}
}
return q2_55390;
}
// neonText 56636
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_55454 = c[0]; Value P14_55455 = c[1]; Value t_55456 = c[2]; Value a2_55457 = c[3]; Value b_55458 = c[4]; Value h4_55459 = c[5]; Value col_55460 = c[6]; Value t123712 = c[7]; if (t123712.undef()) t123712 = Value(1.0); Value on13_55461 = t123712; Value t123713 = c[8]; if (t123713.undef()) t123713 = TX(34); Value al_55462 = t123713; 
double n3_55463 = (num(get(get(K_55454, NM(190), SITE(83626)), NM(179), SITE(83627))) * num(on13_55461)); const Value t123714 = K_55454; needObject(t123714); Value c2_55464 = get(t123714, NM(99), SITE(83628));
if (((num(h4_55459) * num(get(P14_55455, NM(191), SITE(83629)))) < 3.4)) {
return undefined;
}
(void)({ const Value t123717 = ({ const Value t123715 = K_55454; ({ const Value t123716[] = {Value((num(h4_55459) * num(get(P14_55455, NM(191), SITE(83630))))), Value(700.0)}; invoke(t123715, NM(247), SITE(83631), t123716, uint32_t(2)); }); }); set(c2_55464, NM(48), t123717, SITE(83632)); t123717; });
(void)({ const Value t123718 = al_55462; set(c2_55464, NM(52), t123718, SITE(83633)); t123718; });
Value q2_55465 = ({ const Value t123719[] = {Value(n3_55463), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123719, uint32_t(3)); });
if ((n3_55463 > 0.02)) {
{
(void)({ const Value t123722 = ({ const Value t123720 = K_55454; ({ const Value t123721[] = {col_55460, Value((0.3 * n3_55463))}; invoke(t123720, NM(188), SITE(83634), t123721, uint32_t(2)); }); }); set(c2_55464, NM(131), t123722, SITE(83635)); t123722; });
(void)({ const double t123723 = 3.0; set(c2_55464, NM(135), Value(t123723), SITE(83636)); t123723; });
(void)({ const Value t123724 = c2_55464; ({ const Value t123725[] = {t_55456, ({ const Value t123726 = P14_55455; ({ const Value t123727[] = {a2_55457}; invoke(t123726, NM(76), SITE(83637), t123727, uint32_t(1)); }); }), ({ const Value t123728 = P14_55455; ({ const Value t123729[] = {b_55458}; invoke(t123728, NM(198), SITE(83638), t123729, uint32_t(1)); }); })}; invoke(t123724, NM(1666), SITE(83639), t123725, uint32_t(3)); }); });
}
}
(void)({ const Value t123742 = ({ const Value t123730 = K_55454; ({ const Value t123731[] = {({ const Value t123732 = K_55454; ({ const Value t123733[] = {({ const Value t123734 = K_55454; ({ const Value t123735[] = {({ const Value t123736 = get(K_55454, NM(190), SITE(83640)); ({ const Value t123737[] = {({ const Value t123738 = K_55454; ({ const Value t123739[] = {col_55460, G.WHITE9_1562, Value(0.3)}; invoke(t123738, NM(189), SITE(83641), t123739, uint32_t(3)); }); })}; invoke(t123736, NM(229), SITE(83642), t123737, uint32_t(1)); }); }), get(get(K_55454, NM(190), SITE(83643)), NM(62), SITE(83644)), Value(0.15)}; invoke(t123734, NM(189), SITE(83645), t123735, uint32_t(3)); }); }), ({ const Value t123740 = K_55454; ({ const Value t123741[] = {col_55460, G.WHITE9_1562, Value(0.45)}; invoke(t123740, NM(189), SITE(83646), t123741, uint32_t(3)); }); }), q2_55465}; invoke(t123732, NM(189), SITE(83647), t123733, uint32_t(3)); }); }), Value((1.0 - ((num(q2_55465) * 0.7) * (1.0 - n3_55463))))}; invoke(t123730, NM(188), SITE(83648), t123731, uint32_t(2)); }); }); set(c2_55464, NM(49), t123742, SITE(83649)); t123742; });
(void)({ const Value t123743 = c2_55464; ({ const Value t123744[] = {t_55456, ({ const Value t123745 = P14_55455; ({ const Value t123746[] = {a2_55457}; invoke(t123745, NM(76), SITE(83650), t123746, uint32_t(1)); }); }), ({ const Value t123747 = P14_55455; ({ const Value t123748[] = {b_55458}; invoke(t123747, NM(198), SITE(83651), t123748, uint32_t(1)); }); })}; invoke(t123743, NM(53), SITE(83652), t123744, uint32_t(3)); }); });
(void)({ const Value t123749 = TX(35); set(c2_55464, NM(52), t123749, SITE(83653)); t123749; });
(void)({ const double t123750 = 1.0; set(c2_55464, NM(135), Value(t123750), SITE(83654)); t123750; });
return undefined;
}
// function 57653
Value w8869(const Call& c) { (void)c;   const Value a2_55878 = c.fn->held_()[0]; const Value k_55879 = c.fn->held_()[1];  Value b_55880 = c[0]; 
return listed({listed({Value((num(a2_55878) - (3.3 * num(k_55879)))), Value((num(b_55880) * num(k_55879)))}), listed({add(a2_55878, Value((3.3 * num(k_55879)))), Value((num(b_55880) * num(k_55879)))})});
}
// bighorns 57839
Value w8895(const Call& c) { (void)c;     Value K_56019 = c[0]; Value q2_56020 = c[1]; Value T4_56021 = c[2]; 
(void)({ const Value t125457 = K_56019; ({ const Value t125458[] = {q2_56020, TX(6691), made(SHAPE(1106), {Value(double(i32((2.0 + (num(({ const Value t125459 = T4_56021; ({ const Value t125460[] = {Value(1.0)}; invoke(t125459, NM(97), SITE(84701), t125460, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(6692), TX(6693)}), listed({TX(6694), TX(6668)})})})}; invoke(t125457, NM(1419), SITE(84702), t125458, uint32_t(3)); }); });
return undefined;
}
// function 58135
Value w8932(const Call& c) { (void)c;   const Value k_56246 = c.fn->held_()[0];  Value q2_56251 = c[0]; 
return Value(equal(q2_56251, k_56246));
}
// shop 58291
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value K_56260 = c[0]; Value i_56261 = c[1]; Value B8_56262 = c[2]; Value T4_56263 = c[3]; 
Value P14_56264 = ({ const Value t126092[] = {K_56260, ({ const Value t126093 = B8_56262; ({ const Value t126094[] = {Value(0.0)}; invoke(t126093, NM(76), SITE(85135), t126094, uint32_t(1)); }); }), ({ const Value t126095 = B8_56262; ({ const Value t126096[] = {Value(0.0)}; invoke(t126095, NM(198), SITE(85136), t126096, uint32_t(1)); }); }), get(B8_56262, NM(191), SITE(85137)), get(T4_56263, NM(196), SITE(85138))}; call(G.pen3_1569, undefined, t126092, uint32_t(5)); }); Value acc_56267 = ({ const Value t126097 = K_56260; ({ const Value t126098[] = {({ const Value t126099 = T4_56263; ({ const Value t126100[] = {get(T4_56263, NM(833), SITE(85139))}; invoke(t126099, NM(601), SITE(85140), t126100, uint32_t(1)); }); })}; invoke(t126097, NM(188), SITE(85141), t126098, uint32_t(1)); }); }); const Value t126101 = K_56260; needObject(t126101); Value c2_56268 = get(t126101, NM(99), SITE(85142)); Value L2_56269 = get(t126101, NM(190), SITE(85143));
(void)({ const double t126102 = 1.0; set(c2_56268, NM(135), Value(t126102), SITE(85144)); t126102; });
(void)({ const Value t126103 = P14_56264; ({ const Value t126104[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f8940(listed({Value(214.0), Value(194.0), Value(160.0)}), K_56260, T4_56263)}; invoke(t126103, NM(204), SITE(85145), t126104, uint32_t(5)); }); });
(void)({ const Value t126105 = P14_56264; ({ const Value t126106[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f8940(listed({Value(164.0), Value(82.0), Value(60.0)}), K_56260, T4_56263)}; invoke(t126105, NM(204), SITE(85146), t126106, uint32_t(5)); }); });
(void)({ const Value t126107 = P14_56264; ({ const Value t126108[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f8940(listed({Value(70.0), Value(44.0), Value(38.0)}), K_56260, T4_56263)}; invoke(t126107, NM(204), SITE(85147), t126108, uint32_t(5)); }); });
(void)({ const Value t126109[] = {K_56260, P14_56264, ({ const Value t126110 = get(i_56261, NM(18), SITE(85148)); truthy(t126110) ? t126110 : TX(4550); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t126111 = get(i_56261, NM(18), SITE(85149)); truthy(t126111) ? t126111 : TX(4550); }), SITE(85150)))))), get(G.NEON2_1566, NM(864), SITE(85151)), ({ const Value t126112[] = {K_56260, get(i_56261, NM(72), SITE(85152))}; call(G.flick_1573, undefined, t126112, uint32_t(2)); })}; call(G.neonText_1572, undefined, t126109, uint32_t(8)); });
(void)({ const Value t126113 = T4_56263; ({ const Value t126114[] = {B8_56262}; invoke(t126113, NM(392), SITE(85153), t126114, uint32_t(1)); }); });
(void)({ const Value t126115 = P14_56264; ({ const Value t126116[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f8940(listed({Value(132.0), Value(98.0), Value(76.0)}), K_56260, T4_56263)}; invoke(t126115, NM(203), SITE(85154), t126116, uint32_t(2)); }); });
(void)({ const Value t126117 = P14_56264; ({ const Value t126118[] = {({ const Value t126119 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t126120[] = {Value(function(w8941, "", 1, {}, 2))}; invoke(t126119, NM(41), SITE(85155), t126120, uint32_t(1)); }); }), f8940(listed({Value(140.0), Value(108.0), Value(84.0)}), K_56260, T4_56263), Value(Jmax(1.5, (0.14 * num(get(B8_56262, NM(191), SITE(85156))))))}; invoke(t126117, NM(205), SITE(85157), t126118, uint32_t(3)); }); });
(void)({ const Value t126121 = P14_56264; ({ const Value t126122[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f8940(listed({Value(140.0), Value(112.0), Value(86.0)}), K_56260, T4_56263)}; invoke(t126121, NM(204), SITE(85158), t126122, uint32_t(5)); }); });
(void)({ const Value t126123 = P14_56264; ({ const Value t126124[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f8940(listed({Value(222.0), Value(226.0), Value(226.0)}), K_56260, T4_56263)}; invoke(t126123, NM(204), SITE(85159), t126124, uint32_t(5)); }); });
(void)({ const Value t126125 = P14_56264; ({ const Value t126126[] = {TX(6207), Value(7.15), Value(0.8), Value(0.56), ({ const Value t126127 = K_56260; ({ const Value t126128[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t126127, NM(188), SITE(85160), t126128, uint32_t(2)); }); })}; invoke(t126125, NM(60), SITE(85161), t126126, uint32_t(5)); }); });
(void)({ const Value t126129 = P14_56264; ({ const Value t126130[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f8940(listed({Value(176.0), Value(56.0), Value(46.0)}), K_56260, T4_56263)}; invoke(t126129, NM(204), SITE(85162), t126130, uint32_t(5)); }); });
(void)({ const Value t126131 = P14_56264; ({ const Value t126132[] = {TX(6732), Value(10.35), Value(1.2), Value(0.38), ({ const Value t126133 = K_56260; ({ const Value t126134[] = {G.WHITE9_1562, Value(0.9)}; invoke(t126133, NM(188), SITE(85163), t126134, uint32_t(2)); }); })}; invoke(t126131, NM(60), SITE(85164), t126132, uint32_t(5)); }); });
Value Q_56270 = ({ Obj* t126135 = object(2); copyInto(t126135, P14_56264); t126135->put(NM(198), Value(function(w8942, "Y", 1, {P14_56264}, 2))); Value{t126135}; });
if (less(f8939(3.0, i_56261), Value(0.75), 0)) {
(void)({ const Value t126136[] = {K_56260, ({ Obj* t126137 = object(3); copyInto(t126137, Q_56270); t126137->put(NM(205), get(P14_56264, NM(205), SITE(85165))); t126137->put(NM(203), get(P14_56264, NM(203), SITE(85166))); Value{t126137}; }), Value((-6.9)), Value(double(i32(num(get(i_56261, NM(72), SITE(85167)))) & i32(63.0)))}; call(G.sleeper_1609, undefined, t126136, uint32_t(4)); });
}
(void)({ const Value t126138[] = {K_56260, P14_56264, Value(1.9), get(i_56261, NM(72), SITE(85168))}; call(G.lyingDog_1610, undefined, t126138, uint32_t(4)); });
(void)({ const Value t126139 = P14_56264; ({ const Value t126140[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f8940(listed({Value(92.0), Value(122.0), Value(78.0)}), K_56260, T4_56263), Value(Jmax(2.4, (0.3 * num(get(B8_56262, NM(191), SITE(85169))))))}; invoke(t126139, NM(205), SITE(85170), t126140, uint32_t(3)); }); });
if (less(get(L2_56269, NM(179), SITE(85171)), Value(0.01), 1)) {
{
(void)({ const Value t126143 = ({ const Value t126141 = K_56260; ({ const Value t126142[] = {G.WARM8_1563, Value((0.12 * num(get(L2_56269, NM(179), SITE(85172)))))}; invoke(t126141, NM(188), SITE(85173), t126142, uint32_t(2)); }); }); set(c2_56268, NM(49), t126143, SITE(85174)); t126143; });
(void)({ const Value t126144 = c2_56268; ({ const Value t126145[] = {({ const Value t126146 = P14_56264; ({ const Value t126147[] = {Value((-8.0))}; invoke(t126146, NM(76), SITE(85175), t126147, uint32_t(1)); }); }), ({ const Value t126148 = P14_56264; ({ const Value t126149[] = {Value(2.7)}; invoke(t126148, NM(198), SITE(85176), t126149, uint32_t(1)); }); }), Value((17.0 * num(get(B8_56262, NM(191), SITE(85177))))), Value((2.7 * num(get(B8_56262, NM(191), SITE(85178)))))}; invoke(t126144, NM(235), SITE(85179), t126145, uint32_t(4)); }); });
}
}
return undefined;
}
// lightLine 58770
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value K_56480 = c[0]; Value P14_56481 = c[1]; Value l_56482 = c[2]; Value q2_56483 = c[3]; Value t126446 = c[4]; if (t126446.undef()) t126446 = Value(1.6); Value w_56484 = t126446; 
if (equal(Value(kindOf(q2_56483)), TX(1581))) {
return ({ ({ const bool t126448 = less(get(get(K_56480, NM(190), SITE(85274)), NM(179), SITE(85275)), Value(0.02), 0); t126448 ? Value(t126448) : ({ const Value t126447[] = {K_56480, P14_56481, Value(function(w8991, "", 2, {l_56482, q2_56483, w_56484}, 2))}; call(G.alive_1366, undefined, t126447, uint32_t(3)); }); }); undefined; });
}
Value d_56485 = get(get(K_56480, NM(190), SITE(85276)), NM(179), SITE(85277));
if (less(d_56485, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t126449 = P14_56481; ({ const Value t126450[] = {l_56482, ({ const Value t126451 = K_56480; ({ const Value t126452[] = {q2_56483, Value((0.24 * num(d_56485)))}; invoke(t126451, NM(188), SITE(85278), t126452, uint32_t(2)); }); }), Value((num(w_56484) * 3.0))}; invoke(t126449, NM(205), SITE(85279), t126450, uint32_t(3)); }); });
(void)({ const Value t126453 = P14_56481; ({ const Value t126454[] = {l_56482, ({ const Value t126455 = K_56480; ({ const Value t126456[] = {({ const Value t126457 = K_56480; ({ const Value t126458[] = {q2_56483, G.WHITE2_261, Value(0.3)}; invoke(t126457, NM(189), SITE(85280), t126458, uint32_t(3)); }); }), Value((0.92 * num(d_56485)))}; invoke(t126455, NM(188), SITE(85281), t126456, uint32_t(2)); }); }), w_56484}; invoke(t126453, NM(205), SITE(85282), t126454, uint32_t(3)); }); });
return undefined;
}
// rooted 60185
Value w9080(const Call& c) { (void)c;     Value K_56749 = c[0]; Value i_56750 = c[1]; Value draw4_56751 = c[2]; 
const Value t126817 = K_56749; needObject(t126817); Value c2_56752 = get(t126817, NM(99), SITE(85535)); double z_56753 = Jmax(53.0, (num(get(i_56750, NM(74), SITE(85536))) - 3.0));
(void)({ const Value t126818 = c2_56752; invoke(t126818, NM(54), SITE(85537), nullptr, uint32_t(0)); });
(void)({ const Value t126819 = c2_56752; invoke(t126819, NM(132), SITE(85538), nullptr, uint32_t(0)); });
(void)({ const Value t126820 = c2_56752; ({ const Value t126821[] = {Value((num(get(get(K_56749, NM(204), SITE(85539)), NM(0), SITE(85540))) - 60.0)), Value((num(get(get(K_56749, NM(204), SITE(85541)), NM(33), SITE(85542))) - 10.0))}; invoke(t126820, NM(139), SITE(85543), t126821, uint32_t(2)); }); });
{ double x_56754 = (num(get(get(K_56749, NM(204), SITE(85544)), NM(0), SITE(85545))) - 60.0);
for (; ({ double t126823 = x_56754; less(Value(t126823), add(get(K_56749, NM(264), SITE(85546)), Value(60.0)), 2); }); (void)(x_56754 = (x_56754 + 12.0))) {
{
Value X_56755 = ({ Value t126829 = get(K_56749, NM(81), SITE(85547)); add(t126829, Value(({ double t126828 = ({ double t126826 = x_56754; (t126826 - num(({ const Value t126824 = K_56749; ({ const Value t126825[] = {get(K_56749, NM(81), SITE(85548)), Value(z_56753)}; invoke(t126824, NM(260), SITE(85549), t126825, uint32_t(2)); }); }))); }); (t126828 / ({ Value t126827 = get(K_56749, NM(154), SITE(85550)); (num(t126827) / num(add(Value(z_56753), get(K_56749, NM(249), SITE(85551))))); })); }))); });
(void)({ const Value t126830 = c2_56752; ({ const Value t126831[] = {Value(x_56754), add(({ const Value t126832 = K_56749; ({ const Value t126833[] = {({ const Value t126834 = get(K_56749, NM(62), SITE(85552)); ({ const Value t126835[] = {X_56755, Value(z_56753)}; invoke(t126834, NM(6), SITE(85553), t126835, uint32_t(2)); }); }), Value(z_56753)}; invoke(t126832, NM(261), SITE(85554), t126833, uint32_t(2)); }); }), Value(1.0))}; invoke(t126830, NM(138), SITE(85555), t126831, uint32_t(2)); }); });
}
} }
(void)({ const Value t126836 = c2_56752; ({ const Value t126837[] = {add(get(K_56749, NM(264), SITE(85556)), Value(60.0)), Value((num(get(get(K_56749, NM(204), SITE(85557)), NM(33), SITE(85558))) - 10.0))}; invoke(t126836, NM(138), SITE(85559), t126837, uint32_t(2)); }); });
(void)({ const Value t126838 = c2_56752; invoke(t126838, NM(137), SITE(85560), nullptr, uint32_t(0)); });
(void)({ const Value t126839 = c2_56752; invoke(t126839, NM(254), SITE(85561), nullptr, uint32_t(0)); });
(void)call(draw4_56751, undefined, nullptr, uint32_t(0));
(void)({ const Value t126840 = c2_56752; invoke(t126840, NM(61), SITE(85562), nullptr, uint32_t(0)); });
return undefined;
}
// streamliner 61769
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value K_57793 = c[0]; Value q2_57794 = c[1]; Value T4_57795 = c[2]; 
Value P14_57796 = f89(K_57793, T4_57795, undefined); Value c2_57797 = ({ Value t129672 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t129672, Jmod(std::fabs(num(get(q2_57794, NM(78), SITE(87279)))), 3.0)); });
(void)({ const Value t129673 = T4_57795; ({ const Value t129674[] = {get(T4_57795, NM(0), SITE(87280)), get(T4_57795, NM(33), SITE(87281)), Value(4.0)}; invoke(t129673, NM(281), SITE(87282), t129674, uint32_t(3)); }); });
(void)({ const Value t129675 = P14_57796; ({ const Value t129676[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_57797}; invoke(t129675, NM(203), SITE(87283), t129676, uint32_t(2)); }); });
(void)({ const Value t129677 = P14_57796; ({ const Value t129678[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t129677, NM(203), SITE(87284), t129678, uint32_t(2)); }); });
(void)({ const Value t129679 = P14_57796; ({ const Value t129680[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t129679, NM(203), SITE(87285), t129680, uint32_t(2)); }); });
(void)({ const Value t129681 = P14_57796; ({ const Value t129682[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_57794, NM(78), SITE(87286)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t129681, NM(60), SITE(87287), t129682, uint32_t(5)); }); });
for (Walk t129683(listed({Value((-3.2)), Value(2.6)})); t129683.next();) { Value a2_57798 = t129683.now();
(void)({ const Value t129684 = P14_57796; ({ const Value t129685[] = {a2_57798, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t129684, NM(207), SITE(87288), t129685, uint32_t(4)); }); });
}
if (!truthy(({ const Value t129686[] = {K_57793}; call(G.out4_1740, undefined, t129686, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t129687[] = {K_57793, q2_57794, Value((-6.0)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t129687, uint32_t(4)); });
(void)({ const Value t129688[] = {K_57793, q2_57794, Value(1.6), made(SHAPE(1490), {TX(608), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129688, uint32_t(5)); });
(void)({ const Value t129689[] = {K_57793, q2_57794, Value(6.6), made(SHAPE(1504), {Value((-1.0)), TX(606), TX(6298)}), Value(2.0)}; call(G.one4_1743, undefined, t129689, uint32_t(5)); });
return undefined;
}
// chipmunk 62441
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58187 = c[0]; Value q2_58188 = c[1]; Value T4_58189 = c[2]; 
double u_58190 = Jmod((num(get(K_58187, NM(94), SITE(87882))) * 0.3), 1.0); double a2_58191 = ((-2.0) + (4.0 * num(({ const Value t130649[] = {Value(u_58190), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t130649, uint32_t(3)); }))));
Value P14_58192 = f89(K_58187, T4_58189, undefined); double h4_58193 = (((u_58190 > 0.3) && (u_58190 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_58187, NM(94), SITE(87883))) * 20.0)))) : 0.0); double up6_58194 = ((u_58190 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t130650 = T4_58189; ({ const Value t130651[] = {({ Value t130652 = get(T4_58189, NM(0), SITE(87884)); add(t130652, Value((a2_58191 * num(get(T4_58189, NM(191), SITE(87885)))))); }), get(T4_58189, NM(33), SITE(87886)), Value(0.16)}; invoke(t130650, NM(281), SITE(87887), t130651, uint32_t(3)); }); });
(void)({ const Value t130653 = P14_58192; ({ const Value t130654[] = {Value(a2_58191), Value(function(w9318, "", 0, {P14_58192, Value(h4_58193), T4_58189, Value(up6_58194)}, 2))}; invoke(t130653, NM(200), SITE(87888), t130654, uint32_t(2)); }); });
return undefined;
}
// word 62923
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value K_58516 = c[0]; Value P14_58517 = c[1]; Value t_58518 = c[2]; Value a2_58519 = c[3]; Value b_58520 = c[4]; Value h4_58521 = c[5]; Value col_58522 = c[6]; Value t131437 = c[7]; if (t131437.undef()) t131437 = Value(1.0); Value on13_58523 = t131437; 
return ({ const Value t131438[] = {K_58516, P14_58517, t_58518, a2_58519, b_58520, h4_58521, col_58522, on13_58523}; call(G.neonText_1572, undefined, t131438, uint32_t(8)); });
}
// at11 63216
Value f9400(double a2_58696, double b_58697, Value u_58698, double vx_58688, double vy_58689) { Globals& G = *now_; 
return listed({({ const Value t132118[] = {Value(a2_58696), Value(vx_58688), u_58698}; call(G.mix_26, undefined, t132118, uint32_t(3)); }), ({ const Value t132119[] = {Value(b_58697), Value(vy_58689), u_58698}; call(G.mix_26, undefined, t132119, uint32_t(3)); })});
}
// smoke2 64529
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value K_59231 = c[0]; Value P14_59232 = c[1]; Value x_59233 = c[2]; Value y_59234 = c[3]; Value t132967 = c[4]; if (t132967.undef()) t132967 = Value(9.0); Value tall_59235 = t132967; Value t132968 = c[5]; if (t132968.undef()) t132968 = Value(0.22); Value a0_59236 = t132968; 
const Value t132969 = K_59231; needObject(t132969); Value c2_59237 = get(t132969, NM(99), SITE(89194)); double w_59238 = ((-num(get(get(K_59231, NM(91), SITE(89195)), NM(237), SITE(89196)))) * 0.25);
{ double j_59239 = 0.0;
for (; (j_59239 < 9.0); (j_59239 = (j_59239 + 1.0))) {
{
Value u_59240 = ({ Value t132971 = get(K_59231, NM(94), SITE(89197)); f45(t132971, 0.09, j_59239, Value(9.0), undefined); });
(void)({ Value t132982 = ({ const Value t132972 = P14_59232; ({ const Value t132973[] = {({ Value t132975 = add(x_59233, Value((((w_59238 * num(u_59240)) * num(u_59240)) * 2.0))); add(t132975, Value((0.3 * num(({ const Value t132974[] = {Value(j_59239), Value(3.0), Value((num(get(K_59231, NM(94), SITE(89198))) * 0.4))}; call(G.noise_30, undefined, t132974, uint32_t(3)); }))))); })}; invoke(t132972, NM(76), SITE(89199), t132973, uint32_t(1)); }); }); Value t132983 = ({ const Value t132976 = P14_59232; ({ const Value t132977[] = {add(y_59234, Value((num(u_59240) * num(tall_59235))))}; invoke(t132976, NM(198), SITE(89200), t132977, uint32_t(1)); }); }); double t132984 = ({ double t132978 = (0.2 + (num(u_59240) * 1.1)); (t132978 * num(get(P14_59232, NM(191), SITE(89201)))); }); Value t132985 = ({ const Value t132979 = K_59231; ({ const Value t132980[] = {get(get(K_59231, NM(190), SITE(89202)), NM(238), SITE(89203)), G.WHITE10_1824, Value(0.3)}; invoke(t132979, NM(189), SITE(89204), t132980, uint32_t(3)); }); }); double t132986 = ({ double t132981 = (num(a0_59236) * 1.5); (t132981 * (1.0 - num(u_59240))); }); f52(c2_59237, t132982, t132983, t132984, t132985, Value(t132986), Value(j_59239)); });
}
} }
return undefined;
}
// pot 66933
Value f9799(double x_60563, double y_60564, double w_60565, Value q2_60566, Value P14_60559, Value mat5_60560) { 
return ({ const Value t136736 = P14_60559; ({ const Value t136737[] = {listed({listed({Value((x_60563 - (w_60565 * 0.24))), Value(y_60564)}), listed({Value((x_60563 - (w_60565 * 0.5))), Value((y_60564 + (w_60565 * 0.36)))}), listed({Value((x_60563 - (w_60565 * 0.36))), Value((y_60564 + (w_60565 * 0.74)))}), listed({Value((x_60563 - (w_60565 * 0.2))), Value((y_60564 + (w_60565 * 0.84)))}), listed({Value((x_60563 - (w_60565 * 0.27))), Value((y_60564 + (w_60565 * 0.95)))}), listed({Value((x_60563 + (w_60565 * 0.27))), Value((y_60564 + (w_60565 * 0.95)))}), listed({Value((x_60563 + (w_60565 * 0.2))), Value((y_60564 + (w_60565 * 0.84)))}), listed({Value((x_60563 + (w_60565 * 0.36))), Value((y_60564 + (w_60565 * 0.74)))}), listed({Value((x_60563 + (w_60565 * 0.5))), Value((y_60564 + (w_60565 * 0.36)))}), listed({Value((x_60563 + (w_60565 * 0.24))), Value(y_60564)})}), ({ const Value t136738[] = {q2_60566}; call(mat5_60560, undefined, t136738, uint32_t(1)); })}; invoke(t136736, NM(203), SITE(91640), t136737, uint32_t(2)); }); });
}
// function 68319
Value w9901(const Call& c) { (void)c;   Box* w_61058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_61057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_61061 = num(c.fn->held_()[2]);  Value a2_61062 = c[0]; 
return listed({listed({Value((num(a2_61062) * num(w_61058->v))), y_61057->v}), listed({Value((num(a2_61062) * num(w_61058->v))), add(y_61057->v, Value(h4_61061))})});
}
// skyscrapers 68821
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K_61408 = c[0]; Value i_61409 = c[1]; Value T4_61410 = c[2]; 
const Value t139041 = T4_61410; needObject(t139041); Value r_61411 = get(t139041, NM(97), SITE(93036)); const Value t139042 = K_61408; needObject(t139042); Value c2_61412 = get(t139042, NM(99), SITE(93037)); Value css11_61413 = get(t139042, NM(188), SITE(93038)); Value L2_61414 = get(t139042, NM(190), SITE(93039)); double m3_61415 = Jmax(num(get(T4_61410, NM(191), SITE(93040))), 0.3); Value P14_61416 = ({ const Value t139043[] = {K_61408, get(T4_61410, NM(76), SITE(93041)), add(get(T4_61410, NM(33), SITE(93042)), Value(2.0)), Value(m3_61415), get(T4_61410, NM(195), SITE(93043))}; call(G.pen4_1916, undefined, t139043, uint32_t(5)); }); Value l_61417 = Value(array());
(void)({ const double t139044 = 0.8; set(c2_61412, NM(135), Value(t139044), SITE(93044)); t139044; });
{ double j_61418 = 0.0;
for (; (j_61418 < 13.0); (j_61418 = (j_61418 + 1.0))) {
{
double a2_61419 = ({ double t139047 = ((j_61418 - 6.5) * 24.0); (t139047 + (12.0 * num(({ const Value t139046[] = {Value(1.0), Value(j_61418)}; call(r_61411, undefined, t139046, uint32_t(2)); })))); }); double mid6_61420 = (1.0 - (std::fabs((j_61418 - 6.0)) / 7.0)); double h4_61421 = ({ double t139050 = (18.0 + (30.0 * num(({ const Value t139048[] = {Value(2.0), Value(j_61418)}; call(r_61411, undefined, t139048, uint32_t(2)); })))); (t139050 + ((120.0 * mid6_61420) * num(({ const Value t139049[] = {Value(3.0), Value(j_61418)}; call(r_61411, undefined, t139049, uint32_t(2)); })))); }); double w_61422 = (13.0 + (9.0 * num(({ const Value t139051[] = {Value(4.0), Value(j_61418)}; call(r_61411, undefined, t139051, uint32_t(2)); })))); Value q2_61423 = ({ const Value t139052 = T4_61410; ({ const Value t139053[] = {({ Value t139055 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t139055, double(i32((num(({ const Value t139054[] = {Value(5.0), Value(j_61418)}; call(r_61411, undefined, t139054, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t139052, NM(197), SITE(93045), t139053, uint32_t(1)); }); });
(void)({ const Value t139056 = P14_61416; ({ const Value t139057[] = {Value(a2_61419), Value(0.0), Value(w_61422), Value(h4_61421), q2_61423}; invoke(t139056, NM(204), SITE(93046), t139057, uint32_t(5)); }); });
if (less(({ const Value t139058[] = {Value(6.0), Value(j_61418)}; call(r_61411, undefined, t139058, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t139059 = P14_61416; ({ const Value t139060[] = {Value((a2_61419 + (w_61422 * 0.14))), Value(h4_61421), Value((w_61422 * 0.72)), Value(5.0), q2_61423}; invoke(t139059, NM(204), SITE(93047), t139060, uint32_t(5)); }); });
(void)({ const Value t139061 = P14_61416; ({ const Value t139062[] = {Value((a2_61419 + (w_61422 * 0.3))), Value((h4_61421 + 5.0)), Value((w_61422 * 0.4)), Value(4.0), q2_61423}; invoke(t139061, NM(204), SITE(93048), t139062, uint32_t(5)); }); });
}
}
if ((h4_61421 > 80.0)) {
{
(void)({ const Value t139063 = P14_61416; ({ const Value t139064[] = {listed({listed({listed({Value((a2_61419 + (w_61422 / 2.0))), Value((less(({ const Value t139065[] = {Value(6.0), Value(j_61418)}; call(r_61411, undefined, t139065, uint32_t(2)); }), Value(0.35), 0) ? (h4_61421 + 9.0) : h4_61421))}), listed({Value((a2_61419 + (w_61422 / 2.0))), Value((h4_61421 + 16.0))})})})}; invoke(t139063, NM(205), SITE(93049), t139064, uint32_t(1)); }); });
if (truthy(get(T4_61410, NM(1067), SITE(93050)))) { (void)({ const Value t139066 = l_61417; ({ const Value t139067[] = {listed({Value((a2_61419 + (w_61422 / 2.0))), Value((h4_61421 + 16.0))})}; invoke(t139066, NM(5), SITE(93051), t139067, uint32_t(1)); }); });
 }
}
}
double rows2_61424 = Jmin(9.0, double(i32(((h4_61421 * m3_61415) / 5.0)) | i32(0.0))); double cols_61425 = Jmin(4.0, double(i32(((w_61422 * m3_61415) / 3.0)) | i32(0.0)));
if (less(get(L2_61414, NM(179), SITE(93052)), Value(0.01), 1)) {
{
(void)({ const Value t139069 = ({ const Value t139068[] = {G.WARM11_1907, Value((0.8 * num(get(L2_61414, NM(179), SITE(93053)))))}; call(css11_61413, undefined, t139068, uint32_t(2)); }); set(c2_61412, NM(49), t139069, SITE(93054)); t139069; });
{ double e_61426 = 0.0;
for (; (e_61426 < rows2_61424); (e_61426 = (e_61426 + 1.0))) {
{ double k_61427 = 0.0;
for (; (k_61427 < cols_61425); (k_61427 = (k_61427 + 1.0))) {
if (less(({ const Value t139072[] = {({ Value t139073 = get(i_61409, NM(72), SITE(93055)); add(t139073, Value(j_61418)); }), Value(e_61426), Value(k_61427)}; call(G.hash_29, undefined, t139072, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t139074 = c2_61412; ({ const Value t139075[] = {({ const Value t139076 = P14_61416; ({ const Value t139077[] = {Value((a2_61419 + ((w_61422 * (k_61427 + 0.4)) / cols_61425)))}; invoke(t139076, NM(76), SITE(93056), t139077, uint32_t(1)); }); }), ({ const Value t139078 = P14_61416; ({ const Value t139079[] = {Value(((h4_61421 * (e_61426 + 0.7)) / rows2_61424))}; invoke(t139078, NM(198), SITE(93057), t139079, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t139074, NM(235), SITE(93058), t139075, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t139080[] = {Value(7.0), Value(j_61418)}; call(r_61411, undefined, t139080, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t139085 = ({ const Value t139081[] = {({ Value t139084 = G.NEON3_1911; element(t139084, ({ Value t139083 = G.COLS3_1912; element(t139083, Jmod(({ double t139082 = j_61418; (t139082 + std::floor((num(get(K_61408, NM(94), SITE(93059))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_61414, NM(179), SITE(93060)))))}; call(css11_61413, undefined, t139081, uint32_t(2)); }); set(c2_61412, NM(49), t139085, SITE(93061)); t139085; });
(void)({ const Value t139086 = c2_61412; ({ const Value t139087[] = {({ const Value t139088 = P14_61416; ({ const Value t139089[] = {Value(a2_61419)}; invoke(t139088, NM(76), SITE(93062), t139089, uint32_t(1)); }); }), ({ const Value t139090 = P14_61416; ({ const Value t139091[] = {Value(h4_61421)}; invoke(t139090, NM(198), SITE(93063), t139091, uint32_t(1)); }); }), Value((w_61422 * m3_61415)), Value(1.5)}; invoke(t139086, NM(235), SITE(93064), t139087, uint32_t(4)); }); });
(void)({ const Value t139092 = c2_61412; ({ const Value t139093[] = {({ const Value t139094 = P14_61416; ({ const Value t139095[] = {Value(a2_61419)}; invoke(t139094, NM(76), SITE(93065), t139095, uint32_t(1)); }); }), ({ const Value t139096 = P14_61416; ({ const Value t139097[] = {Value(h4_61421)}; invoke(t139096, NM(198), SITE(93066), t139097, uint32_t(1)); }); }), Value(1.2), Value(((h4_61421 * m3_61415) * 0.7))}; invoke(t139092, NM(235), SITE(93067), t139093, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_61415 > 0.5)) {
{
Value n3_61428 = ({ const Value t139098[] = {Value(double(i32((h4_61421 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t139098, uint32_t(3)); });
(void)({ const Value t139099 = P14_61416; ({ const Value t139100[] = {({ const Value t139101 = global(NM(126), SITE(93068)); ({ const Value t139102[] = {made(SHAPE(9), {Value((num(n3_61428) - 1.0))}), Value(function(w9934, "", 2, {Value(a2_61419), Value(w_61422), Value(h4_61421), n3_61428}, 2))}; invoke(t139101, NM(127), SITE(93069), t139102, uint32_t(2)); }); }), ({ const Value t139103[] = {G.BLACK10_1908, Value(0.14)}; call(css11_61413, undefined, t139103, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_61415)))}; invoke(t139099, NM(205), SITE(93070), t139100, uint32_t(3)); }); });
(void)({ const Value t139104 = P14_61416; ({ const Value t139105[] = {Value((a2_61419 + (w_61422 * 0.62))), Value(0.0), Value((w_61422 * 0.38)), Value(h4_61421), ({ const Value t139106[] = {G.BLACK10_1908, Value(0.09)}; call(css11_61413, undefined, t139106, uint32_t(2)); }), Value(false)}; invoke(t139104, NM(204), SITE(93071), t139105, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t139107(l_61417); t139107.next();) { const Value t139108 = listOf(t139107.now()); Value a2_61431 = element(t139108, 0.0); Value b_61432 = element(t139108, 1.0);
{
(void)({ const Value t139110 = ({ const Value t139109[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_61414, NM(179), SITE(93072))}; call(css11_61413, undefined, t139109, uint32_t(2)); }); set(c2_61412, NM(49), t139110, SITE(93073)); t139110; });
(void)({ const Value t139111 = c2_61412; ({ const Value t139112[] = {Value((num(({ const Value t139113 = P14_61416; ({ const Value t139114[] = {a2_61431}; invoke(t139113, NM(76), SITE(93074), t139114, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t139115 = P14_61416; ({ const Value t139116[] = {b_61432}; invoke(t139115, NM(198), SITE(93075), t139116, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t139111, NM(235), SITE(93076), t139112, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68861
Value w9936(const Call& c) { (void)c;   const double a2_61441 = num(c.fn->held_()[0]); const double h4_61442 = num(c.fn->held_()[1]);  Value __61444 = c[0]; Value e_61445 = c[1]; 
return listed({listed({Value((a2_61441 - 12.0)), Value(((h4_61442 * num(e_61445)) / 7.0))}), listed({Value((a2_61441 + 12.0)), Value(((h4_61442 * num(e_61445)) / 7.0))})});
}
// fronts8 70513
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62084 = c[0]; 
Value t_62085 = ({ const Value t140817 = get(K_62084, NM(173), SITE(94255)); ({ const Value t140818[] = {Value(function(w10024, "", 1, {K_62084}, 2))}; invoke(t140817, NM(326), SITE(94256), t140818, uint32_t(1)); }); }); Value look7_62086 = ({ const Value t140821 = t_62085; !truthy(t140821) ? t140821 : get(({ const Value t140819[] = {K_62084, Value((num(({ Value t140820 = get(t_62085, NM(81), SITE(94257)); add(t140820, get(t_62085, NM(82), SITE(94258))); })) / 2.0))}; call(G.region_1989, undefined, t140819, uint32_t(2)); }), NM(351), SITE(94259)); });
if (equal(look7_62086, TX(16))) {
(void)f2662(K_62084);
} else {
if (equal(look7_62086, TX(138))) {
(void)f2681(K_62084);
} else {
(void)({ const Value t140822 = G.view5_1976; ({ const Value t140823[] = {K_62084}; invoke(t140822, NM(1332), SITE(94260), t140823, uint32_t(1)); }); });
}
}
return undefined;
}
// function 71638
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62890 = c[0]; 
return ({ const Value t143293[] = {add(s2_62890, Value(40.0))}; call(G.palm3_1932, undefined, t143293, uint32_t(1)); });
}
// painttowers 72212
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63083 = c[0]; Value i_63084 = c[1]; Value T4_63085 = c[2]; 
Value P14_63086 = ({ const Value t143702[] = {K_63083, T4_63085, ({ const Value t143703[] = {T4_63085}; call(G.flip_2027, undefined, t143703, uint32_t(1)); })}; call(G.P02_2024, undefined, t143702, uint32_t(3)); }); const Value t143704 = K_63083; needObject(t143704); Value c2_63087 = get(t143704, NM(99), SITE(95971));
for (Walk t143705(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t143705.next();) { const Value t143706 = listOf(t143705.now()); Value a2_63088 = element(t143706, 0.0); Value s2_63089 = element(t143706, 1.0);
{
Value l_63092 = ({ Arr* t143707 = array(2); spread(t143707, f10151((-1.0), a2_63088)); spread(t143707, ({ const Value t143708 = f10151(1.0, a2_63088); invoke(t143708, NM(177), SITE(95972), nullptr, uint32_t(0)); })); Value{t143707}; });
(void)({ const Value t143709 = P14_63086; ({ const Value t143710[] = {l_63092, ({ const Value t143711 = T4_63085; ({ const Value t143712[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t143711, NM(197), SITE(95973), t143712, uint32_t(1)); }); })}; invoke(t143709, NM(203), SITE(95974), t143710, uint32_t(2)); }); });
(void)({ const Value t143713 = c2_63087; invoke(t143713, NM(54), SITE(95975), nullptr, uint32_t(0)); });
(void)({ const Value t143714 = c2_63087; invoke(t143714, NM(132), SITE(95976), nullptr, uint32_t(0)); });
for (Walk t143715(l_63092); t143715.next();) { const Value t143716 = listOf(t143715.now()); Value x_63097 = element(t143716, 0.0); Value y_63098 = element(t143716, 1.0);
(void)({ const Value t143717 = c2_63087; ({ const Value t143718[] = {({ const Value t143719 = P14_63086; ({ const Value t143720[] = {x_63097}; invoke(t143719, NM(76), SITE(95977), t143720, uint32_t(1)); }); }), ({ const Value t143721 = P14_63086; ({ const Value t143722[] = {y_63098}; invoke(t143721, NM(198), SITE(95978), t143722, uint32_t(1)); }); })}; invoke(t143717, NM(138), SITE(95979), t143718, uint32_t(2)); }); });
}
(void)({ const Value t143723 = c2_63087; invoke(t143723, NM(254), SITE(95980), nullptr, uint32_t(0)); });
(void)({ const Value t143724 = P14_63086; ({ const Value t143725[] = {Value((num(a2_63088) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t143726 = T4_63085; ({ const Value t143727[] = {element(G.STRONG_1827, s2_63089)}; invoke(t143726, NM(197), SITE(95981), t143727, uint32_t(1)); }); }), Value(false)}; invoke(t143724, NM(204), SITE(95982), t143725, uint32_t(6)); }); });
(void)({ const Value t143728 = P14_63086; ({ const Value t143729[] = {Value((num(a2_63088) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t143730 = T4_63085; ({ const Value t143731[] = {({ Value t143732 = G.STRONG_1827; element(t143732, add(s2_63089, Value(2.0))); })}; invoke(t143730, NM(197), SITE(95983), t143731, uint32_t(1)); }); }), Value(false)}; invoke(t143728, NM(204), SITE(95984), t143729, uint32_t(6)); }); });
(void)({ const Value t143733 = P14_63086; ({ const Value t143734[] = {Value((num(a2_63088) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t143735 = T4_63085; ({ const Value t143736[] = {({ Value t143737 = G.STRONG_1827; element(t143737, add(s2_63089, Value(1.0))); })}; invoke(t143735, NM(197), SITE(95985), t143736, uint32_t(1)); }); }), Value(false)}; invoke(t143733, NM(204), SITE(95986), t143734, uint32_t(6)); }); });
{ double e_63099 = 0.0;
for (; (e_63099 < 7.0); (e_63099 = (e_63099 + 1.0))) {
{
double x_63100 = ({ double t143739 = (num(a2_63088) - 21.0); (t143739 + (e_63099 * 7.0)); });
(void)({ const Value t143740 = P14_63086; ({ const Value t143741[] = {listed({listed({Value((x_63100 - 3.4)), Value(23.0)}), listed({Value(x_63100), Value(36.0)}), listed({Value((x_63100 + 3.4)), Value(23.0)})}), ({ const Value t143742 = T4_63085; ({ const Value t143743[] = {({ Value t143744 = G.STRONG_1827; element(t143744, Jmod(num(add(s2_63089, Value(e_63099))), 5.0)); })}; invoke(t143742, NM(197), SITE(95987), t143743, uint32_t(1)); }); }), Value(false)}; invoke(t143740, NM(203), SITE(95988), t143741, uint32_t(3)); }); });
(void)({ const Value t143745 = P14_63086; ({ const Value t143746[] = {Value(x_63100), Value((48.0 + (5.0 * double(i32(e_63099) & i32(1.0))))), Value(4.4), ({ const Value t143747 = T4_63085; ({ const Value t143748[] = {({ Value t143749 = G.STRONG_1827; element(t143749, Jmod(num(add(add(s2_63089, Value(e_63099)), Value(2.0))), 8.0)); })}; invoke(t143747, NM(197), SITE(95989), t143748, uint32_t(1)); }); }), Value(false)}; invoke(t143745, NM(207), SITE(95990), t143746, uint32_t(5)); }); });
(void)({ const Value t143750 = P14_63086; ({ const Value t143751[] = {listed({listed({Value((x_63100 - 3.4)), Value(74.0)}), listed({Value(x_63100), Value(63.0)}), listed({Value((x_63100 + 3.4)), Value(74.0)})}), ({ const Value t143752 = T4_63085; ({ const Value t143753[] = {({ Value t143754 = G.STRONG_1827; element(t143754, Jmod(num(add(add(s2_63089, Value(e_63099)), Value(1.0))), 6.0)); })}; invoke(t143752, NM(197), SITE(95991), t143753, uint32_t(1)); }); }), Value(false)}; invoke(t143750, NM(203), SITE(95992), t143751, uint32_t(3)); }); });
}
} }
(void)({ const Value t143755 = P14_63086; ({ const Value t143756[] = {listed({listed({add(a2_63088, Value(7.0)), Value(0.0)}), listed({add(a2_63088, Value(9.0)), Value(100.0)}), listed({add(a2_63088, Value(30.0)), Value(100.0)}), listed({add(a2_63088, Value(30.0)), Value(0.0)})}), ({ const Value t143757[] = {K_63083, Value(0.15)}; call(G.shade6_2026, undefined, t143757, uint32_t(2)); }), Value(false)}; invoke(t143755, NM(203), SITE(95993), t143756, uint32_t(3)); }); });
(void)({ const Value t143758 = c2_63087; invoke(t143758, NM(61), SITE(95994), nullptr, uint32_t(0)); });
(void)({ const Value t143759 = P14_63086; ({ const Value t143760[] = {listed({({ Arr* t143761 = array(2); spread(t143761, l_63092); t143761->push(element(l_63092, 0.0)); Value{t143761}; })}), get(T4_63085, NM(195), SITE(95995)), Value(1.0)}; invoke(t143759, NM(205), SITE(95996), t143760, uint32_t(3)); }); });
}
}
(void)({ const Value t143762 = P14_63086; ({ const Value t143763[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_63085, NM(195), SITE(95997)), Value(1.0)}; invoke(t143762, NM(205), SITE(95998), t143763, uint32_t(3)); }); });
if (less(get(get(K_63083, NM(190), SITE(95999)), NM(179), SITE(96000)), Value(0.01), 1)) {
(void)({ const Value t143764[] = {K_63083, P14_63086, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED9_2022, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143764, uint32_t(6)); });
}
return undefined;
}
// dry 73875
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value d_63844 = c[0]; 
return Value(((0.24 * num(({ const Value t145740[] = {d_63844}; call(G.green2_2058, undefined, t145740, uint32_t(1)); }))) - 0.14));
}
// season 74289
Value w10303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_63860 = c[0]; Value d_63861 = c[1]; 
double k_63862 = Jround(num(d_63861));
if (equal(({ Value t145747; t145747 = ({ const Value t145748 = get(self, NM(2816), SITE(97159)); if (t145748.none()) goto L145746; get(t145748, NM(107), SITE(97160)); }); L145746: t145747; }), Value(k_63862))) {
return get(get(self, NM(2816), SITE(97161)), NM(156), SITE(97162));
}
Value g_63863 = ({ const Value t145749[] = {d_63861}; call(G.green2_2058, undefined, t145749, uint32_t(1)); }); Value l_63864 = ({ Obj* t145750 = object(1); copyInto(t145750, leaf4_63860); Value{t145750}; });
(void)f10304(TX(7349), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7217), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_63864, g_63863);
(void)f10304(TX(61), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_63864, g_63863);
(void)f10304(TX(1894), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_63864, g_63863);
(void)f10304(TX(1829), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7352), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7192), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7354), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7348), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_63864, g_63863);
(void)f10304(TX(7353), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7351), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(1665), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(77), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_63864, g_63863);
if (truthy(get(l_63864, NM(756), SITE(97163)))) {
(void)({ const Value t145752 = ({ const Value t145751[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_63863}; call(G.rgb3_2059, undefined, t145751, uint32_t(3)); }); set(l_63864, NM(756), t145752, SITE(97164)); t145752; });
}
if (truthy(({ const Value t145754 = ({ const Value t145753 = get(l_63864, NM(2817), SITE(97165)); !truthy(t145753) ? t145753 : Value(less(d_63861, Value(268.0), 1)); }); !truthy(t145754) ? t145754 : Value(less(d_63861, Value(322.0), 0)); }))) {
(void)({ const Value t145756 = ({ const Value t145755[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_63864, NM(2817), SITE(97166)), Value(((std::fabs((num(d_63861) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2059, undefined, t145755, uint32_t(3)); }); set(l_63864, NM(2817), t145756, SITE(97167)); t145756; });
}
(void)({ const Value t145757 = made(SHAPE(684), {Value(k_63862), l_63864}); set(self, NM(2816), t145757, SITE(97168)); t145757; });
return l_63864;
}
// day12 74835
Value w10379(const Call& c) { (void)c;     Value e_64129 = c[0]; 
return Value(less(get(e_64129, NM(179), SITE(97620)), Value(0.6), 0));
}
// species 75602
Value w10417(const Call& c) { (void)c;     Value r_64228 = c[0]; 
return (less(r_64228, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : listed({TX(7380), Value(7.0), Value(12.0)}));
}
// function 75682
Value w10424(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64244 = c.fn->held_()[0];  Value K_64245 = c[0]; Value i_64246 = c[1]; Value T4_64247 = c[2]; 
if ((({ Value t146667 = ({ const Value t146661 = get(K_64245, NM(62), SITE(97667)); ({ const Value t146662[] = {Value((num(get(i_64246, NM(81), SITE(97668))) - 14.0)), get(i_64246, NM(74), SITE(97669))}; invoke(t146661, NM(6), SITE(97670), t146662, uint32_t(2)); }); }); Value t146668 = ({ const Value t146663 = get(K_64245, NM(62), SITE(97671)); ({ const Value t146664[] = {get(i_64246, NM(81), SITE(97672)), get(i_64246, NM(74), SITE(97673))}; invoke(t146663, NM(6), SITE(97674), t146664, uint32_t(2)); }); }); Jmin(Jmin(num(t146667), num(t146668)), num(({ const Value t146665 = get(K_64245, NM(62), SITE(97675)); ({ const Value t146666[] = {add(get(i_64246, NM(81), SITE(97676)), Value(14.0)), get(i_64246, NM(74), SITE(97677))}; invoke(t146665, NM(6), SITE(97678), t146666, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t146669 = f3_64244; ({ const Value t146670[] = {get(G.asia_2139, NM(1326), SITE(97679)), K_64245, i_64246, T4_64247}; invoke(t146669, NM(272), SITE(97680), t146670, uint32_t(4)); }); });
}
return undefined;
}
// pool3 78213
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65688 = c[0]; Value i_65689 = c[1]; 
return (less(({ const Value t150802[] = {sd_65688, Value(1446.0), i_65689}; call(G.hash_29, undefined, t150802, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t150800 = ({ Value t150799 = add(i_65689, Value(0.4)); add(t150799, Value((0.2 * num(({ const Value t150798[] = {sd_65688, Value(1447.0), i_65689}; call(G.hash_29, undefined, t150798, uint32_t(3)); }))))); }); (num(t150800) * G.POOL2_2240); })), Value((30.0 + (22.0 * num(({ const Value t150801[] = {sd_65688, Value(1448.0), i_65689}; call(G.hash_29, undefined, t150801, uint32_t(3)); })))))}));
}
// species 81092
Value w10872(const Call& c) { (void)c;     Value r_66989 = c[0]; 
return (less(r_66989, Value(0.74), 0) ? listed({TX(7593), Value(13.0), Value(26.0)}) : (less(r_66989, Value(0.88), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : listed({TX(7625), Value(1.2), Value(2.2)})));
}
// r 82221
Value f10976(double i_67359, Value sd_67354) { Globals& G = *now_; 
return ({ const Value t155265[] = {sd_67354, Value(5.0), Value(i_67359)}; call(G.hash_29, undefined, t155265, uint32_t(3)); });
}
// garden 82658
Value w11020(const Call& c) { (void)c;     Value r_67671 = c[0]; 
return Value((less(r_67671, Value(0.45), 0) ? 8.0 : 5.2));
}
// shed 82796
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67741 = c[0]; Value w_67742 = c[1]; Value h4_67743 = c[2]; Value sd_67744 = c[3]; 
Value q2_67745 = ({ Value t156091 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t156091, Jmod(num(sd_67744), 3.0)); });
(void)({ const Value t156092 = B8_67741; ({ const Value t156093[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_67745}; invoke(t156092, NM(204), SITE(103057), t156093, uint32_t(5)); }); });
{ double x_67746 = (-3.0);
for (; (x_67746 < 3.0); (void)(x_67746 = (x_67746 + 0.4))) {
(void)({ const Value t156095 = B8_67741; ({ const Value t156096[] = {listed({listed({Value(x_67746), Value(0.0)}), listed({Value(x_67746), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t156095, NM(195), SITE(103058), t156096, uint32_t(4)); }); });
} }
(void)({ const Value t156097[] = {B8_67741, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2386, undefined, t156097, uint32_t(3)); });
(void)({ const Value t156098 = B8_67741; ({ const Value t156099[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t156098, NM(204), SITE(103059), t156099, uint32_t(6)); }); });
(void)({ const Value t156100 = B8_67741; ({ const Value t156101[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t156102[] = {B8_67741, ({ const Value t156103 = q2_67745; ({ const Value t156104[] = {Value(function(w11044, "", 1, {}, 2))}; invoke(t156103, NM(41), SITE(103060), t156104, uint32_t(1)); }); })}; call(G.dim_2383, undefined, t156102, uint32_t(2)); })}; invoke(t156100, NM(204), SITE(103061), t156101, uint32_t(5)); }); });
(void)({ const Value t156105[] = {B8_67741, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2384, undefined, t156105, uint32_t(5)); });
(void)({ const Value t156106 = B8_67741; ({ const Value t156107[] = {({ Value t156108 = listed({TX(7707), TX(7708), TX(7709)}); element(t156108, Jmod(num(sd_67744), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2377}; invoke(t156106, NM(60), SITE(103062), t156107, uint32_t(5)); }); });
return undefined;
}
// cloth2 82828
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67764 = c[0]; Value w_67765 = c[1]; 
const Value t156137 = E2_67764; needObject(t156137); Value K_67766 = get(t156137, NM(956), SITE(103084)); Value P14_67767 = get(t156137, NM(601), SITE(103085)); Value t_67768 = get(t156137, NM(93), SITE(103086)); Value C3_67769 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_67770 = 0.0;
for (; ({ double t156139 = i_67770; (t156139 < ((num(w_67765) / 0.75) - 1.0)); }); (i_67770 = (i_67770 + 1.0))) {
{
double x_67771 = ({ double t156140 = (((-num(w_67765)) / 2.0) + 0.5); (t156140 + (i_67770 * 0.75)); }); double s2_67772 = (0.06 * std::sin(({ double t156141 = (num(t_67768) * 1.1); (t156141 + (i_67770 * 0.8)); }))); double h4_67773 = (0.7 + (0.5 * num(({ const Value t156142[] = {Value(i_67770), Value(5.0)}; call(G.hash_29, undefined, t156142, uint32_t(2)); })))); double y_67774 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_67771) / num(w_67765)), 2.0))));
(void)({ const Value t156143 = P14_67767; ({ const Value t156144[] = {listed({listed({Value(x_67771), Value(y_67774)}), listed({Value((x_67771 + 0.56)), Value(y_67774)}), listed({Value(((x_67771 + 0.54) + s2_67772)), Value((y_67774 - h4_67773))}), listed({Value(((x_67771 + 0.02) + s2_67772)), Value((y_67774 - h4_67773))})}), ({ const Value t156145 = E2_67764; ({ const Value t156146[] = {element(C3_67769, ((Jmod(num(({ double t156148 = (i_67770 * 3.0); add(Value(t156148), get(E2_67764, NM(78), SITE(103088))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t156147 = (i_67770 * 3.0); add(Value(t156147), get(E2_67764, NM(78), SITE(103087))); }))), 5.0)))}; invoke(t156145, NM(199), SITE(103089), t156146, uint32_t(1)); }); }), Value(true)}; invoke(t156143, NM(203), SITE(103090), t156144, uint32_t(3)); }); });
}
} }
return undefined;
}
// height 84004
Value w11141(const Call& c) { (void)c;      
return Value(0.0);
}
// dot 85206
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68138 = c[0]; Value x_68139 = c[1]; Value y_68140 = c[2]; Value r_68141 = c[3]; Value col_68142 = c[4]; Value a2_68143 = c[5]; 
(void)({ const Value t156905 = ({ const Value t156904[] = {col_68142, a2_68143}; call(G.css_1312, undefined, t156904, uint32_t(2)); }); set(c2_68138, NM(49), t156905, SITE(103660)); t156905; });
(void)({ const Value t156906 = c2_68138; invoke(t156906, NM(132), SITE(103661), nullptr, uint32_t(0)); });
(void)({ const Value t156907 = c2_68138; ({ const Value t156908[] = {x_68139, y_68140, r_68141, Value(0.0), Value(G.TAU45_2459)}; invoke(t156907, NM(146), SITE(103662), t156908, uint32_t(5)); }); });
(void)({ const Value t156909 = c2_68138; invoke(t156909, NM(134), SITE(103663), nullptr, uint32_t(0)); });
return undefined;
}
// arc2 86122
Value f11228(double k_68361, double a2_68362, Value c2_68350, Value X_68353, double R3_68355, Value y_68357, double H5_68356) { if (missing(a2_68362)) a2_68362 = 0.0; 
(void)({ const Value t157447 = c2_68350; invoke(t157447, NM(132), SITE(103930), nullptr, uint32_t(0)); });
{ double e_68363 = 0.0;
for (; (e_68363 <= 28.0); (e_68363 = (e_68363 + 1.0))) {
{
double u_68364 = (M_PI * (1.0 - (e_68363 / 28.0)));
(void)({ const Value t157449 = c2_68350; ({ const Value t157450[] = {add(X_68353, Value(((std::cos(u_68364) * R3_68355) * k_68361))), Value(((num(y_68357) - ((Jpow(std::sin(u_68364), 0.86) * H5_68356) * k_68361)) + a2_68362))}; invoke(t157449, NM(138), SITE(103931), t157450, uint32_t(2)); }); });
}
} }
(void)({ const Value t157451 = c2_68350; invoke(t157451, NM(137), SITE(103932), nullptr, uint32_t(0)); });
return undefined;
}
// function 87633
Value w11328(const Call& c) { (void)c;   const Value A3_68997 = c.fn->held_()[0]; const Value B8_68998 = c.fn->held_()[1];  Value __69003 = c[0]; Value e_69004 = c[1]; 
return f11327(Value((num(e_69004) / 16.0)), A3_68997, B8_68998);
}
// hopper 87735
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69061 = c[0]; Value q2_69062 = c[1]; Value T4_69063 = c[2]; 
const Value t159441 = q2_69062; needObject(t159441); Value r_69064 = get(t159441, NM(97), SITE(105086)); const Value t159446 = listOf(({ const Value t159442[] = {({ Value t159444 = get(K_69061, NM(94), SITE(105087)); add(t159444, Value((300.0 * num(({ const Value t159443[] = {Value(1.0)}; call(r_69064, undefined, t159443, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t159445[] = {Value(2.0)}; call(r_69064, undefined, t159445, uint32_t(1)); })))))}; call(G.turn2_2577, undefined, t159442, uint32_t(3)); })); Value u_69065 = element(t159446, 0.0); Value dir_69066 = element(t159446, 1.0);
(void)({ const Value t159447[] = {K_69061, add(get(q2_69062, NM(81), SITE(105088)), u_69065), get(q2_69062, NM(74), SITE(105089)), ({ Obj* t159448 = object(3); t159448->put(NM(85), dir_69066); t159448->put(NM(1), Value(((num(get(q2_69062, NM(78), SITE(105090))) * 7.0) + 1.0))); copyInto(t159448, ({ const Value t159449[] = {K_69061, get(q2_69062, NM(81), SITE(105091)), ({ const Value t159450[] = {Value(3.0)}; call(r_69064, undefined, t159450, uint32_t(1)); })}; call(G.leap2_2585, undefined, t159449, uint32_t(3)); })); Value{t159448}; })}; call(G.who_2584, undefined, t159447, uint32_t(4)); });
if (less(({ const Value t159451[] = {Value(4.0)}; call(r_69064, undefined, t159451, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t159452[] = {K_69061, Value(({ Value t159453 = add(get(q2_69062, NM(81), SITE(105092)), u_69065); (num(t159453) - (num(dir_69066) * 2.6)); })), get(q2_69062, NM(74), SITE(105093)), ({ Obj* t159454 = object(3); t159454->put(NM(85), dir_69066); t159454->put(NM(1), Value(((num(get(q2_69062, NM(78), SITE(105094))) * 7.0) + 2.0))); copyInto(t159454, ({ const Value t159455[] = {K_69061, get(q2_69062, NM(81), SITE(105095)), add(({ const Value t159456[] = {Value(5.0)}; call(r_69064, undefined, t159456, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2585, undefined, t159455, uint32_t(3)); })); Value{t159454}; })}; call(G.who_2584, undefined, t159452, uint32_t(4)); });
}
(void)({ T4_69063; undefined; });
return undefined;
}
// g 87744
Value f11337(Value X__69087, Value K_69067, Value q2_69068) { 
return ({ const Value t159505 = K_69067; ({ const Value t159506[] = {(less(get(q2_69068, NM(74), SITE(105136)), Value(52.0), 0) ? ({ const Value t159507 = get(K_69067, NM(90), SITE(105131)); ({ const Value t159508[] = {X__69087}; invoke(t159507, NM(338), SITE(105132), t159508, uint32_t(1)); }); }) : ({ const Value t159509 = get(K_69067, NM(62), SITE(105133)); ({ const Value t159510[] = {X__69087, get(q2_69068, NM(74), SITE(105134))}; invoke(t159509, NM(6), SITE(105135), t159510, uint32_t(2)); }); })), get(q2_69068, NM(74), SITE(105137))}; invoke(t159505, NM(261), SITE(105138), t159506, uint32_t(2)); }); });
}
// robot 87813
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_69128 = c[0]; Value q2_69129 = c[1]; Value T4_69130 = c[2]; 
const Value t159620 = listOf(({ const Value t159616[] = {({ Value t159619 = get(K_69128, NM(94), SITE(105217)); add(t159619, Value((200.0 * num(({ const Value t159617 = q2_69129; ({ const Value t159618[] = {Value(1.0)}; invoke(t159617, NM(97), SITE(105218), t159618, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2577, undefined, t159616, uint32_t(3)); })); Value u_69131 = element(t159620, 0.0); Value dir_69132 = element(t159620, 1.0); Value X_69133 = add(get(q2_69129, NM(81), SITE(105219)), u_69131); Value m3_69134 = get(T4_69130, NM(191), SITE(105220)); Value x_69135 = ({ const Value t159621 = K_69128; ({ const Value t159622[] = {X_69133, get(q2_69129, NM(74), SITE(105221))}; invoke(t159621, NM(260), SITE(105222), t159622, uint32_t(2)); }); }); Value y_69136 = add(({ const Value t159623 = K_69128; ({ const Value t159624[] = {(less(get(q2_69129, NM(74), SITE(105228)), Value(52.0), 0) ? ({ const Value t159625 = get(K_69128, NM(90), SITE(105223)); ({ const Value t159626[] = {X_69133}; invoke(t159625, NM(338), SITE(105224), t159626, uint32_t(1)); }); }) : ({ const Value t159627 = get(K_69128, NM(62), SITE(105225)); ({ const Value t159628[] = {X_69133, get(q2_69129, NM(74), SITE(105226))}; invoke(t159627, NM(6), SITE(105227), t159628, uint32_t(2)); }); })), get(q2_69129, NM(74), SITE(105229))}; invoke(t159623, NM(261), SITE(105230), t159624, uint32_t(2)); }); }), Value(1.0)); Value P14_69137 = ({ const Value t159629[] = {K_69128, x_69135, y_69136, m3_69134, get(T4_69130, NM(196), SITE(105231)), dir_69132}; call(G.pen4_1916, undefined, t159629, uint32_t(6)); }); Value f3_69138 = get(T4_69130, NM(134), SITE(105232)); bool hi_69139 = (std::fabs((num(X_69133) - num(get(K_69128, NM(81), SITE(105233))))) < 16.0); Value t_69140 = get(K_69128, NM(94), SITE(105234));
(void)({ const double t159630 = 0.9; set(get(K_69128, NM(99), SITE(105235)), NM(135), Value(t159630), SITE(105236)); t159630; });
(void)({ const Value t159631 = T4_69130; ({ const Value t159632[] = {x_69135, y_69136, Value(0.8)}; invoke(t159631, NM(281), SITE(105237), t159632, uint32_t(3)); }); });
for (Walk t159633(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t159633.next();) { Value e_69142 = t159633.now();
(void)({ const Value t159634 = P14_69137; ({ const Value t159635[] = {e_69142, Value(0.17), Value(0.17), ({ const Value t159636[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_69138, undefined, t159636, uint32_t(1)); }), Value(true)}; invoke(t159634, NM(207), SITE(105238), t159635, uint32_t(5)); }); });
}
(void)({ const Value t159637 = P14_69137; ({ const Value t159638[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t159639[] = {({ Value t159640 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t159640, Jmod(num(get(q2_69129, NM(78), SITE(105239))), 3.0)); })}; call(f3_69138, undefined, t159639, uint32_t(1)); })}; invoke(t159637, NM(456), SITE(105240), t159638, uint32_t(2)); }); });
(void)({ const Value t159641 = P14_69137; ({ const Value t159642[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t159641, NM(205), SITE(105241), t159642, uint32_t(3)); }); });
(void)({ const Value t159643 = P14_69137; ({ const Value t159644[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t159645[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_69138, undefined, t159645, uint32_t(1)); })}; invoke(t159643, NM(204), SITE(105242), t159644, uint32_t(5)); }); });
double w_69141 = (std::sin(num(({ double t159646 = (num(t_69140) * 0.7); add(Value(t159646), get(q2_69129, NM(78), SITE(105243))); }))) * 0.06);
(void)({ const Value t159647 = P14_69137; ({ const Value t159648[] = {Value((0.1 + w_69141)), Value(1.63), Value(0.08), ({ const Value t159649 = K_69128; ({ const Value t159650[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159649, NM(188), SITE(105244), t159650, uint32_t(2)); }); }), Value(false)}; invoke(t159647, NM(207), SITE(105245), t159648, uint32_t(5)); }); });
(void)({ const Value t159651 = P14_69137; ({ const Value t159652[] = {Value((0.3 + w_69141)), Value(1.63), Value(0.08), ({ const Value t159653 = K_69128; ({ const Value t159654[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159653, NM(188), SITE(105246), t159654, uint32_t(2)); }); }), Value(false)}; invoke(t159651, NM(207), SITE(105247), t159652, uint32_t(5)); }); });
(void)({ const Value t159655 = P14_69137; ({ const Value t159656[] = {listed({(hi_69139 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_69140) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t159655, NM(205), SITE(105248), t159656, uint32_t(3)); }); });
return undefined;
}
// halo4 88401
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value P14_69359 = c[1]; Value a2_69360 = c[2]; Value b_69361 = c[3]; Value w_69362 = c[4]; Value h4_69363 = c[5]; Value q2_69364 = c[6]; Value al_69365 = c[7]; 
double n3_69366 = (num(({ const Value t160073[] = {K_69358}; call(G.eve3_2639, undefined, t160073, uint32_t(1)); })) * num(al_69365));
if ((n3_69366 < 0.03)) {
return undefined;
}
const Value t160074 = K_69358; needObject(t160074); Value c2_69367 = get(t160074, NM(99), SITE(105470)); double r_69368 = (Jmax(num(w_69362), num(h4_69363)) * num(get(P14_69359, NM(191), SITE(105471))));
if ((r_69368 < 7.0)) {
return undefined;
}
(void)({ const Value t160075 = c2_69367; invoke(t160075, NM(54), SITE(105472), nullptr, uint32_t(0)); });
(void)({ const Value t160076 = c2_69367; ({ const Value t160077[] = {({ const Value t160078 = P14_69359; ({ const Value t160079[] = {add(a2_69360, Value((num(w_69362) / 2.0)))}; invoke(t160078, NM(76), SITE(105473), t160079, uint32_t(1)); }); }), ({ const Value t160080 = P14_69359; ({ const Value t160081[] = {add(b_69361, Value((num(h4_69363) / 2.0)))}; invoke(t160080, NM(198), SITE(105474), t160081, uint32_t(1)); }); })}; invoke(t160076, NM(153), SITE(105475), t160077, uint32_t(2)); }); });
(void)({ const Value t160082 = c2_69367; ({ const Value t160083[] = {Value((less(w_69362, h4_69363, 3) ? 1.0 : Jmax(0.35, ((num(w_69362) / num(h4_69363)) * 1.6)))), Value((less(w_69362, h4_69363, 3) ? Jmax(0.35, ((num(h4_69363) / num(w_69362)) * 1.6)) : 1.0))}; invoke(t160082, NM(128), SITE(105476), t160083, uint32_t(2)); }); });
(void)({ const Value t160084[] = {K_69358, Value((r_69368 * 0.85)), q2_69364, Value(n3_69366)}; call(G.soft6_2643, undefined, t160084, uint32_t(4)); });
(void)({ const Value t160085 = c2_69367; invoke(t160085, NM(61), SITE(105477), nullptr, uint32_t(0)); });
return undefined;
}
// steam 89120
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_69705 = c[0]; Value P14_69706 = c[1]; Value a2_69707 = c[2]; Value b_69708 = c[3]; Value w_69709 = c[4]; Value h4_69710 = c[5]; Value t160699 = c[6]; if (t160699.undef()) t160699 = Value(1.0); Value k_69711 = t160699; Value t160700 = c[7]; if (t160700.undef()) t160700 = Value(0.0); Value seed2_69712 = t160700; Value t160701 = c[8]; if (t160701.undef()) t160701 = null; Value q2_69713 = t160701; 
const Value t160702 = K_69705; needObject(t160702); Value c2_69714 = get(t160702, NM(99), SITE(105734)); double n3_69715 = 8.0; Value wind_69716 = ({ const Value t160703[] = {Value((num(({ const Value t160708 = ({ const Value t160707 = ({ Value t160705; t160705 = ({ const Value t160706 = get(get(K_69705, NM(91), SITE(105735)), NM(237), SITE(105736)); if (t160706.none()) goto L160704; get(t160706, NM(867), SITE(105737)); }); L160704: t160705; }); !t160707.none() ? t160707 : get(get(K_69705, NM(91), SITE(105738)), NM(237), SITE(105739)); }); !t160708.none() ? t160708 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t160703, uint32_t(3)); }); Value col_69717 = ({ const Value t160711 = q2_69713; truthy(t160711) ? t160711 : ({ const Value t160709 = K_69705; ({ const Value t160710[] = {get(get(K_69705, NM(190), SITE(105740)), NM(238), SITE(105741)), G.WHITE23_2619, Value((0.25 + (0.5 * num(get(get(K_69705, NM(190), SITE(105742)), NM(223), SITE(105743))))))}; invoke(t160709, NM(189), SITE(105744), t160710, uint32_t(3)); }); }); });
if (((num(w_69709) * num(get(P14_69706, NM(191), SITE(105745)))) < 0.8)) {
return undefined;
}
{ double e_69718 = 0.0;
for (; (e_69718 < n3_69715); (e_69718 = (e_69718 + 1.0))) {
{
Value u_69719 = ({ Value t160713 = get(K_69705, NM(94), SITE(105746)); double t160714 = e_69718; f45(t160713, 0.09, t160714, Value(n3_69715), Value((num(seed2_69712) * 0.37))); }); double al_69720 = ({ double t160717 = ({ double t160715 = (0.34 * num(k_69711)); (t160715 * Jpow((1.0 - num(u_69719)), 1.4)); }); (t160717 * num(({ const Value t160716[] = {u_69719, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t160716, uint32_t(3)); }))); });
if ((al_69720 < 0.01)) {
continue;
}
double r_69721 = ({ double t160718 = (num(w_69709) * (0.5 + (1.5 * num(u_69719)))); (t160718 * num(get(P14_69706, NM(191), SITE(105747)))); }); Value x_69722 = ({ const Value t160719 = P14_69706; ({ const Value t160720[] = {({ Value t160725 = ({ Value t160722 = add(a2_69707, Value((((num(({ const Value t160721[] = {seed2_69712, Value(e_69718)}; call(G.hash_29, undefined, t160721, uint32_t(2)); })) - 0.5) * num(w_69709)) * 0.5))); add(t160722, Value((((num(u_69719) * num(u_69719)) * num(h4_69710)) * num(wind_69716)))); }); add(t160725, Value(({ double t160724 = (0.3 * num(w_69709)); (t160724 * std::sin(({ double t160723 = (num(u_69719) * 5.0); (t160723 + e_69718); }))); }))); })}; invoke(t160719, NM(76), SITE(105748), t160720, uint32_t(1)); }); }); Value y_69723 = ({ const Value t160726 = P14_69706; ({ const Value t160727[] = {add(b_69708, Value((num(u_69719) * num(h4_69710))))}; invoke(t160726, NM(198), SITE(105749), t160727, uint32_t(1)); }); }); Value g_69724 = ({ const Value t160728 = c2_69714; ({ const Value t160729[] = {x_69722, y_69723, Value(0.0), x_69722, y_69723, Value(r_69721)}; invoke(t160728, NM(236), SITE(105750), t160729, uint32_t(6)); }); });
(void)({ const Value t160730 = g_69724; ({ const Value t160731[] = {Value(0.0), ({ const Value t160732 = K_69705; ({ const Value t160733[] = {col_69717, Value(al_69720)}; invoke(t160732, NM(188), SITE(105751), t160733, uint32_t(2)); }); })}; invoke(t160730, NM(226), SITE(105752), t160731, uint32_t(2)); }); });
(void)({ const Value t160734 = g_69724; ({ const Value t160735[] = {Value(0.5), ({ const Value t160736 = K_69705; ({ const Value t160737[] = {col_69717, Value((al_69720 * 0.55))}; invoke(t160736, NM(188), SITE(105753), t160737, uint32_t(2)); }); })}; invoke(t160734, NM(226), SITE(105754), t160735, uint32_t(2)); }); });
(void)({ const Value t160738 = g_69724; ({ const Value t160739[] = {Value(1.0), ({ const Value t160740 = K_69705; ({ const Value t160741[] = {col_69717, Value(0.0)}; invoke(t160740, NM(188), SITE(105755), t160741, uint32_t(2)); }); })}; invoke(t160738, NM(226), SITE(105756), t160739, uint32_t(2)); }); });
(void)({ const Value t160742 = g_69724; set(c2_69714, NM(49), t160742, SITE(105757)); t160742; });
(void)({ const Value t160743 = c2_69714; ({ const Value t160744[] = {Value((num(x_69722) - r_69721)), Value((num(y_69723) - r_69721)), Value((2.0 * r_69721)), Value((2.0 * r_69721))}; invoke(t160743, NM(235), SITE(105758), t160744, uint32_t(4)); }); });
}
} }
return undefined;
}
// lot2 90677
Value w11525(const Call& c) { Globals& G = *now_; (void)c;     Value K_70035 = c[0]; Value i_70036 = c[1]; Value x02_70037 = c[2]; Value x12_70038 = c[3]; Value z0_70039 = c[4]; Value z1_70040 = c[5]; Value q2_70041 = c[6]; 
const Value t161174 = K_70035; needObject(t161174); Value c2_70042 = get(t161174, NM(99), SITE(105976)); double n3_70043 = 10.0;
(void)({ const Value t161175 = c2_70042; invoke(t161175, NM(132), SITE(105977), nullptr, uint32_t(0)); });
{ double e_70048 = 0.0;
for (; (e_70048 <= n3_70043); (e_70048 = (e_70048 + 1.0))) {
(void)({ const Value t161177 = c2_70042; const Value t161178 = element(t161177, (truthy(e_70048) ? TX(87) : TX(88))); ({ Arr* t161179 = array(1); spread(t161179, f11526(e_70048, z0_70039, i_70036, x02_70037, x12_70038, n3_70043, K_70035)); const Value t161179r = call(t161178, t161177, t161179->a, uint32_t(t161179->n)); keep(t161179); t161179r; }); });
} }
{ double e_70049 = n3_70043;
for (; (e_70049 >= 0.0); (e_70049 = (e_70049 - 1.0))) {
(void)({ const Value t161181 = c2_70042; ({ Arr* t161182 = array(1); spread(t161182, f11526(e_70049, z1_70040, i_70036, x02_70037, x12_70038, n3_70043, K_70035)); const Value t161182r = invoke(t161181, NM(138), SITE(105978), t161182->a, uint32_t(t161182->n)); keep(t161182); t161182r; }); });
} }
(void)({ const Value t161183 = c2_70042; invoke(t161183, NM(137), SITE(105979), nullptr, uint32_t(0)); });
(void)({ const Value t161187 = ({ const Value t161185 = ({ const Value t161184[] = {K_70035}; call(G.near6_1913, undefined, t161184, uint32_t(1)); }); ({ const Value t161186[] = {q2_70041}; call(t161185, undefined, t161186, uint32_t(1)); }); }); set(c2_70042, NM(49), t161187, SITE(105980)); t161187; });
(void)({ const Value t161188 = c2_70042; invoke(t161188, NM(134), SITE(105981), nullptr, uint32_t(0)); });
return undefined;
}
// function 91995
Value w11594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_70594 = c.fn->held_()[0]; const double R3_70595 = num(c.fn->held_()[1]);  Value __70596 = c[0]; Value e_70597 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_70594, Value(((num(e_70597) * G.TAU50_2618) / 10.0))))) * R3_70595) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_70594, Value(((num(e_70597) * G.TAU50_2618) / 10.0))))) * R3_70595) * 1.08)))})});
}
// function 92720
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71048 = c.fn->held_()[0]; const Value q2_71049 = c.fn->held_()[1]; const Value T4_71050 = c.fn->held_()[2];  Value X_71051 = c[0]; Value d_71052 = c[1]; Value u_71053 = c[2]; 
(void)({ const Value t163970 = K_71048; ({ const Value t163971[] = {X_71051, get(q2_71049, NM(74), SITE(107443)), ({ Obj* t163972 = object(9); copyInto(t163972, ({ const Value t163973 = K_71048; ({ const Value t163974[] = {get(q2_71049, NM(78), SITE(107444))}; invoke(t163973, NM(323), SITE(107445), t163974, uint32_t(1)); }); })); t163972->put(NM(107), Value(0.84)); t163972->put(NM(84), TX(49)); t163972->put(NM(79), ({ const Value t163975[] = {u_71053}; call(G.step2_2787, undefined, t163975, uint32_t(1)); })); t163972->put(NM(85), d_71052); t163972->put(NM(104), TX(7862)); t163972->put(NM(115), Value(2.0)); t163972->put(NM(116), TX(7863)); t163972->put(NM(102), ({ Value t163976 = listed({TX(7864), TX(7865), TX(7866)}); element(t163976, double(i32(Jmod(num(get(q2_71049, NM(78), SITE(107446))), 3.0)) | i32(0.0))); })); Value{t163972}; })}; invoke(t163970, NM(96), SITE(107447), t163971, uint32_t(3)); }); });
Value P14_71054 = ({ const Value t163977[] = {K_71048, ({ const Value t163978 = K_71048; ({ const Value t163979[] = {X_71051, get(q2_71049, NM(74), SITE(107448))}; invoke(t163978, NM(260), SITE(107449), t163979, uint32_t(2)); }); }), ({ const Value t163980 = K_71048; ({ const Value t163981[] = {({ const Value t163982 = get(K_71048, NM(90), SITE(107450)); ({ const Value t163983[] = {X_71051}; invoke(t163982, NM(338), SITE(107451), t163983, uint32_t(1)); }); }), get(q2_71049, NM(74), SITE(107452))}; invoke(t163980, NM(261), SITE(107453), t163981, uint32_t(2)); }); }), get(T4_71050, NM(191), SITE(107454)), get(T4_71050, NM(196), SITE(107455)), d_71052}; call(G.pen5_2630, undefined, t163977, uint32_t(6)); }); Value f3_71055 = ({ const Value t163984[] = {K_71048}; call(G.near6_1913, undefined, t163984, uint32_t(1)); });
(void)({ const Value t163985 = P14_71054; ({ const Value t163986[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t163987[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_71055, undefined, t163987, uint32_t(1)); })}; invoke(t163985, NM(204), SITE(107456), t163986, uint32_t(5)); }); });
(void)({ const Value t163988 = P14_71054; ({ const Value t163989[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t163990[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_71055, undefined, t163990, uint32_t(1)); }), Value(1.0)}; invoke(t163988, NM(205), SITE(107457), t163989, uint32_t(3)); }); });
(void)({ const Value t163991 = P14_71054; ({ const Value t163992[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t163993[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71055, undefined, t163993, uint32_t(1)); }), Value(false)}; invoke(t163991, NM(207), SITE(107458), t163992, uint32_t(5)); }); });
(void)({ const Value t163994 = P14_71054; ({ const Value t163995[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t163996[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71055, undefined, t163996, uint32_t(1)); }), Value(false)}; invoke(t163994, NM(207), SITE(107459), t163995, uint32_t(5)); }); });
return undefined;
}
// near 95553
Value w11895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72169 = c[0]; Value b_72170 = c[1]; 
Value out7_72171 = Value(array());
for (Walk t166728(({ const Value t166729 = get(get(self, NM(99), SITE(109120)), NM(32), SITE(109121)); ({ const Value t166730[] = {Value((num(a2_72169) - G.REACH4_2901)), add(b_72170, Value(G.REACH4_2901)), TX(159)}; invoke(t166729, NM(83), SITE(109122), t166730, uint32_t(3)); }); })); t166728.next();) { Value i_72172 = t166728.now();
{
if (!truthy(({ const Value t166731[] = {i_72172}; call(G.isTrain_224, undefined, t166731, uint32_t(1)); }))) {
continue;
}
Value g_72173 = ({ const Value t166732 = get(get(self, NM(99), SITE(109123)), NM(2882), SITE(109124)); ({ const Value t166733[] = {i_72172, Value(4.6)}; invoke(t166732, NM(1459), SITE(109125), t166733, uint32_t(2)); }); });
if (((!truthy(({ const Value t166734[] = {g_72173}; call(G.isTrain_224, undefined, t166734, uint32_t(1)); })) || less(a2_72169, add(({ Value t166736 = get(g_72173, NM(81), SITE(109126)); add(t166736, get(({ Value t166735 = G.LINES_2899; element(t166735, get(g_72173, NM(140), SITE(109127))); }), NM(314), SITE(109128))); }), Value(80.0)), 1)) || less(b_72170, Value((({ Value t166738 = get(g_72173, NM(81), SITE(109129)); (num(t166738) - num(get(({ Value t166737 = G.LINES_2899; element(t166737, get(g_72173, NM(140), SITE(109130))); }), NM(314), SITE(109131)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t166739 = out7_72171; ({ const Value t166740[] = {({ const Value t166741 = self; ({ const Value t166742[] = {g_72173}; invoke(t166741, NM(195), SITE(109132), t166742, uint32_t(1)); }); })}; invoke(t166739, NM(5), SITE(109133), t166740, uint32_t(1)); }); });
}
}
return out7_72171;
}
// box 96058
Value w11954(const Call& c) { (void)c;   const Value L2_72532 = c.fn->held_()[0]; const Value a2_72535 = c.fn->held_()[1]; const Value sc_72531 = c.fn->held_()[2]; const Value out7_72534 = c.fn->held_()[3]; const Value at11_72533 = c.fn->held_()[4];  Value s0_72553 = c[0]; Value s1_72554 = c[1]; Value o0_72555 = c[2]; Value o1_72556 = c[3]; Value y02_72557 = c[4]; Value y12_72558 = c[5]; Value c2_72559 = c[6]; Value t167226 = c[7]; if (t167226.undef()) t167226 = Value(3.0); Value k_72560 = t167226; 
(void)({ const Value t167227 = L2_72532; ({ const Value t167228[] = {f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.86, k_72560), k_72560}; invoke(t167227, NM(1588), SITE(109462), t167228, uint32_t(6)); }); });
(void)({ const Value t167229 = L2_72532; ({ const Value t167230[] = {f11951(s1_72554, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.76, k_72560), k_72560}; invoke(t167229, NM(1588), SITE(109463), t167230, uint32_t(6)); }); });
if (less(y12_72558, Value(0.5), 1)) {
(void)({ const Value t167231 = L2_72532; ({ const Value t167232[] = {f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.92, k_72560), k_72560}; invoke(t167231, NM(1588), SITE(109464), t167232, uint32_t(6)); }); });
}
(void)({ const Value t167233 = L2_72532; ({ const Value t167234[] = {f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 1.05, k_72560), k_72560}; invoke(t167233, NM(1588), SITE(109465), t167234, uint32_t(6)); }); });
if (less(y02_72557, Value(1.0), 1)) {
(void)({ const Value t167235 = L2_72532; ({ const Value t167236[] = {f11951(s1_72554, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.55, k_72560), k_72560}; invoke(t167235, NM(1588), SITE(109466), t167236, uint32_t(6)); }); });
}
return undefined;
}
// shade 96314
Value w11969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_72590 = c[0]; Value t167305 = c[1]; if (t167305.undef()) t167305 = Value(1.0); Value h4_72591 = t167305; 
Value g_72592 = ({ const Value t167306 = c2_72590; ({ const Value t167307[] = {Value(0.0), Value(0.0), Value(0.0), h4_72591}; invoke(t167306, NM(225), SITE(109526), t167307, uint32_t(4)); }); });
(void)({ const Value t167308 = g_72592; ({ const Value t167309[] = {Value(0.0), TX(7949)}; invoke(t167308, NM(226), SITE(109527), t167309, uint32_t(2)); }); });
(void)({ const Value t167310 = g_72592; ({ const Value t167311[] = {Value(0.45), TX(7950)}; invoke(t167310, NM(226), SITE(109528), t167311, uint32_t(2)); }); });
(void)({ const Value t167312 = g_72592; ({ const Value t167313[] = {Value(1.0), TX(1341)}; invoke(t167312, NM(226), SITE(109529), t167313, uint32_t(2)); }); });
return g_72592;
}
// function 96354
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72613 = c[0]; Value p_72614 = c[1]; 
double w_72615 = (0.75 + (0.5 * num(({ const Value t167352[] = {p_72614, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t167352, uint32_t(3)); })))); Value P14_72617 = listed({listed({Value((-w_72615)), Value(0.0)}), listed({Value((((-w_72615) * 0.92) * f11976(1.0, p_72614))), Value((0.42 * f11976(2.0, p_72614)))}), listed({Value(((-w_72615) * 0.45)), Value((0.86 * f11976(3.0, p_72614)))}), listed({Value((w_72615 * 0.25)), Value(0.98)}), listed({Value((w_72615 * 0.82)), Value((0.62 * f11976(4.0, p_72614)))}), listed({Value(w_72615), Value(0.16)}), listed({Value((w_72615 * 0.94)), Value(0.0)})});
(void)({ const Value t167353 = c2_72613; invoke(t167353, NM(132), SITE(109549), nullptr, uint32_t(0)); });
(void)({ const Value t167354 = P14_72617; ({ const Value t167355[] = {Value(function(w11977, "", 2, {c2_72613}, 2))}; invoke(t167354, NM(12), SITE(109550), t167355, uint32_t(1)); }); });
(void)({ const Value t167356 = c2_72613; invoke(t167356, NM(137), SITE(109551), nullptr, uint32_t(0)); });
(void)({ const Value t167357 = TX(7954); set(c2_72613, NM(49), t167357, SITE(109552)); t167357; });
(void)({ const Value t167358 = c2_72613; invoke(t167358, NM(134), SITE(109553), nullptr, uint32_t(0)); });
(void)({ const Value t167359 = c2_72613; invoke(t167359, NM(132), SITE(109554), nullptr, uint32_t(0)); });
(void)({ const Value t167360 = c2_72613; ({ Arr* t167361 = array(1); spread(t167361, element(P14_72617, 1.0)); const Value t167361r = invoke(t167360, NM(139), SITE(109555), t167361->a, uint32_t(t167361->n)); keep(t167361); t167361r; }); });
(void)({ const Value t167362 = c2_72613; ({ Arr* t167363 = array(1); spread(t167363, element(P14_72617, 2.0)); const Value t167363r = invoke(t167362, NM(138), SITE(109556), t167363->a, uint32_t(t167363->n)); keep(t167363); t167363r; }); });
(void)({ const Value t167364 = c2_72613; ({ Arr* t167365 = array(1); spread(t167365, element(P14_72617, 3.0)); const Value t167365r = invoke(t167364, NM(138), SITE(109557), t167365->a, uint32_t(t167365->n)); keep(t167365); t167365r; }); });
(void)({ const Value t167366 = c2_72613; ({ Arr* t167367 = array(1); spread(t167367, element(P14_72617, 4.0)); const Value t167367r = invoke(t167366, NM(138), SITE(109558), t167367->a, uint32_t(t167367->n)); keep(t167367); t167367r; }); });
(void)({ const Value t167368 = c2_72613; ({ const Value t167369[] = {Value((w_72615 * 0.3)), Value(0.62)}; invoke(t167368, NM(138), SITE(109559), t167369, uint32_t(2)); }); });
(void)({ const Value t167370 = c2_72613; ({ const Value t167371[] = {Value(((-w_72615) * 0.3)), Value(0.56)}; invoke(t167370, NM(138), SITE(109560), t167371, uint32_t(2)); }); });
(void)({ const Value t167372 = c2_72613; invoke(t167372, NM(137), SITE(109561), nullptr, uint32_t(0)); });
(void)({ const Value t167373 = TX(7955); set(c2_72613, NM(49), t167373, SITE(109562)); t167373; });
(void)({ const Value t167374 = c2_72613; invoke(t167374, NM(134), SITE(109563), nullptr, uint32_t(0)); });
(void)({ const Value t167375 = c2_72613; invoke(t167375, NM(132), SITE(109564), nullptr, uint32_t(0)); });
(void)({ const Value t167376 = c2_72613; ({ const Value t167377[] = {Value((w_72615 * 0.3)), Value(0.62)}; invoke(t167376, NM(139), SITE(109565), t167377, uint32_t(2)); }); });
(void)({ const Value t167378 = c2_72613; ({ Arr* t167379 = array(1); spread(t167379, element(P14_72617, 4.0)); const Value t167379r = invoke(t167378, NM(138), SITE(109566), t167379->a, uint32_t(t167379->n)); keep(t167379); t167379r; }); });
(void)({ const Value t167380 = c2_72613; ({ Arr* t167381 = array(1); spread(t167381, element(P14_72617, 5.0)); const Value t167381r = invoke(t167380, NM(138), SITE(109567), t167381->a, uint32_t(t167381->n)); keep(t167381); t167381r; }); });
(void)({ const Value t167382 = c2_72613; ({ Arr* t167383 = array(1); spread(t167383, element(P14_72617, 6.0)); const Value t167383r = invoke(t167382, NM(138), SITE(109568), t167383->a, uint32_t(t167383->n)); keep(t167383); t167383r; }); });
(void)({ const Value t167384 = c2_72613; ({ const Value t167385[] = {Value((w_72615 * 0.4)), Value(0.0)}; invoke(t167384, NM(138), SITE(109569), t167385, uint32_t(2)); }); });
(void)({ const Value t167386 = c2_72613; invoke(t167386, NM(137), SITE(109570), nullptr, uint32_t(0)); });
(void)({ const Value t167387 = TX(7956); set(c2_72613, NM(49), t167387, SITE(109571)); t167387; });
(void)({ const Value t167388 = c2_72613; invoke(t167388, NM(134), SITE(109572), nullptr, uint32_t(0)); });
return undefined;
}
// hill 96615
Value w12015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72816 = c[0]; Value p_72817 = c[1]; Value z_72818 = c[2]; Value d_72819 = c[3]; Value h4_72820 = c[4]; 
Value t_72821 = get(M6_72816, NM(93), SITE(109855)); Value s2_72822 = get(p_72817, NM(81), SITE(109856));
if (!truthy(t_72821)) {
return Value(Jmax(num(h4_72820), num(add(get(p_72817, NM(176), SITE(109857)), Value(10.3)))));
}
double q2_72823 = Jmax(0.0, (({ double t167728 = (num(s2_72822) - num(get(t_72821, NM(81), SITE(109858)))); Jmin(t167728, (num(get(t_72821, NM(82), SITE(109859))) - num(s2_72822))); }) - 10.0)); Value n3_72824 = ({ const Value t167729[] = {get(get(self, NM(32), SITE(109860)), NM(72), SITE(109861)), Value(70.0), Value(({ double t167730 = (num(s2_72822) / 47.0); (t167730 + (num(d_72819) / 90.0)); }))}; call(G.noise_30, undefined, t167729, uint32_t(3)); }); double top2_72825 = Jmin(1.0, (({ Value t167731 = get(t_72821, NM(82), SITE(109862)); (num(t167731) - num(get(t_72821, NM(81), SITE(109863)))); }) / 900.0));
double up6_72826 = ({ double t167736 = ({ double t167734 = (10.3 + (((24.0 + (62.0 * top2_72825)) + (14.0 * num(n3_72824))) * (1.0 - std::exp(((-q2_72823) / 95.0))))); (t167734 + ({ double t167733 = Jmin(30.0, (num(d_72819) * 0.3)); (t167733 * num(({ const Value t167732[] = {Value(q2_72823), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t167732, uint32_t(3)); }))); })); }); (t167736 * (1.0 - num(({ const Value t167735[] = {d_72819, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t167735, uint32_t(3)); })))); });
if (less(d_72819, Value(14.0), 0)) {
(void)(up6_72826 = Jmax(up6_72826, 10.3));
}
for (Walk t167737(({ const Value t167739 = M6_72816; Value t167738 = get(t167739, NM(2900), SITE(109864)); if (!truthy(t167738)) { t167738 = get(t_72821, NM(1348), SITE(109866)); set(t167739, NM(2900), t167738, SITE(109865)); } t167738; })); t167737.next();) { Value H5_72827 = t167737.now();
{
double k_72828 = ({ Value t167742 = ({ const Value t167740[] = {Value((num(s2_72822) - num(get(H5_72827, NM(100), SITE(109867))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167740, uint32_t(3)); }); (num(t167742) * num(({ const Value t167741[] = {Value((num(get(H5_72827, NM(169), SITE(109868))) - num(s2_72822))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167741, uint32_t(3)); }))); });
if ((k_72828 > 0.0)) {
(void)(up6_72826 = ({ double t167752 = up6_72826; Jmax(t167752, ({ double t167751 = ({ double t167749 = (k_72828 * ({ double t167743 = ((num(get(H5_72827, NM(401), SITE(109869))) * 1.17) + 22.0); (t167743 + (16.0 * num(n3_72824))); })); (t167749 * ({ double t167748 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t167744[] = {get(get(self, NM(32), SITE(109870)), NM(72), SITE(109871)), Value(77.0), Value(({ double t167745 = (num(d_72819) / 210.0); (t167745 + (num(s2_72822) / 330.0)); }))}; call(G.noise_30, undefined, t167744, uint32_t(3)); }))))); (t167748 + (0.1 * num(add(Value(1.0), ({ const Value t167746[] = {get(get(self, NM(32), SITE(109872)), NM(72), SITE(109873)), Value(78.0), Value(({ double t167747 = (num(d_72819) / 74.0); (t167747 - (num(s2_72822) / 90.0)); }))}; call(G.noise_30, undefined, t167746, uint32_t(3)); }))))); })); }); (t167751 * (1.0 - num(({ const Value t167750[] = {z_72818, add(get(H5_72827, NM(98), SITE(109874)), Value(60.0)), add(get(H5_72827, NM(98), SITE(109875)), Value(1200.0))}; call(G.ease_28, undefined, t167750, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t167757 = ({ Value t167753 = get(p_72817, NM(176), SITE(109876)); add(t167753, Value(up6_72826)); }); Jmax(Jmax(num(h4_72820), num(t167757)), num(({ Value t167756 = get(p_72817, NM(176), SITE(109877)); add(t167756, ({ const Value t167754 = self; ({ const Value t167755[] = {M6_72816, s2_72822, z_72818}; invoke(t167754, NM(454), SITE(109878), t167755, uint32_t(3)); }); })); }))); }));
}
// function 96746
Value w12055(const Call& c) { (void)c;     Value f3_72987 = c[0]; 
return get(f3_72987, NM(1630), SITE(110043));
}
// function 97193
Value w12195(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0]; const Value x_73661 = c.fn->held_()[1];  Value f3_73663 = c[0]; 
return add(add(({ const Value t168894[] = {f3_73663}; call(o_73655, undefined, t168894, uint32_t(1)); }), x_73661), Value(0.06));
}
// free 97342
Value w12223(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_73835 = c.fn->held_()[0];   
return ({ const Value t169121 = get(self, NM(278), SITE(110699)); ({ const Value t169122[] = {t_73835}; invoke(t169121, NM(896), SITE(110700), t169122, uint32_t(1)); }); });
}
// meet 98877
Value w12326(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_5859;
}
// at11 100958
Value w12536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_75287 = num(c.fn->held_()[0]); const Value i_75284 = c.fn->held_()[1]; const Value c2_75286 = c.fn->held_()[2]; const Value out7_75285 = c.fn->held_()[3]; const bool wet6_75289 = truthy(c.fn->held_()[4]);  Value e_75294 = c[0]; 
double u_75295 = (num(e_75294) / n3_75287); double X_75296 = ({ Value t172128 = get(i_75284, NM(76), SITE(113453)); (num(t172128) - ({ Value t172127 = get(i_75284, NM(77), SITE(113454)); (num(t172127) * num(({ const Value t172126[] = {get(c2_75286, NM(297), SITE(113455)), get(c2_75286, NM(597), SITE(113456)), Value(u_75295)}; call(G.mix_26, undefined, t172126, uint32_t(3)); }))); })); }); Value p_75297 = ({ const Value t172129 = self; ({ const Value t172130[] = {Value(X_75296), out7_75285}; invoke(t172129, NM(199), SITE(113457), t172130, uint32_t(2)); }); }); Value edge5_75298 = (less(get(i_75284, NM(77), SITE(113460)), Value(0.0), 0) ? get(p_75297, NM(1628), SITE(113458)) : get(p_75297, NM(1655), SITE(113459))); double lat2_75299 = ({ Value t172132 = get(i_75284, NM(77), SITE(113461)); (num(t172132) * ({ double t172131 = std::fabs(num(get(i_75284, NM(367), SITE(113462)))); Jmax(t172131, num(add(edge5_75298, Value(12.0)))); })); }); Value o_75300 = ({ const Value t172133[] = {p_75297, Value(lat2_75299)}; call(G.bow2_2864, undefined, t172133, uint32_t(2)); }); Value h4_75301 = (wet6_75289 ? Value(1000000000.0) : ({ const Value t172134 = self; ({ const Value t172135[] = {({ Obj* t172136 = object(2); copyInto(t172136, p_75297); t172136->put(NM(81), Value(X_75296)); Value{t172136}; }), get(i_75284, NM(77), SITE(113463)), Value(std::fabs(lat2_75299)), ({ const Value t172137 = self; ({ const Value t172138[] = {p_75297, Value(lat2_75299)}; invoke(t172137, NM(2885), SITE(113464), t172138, uint32_t(2)); }); })}; invoke(t172134, NM(726), SITE(113465), t172135, uint32_t(4)); }); }));
return made(SHAPE(1847), {({ Value t172139 = get(p_75297, NM(0), SITE(113466)); add(t172139, Value((num(get(p_75297, NM(99), SITE(113467))) * num(o_75300)))); }), ({ Value t172140 = get(p_75297, NM(74), SITE(113468)); add(t172140, Value((num(get(p_75297, NM(86), SITE(113469))) * num(o_75300)))); }), Value(u_75295), Value(Jmax((-40.0), Jmin(0.0, ({ double t172142 = ({ double t172141 = (num(h4_75301) - 0.6); (t172141 - num(get(i_75284, NM(161), SITE(113470)))); }); (t172142 - num(get(c2_75286, NM(598), SITE(113471)))); }))))});
}
// function 101167
Value w12574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75605 = c[0]; 
return ({ const Value t172560 = self; ({ const Value t172561[] = {k_75605}; invoke(t172560, NM(2960), SITE(113834), t172561, uint32_t(1)); }); });
}
// nose 103354
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76120 = c[0]; 
(void)({ Value t173979 = ({ const Value t173978[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173978, uint32_t(4)); }); f4036(P14_76120, t173979, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173980 = P14_76120; ({ const Value t173981[] = {({ const Value t173982[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173982, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173980, NM(1709), SITE(114822), t173981, uint32_t(4)); }); });
(void)({ const Value t173983 = P14_76120; ({ const Value t173984[] = {TX(1711), ({ const Value t173985[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173985, uint32_t(4)); })}; invoke(t173983, NM(217), SITE(114823), t173984, uint32_t(2)); }); });
Value d_76121 = ({ const Value t173986[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173986, uint32_t(7)); });
(void)({ const Value t173987[] = {P14_76120, d_76121, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173987, uint32_t(4)); });
(void)({ const Value t173988[] = {P14_76120, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173988, uint32_t(8)); });
(void)({ const Value t173989 = P14_76120; ({ const Value t173990[] = {d_76121, Value(1.1), TX(2336), Value(0.8)}; invoke(t173989, NM(156), SITE(114824), t173990, uint32_t(4)); }); });
(void)({ const Value t173991[] = {P14_76120, ({ const Value t173992[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173992, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173991, uint32_t(4)); });
(void)({ const Value t173993 = P14_76120; ({ const Value t173994[] = {({ const Value t173995[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173995, uint32_t(4)); }), TX(1408)}; invoke(t173993, NM(169), SITE(114825), t173994, uint32_t(2)); }); });
(void)f4048(P14_76120, 70.0, 32.0, 3.5);
return undefined;
}
// back 103919
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76235 = c[0]; 
(void)({ const Value t174572 = P14_76235; ({ const Value t174573[] = {({ const Value t174574[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3162, undefined, t174574, uint32_t(4)); }), TX(1408), Value(0.35)}; invoke(t174572, NM(154), SITE(114985), t174573, uint32_t(3)); }); });
(void)({ const Value t174575[] = {P14_76235, ({ const Value t174576[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_3164, undefined, t174576, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3205, undefined, t174575, uint32_t(5)); });
(void)({ const Value t174577 = P14_76235; ({ const Value t174578[] = {({ const Value t174579[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_3164, undefined, t174579, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t174577, NM(154), SITE(114986), t174578, uint32_t(3)); }); });
(void)({ const Value t174580[] = {P14_76235, ({ const Value t174581[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3162, undefined, t174581, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3205, undefined, t174580, uint32_t(5)); });
(void)({ const Value t174582[] = {P14_76235, ({ const Value t174583[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3162, undefined, t174583, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3205, undefined, t174582, uint32_t(5)); });
(void)({ const Value t174584 = P14_76235; ({ const Value t174585[] = {({ const Value t174586[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3162, undefined, t174586, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t174584, NM(156), SITE(114987), t174585, uint32_t(4)); }); });
(void)({ const Value t174587 = P14_76235; ({ const Value t174588[] = {({ const Value t174589[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3162, undefined, t174589, uint32_t(5)); }), TX(2304)}; invoke(t174587, NM(154), SITE(114988), t174588, uint32_t(2)); }); });
(void)({ const Value t174590[] = {P14_76235, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8092), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t174590, uint32_t(5)); });
(void)({ const Value t174591[] = {P14_76235, Value(34.0), Value(47.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t174591, uint32_t(6)); });
(void)({ const Value t174592 = P14_76235; ({ const Value t174593[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t174592, NM(542), SITE(114989), t174593, uint32_t(4)); }); });
(void)({ const Value t174594 = P14_76235; ({ const Value t174595[] = {({ const Value t174596[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3162, undefined, t174596, uint32_t(5)); }), G.KEI_3181}; invoke(t174594, NM(154), SITE(114990), t174595, uint32_t(2)); }); });
(void)({ const Value t174597 = P14_76235; ({ const Value t174598[] = {TX(1405), ({ const Value t174599[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3162, undefined, t174599, uint32_t(5)); })}; invoke(t174597, NM(217), SITE(114991), t174598, uint32_t(2)); }); });
return undefined;
}
// trailer 104943
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76393 = c[0]; 
return f4050(({ Obj* t175750 = object(8); t175750->put(NM(107), Value(0.2)); t175750->put(NM(418), G.BOX5_3184); t175750->put(NM(93), G.ART2_3242); t175750->put(NM(625), Value(260.0)); t175750->put(NM(396), Value(80.0)); t175750->put(NM(1108), Value(26.0)); t175750->put(NM(507), Value(function(w12830, "nose", 1, {q2_76393}, 0))); copyInto(t175750, q2_76393); Value{t175750}; }));
}
// first 107474
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76880 = c[0]; Value back4_76881 = c[1]; 
for (Walk t178555(listed({Value(118.0)})); t178555.next();) { Value x_76883 = t178555.now();
{
Value d_76884 = ({ const Value t178556[] = {Value((num(x_76883) - 33.0)), Value(0.0), add(x_76883, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3162, undefined, t178556, uint32_t(5)); });
(void)({ const Value t178557 = P14_76880; ({ const Value t178558[] = {d_76884, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t178557, NM(169), SITE(116207), t178558, uint32_t(2)); }); });
{ double y_76885 = 5.0;
for (; (y_76885 < 118.0); (void)(y_76885 = (y_76885 + 12.0))) {
{
(void)({ const Value t178560 = P14_76880; ({ const Value t178561[] = {({ const Value t178562[] = {Value((num(x_76883) - 31.0)), Value(y_76885), add(x_76883, Value(31.0)), Value((y_76885 + 7.0)), Value(1.6)}; call(G.bx_3162, undefined, t178562, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t178560, NM(169), SITE(116208), t178561, uint32_t(2)); }); });
(void)({ const Value t178563 = P14_76880; ({ const Value t178564[] = {glue({TX(2295), Value((num(x_76883) - 31.0)), TX(25), Value((y_76885 + 7.0)), TX(2296), add(x_76883, Value(31.0)), TX(25), Value((y_76885 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t178563, NM(1709), SITE(116209), t178564, uint32_t(4)); }); });
(void)({ const Value t178565 = P14_76880; ({ const Value t178566[] = {({ const Value t178567[] = {Value((num(x_76883) - 5.0)), Value((y_76885 + 1.0)), add(x_76883, Value(5.0)), Value((y_76885 + 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t178567, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t178565, NM(169), SITE(116210), t178566, uint32_t(2)); }); });
}
} }
(void)({ const Value t178568 = P14_76880; ({ const Value t178569[] = {d_76884, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t178568, NM(1710), SITE(116211), t178569, uint32_t(4)); }); });
(void)({ const Value t178570 = P14_76880; ({ const Value t178571[] = {({ const Value t178572[] = {Value((num(x_76883) - 34.0)), Value(116.0), add(x_76883, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178572, uint32_t(5)); }), TX(1430)}; invoke(t178570, NM(169), SITE(116212), t178571, uint32_t(2)); }); });
(void)({ const Value t178573 = P14_76880; ({ const Value t178574[] = {({ const Value t178575[] = {Value((num(x_76883) - 34.0)), Value(116.0), add(x_76883, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178575, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178573, NM(1710), SITE(116213), t178574, uint32_t(4)); }); });
}
}
Value c2_76882 = ({ const Value t178576[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3161, undefined, t178576, uint32_t(6)); });
if (truthy(back4_76881)) {
{
(void)({ const Value t178577 = P14_76880; ({ const Value t178578[] = {c2_76882, TX(1400)}; invoke(t178577, NM(154), SITE(116214), t178578, uint32_t(2)); }); });
(void)({ const Value t178579 = P14_76880; ({ const Value t178580[] = {c2_76882, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178579, NM(192), SITE(116215), t178580, uint32_t(4)); }); });
(void)({ const Value t178581[] = {P14_76880, ({ const Value t178582[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3162, undefined, t178582, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3205, undefined, t178581, uint32_t(5)); });
(void)({ const Value t178583 = P14_76880; ({ const Value t178584[] = {({ const Value t178585[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3162, undefined, t178585, uint32_t(5)); }), TX(2318)}; invoke(t178583, NM(169), SITE(116216), t178584, uint32_t(2)); }); });
Value k_76886 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t178586(k_76886); t178586.next();) { const Value t178587 = listOf(t178586.now()); Value x_76887 = element(t178587, 0.0); Value y_76888 = element(t178587, 1.0); Value w_76889 = element(t178587, 2.0); Value h4_76890 = element(t178587, 3.0); Value col_76891 = element(t178587, 4.0);
{
Value d_76892 = ({ const Value t178588[] = {x_76887, y_76888, add(x_76887, w_76889), add(y_76888, h4_76890), Value(3.0)}; call(G.bx_3162, undefined, t178588, uint32_t(5)); });
(void)({ const Value t178589 = P14_76880; ({ const Value t178590[] = {d_76892, col_76891}; invoke(t178589, NM(154), SITE(116217), t178590, uint32_t(2)); }); });
(void)({ const Value t178591 = P14_76880; ({ const Value t178592[] = {d_76892, y_76888, add(y_76888, h4_76890), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178591, NM(192), SITE(116218), t178592, uint32_t(4)); }); });
(void)({ const Value t178593 = P14_76880; ({ const Value t178594[] = {d_76892, Value(0.9), TX(1408), Value(0.7)}; invoke(t178593, NM(156), SITE(116219), t178594, uint32_t(4)); }); });
(void)({ const Value t178595 = P14_76880; ({ const Value t178596[] = {({ const Value t178597[] = {add(x_76887, Value(6.0)), add(y_76888, Value(6.0)), Value((num(add(x_76887, w_76889)) - 6.0)), Value((num(add(y_76888, h4_76890)) - 6.0)), Value(2.0)}; call(G.bx_3162, undefined, t178597, uint32_t(5)); }), Value(0.8), TX(1408), Value(0.35)}; invoke(t178595, NM(156), SITE(116220), t178596, uint32_t(4)); }); });
(void)({ const Value t178598 = P14_76880; ({ const Value t178599[] = {({ const Value t178600[] = {Value((num(add(x_76887, Value((num(w_76889) / 2.0)))) - 8.0)), Value((num(add(y_76888, h4_76890)) - 16.0)), add(add(x_76887, Value((num(w_76889) / 2.0))), Value(8.0)), Value((num(add(y_76888, h4_76890)) - 11.0)), Value(1.0)}; call(G.bx_3162, undefined, t178600, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t178598, NM(154), SITE(116221), t178599, uint32_t(3)); }); });
}
}
(void)({ const Value t178601 = P14_76880; ({ const Value t178602[] = {TX(8329), Value(3.4), TX(2336), Value(1.0)}; invoke(t178601, NM(1709), SITE(116222), t178602, uint32_t(4)); }); });
(void)({ const Value t178603 = P14_76880; ({ const Value t178604[] = {TX(8330), Value(3.0), TX(2336), Value(1.0)}; invoke(t178603, NM(156), SITE(116223), t178604, uint32_t(4)); }); });
(void)({ const Value t178605 = P14_76880; ({ const Value t178606[] = {TX(8331), Value(2.0), TX(2336), Value(1.0)}; invoke(t178605, NM(156), SITE(116224), t178606, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t178607 = P14_76880; ({ const Value t178608[] = {c2_76882, TX(1430)}; invoke(t178607, NM(154), SITE(116225), t178608, uint32_t(2)); }); });
(void)({ const Value t178609 = P14_76880; ({ const Value t178610[] = {c2_76882, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3170, Value(0.35)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178609, NM(192), SITE(116226), t178610, uint32_t(4)); }); });
(void)({ const Value t178611 = P14_76880; ({ const Value t178612[] = {c2_76882, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.1), G.SH_3170, Value(0.0)}), listed({Value(0.9), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t178611, NM(1708), SITE(116227), t178612, uint32_t(4)); }); });
(void)({ const Value t178613 = P14_76880; ({ const Value t178614[] = {c2_76882, Value(0.7), TX(2299), Value(0.7)}; invoke(t178613, NM(156), SITE(116228), t178614, uint32_t(4)); }); });
(void)({ Value t178615 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76880, t178615, TX(35), made(SHAPE(596), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t178616 = P14_76880; ({ const Value t178617[] = {TX(8332), Value(2.6), TX(1430), Value(1.0)}; invoke(t178616, NM(156), SITE(116229), t178617, uint32_t(4)); }); });
for (Walk t178618(listed({Value(34.0), Value(70.0)})); t178618.next();) { Value x_76893 = t178618.now();
{
(void)({ const Value t178619 = P14_76880; ({ const Value t178620[] = {({ const Value t178621[] = {Value((num(x_76893) - 9.0)), Value(322.0), add(x_76893, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3162, undefined, t178621, uint32_t(5)); }), TX(1408)}; invoke(t178619, NM(169), SITE(116230), t178620, uint32_t(2)); }); });
(void)({ const Value t178622 = P14_76880; ({ const Value t178623[] = {({ const Value t178624[] = {Value((num(x_76893) - 7.0)), Value(323.6), add(x_76893, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3162, undefined, t178624, uint32_t(5)); }), TX(1591)}; invoke(t178622, NM(169), SITE(116231), t178623, uint32_t(2)); }); });
}
}
(void)({ const Value t178625 = P14_76880; ({ const Value t178626[] = {({ const Value t178627[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3162, undefined, t178627, uint32_t(5)); }), TX(2349)}; invoke(t178625, NM(154), SITE(116232), t178626, uint32_t(2)); }); });
}
}
(void)({ const Value t178628[] = {P14_76880, Value(40.0), Value(341.0)}; call(G.beacon2_3283, undefined, t178628, uint32_t(3)); });
return undefined;
}
// face 107584
Value w13029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76902 = c[0]; 
(void)({ const Value t178680 = P14_76902; ({ const Value t178681[] = {({ const Value t178682[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178682, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178680, NM(154), SITE(116243), t178681, uint32_t(3)); }); });
return undefined;
}
// dash 111139
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77851 = c[0]; 
(void)({ const Value t185871[] = {P14_77851, Value(1.0), Value((-54.0)), Value((-78.0)), Value(136.0), Value(150.0)}; call(G.pillars_3332, undefined, t185871, uint32_t(6)); });
(void)({ const Value t185872 = P14_77851; ({ const Value t185873[] = {({ const Value t185874[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box5_3321, undefined, t185874, uint32_t(5)); }), TX(1408)}; invoke(t185872, NM(154), SITE(118687), t185873, uint32_t(2)); }); });
(void)({ const Value t185875 = P14_77851; ({ const Value t185876[] = {({ const Value t185877[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box5_3321, undefined, t185877, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185875, NM(192), SITE(118688), t185876, uint32_t(4)); }); });
(void)({ const Value t185878 = P14_77851; ({ const Value t185879[] = {({ const Value t185880[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185880, uint32_t(4)); }), TX(1408)}; invoke(t185878, NM(154), SITE(118689), t185879, uint32_t(2)); }); });
Value g_77852 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_77853 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t185881 = P14_77851; ({ const Value t185882[] = {({ const Value t185883[] = {TX(9733)}; call(G.shut_3318, undefined, t185883, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_77853}), listed({Value(0.75), g_77852}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t185881, NM(192), SITE(118690), t185882, uint32_t(4)); }); });
(void)({ const Value t185884 = P14_77851; ({ const Value t185885[] = {({ const Value t185886[] = {TX(9734)}; call(G.shut_3318, undefined, t185886, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t185884, NM(192), SITE(118691), t185885, uint32_t(4)); }); });
(void)({ const Value t185887 = P14_77851; ({ const Value t185888[] = {({ const Value t185889[] = {TX(9735)}; call(G.shut_3318, undefined, t185889, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185887, NM(192), SITE(118692), t185888, uint32_t(4)); }); });
(void)({ const Value t185890 = P14_77851; ({ const Value t185891[] = {({ const Value t185892[] = {TX(9736)}; call(G.run4_3319, undefined, t185892, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t185890, NM(156), SITE(118693), t185891, uint32_t(4)); }); });
(void)({ const Value t185893 = P14_77851; ({ const Value t185894[] = {({ const Value t185895[] = {TX(9737)}; call(G.shut_3318, undefined, t185895, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t185893, NM(192), SITE(118694), t185894, uint32_t(4)); }); });
(void)({ const Value t185896 = P14_77851; ({ const Value t185897[] = {({ const Value t185898[] = {TX(9738)}; call(G.shut_3318, undefined, t185898, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t185896, NM(192), SITE(118695), t185897, uint32_t(4)); }); });
(void)({ const Value t185899 = P14_77851; ({ const Value t185900[] = {({ const Value t185901[] = {TX(9739)}; call(G.run4_3319, undefined, t185901, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t185899, NM(156), SITE(118696), t185900, uint32_t(4)); }); });
for (Walk t185902(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t185902.next();) { Value x_77854 = t185902.now();
(void)({ const Value t185903 = P14_77851; ({ const Value t185904[] = {glue({TX(2295), x_77854, TX(9740)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t185903, NM(156), SITE(118697), t185904, uint32_t(4)); }); });
}
for (Walk t185905(listed({Value((-35.4)), Value(28.4)})); t185905.next();) { Value x_77855 = t185905.now();
{
(void)({ const Value t185906 = P14_77851; ({ const Value t185907[] = {({ const Value t185908[] = {x_77855, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185908, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185906, NM(154), SITE(118698), t185907, uint32_t(2)); }); });
(void)({ const Value t185909 = P14_77851; ({ const Value t185910[] = {({ const Value t185911[] = {x_77855, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185911, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185909, NM(154), SITE(118699), t185910, uint32_t(2)); }); });
(void)({ const Value t185912 = P14_77851; ({ const Value t185913[] = {({ const Value t185914[] = {x_77855, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185914, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185912, NM(156), SITE(118700), t185913, uint32_t(4)); }); });
(void)({ const Value t185915 = P14_77851; ({ const Value t185916[] = {({ const Value t185917[] = {x_77855, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185917, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185915, NM(156), SITE(118701), t185916, uint32_t(4)); }); });
(void)({ const Value t185918 = P14_77851; ({ const Value t185919[] = {({ const Value t185920[] = {add(x_77855, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t185920, uint32_t(4)); }), TX(2336), Value(0.5)}; invoke(t185918, NM(154), SITE(118702), t185919, uint32_t(3)); }); });
}
}
(void)({ const Value t185921[] = {P14_77851, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185921, uint32_t(7)); });
(void)({ const Value t185922 = P14_77851; ({ const Value t185923[] = {({ const Value t185924[] = {TX(9741)}; call(G.shut_3318, undefined, t185924, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_77853}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t185922, NM(192), SITE(118703), t185923, uint32_t(4)); }); });
(void)({ const Value t185925[] = {P14_77851, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185925, uint32_t(7)); });
(void)({ const Value t185926[] = {P14_77851, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185926, uint32_t(7)); });
(void)({ const Value t185927 = P14_77851; ({ const Value t185928[] = {({ const Value t185929[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box5_3321, undefined, t185929, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t185927, NM(154), SITE(118704), t185928, uint32_t(2)); }); });
for (Walk t185930(listed({Value(45.0), Value(52.4), Value(59.8)})); t185930.next();) { Value x_77856 = t185930.now();
{
(void)({ const Value t185931 = P14_77851; ({ const Value t185932[] = {({ const Value t185933[] = {x_77856, Value((-41.0)), Value(2.6)}; call(G.ov2_3320, undefined, t185933, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185931, NM(154), SITE(118705), t185932, uint32_t(2)); }); });
(void)({ const Value t185934 = P14_77851; ({ const Value t185935[] = {glue({TX(2295), x_77856, TX(9742)}), Value(0.6), TX(1551), Value(0.7)}; invoke(t185934, NM(156), SITE(118706), t185935, uint32_t(4)); }); });
}
}
(void)({ const Value t185936 = P14_77851; ({ const Value t185937[] = {({ const Value t185938[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box5_3321, undefined, t185938, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t185936, NM(154), SITE(118707), t185937, uint32_t(2)); }); });
(void)({ const Value t185939 = P14_77851; ({ const Value t185940[] = {({ const Value t185941[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box5_3321, undefined, t185941, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t185939, NM(154), SITE(118708), t185940, uint32_t(3)); }); });
(void)({ const Value t185942 = P14_77851; ({ const Value t185943[] = {({ const Value t185944[] = {TX(9743)}; call(G.run4_3319, undefined, t185944, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.35)}; invoke(t185942, NM(156), SITE(118709), t185943, uint32_t(4)); }); });
(void)({ const Value t185945 = P14_77851; ({ const Value t185946[] = {({ const Value t185947[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box5_3321, undefined, t185947, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t185945, NM(154), SITE(118710), t185946, uint32_t(2)); }); });
return undefined;
}
// draw 111461
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77894 = c[0]; 
Value c2_77895 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t186580[] = {P14_77894, Value(7.0), Value(26.0)}; call(G.stalks_3330, undefined, t186580, uint32_t(3)); });
(void)({ const Value t186581 = P14_77894; ({ const Value t186582[] = {({ const Value t186583[] = {TX(9868)}; call(G.half2_3316, undefined, t186583, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t186581, NM(192), SITE(118917), t186582, uint32_t(4)); }); });
(void)({ const Value t186584 = P14_77894; ({ const Value t186585[] = {({ const Value t186586[] = {TX(9869)}; call(G.arch_3317, undefined, t186586, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186584, NM(156), SITE(118918), t186585, uint32_t(4)); }); });
(void)({ const Value t186587 = P14_77894; ({ const Value t186588[] = {({ const Value t186589[] = {TX(9870)}; call(G.arch_3317, undefined, t186589, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186587, NM(156), SITE(118919), t186588, uint32_t(4)); }); });
for (Walk t186590(listed({Value((-1.0)), Value(1.0)})); t186590.next();) { Value k_77896 = t186590.now();
{
Value d_77897 = ({ const Value t186591[] = {glue({Value((3.0 * num(k_77896))), TX(9871), Value((9.0 * num(k_77896))), TX(9871), Value((15.4 * num(k_77896))), TX(9872), Value((12.6 * num(k_77896))), TX(9873), Value((7.0 * num(k_77896))), TX(9874)})}; call(G.shut_3318, undefined, t186591, uint32_t(1)); });
(void)({ const Value t186592 = P14_77894; ({ const Value t186593[] = {d_77897, c2_77895}; invoke(t186592, NM(154), SITE(118920), t186593, uint32_t(2)); }); });
(void)({ const Value t186594 = P14_77894; ({ const Value t186595[] = {d_77897, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t186594, NM(192), SITE(118921), t186595, uint32_t(4)); }); });
(void)({ const Value t186596 = P14_77894; ({ const Value t186597[] = {d_77897, Value(0.3), TX(1408), Value(0.5)}; invoke(t186596, NM(156), SITE(118922), t186597, uint32_t(4)); }); });
}
}
(void)({ const Value t186598[] = {P14_77894, Value(19.4), Value(2.3), c2_77895}; call(G.rim2_3327, undefined, t186598, uint32_t(4)); });
(void)({ const Value t186599 = P14_77894; ({ const Value t186600[] = {({ const Value t186601[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3320, undefined, t186601, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186599, NM(156), SITE(118923), t186600, uint32_t(4)); }); });
return undefined;
}
// draw 113526
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78349 = c[0]; 
(void)({ const Value t190166 = P14_78349; ({ const Value t190167[] = {({ const Value t190168[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3370, undefined, t190168, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190166, NM(156), SITE(120244), t190167, uint32_t(4)); }); });
(void)({ const Value t190169 = P14_78349; ({ const Value t190170[] = {({ const Value t190171[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190171, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t190169, NM(156), SITE(120245), t190170, uint32_t(4)); }); });
for (Walk t190172(listed({Value(1.0), Value((-1.0))})); t190172.next();) { Value s2_78350 = t190172.now();
{
Value S37_78351 = glue({TX(2295), Value((num(s2_78350) * 3.0)), TX(10570), Value((num(s2_78350) * 7.0)), TX(10571), Value((num(s2_78350) * 12.0)), TX(10572), Value((num(s2_78350) * 18.4)), TX(10573), Value((num(s2_78350) * 18.8)), TX(10574), Value((num(s2_78350) * 12.0)), TX(10575), Value((num(s2_78350) * 7.0)), TX(10576), Value((num(s2_78350) * 3.0)), TX(10577)});
(void)({ const Value t190173 = P14_78349; ({ const Value t190174[] = {S37_78351, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t190173, NM(154), SITE(120246), t190174, uint32_t(2)); }); });
(void)({ const Value t190175 = P14_78349; ({ const Value t190176[] = {glue({TX(2295), Value((num(s2_78350) * 4.0)), TX(10578), Value((num(s2_78350) * 8.0)), TX(10579), Value((num(s2_78350) * 12.0)), TX(10580), Value((num(s2_78350) * 17.6)), TX(10581)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t190175, NM(156), SITE(120247), t190176, uint32_t(4)); }); });
(void)({ const Value t190177 = P14_78349; ({ const Value t190178[] = {S37_78351, Value(0.3), TX(1408), Value(0.7)}; invoke(t190177, NM(156), SITE(120248), t190178, uint32_t(4)); }); });
}
}
(void)({ const Value t190179 = P14_78349; ({ const Value t190180[] = {({ const Value t190181[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190181, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t190179, NM(154), SITE(120249), t190180, uint32_t(2)); }); });
(void)({ const Value t190182 = P14_78349; ({ const Value t190183[] = {({ const Value t190184[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190184, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190182, NM(156), SITE(120250), t190183, uint32_t(4)); }); });
(void)({ const Value t190185 = P14_78349; ({ const Value t190186[] = {({ const Value t190187[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3370, undefined, t190187, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t190185, NM(156), SITE(120251), t190186, uint32_t(4)); }); });
(void)({ const Value t190188 = P14_78349; ({ const Value t190189[] = {({ const Value t190190[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3370, undefined, t190190, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t190188, NM(192), SITE(120252), t190189, uint32_t(4)); }); });
return undefined;
}
// bonnet 113645
Value w13291(const Call& c) { (void)c;     Value P14_78371 = c[0]; 
Value N8_78372 = TX(10630);
(void)({ const Value t190367 = P14_78371; ({ const Value t190368[] = {N8_78372, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t190367, NM(192), SITE(120331), t190368, uint32_t(4)); }); });
(void)({ const Value t190369 = P14_78371; ({ const Value t190370[] = {TX(10631), Value(0.4), TX(2299), Value(0.6)}; invoke(t190369, NM(156), SITE(120332), t190370, uint32_t(4)); }); });
(void)({ const Value t190371 = P14_78371; ({ const Value t190372[] = {TX(10632)}; invoke(t190371, NM(154), SITE(120333), t190372, uint32_t(1)); }); });
(void)({ const Value t190373 = P14_78371; ({ const Value t190374[] = {TX(10632), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t190373, NM(192), SITE(120334), t190374, uint32_t(4)); }); });
(void)({ const Value t190375 = P14_78371; ({ const Value t190376[] = {TX(10633), Value(0.9), TX(1408), Value(1.0)}; invoke(t190375, NM(156), SITE(120335), t190376, uint32_t(4)); }); });
(void)({ const Value t190377 = P14_78371; ({ const Value t190378[] = {TX(10634), Value(0.9), TX(1408), Value(1.0)}; invoke(t190377, NM(156), SITE(120336), t190378, uint32_t(4)); }); });
return undefined;
}
// draw 116618
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79199 = c[0]; 
(void)({ const Value t195547 = P14_79199; ({ const Value t195548[] = {({ const Value t195549[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195549, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t195547, NM(156), SITE(122347), t195548, uint32_t(4)); }); });
(void)({ const Value t195550 = P14_79199; ({ const Value t195551[] = {({ const Value t195552[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t195552, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t195550, NM(156), SITE(122348), t195551, uint32_t(4)); }); });
(void)({ const Value t195553 = P14_79199; ({ const Value t195554[] = {({ const Value t195555[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t195555, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t195553, NM(156), SITE(122349), t195554, uint32_t(4)); }); });
Value H5_79200 = TX(11655);
(void)({ const Value t195556 = P14_79199; ({ const Value t195557[] = {H5_79200, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t195556, NM(154), SITE(122350), t195557, uint32_t(2)); }); });
(void)({ const Value t195558 = P14_79199; ({ const Value t195559[] = {H5_79200, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t195558, NM(192), SITE(122351), t195559, uint32_t(4)); }); });
(void)({ const Value t195560 = P14_79199; ({ const Value t195561[] = {H5_79200, Value(0.35), TX(1408), Value(0.8)}; invoke(t195560, NM(156), SITE(122352), t195561, uint32_t(4)); }); });
for (Walk t195562(listed({Value((-1.0)), Value(1.0)})); t195562.next();) { Value s2_79201 = t195562.now();
{
(void)({ const Value t195563 = P14_79199; ({ const Value t195564[] = {glue({TX(2295), Value((num(s2_79201) * 9.0)), TX(11656), Value((num(s2_79201) * 9.6)), TX(2384), Value((num(s2_79201) * 10.0)), TX(11657), Value((num(s2_79201) * 9.4)), TX(11658)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t195563, NM(156), SITE(122353), t195564, uint32_t(4)); }); });
}
}
(void)({ const Value t195565 = P14_79199; ({ const Value t195566[] = {({ const Value t195567[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195567, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t195565, NM(154), SITE(122354), t195566, uint32_t(2)); }); });
(void)({ const Value t195568 = P14_79199; ({ const Value t195569[] = {({ const Value t195570[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195570, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195568, NM(192), SITE(122355), t195569, uint32_t(4)); }); });
{ double i_79202 = 0.0;
for (; (i_79202 < 6.0); (i_79202 = (i_79202 + 1.0))) {
{
double a2_79203 = (((i_79202 * M_PI) / 3.0) + 0.5);
(void)({ const Value t195572 = P14_79199; ({ const Value t195573[] = {({ const Value t195574[] = {Value((3.7 * std::cos(a2_79203))), Value((3.7 * std::sin(a2_79203))), Value(0.42)}; call(G.ell_3370, undefined, t195574, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195572, NM(154), SITE(122356), t195573, uint32_t(2)); }); });
}
} }
(void)({ const Value t195575 = P14_79199; ({ const Value t195576[] = {({ const Value t195577[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195577, uint32_t(3)); }), TX(1408)}; invoke(t195575, NM(154), SITE(122357), t195576, uint32_t(2)); }); });
(void)({ const Value t195578 = P14_79199; ({ const Value t195579[] = {({ const Value t195580[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195580, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195578, NM(156), SITE(122358), t195579, uint32_t(4)); }); });
(void)({ const Value t195581 = P14_79199; ({ const Value t195582[] = {({ const Value t195583[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t195583, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t195581, NM(154), SITE(122359), t195582, uint32_t(3)); }); });
return undefined;
}
// rod 118639
Value w13491(const Call& c) { (void)c;     Value P14_79680 = c[0]; Value x_79681 = c[1]; Value y_79682 = c[2]; Value u_79683 = c[3]; Value v_79684 = c[4]; Value w_79685 = c[5]; 
(void)({ const Value t199394 = P14_79680; ({ const Value t199395[] = {glue({TX(2295), x_79681, TX(25), y_79682, TX(2296), u_79683, TX(25), v_79684}), add(w_79685, Value(0.5)), TX(1408), Value(0.5)}; invoke(t199394, NM(1709), SITE(123708), t199395, uint32_t(4)); }); });
(void)({ const Value t199396 = P14_79680; ({ const Value t199397[] = {glue({TX(2295), x_79681, TX(25), y_79682, TX(2296), u_79683, TX(25), v_79684}), w_79685, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t199396, NM(1709), SITE(123709), t199397, uint32_t(4)); }); });
(void)({ const Value t199398 = P14_79680; ({ const Value t199399[] = {glue({TX(2295), x_79681, TX(25), add(y_79682, Value((num(w_79685) * 0.22))), TX(2296), u_79683, TX(25), add(v_79684, Value((num(w_79685) * 0.22)))}), Value((num(w_79685) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t199398, NM(1709), SITE(123710), t199399, uint32_t(4)); }); });
return undefined;
}
// swell 119266
Value w13508(const Call& c) { (void)c;     Value P14_79842 = c[0]; Value x02_79843 = c[1]; Value x12_79844 = c[2]; Value y02_79845 = c[3]; Value y12_79846 = c[4]; Value h4_79847 = c[5]; Value t200491 = c[6]; if (t200491.undef()) t200491 = Value(8.0); Value s2_79848 = t200491; Value t200492 = c[7]; if (t200492.undef()) t200492 = Value(object()); Value o_79849 = t200492; 
(void)({ Value t200494; t200494 = ({ const Value t200495 = get(get(P14_79842, NM(80), SITE(124106)), NM(355), SITE(124107)); if (t200495.none()) goto L200493; ({ const Value t200496[] = {({ Obj* t200497 = object(7); t200497->put(NM(297), x02_79843); t200497->put(NM(597), x12_79844); t200497->put(NM(598), y02_79845); t200497->put(NM(599), y12_79846); t200497->put(NM(155), h4_79847); t200497->put(NM(81), s2_79848); copyInto(t200497, o_79849); Value{t200497}; })}; invoke(t200495, NM(5), SITE(124108), t200496, uint32_t(1)); }); }); L200493: t200494; });
return undefined;
}
// raise 119284
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79882 = c[0]; Value d_79883 = c[1]; Value y02_79884 = c[2]; Value y12_79885 = c[3]; Value t200561 = c[4]; if (t200561.undef()) t200561 = Value(0.1); Value a2_79886 = t200561; 
if (truthy(get(get(P14_79882, NM(80), SITE(124135)), NM(355), SITE(124136)))) {
{
if (equal(({ Value t200563; t200563 = ({ const Value t200564 = G.lane2_3492; if (t200564.none()) goto L200562; get(t200564, NM(755), SITE(124137)); }); L200562: t200563; }), d_79883)) {
(void)({ const Value t200565[] = {P14_79882, get(G.lane2_3492, NM(297), SITE(124138)), get(G.lane2_3492, NM(597), SITE(124139)), get(G.lane2_3492, NM(598), SITE(124140)), get(G.lane2_3492, NM(599), SITE(124141)), Value((0.4 + (num(a2_79886) * 14.0))), Value(17.0), made(SHAPE(1892), {get(G.lane2_3492, NM(1705), SITE(124142))})}; call(G.swell_3480, undefined, t200565, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t200566 = P14_79882; ({ const Value t200567[] = {d_79883, y02_79884, y12_79885, (truthy(({ const Value t200568[] = {P14_79882}; call(G.pale_3484, undefined, t200568, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value((num(a2_79886) * 2.4))}), listed({Value(1.0), TX(1551), a2_79886})}) : listed({listed({Value(0.0), TX(1551), a2_79886}), listed({Value(1.0), TX(1551), Value((num(a2_79886) * 0.5))})}))}; invoke(t200566, NM(192), SITE(124143), t200567, uint32_t(4)); }); });
return undefined;
}
// draw 119753
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80235 = c[0]; Value L2_80236 = c[1]; Value X_80237 = c[2]; 
const Value t201448 = listOf(({ const Value t201447[] = {P14_80235, L2_80236, X_80237, made(SHAPE(1895), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201447, uint32_t(4)); })); Value x_80238 = element(t201448, 0.0); Value y_80239 = element(t201448, 1.0);
(void)({ const Value t201449[] = {P14_80235, ({ const Value t201450[] = {Value((num(x_80238) * 0.7)), Value(0.0), Value((num(x_80238) * 0.48)), Value((num(y_80239) - 4.0)), Value(3.0)}; call(G.between4_3493, undefined, t201450, uint32_t(5)); }), Value(0.0), y_80239, Value(0.07)}; call(G.raise_3486, undefined, t201449, uint32_t(5)); });
(void)({ const Value t201451[] = {P14_80235, ({ const Value t201452[] = {Value((num(x_80238) * 0.7)), Value(0.0), Value((num(x_80238) * 0.48)), Value((num(y_80239) - 4.0)), Value(3.0)}; call(G.two5_3491, undefined, t201452, uint32_t(5)); }), Value(0.28)}; call(G.fold_3485, undefined, t201451, uint32_t(3)); });
return undefined;
}
// solids 121763
Value w13762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81225 = c[0]; Value K_81226 = c[1]; Value L2_81227 = c[2]; 
Value beam2_81228 = Value(function(w13763, "beam2", 1, {A3_81225, K_81226, L2_81227, self}, 2));
for (Walk t204127((truthy(({ const Value t204129 = get(self, NM(815), SITE(126701)); !truthy(t204129) ? t204129 : Value(!truthy(get(A3_81225, NM(3065), SITE(126702)))); })) ? ({ Arr* t204128 = array(2); spread(t204128, get(self, NM(156), SITE(126698))); t204128->push(get(self, NM(815), SITE(126699))); Value{t204128}; }) : get(self, NM(156), SITE(126700)))); t204127.next();) { Value q2_81230 = t204127.now();
{
Value o_81231 = get(q2_81230, NM(80), SITE(126703)); Value lit6_81232 = ({ const Value t204131 = (truthy(o_81231) ? ({ const Value t204130[] = {o_81231}; call(beam2_81228, undefined, t204130, uint32_t(1)); }) : get(q2_81230, NM(180), SITE(126704))); set(q2_81230, NM(206), t204131, SITE(126705)); t204131; }); Value brake_81233 = (truthy(o_81231) ? Value((less(get(o_81231, NM(510), SITE(126706)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_81230, NM(510), SITE(126707)));
(void)({ const Value t204132 = A3_81225; ({ const Value t204133[] = {get(q2_81230, NM(571), SITE(126708)), listed({get(q2_81230, NM(0), SITE(126709)), get(q2_81230, NM(33), SITE(126710)), get(q2_81230, NM(74), SITE(126711))}), get(q2_81230, NM(100), SITE(126712)), get(q2_81230, NM(143), SITE(126713)), get(q2_81230, NM(516), SITE(126714)), listed({Value((less(lit6_81232, Value(0.1), 1) ? 1.0 : 0.0)), brake_81233, lit6_81232}), K_81226, L2_81227, Value(less(get(q2_81230, NM(755), SITE(126715)), Value(260.0), 1)), get(q2_81230, NM(2877), SITE(126716))}; invoke(t204132, NM(31), SITE(126717), t204133, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t204134 = get(A3_81225, NM(3065), SITE(126718)); !truthy(t204134) ? t204134 : get(self, NM(815), SITE(126719)); }))) {
{
Value q2_81234 = get(self, NM(815), SITE(126720));
(void)({ const Value t204135 = A3_81225; ({ const Value t204136[] = {get(q2_81234, NM(571), SITE(126721)), listed({get(q2_81234, NM(0), SITE(126722)), get(q2_81234, NM(33), SITE(126723)), get(q2_81234, NM(74), SITE(126724))}), get(q2_81234, NM(100), SITE(126725)), get(q2_81234, NM(143), SITE(126726)), get(q2_81234, NM(516), SITE(126727)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81226, L2_81227, Value(3.0)}; invoke(t204135, NM(31), SITE(126728), t204136, uint32_t(9)); }); });
}
}
return undefined;
}
// draw 122141
Value w13804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81501 = c[0]; Value box10_81502 = c[1]; Value st4_81503 = c[2]; 
const Value t204693 = box10_81502; needObject(t204693); Value w_81504 = get(t204693, NM(32), SITE(127124)); Value h4_81505 = get(t204693, NM(155), SITE(127125)); Value s2_81506 = get(st4_81503, NM(81), SITE(127126)); Value gl_81507 = get(self, NM(278), SITE(127127)); Value g_81508 = get(gl_81507, NM(192), SITE(127128)); Value T4_81509 = get(self, NM(1405), SITE(127129)); Value W6_81510 = get(self, NM(32), SITE(127130)); Value time_81511 = ({ const Value t204694 = get(st4_81503, NM(94), SITE(127131)); truthy(t204694) ? t204694 : Value(0.0); }); Value dt_81512 = ({ const Value t204695[] = {Value((num(time_81511) - num(get(self, NM(1276), SITE(127132))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t204695, uint32_t(3)); });
(void)({ const Value t204696 = time_81511; set(self, NM(1276), t204696, SITE(127133)); t204696; });
if (truthy(({ const Value t204697 = gl_81507; invoke(t204697, NM(1091), SITE(127134), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_81513 = (std::fabs((num(s2_81506) - num(({ const Value t204698 = get(self, NM(1205), SITE(127135)); !t204698.none() ? t204698 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t204699 = s2_81506; set(self, NM(1205), t204699, SITE(127136)); t204699; });
if (less(time_81511, Value((num(({ const Value t204700 = get(self, NM(1094), SITE(127137)); !t204700.none() ? t204700 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t204701(({ const Value t204702[] = {self}; call(G.sc0_3587, undefined, t204702, uint32_t(1)); })); t204701.next();) { Value q2_81574 = t204701.now();
{
(void)({ const double t204703 = (-9.0); set(q2_81574, NM(1209), Value(t204703), SITE(127138)); t204703; });
if (truthy(get(q2_81574, NM(896), SITE(127139)))) {
(void)({ const double t204704 = (-9.0); set(q2_81574, NM(896), Value(t204704), SITE(127140)); t204704; });
}
}
}
}
(void)({ const Value t204705 = time_81511; set(self, NM(1094), t204705, SITE(127141)); t204705; });
if (truthy(({ const Value t204709 = ({ const Value t204708 = ({ const Value t204706 = T4_81509; ({ const Value t204707[] = {s2_81506}; invoke(t204706, NM(173), SITE(127142), t204707, uint32_t(1)); }); }); truthy(t204708) ? t204708 : Value(jumped_81513); }); truthy(t204709) ? t204709 : Value(!truthy(get(get(self, NM(1698), SITE(127143)), NM(2331), SITE(127144)))); }))) {
{
({ const Value t204710 = get(self, NM(1698), SITE(127145)); const Value t204712 = get(t204710, NM(2331), SITE(127146)); const double t204713 = (num(t204712) + 1.0); set(t204710, NM(2331), Value(t204713), SITE(127147)); t204713; });
(void)({ const Value t204714 = get(self, NM(1698), SITE(127148)); invoke(t204714, NM(149), SITE(127149), nullptr, uint32_t(0)); });
(void)({ const Value t204715 = listed({get(get(self, NM(1698), SITE(127150)), NM(2331), SITE(127151)), get(T4_81509, NM(324), SITE(127152))}); set(self, NM(1980), t204715, SITE(127153)); t204715; });
(void)({ const Value t204716 = get(self, NM(287), SITE(127154)); invoke(t204716, NM(2869), SITE(127155), nullptr, uint32_t(0)); });
(void)({ const Value t204717 = null; set(self, NM(819), t204717, SITE(127156)); t204717; });
}
}
bool cock_81514 = equal(get(st4_81503, NM(772), SITE(127157)), TX(12647)); bool hood_81515 = equal(get(st4_81503, NM(772), SITE(127158)), TX(12648)); bool in__81516 = (cock_81514 || hood_81515);
if (truthy(({ const Value t204718 = get(st4_81503, NM(757), SITE(127159)); !truthy(t204718) ? t204718 : Value(!truthy(get(st4_81503, NM(474), SITE(127160)))); }))) {
{
if ((!truthy(get(self, NM(956), SITE(127161))) || jumped_81513)) {
(void)({ const Value t204719 = self; ({ const Value t204720[] = {({ Obj* t204721 = object(2); copyInto(t204721, st4_81503); t204721->put(NM(6), Value(0.5)); Value{t204721}; }), get(({ const Value t204722 = T4_81509; ({ const Value t204723[] = {s2_81506, Value(object())}; invoke(t204722, NM(6), SITE(127162), t204723, uint32_t(2)); }); }), NM(100), SITE(127163))}; invoke(t204719, NM(3071), SITE(127164), t204720, uint32_t(2)); }); });
}
(void)({ const Value t204724 = get(self, NM(947), SITE(127165)); ({ const Value t204725[] = {self, get(self, NM(956), SITE(127166)), st4_81503}; invoke(t204724, NM(370), SITE(127167), t204725, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(32), SITE(127168)), NM(63), SITE(127169)))) {
(void)({ const Value t204726 = get(self, NM(1387), SITE(127170)); ({ const Value t204727[] = {self, get(self, NM(956), SITE(127171)), st4_81503}; invoke(t204726, NM(370), SITE(127172), t204727, uint32_t(3)); }); });
}
}
}
Value hd_81517 = ({ const bool t204731 = hood_81515; !t204731 ? Value(t204731) : ({ Value t204729; t204729 = get(({ const Value t204730 = get(get(self, NM(947), SITE(127173)), NM(815), SITE(127174)); if (t204730.none()) goto L204728; get(t204730, NM(571), SITE(127175)); }), NM(1696), SITE(127176)); L204728: t204729; }); });
if (truthy(({ Value t204733; t204733 = ({ const Value t204734 = hd_81517; if (t204734.none()) goto L204732; get(t204734, NM(377), SITE(127177)); }); L204732: t204733; }))) {
{
Value q2_81575 = ({ const Value t204735[] = {hd_81517, Value((({ double t204738 = ((1.0 - num(({ const Value t204736 = get(st4_81503, NM(3072), SITE(127178)); !t204736.none() ? t204736 : Value((less(w_81504, h4_81505, 1) ? 0.36 : 0.4)); }))) * num(h4_81505)); (t204738 / (num(({ const Value t204737 = get(st4_81503, NM(154), SITE(127179)); !t204737.none() ? t204737 : Value((less(w_81504, h4_81505, 1) ? (num(h4_81505) * 0.86) : (num(w_81504) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand4_3157, undefined, t204735, uint32_t(2)); });
(void)(hd_81517 = made(SHAPE(589), {element(q2_81575, 0.0), Value((num(element(q2_81575, 1.0)) - 0.34))}));
}
}
Value back4_81518 = (cock_81514 ? Value((-0.1)) : (hood_81515 ? (truthy(hd_81517) ? get(hd_81517, NM(74), SITE(127180)) : Value((-1.0))) : ({ double t204741 = (6.4 - (0.9 * num(({ const Value t204739 = get(st4_81503, NM(173), SITE(127181)); truthy(t204739) ? t204739 : Value(0.0); })))); add(Value(t204741), ({ const Value t204740 = get(st4_81503, NM(508), SITE(127182)); truthy(t204740) ? t204740 : Value(0.0); })); }))); Value side7_81519 = ({ Value t204749 = (truthy(get(st4_81503, NM(757), SITE(127186))) ? get(get(self, NM(947), SITE(127183)), NM(77), SITE(127184)) : ({ const Value t204742 = get(st4_81503, NM(77), SITE(127185)); truthy(t204742) ? t204742 : Value(0.0); })); add(t204749, (cock_81514 ? Value(({ Value t204744 = ({ const Value t204743 = get(st4_81503, NM(512), SITE(127187)); truthy(t204743) ? t204743 : Value(0.0); }); (num(t204744) * (truthy(get(self, NM(37), SITE(127188))) ? (-1.0) : 1.0)); })) : ({ const Value t204748 = ({ Value t204746; t204746 = ({ const Value t204747 = hd_81517; if (t204747.none()) goto L204745; get(t204747, NM(0), SITE(127189)); }); L204745: t204746; }); truthy(t204748) ? t204748 : Value(0.0); }))); }); Value me_81520 = ({ const Value t204750 = T4_81509; ({ const Value t204751[] = {s2_81506, Value(object())}; invoke(t204750, NM(6), SITE(127190), t204751, uint32_t(2)); }); }); Value at11_81521 = ({ const Value t204752 = T4_81509; ({ const Value t204753[] = {Value((num(s2_81506) - num(back4_81518))), Value(object())}; invoke(t204752, NM(6), SITE(127191), t204753, uint32_t(2)); }); }); Value ahead2_81522 = ({ const Value t204754 = T4_81509; ({ const Value t204755[] = {add(s2_81506, Value(28.0)), Value(object())}; invoke(t204754, NM(6), SITE(127192), t204755, uint32_t(2)); }); }); Value up6_81523 = (cock_81514 ? ({ const Value t204756 = get(st4_81503, NM(401), SITE(127193)); truthy(t204756) ? t204756 : Value(1.12); }) : (hood_81515 ? ({ const Value t204757 = get(st4_81503, NM(3073), SITE(127194)); truthy(t204757) ? t204757 : (truthy(hd_81517) ? add(get(hd_81517, NM(33), SITE(127195)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t204758 = get(st4_81503, NM(614), SITE(127196)); truthy(t204758) ? t204758 : Value(0.0); })))); double gr_81524 = (({ Value t204763 = ({ const Value t204759 = W6_81510; ({ const Value t204760[] = {add(s2_81506, Value(40.0))}; invoke(t204759, NM(338), SITE(127197), t204760, uint32_t(1)); }); }); (num(t204763) - num(({ const Value t204761 = W6_81510; ({ const Value t204762[] = {Value((num(s2_81506) - 6.0))}; invoke(t204761, NM(338), SITE(127198), t204762, uint32_t(1)); }); }))); }) / 46.0); Value want_81525 = (in__81516 ? ({ Value t204764 = get(me_81520, NM(100), SITE(127199)); add(t204764, Value((truthy(get(st4_81503, NM(757), SITE(127202))) ? (num(get(get(self, NM(947), SITE(127200)), NM(335), SITE(127201))) * 0.5) : 0.0))); }) : ({ const Value t204765[] = {get(me_81520, NM(100), SITE(127203)), get(ahead2_81522, NM(100), SITE(127204)), Value(0.6)}; call(G.mix_26, undefined, t204765, uint32_t(3)); }));
(void)({ const Value t204769 = (({ Value t204768 = get(st4_81503, NM(3074), SITE(127209)); !equal(t204768, ({ 0.0; undefined; })); }) ? get(st4_81503, NM(3074), SITE(127205)) : (equal(get(self, NM(819), SITE(127208)), null) ? want_81525 : ({ Value t204767 = get(self, NM(819), SITE(127206)); add(t204767, Value(({ double t204766 = (num(want_81525) - num(get(self, NM(819), SITE(127207)))); (t204766 * (1.0 - std::exp(((-num(dt_81512)) * (in__81516 ? 9.0 : 5.0))))); }))); }))); set(self, NM(819), t204769, SITE(127210)); t204769; });
(void)({ const Value t204773 = ((({ Value t204772 = get(self, NM(2798), SITE(127213)); equal(t204772, ({ 0.0; undefined; })); }) || jumped_81513) ? Value(gr_81524) : ({ Value t204771 = get(self, NM(2798), SITE(127211)); add(t204771, Value(({ double t204770 = (gr_81524 - num(get(self, NM(2798), SITE(127212)))); (t204770 * (1.0 - std::exp(((-num(dt_81512)) * 3.0)))); }))); })); set(self, NM(2798), t204773, SITE(127214)); t204773; });
Value yard2_81526 = (truthy(get(st4_81503, NM(757), SITE(127216))) ? ({ const Value t204774 = get(st4_81503, NM(820), SITE(127215)); truthy(t204774) ? t204774 : Value(0.0); }) : Value(0.0)); Value off3_81527 = (in__81516 ? side7_81519 : Value(({ double t204775 = ((num(side7_81519) - num(yard2_81526)) * 0.82); (t204775 + (num(yard2_81526) * 1.05)); }))); Value eye3_81528 = ({ const Value t204784 = listed({({ Value t204776 = get(at11_81521, NM(0), SITE(127217)); add(t204776, Value((std::cos(num(get(at11_81521, NM(100), SITE(127218)))) * num(off3_81527)))); }), ({ Value t204782 = ({ Value t204780 = add(Value(({ Value t204778 = get(at11_81521, NM(33), SITE(127219)); Jmax(num(t204778), ({ Value t204777 = get(me_81520, NM(33), SITE(127220)); (num(t204777) - (gr_81524 * num(back4_81518))); })); })), up6_81523); add(t204780, ({ const Value t204779 = get(st4_81503, NM(124), SITE(127221)); truthy(t204779) ? t204779 : Value(0.0); })); }); add(t204782, (truthy(({ const bool t204781 = in__81516; !t204781 ? Value(t204781) : get(st4_81503, NM(757), SITE(127224)); })) ? get(get(self, NM(947), SITE(127222)), NM(3059), SITE(127223)) : Value(0.0))); }), ({ Value t204783 = get(at11_81521, NM(74), SITE(127225)); add(t204783, Value((std::sin(num(get(at11_81521, NM(100), SITE(127226)))) * num(off3_81527)))); })}); set(self, NM(772), t204784, SITE(127227)); t204784; }); Value J4_81529 = ({ const Value t204787 = ({ const Value t204785 = self; ({ const Value t204786[] = {st4_81503, Value(cock_81514), Value(hood_81515), back4_81518, off3_81527, up6_81523}; invoke(t204785, NM(351), SITE(127228), t204786, uint32_t(6)); }); }); set(self, NM(2688), t204787, SITE(127229)); t204787; }); const Value t204788 = listOf(eye3_81528); Value ex_81530 = element(t204788, 0.0); Value ey_81531 = element(t204788, 1.0); Value ez_81532 = element(t204788, 2.0); Value pitch_81533 = ({ double t204791 = ({ double t204790 = (std::atan(num(get(self, NM(2798), SITE(127230)))) * 0.9); (t204790 + (truthy(({ const bool t204789 = in__81516; !t204789 ? Value(t204789) : get(st4_81503, NM(757), SITE(127233)); })) ? (num(get(get(self, NM(947), SITE(127231)), NM(608), SITE(127232))) * 0.7) : 0.0)); }); add(Value(t204791), (truthy(J4_81529) ? get(J4_81529, NM(143), SITE(127234)) : Value(0.0))); }); double hy2_81534 = (num(({ const Value t204792 = get(st4_81503, NM(3072), SITE(127235)); !t204792.none() ? t204792 : Value((less(w_81504, h4_81505, 1) ? 0.36 : 0.4)); })) * num(h4_81505)); Value f3_81535 = ({ const Value t204798 = get(st4_81503, NM(154), SITE(127236)); !t204798.none() ? t204798 : Value(({ double t204797 = ({ double t204795 = (less(w_81504, h4_81505, 1) ? (num(h4_81505) * 0.86) : (num(w_81504) * 0.76)); (t204795 * (1.0 - (0.15 * num(({ const Value t204793[] = {Value(std::fabs(num(({ const Value t204794 = get(st4_81503, NM(141), SITE(127237)); truthy(t204794) ? t204794 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t204793, uint32_t(3)); }))))); }); (t204797 * (1.0 + (0.28 * num(({ const Value t204796 = get(st4_81503, NM(173), SITE(127238)); truthy(t204796) ? t204796 : Value(0.0); }))))); })); }); Value yaw_81536 = ({ Value t204799 = get(self, NM(819), SITE(127239)); add(t204799, (truthy(J4_81529) ? get(J4_81529, NM(819), SITE(127240)) : Value(0.0))); });
(void)({ const Value t204800 = listed({Value(std::sin(num(yaw_81536))), Value(0.0), Value((-std::cos(num(yaw_81536))))}); set(self, NM(2227), t204800, SITE(127241)); t204800; });
(void)({ const Value t204801 = listed({Value(std::cos(num(yaw_81536))), Value(0.0), Value(std::sin(num(yaw_81536)))}); set(self, NM(1438), t204801, SITE(127242)); t204801; });
if ((!truthy(get(self, NM(956), SITE(127243))) || jumped_81513)) {
(void)({ const Value t204802 = self; ({ const Value t204803[] = {({ Obj* t204804 = object(2); copyInto(t204804, st4_81503); t204804->put(NM(6), Value(0.5)); Value{t204804}; }), yaw_81536}; invoke(t204802, NM(3071), SITE(127244), t204803, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(86), SITE(127245))), 2.0) == 0.0)) {
(void)({ const Value t204805 = self; ({ const Value t204806[] = {({ Obj* t204807 = object(2); copyInto(t204807, st4_81503); t204807->put(NM(6), Value(0.5)); Value{t204807}; }), yaw_81536}; invoke(t204805, NM(3071), SITE(127246), t204806, uint32_t(2)); }); });
}
Value K_81537 = get(self, NM(956), SITE(127247)); Value L2_81538 = get(K_81537, NM(190), SITE(127248)); Value here3_81539 = get(K_81537, NM(91), SITE(127249));
({ const Value t204808 = self; const Value t204810 = get(t204808, NM(86), SITE(127250)); const double t204811 = (num(t204810) + 1.0); set(t204808, NM(86), Value(t204811), SITE(127251)); t204811; });
Value sc_81540 = get(self, NM(1698), SITE(127252)); Value lit6_81541 = ({ const Value t204812[] = {({ const Value t204813 = L2_81538; ({ const Value t204814[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204813, NM(229), SITE(127253), t204814, uint32_t(1)); }); })}; call(G.unit_3588, undefined, t204812, uint32_t(1)); });
if (truthy(({ const Value t204816 = ({ const Value t204815 = get(self, NM(1980), SITE(127254)); truthy(t204815) ? t204815 : Value((Jmod(num(get(self, NM(86), SITE(127255))), 6.0) == 1.0)); }); truthy(t204816) ? t204816 : get(st4_81503, NM(497), SITE(127256)); }))) {
{
Value q2_81576 = ({ const Value t204817 = self; ({ const Value t204818[] = {st4_81503}; invoke(t204817, NM(1040), SITE(127257), t204818, uint32_t(1)); }); });
(void)({ const Value t204819 = sc_81540; ({ const Value t204820[] = {({ Obj* t204821 = object(8); copyInto(t204821, q2_81576); t204821->put(NM(94), time_81511); t204821->put(NM(300), get(K_81537, NM(300), SITE(127258))); t204821->put(NM(301), get(K_81537, NM(301), SITE(127259))); t204821->put(NM(565), get(K_81537, NM(201), SITE(127260))); t204821->put(NM(180), lit6_81541); t204821->put(NM(179), get(L2_81538, NM(179), SITE(127261))); t204821->put(NM(2869), get(self, NM(1980), SITE(127262))); Value{t204821}; })}; invoke(t204819, NM(6), SITE(127263), t204820, uint32_t(1)); }); });
(void)({ const Value t204822 = null; set(self, NM(1980), t204822, SITE(127264)); t204822; });
}
}
Value dpr2_81542 = ({ const Value t204823 = get(st4_81503, NM(2306), SITE(127265)); truthy(t204823) ? t204823 : Value(Jmin(2.0, (num(get(get(c2_81501, NM(1461), SITE(127266)), NM(51), SITE(127267))) / Jmax(1.0, num(w_81504))))); }); double PW2_81543 = Jround((num(w_81504) * num(dpr2_81542))); double PH2_81544 = Jround((num(h4_81505) * num(dpr2_81542)));
if ((!equal(get(get(self, NM(596), SITE(127268)), NM(51), SITE(127269)), Value(PW2_81543)) || !equal(get(get(self, NM(596), SITE(127270)), NM(338), SITE(127271)), Value(PH2_81544)))) {
{
(void)({ const double t204824 = PW2_81543; set(get(self, NM(596), SITE(127272)), NM(51), Value(t204824), SITE(127273)); t204824; });
(void)({ const double t204825 = PH2_81544; set(get(self, NM(596), SITE(127274)), NM(338), Value(t204825), SITE(127275)); t204825; });
}
}
(void)({ const Value t204826 = g_81508; ({ const Value t204827[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204826, NM(2975), SITE(127276), t204827, uint32_t(4)); }); });
(void)({ const Value t204828 = get(self, NM(287), SITE(127277)); ({ const Value t204829[] = {w_81504, h4_81505, f3_81535, dpr2_81542}; invoke(t204828, NM(148), SITE(127278), t204829, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3075), SITE(127279))) || !truthy(element(get(get(self, NM(287), SITE(127280)), NM(107), SITE(127281)), 0.0))) || jumped_81513)) {
(void)({ const Value t204830 = get(self, NM(287), SITE(127282)); ({ const Value t204831[] = {({ Obj* t204832 = object(2); copyInto(t204832, st4_81503); t204832->put(NM(11), Value(4.5)); Value{t204832}; }), yaw_81536, dt_81512}; invoke(t204830, NM(370), SITE(127283), t204831, uint32_t(3)); }); });
}
if (truthy(({ const Value t204833 = get(st4_81503, NM(757), SITE(127284)); !truthy(t204833) ? t204833 : get(st4_81503, NM(898), SITE(127285)); }))) {
(void)({ const Value t204834 = get(self, NM(1698), SITE(127286)); ({ const Value t204835[] = {get(get(st4_81503, NM(898), SITE(127287)), NM(167), SITE(127288)), get(get(st4_81503, NM(898), SITE(127289)), NM(2072), SITE(127290))}; invoke(t204834, NM(898), SITE(127291), t204835, uint32_t(2)); }); });
}
if (truthy(get(st4_81503, NM(497), SITE(127292)))) {
(void)({ const Value t204836 = self; ({ const Value t204837[] = {get(st4_81503, NM(497), SITE(127293))}; invoke(t204836, NM(3076), SITE(127294), t204837, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_81503, NM(474), SITE(127295)))) {
(void)({ const Value t204838 = sc_81540; ({ const Value t204839[] = {Value((truthy(({ const bool t204840 = jumped_81513; t204840 ? Value(t204840) : get(self, NM(3075), SITE(127296)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3075), SITE(127297))) ? 11.0 : 5.0))}; invoke(t204838, NM(370), SITE(127298), t204839, uint32_t(3)); }); });
}
}
(void)({ const Value t204841 = null; set(gl_81507, NM(907), t204841, SITE(127299)); t204841; });
(void)({ const Value t204842 = get(self, NM(287), SITE(127300)); ({ const Value t204843[] = {gl_81507, get(sc_81540, NM(1283), SITE(127301)), get(st4_81503, NM(497), SITE(127302))}; invoke(t204842, NM(2269), SITE(127303), t204843, uint32_t(3)); }); });
(void)({ const Value t204844 = g_81508; ({ const Value t204845[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204844, NM(2975), SITE(127304), t204845, uint32_t(4)); }); });
if (jumped_81513) {
{
(void)({ const Value t204847 = ({ const Value t204846 = global(NM(997), SITE(127305)); invoke(t204846, NM(907), SITE(127306), nullptr, uint32_t(0)); }); set(self, NM(127), t204847, SITE(127307)); t204847; });
(void)({ const bool t204848 = true; set(self, NM(3075), Value(t204848), SITE(127308)); t204848; });
}
}
if (truthy(({ const bool t204858 = !truthy(get(st4_81503, NM(497), SITE(127309))); !t204858 ? Value(t204858) : ({ const bool t204857 = !truthy(({ const Value t204849 = sc_81540; ({ const Value t204850[] = {s2_81506, Value((truthy(get(self, NM(3075), SITE(127310))) ? 700.0 : 40.0))}; invoke(t204849, NM(1690), SITE(127311), t204850, uint32_t(2)); }); })); t204857 ? Value(t204857) : ({ Value t204852; t204852 = ({ const Value t204853 = get(self, NM(291), SITE(127312)); if (t204853.none()) goto L204851; ({ const Value t204854[] = {s2_81506, Value(({ Value t204856 = ({ const Value t204855 = global(NM(997), SITE(127313)); invoke(t204855, NM(907), SITE(127314), nullptr, uint32_t(0)); }); (num(t204856) - num(get(self, NM(127), SITE(127315)))); }))}; invoke(t204853, NM(1550), SITE(127316), t204854, uint32_t(2)); }); }); L204851: t204852; }); }); }))) {
return null;
}
if (truthy(({ const Value t204865 = ({ const Value t204862 = ({ const Value t204859 = get(self, NM(3075), SITE(127317)); !truthy(t204859) ? t204859 : Value(!truthy(get(st4_81503, NM(497), SITE(127318)))); }); !truthy(t204862) ? t204862 : Value(!truthy(({ const Value t204860 = sc_81540; ({ const Value t204861[] = {s2_81506}; invoke(t204860, NM(825), SITE(127319), t204861, uint32_t(1)); }); }))); }); !truthy(t204865) ? t204865 : Value((({ Value t204864 = ({ const Value t204863 = global(NM(997), SITE(127320)); invoke(t204863, NM(907), SITE(127321), nullptr, uint32_t(0)); }); (num(t204864) - num(get(self, NM(127), SITE(127322)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t204866 = false; set(self, NM(3075), Value(t204866), SITE(127323)); t204866; });
Value hor_81545 = ({ const Value t204867[] = {get(L2_81538, NM(238), SITE(127324))}; call(G.unit_3588, undefined, t204867, uint32_t(1)); }); double F6_81546 = ((2.0 * num(f3_81535)) / num(w_81504)); Value roll4_81547 = ({ Value t204871 = ({ Value t204870 = ({ const Value t204868 = get(st4_81503, NM(516), SITE(127325)); truthy(t204868) ? t204868 : Value(0.0); }); add(t204870, Value((truthy(({ const bool t204869 = in__81516; !t204869 ? Value(t204869) : get(st4_81503, NM(757), SITE(127328)); })) ? (num(get(get(self, NM(947), SITE(127326)), NM(516), SITE(127327))) * 0.5) : 0.0))); }); add(t204871, (truthy(J4_81529) ? get(J4_81529, NM(516), SITE(127329)) : Value(0.0))); }); Value view10_81548 = ({ const Value t204872[] = {made(SHAPE(1946), {yaw_81536, pitch_81533, roll4_81547, Value(F6_81546), Value((num(w_81504) / num(h4_81505))), Value((1.0 - ((2.0 * hy2_81534) / num(h4_81505)))), Value((in__81516 ? 0.15 : 0.5))})}; call(G.lens2_5916, undefined, t204872, uint32_t(1)); }); double yh_81549 = (hy2_81534 + (std::tan(num(pitch_81533)) * num(f3_81535))); Value sunAz_81550 = get(get(get(K_81537, NM(287), SITE(127330)), NM(222), SITE(127331)), NM(293), SITE(127332)); Value white1_81551 = ({ const Value t204873[] = {({ const Value t204874 = L2_81538; ({ const Value t204875[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204874, NM(229), SITE(127333), t204875, uint32_t(1)); }); })}; call(G.unit_3588, undefined, t204873, uint32_t(1)); }); Value M6_81552 = ({ const Value t204876[] = {get(W6_81510, NM(62), SITE(127334))}; call(G.marksOf_50, undefined, t204876, uint32_t(1)); }); Value road6_81553 = get(({ const Value t204877 = W6_81510; ({ const Value t204878[] = {s2_81506, get(st4_81503, NM(93), SITE(127335))}; invoke(t204877, NM(6), SITE(127336), t204878, uint32_t(2)); }); }), NM(385), SITE(127337)); Value kind3_81554 = (equal(road6_81553, TX(161)) ? TX(161) : (equal(road6_81553, TX(97)) ? TX(97) : TX(4))); Value dash_81555 = element(M6_81552, kind3_81554); double glowK_81556 = ({ double t204882 = (num(get(L2_81538, NM(1288), SITE(127338))) * 0.9); (t204882 + ({ double t204881 = (0.25 * num(({ const Value t204879 = get(L2_81538, NM(246), SITE(127339)); truthy(t204879) ? t204879 : Value(0.0); }))); (t204881 * (1.0 - num(({ const Value t204880[] = {get(K_81537, NM(289), SITE(127340)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t204880, uint32_t(3)); })))); })); });
(void)({ const double t204883 = 0.0; set(gl_81507, NM(2340), Value(t204883), SITE(127341)); t204883; });
(void)({ const Value t204884 = null; set(gl_81507, NM(907), t204884, SITE(127342)); t204884; });
if (truthy(get(st4_81503, NM(757), SITE(127343)))) {
{
(void)({ const bool t204885 = (cock_81514 || (hood_81515 && !truthy(hd_81517))); set(self, NM(3065), Value(t204885), SITE(127344)); t204885; });
(void)({ const Value t204886 = self; ({ const Value t204887[] = {TX(12650), Value(function(w13805, "", 0, {K_81537, s2_81506, st4_81503, self}, 2))}; invoke(t204886, NM(265), SITE(127345), t204887, uint32_t(2)); }); });
}
} else {
(void)({ const double t204888 = 0.0; set(get(get(self, NM(947), SITE(127346)), NM(156), SITE(127347)), NM(7), Value(t204888), SITE(127348)); t204888; });
}
(void)({ const Value t204889 = get(self, NM(222), SITE(127349)); ({ const Value t204890[] = {self, K_81537, L2_81538, s2_81506, ({ const Value t204891 = get(K_81537, NM(95), SITE(127350)); truthy(t204891) ? t204891 : get(here3_81539, NM(209), SITE(127351)); })}; invoke(t204889, NM(351), SITE(127352), t204890, uint32_t(5)); }); });
Value lamps3_81557 = ({ const Value t204892 = self; ({ const Value t204893[] = {K_81537, s2_81506, st4_81503, dt_81512, made(SHAPE(1947), {me_81520, side7_81519, Value(gr_81524)})}; invoke(t204892, NM(3078), SITE(127353), t204893, uint32_t(5)); }); });
(void)({ const Value t204894 = g_81508; ({ const Value t204895[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204894, NM(2975), SITE(127354), t204895, uint32_t(4)); }); });
(void)({ const Value t204912 = ({ Obj* t204896 = object(17); t204896->put(NM(288), view10_81548); t204896->put(NM(180), ({ const Value t204897 = self; ({ const Value t204898[] = {L2_81538}; invoke(t204897, NM(3079), SITE(127355), t204898, uint32_t(1)); }); })); t204896->put(NM(3080), ({ const Value t204899 = self; ({ const Value t204900[] = {K_81537, L2_81538, here3_81539}; invoke(t204899, NM(856), SITE(127356), t204900, uint32_t(3)); }); })); t204896->put(NM(337), ({ Arr* t204901 = array(2); spread(t204901, hor_81545); t204901->push(Value(Jmax(30.0, num(get(here3_81539, NM(157), SITE(127357)))))); Value{t204901}; })); t204896->put(NM(3023), ({ Arr* t204902 = array(2); spread(t204902, ({ const Value t204903[] = {({ const Value t204904 = get(L2_81538, NM(280), SITE(127358)); truthy(t204904) ? t204904 : get(L2_81538, NM(238), SITE(127359)); })}; call(G.unit_3588, undefined, t204903, uint32_t(1)); })); t204902->push(Value((0.55 * num(get(L2_81538, NM(223), SITE(127360)))))); Value{t204902}; })); t204896->put(NM(280), listed({Value(std::sin(num(sunAz_81550))), Value((-std::cos(num(sunAz_81550)))), Value(glowK_81556), Value(0.0)})); t204896->put(NM(94), time_81511); t204896->put(NM(212), (truthy(get(W6_81510, NM(63), SITE(127368))) ? listed({Value((0.62 * num(({ const Value t204905[] = {get(L2_81538, NM(179), SITE(127361)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t204905, uint32_t(3)); })))), Value(((num(get(get(W6_81510, NM(63), SITE(127362)), NM(81), SITE(127363))) - 40.0) - num(s2_81506))), Value((num(({ Value t204906 = get(get(W6_81510, NM(63), SITE(127364)), NM(81), SITE(127365)); add(t204906, get(get(W6_81510, NM(63), SITE(127366)), NM(82), SITE(127367))); })) - num(s2_81506)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t204896->put(NM(3026), white1_81551); t204896->put(NM(287), ({ const Value t204907[] = {({ const Value t204908 = L2_81538; ({ const Value t204909[] = {Value(0.0), Value(5.0)}; invoke(t204908, NM(287), SITE(127369), t204909, uint32_t(2)); }); })}; call(G.unit_3588, undefined, t204907, uint32_t(1)); })); t204896->put(NM(38), ({ const Value t204910[] = {get(L2_81538, NM(38), SITE(127370))}; call(G.unit_3588, undefined, t204910, uint32_t(1)); })); t204896->put(NM(207), ({ const Value t204911[] = {get(L2_81538, NM(207), SITE(127371))}; call(G.unit_3588, undefined, t204911, uint32_t(1)); })); t204896->put(NM(240), Value(1.0)); t204896->put(NM(3022), Value(1.0)); t204896->put(NM(1693), Value(1.0)); copyInto(t204896, get(get(self, NM(222), SITE(127372)), NM(3044), SITE(127373))); copyInto(t204896, lamps3_81557); Value{t204896}; }); set(gl_81507, NM(3025), t204912, SITE(127374)); t204912; });
(void)({ const Value t204913 = null; set(gl_81507, NM(907), t204913, SITE(127375)); t204913; });
(void)({ Value t204915 = get(gl_81507, NM(3025), SITE(127378)); ({ const Value t204914 = get(get(gl_81507, NM(3025), SITE(127376)), NM(180), SITE(127377)); set(t204915, NM(3021), t204914, SITE(127379)); t204914; }); });
(void)({ const Value t204916 = get(self, NM(86), SITE(127380)); set(gl_81507, NM(2332), t204916, SITE(127381)); t204916; });
{
Value t_81577 = ({ const bool t204917 = hood_81515; !t204917 ? Value(t204917) : get(gl_81507, NM(3081), SITE(127382)); }); Value on13_81578 = ({ const Value t204920 = ({ const Value t204919 = t_81577; !truthy(t204919) ? t204919 : Value((({ Value t204918 = get(self, NM(86), SITE(127383)); (num(t204918) - num(get(t_81577, NM(6), SITE(127384)))); }) < 4.0)); }); !truthy(t204920) ? t204920 : Value(!truthy(get(self, NM(291), SITE(127385)))); });
(void)({ const Value t204921 = (truthy(on13_81578) ? listed({Value(1.0), Value((1.0 - ((yh_81549 - (0.004 * num(h4_81505))) / num(h4_81505)))), Value(Jmax(0.0, std::log2((PW2_81543 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE4_3594); set(self, NM(3082), t204921, SITE(127386)); t204921; });
if (truthy(on13_81578)) {
(void)({ const Value t204922 = gl_81507; ({ const Value t204923[] = {t_81577, Value(5.0)}; invoke(t204922, NM(887), SITE(127387), t204923, uint32_t(2)); }); });
}
}
(void)({ Value t204925; t204925 = ({ const Value t204926 = get(self, NM(291), SITE(127388)); if (t204926.none()) goto L204924; ({ const Value t204927[] = {get(gl_81507, NM(3025), SITE(127389)), K_81537, st4_81503, s2_81506}; invoke(t204926, NM(233), SITE(127390), t204927, uint32_t(4)); }); }); L204924: t204925; });
(void)({ const Value t204928 = g_81508; ({ Arr* t204929 = array(2); spread(t204929, hor_81545); t204929->push(Value(1.0)); const Value t204929r = invoke(t204928, NM(3049), SITE(127391), t204929->a, uint32_t(t204929->n)); keep(t204929); t204929r; }); });
(void)({ const Value t204930 = g_81508; ({ const Value t204931[] = {get(g_81508, NM(2976), SITE(127392))}; invoke(t204930, NM(2978), SITE(127393), t204931, uint32_t(1)); }); });
(void)({ const Value t204932 = g_81508; ({ const Value t204933[] = {Value(true)}; invoke(t204932, NM(1677), SITE(127394), t204933, uint32_t(1)); }); });
(void)({ const Value t204934 = g_81508; ({ const Value t204935[] = {Value(0.0)}; invoke(t204934, NM(3083), SITE(127395), t204935, uint32_t(1)); }); });
(void)({ const Value t204936 = g_81508; ({ const Value t204937[] = {Value(({ double t204939 = ({ Value t204938 = get(g_81508, NM(3054), SITE(127396)); double(i32(num(t204938)) | i32(num(get(g_81508, NM(3055), SITE(127397))))); }); double(i32(t204939) | i32(num(get(g_81508, NM(3084), SITE(127398))))); }))}; invoke(t204936, NM(149), SITE(127399), t204937, uint32_t(1)); }); });
(void)({ const Value t204940 = get(self, NM(287), SITE(127400)); ({ const Value t204941[] = {gl_81507, made(SHAPE(1948), {yaw_81536, f3_81535, w_81504, h4_81505, Value(yh_81549), roll4_81547, Value((1.0 - ((2.0 * hy2_81534) / num(h4_81505)))), hor_81545, Value((1.0 - num(({ const Value t204942[] = {get(here3_81539, NM(157), SITE(127401)), Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t204942, uint32_t(3)); })))), time_81511, get(L2_81538, NM(179), SITE(127402))})}; invoke(t204940, NM(271), SITE(127403), t204941, uint32_t(2)); }); });
(void)({ const Value t204943 = g_81508; ({ const Value t204944[] = {get(g_81508, NM(1675), SITE(127404))}; invoke(t204943, NM(1676), SITE(127405), t204944, uint32_t(1)); }); });
(void)({ const Value t204945 = g_81508; ({ const Value t204946[] = {get(g_81508, NM(2989), SITE(127406)), get(g_81508, NM(2990), SITE(127407))}; invoke(t204945, NM(3031), SITE(127408), t204946, uint32_t(2)); }); });
Value inside9_81558 = get(K_81537, NM(95), SITE(127409));
(void)({ const Value t204947 = g_81508; ({ const Value t204948[] = {get(g_81508, NM(2979), SITE(127410))}; invoke(t204947, NM(1676), SITE(127411), t204948, uint32_t(1)); }); });
(void)({ const Value t204949 = g_81508; ({ const Value t204950[] = {get(g_81508, NM(3046), SITE(127412))}; invoke(t204949, NM(3047), SITE(127413), t204950, uint32_t(1)); }); });
(void)({ const Value t204951 = g_81508; ({ const Value t204952[] = {get(g_81508, NM(1675), SITE(127414))}; invoke(t204951, NM(2978), SITE(127415), t204952, uint32_t(1)); }); });
Value O2_81559 = Value(function(w13806, "O2", 1, {ex_81530, ey_81531, ez_81532}, 2));
(void)({ const Value t204953 = gl_81507; ({ const Value t204954[] = {TX(2289), made(SHAPE(1949), {view10_81548})}; invoke(t204953, NM(568), SITE(127416), t204954, uint32_t(2)); }); });
Value near11_81560 = ({ const Value t204959 = ({ const Value t204957 = ({ Arr* t204955 = array(1); spread(t204955, ({ const Value t204956 = get(sc_81540, NM(173), SITE(127417)); invoke(t204956, NM(1114), SITE(127418), nullptr, uint32_t(0)); })); Value{t204955}; }); ({ const Value t204958[] = {Value(function(w13807, "", 1, {s2_81506, back4_81518}, 2))}; invoke(t204957, NM(4), SITE(127419), t204958, uint32_t(1)); }); }); ({ const Value t204960[] = {Value(function(w13808, "", 2, {}, 2))}; invoke(t204959, NM(21), SITE(127420), t204960, uint32_t(1)); }); }); Value wide3_81561 = Value(array()); Value once3_81562 = ({ const Value t204961 = get(sc_81540, NM(1313), SITE(127421)); truthy(t204961) ? t204961 : get(st4_81503, NM(497), SITE(127422)); });
for (Walk t204962(({ const Value t204963 = get(sc_81540, NM(173), SITE(127423)); invoke(t204963, NM(1114), SITE(127424), nullptr, uint32_t(0)); })); t204962.next();) { Value q2_81583 = t204962.now();
(void)({ const double t204964 = 1.0; set(q2_81583, NM(1693), Value(t204964), SITE(127425)); t204964; });
}
for (Walk t204965(({ const Value t204966 = get(sc_81540, NM(263), SITE(127426)); invoke(t204966, NM(1114), SITE(127427), nullptr, uint32_t(0)); })); t204965.next();) { Value q2_81584 = t204965.now();
{
bool all6_81585 = true;
{ double k_81587 = 0.0;
for (; ({ double t204969 = k_81587; (t204969 < ({ double t204968 = G.DEEP3_3103; (t204968 / G.PIECE_3101); })); }); (k_81587 = (k_81587 + 1.0))) {
if ((!truthy(({ const Value t204970 = get(sc_81540, NM(173), SITE(127428)); ({ const Value t204971[] = {Value(({ double t204974 = ({ double t204973 = ({ Value t204972 = get(q2_81584, NM(107), SITE(127429)); (num(t204972) * G.DEEP3_3103); }); (t204973 / G.PIECE_3101); }); (t204974 + k_81587); }))}; invoke(t204970, NM(10), SITE(127430), t204971, uint32_t(1)); }); })) && ({ double t204979 = ({ double t204978 = (({ double t204977 = ({ double t204976 = ({ Value t204975 = get(q2_81584, NM(107), SITE(127431)); (num(t204975) * G.DEEP3_3103); }); (t204976 / G.PIECE_3101); }); (t204977 + k_81587); }) + 1.0); (t204978 * G.PIECE_3101); }); (t204979 > (num(s2_81506) - 40.0)); }))) {
(void)(all6_81585 = false);
}
} }
(void)({ const Value t204981 = q2_81584; Value t204980 = get(t204981, NM(1209), SITE(127432)); if (t204980.none()) { t204980 = (truthy(once3_81562) ? Value((-9.0)) : time_81511); set(t204981, NM(1209), t204980, SITE(127433)); } t204980; });
if (all6_81585) {
(void)({ const Value t204983 = q2_81584; Value t204982 = get(t204983, NM(896), SITE(127434)); if (t204982.none()) { t204982 = (truthy(once3_81562) ? Value((-9.0)) : time_81511); set(t204983, NM(896), t204982, SITE(127435)); } t204982; });
}
Value f4_81586 = (({ Value t204985 = get(q2_81584, NM(896), SITE(127437)); equal(t204985, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t204984[] = {Value(((num(time_81511) - num(get(q2_81584, NM(896), SITE(127436)))) / 1.2))}; call(G.clamp_25, undefined, t204984, uint32_t(1)); }));
if (less(f4_81586, Value(1.0), 3)) {
{
if (truthy(get(q2_81584, NM(359), SITE(127438)))) {
(void)({ const Value t204986 = get(sc_81540, NM(263), SITE(127439)); ({ const Value t204987[] = {get(q2_81584, NM(107), SITE(127440))}; invoke(t204986, NM(471), SITE(127441), t204987, uint32_t(1)); }); });
}
continue;
}
}
{ double k_81588 = 0.0;
for (; ({ double t204990 = k_81588; (t204990 < ({ double t204989 = G.DEEP3_3103; (t204989 / G.PIECE_3101); })); }); (k_81588 = (k_81588 + 1.0))) {
{
Value n3_81589 = ({ const Value t204991 = get(sc_81540, NM(173), SITE(127442)); ({ const Value t204992[] = {Value(({ double t204995 = ({ double t204994 = ({ Value t204993 = get(q2_81584, NM(107), SITE(127443)); (num(t204993) * G.DEEP3_3103); }); (t204994 / G.PIECE_3101); }); (t204995 + k_81588); }))}; invoke(t204991, NM(147), SITE(127444), t204992, uint32_t(1)); }); });
if (truthy(n3_81589)) {
(void)({ const Value t204996 = f4_81586; set(n3_81589, NM(1693), t204996, SITE(127445)); t204996; });
}
}
} }
(void)({ const Value t204999 = (less(f4_81586, Value(0.0), 1) ? Value((-num(f4_81586))) : (({ Value t204998 = get(q2_81584, NM(896), SITE(127447)); !equal(t204998, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t204997[] = {Value(((num(time_81511) - num(get(q2_81584, NM(1209), SITE(127446)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t204997, uint32_t(3)); }))); set(q2_81584, NM(1693), t204999, SITE(127448)); t204999; });
(void)({ const Value t205000 = wide3_81561; ({ const Value t205001[] = {q2_81584}; invoke(t205000, NM(5), SITE(127449), t205001, uint32_t(1)); }); });
}
}
(void)({ const bool t205002 = false; set(sc_81540, NM(1313), Value(t205002), SITE(127450)); t205002; });
Value wood4_81563 = ({ const Value t205007 = ({ const Value t205005 = ({ Arr* t205003 = array(1); spread(t205003, ({ const Value t205004 = get(sc_81540, NM(583), SITE(127451)); invoke(t205004, NM(1114), SITE(127452), nullptr, uint32_t(0)); })); Value{t205003}; }); ({ const Value t205006[] = {Value(function(w13809, "", 1, {s2_81506, back4_81518}, 2))}; invoke(t205005, NM(4), SITE(127453), t205006, uint32_t(1)); }); }); ({ const Value t205008[] = {Value(function(w13810, "", 2, {}, 2))}; invoke(t205007, NM(21), SITE(127454), t205008, uint32_t(1)); }); });
{ Value i_81593 = lengthOf(near11_81560, SITE(127455));
for (; truthy(({ const double t205010 = num(i_81593); i_81593 = Value((t205010 - 1.0)); t205010; })); ) {
{
Value q2_81594 = element(near11_81560, i_81593);
(void)({ const Value t205011 = gl_81507; ({ const Value t205012[] = {TX(2292), f13806(q2_81594, ex_81530, ey_81531, ez_81532)}; invoke(t205011, NM(150), SITE(127456), t205012, uint32_t(2)); }); });
(void)({ const Value t205013 = gl_81507; ({ const Value t205014[] = {TX(2290), get(q2_81594, NM(1693), SITE(127457))}; invoke(t205013, NM(150), SITE(127458), t205014, uint32_t(2)); }); });
(void)({ const Value t205015 = gl_81507; ({ const Value t205016[] = {get(q2_81594, NM(62), SITE(127459))}; invoke(t205015, NM(271), SITE(127460), t205016, uint32_t(1)); }); });
for (Walk t205017(get(q2_81594, NM(413), SITE(127461))); t205017.next();) { Value i2_81595 = t205017.now();
if (truthy(({ Value t205019; t205019 = ({ const Value t205020 = i2_81595; if (t205020.none()) goto L205018; get(t205020, NM(213), SITE(127462)); }); L205018: t205019; }))) {
(void)({ const Value t205021 = gl_81507; ({ const Value t205022[] = {get(i2_81595, NM(213), SITE(127463))}; invoke(t205021, NM(271), SITE(127464), t205022, uint32_t(1)); }); });
}
}
}
} }
for (Walk t205023(wide3_81561); t205023.next();) { Value q2_81596 = t205023.now();
{
(void)({ const Value t205024 = gl_81507; ({ const Value t205025[] = {TX(2292), f13806(q2_81596, ex_81530, ey_81531, ez_81532)}; invoke(t205024, NM(150), SITE(127465), t205025, uint32_t(2)); }); });
(void)({ const Value t205026 = gl_81507; ({ const Value t205027[] = {TX(2290), get(q2_81596, NM(1693), SITE(127466))}; invoke(t205026, NM(150), SITE(127467), t205027, uint32_t(2)); }); });
(void)({ const Value t205028 = gl_81507; ({ const Value t205029[] = {get(q2_81596, NM(62), SITE(127468))}; invoke(t205028, NM(271), SITE(127469), t205029, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(291), SITE(127470)))) {
(void)({ const Value t205030 = self; ({ const Value t205031[] = {TX(1553), Value(function(w13811, "", 0, {st4_81503, s2_81506, time_81511, self}, 2))}; invoke(t205030, NM(265), SITE(127471), t205031, uint32_t(2)); }); });
}
if (truthy(({ const bool t205034 = (!truthy(get(W6_81510, NM(63), SITE(127472))) && !truthy(get(self, NM(291), SITE(127473)))); !t205034 ? Value(t205034) : ({ const Value t205032 = self; ({ const Value t205033[] = {TX(12651), Value(function(w13812, "", 0, {K_81537, s2_81506, time_81511, self}, 2))}; invoke(t205032, NM(265), SITE(127474), t205033, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t205035 = gl_81507; ({ const Value t205036[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t205035, NM(150), SITE(127475), t205036, uint32_t(2)); }); });
(void)({ const Value t205037 = gl_81507; ({ const Value t205038[] = {TX(2290), Value(1.0)}; invoke(t205037, NM(150), SITE(127476), t205038, uint32_t(2)); }); });
(void)({ const Value t205039 = gl_81507; ({ const Value t205040[] = {TX(2289), get(get(get(self, NM(3056), SITE(127477)), NM(190), SITE(127478)), NM(154), SITE(127479)), Value((num(get(get(get(self, NM(3056), SITE(127480)), NM(190), SITE(127481)), NM(86), SITE(127482))) * 6.0))}; invoke(t205039, NM(757), SITE(127483), t205040, uint32_t(3)); }); });
}
}
(void)({ const Value t205041 = gl_81507; ({ const Value t205042[] = {TX(2607), made(SHAPE(1950), {({ Value t205044 = G.NAMED_3589; element(t205044, (equal(kind3_81554, TX(97)) ? ({ const Value t205043 = get(M6_81552, NM(1124), SITE(127484)); truthy(t205043) ? t205043 : get(M6_81552, NM(523), SITE(127485)); }) : get(M6_81552, NM(523), SITE(127486)))); }), ({ Value t205048 = G.NAMED_3589; element(t205048, ({ const Value t205047 = ({ const Value t205046 = ({ const bool t205045 = equal(kind3_81554, TX(97)); !t205045 ? Value(t205045) : get(M6_81552, NM(1124), SITE(127487)); }); truthy(t205046) ? t205046 : get(M6_81552, NM(946), SITE(127488)); }); truthy(t205047) ? t205047 : get(M6_81552, NM(523), SITE(127489)); })); }), Value((truthy(get(M6_81552, NM(1123), SITE(127490))) ? 1.0 : 0.0)), ({ Value t205049 = G.NAMED_3589; element(t205049, get(M6_81552, NM(160), SITE(127491))); }), listed({element(dash_81555, 0.0), element(dash_81555, 1.0), element(dash_81555, 0.0), element(dash_81555, 1.0)}), ({ const Value t205050 = get(here3_81539, NM(463), SITE(127492)); truthy(t205050) ? t205050 : Value(0.0); }), Value((num(get(K_81537, NM(300), SITE(127493))) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t205041, NM(568), SITE(127494), t205042, uint32_t(2)); }); });
for (Walk t205051(({ Arr* t205052 = array(2); spread(t205052, near11_81560); spread(t205052, wide3_81561); Value{t205052}; })); t205051.next();) { Value q2_81597 = t205051.now();
{
(void)({ const Value t205053 = gl_81507; ({ const Value t205054[] = {TX(2292), f13806(q2_81597, ex_81530, ey_81531, ez_81532)}; invoke(t205053, NM(150), SITE(127495), t205054, uint32_t(2)); }); });
(void)({ const Value t205055 = gl_81507; ({ const Value t205056[] = {TX(2290), get(q2_81597, NM(1693), SITE(127496))}; invoke(t205055, NM(150), SITE(127497), t205056, uint32_t(2)); }); });
if (truthy(get(q2_81597, NM(385), SITE(127498)))) {
(void)({ const Value t205057 = gl_81507; ({ const Value t205058[] = {get(q2_81597, NM(385), SITE(127499))}; invoke(t205057, NM(271), SITE(127500), t205058, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205059 = g_81508; ({ const Value t205060[] = {get(g_81508, NM(1675), SITE(127501))}; invoke(t205059, NM(1676), SITE(127502), t205060, uint32_t(1)); }); });
{
double cover3_81598 = (1.0 - (0.9 * num(({ const Value t205061[] = {Value(((num(get(K_81537, NM(300), SITE(127503))) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t205061, uint32_t(1)); }))));
if ((cover3_81598 > 0.1)) {
{
(void)({ const Value t205062 = g_81508; ({ const Value t205063[] = {get(g_81508, NM(3089), SITE(127504)), get(g_81508, NM(3090), SITE(127505)), get(g_81508, NM(2991), SITE(127506)), get(g_81508, NM(2989), SITE(127507))}; invoke(t205062, NM(2992), SITE(127508), t205063, uint32_t(4)); }); });
(void)({ const Value t205064 = g_81508; ({ const Value t205065[] = {Value(false)}; invoke(t205064, NM(1677), SITE(127509), t205065, uint32_t(1)); }); });
(void)({ const Value t205066 = g_81508; ({ const Value t205067[] = {get(g_81508, NM(3091), SITE(127510))}; invoke(t205066, NM(1676), SITE(127511), t205067, uint32_t(1)); }); });
(void)({ const Value t205068 = g_81508; ({ const Value t205069[] = {Value((-1.0)), Value((-2.0))}; invoke(t205068, NM(3092), SITE(127512), t205069, uint32_t(2)); }); });
double run9_81599 = (num(({ const Value t205070 = get(st4_81503, NM(141), SITE(127513)); truthy(t205070) ? t205070 : Value(0.0); })) * 0.01);
(void)({ const Value t205071 = gl_81507; ({ const Value t205072[] = {TX(7992), made(SHAPE(1951), {listed({Value((1.0 / (num(f3_81535) * num(dpr2_81542)))), Value((std::sin(num(get(me_81520, NM(100), SITE(127514)))) * run9_81599)), Value(((-std::cos(num(get(me_81520, NM(100), SITE(127515))))) * run9_81599)), Value((3.912 / Jmax(30.0, num(get(here3_81539, NM(157), SITE(127516))))))}), Value(cover3_81598)})}; invoke(t205071, NM(568), SITE(127517), t205072, uint32_t(2)); }); });
for (Walk t205073(near11_81560); t205073.next();) { Value q2_81600 = t205073.now();
if (truthy(({ const Value t205075 = get(q2_81600, NM(2255), SITE(127518)); !truthy(t205075) ? t205075 : Value(({ Value t205074 = get(q2_81600, NM(81), SITE(127519)); less(t205074, add(s2_81506, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t205076 = gl_81507; ({ const Value t205077[] = {TX(2292), f13806(q2_81600, ex_81530, ey_81531, ez_81532)}; invoke(t205076, NM(150), SITE(127520), t205077, uint32_t(2)); }); });
(void)({ const Value t205078 = gl_81507; ({ const Value t205079[] = {get(q2_81600, NM(2255), SITE(127521))}; invoke(t205078, NM(271), SITE(127522), t205079, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205080 = g_81508; ({ const Value t205081[] = {get(g_81508, NM(3091), SITE(127523))}; invoke(t205080, NM(2978), SITE(127524), t205081, uint32_t(1)); }); });
(void)({ const Value t205082 = g_81508; ({ const Value t205083[] = {Value(true)}; invoke(t205082, NM(1677), SITE(127525), t205083, uint32_t(1)); }); });
(void)({ const Value t205084 = g_81508; ({ const Value t205085[] = {get(g_81508, NM(2989), SITE(127526)), get(g_81508, NM(2990), SITE(127527))}; invoke(t205084, NM(3031), SITE(127528), t205085, uint32_t(2)); }); });
}
}
}
if (truthy(get(W6_81510, NM(63), SITE(127529)))) {
{
(void)f3791(self, st4_81503);
(void)f3796(self, st4_81503);
}
}
for (Walk t205086(({ const Value t205088 = get(st4_81503, NM(3094), SITE(127530)); truthy(t205088) ? t205088 : Value(array()); })); t205086.next();) { const Value t205087 = listOf(t205086.now()); Value w2_81601 = element(t205087, 0.0); Value q2_81602 = element(t205087, 1.0);
(void)({ const Value t205089 = w2_81601; ({ const Value t205090[] = {self, q2_81602, L2_81538, Value((((num(s2_81506) - num(get(q2_81602, NM(6), SITE(127531)))) - num(back4_81518)) - 3.0))}; invoke(t205089, NM(980), SITE(127532), t205090, uint32_t(4)); }); });
}
(void)({ const Value t205091 = self; ({ const Value t205092[] = {near11_81560, (truthy(inside9_81558) ? Value(array()) : ({ const Value t205095 = ({ Arr* t205093 = array(1); spread(t205093, ({ const Value t205094 = get(sc_81540, NM(305), SITE(127533)); invoke(t205094, NM(1114), SITE(127534), nullptr, uint32_t(0)); })); Value{t205093}; }); ({ const Value t205096[] = {Value(function(w13813, "", 1, {s2_81506}, 2))}; invoke(t205095, NM(4), SITE(127535), t205096, uint32_t(1)); }); })), K_81537, L2_81538, lit6_81541, O2_81559, Value((G.SEE2_3102 * 0.98)), ({ const Value t205098 = ({ const Value t205097 = inside9_81558; truthy(t205097) ? t205097 : get(self, NM(291), SITE(127536)); }); truthy(t205098) ? t205098 : get(here3_81539, NM(209), SITE(127537)); })}; invoke(t205091, NM(944), SITE(127538), t205092, uint32_t(8)); }); });
if (truthy(get(st4_81503, NM(757), SITE(127539)))) {
(void)({ const Value t205099 = self; ({ const Value t205100[] = {TX(12652), Value(function(w13814, "", 0, {K_81537, L2_81538, self}, 2))}; invoke(t205099, NM(265), SITE(127540), t205100, uint32_t(2)); }); });
}
for (Walk t205101(({ const Value t205103 = get(st4_81503, NM(3094), SITE(127541)); truthy(t205103) ? t205103 : Value(array()); })); t205101.next();) { const Value t205102 = listOf(t205101.now()); Value w2_81604 = element(t205102, 0.0); Value q2_81605 = element(t205102, 1.0);
(void)({ const Value t205104 = w2_81604; ({ const Value t205105[] = {self, q2_81605}; invoke(t205104, NM(2654), SITE(127542), t205105, uint32_t(2)); }); });
}
(void)({ const Value t205106 = g_81508; ({ const Value t205107[] = {get(g_81508, NM(1675), SITE(127543))}; invoke(t205106, NM(1676), SITE(127544), t205107, uint32_t(1)); }); });
(void)({ const Value t205108 = Value(array()); set(self, NM(436), t205108, SITE(127545)); t205108; });
{
Value on13_81606 = ({ const Value t205109[] = {get(L2_81538, NM(179), SITE(127546)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205109, uint32_t(3)); });
if (less(on13_81606, Value(0.02), 1)) {
{
for (Walk t205110(near11_81560); t205110.next();) { Value q2_81607 = t205110.now();
if (((num(get(q2_81607, NM(81), SITE(127547))) - num(s2_81506)) < 260.0)) {
{
for (Walk t205111(get(q2_81607, NM(218), SITE(127548))); t205111.next();) { Value l_81608 = t205111.now();
if (truthy(get(l_81608, NM(1629), SITE(127549)))) {
(void)({ const Value t205112 = get(self, NM(436), SITE(127550)); ({ const Value t205113[] = {listed({Value((num(({ Value t205114 = element(get(l_81608, NM(571), SITE(127551)), 0.0); add(t205114, get(q2_81607, NM(0), SITE(127552))); })) - num(ex_81530))), Value((num(({ Value t205115 = element(get(l_81608, NM(571), SITE(127553)), 1.0); add(t205115, get(q2_81607, NM(33), SITE(127554))); })) - num(ey_81531))), Value((num(({ Value t205116 = element(get(l_81608, NM(571), SITE(127555)), 2.0); add(t205116, get(q2_81607, NM(74), SITE(127556))); })) - num(ez_81532))), Value((num(on13_81606) * Jmin(1.0, (num(get(l_81608, NM(100), SITE(127557))) / 0.7)))), get(l_81608, NM(99), SITE(127558))})}; invoke(t205112, NM(5), SITE(127559), t205113, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
if (truthy(get(st4_81503, NM(1003), SITE(127560)))) {
{
Value q2_81609 = ({ const Value t205117 = T4_81509; ({ const Value t205118[] = {s2_81506, Value(object())}; invoke(t205117, NM(6), SITE(127561), t205118, uint32_t(2)); }); });
(void)({ const Value t205119 = self; ({ const Value t205120[] = {get(get(st4_81503, NM(1003), SITE(127562)), NM(1724), SITE(127563)), listed({({ Value t205121 = get(q2_81609, NM(0), SITE(127564)); add(t205121, Value((std::cos(num(get(q2_81609, NM(100), SITE(127565)))) * num(side7_81519)))); }), get(q2_81609, NM(33), SITE(127566)), ({ Value t205122 = get(q2_81609, NM(74), SITE(127567)); add(t205122, Value((std::sin(num(get(q2_81609, NM(100), SITE(127568)))) * num(side7_81519)))); })}), ({ Value t205124 = get(q2_81609, NM(100), SITE(127569)); add(t205124, ({ const Value t205123 = get(get(st4_81503, NM(1003), SITE(127570)), NM(100), SITE(127571)); truthy(t205123) ? t205123 : Value(0.0); })); }), Value(std::atan(gr_81524)), Value(0.0), listed({get(K_81537, NM(1134), SITE(127572)), ({ const Value t205125 = get(get(st4_81503, NM(1003), SITE(127573)), NM(510), SITE(127574)); truthy(t205125) ? t205125 : Value(0.0); }), get(K_81537, NM(1134), SITE(127575))}), K_81537, L2_81538}; invoke(t205119, NM(31), SITE(127576), t205120, uint32_t(8)); }); });
}
}
(void)({ const Value t205126 = gl_81507; ({ const Value t205127[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t205126, NM(568), SITE(127577), t205127, uint32_t(2)); }); });

bool glowing_81565 = less(get(L2_81538, NM(179), SITE(127578)), Value(0.03), 1);
if (!truthy(inside9_81558)) {
{
(void)f13817(Value(function(w13818, "", 1, {gl_81507, sc_81540, s2_81506, eye3_81528, lit6_81541, self}, 2)), glowing_81565, g_81508);
(void)({ const Value t205128 = gl_81507; ({ const Value t205129[] = {TX(490), listed({Value(0.0), Value(0.0)})}; invoke(t205128, NM(150), SITE(127579), t205129, uint32_t(2)); }); });
}
}
(void)({ const Value t205130 = gl_81507; ({ const Value t205131[] = {TX(12612), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205130, NM(150), SITE(127580), t205131, uint32_t(2)); }); });
(void)({ const Value t205132 = gl_81507; ({ const Value t205133[] = {TX(12613), listed({Value(1.0), Value(0.0), Value((G.TREES3_3106 * 0.96)), Value(0.0)})}; invoke(t205132, NM(150), SITE(127581), t205133, uint32_t(2)); }); });
if (truthy(get(sc_81540, NM(2352), SITE(127582)))) {
{
(void)({ const Value t205134 = gl_81507; ({ const Value t205135[] = {({ const Value t205136 = get(sc_81540, NM(1283), SITE(127583)); ({ const Value t205137[] = {get(sc_81540, NM(2352), SITE(127584))}; invoke(t205136, NM(147), SITE(127585), t205137, uint32_t(1)); }); })}; invoke(t205134, NM(887), SITE(127586), t205135, uint32_t(1)); }); });
for (Walk t205138(wood4_81563); t205138.next();) { Value q2_81620 = t205138.now();
{
(void)({ const Value t205139 = g_81508; ({ const Value t205140[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_81620, NM(81), SITE(127587))) - num(s2_81506)) < 160.0))}; invoke(t205139, NM(3095), SITE(127588), t205140, uint32_t(4)); }); });
(void)({ const Value t205141 = gl_81507; ({ const Value t205142[] = {TX(2292), f13806(q2_81620, ex_81530, ey_81531, ez_81532)}; invoke(t205141, NM(150), SITE(127589), t205142, uint32_t(2)); }); });
(void)({ const Value t205143 = gl_81507; ({ const Value t205144[] = {get(q2_81620, NM(859), SITE(127590))}; invoke(t205143, NM(271), SITE(127591), t205144, uint32_t(1)); }); });
}
}
(void)({ const Value t205145 = g_81508; ({ const Value t205146[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205145, NM(3095), SITE(127592), t205146, uint32_t(4)); }); });
}
}
(void)({ Value t205148; t205148 = ({ const Value t205149 = get(self, NM(291), SITE(127593)); if (t205149.none()) goto L205147; ({ const Value t205150[] = {near11_81560, wide3_81561, O2_81559}; invoke(t205149, NM(305), SITE(127594), t205150, uint32_t(3)); }); }); L205147: t205148; });
if (truthy(get(self, NM(291), SITE(127595)))) {
{
(void)({ const Value t205151 = gl_81507; ({ const Value t205152[] = {TX(2248)}; invoke(t205151, NM(568), SITE(127596), t205152, uint32_t(1)); }); });
(void)({ const Value t205153 = gl_81507; ({ const Value t205154[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205153, NM(150), SITE(127597), t205154, uint32_t(2)); }); });
}
}
(void)f13817(Value(function(w13821, "", 1, {gl_81507, near11_81560, s2_81506, O2_81559, lit6_81541, ex_81530, ey_81531, ez_81532}, 2)), glowing_81565, g_81508);
(void)({ const Value t205155 = gl_81507; ({ const Value t205156[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205155, NM(150), SITE(127598), t205156, uint32_t(2)); }); });
(void)({ Value t205158; t205158 = ({ const Value t205159 = get(self, NM(291), SITE(127599)); if (t205159.none()) goto L205157; ({ const Value t205160[] = {near11_81560, wide3_81561, O2_81559}; invoke(t205159, NM(3096), SITE(127600), t205160, uint32_t(3)); }); }); L205157: t205158; });
(void)({ const Value t205161 = gl_81507; ({ const Value t205162[] = {TX(2248)}; invoke(t205161, NM(568), SITE(127601), t205162, uint32_t(1)); }); });
if (truthy(({ const Value t205163 = get(st4_81503, NM(757), SITE(127602)); !truthy(t205163) ? t205163 : Value(!truthy(get(W6_81510, NM(63), SITE(127603)))); }))) {
{
(void)({ const Value t205164 = gl_81507; ({ const Value t205165[] = {TX(12612), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205164, NM(150), SITE(127604), t205165, uint32_t(2)); }); });
Value yard3_81626 = ({ const Value t205168 = ({ const Value t205166 = self; ({ const Value t205167[] = {TX(2669), Value(function(w13823, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205166, NM(265), SITE(127605), t205167, uint32_t(2)); }); }); truthy(t205168) ? t205168 : Value(array()); }); Value alive2_81627 = ({ const Value t205171 = ({ const Value t205169 = self; ({ const Value t205170[] = {TX(3794), Value(function(w13824, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205169, NM(265), SITE(127606), t205170, uint32_t(2)); }); }); truthy(t205171) ? t205171 : Value(array()); });
(void)({ const Value t205172 = self; ({ const Value t205173[] = {TX(1714), Value(function(w13825, "", 0, {K_81537, s2_81506, yard3_81626, alive2_81627, self}, 2))}; invoke(t205172, NM(265), SITE(127607), t205173, uint32_t(2)); }); });
(void)({ const Value t205174 = self; ({ const Value t205175[] = {TX(1671), Value(function(w13826, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205174, NM(265), SITE(127608), t205175, uint32_t(2)); }); });
}
}
Value fwd_81567 = listed({Value(std::sin(num(get(me_81520, NM(100), SITE(127609))))), Value(0.0), Value((-std::cos(num(get(me_81520, NM(100), SITE(127610))))))}); Value rgt_81568 = listed({Value(std::cos(num(get(me_81520, NM(100), SITE(127611))))), Value(0.0), Value(std::sin(num(get(me_81520, NM(100), SITE(127612)))))}); double gust2_81569 = (truthy(get(here3_81539, NM(427), SITE(127614))) ? 0.0 : (truthy(get(here3_81539, NM(209), SITE(127613))) ? 0.5 : 1.0)); Value wind_81570 = ({ const Value t205176 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t205177[] = {Value(function(w13827, "", 1, {Value(gust2_81569), here3_81539, fwd_81567, rgt_81568}, 2))}; invoke(t205176, NM(41), SITE(127615), t205177, uint32_t(1)); }); }); Value v_81571 = ({ const Value t205178 = get(st4_81503, NM(141), SITE(127616)); truthy(t205178) ? t205178 : Value(0.0); });
(void)({ const Value t205179 = gl_81507; ({ const Value t205180[] = {TX(1568), made(SHAPE(1952), {Value(0.0), Value(150.0), ({ const Value t205181 = wind_81570; ({ const Value t205182[] = {Value(function(w13828, "", 1, {}, 2))}; invoke(t205181, NM(41), SITE(127617), t205182, uint32_t(1)); }); })})}; invoke(t205179, NM(568), SITE(127618), t205180, uint32_t(2)); }); });
for (Walk t205183(near11_81560); t205183.next();) { Value q2_81630 = t205183.now();
if (truthy(({ const Value t205185 = get(q2_81630, NM(802), SITE(127619)); !truthy(t205185) ? t205185 : Value(({ Value t205184 = get(q2_81630, NM(81), SITE(127620)); less(t205184, add(s2_81506, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t205186 = gl_81507; ({ const Value t205187[] = {get(q2_81630, NM(3017), SITE(127621))}; invoke(t205186, NM(887), SITE(127622), t205187, uint32_t(1)); }); });
(void)({ const Value t205188 = gl_81507; ({ const Value t205189[] = {TX(2292), f13806(q2_81630, ex_81530, ey_81531, ez_81532)}; invoke(t205188, NM(150), SITE(127623), t205189, uint32_t(2)); }); });
(void)({ const Value t205190 = gl_81507; ({ const Value t205191[] = {get(q2_81630, NM(802), SITE(127624))}; invoke(t205190, NM(271), SITE(127625), t205191, uint32_t(1)); }); });
}
}
}
if (truthy(get(W6_81510, NM(63), SITE(127626)))) {
{
(void)({ const Value t205192 = gl_81507; ({ const Value t205193[] = {TX(2282), made(SHAPE(1953), {Value(0.0), ({ const Value t205197 = ({ Value t205195; t205195 = ({ const Value t205196 = get(st4_81503, NM(63), SITE(127627)); if (t205196.none()) goto L205194; get(t205196, NM(2149), SITE(127628)); }); L205194: t205195; }); !t205197.none() ? t205197 : Value(0.2); })})}; invoke(t205192, NM(568), SITE(127629), t205193, uint32_t(2)); }); });
for (Walk t205198(near11_81560); t205198.next();) { Value q2_81631 = t205198.now();
if (truthy(({ const Value t205199 = get(q2_81631, NM(1670), SITE(127630)); !truthy(t205199) ? t205199 : get(q2_81631, NM(3018), SITE(127631)); }))) {
{
(void)({ const Value t205200 = gl_81507; ({ const Value t205201[] = {get(q2_81631, NM(3018), SITE(127632))}; invoke(t205200, NM(887), SITE(127633), t205201, uint32_t(1)); }); });
(void)({ const Value t205202 = gl_81507; ({ const Value t205203[] = {TX(2292), f13806(q2_81631, ex_81530, ey_81531, ez_81532)}; invoke(t205202, NM(150), SITE(127634), t205203, uint32_t(2)); }); });
(void)({ const Value t205204 = gl_81507; ({ const Value t205205[] = {get(q2_81631, NM(1670), SITE(127635))}; invoke(t205204, NM(271), SITE(127636), t205205, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t205206 = get(st4_81503, NM(757), SITE(127637)); !truthy(t205206) ? t205206 : Value(!truthy(get(st4_81503, NM(474), SITE(127638)))); }))) {
(void)({ const Value t205207 = self; ({ const Value t205208[] = {K_81537, L2_81538, st4_81503, s2_81506, side7_81519, wind_81570, time_81511}; invoke(t205207, NM(3097), SITE(127639), t205208, uint32_t(7)); }); });
}
double px3_81572 = (1.0 / (num(f3_81535) * num(dpr2_81542)));
(void)({ const Value t205209 = get(self, NM(1819), SITE(127640)); ({ const Value t205210[] = {self, K_81537, L2_81538, made(SHAPE(1954), {eye3_81528, listed({Value((num(element(fwd_81567, 0.0)) * num(v_81571))), Value((num(v_81571) * gr_81524)), Value((num(element(fwd_81567, 2.0)) * num(v_81571)))}), wind_81570, dt_81512, Value(px3_81572), get(self, NM(2227), SITE(127641)), Value((num(add(get(me_81520, NM(33), SITE(127642)), Value(0.02))) - num(ey_81531))), Value(gr_81524)})}; invoke(t205209, NM(271), SITE(127643), t205210, uint32_t(4)); }); });
(void)({ const Value t205211 = g_81508; ({ const Value t205212[] = {get(g_81508, NM(3028), SITE(127644))}; invoke(t205211, NM(2978), SITE(127645), t205212, uint32_t(1)); }); });
(void)({ const double t205213 = 0.0; set(self, NM(3069), Value(t205213), SITE(127646)); t205213; });
(void)({ const bool t205214 = !in__81516; set(self, NM(3066), Value(t205214), SITE(127647)); t205214; });
{
double k_81632 = (truthy(get(st4_81503, NM(757), SITE(127649))) ? ({ double t205216 = (0.17 * num(({ const Value t205215[] = {v_81571, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t205215, uint32_t(3)); }))); (t205216 * num(get(L2_81538, NM(179), SITE(127648)))); }) : 0.0);
(void)({ const double t205217 = k_81632; set(self, NM(356), Value(t205217), SITE(127650)); t205217; });
(void)({ const Value t205218 = ((k_81632 > 0.004) ? listed({Value(((num(element(fwd_81567, 0.0)) * num(v_81571)) * k_81632)), Value(((num(v_81571) * gr_81524) * k_81632)), Value(((num(element(fwd_81567, 2.0)) * num(v_81571)) * k_81632))}) : null); set(self, NM(792), t205218, SITE(127651)); t205218; });
}
(void)({ const Value t205219 = self; ({ const Value t205220[] = {near11_81560, K_81537, L2_81538, s2_81506, time_81511}; invoke(t205219, NM(26), SITE(127652), t205220, uint32_t(5)); }); });
(void)({ Value t205222; t205222 = ({ const Value t205223 = get(self, NM(291), SITE(127653)); if (t205223.none()) goto L205221; invoke(t205223, NM(1437), SITE(127654), nullptr, uint32_t(0)); }); L205221: t205222; });
if (truthy(get(W6_81510, NM(63), SITE(127655)))) {
(void)f3798(self, st4_81503);
}
for (Walk t205224(({ const Value t205226 = get(st4_81503, NM(3094), SITE(127656)); truthy(t205226) ? t205226 : Value(array()); })); t205224.next();) { const Value t205225 = listOf(t205224.now()); Value w2_81633 = element(t205225, 0.0); Value q2_81634 = element(t205225, 1.0);
(void)({ const Value t205227 = w2_81633; ({ const Value t205228[] = {self, q2_81634}; invoke(t205227, NM(3098), SITE(127657), t205228, uint32_t(2)); }); });
}
for (Walk t205229(({ const Value t205231 = get(get(self, NM(3056), SITE(127658)), NM(218), SITE(127659)); truthy(t205231) ? t205231 : Value(array()); })); t205229.next();) { const Value t205230 = listOf(t205229.now()); Value p_81635 = element(t205230, 0.0); Value c3_81636 = element(t205230, 1.0); Value a2_81637 = element(t205230, 2.0);
(void)({ const Value t205232 = self; ({ const Value t205233[] = {({ const Value t205234 = p_81635; ({ const Value t205235[] = {Value(function(w13829, "", 2, {self}, 2))}; invoke(t205234, NM(41), SITE(127660), t205235, uint32_t(1)); }); }), Value((1.1 + (({ Value t205236 = element(p_81635, 0.0); Jhypot(num(t205236), num(element(p_81635, 2.0))); }) * 0.006))), c3_81636, Value((num(a2_81637) * num(get(get(self, NM(3056), SITE(127661)), NM(179), SITE(127662)))))}; invoke(t205232, NM(794), SITE(127663), t205233, uint32_t(4)); }); });
}
if (truthy(get(st4_81503, NM(757), SITE(127664)))) {
(void)({ const Value t205237 = get(self, NM(947), SITE(127665)); ({ const Value t205238[] = {self, K_81537, L2_81538, time_81511}; invoke(t205237, NM(280), SITE(127666), t205238, uint32_t(4)); }); });
}
(void)({ const Value t205239 = g_81508; ({ const Value t205240[] = {Value(false)}; invoke(t205239, NM(1677), SITE(127667), t205240, uint32_t(1)); }); });
(void)({ const Value t205241 = g_81508; ({ const Value t205242[] = {get(g_81508, NM(2989), SITE(127668)), get(g_81508, NM(3030), SITE(127669))}; invoke(t205241, NM(3031), SITE(127670), t205242, uint32_t(2)); }); });
(void)({ const Value t205243 = gl_81507; ({ const Value t205244[] = {TX(12611)}; invoke(t205243, NM(568), SITE(127671), t205244, uint32_t(1)); }); });
(void)({ const Value t205245 = g_81508; ({ const Value t205246[] = {element(get(get(get(get(gl_81507, NM(571), SITE(127672)), NM(280), SITE(127673)), NM(818), SITE(127674)), NM(6), SITE(127675)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205245, NM(1678), SITE(127676), t205246, uint32_t(4)); }); });
(void)({ const Value t205247 = gl_81507; ({ const Value t205248[] = {TX(12611), get(self, NM(3067), SITE(127677)), get(self, NM(3069), SITE(127678))}; invoke(t205247, NM(757), SITE(127679), t205248, uint32_t(3)); }); });
(void)({ const Value t205249 = g_81508; ({ const Value t205250[] = {Value(true)}; invoke(t205249, NM(1677), SITE(127680), t205250, uint32_t(1)); }); });
(void)({ const Value t205251 = g_81508; ({ const Value t205252[] = {get(g_81508, NM(2989), SITE(127681)), get(g_81508, NM(2990), SITE(127682))}; invoke(t205251, NM(3031), SITE(127683), t205252, uint32_t(2)); }); });
(void)({ const Value t205253 = self; ({ const Value t205254[] = {gl_81507, g_81508, made(SHAPE(1955), {v_81571, f3_81535, w_81504, h4_81505, Value(yh_81549), Value(gr_81524), up6_81523, Value((num(get(me_81520, NM(100), SITE(127684))) - num(yaw_81536))), ({ const Value t205256 = ({ const bool t205255 = !cock_81514; !t205255 ? Value(t205255) : get(st4_81503, NM(757), SITE(127685)); }); !truthy(t205256) ? t205256 : get(get(self, NM(947), SITE(127686)), NM(815), SITE(127687)); }), ({ const bool t205257 = hood_81515; !t205257 ? Value(t205257) : hd_81517; }), K_81537, L2_81538})}; invoke(t205253, NM(304), SITE(127688), t205254, uint32_t(3)); }); });
if (truthy(get(W6_81510, NM(63), SITE(127689)))) {
{
(void)f3801(self, st4_81503, lit6_81541);
if (!in__81516) {
(void)f3804(self, st4_81503, lit6_81541);
}
}
}
for (Walk t205258(({ const Value t205260 = get(st4_81503, NM(3094), SITE(127690)); truthy(t205260) ? t205260 : Value(array()); })); t205258.next();) { const Value t205259 = listOf(t205258.now()); Value w2_81640 = element(t205259, 0.0); Value q2_81641 = element(t205259, 1.0);
{
(void)({ const Value t205261 = w2_81640; ({ const Value t205262[] = {self, q2_81641, time_81511, Value(in__81516)}; invoke(t205261, NM(773), SITE(127691), t205262, uint32_t(4)); }); });
if (!cock_81514) {
(void)({ const Value t205263 = w2_81640; ({ const Value t205264[] = {self, q2_81641, lit6_81541}; invoke(t205263, NM(538), SITE(127692), t205264, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205265 = g_81508; ({ const Value t205266[] = {null}; invoke(t205265, NM(2980), SITE(127693), t205266, uint32_t(1)); }); });
(void)({ Value t205268; t205268 = ({ const Value t205269 = g_81508; const Value t205270 = get(t205269, NM(3099), SITE(127694)); if (t205270.none()) goto L205267; ({ const Value t205271[] = {get(g_81508, NM(2973), SITE(127695)), listed({get(g_81508, NM(3100), SITE(127696)), get(g_81508, NM(3101), SITE(127697))})}; call(t205270, t205269, t205271, uint32_t(2)); }); }); L205267: t205268; });
(void)({ Value t205274 = get(self, NM(596), SITE(127700)); ({ const Value t205273 = add(({ const Value t205272 = get(get(self, NM(596), SITE(127698)), NM(951), SITE(127699)); truthy(t205272) ? t205272 : Value(0.0); }), Value(1.0)); set(t205274, NM(951), t205273, SITE(127701)); t205273; }); });
if (truthy(({ const Value t205275 = get(st4_81503, NM(240), SITE(127702)); truthy(t205275) ? t205275 : Value(less(get(st4_81503, NM(570), SITE(127703)), Value(0.001), 2)); }))) {
(void)({ const Value t205276 = g_81508; invoke(t205276, NM(2336), SITE(127704), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t205277 = c2_81501; invoke(t205277, NM(54), SITE(127705), nullptr, uint32_t(0)); });
if (({ Value t205278 = get(st4_81503, NM(570), SITE(127706)); !equal(t205278, ({ 0.0; undefined; })); })) {
(void)({ const Value t205279 = get(st4_81503, NM(570), SITE(127707)); set(c2_81501, NM(151), t205279, SITE(127708)); t205279; });
}
(void)({ const bool t205280 = true; set(c2_81501, NM(1161), Value(t205280), SITE(127709)); t205280; });
if (truthy(get(self, NM(37), SITE(127710)))) {
{
(void)({ const Value t205281 = c2_81501; ({ const Value t205282[] = {add(Value((2.0 * num(get(box10_81502, NM(0), SITE(127711))))), w_81504), Value(0.0)}; invoke(t205281, NM(153), SITE(127712), t205282, uint32_t(2)); }); });
(void)({ const Value t205283 = c2_81501; ({ const Value t205284[] = {Value((-1.0)), Value(1.0)}; invoke(t205283, NM(128), SITE(127713), t205284, uint32_t(2)); }); });
}
}
(void)({ const Value t205285 = c2_81501; ({ const Value t205286[] = {get(self, NM(596), SITE(127714)), get(box10_81502, NM(0), SITE(127715)), get(box10_81502, NM(33), SITE(127716)), w_81504, h4_81505}; invoke(t205285, NM(152), SITE(127717), t205286, uint32_t(5)); }); });
(void)({ const Value t205287 = c2_81501; invoke(t205287, NM(61), SITE(127718), nullptr, uint32_t(0)); });
}
}
Value mixc12_81573 = get(K_81537, NM(189), SITE(127719));
return made(SHAPE(1956), {here3_81539, get(K_81537, NM(300), SITE(127720)), Value((num(w_81504) / 2.0)), Value((num(h4_81505) * 0.8)), Value((num(f3_81535) / num(back4_81518))), Value(false), null, L2_81538, Value(({ Value t205288 = get(K_81537, NM(1134), SITE(127721)); Jmax(num(t205288), num(get(K_81537, NM(1338), SITE(127722)))); })), get(K_81537, NM(1337), SITE(127723)), Value(function(w13830, "tone", 1, {}, 2)), TX(281), f3_81535, Value(yh_81549), Value(hy2_81534), get(gl_81507, NM(2340), SITE(127724)), mixc12_81573});
}
// function 122466
Value w13834(const Call& c) { Globals& G = *now_; (void)c;   const Value i_81659 = c.fn->held_()[0];  Value v_81660 = c[0]; Value k_81661 = c[1]; 
return ({ const Value t205437[] = {Value((num(v_81660) / Jmax(0.04, num(element(get(i_81659, NM(180), SITE(127854)), k_81661))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205437, uint32_t(3)); });
}
// P14 122586
Value f13842(Value p_81733, Value O2_81730) { 
return listed({({ Value t205654 = element(p_81733, 0.0); add(t205654, element(O2_81730, 0.0)); }), ({ Value t205655 = element(p_81733, 1.0); add(t205655, element(O2_81730, 1.0)); }), ({ Value t205656 = element(p_81733, 2.0); add(t205656, element(O2_81730, 2.0)); })});
}
// function 122594
Value w13843(const Call& c) { (void)c;   const Value l_81734 = c.fn->held_()[0]; const Value S37_81736 = c.fn->held_()[1]; const Value T4_81728 = c.fn->held_()[2]; const Value q2_81729 = c.fn->held_()[3];   
double d_81739 = Jmax(0.0, Jmin(100.0, ({ double t205659 = ({ Value t205657 = element(get(l_81734, NM(1629), SITE(128080)), 0.0); (num(t205657) * std::sin(num(get(S37_81736, NM(100), SITE(128081))))); }); (t205659 - ({ Value t205658 = element(get(l_81734, NM(1629), SITE(128082)), 2.0); (num(t205658) * std::cos(num(get(S37_81736, NM(100), SITE(128083))))); })); }))); Value e_81740 = ({ const Value t205660 = T4_81728; ({ const Value t205661[] = {add(get(q2_81729, NM(81), SITE(128084)), Value(d_81739)), Value(object())}; invoke(t205660, NM(6), SITE(128085), t205661, uint32_t(2)); }); }); double n3_81741 = (({ Value t205666 = get(({ const Value t205662 = T4_81728; ({ const Value t205663[] = {add(add(get(q2_81729, NM(81), SITE(128086)), Value(d_81739)), Value(6.0)), Value(object())}; invoke(t205662, NM(6), SITE(128087), t205663, uint32_t(2)); }); }), NM(33), SITE(128088)); (num(t205666) - num(get(({ const Value t205664 = T4_81728; ({ const Value t205665[] = {Value((num(add(get(q2_81729, NM(81), SITE(128089)), Value(d_81739))) - 6.0)), Value(object())}; invoke(t205664, NM(6), SITE(128090), t205665, uint32_t(2)); }); }), NM(33), SITE(128091)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_81740, NM(100), SITE(128092)))) * n3_81741)), Value(((-std::cos(num(get(e_81740, NM(100), SITE(128093))))) * n3_81741))});
}
// pump 122787
Value w13877(const Call& c) { (void)c;     Value p_81886 = c[0]; Value x_81887 = c[1]; Value y_81888 = c[2]; Value h4_81889 = c[3]; Value c2_81890 = c[4]; Value w_81891 = c[5]; 
double q2_81892 = (num(h4_81889) / 2.0);
(void)({ const Value t205936 = p_81886; ({ const Value t205937[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.62))), add(y_81888, Value(q2_81892)), add(x_81887, Value((q2_81892 * 0.3))), add(y_81888, Value(q2_81892))}; invoke(t205936, NM(195), SITE(128338), t205937, uint32_t(6)); }); });
(void)({ const Value t205938 = get(p_81886, NM(0), SITE(128339)); ({ const Value t205939[] = {Value((num(x_81887) - (q2_81892 * 0.5))), Value((num(y_81888) - q2_81892)), Value((q2_81892 * 0.68)), Value((q2_81892 * 2.0))}; invoke(t205938, NM(332), SITE(128340), t205939, uint32_t(4)); }); });
(void)({ const Value t205940 = p_81886; ({ const Value t205941[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.5))), Value((num(y_81888) - (q2_81892 * 0.2))), add(x_81887, Value((q2_81892 * 0.18))), Value((num(y_81888) - (q2_81892 * 0.2)))}; invoke(t205940, NM(195), SITE(128341), t205941, uint32_t(6)); }); });
(void)({ const Value t205942 = p_81886; ({ const Value t205943[] = {c2_81890, w_81891, add(x_81887, Value((q2_81892 * 0.18))), Value((num(y_81888) - (q2_81892 * 0.1))), add(x_81887, Value((q2_81892 * 0.5))), y_81888, add(x_81887, Value((q2_81892 * 0.5))), add(y_81888, Value((q2_81892 * 0.6))), add(x_81887, Value((q2_81892 * 0.82))), add(y_81888, Value((q2_81892 * 0.6))), add(x_81887, Value((q2_81892 * 0.82))), Value((num(y_81888) - (q2_81892 * 0.45))), add(x_81887, Value((q2_81892 * 0.45))), Value((num(y_81888) - (q2_81892 * 0.85)))}; invoke(t205942, NM(195), SITE(128342), t205943, uint32_t(14)); }); });
return undefined;
}
// on 123147
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value p_82065 = c[0]; Value v_82066 = c[1]; 
Value I2_82067 = TX(12700);
(void)({ const Value t206216 = p_82065; ({ const Value t206217[] = {TX(190), Value((-7.2)), Value(0.0), Value(1.9), I2_82067}; invoke(t206216, NM(1465), SITE(128563), t206217, uint32_t(5)); }); });
(void)({ const Value t206218[] = {p_82065, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_82066, NM(414), SITE(128564)), I2_82067, TX(12701)}; call(G.bar_3620, undefined, t206218, uint32_t(8)); });
(void)({ const Value t206219 = p_82065; ({ const Value t206220[] = {TX(12662), Value(1.2), Value(0.0), Value(1.9), I2_82067}; invoke(t206219, NM(1465), SITE(128565), t206220, uint32_t(5)); }); });
(void)({ const Value t206221[] = {p_82065, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_82066, NM(1439), SITE(128566))) - 40.0) / 90.0)), (less(get(v_82066, NM(1439), SITE(128567)), Value(116.0), 1) ? TX(12702) : I2_82067), TX(12701)}; call(G.bar_3620, undefined, t206221, uint32_t(8)); });
return undefined;
}
// function 123372
Value w13939(const Call& c) { (void)c;   const Value n3_82172 = c.fn->held_()[0]; const Value glow3_82161 = c.fn->held_()[1];  Value a2_82173 = c[0]; Value i_82174 = c[1]; 
return Value(Jmax(num(a2_82173), ((num(element(n3_82172, i_82174)) * num(glow3_82161)) * 0.92)));
}
// star 126013
Value w14178(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5923;
}
// function 128811
Value w14517(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84261 = c.fn->held_()[0];  Value q2_84264 = c[0]; 
(void)({ Value t212748 = get(self, NM(766), SITE(132810)); ({ const double t212747 = 0.0; put(t212748, add(i_84261, Value(9.0)), Value(t212747)); t212747; }); });
(void)({ const Value t212749 = TX(1389); set(q2_84264, NM(10), t212749, SITE(132811)); t212749; });
return undefined;
}
// function 129814
Value w14570(const Call& c) { (void)c;   const Value T4_84766 = c.fn->held_()[0]; const Value B8_84767 = c.fn->held_()[1];  Value q2_84771 = c[0]; 
return listed({q2_84771, ({ const Value t214352[] = {element(B8_84767, q2_84771)}; call(T4_84766, undefined, t214352, uint32_t(1)); })});
}
// P14 129952
double f14574(Value q2_84804, Value X_84799, Value k_84797) { 
return (num(X_84799) - (num(q2_84804) * num(k_84797)));
}
// over_ 130395
Value w14604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85028 = c[0]; Value L2_85029 = c[1]; 
Value m3_85030 = get(self, NM(191), SITE(135051)); Value C3_85031 = get(self, NM(99), SITE(135052)); double x12_85032 = (num(get(C3_85031, NM(11), SITE(135053))) / 2.0); double hc_85033 = (num(get(C3_85031, NM(155), SITE(135054))) * 0.42); double R22_85034 = (({ double t215201 = Jpow(num(get(C3_85031, NM(11), SITE(135055))), 2.0); (t215201 + Jpow(num(get(C3_85031, NM(155), SITE(135056))), 2.0)); }) / 12.0); Value box10_85035 = listed({listed({Value((-x12_85032)), Value(0.25)}), listed({get(C3_85031, NM(525), SITE(135057)), Value(0.0)}), listed({get(C3_85031, NM(330), SITE(135058)), Value(0.0)}), listed({Value(x12_85032), Value(0.3)}), listed({Value(((-x12_85032) * 0.72)), Value((num(get(C3_85031, NM(155), SITE(135059))) * 0.72))}), listed({Value(((-x12_85032) * 0.25)), get(C3_85031, NM(155), SITE(135060))}), listed({Value((x12_85032 * 0.2)), get(C3_85031, NM(155), SITE(135061))}), listed({Value((x12_85032 * 0.8)), Value((num(get(C3_85031, NM(155), SITE(135062))) * 0.62))})}); double S37_85036 = std::sin(num(get(m3_85030, NM(1656), SITE(135063)))); double K_85037 = std::cos(num(get(m3_85030, NM(1656), SITE(135064))));
double low9_85038 = 1000000000.0; double at11_85039 = 0.0;
for (Walk t215202(box10_85035); t215202.next();) { const Value t215203 = listOf(t215202.now()); Value a2_85043 = element(t215203, 0.0); Value b_85044 = element(t215203, 1.0);
{
double y_85045 = ({ double t215204 = (num(a2_85043) * S37_85036); (t215204 + (num(b_85044) * K_85037)); });
if ((y_85045 < low9_85038)) {
{
(void)(low9_85038 = y_85045);
(void)(at11_85039 = ({ double t215205 = (num(a2_85043) * K_85037); (t215205 - (num(b_85044) * S37_85036)); }));
}
}
}
}
double cx_85040 = ((-hc_85033) * S37_85036); double d_85041 = (cx_85040 - at11_85039); Value was_85042 = get(self, NM(161), SITE(135065));
(void)({ const double t215206 = (-low9_85038); set(self, NM(614), Value(t215206), SITE(135066)); t215206; });
(void)({ const Value t215207 = m3_85030; const Value t215209 = get(t215207, NM(3251), SITE(135067)); const Value t215210 = add(t215209, Value(((((-G.G12_3893) * d_85041) / ((R22_85034 + (d_85041 * d_85041)) + ((hc_85033 * hc_85033) * 0.5))) * num(h4_85028)))); set(t215207, NM(3251), t215210, SITE(135068)); t215210; });
if ((!truthy(get(self, NM(730), SITE(135069))) && less(get(m3_85030, NM(1656), SITE(135070)), Value(1.35), 0))) {
(void)({ const Value t215211 = m3_85030; const Value t215213 = get(t215211, NM(3251), SITE(135071)); const Value t215214 = add(t215213, Value((6.5 * num(h4_85028)))); set(t215211, NM(3251), t215214, SITE(135072)); t215214; });
}
if ((!equal(was_85042, ({ 0.0; undefined; })) && (std::fabs((at11_85039 - num(was_85042))) > 0.5))) {
{
(void)({ const Value t215215 = m3_85030; const Value t215217 = get(t215215, NM(3251), SITE(135073)); const double t215218 = (num(t215217) * 0.52); set(t215215, NM(3251), Value(t215218), SITE(135074)); t215218; });
if (less(get(m3_85030, NM(1656), SITE(135075)), Value(1.2), 1)) {
{
(void)({ const double t215219 = 1.0; set(self, NM(730), Value(t215219), SITE(135076)); t215219; });
{ double i_85046 = 0.0;
for (; (i_85046 < 6.0); (i_85046 = (i_85046 + 1.0))) {
(void)({ const Value t215221 = L2_85029; ({ const Value t215222[] = {Value(5.0), ({ Value t215223 = get(m3_85030, NM(0), SITE(135077)); add(t215223, Value(at11_85039)); }), Value(0.05), Value((num(get(m3_85030, NM(2365), SITE(135078))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t215221, NM(762), SITE(135079), t215222, uint32_t(7)); }); });
} }
{ double i_85047 = 0.0;
for (; (i_85047 < 5.0); (i_85047 = (i_85047 + 1.0))) {
(void)({ const Value t215225 = L2_85029; ({ const Value t215226[] = {((i_85047 < 3.0) ? get(G.BIT_3059, NM(2925), SITE(135080)) : get(G.BIT_3059, NM(228), SITE(135081))), ({ Value t215227 = get(m3_85030, NM(0), SITE(135082)); add(t215227, Value(at11_85039)); }), Value(0.3), Value(({ Value t215229 = get(m3_85030, NM(2365), SITE(135083)); (num(t215229) * (0.4 + (0.5 * num(({ const Value t215228[] = {Value(i_85047)}; call(G.rand_3894, undefined, t215228, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t215230[] = {Value((i_85047 + 3.0))}; call(G.rand_3894, undefined, t215230, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t215231[] = {Value(i_85047)}; call(G.rand_3894, undefined, t215231, uint32_t(1)); }))))), Value(0.04)}; invoke(t215225, NM(2928), SITE(135084), t215226, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t215232 = at11_85039; set(self, NM(161), Value(t215232), SITE(135085)); t215232; });
(void)({ const Value t215233 = m3_85030; const Value t215235 = get(t215233, NM(1656), SITE(135086)); const Value t215236 = add(t215235, Value((num(get(m3_85030, NM(3251), SITE(135087))) * num(h4_85028)))); set(t215233, NM(1656), t215236, SITE(135088)); t215236; });
(void)({ const Value t215237 = m3_85030; const Value t215239 = get(t215237, NM(3251), SITE(135089)); const double t215240 = (num(t215239) * (1.0 - (0.6 * num(h4_85028)))); set(t215237, NM(3251), Value(t215240), SITE(135090)); t215240; });
(void)({ const double t215243 = Jmax(0.0, ({ Value t215242 = get(m3_85030, NM(2365), SITE(135091)); (num(t215242) - (({ double t215241 = (truthy(get(self, NM(730), SITE(135092))) ? 0.42 : 0.05); (t215241 * G.G12_3893); }) * num(h4_85028))); })); set(m3_85030, NM(2365), Value(t215243), SITE(135093)); t215243; });
(void)({ const Value t215244 = m3_85030; const Value t215246 = get(t215244, NM(0), SITE(135094)); const Value t215247 = add(t215246, Value((num(get(m3_85030, NM(2365), SITE(135095))) * num(h4_85028)))); set(t215244, NM(0), t215247, SITE(135096)); t215247; });
return undefined;
}
// remove 131593
Value w14724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85683 = c[0]; 
if (less(lengthOf(get(G.D7_3933, NM(83), SITE(136782)), SITE(136783)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t216928(({ const Value t216929[] = {id_85683}; call(G.keys2_3931, undefined, t216929, uint32_t(1)); })); t216928.next();) { Value k_85684 = t216928.now();
(void)({ const Value t216930 = global(NM(3289), SITE(136784)); ({ const Value t216931[] = {k_85684}; invoke(t216930, NM(3295), SITE(136785), t216931, uint32_t(1)); }); });
}
(void)({ Value t216935 = G.D7_3933; ({ const Value t216934 = ({ const Value t216932 = get(G.D7_3933, NM(83), SITE(136786)); ({ const Value t216933[] = {Value(function(w14725, "", 1, {id_85683}, 2))}; invoke(t216932, NM(4), SITE(136787), t216933, uint32_t(1)); }); }); set(t216935, NM(83), t216934, SITE(136788)); t216934; }); });
if (equal(get(G.D7_3933, NM(907), SITE(136789)), id_85683)) {
(void)({ Value t216937 = G.D7_3933; ({ const Value t216936 = get(element(get(G.D7_3933, NM(83), SITE(136790)), 0.0), NM(1), SITE(136791)); set(t216937, NM(907), t216936, SITE(136792)); t216936; }); });
}
return ({ const Value t216938 = self; invoke(t216938, NM(54), SITE(136793), nullptr, uint32_t(0)); });
}
// function 133281
Value w14939(const Call& c) { (void)c;     Value e_86246 = c[0]; 
return Value((({ double t219363 = ({ Value t219360 = ({ const Value t219356 = e_86246; ({ const Value t219357[] = {TX(13493), TX(177)}; invoke(t219356, NM(6), SITE(139061), t219357, uint32_t(2)); }); }); (num(t219360) * num(({ Value t219359 = get(e_86246, NM(3414), SITE(139062)); add(t219359, Value(({ double t219358 = (0.5 * num(get(e_86246, NM(223), SITE(139063)))); (t219358 * num(get(e_86246, NM(3416), SITE(139064)))); }))); }))); }); (t219363 * num(({ const Value t219361 = e_86246; ({ const Value t219362[] = {Value(60.0), Value(205.0)}; invoke(t219361, NM(368), SITE(139065), t219362, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133312
Value w14968(const Call& c) { (void)c;     Value e_86275 = c[0]; 
return Value((({ Value t219569 = ({ const Value t219565 = e_86275; ({ const Value t219566[] = {TX(185)}; invoke(t219565, NM(6), SITE(139162), t219566, uint32_t(1)); }); }); (num(t219569) * num(({ const Value t219567 = e_86275; ({ const Value t219568[] = {Value((-1.0)), Value(4.0)}; invoke(t219567, NM(350), SITE(139163), t219568, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133345
Value w14998(const Call& c) { (void)c;     Value e_86305 = c[0]; 
return Value((({ Value t219748 = ({ const Value t219744 = e_86305; ({ const Value t219745[] = {TX(13171), TX(7380), TX(168)}; invoke(t219744, NM(6), SITE(139251), t219745, uint32_t(3)); }); }); (num(t219748) * num(({ const Value t219746 = e_86305; ({ const Value t219747[] = {Value((-3.0)), Value(2.0)}; invoke(t219746, NM(350), SITE(139252), t219747, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133438
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value e_86393 = c[0]; 
return Value(({ double t220406 = ({ double t220404 = ({ double t220401 = ({ Value t220396 = ({ const Value t220393[] = {e_86393, TX(6071), TX(6067)}; call(G.at9_3975, undefined, t220393, uint32_t(3)); }); (num(t220396) * num(({ const Value t220394 = e_86393; ({ const Value t220395[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t220394, NM(368), SITE(139548), t220395, uint32_t(3)); }); }))); }); (t220401 + ({ Value t220400 = ({ const Value t220397[] = {e_86393, TX(13490)}; call(G.at9_3975, undefined, t220397, uint32_t(2)); }); (num(t220400) * num(({ const Value t220398 = e_86393; ({ const Value t220399[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t220398, NM(368), SITE(139549), t220399, uint32_t(3)); }); }))); })); }); (t220404 * num(({ const Value t220402 = e_86393; ({ const Value t220403[] = {Value(18.0), Value(28.0)}; invoke(t220402, NM(350), SITE(139550), t220403, uint32_t(2)); }); }))); }); (t220406 * num(({ const Value t220405[] = {get(e_86393, NM(70), SITE(139551)), Value(13.0), Value(17.0)}; call(G.up3_3973, undefined, t220405, uint32_t(3)); }))); }));
}
// function 133587
Value w15175(const Call& c) { (void)c;     Value e_86490 = c[0]; 
return Value(({ Value t220891 = ({ Value t220888 = ({ Value t220887 = get(e_86490, NM(292), SITE(139791)); add(t220887, Value((0.7 * num(get(e_86490, NM(3415), SITE(139792)))))); }); add(t220888, Value((0.5 * num(get(e_86490, NM(3414), SITE(139793)))))); }); (num(t220891) * (truthy(({ const Value t220889 = e_86490; ({ const Value t220890[] = {TX(97)}; invoke(t220889, NM(6), SITE(139794), t220890, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 133613
Value w15199(const Call& c) { (void)c;     Value e_86514 = c[0]; 
return Value(({ Value t221040 = ({ double t221036 = (0.25 * num(({ const Value t221032 = e_86514; ({ const Value t221033[] = {TX(168), TX(1654), TX(97)}; invoke(t221032, NM(6), SITE(139873), t221033, uint32_t(3)); }); }))); add(Value(t221036), ({ const Value t221034 = e_86514; ({ const Value t221035[] = {Value(1500.0)}; invoke(t221034, NM(173), SITE(139874), t221035, uint32_t(1)); }); })); }); (num(t221040) * ({ double t221039 = ({ double t221037 = (num(get(e_86514, NM(3414), SITE(139875))) * 1.8); (t221037 + (0.35 * num(get(e_86514, NM(223), SITE(139876))))); }); (t221039 + ({ double t221038 = (equal(get(e_86514, NM(62), SITE(139877)), TX(13528)) ? 0.4 : 0.12); (t221038 * num(get(e_86514, NM(292), SITE(139878)))); })); })); }));
}
// function 133637
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value e_86535 = c[0]; 
return Value((({ double t221169 = ({ double t221166 = ({ Value t221163 = ({ const Value t221160 = e_86535; ({ const Value t221161[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t221160, NM(368), SITE(139950), t221161, uint32_t(3)); }); }); (num(t221163) * num(({ const Value t221162[] = {get(e_86535, NM(70), SITE(139951)), Value(22.0), Value(27.0)}; call(G.up4_3995, undefined, t221162, uint32_t(3)); }))); }); (t221166 * num(({ const Value t221164 = e_86535; ({ const Value t221165[] = {Value(4.0), Value(14.0)}; invoke(t221164, NM(350), SITE(139952), t221165, uint32_t(2)); }); }))); }); (t221169 * num(({ const Value t221167 = e_86535; ({ const Value t221168[] = {TX(97), TX(168), TX(1708)}; invoke(t221167, NM(6), SITE(139953), t221168, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133665
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value e_86565 = c[0]; 
return Value(({ double t221400 = ({ double t221398 = ({ double t221397 = ({ Value t221394 = ({ const Value t221391 = e_86565; ({ const Value t221392[] = {Value(140.0), Value(215.0)}; invoke(t221391, NM(368), SITE(140075), t221392, uint32_t(2)); }); }); (num(t221394) * num(({ Value t221393 = get(e_86565, NM(3415), SITE(140076)); add(t221393, get(e_86565, NM(292), SITE(140077))); }))); }); (t221397 * num(({ const Value t221395 = e_86565; ({ const Value t221396[] = {TX(1654)}; invoke(t221395, NM(6), SITE(140078), t221396, uint32_t(1)); }); }))); }); (t221398 * double(less(get(e_86565, NM(155), SITE(140079)), Value(1400.0), 0))); }); (t221400 * num(({ const Value t221399[] = {get(e_86565, NM(70), SITE(140080)), Value(10.0), Value(15.0)}; call(G.up4_3995, undefined, t221399, uint32_t(3)); }))); }));
}
// function 133668
Value w15259(const Call& c) { (void)c;     Value e_86574 = c[0]; 
return Value(({ double t221464 = ({ Value t221461 = ({ Value t221459 = ({ Value t221458 = get(e_86574, NM(292), SITE(140110)); add(t221458, get(e_86574, NM(3415), SITE(140111))); }); add(t221459, Value((0.2 * num(get(e_86574, NM(223), SITE(140112)))))); }); (num(t221461) * (truthy(({ const Value t221460 = get(e_86574, NM(1290), SITE(140113)); truthy(t221460) ? t221460 : Value(less(get(e_86574, NM(69), SITE(140114)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t221464 * num(({ const Value t221462 = e_86574; ({ const Value t221463[] = {TX(13171), TX(44), TX(168)}; invoke(t221462, NM(6), SITE(140115), t221463, uint32_t(3)); }); }))); }));
}
// mix15 135466
Value w15467(const Call& c) { (void)c;     Value l_87403 = c[0]; Value rnd5_87404 = c[1]; 
(void)(l_87403 = ({ Arr* t224498 = array(1); spread(t224498, l_87403); Value{t224498}; }));
{ Value i_87405 = lengthOf(l_87403, SITE(142986));
for (; less(i_87405, Value(1.0), 1); ) {
{
double j_87406 = double(i32(({ Value t224501 = call(rnd5_87404, undefined, nullptr, uint32_t(0)); (num(t224501) * ({ const double t224500 = num(i_87405); i_87405 = Value((t224500 - 1.0)); t224500; })); })) | i32(0.0));
(void)({ const Value t224502 = listed({element(l_87403, j_87406), ({ Value t224507 = l_87403; element(t224507, i_87405); })}); const Value t224503 = listOf(t224502); ({ Value t224505 = l_87403; ({ const Value t224504 = element(t224503, 0.0); put(t224505, i_87405, t224504); t224504; }); }); ({ const Value t224506 = element(t224503, 1.0); put(l_87403, Value(j_87406), t224506); t224506; }); t224502; });
}
} }
return l_87403;
}
// function 135538
Value w15477(const Call& c) { (void)c;   const Value r_87414 = c.fn->held_()[0];  Value k_87421 = c[0]; 
return element(r_87414, k_87421);
}
// step 136012
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87661 = c[0]; Value dt_87662 = c[1]; 
Value v_87663 = (equal(get(get(self, NM(2108), SITE(143587)), NM(9), SITE(143588)), TX(7982)) ? Value(0.0) : ({ const Value t225180 = get(t_87661, NM(1373), SITE(143586)); !t225180.none() ? t225180 : Value(0.0); })); double spin_87664 = (equal(get(get(self, NM(2108), SITE(143590)), NM(9), SITE(143591)), TX(7982)) ? 0.0 : Jmax(0.0, ((num(({ const Value t225181 = get(t_87661, NM(2364), SITE(143589)); truthy(t225181) ? t225181 : Value(0.0); })) / 3.6) - std::fabs(num(v_87663)))));
(void)({ const Value t225182 = self; const Value t225184 = get(t225182, NM(94), SITE(143592)); const Value t225185 = add(t225184, dt_87662); set(t225182, NM(94), t225185, SITE(143593)); t225185; });
(void)({ const Value t225186 = self; const Value t225188 = get(t225186, NM(1204), SITE(143594)); const Value t225189 = add(t225188, Value((num(v_87663) * num(dt_87662)))); set(t225186, NM(1204), t225189, SITE(143595)); t225189; });
(void)({ const double t225190 = std::fabs(num(v_87663)); set(self, NM(867), Value(t225190), SITE(143596)); t225190; });
(void)({ const Value t225191 = self; const Value t225193 = get(t225191, NM(465), SITE(143597)); const Value t225194 = add(t225193, Value(({ double t225197 = ({ Value t225196 = ({ const Value t225195[] = {Value((num(get(self, NM(867), SITE(143598))) / 30.0))}; call(G.clamp22_4044, undefined, t225195, uint32_t(1)); }); (num(t225196) - num(get(self, NM(465), SITE(143599)))); }); (t225197 * Jmin(1.0, (num(dt_87662) * 0.9))); }))); set(t225191, NM(465), t225194, SITE(143600)); t225194; });
(void)({ const Value t225198 = self; const Value t225200 = get(t225198, NM(2016), SITE(143601)); const Value t225201 = add(t225200, Value((({ double t225202 = (2.0 + (34.0 * num(get(self, NM(465), SITE(143602))))); (t225202 * (less(get(self, NM(465), SITE(143603)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_87662)))); set(t225198, NM(2016), t225201, SITE(143604)); t225201; });
{
Value b_87671 = ({ const Value t225203[] = {Value((num(get(self, NM(465), SITE(143605))) * 1.5))}; call(G.clamp22_4044, undefined, t225203, uint32_t(1)); });
(void)({ const Value t225206 = ({ Value t225205 = ({ const Value t225204 = get(self, NM(896), SITE(143606)); truthy(t225204) ? t225204 : Value(0.0); }); add(t225205, Value(((9.0 * num(b_87671)) * num(dt_87662)))); }); set(self, NM(896), t225206, SITE(143607)); t225206; });
(void)({ const Value t225209 = ({ Value t225208 = ({ const Value t225207 = get(self, NM(3512), SITE(143608)); truthy(t225207) ? t225207 : Value(0.0); }); add(t225208, Value(((7.0 + (15.0 * num(b_87671))) * num(dt_87662)))); }); set(self, NM(3512), t225209, SITE(143609)); t225209; });
}
Value push_87665 = ({ const Value t225210[] = {Value((Jmax(0.0, num(({ const Value t225211 = get(t_87661, NM(5), SITE(143610)); truthy(t225211) ? t225211 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4044, undefined, t225210, uint32_t(1)); });
(void)({ const Value t225212 = self; const Value t225214 = get(t225212, NM(539), SITE(143611)); const Value t225215 = add(t225214, Value(({ double t225216 = (num(push_87665) - num(get(self, NM(539), SITE(143612)))); (t225216 * Jmin(1.0, (num(dt_87662) * 6.0))); }))); set(t225212, NM(539), t225215, SITE(143613)); t225215; });
(void)({ const Value t225217 = self; const Value t225219 = get(t225217, NM(280), SITE(143614)); const Value t225220 = add(t225219, Value(({ double t225225 = ({ Value t225224 = ({ const Value t225221[] = {Value((({ Value t225223 = ({ const Value t225222 = get(t_87661, NM(1741), SITE(143615)); truthy(t225222) ? t225222 : Value(0.0); }); (num(t225223) * (less(get(self, NM(867), SITE(143616)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4044, undefined, t225221, uint32_t(1)); }); (num(t225224) - num(get(self, NM(280), SITE(143617)))); }); (t225225 * Jmin(1.0, (num(dt_87662) / (less(get(t_87661, NM(1741), SITE(143618)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t225217, NM(280), t225220, SITE(143619)); t225220; });
Value want_87666 = (equal(get(get(self, NM(2108), SITE(143621)), NM(9), SITE(143622)), TX(7982)) ? Value(0.0) : ({ const Value t225226[] = {Value((num(({ const Value t225227 = get(t_87661, NM(5), SITE(143620)); truthy(t225227) ? t225227 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4044, undefined, t225226, uint32_t(3)); })); double n3_87667 = Jmax(1.0, std::ceil((num(dt_87662) / 0.004))); double e_87668 = (num(dt_87662) / n3_87667);
{ double i_87672 = 0.0;
for (; (i_87672 < n3_87667); (i_87672 = (i_87672 + 1.0))) {
{
(void)({ const Value t225229 = self; const Value t225231 = get(t225229, NM(2597), SITE(143623)); const Value t225232 = add(t225231, Value((({ double t225233 = ((num(want_87666) - num(get(self, NM(6), SITE(143624)))) * 380.0); (t225233 - (num(get(self, NM(2597), SITE(143625))) * 11.0)); }) * e_87668))); set(t225229, NM(2597), t225232, SITE(143626)); t225232; });
(void)({ const Value t225234 = self; const Value t225236 = get(t225234, NM(6), SITE(143627)); const Value t225237 = add(t225236, Value((num(get(self, NM(2597), SITE(143628))) * e_87668))); set(t225234, NM(6), t225237, SITE(143629)); t225237; });
}
} }
(void)({ const Value t225238 = v_87663; set(get(self, NM(2108), SITE(143630)), NM(3206), t225238, SITE(143631)); t225238; });
(void)({ Value t225240 = get(self, NM(2108), SITE(143633)); ({ const bool t225239 = less(get(self, NM(867), SITE(143632)), Value(0.5), 1); set(t225240, NM(1416), Value(t225239), SITE(143634)); t225239; }); });
(void)({ Value t225242 = get(self, NM(2108), SITE(143636)); ({ const double t225241 = (num(get(self, NM(465), SITE(143635))) * 6.5); set(t225242, NM(3229), Value(t225241), SITE(143637)); t225241; }); });
(void)({ const Value t225243 = get(self, NM(2108), SITE(143638)); ({ const Value t225244[] = {({ Obj* t225245 = object(7); copyInto(t225245, t_87661); t225245->put(NM(1739), Value(0.0)); t225245->put(NM(1373), Value(0.0)); t225245->put(NM(2364), Value((spin_87664 * 3.6))); t225245->put(NM(192), ({ const Value t225246[] = {Value((num(({ const Value t225247 = get(t_87661, NM(5), SITE(143639)); truthy(t225247) ? t225247 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4044, undefined, t225246, uint32_t(3)); })); t225245->put(NM(945), Value(0.0)); t225245->put(NM(1681), Value(0.0)); Value{t225245}; }), dt_87662, ({ Value t225249 = get(({ Value t225248 = G.ART_1119; element(t225248, get(self, NM(78), SITE(143640))); }), NM(507), SITE(143641)); add(t225249, get(self, NM(6), SITE(143642))); })}; invoke(t225243, NM(370), SITE(143643), t225244, uint32_t(3)); }); });
bool full_87669 = (((less(({ const Value t225251 = ({ const Value t225250 = get(t_87661, NM(517), SITE(143644)); !t225250.none() ? t225250 : get(t_87661, NM(2362), SITE(143645)); }); !t225251.none() ? t225251 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2108), SITE(143646)), NM(9), SITE(143647)), TX(7982)) || (less(get(t_87661, NM(57), SITE(143648)), Value(0.0), 1) && (spin_87664 < 4.0)))) && !less(get(t_87661, NM(2248), SITE(143649)), Value(0.0), 1)) && less(get(t_87661, NM(2178), SITE(143650)), Value(0.0), 1));
if (full_87669) {
{
if (!truthy(get(self, NM(1690), SITE(143651)))) {
{
if (less(lengthOf(({ const Value t225252 = get(self, NM(2054), SITE(143652)); ({ const Value t225253[] = {Value(function(w15561, "", 1, {}, 2))}; invoke(t225252, NM(4), SITE(143653), t225253, uint32_t(1)); }); }), SITE(143654)), Value(10.0), 1)) {
(void)({ const Value t225254 = get(self, NM(2054), SITE(143655)); set(self, NM(1276), t225254, SITE(143656)); t225254; });
}
(void)({ const Value t225255 = Value(array()); set(self, NM(2054), t225255, SITE(143657)); t225255; });
}
}
(void)({ const Value t225256 = (truthy(get(self, NM(1690), SITE(143659))) ? add(get(self, NM(2561), SITE(143658)), dt_87662) : Value(0.0)); set(self, NM(2561), t225256, SITE(143660)); t225256; });
double n4_87673 = Jround((num(get(t_87661, NM(28), SITE(143661))) / 100.0));
if ((less(get(t_87661, NM(1741), SITE(143662)), Value(0.0), 1) && less(get(self, NM(2561), SITE(143663)), Value(0.3), 1))) {
(void)({ Value t225259 = get(self, NM(2054), SITE(143668)); ({ const Value t225258 = (truthy(element(get(self, NM(2054), SITE(143667)), n4_87673)) ? Value(({ double t225257 = (num(element(get(self, NM(2054), SITE(143664)), n4_87673)) * 0.7); (t225257 + (num(get(t_87661, NM(1741), SITE(143665))) * 0.3)); })) : get(t_87661, NM(1741), SITE(143666))); put(t225259, Value(n4_87673), t225258); t225258; }); });
}
}
}
(void)({ const bool t225260 = full_87669; set(self, NM(1690), Value(t225260), SITE(143669)); t225260; });
(void)({ const double t225262 = ((less(get(t_87661, NM(2178), SITE(143671)), Value(0.0), 1) && (full_87669 || ({ Value t225261 = get(t_87661, NM(28), SITE(143672)); less(t225261, Value((num(get(t_87661, NM(1749), SITE(143673))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3433), SITE(143670))) - num(dt_87662)))); set(self, NM(3433), Value(t225262), SITE(143674)); t225262; });
Value m3_87670 = get(self, NM(1621), SITE(143675));
(void)({ const Value t225263 = m3_87670; const Value t225265 = get(t225263, NM(93), SITE(143676)); const double t225266 = (num(t225265) - num(dt_87662)); set(t225263, NM(93), Value(t225266), SITE(143677)); t225266; });
(void)({ const Value t225267 = self; ({ const Value t225268[] = {t_87661, dt_87662}; invoke(t225267, NM(3513), SITE(143678), t225268, uint32_t(2)); }); });
(void)({ const Value t225269 = self; ({ const Value t225270[] = {t_87661, dt_87662}; invoke(t225269, NM(3514), SITE(143679), t225270, uint32_t(2)); }); });
if (((!truthy(get(m3_87670, NM(1520), SITE(143680))) && !truthy(lengthOf(get(m3_87670, NM(524), SITE(143681)), SITE(143682)))) && less(get(m3_87670, NM(93), SITE(143683)), Value(0.0), 2))) {
{
(void)({ const Value t225273 = (truthy(get(self, NM(825), SITE(143685))) ? TX(797) : (less(get(self, NM(867), SITE(143684)), Value(12.0), 1) ? ({ const Value t225271[] = {listed({TX(743), TX(922), TX(82), TX(3616)})}; call(G.any_4053, undefined, t225271, uint32_t(1)); }) : ({ const Value t225272[] = {listed({TX(922), TX(82), TX(743), TX(3616), TX(604), TX(82), TX(969)})}; call(G.any_4053, undefined, t225272, uint32_t(1)); }))); set(m3_87670, NM(84), t225273, SITE(143686)); t225273; });
(void)({ const double t225274 = (truthy(get(self, NM(825), SITE(143687))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_87670, NM(93), Value(t225274), SITE(143688)); t225274; });
(void)({ const bool t225275 = false; set(self, NM(825), Value(t225275), SITE(143689)); t225275; });
}
}
if (truthy(({ const Value t225279 = ({ const Value t225278 = ({ const bool t225276 = !full_87669; !t225276 ? Value(t225276) : lengthOf(get(self, NM(2054), SITE(143690)), SITE(143691)); }); !truthy(t225278) ? t225278 : Value(({ Value t225277 = get(t_87661, NM(28), SITE(143692)); less(t225277, Value((num(get(t_87661, NM(1749), SITE(143693))) * 0.9)), 1); })); }); !truthy(t225279) ? t225279 : Value(!truthy(get(self, NM(2201), SITE(143694)))); }))) {
{
(void)({ const bool t225281 = ({ const bool t225280 = true; set(self, NM(2201), Value(t225280), SITE(143695)); t225280; }); set(self, NM(825), Value(t225281), SITE(143696)); t225281; });
(void)({ const double t225282 = Jmin(num(get(m3_87670, NM(93), SITE(143697))), 0.6); set(m3_87670, NM(93), Value(t225282), SITE(143698)); t225282; });
}
}
if (full_87669) {
(void)({ const bool t225283 = false; set(self, NM(2201), Value(t225283), SITE(143699)); t225283; });
}
return undefined;
}
// say5 137745
Value w15678(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_88480 = c.fn->held_()[0];  Value k_88490 = c[0]; Value x_88491 = c[1]; Value t227608 = c[2]; if (t227608.undef()) t227608 = Value(0.0); Value near11_88492 = t227608; 
Value w_88493 = element(get(self, NM(1904), SITE(145761)), k_88490);
if (((equal(w_88493, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_88493) - num(x_88491)))), near11_88492, 1)) || (equal(x_88491, Value(0.0)) && !equal(w_88493, Value(0.0))))) {
{
(void)({ const Value t227609 = x_88491; put(get(self, NM(1904), SITE(145762)), k_88490, t227609); t227609; });
(void)({ const Value t227610[] = {k_88490, x_88491}; call(send2_88480, undefined, t227610, uint32_t(2)); });
}
}
return undefined;
}
// function 138506
Value w15763(const Call& c) { (void)c;     Value a2_88793 = c[0]; 
return element(a2_88793, 3.0);
}
// row5 139555
Value w15839(const Call& c) { (void)c;     Value good_88961 = c[0]; Value tired2_88962 = c[1]; Value eng_88963 = c[2]; Value box10_88964 = c[3]; Value clu_88965 = c[4]; Value tur_88966 = c[5]; Value tyre2_88967 = c[6]; Value tier2_88968 = c[7]; Value year_88969 = c[8]; Value kind3_88970 = c[9]; Value own8_88971 = c[10]; Value wear3_88972 = c[11]; Value fd_88973 = c[12]; Value gain2_88974 = c[13]; 
return made(SHAPE(2220), {good_88961, tired2_88962, eng_88963, box10_88964, clu_88965, tur_88966, tyre2_88967, tier2_88968, year_88969, kind3_88970, own8_88971, wear3_88972, fd_88973, gain2_88974});
}
// function 139804
Value w15873(const Call& c) { Globals& G = *now_; (void)c;   const Value part_89023 = c.fn->held_()[0];  Value m3_89024 = c[0]; Value x_89025 = c[1]; 
return (equal(get(({ Value t229281 = G.FAULTS_4159; element(t229281, get(x_89025, NM(154), SITE(147659))); }), NM(1693), SITE(147660)), part_89023) ? Value((num(m3_89024) * ({ Value t229280 = get(({ Value t229278 = G.FAULTS_4159; element(t229278, get(x_89025, NM(154), SITE(147656))); }), NM(1880), SITE(147657)); Jpow(num(t229280), num(({ const Value t229279 = get(x_89025, NM(192), SITE(147658)); !t229279.none() ? t229279 : Value(1.0); }))); }))) : m3_89024);
}
// die 139816
Value w15877(const Call& c) { (void)c;     Value a2_89033 = c[0]; Value b_89034 = c[1]; Value c2_89035 = c[2]; 
double h4_89036 = double(i32(({ double t229288 = ({ double t229287 = (num(a2_89033) * 374761393.0); (t229287 + (num(b_89034) * 668265263.0)); }); (t229288 + (num(c2_89035) * 2147483647.0)); })) | i32(0.0));
(void)(h4_89036 = Jimul(({ double t229289 = h4_89036; double(i32(t229289) ^ i32(double(u32(h4_89036) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t229290 = h4_89036; double(i32(t229290) ^ i32(double(u32(h4_89036) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// forNew 139831
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value i_89050 = c[0]; 
return ({ const Value t229318 = ({ const Value t229317 = element(G.CARS3_4143, i_89050); !truthy(t229317) ? t229317 : Value(!truthy(({ const Value t229315 = listed({TX(2795), TX(1142)}); ({ const Value t229316[] = {get(element(G.CARS3_4143, i_89050), NM(9), SITE(147685))}; invoke(t229315, NM(241), SITE(147686), t229316, uint32_t(1)); }); }))); }); !truthy(t229318) ? t229318 : Value(less(get(element(G.CARS3_4143, i_89050), NM(1838), SITE(147687)), Value(3.0), 2)); });
}
// rounds 140313
Value w15949(const Call& c) { (void)c;     Value s2_89169 = c[0]; Value t229567 = c[1]; if (t229567.undef()) t229567 = Value(8.0); Value n3_89170 = t229567; 
return made(SHAPE(2233), {TX(2937), n3_89170, glue({TX(13816), n3_89170, TX(13817)})});
}
// function 140371
Value w15961(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89189 = c.fn->held_()[0];  Value c3_89191 = c[0]; 
return ({ const Value t229600 = ({ const Value t229599[] = {s2_89189, c3_89191}; call(G.fit_4281, undefined, t229599, uint32_t(2)); }); !truthy(t229600) ? t229600 : Value((f4383(c3_89191) > 1200.0)); });
}
// fit 140374
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89192 = c[0]; Value c2_89193 = c[1]; 
return ({ const Value t229603 = ({ const Value t229602 = ({ const Value t229601[] = {s2_89192, c2_89193}; call(G.ready5_4223, undefined, t229601, uint32_t(2)); }); !truthy(t229602) ? t229602 : Value(!truthy(get(c2_89193, NM(1818), SITE(147901)))); }); !truthy(t229603) ? t229603 : Value(!truthy(get(c2_89193, NM(1955), SITE(147902)))); });
}
// text 140396
Value w16028(const Call& c) { (void)c;      
return TX(13868);
}
// dial 141209
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89488 = c[0]; Value v_89489 = c[1]; 
Value e_89490 = get(s2_89488, NM(1899), SITE(148760));
(void)({ const Value t230747[] = {({ const Value t230749 = ({ const Value t230748 = e_89490; !truthy(t230748) ? t230748 : Value(equal(get(e_89490, NM(1681), SITE(148761)), TX(3061))); }); !truthy(t230749) ? t230749 : get(e_89490, NM(1920), SITE(148762)); }), TX(14060)}; call(G.need2_4289, undefined, t230747, uint32_t(2)); });
(void)(v_89489 = ({ const Value t230750[] = {Value(num(v_89489))}; call(G.r2_4129, undefined, t230750, uint32_t(1)); }));
Value c2_89491 = ({ Value t230751 = G.CLASSES_4169; element(t230751, get(e_89490, NM(1925), SITE(148763))); });
if (truthy(({ const Value t230752 = c2_89491; !truthy(t230752) ? t230752 : Value(equal(get(e_89490, NM(1300), SITE(148764)), Value(2.0))); }))) {
(void)(v_89489 = ({ const Value t230753[] = {v_89489, get(c2_89491, NM(1023), SITE(148765)), get(c2_89491, NM(587), SITE(148766))}; call(G.clamp28_4128, undefined, t230753, uint32_t(3)); }));
}
(void)({ const Value t230754 = v_89489; set(e_89490, NM(1921), t230754, SITE(148767)); t230754; });
return undefined;
}
// tyrePrice 141285
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value i_89517 = c[0]; Value k_89518 = c[1]; Value wide3_89519 = c[2]; 
return ({ const Value t230820[] = {Value(({ double t230824 = ({ double t230823 = ({ Value t230821 = get(element(G.CARS3_4143, i_89517), NM(716), SITE(148834)); (num(t230821) * num(get(element(G.TYRES2_4157, k_89518), NM(452), SITE(148835)))); }); (t230823 / num(get(({ Value t230822 = G.TYRES2_4157; element(t230822, get(element(G.CARS3_4143, i_89517), NM(1115), SITE(148836))); }), NM(452), SITE(148837)))); }); (t230824 * (truthy(wide3_89519) ? 1.2 : 1.0)); }))}; call(G.round52_4133, undefined, t230820, uint32_t(1)); });
}
// tuneLimits 141590
Value w16161(const Call& c) { (void)c;     Value car3_89570 = c[0]; 
return made(SHAPE(2246), {listed({Value(0.8), Value((truthy(get(get(car3_89570, NM(506), SITE(148915)), NM(1803), SITE(148916))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t230906 = get(get(car3_89570, NM(506), SITE(148917)), NM(1918), SITE(148918)); !truthy(t230906) ? t230906 : Value(less(({ const Value t230905 = get(car3_89570, NM(643), SITE(148919)); truthy(t230905) ? t230905 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t230907 = get(car3_89570, NM(1811), SITE(148920)); truthy(t230907) ? t230907 : Value(1.0); }), ({ const Value t230908 = get(car3_89570, NM(1811), SITE(148921)); truthy(t230908) ? t230908 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// week 142321
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89630 = c[0]; 
Value g_89631 = Value(array()); Value ev_89632 = f4468(s2_89630); Value show3_89633 = ({ const Value t231027 = ({ const Value t231025 = ev_89632; ({ const Value t231026[] = {Value(function(w16191, "", 1, {s2_89630}, 2))}; invoke(t231025, NM(41), SITE(149064), t231026, uint32_t(1)); }); }); ({ const Value t231028[] = {Value(function(w16192, "", 1, {}, 2))}; invoke(t231027, NM(4), SITE(149065), t231028, uint32_t(1)); }); }); Value refs_89634 = ({ Arr* t231029 = array(3); spread(t231029, ({ const Value t231030 = get(s2_89630, NM(1363), SITE(149066)); ({ const Value t231031[] = {Value(function(w16193, "", 1, {}, 2))}; invoke(t231030, NM(41), SITE(149067), t231031, uint32_t(1)); }); })); spread(t231029, (truthy(get(s2_89630, NM(1890), SITE(149068))) ? listed({TX(3037)}) : Value(array()))); spread(t231029, ({ const Value t231032 = get(s2_89630, NM(1897), SITE(149069)); ({ const Value t231033[] = {Value(function(w16194, "", 2, {}, 2))}; invoke(t231032, NM(41), SITE(149070), t231033, uint32_t(1)); }); })); Value{t231029}; }); Value fits3_89635 = Value(function(w16195, "fits3", 1, {refs_89634, s2_89630}, 2));
if (truthy(get(s2_89630, NM(735), SITE(149071)))) {
(void)({ const Value t231034 = g_89631; ({ const Value t231035[] = {made(SHAPE(634), {get(get(s2_89630, NM(735), SITE(149072)), NM(1829), SITE(149073)), get(get(s2_89630, NM(735), SITE(149074)), NM(60), SITE(149075)), listed({({ const Value t231036[] = {element(get(get(s2_89630, NM(735), SITE(149076)), NM(100), SITE(149077)), 0.0), listed({TX(847), Value(1.0)}), ({ Obj* t231037 = object(3); copyInto(t231037, (less(({ const Value t231040[] = {s2_89630}; call(G.sitPay_4280, undefined, t231040, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2250), {Value((-num(({ const Value t231038[] = {s2_89630}; call(G.sitPay_4280, undefined, t231038, uint32_t(1)); }))))}) : made(SHAPE(2244), {({ const Value t231039[] = {s2_89630}; call(G.sitPay_4280, undefined, t231039, uint32_t(1)); })}))); t231037->put(NM(451), element(get(get(s2_89630, NM(735), SITE(149078)), NM(100), SITE(149079)), 1.0)); t231037->put(NM(820), ((equal(get(get(s2_89630, NM(735), SITE(149108)), NM(107), SITE(149109)), TX(2589)) && ({ Value t231052 = get(s2_89630, NM(852), SITE(149110)); less(t231052, Value((-num(({ const Value t231051[] = {s2_89630}; call(G.sitPay_4280, undefined, t231051, uint32_t(1)); })))), 0); })) ? TX(2963) : (truthy(({ const bool t231050 = equal(get(get(s2_89630, NM(735), SITE(149105)), NM(107), SITE(149106)), TX(13984)); !t231050 ? Value(t231050) : get(s2_89630, NM(1889), SITE(149107)); })) ? TX(3041) : (truthy(({ const Value t231049 = ({ const Value t231047 = listed({TX(4340), TX(925), TX(7713), TX(14008), TX(6814), TX(927)}); ({ const Value t231048[] = {get(get(s2_89630, NM(735), SITE(149101)), NM(107), SITE(149102))}; invoke(t231047, NM(241), SITE(149103), t231048, uint32_t(1)); }); }); !truthy(t231049) ? t231049 : Value(!truthy(get(s2_89630, NM(1849), SITE(149104)))); })) ? TX(2749) : ((((((equal(get(get(s2_89630, NM(735), SITE(149086)), NM(107), SITE(149087)), TX(2813)) && less(get(s2_89630, NM(852), SITE(149088)), Value(5.0), 0)) || (equal(get(get(s2_89630, NM(735), SITE(149089)), NM(107), SITE(149090)), TX(235)) && less(get(s2_89630, NM(852), SITE(149091)), Value(120.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149092)), NM(107), SITE(149093)), TX(495)) && less(get(s2_89630, NM(852), SITE(149094)), Value(60.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149095)), NM(107), SITE(149096)), TX(636)) && less(get(s2_89630, NM(852), SITE(149097)), Value(90.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149098)), NM(107), SITE(149099)), TX(2615)) && less(get(s2_89630, NM(852), SITE(149100)), Value(400.0), 0))) ? TX(2963) : (truthy(({ const Value t231046 = ({ const Value t231042 = ({ Value t231041 = G.SITS2_4282; element(t231041, get(get(s2_89630, NM(735), SITE(149080)), NM(107), SITE(149081))); }); ({ const Value t231043[] = {s2_89630}; invoke(t231042, NM(1220), SITE(149082), t231043, uint32_t(1)); }); }); truthy(t231046) ? t231046 : ({ const Value t231044 = listed({TX(603), TX(13984), TX(13985)}); ({ const Value t231045[] = {get(get(s2_89630, NM(735), SITE(149083)), NM(107), SITE(149084))}; invoke(t231044, NM(241), SITE(149085), t231045, uint32_t(1)); }); }); })) ? TX(26) : TX(13986))))))); Value{t231037}; })}; call(G.ch_4341, undefined, t231036, uint32_t(3)); }), ({ const Value t231053[] = {element(get(get(s2_89630, NM(735), SITE(149111)), NM(169), SITE(149112)), 0.0), listed({TX(847), Value(0.0)}), made(SHAPE(636), {element(get(get(s2_89630, NM(735), SITE(149113)), NM(169), SITE(149114)), 1.0)})}; call(G.ch_4341, undefined, t231053, uint32_t(3)); })})})}; invoke(t231034, NM(5), SITE(149115), t231035, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_89630, NM(1816), SITE(149116)), SITE(149117)))) {
(void)({ const Value t231054 = g_89631; ({ const Value t231055[] = {made(SHAPE(634), {TX(14114), TX(14115), ({ Arr* t231056 = array(2); spread(t231056, ({ const Value t231057 = get(s2_89630, NM(1816), SITE(149118)); ({ const Value t231058[] = {Value(function(w16197, "", 2, {s2_89630}, 2))}; invoke(t231057, NM(41), SITE(149119), t231058, uint32_t(1)); }); })); t231056->push(({ const Value t231059[] = {TX(14116), listed({TX(14117)})}; call(G.ch_4341, undefined, t231059, uint32_t(2)); })); Value{t231056}; })})}; invoke(t231054, NM(5), SITE(149120), t231055, uint32_t(1)); }); });
}
for (Walk t231060(listed({TX(2985), TX(2989)})); t231060.next();) { Value day17_89646 = t231060.now();
{
Value l_89647 = ({ const Value t231061 = show3_89633; ({ const Value t231062[] = {Value(function(w16198, "", 1, {day17_89646}, 2))}; invoke(t231061, NM(4), SITE(149121), t231062, uint32_t(1)); }); }); Value ok2_89648 = ({ const Value t231063 = l_89647; ({ const Value t231064[] = {fits3_89635}; invoke(t231063, NM(4), SITE(149122), t231064, uint32_t(1)); }); }); double rest5_89649 = ({ Value t231065 = lengthOf(l_89647, SITE(149123)); (num(t231065) - num(lengthOf(ok2_89648, SITE(149124)))); });
if (truthy(lengthOf(l_89647, SITE(149125)))) {
(void)({ const Value t231066 = g_89631; ({ const Value t231067[] = {made(SHAPE(634), {day17_89646, (truthy(lengthOf(ok2_89648, SITE(149127))) ? (truthy(({ const double t231068 = rest5_89649; !truthy(t231068) ? Value(t231068) : Value(equal(day17_89646, TX(2989))); })) ? glue({Value(rest5_89649), TX(14118)}) : TX(26)) : (truthy(lengthOf(refs_89634, SITE(149126))) ? TX(14119) : TX(14120))), ({ const Value t231069 = ok2_89648; ({ const Value t231070[] = {Value(function(w16199, "", 1, {s2_89630, refs_89634}, 2))}; invoke(t231069, NM(41), SITE(149128), t231070, uint32_t(1)); }); })})}; invoke(t231066, NM(5), SITE(149129), t231067, uint32_t(1)); }); });
} else {
(void)({ const Value t231071 = g_89631; ({ const Value t231072[] = {made(SHAPE(634), {day17_89646, TX(14121), Value(array())})}; invoke(t231071, NM(5), SITE(149130), t231072, uint32_t(1)); }); });
}
}
}
(void)({ const Value t231073 = g_89631; ({ const Value t231074[] = {made(SHAPE(634), {TX(2671), glue({get(s2_89630, NM(1849), SITE(149131)), TX(14047)}), ({ Arr* t231075 = array(5); t231075->push(({ const Value t231076[] = {TX(14122), listed({TX(4526)}), made(SHAPE(2251), {({ const Value t231077[] = {s2_89630}; call(G.shiftPay_4224, undefined, t231077, uint32_t(1)); }), add((truthy(get(s2_89630, NM(1889), SITE(149132))) ? TX(26) : TX(14123)), TX(14124)), Value(1.0), (less(get(s2_89630, NM(1887), SITE(149133)), Value(3.0), 3) ? TX(14125) : TX(26))})}; call(G.ch_4341, undefined, t231076, uint32_t(3)); })); spread(t231075, ({ const Value t231080 = ({ const Value t231078 = get(s2_89630, NM(1363), SITE(149134)); ({ const Value t231079[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t231078, NM(4), SITE(149135), t231079, uint32_t(1)); }); }); ({ const Value t231081[] = {Value(function(w16204, "", 1, {}, 2))}; invoke(t231080, NM(41), SITE(149136), t231081, uint32_t(1)); }); })); spread(t231075, ({ const Value t231084 = ({ const Value t231082 = get(s2_89630, NM(1363), SITE(149137)); ({ const Value t231083[] = {Value(function(w16205, "", 1, {s2_89630}, 2))}; invoke(t231082, NM(4), SITE(149138), t231083, uint32_t(1)); }); }); ({ const Value t231085[] = {Value(function(w16206, "", 1, {}, 2))}; invoke(t231084, NM(41), SITE(149139), t231085, uint32_t(1)); }); })); spread(t231075, ({ const Value t231088 = ({ const Value t231086 = get(s2_89630, NM(1363), SITE(149140)); ({ const Value t231087[] = {Value(function(w16207, "", 1, {s2_89630}, 2))}; invoke(t231086, NM(4), SITE(149141), t231087, uint32_t(1)); }); }); ({ const Value t231089[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t231088, NM(41), SITE(149142), t231089, uint32_t(1)); }); })); spread(t231075, (truthy(({ const Value t231098 = lengthOf(get(s2_89630, NM(385), SITE(149158)), SITE(149159)); truthy(t231098) ? t231098 : ({ const Value t231096 = get(s2_89630, NM(1363), SITE(149160)); ({ const Value t231097[] = {Value(function(w16209, "", 1, {}, 2))}; invoke(t231096, NM(8), SITE(149161), t231097, uint32_t(1)); }); }); })) ? listed({({ const Value t231090[] = {(truthy(lengthOf(get(s2_89630, NM(385), SITE(149144)), SITE(149145))) ? ({ const Value t231091[] = {element(get(s2_89630, NM(385), SITE(149143)), 0.0)}; call(G.jobName_4270, undefined, t231091, uint32_t(1)); }) : TX(14126)), listed({TX(2607)}), ({ Obj* t231092 = object(4); copyInto(t231092, (truthy(lengthOf(get(s2_89630, NM(385), SITE(149148)), SITE(149149))) ? made(SHAPE(2244), {get(element(get(s2_89630, NM(385), SITE(149146)), 0.0), NM(828), SITE(149147))}) : Value(object()))); t231092->put(NM(451), (less(lengthOf(get(s2_89630, NM(385), SITE(149155)), SITE(149156)), Value(1.0), 1) ? glue({TX(14127), ({ const Value t231093[] = {({ const Value t231094[] = {element(get(s2_89630, NM(385), SITE(149150)), 1.0)}; call(G.jobName_4270, undefined, t231094, uint32_t(1)); })}; call(G.low6_4197, undefined, t231093, uint32_t(1)); }), TX(2677), ({ const Value t231095[] = {get(element(get(s2_89630, NM(385), SITE(149151)), 1.0), NM(828), SITE(149152))}; call(G.money_4132, undefined, t231095, uint32_t(1)); }), TX(2621)}) : (truthy(lengthOf(get(s2_89630, NM(385), SITE(149153)), SITE(149154))) ? TX(14128) : TX(14129)))); t231092->put(NM(1849), Value(1.0)); t231092->put(NM(820), (truthy(get(s2_89630, NM(1849), SITE(149157))) ? TX(26) : TX(2749))); Value{t231092}; })}; call(G.go_4342, undefined, t231090, uint32_t(3)); })}) : Value(array()))); Value{t231075}; })})}; invoke(t231073, NM(5), SITE(149162), t231074, uint32_t(1)); }); });
for (Walk t231099(get(s2_89630, NM(1817), SITE(149163))); t231099.next();) { Value p_89662 = t231099.now();
(void)({ const Value t231100 = g_89631; ({ const Value t231101[] = {made(SHAPE(634), {({ const Value t231102[] = {get(p_89662, NM(1752), SITE(149164))}; call(G.cap2_4196, undefined, t231102, uint32_t(1)); }), glue({get(p_89662, NM(60), SITE(149165)), TX(2582), get(p_89662, NM(907), SITE(149166)), TX(2564), get(p_89662, NM(1336), SITE(149167)), TX(14130), get(p_89662, NM(837), SITE(149168)), TX(2582), ({ const Value t231103[] = {Value(({ Value t231104 = get(p_89662, NM(828), SITE(149169)); (num(t231104) - num(get(p_89662, NM(603), SITE(149170)))); }))}; call(G.money_4132, undefined, t231103, uint32_t(1)); }), TX(2621)}), Value(array())})}; invoke(t231100, NM(5), SITE(149171), t231101, uint32_t(1)); }); });
}
(void)({ const Value t231105 = g_89631; ({ const Value t231106[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231107[] = {(({ Value t231108 = get(s2_89630, NM(1789), SITE(149172)); less(t231108, Value(G.WEEKS_4126), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t231109 = object(3); t231109->put(NM(451), ({ const Value t231114 = ({ const Value t231112 = listed({(!truthy(get(s2_89630, NM(1889), SITE(149173))) ? TX(14131) : TX(26)), ({ const Value t231110[] = {({ const Value t231111[] = {s2_89630}; call(G.weekSum_4299, undefined, t231111, uint32_t(1)); })}; call(G.movesText_4202, undefined, t231110, uint32_t(1)); })}); ({ const Value t231113[] = {global(NM(476), SITE(149174))}; invoke(t231112, NM(4), SITE(149175), t231113, uint32_t(1)); }); }); ({ const Value t231115[] = {TX(183)}; invoke(t231114, NM(42), SITE(149176), t231115, uint32_t(1)); }); })); t231109->put(NM(1852), Value(true)); copyInto(t231109, ({ const Value t231116[] = {({ const Value t231117[] = {({ const Value t231119 = ({ const Value t231118[] = {s2_89630}; call(G.weekSum_4299, undefined, t231118, uint32_t(1)); }); ({ const Value t231120[] = {Value(function(w16210, "", 1, {}, 2))}; invoke(t231119, NM(41), SITE(149177), t231120, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231117, uint32_t(1)); })}; call(G.net3_4300, undefined, t231116, uint32_t(1)); })); Value{t231109}; })}; call(G.ch_4341, undefined, t231107, uint32_t(3)); })})})}; invoke(t231105, NM(5), SITE(149178), t231106, uint32_t(1)); }); });
return made(SHAPE(2252), {TX(2713), ({ const Value t231121[] = {get(s2_89630, NM(1914), SITE(149179))}; call(G.movesText_4202, undefined, t231121, uint32_t(1)); }), glue({TX(3314), get(s2_89630, NM(368), SITE(149180)), TX(14085), get(s2_89630, NM(1789), SITE(149181)), TX(2564), Value(G.WEEKS_4126)}), ({ const Value t231127 = ({ Value t231123; t231123 = ({ const Value t231126 = ({ const Value t231124 = get(s2_89630, NM(1901), SITE(149182)); ({ const Value t231125[] = {Value((-1.0))}; invoke(t231124, NM(6), SITE(149183), t231125, uint32_t(1)); }); }); if (t231126.none()) goto L231122; get(t231126, NM(93), SITE(149184)); }); L231122: t231123; }); truthy(t231127) ? t231127 : TX(26); }), g_89631, G.SCREENS_4344});
}
// slip 142407
Value w16237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89738 = c[0]; 
Value p_89739 = get(s2_89738, NM(1900), SITE(149625));
if (truthy(get(p_89739, NM(385), SITE(149626)))) {
return made(SHAPE(2280), {TX(2568), get(p_89739, NM(18), SITE(149627)), ({ const Value t231542 = ({ const Value t231540 = ({ Arr* t231536 = array(2); t231536->push(({ Value t231538; t231538 = ({ const Value t231539 = get(p_89739, NM(1947), SITE(149628)); if (t231539.none()) goto L231537; get(t231539, NM(93), SITE(149629)); }); L231537: t231538; })); spread(t231536, get(p_89739, NM(205), SITE(149630))); Value{t231536}; }); ({ const Value t231541[] = {global(NM(476), SITE(149631))}; invoke(t231540, NM(4), SITE(149632), t231541, uint32_t(1)); }); }); ({ const Value t231543[] = {TX(183)}; invoke(t231542, NM(42), SITE(149633), t231543, uint32_t(1)); }); }), (looseEqual(get(p_89739, NM(1863), SITE(149636)), null) ? null : made(SHAPE(2281), {get(p_89739, NM(1863), SITE(149634)), get(p_89739, NM(1946), SITE(149635))})), ({ Arr* t231544 = array(4); t231544->push(listed({TX(14292), ({ const Value t231545[] = {get(p_89739, NM(305), SITE(149637))}; call(G.kms_4339, undefined, t231545, uint32_t(1)); })})); t231544->push(listed({TX(14293), ({ const Value t231546[] = {get(p_89739, NM(1204), SITE(149638))}; call(G.kms_4339, undefined, t231546, uint32_t(1)); })})); spread(t231544, ({ const Value t231548 = ({ const Value t231547 = get(p_89739, NM(1914), SITE(149639)); truthy(t231547) ? t231547 : Value(array()); }); ({ const Value t231549[] = {Value(function(w16238, "", 1, {}, 2))}; invoke(t231548, NM(41), SITE(149640), t231549, uint32_t(1)); }); })); spread(t231544, (truthy(({ const Value t231552 = get(p_89739, NM(1822), SITE(149644)); !truthy(t231552) ? t231552 : Value(!looseEqual(get(p_89739, NM(1863), SITE(149645)), null)); })) ? listed({listed({TX(14287), ({ const Value t231550[] = {get(p_89739, NM(1822), SITE(149641))}; call(G.kms_4339, undefined, t231550, uint32_t(1)); })}), listed({TX(14294), (truthy(get(p_89739, NM(1091), SITE(149643))) ? add(TX(4406), ({ const Value t231551[] = {get(p_89739, NM(1091), SITE(149642))}; call(G.money_4132, undefined, t231551, uint32_t(1)); })) : TX(14295))})}) : Value(array()))); Value{t231544}; }), get(p_89739, NM(1223), SITE(149646)), ({ const Value t231553 = G.ROADDO_4252; ({ const Value t231554[] = {Value(function(w16239, "", 1, {p_89739}, 2))}; invoke(t231553, NM(41), SITE(149647), t231554, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(26), TX(26), listed({({ const Value t231555[] = {(truthy(get(p_89739, NM(1949), SITE(149648))) ? TX(14296) : TX(14297)), listed({TX(2241)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231555, uint32_t(3)); })})})})});
}
return made(SHAPE(2282), {TX(2568), (truthy(get(p_89739, NM(1989), SITE(149650))) ? TX(14298) : get(p_89739, NM(18), SITE(149649))), ({ const Value t231559 = ({ const Value t231557 = ({ Arr* t231556 = array(2); t231556->push(get(p_89739, NM(1994), SITE(149651))); spread(t231556, get(p_89739, NM(1948), SITE(149652))); Value{t231556}; }); ({ const Value t231558[] = {global(NM(476), SITE(149653))}; invoke(t231557, NM(4), SITE(149654), t231558, uint32_t(1)); }); }); ({ const Value t231560[] = {TX(183)}; invoke(t231559, NM(42), SITE(149655), t231560, uint32_t(1)); }); }), ({ Arr* t231561 = array(2); spread(t231561, ({ const Value t231563 = ({ const Value t231562 = get(p_89739, NM(1914), SITE(149656)); truthy(t231562) ? t231562 : Value(array()); }); ({ const Value t231564[] = {Value(function(w16240, "", 1, {}, 2))}; invoke(t231563, NM(41), SITE(149657), t231564, uint32_t(1)); }); })); spread(t231561, (less(({ Value t231570; t231570 = ({ const Value t231571 = get(p_89739, NM(1914), SITE(149660)); if (t231571.none()) goto L231569; lengthOf(t231571, SITE(149661)); }); L231569: t231570; }), Value(1.0), 1) ? listed({listed({TX(14299), ({ const Value t231565[] = {({ const Value t231566[] = {({ const Value t231567 = get(p_89739, NM(1914), SITE(149658)); ({ const Value t231568[] = {Value(function(w16241, "", 1, {}, 2))}; invoke(t231567, NM(41), SITE(149659), t231568, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231566, uint32_t(1)); })}; call(G.plus_4201, undefined, t231565, uint32_t(1)); })})}) : Value(array()))); Value{t231561}; }), get(p_89739, NM(1802), SITE(149662)), listed({made(SHAPE(634), {TX(26), ({ const Value t231577 = ({ Value t231573; t231573 = ({ const Value t231576 = ({ const Value t231574 = get(s2_89738, NM(1901), SITE(149663)); ({ const Value t231575[] = {Value((-1.0))}; invoke(t231574, NM(6), SITE(149664), t231575, uint32_t(1)); }); }); if (t231576.none()) goto L231572; get(t231576, NM(93), SITE(149665)); }); L231572: t231573; }); truthy(t231577) ? t231577 : TX(26); }), listed({({ const Value t231578[] = {TX(14297), listed({TX(2241)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231578, uint32_t(3)); })})})})});
}
// factors 142701
Value w16356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_89967 = get(get(get(self, NM(3283), SITE(150678)), NM(616), SITE(150679)), NM(2158), SITE(150680)); Value d_89968 = (truthy(({ const Value t232481 = ({ const Value t232480 = r_89967; !truthy(t232480) ? t232480 : Value(!truthy(get(r_89967, NM(385), SITE(150683)))); }); !truthy(t232481) ? t232481 : get(get(r_89967, NM(304), SITE(150684)), NM(1968), SITE(150685)); })) ? ({ const Value t232478 = self; ({ const Value t232479[] = {get(r_89967, NM(304), SITE(150681))}; invoke(t232478, NM(822), SITE(150682), t232479, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_89967) ? listed({listed({Value(52.0), get(get(r_89967, NM(898), SITE(150686)), NM(1366), SITE(150687))}), listed({Value(53.0), get(get(r_89967, NM(898), SITE(150688)), NM(433), SITE(150689))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_89968))))}), listed({Value(76.0), ({ const Value t232482 = get(get(r_89967, NM(898), SITE(150690)), NM(753), SITE(150691)); truthy(t232482) ? t232482 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 143415
Value w16423(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90102 = c.fn->held_()[0];  Value p_90103 = c[0]; 
(void)({ const Value t232803[] = {p_90103, (truthy(get(get(c2_90102, NM(81), SITE(151090)), NM(353), SITE(151091))) ? made(SHAPE(1279), {Value(1.0)}) : made(SHAPE(2327), {listed({TX(14554), TX(14555)})}))}; call(G.basket2_3757, undefined, t232803, uint32_t(2)); });
if (!truthy(get(get(c2_90102, NM(81), SITE(151092)), NM(3649), SITE(151093)))) {
(void)({ const Value t232804 = p_90103; ({ const Value t232805[] = {Value(0.02), Value(0.1), Value(function(w16424, "", 1, {c2_90102}, 2))}; invoke(t232804, NM(404), SITE(151094), t232805, uint32_t(3)); }); });
}
(void)({ const Value t232806 = p_90103; ({ const Value t232807[] = {TX(14556), TX(14557)}; invoke(t232806, NM(755), SITE(151095), t232807, uint32_t(2)); }); });
if (truthy(get(get(c2_90102, NM(81), SITE(151096)), NM(454), SITE(151097)))) {
{ Box* n3_90105 = box(Value(0.0));
for (bool t232808 = false;; t232808 = true) { if (t232808) { n3_90105 = box(n3_90105->v); (n3_90105->v = Value((num(n3_90105->v) + 1.0)));
 } if (!less(n3_90105->v, Value(34.0), 0)) break;
{
double q2_90106 = Jmod((num(n3_90105->v) * 0.618), 1.0); double u_90107 = Jmod(((num(n3_90105->v) * 0.377) + 0.1), 1.0); double e_90108 = (0.2 + ((0.5 * q2_90106) * q2_90106));
(void)({ const Value t232809 = p_90103; ({ const Value t232810[] = {Value((0.5 + (0.4 * u_90107))), Value(function(w16425, "", 1, {Value(e_90108), Value(u_90107), Value(q2_90106), Value(reinterpret_cast<uint64_t>(n3_90105), 0), c2_90102}, 2))}; invoke(t232809, NM(952), SITE(151098), t232810, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_90102, NM(81), SITE(151099)), NM(3649), SITE(151100))) && !truthy(get(get(c2_90102, NM(81), SITE(151101)), NM(3650), SITE(151102))))) {
{
double f3_90110 = Jmod((num(get(c2_90102, NM(93), SITE(151103))) * 0.45), 1.0);
if ((Jmod(num(get(c2_90102, NM(93), SITE(151104))), 14.0) < 11.0)) {
(void)({ const Value t232811 = p_90103; ({ const Value t232812[] = {TX(1375), Value((0.74 + (f3_90110 * 0.1))), Value((0.24 + (f3_90110 * 0.25))), Value((0.09 + (f3_90110 * 0.05))), glue({TX(14558), Value((0.8 * (1.0 - f3_90110))), TX(74)})}; invoke(t232811, NM(93), SITE(151105), t232812, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 143864
Value w16471(const Call& c) { (void)c;     Value c2_90279 = c[0]; 
return ({ const Value t233270 = c2_90279; ({ const Value t233271[] = {TX(3491), Value(function(w16472, "", 1, {c2_90279}, 2))}; invoke(t233270, NM(2073), SITE(151540), t233271, uint32_t(2)); }); });
}
// function 143879
Value w16475(const Call& c) { (void)c;     Value c2_90284 = c[0]; 
return ({ const Value t233291 = get(c2_90284, NM(571), SITE(151567)); ({ const Value t233292[] = {({ const Value t233293 = c2_90284; ({ const Value t233294[] = {add(get(get(get(get(c2_90284, NM(601), SITE(151568)), NM(6), SITE(151569)), NM(2043), SITE(151570)), NM(0), SITE(151571)), Value(0.1))}; invoke(t233293, NM(76), SITE(151572), t233294, uint32_t(1)); }); }), Value(({ Value t233295 = get(get(c2_90284, NM(2067), SITE(151573)), NM(799), SITE(151574)); (num(t233295) - (3.2 * num(get(get(c2_90284, NM(2067), SITE(151575)), NM(107), SITE(151576))))); })), Value(function(w16476, "", 1, {c2_90284}, 2))}; invoke(t233291, NM(6), SITE(151577), t233292, uint32_t(3)); }); });
}
// function 143893
Value w16480(const Call& c) { (void)c;   const Value c2_90289 = c.fn->held_()[0];  Value p_90290 = c[0]; 
return ({ const Value t233318 = p_90290; ({ const Value t233319[] = {Value(0.17), Value(0.0), Value(function(w16481, "", 1, {c2_90289}, 2))}; invoke(t233318, NM(404), SITE(151599), t233319, uint32_t(3)); }); });
}
// function 144032
Value w16510(const Call& c) { (void)c;     Value q2_90361 = c[0]; 
return get(q2_90361, NM(93), SITE(151734));
}
// function 144083
Value w16548(const Call& c) { (void)c;   const Value x_90376 = c.fn->held_()[0]; const Value d_90377 = c.fn->held_()[1];  Value p_90378 = c[0]; 
return ({ const Value t233453 = p_90378; ({ const Value t233454[] = {Value((num(x_90376) - (num(d_90377) * 0.78))), Value(0.0), Value(function(w16549, "", 1, {}, 2)), Value(0.0), d_90377, Value(1.0)}; invoke(t233453, NM(404), SITE(151741), t233454, uint32_t(6)); }); });
}
// stove 144307
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value p_90420 = c[0]; Value t_90421 = c[1]; Value t233568 = c[2]; if (t233568.undef()) t233568 = Value(object()); Value s2_90422 = t233568; 
double f3_90423 = (0.7 + ({ double t233569 = (0.3 * std::sin((num(t_90421) * 7.0))); (t233569 * std::sin((num(t_90421) * 4.3))); }));
(void)({ const Value t233570 = p_90420; ({ const Value t233571[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t233570, NM(281), SITE(151808), t233571, uint32_t(3)); }); });
for (Walk t233572(listed({Value(0.07), Value(0.35)})); t233572.next();) { Value a2_90424 = t233572.now();
(void)({ const Value t233573 = p_90420; ({ const Value t233574[] = {listed({listed({a2_90424, Value(0.0)}), listed({add(a2_90424, Value((less(a2_90424, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4441, Value(0.035)}; invoke(t233573, NM(156), SITE(151809), t233574, uint32_t(3)); }); });
}
(void)({ const Value t233575 = p_90420; ({ const Value t233576[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4441}; invoke(t233575, NM(97), SITE(151810), t233576, uint32_t(5)); }); });
(void)({ const Value t233577 = p_90420; ({ const Value t233578[] = {TX(14616), ({ const Value t233579 = p_90420; ({ const Value t233580[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14617)}), listed({Value(0.35), TX(14618)}), listed({Value(1.0), TX(4857)})}; invoke(t233579, NM(192), SITE(151811), t233580, uint32_t(7)); }); })}; invoke(t233577, NM(755), SITE(151812), t233578, uint32_t(2)); }); });
(void)({ const Value t233581 = p_90420; ({ const Value t233582[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14619)}; invoke(t233581, NM(97), SITE(151813), t233582, uint32_t(5)); }); });
(void)({ const Value t233583 = p_90420; ({ const Value t233584[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5047)}; invoke(t233583, NM(97), SITE(151814), t233584, uint32_t(5)); }); });
(void)({ const Value t233585 = p_90420; ({ const Value t233586[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14620)}; invoke(t233585, NM(97), SITE(151815), t233586, uint32_t(5)); }); });
(void)({ const Value t233587 = p_90420; ({ const Value t233588[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14621), Value(1.0), Value(0.02)}; invoke(t233587, NM(97), SITE(151816), t233588, uint32_t(7)); }); });
{ double n3_90425 = 0.0;
for (; (n3_90425 < 4.0); (n3_90425 = (n3_90425 + 1.0))) {
(void)({ const Value t233590 = p_90420; ({ const Value t233591[] = {Value((0.145 + (n3_90425 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1465), Value(double(i32((130.0 + (60.0 * f3_90423))) | i32(0.0))), TX(14622), Value((0.6 + (0.4 * f3_90423))), TX(74)}), Value(0.0)}; invoke(t233590, NM(97), SITE(151817), t233591, uint32_t(6)); }); });
} }
(void)({ const Value t233592 = p_90420; ({ const Value t233593[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4438}; invoke(t233592, NM(80), SITE(151818), t233593, uint32_t(4)); }); });
(void)({ const Value t233594 = p_90420; ({ const Value t233595[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3767), Value(0.008)}; invoke(t233594, NM(156), SITE(151819), t233595, uint32_t(3)); }); });
(void)({ const Value t233596 = p_90420; ({ const Value t233597[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_90423))}; invoke(t233596, NM(280), SITE(151820), t233597, uint32_t(5)); }); });
return undefined;
}
// folds 144355
Value w16570(const Call& c) { (void)c;     Value p_90441 = c[0]; Value l_90442 = c[1]; Value t233655 = c[2]; if (t233655.undef()) t233655 = TX(14627); Value c2_90443 = t233655; 
for (Walk t233656(l_90442); t233656.next();) { Value q2_90444 = t233656.now();
(void)({ const Value t233657 = p_90441; ({ const Value t233658[] = {q2_90444, Value(0.0), c2_90443, Value(0.009)}; invoke(t233657, NM(755), SITE(151842), t233658, uint32_t(4)); }); });
}
return undefined;
}
// function 144668
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90494 = c[0]; 
for (Walk t233801(listed({Value((-1.12)), Value(1.16)})); t233801.next();) { Value a2_90495 = t233801.now();
{
(void)({ const Value t233802 = p3_90494; ({ const Value t233803[] = {a2_90495, Value(0.27), Value(0.27), TX(5908)}; invoke(t233802, NM(80), SITE(151924), t233803, uint32_t(4)); }); });
(void)({ const Value t233804 = p3_90494; ({ const Value t233805[] = {a2_90495, Value(0.27), Value(0.14), TX(2404)}; invoke(t233804, NM(80), SITE(151925), t233805, uint32_t(4)); }); });
}
}
(void)({ const Value t233806 = p3_90494; ({ const Value t233807[] = {TX(14665), ({ const Value t233808 = p3_90494; ({ const Value t233809[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14629)}), listed({Value(1.0), TX(14666)})}; invoke(t233808, NM(192), SITE(151926), t233809, uint32_t(6)); }); })}; invoke(t233806, NM(755), SITE(151927), t233807, uint32_t(2)); }); });
(void)({ const Value t233810[] = {p3_90494, listed({TX(14667), TX(14668), TX(14669), TX(14670), TX(14671)})}; call(G.folds_4450, undefined, t233810, uint32_t(2)); });
(void)({ const Value t233811 = p3_90494; ({ const Value t233812[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14635)}; invoke(t233811, NM(97), SITE(151928), t233812, uint32_t(5)); }); });
(void)({ const Value t233813 = p3_90494; ({ const Value t233814[] = {TX(14672), Value(0.01), Value(0.545), Value(0.085), TX(4010)}; invoke(t233813, NM(93), SITE(151929), t233814, uint32_t(5)); }); });
return undefined;
}
// function 145121
Value w16662(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90716 = c.fn->held_()[0];  Value p2_90718 = c[0]; 
return ({ const Value t234289[] = {p2_90718, t_90716}; call(G.kettle_4448, undefined, t234289, uint32_t(2)); });
}
// still 145301
Value w16749(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6054;
}
// function 145781
Value w16786(const Call& c) { (void)c;   const Value r_90904 = c.fn->held_()[0];  Value p2_90908 = c[0]; 
return ({ const Value t234838 = p2_90908; ({ const Value t234839[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t234841 = listed({TX(14766), TX(14767), TX(14763)}); element(t234841, double(i32((num(({ const Value t234840[] = {Value(2.0)}; call(r_90904, undefined, t234840, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t234838, NM(586), SITE(152766), t234839, uint32_t(6)); }); });
}
// piston 145998
Value w16820(const Call& c) { (void)c;     Value p_90989 = c[0]; 
(void)({ const Value t235115 = p_90989; ({ const Value t235116[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235115, NM(97), SITE(152930), t235116, uint32_t(5)); }); });
(void)({ const Value t235117 = p_90989; ({ const Value t235118[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t235119 = p_90989; ({ const Value t235120[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3690)}), listed({Value(0.4), TX(3862)}), listed({Value(1.0), TX(14823)})}; invoke(t235119, NM(192), SITE(152931), t235120, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t235117, NM(97), SITE(152932), t235118, uint32_t(7)); }); });
for (Walk t235121(listed({Value(0.1), Value(0.088), Value(0.076)})); t235121.next();) { Value y_90990 = t235121.now();
(void)({ const Value t235122 = p_90989; ({ const Value t235123[] = {listed({listed({Value(0.02), y_90990}), listed({Value(0.176), y_90990})}), TX(209), Value(0.004)}; invoke(t235122, NM(156), SITE(152933), t235123, uint32_t(3)); }); });
}
(void)({ const Value t235124 = p_90989; ({ const Value t235125[] = {Value(0.098), Value(0.052), Value(0.018), TX(209)}; invoke(t235124, NM(80), SITE(152934), t235125, uint32_t(4)); }); });
(void)({ const Value t235126 = p_90989; ({ const Value t235127[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(14824), Value(0.008)}; invoke(t235126, NM(156), SITE(152935), t235127, uint32_t(3)); }); });
(void)({ const Value t235128 = p_90989; ({ const Value t235129[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(14824), Value(0.006)}; invoke(t235128, NM(156), SITE(152936), t235129, uint32_t(3)); }); });
(void)({ const Value t235130 = p_90989; ({ const Value t235131[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3828)}; invoke(t235130, NM(586), SITE(152937), t235131, uint32_t(5)); }); });
(void)({ const Value t235132 = p_90989; ({ const Value t235133[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3851), Value(1.0), Value(0.008)}; invoke(t235132, NM(97), SITE(152938), t235133, uint32_t(7)); }); });
(void)({ const Value t235134 = p_90989; ({ const Value t235135[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3851), Value(0.007)}; invoke(t235134, NM(146), SITE(152939), t235135, uint32_t(7)); }); });
(void)({ const Value t235136 = p_90989; ({ const Value t235137[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235136, NM(97), SITE(152940), t235137, uint32_t(7)); }); });
(void)({ const Value t235138 = p_90989; ({ const Value t235139[] = {TX(14825), Value(0.26), Value(0.063), Value(0.026), TX(4022)}; invoke(t235138, NM(93), SITE(152941), t235139, uint32_t(5)); }); });
(void)({ const Value t235140 = p_90989; ({ const Value t235141[] = {TX(14826), Value(0.26), Value(0.034), Value(0.026), TX(4022)}; invoke(t235140, NM(93), SITE(152942), t235141, uint32_t(5)); }); });
return undefined;
}
// function 146438
Value w16844(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]); const Value t_91056 = c.fn->held_()[1]; const Value s2_91055 = c.fn->held_()[2];  Value p_91061 = c[0]; 
return ({ const Value t235334 = p_91061; ({ const Value t235335[] = {Value(0.0), Value(0.0), Value(function(w16845, "", 1, {Value(o_91058)}, 2)), Value(({ double t235338 = (0.02 * std::sin((num(t_91056) * 0.8))); (t235338 + ({ double t235337 = (num(({ const Value t235336 = get(s2_91055, NM(2054), SITE(153059)); truthy(t235336) ? t235336 : Value(0.0); })) * 0.2); (t235337 * std::sin((num(t_91056) * 5.0))); })); }))}; invoke(t235334, NM(404), SITE(153060), t235335, uint32_t(4)); }); });
}
// function 146712
Value w16900(const Call& c) { (void)c;   const Value x_91191 = c.fn->held_()[0];  Value p_91195 = c[0]; 
return ({ const Value t235710 = p_91195; ({ const Value t235711[] = {Value((num(x_91191) - 0.56)), Value(0.0), Value(function(w16901, "", 1, {}, 2))}; invoke(t235710, NM(404), SITE(153374), t235711, uint32_t(3)); }); });
}
// function 146741
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91217 = c[0]; 
const Value t235783 = c2_91217; needObject(t235783); Value P14_91218 = get(t235783, NM(601), SITE(153425)); Value w_91219 = ({ const Value t235784[] = {TX(2701), get(P14_91218, NM(420), SITE(153426))}; construct(G.Way2_4405, t235784, uint32_t(2)); }); double x_91220 = (num(get(P14_91218, NM(217), SITE(153427))) - 0.1); Value tube7_91221 = ({ const Value t235785[] = {get(P14_91218, NM(176), SITE(153428)), TX(3908)}; call(G.has7_4528, undefined, t235785, uint32_t(2)); });
(void)({ const Value t235792 = ({ const Value t235790 = ({ const Value t235788 = ({ const Value t235786 = w_91219; ({ const Value t235787[] = {TX(48), Value(1.4)}; invoke(t235786, NM(890), SITE(153429), t235787, uint32_t(2)); }); }); ({ const Value t235789[] = {TX(771), Value(0.2)}; invoke(t235788, NM(890), SITE(153430), t235789, uint32_t(2)); }); }); ({ const Value t235791[] = {Value(x_91220), Value(0.9)}; invoke(t235790, NM(886), SITE(153431), t235791, uint32_t(2)); }); }); ({ const Value t235793[] = {Value(1.0)}; invoke(t235792, NM(613), SITE(153432), t235793, uint32_t(1)); }); });
Value t0_91222 = get(w_91219, NM(93), SITE(153433));
(void)({ const Value t235802 = ({ const Value t235800 = ({ const Value t235798 = ({ const Value t235796 = ({ const Value t235794 = w_91219; ({ const Value t235795[] = {TX(771), Value(3.0), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.08), Value(0.56)})})})}; invoke(t235794, NM(890), SITE(153434), t235795, uint32_t(3)); }); }); ({ const Value t235797[] = {TX(48), Value(0.8)}; invoke(t235796, NM(890), SITE(153435), t235797, uint32_t(2)); }); }); ({ const Value t235799[] = {get(P14_91218, NM(420), SITE(153436)), Value(1.0)}; invoke(t235798, NM(886), SITE(153437), t235799, uint32_t(2)); }); }); ({ const Value t235801[] = {TX(797), Value(1.0)}; invoke(t235800, NM(890), SITE(153438), t235801, uint32_t(2)); }); }); invoke(t235802, NM(82), SITE(153439), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91219, NM(93), SITE(153440)), Value(array()), listed({listed({Value(1.2), TX(283), Value(2.0), Value(0.5)}), listed({add(t0_91222, Value(2.5)), TX(283), Value(2.0), Value(0.5)})}), Value(function(w16911, "at", 1, {w_91219, t0_91222, P14_91218}, 2))});
}
// function 146776
Value w16921(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146777
Value w16922(const Call& c) { (void)c;     Value c2_91249 = c[0]; 
return Value((less(get(c2_91249, NM(68), SITE(153495)), Value(1.0), 3) && less(get(c2_91249, NM(68), SITE(153496)), Value(4.0), 0)));
}
// kin2 146801
Value w16940(const Call& c) { Globals& G = *now_; (void)c;     Value d_91261 = c[0]; 
return Value(equal(get(({ Value t235908 = G.DOOMED_162; element(t235908, get(d_91261, NM(107), SITE(153501))); }), NM(1752), SITE(153502)), TX(2615)));
}
// wiper 147313
Value w17008(const Call& c) { Globals& G = *now_; (void)c;     Value p_91493 = c[0]; Value G14_91494 = c[1]; 
Value w_91495 = ({ const Value t236589[] = {G14_91494}; call(G.screen4_4582, undefined, t236589, uint32_t(1)); });
(void)({ const Value t236590 = p_91493; ({ const Value t236591[] = {element(w_91495, 0.0), element(w_91495, 1.0), Value(function(w17009, "", 1, {}, 2)), Value((-num(element(w_91495, 2.0))))}; invoke(t236590, NM(404), SITE(153889), t236591, uint32_t(4)); }); });
return undefined;
}
// play 147338
Value w17025(const Call& c) { (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91526 = c[0]; 
return f5008(c2_91526, d_91523);
}
// function 148919
Value w17132(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91804 = c[0]; 
Value w_91805 = ({ const Value t237134[] = {TX(2705), get(get(c2_91804, NM(601), SITE(154255)), NM(420), SITE(154256))}; construct(G.Way2_4405, t237134, uint32_t(2)); });
(void)({ const Value t237143 = ({ const Value t237141 = ({ const Value t237139 = ({ const Value t237137 = ({ const Value t237135 = w_91805; ({ const Value t237136[] = {Value(1.0)}; invoke(t237135, NM(613), SITE(154257), t237136, uint32_t(1)); }); }); ({ const Value t237138[] = {TX(47), Value(7.0), made(SHAPE(793), {made(SHAPE(2391), {Value(0.1), Value(0.75)})})}; invoke(t237137, NM(890), SITE(154258), t237138, uint32_t(3)); }); }); ({ const Value t237140[] = {TX(907), Value(0.8)}; invoke(t237139, NM(890), SITE(154259), t237140, uint32_t(2)); }); }); ({ const Value t237142[] = {TX(667), Value(2.0)}; invoke(t237141, NM(890), SITE(154260), t237142, uint32_t(2)); }); }); invoke(t237143, NM(82), SITE(154261), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91805, NM(93), SITE(154262)), listed({listed({Value(8.0), TX(2705), TX(15032)})}), listed({listed({Value(0.98), TX(988), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(988), Value(0.0), Value(0.2)})}), Value(function(w17133, "at", 1, {w_91805, c2_91804}, 2))});
}
// function 148999
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91874 = c[0]; 
const Value t237285 = c2_91874; needObject(t237285); Value P14_91875 = get(t237285, NM(601), SITE(154396)); Value w_91876 = ({ const Value t237286[] = {TX(2705), Value((num(get(P14_91875, NM(37), SITE(154397))) - 0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237286, uint32_t(3)); }); double a2_91877 = (num(get(P14_91875, NM(99), SITE(154398))) - 0.5); Value h4_91878 = ({ const Value t237287[] = {TX(2707), get(P14_91875, NM(420), SITE(154399))}; construct(G.Way2_4405, t237287, uint32_t(2)); }); Value k_91879 = ({ const Value t237288[] = {TX(925), Value((num(get(P14_91875, NM(37), SITE(154400))) - 0.4)), made(SHAPE(832), {Value(9.5), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237288, uint32_t(3)); });
(void)({ const Value t237291 = ({ const Value t237289 = w_91876; ({ const Value t237290[] = {Value(a2_91877), Value(0.95)}; invoke(t237289, NM(886), SITE(154401), t237290, uint32_t(2)); }); }); ({ const Value t237292[] = {Value(1.0)}; invoke(t237291, NM(613), SITE(154402), t237292, uint32_t(1)); }); });
Value t0_91880 = get(w_91876, NM(93), SITE(154403));
(void)({ const Value t237297 = ({ const Value t237295 = ({ const Value t237293 = w_91876; ({ const Value t237294[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(3565)})}; invoke(t237293, NM(890), SITE(154404), t237294, uint32_t(3)); }); }); ({ const Value t237296[] = {Value((num(get(P14_91875, NM(37), SITE(154405))) - 0.5)), Value(1.05)}; invoke(t237295, NM(886), SITE(154406), t237296, uint32_t(2)); }); }); ({ const Value t237298[] = {Value(1.0)}; invoke(t237297, NM(82), SITE(154407), t237298, uint32_t(1)); }); });
Value n0_91881 = add(t0_91880, Value(2.6));
(void)({ const double t237300 = ({ Value t237299 = get(k_91879, NM(93), SITE(154408)); Jmax(num(t237299), num(add(get(w_91876, NM(93), SITE(154409)), Value(0.3)))); }); set(k_91879, NM(93), Value(t237300), SITE(154410)); t237300; });
(void)({ Value t237302 = get(k_91879, NM(107), SITE(154412)); ({ const Value t237301 = listed({Value(0.0), Value((num(get(P14_91875, NM(37), SITE(154411))) - 0.4)), TX(48), made(SHAPE(813), {Value(1.0)})}); put(t237302, Value(0.0), t237301); t237301; }); });
(void)({ const Value t237307 = ({ const Value t237305 = ({ const Value t237303 = k_91879; ({ const Value t237304[] = {Value(a2_91877), Value(0.62), made(SHAPE(92), {TX(609)})}; invoke(t237303, NM(886), SITE(154413), t237304, uint32_t(3)); }); }); ({ const Value t237306[] = {Value((num(get(P14_91875, NM(37), SITE(154414))) - 0.5)), Value(1.3), made(SHAPE(92), {TX(609)})}; invoke(t237305, NM(886), SITE(154415), t237306, uint32_t(3)); }); }); ({ const Value t237308[] = {Value(1.0)}; invoke(t237307, NM(82), SITE(154416), t237308, uint32_t(1)); }); });
(void)({ const Value t237319 = ({ const Value t237317 = ({ const Value t237315 = ({ const Value t237313 = ({ const Value t237311 = ({ const Value t237309 = h4_91878; ({ const Value t237310[] = {Value((num(t0_91880) - 0.6))}; invoke(t237309, NM(903), SITE(154417), t237310, uint32_t(1)); }); }); ({ const Value t237312[] = {Value((-1.0))}; invoke(t237311, NM(613), SITE(154418), t237312, uint32_t(1)); }); }); ({ const Value t237314[] = {TX(743), Value(3.4)}; invoke(t237313, NM(890), SITE(154419), t237314, uint32_t(2)); }); }); ({ const Value t237316[] = {TX(452), Value(1.6)}; invoke(t237315, NM(890), SITE(154420), t237316, uint32_t(2)); }); }); ({ const Value t237318[] = {TX(922), Value(2.0)}; invoke(t237317, NM(890), SITE(154421), t237318, uint32_t(2)); }); }); invoke(t237319, NM(82), SITE(154422), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(({ Value t237320 = get(k_91879, NM(93), SITE(154423)); Jmax(num(t237320), num(get(h4_91878, NM(93), SITE(154424)))); })), listed({listed({add(t0_91880, Value(0.5)), TX(2707), TX(15041)})}), Value(array()), Value(function(w17158, "at", 1, {w_91876, k_91879, t0_91880, Value(a2_91877), P14_91875, h4_91878}, 0))});
}
// function 149011
Value w17159(const Call& c) { (void)c;   const Value P14_91875 = c.fn->held_()[0];  Value __91887 = c[0]; Value i_91888 = c[1]; 
return listed({({ Value t237335 = add(get(P14_91875, NM(37), SITE(154436)), Value(0.1)); add(t237335, Value((num(i_91888) * 0.42))); }), Value(1.0), Value(double(i32(num(i_91888)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_91888))))});
}
// function 149110
Value w17189(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91977 = c.fn->held_()[0]; const double a2_91971 = num(c.fn->held_()[1]);  Value p_91978 = c[0]; 
bool low9_91979 = (equal(get(m3_91977, NM(84), SITE(154637)), TX(770)) && ({ Value t237598 = get(m3_91977, NM(79), SITE(154638)); equal(t237598, ({ 0.0; undefined; })); })); Value hx7_91980 = ({ Value t237600 = get(m3_91977, NM(0), SITE(154639)); add(t237600, Value(((low9_91979 ? 0.3 : 0.02) * num(({ const Value t237599 = get(m3_91977, NM(85), SITE(154640)); truthy(t237599) ? t237599 : Value(1.0); }))))); }); double hy2_91981 = (low9_91979 ? 0.4 : 0.82);
(void)({ const Value t237601 = p_91978; ({ const Value t237602[] = {listed({listed({Value((a2_91971 + 0.02)), Value(0.34)}), listed({({ const Value t237603[] = {Value(a2_91971), hx7_91980, Value(0.5)}; call(G.mix27_4646, undefined, t237603, uint32_t(3)); }), Value(({ Value t237605 = ({ const Value t237604[] = {Value(0.34), Value(hy2_91981), Value(0.5)}; call(G.mix27_4646, undefined, t237604, uint32_t(3)); }); (num(t237605) - Jmin(0.05, ((num(hx7_91980) - a2_91971) * 0.02))); }))}), listed({hx7_91980, Value(hy2_91981)})}), TX(3621), Value(0.018)}; invoke(t237601, NM(156), SITE(154641), t237602, uint32_t(3)); }); });
(void)({ const Value t237606 = p_91978; ({ const Value t237607[] = {Value((num(hx7_91980) - 0.035)), Value((hy2_91981 - 0.03)), Value(0.07), Value(0.065), TX(2519), Value(1.0), Value(0.01)}; invoke(t237606, NM(97), SITE(154642), t237607, uint32_t(7)); }); });
(void)({ const Value t237608 = p_91978; ({ const Value t237609[] = {Value((a2_91971 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2519)}; invoke(t237608, NM(97), SITE(154643), t237609, uint32_t(5)); }); });
return undefined;
}
// function 150653
Value w17441(const Call& c) { (void)c;   const Value id_92646 = c.fn->held_()[0];  Value c3_92656 = c[0]; 
return Value(({ Value t239929 = get(c3_92656, NM(1), SITE(156901)); equal(t239929, Value(num(id_92646))); }));
}
// ends 151341
Value w17547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240485 = get(self, NM(304), SITE(157366)); invoke(t240485, NM(886), SITE(157367), nullptr, uint32_t(0)); });
return undefined;
}
// frame 151429
Value w17565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92948 = c[0]; 
if (truthy(({ const Value t240681 = ({ const bool t240676 = !truthy(get(self, NM(171), SITE(157519))); t240676 ? Value(t240676) : get(global(NM(30), SITE(157520)), NM(919), SITE(157521)); }); truthy(t240681) ? t240681 : ({ Value t240678; t240678 = ({ const Value t240679 = get(self, NM(3283), SITE(157522)); const Value t240680 = get(t240679, NM(2652), SITE(157523)); if (t240680.none()) goto L240677; call(t240680, t240679, nullptr, uint32_t(0)); }); L240677: t240678; }); }))) {
return undefined;
}
Value w_92949 = ({ const Value t240683 = add(({ const Value t240682 = get(self, NM(822), SITE(157524)); truthy(t240682) ? t240682 : Value(0.0); }), dt_92948); set(self, NM(822), t240683, SITE(157525)); t240683; });
if (less(w_92949, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t240684 = 0.0; set(self, NM(822), Value(t240684), SITE(157526)); t240684; });
(void)({ const Value t240685 = get(self, NM(484), SITE(157527)); ({ const Value t240686[] = {w_92949}; invoke(t240685, NM(370), SITE(157528), t240686, uint32_t(1)); }); });
if (truthy(({ const Value t240687 = get(self, NM(171), SITE(157529)); !truthy(t240687) ? t240687 : get(get(self, NM(484), SITE(157530)), NM(304), SITE(157531)); }))) {
(void)({ const Value t240688 = get(self, NM(484), SITE(157532)); invoke(t240688, NM(271), SITE(157533), nullptr, uint32_t(0)); });
}
return undefined;
}
// wob 152815
Value f17727(double v_93710, Value V3_93680, Value r_93705, Box* j_93703, double s2_93683) { 
return ({ Value t242717 = ({ Value t242713 = get(V3_93680, NM(0), SITE(159053)); add(t242713, Value(({ Value t242712 = ({ const Value t242711[] = {Value(1.0)}; call(r_93705, undefined, t242711, uint32_t(1)); }); (num(t242712) * num(get(V3_93680, NM(32), SITE(159054)))); }))); }); add(t242717, Value((({ double t242716 = (2.6 * std::sin(({ double t242714 = ((v_93710 * num(get(V3_93680, NM(155), SITE(159055)))) * 0.021); (t242714 + (num(j_93703->v) * 2.0)); }))); (t242716 + (1.1 * std::sin(num(({ double t242715 = ((v_93710 * num(get(V3_93680, NM(155), SITE(159056)))) * 0.057); add(Value(t242715), j_93703->v); }))))); }) * s2_93683))); });
}
// function 152912
Value w17740(const Call& c) { Globals& G = *now_; (void)c;   const double y_93781 = num(c.fn->held_()[0]); const Value q2_93780 = c.fn->held_()[1];  Value p2_93784 = c[0]; 
(void)({ const Value t242854 = p2_93784; ({ const Value t242855[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_4821, Value(0.3)}; invoke(t242854, NM(280), SITE(159155), t242855, uint32_t(5)); }); });
(void)({ const Value t242856 = p2_93784; ({ const Value t242857[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_93781 + 60.0) / num(get(q2_93780, NM(97), SITE(159156))))), TX(15458), Value(0.0)}; invoke(t242856, NM(97), SITE(159157), t242857, uint32_t(6)); }); });
(void)({ const Value t242858 = p2_93784; ({ const Value t242859[] = {TX(15459), TX(14596)}; invoke(t242858, NM(755), SITE(159158), t242859, uint32_t(2)); }); });
(void)({ const Value t242860 = p2_93784; ({ const Value t242861[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15460), G.INK18_4814, Value(0.02)}; invoke(t242860, NM(586), SITE(159159), t242861, uint32_t(7)); }); });
(void)({ const Value t242862 = p2_93784; ({ const Value t242863[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15461), Value(0.0)}; invoke(t242862, NM(80), SITE(159160), t242863, uint32_t(5)); }); });
(void)({ const Value t242864 = p2_93784; ({ const Value t242865[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t242864, NM(280), SITE(159161), t242865, uint32_t(5)); }); });
(void)({ const Value t242866 = get(p2_93784, NM(0), SITE(159162)); invoke(t242866, NM(132), SITE(159163), nullptr, uint32_t(0)); });
(void)({ const Value t242867 = get(p2_93784, NM(0), SITE(159164)); ({ const Value t242868[] = {Value((-1.0)), Value((-0.05))}; invoke(t242867, NM(139), SITE(159165), t242868, uint32_t(2)); }); });
(void)({ const Value t242869 = get(p2_93784, NM(0), SITE(159166)); ({ const Value t242870[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t242869, NM(334), SITE(159167), t242870, uint32_t(6)); }); });
(void)({ const Value t242871 = get(p2_93784, NM(0), SITE(159168)); ({ const Value t242872[] = {Value(0.16), Value(0.52)}; invoke(t242871, NM(138), SITE(159169), t242872, uint32_t(2)); }); });
(void)({ const Value t242873 = get(p2_93784, NM(0), SITE(159170)); ({ const Value t242874[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t242873, NM(334), SITE(159171), t242874, uint32_t(6)); }); });
(void)({ const Value t242875 = get(p2_93784, NM(0), SITE(159172)); ({ const Value t242876[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t242875, NM(334), SITE(159173), t242876, uint32_t(6)); }); });
(void)({ const Value t242877 = get(p2_93784, NM(0), SITE(159174)); invoke(t242877, NM(137), SITE(159175), nullptr, uint32_t(0)); });
(void)({ Value t242881 = get(p2_93784, NM(0), SITE(159177)); ({ const Value t242880 = ({ const Value t242878 = p2_93784; ({ const Value t242879[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15462)}), listed({Value(0.32), TX(15463)}), listed({Value(0.55), TX(15464)}), listed({Value(1.0), TX(15465)})}; invoke(t242878, NM(192), SITE(159176), t242879, uint32_t(8)); }); }); set(t242881, NM(49), t242880, SITE(159178)); t242880; }); });
(void)({ const Value t242882 = get(p2_93784, NM(0), SITE(159179)); invoke(t242882, NM(134), SITE(159180), nullptr, uint32_t(0)); });
(void)({ const Value t242883 = p2_93784; ({ const Value t242884[] = {Value(1.0), Value(0.02)}; invoke(t242883, NM(196), SITE(159181), t242884, uint32_t(2)); }); });
return undefined;
}
// function 153089
Value w17782(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_93955 = c.fn->held_()[0]; const double up6_93927 = num(c.fn->held_()[1]);  Value v_93956 = c[0]; Value i_93957 = c[1]; 
return ({ const Value t243188[] = {v_93956, element(b2_93955, i_93957), Value(up6_93927)}; call(G.mix34_4816, undefined, t243188, uint32_t(3)); });
}
// function 154383
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94638 = c[0]; 
return ({ const Value t244916 = p3_94638; ({ const Value t244917[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3704), G.INK21_4886, Value(0.0), Value(0.004)}; invoke(t244916, NM(97), SITE(160378), t244917, uint32_t(8)); }); });
}
// function 155043
Value w18070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94927 = c[0]; 
(void)({ const Value t245736 = p2_94927; ({ const Value t245737[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15827), G.INK21_4886, Value(0.01)}; invoke(t245736, NM(97), SITE(160685), t245737, uint32_t(7)); }); });
(void)({ const Value t245738 = p2_94927; ({ const Value t245739[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245738, NM(97), SITE(160686), t245739, uint32_t(7)); }); });
return undefined;
}
// event_ 155762
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95164 = c[0]; 
Value s2_95165 = get(self, NM(81), SITE(161552)); Value e_95166 = get(s2_95165, NM(735), SITE(161553));
if ((!truthy(e_95166) || !truthy(({ const Value t246669[] = {get(e_95166, NM(107), SITE(161554))}; call(G.shows_4922, undefined, t246669, uint32_t(1)); })))) {
return TX(26);
}
Value mine4_95167 = ({ const Value t246670 = get(s2_95165, NM(1363), SITE(161555)); ({ const Value t246671[] = {Value(function(w18187, "", 1, {}, 2))}; invoke(t246670, NM(4), SITE(161556), t246671, uint32_t(1)); }); }); Value named_95168 = ({ const Value t246672 = mine4_95167; ({ const Value t246673[] = {Value(function(w18188, "", 1, {e_95166}, 2))}; invoke(t246672, NM(4), SITE(161557), t246673, uint32_t(1)); }); }); Value own8_95169 = ({ const Value t246686 = ({ const Value t246685 = ({ const Value t246684 = ({ const Value t246680 = ({ const Value t246676 = get(e_95166, NM(192), SITE(161558)); !truthy(t246676) ? t246676 : ({ const Value t246674 = mine4_95167; ({ const Value t246675[] = {Value(function(w18189, "", 1, {e_95166}, 2))}; invoke(t246674, NM(326), SITE(161559), t246675, uint32_t(1)); }); }); }); truthy(t246680) ? t246680 : ({ const Value t246679 = ({ const Value t246677 = listed({TX(2782), TX(14023)}); ({ const Value t246678[] = {get(e_95166, NM(107), SITE(161560))}; invoke(t246677, NM(241), SITE(161561), t246678, uint32_t(1)); }); }); !truthy(t246679) ? t246679 : element(named_95168, 0.0); }); }); truthy(t246684) ? t246684 : ({ const bool t246683 = equal(get(e_95166, NM(107), SITE(161562)), TX(13987)); !t246683 ? Value(t246683) : ({ const Value t246681 = mine4_95167; ({ const Value t246682[] = {Value(function(w18190, "", 1, {}, 2))}; invoke(t246681, NM(326), SITE(161563), t246682, uint32_t(1)); }); }); }); }); truthy(t246685) ? t246685 : get(f4560(s2_95165), NM(898), SITE(161564)); }); truthy(t246686) ? t246686 : element(mine4_95167, 0.0); });
Value way2_95171 = ({ const Value t246696 = get(e_95166, NM(1065), SITE(161565)); !truthy(t246696) ? t246696 : ({ const Value t246694 = ({ const Value t246687 = global(NM(2), SITE(161566)); ({ const Value t246688[] = {({ const Value t246693 = ({ Value t246690; t246690 = ({ const Value t246692 = ({ Value t246691 = G.KITS_161; element(t246691, get(e_95166, NM(1065), SITE(161567))); }); if (t246692.none()) goto L246689; get(t246692, NM(1784), SITE(161568)); }); L246689: t246690; }); truthy(t246693) ? t246693 : Value(object()); })}; invoke(t246687, NM(415), SITE(161569), t246688, uint32_t(1)); }); }); ({ const Value t246695[] = {Value(function(w18192, "", 1, {e_95166}, 2))}; invoke(t246694, NM(326), SITE(161570), t246695, uint32_t(1)); }); }); }); Value id_95172 = ({ const Value t246703 = ({ const Value t246702 = get(e_95166, NM(1), SITE(161571)); truthy(t246702) ? t246702 : ({ const bool t246701 = equal(way2_95171, TX(2622)); !t246701 ? Value(t246701) : ({ const Value t246699 = ({ const Value t246697 = global(NM(2), SITE(161572)); ({ const Value t246698[] = {G.RIVALS_4186}; invoke(t246697, NM(415), SITE(161573), t246698, uint32_t(1)); }); }); ({ const Value t246700[] = {Value(function(w18194, "", 1, {e_95166}, 2))}; invoke(t246699, NM(326), SITE(161574), t246700, uint32_t(1)); }); }); }); }); truthy(t246703) ? t246703 : null; }); Value r_95173 = element(G.RIVALS_4186, id_95172); Value job3_95174 = get(e_95166, NM(327), SITE(161575)); bool joke_95175 = (equal(get(e_95166, NM(107), SITE(161576)), TX(2819)) && !truthy(({ const Value t246704 = regex(TX(15928), ""); ({ const Value t246705[] = {get(e_95166, NM(60), SITE(161577))}; invoke(t246704, NM(186), SITE(161578), t246705, uint32_t(1)); }); })));
(void)({ const Value t246706 = get(self, NM(907), SITE(161579)); ({ const Value t246707[] = {made(SHAPE(2540), {({ const Value t246708 = listed({get(s2_95165, NM(72), SITE(161580)), get(s2_95165, NM(368), SITE(161581)), get(s2_95165, NM(1789), SITE(161582)), get(e_95166, NM(107), SITE(161583)), get(e_95166, NM(1065), SITE(161584)), id_95172}); invoke(t246708, NM(42), SITE(161585), nullptr, uint32_t(0)); }), get(e_95166, NM(107), SITE(161586)), way2_95171, id_95172, Value(Jmod(num(get(s2_95165, NM(72), SITE(161587))), 997.0)), get(s2_95165, NM(1789), SITE(161588)), Value(joke_95175), Value(!truthy(own8_95169)), (truthy(own8_95169) ? f18191(own8_95169) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), (truthy(get(e_95166, NM(156), SITE(161594))) ? f18191(get(get(e_95166, NM(156), SITE(161589)), NM(898), SITE(161590))) : (truthy(r_95173) ? made(SHAPE(2541), {get(r_95173, NM(78), SITE(161591)), ({ const Value t246709[] = {get(r_95173, NM(78), SITE(161592)), ({ const Value t246710[] = {get(r_95173, NM(86), SITE(161593))}; call(G.idOf_1079, undefined, t246710, uint32_t(1)); }), null}; call(G.other_1080, undefined, t246709, uint32_t(3)); })}) : made(SHAPE(2441), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t246711 = regex(TX(2615), "i"); ({ const Value t246712[] = {get(e_95166, NM(1829), SITE(161595))}; invoke(t246711, NM(186), SITE(161596), t246712, uint32_t(1)); }); })) ? TX(2615) : TX(2596)), get(e_95166, NM(1818), SITE(161597)), ({ const Value t246714 = job3_95174; !truthy(t246714) ? t246714 : made(SHAPE(2542), {(equal(get(job3_95174, NM(107), SITE(161599)), TX(2311)) ? get(job3_95174, NM(78), SITE(161598)) : null), ({ const Value t246713[] = {get(job3_95174, NM(828), SITE(161600))}; call(G.___4932, undefined, t246713, uint32_t(1)); }), (equal(get(job3_95174, NM(107), SITE(161601)), TX(2311)) ? TX(15929) : TX(15930))}); }), ({ const Value t246715[] = {s2_95165}; call(G.homeOf_4525, undefined, t246715, uint32_t(1)); }), ({ Value t246717 = listed({TX(3772), TX(3772), TX(3773), TX(3773), TX(3773), TX(3774), TX(3774), TX(3774), TX(3770), TX(3770), TX(3770), TX(3772)}); element(t246717, Jmod((std::floor((({ double t246716 = (num(get(s2_95165, NM(1789), SITE(161602))) - 1.0); (t246716 / G.WEEKS_4126); }) * 12.0)) + 11.0), 12.0)); }), get(g_95164, NM(1829), SITE(161603))})}; invoke(t246706, NM(421), SITE(161604), t246707, uint32_t(1)); }); });
return TX(15931);
}
// function 155795
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value x_95208 = c[0]; 
return glue({TX(15951), (truthy(get(x_95208, NM(825), SITE(161694))) ? TX(3086) : (truthy(get(x_95208, NM(907), SITE(161693))) ? TX(4551) : TX(26))), TX(15952), (truthy(get(x_95208, NM(825), SITE(161696))) ? TX(3086) : (truthy(get(x_95208, NM(907), SITE(161695))) ? TX(4493) : TX(15953))), TX(4409), (truthy(get(x_95208, NM(825), SITE(161698))) ? TX(15954) : (truthy(get(x_95208, NM(907), SITE(161697))) ? TX(15955) : TX(15956))), TX(15942), ({ const Value t246803[] = {get(x_95208, NM(18), SITE(161699))}; call(G.h3_4931, undefined, t246803, uint32_t(1)); }), TX(15395), (truthy(get(x_95208, NM(825), SITE(161701))) ? TX(26) : ({ const Value t246804[] = {get(x_95208, NM(264), SITE(161700))}; call(G.h3_4931, undefined, t246804, uint32_t(1)); })), TX(15957)});
}
// function 155825
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_95244 = c.fn->held_()[0];   
return ({ const Value t246957 = ({ const Value t246955 = get(g_95244, NM(1843), SITE(161854)); ({ const Value t246956[] = {Value(function(w18223, "", 1, {self}, 2))}; invoke(t246955, NM(41), SITE(161855), t246956, uint32_t(1)); }); }); ({ const Value t246958[] = {TX(26)}; invoke(t246957, NM(42), SITE(161856), t246958, uint32_t(1)); }); });
}
// function 155842
Value w18232(const Call& c) { (void)c;   const Value enter2_95265 = c.fn->held_()[0];  Value c2_95268 = c[0]; 
return Value(!equal(c2_95268, enter2_95265));
}
// best 156292
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value i_95450 = c[0]; 
return (truthy(get(G.S36_4966, NM(2158), SITE(162521))) ? null : ({ const Value t247597 = G.store4_3934; ({ const Value t247598[] = {({ const Value t247599[] = {i_95450}; call(G.bestKey_4968, undefined, t247599, uint32_t(1)); }), null}; invoke(t247597, NM(147), SITE(162520), t247598, uint32_t(2)); }); }));
}
// pedals 156625
Value w18348(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_4999 = ({ const Value t247846 = global(NM(997), SITE(162703)); invoke(t247846, NM(907), SITE(162704), nullptr, uint32_t(0)); }));
(void)({ const Value t247847 = G.host3_4947; ({ const Value t247848[] = {TX(4353), made(SHAPE(952), {(truthy(({ Value t247850; t247850 = ({ const Value t247851 = G.aided_4998; if (t247851.none()) goto L247849; get(t247851, NM(1657), SITE(162707)); }); L247849: t247850; })) ? get(G.aided_4998, NM(1751), SITE(162705)) : get(G.S36_4966, NM(1751), SITE(162706))), Value(({ Value t247856 = get(G.S36_4966, NM(510), SITE(162708)); Jmax(num(t247856), num(({ const Value t247855 = ({ Value t247853; t247853 = ({ const Value t247854 = G.aided_4998; if (t247854.none()) goto L247852; get(t247854, NM(510), SITE(162709)); }); L247852: t247853; }); truthy(t247855) ? t247855 : Value(0.0); }))); })), get(G.S36_4966, NM(1808), SITE(162710))})}; invoke(t247847, NM(2174), SITE(162711), t247848, uint32_t(2)); }); });
return undefined;
}
// tank 157706
Value w18564(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_4966, NM(898), SITE(163751)), NM(1938), SITE(163752)), NM(252), SITE(163753));
}
// changed 157766
Value w18572(const Call& c) { (void)c;      
(void)f5365(Value(false));
return undefined;
}
// find 157912
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249130 = G.pad_5152; invoke(t249130, NM(326), SITE(163902), nullptr, uint32_t(0)); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f33, "townfolk.js:47 h4"},
{(const void*)f38, "townfolk.js:62 limb6"},
{(const void*)w53, "puff.js:10 function"},
{(const void*)w161, "germanyview.js:107 function"},
{(const void*)w302, "road.js:155 function"},
{(const void*)w507, "figure.js:192 pretzel"},
{(const void*)f631, "fauna.js:275 tint4"},
{(const void*)w639, "fauna.js:294 function"},
{(const void*)w703, "stationroom.js:79 function"},
{(const void*)w722, "stationroom.js:100 function"},
{(const void*)f768, "restplace.js:20 far6"}, {(const void*)w768, "restplace.js:20 far6"},
{(const void*)f803, "restplace.js:56 tree"},
{(const void*)w865, "stationlocal.js:70 function"},
{(const void*)w877, "stationlocal.js:80 function"},
{(const void*)g1051, "stationwild.js:24 function"}, {(const void*)w1051, "stationwild.js:24 function"},
{(const void*)w1119, "stationwild.js:55 function"},
{(const void*)w1144, "stationwild.js:61 function"},
{(const void*)f1168, "stationrest.js:14 back4"}, {(const void*)w1168, "stationrest.js:14 back4"},
{(const void*)g1312, "stationplays.js:62 walkies"}, {(const void*)w1312, "stationplays.js:62 walkies"},
{(const void*)w1361, "stationmoon.js:30 function"},
{(const void*)w1362, "stationmoon.js:30 function"},
{(const void*)f1399, "stationway.js:33 bodies"},
{(const void*)f1500, "carart.js:1191 curve6"},
{(const void*)w1535, "carart.js:1287 function"},
{(const void*)f1791, "clouds.js:185 spot6"},
{(const void*)f1800, "clouds.js:218 one7"},
{(const void*)w1852, "light.js:134 function"},
{(const void*)f1908, "roadview.js:330 to"},
{(const void*)f2020, "roadview.js:560 guards"},
{(const void*)f2083, "roadview.js:659 climb"},
{(const void*)f2136, "roadview.js:188 orb"},
{(const void*)w2239, "alpsland.js:67 lit"},
{(const void*)w2291, "nevadaview.js:130 function"},
{(const void*)w2348, "nevadaland.js:114 function"},
{(const void*)w2367, "nevadaland.js:142 function"},
{(const void*)w2415, "nevadacity.js:132 function"},
{(const void*)w2445, "africahouses.js:15 rondavel"},
{(const void*)f2486, "africaview.js:97 r"}, {(const void*)w2486, "africaview.js:97 r"},
{(const void*)w2603, "asiaview.js:155 function"},
{(const void*)f2637, "asiaplaces.js:51 mat5"}, {(const void*)w2637, "asiaplaces.js:51 mat5"},
{(const void*)f2749, "floridaview.js:91 lev"},
{(const void*)w2827, "floridaplaces.js:116 function"},
{(const void*)f2838, "floridaplaces.js:140 seacow"},
{(const void*)w2846, "grains.js:7 fly2"},
{(const void*)f2891, "mooncity.js:26 r"},
{(const void*)w2941, "mooncity.js:97 function"},
{(const void*)f2996, "mooncity.js:142 t"},
{(const void*)w3049, "mooncity.js:211 function"},
{(const void*)f3107, "moonsky.js:68 h4"},
{(const void*)f3120, "moonlockview.js:66 roof"},
{(const void*)f3133, "moonlockview.js:93 sill2"},
{(const void*)f3201, "dreamview.js:95 at11"},
{(const void*)f3230, "japankit.js:128 at11"},
{(const void*)w3333, "japantokyo.js:163 function"},
{(const void*)w3377, "japantokyo.js:223 skip"},
{(const void*)w3419, "japansights.js:43 function"},
{(const void*)f3520, "gallery.js:15 ro"}, {(const void*)w3520, "gallery.js:15 ro"},
{(const void*)f3673, "form3.js:155 drawn"},
{(const void*)f3867, "solid.js:10 dim6"},
{(const void*)f4024, "traffic.js:20 glass2"},
{(const void*)w4028, "traffic.js:27 function"},
{(const void*)w4054, "traffic.js:153 front"},
{(const void*)f4099, "moonview.js:27 moonFolk"},
{(const void*)w4101, "moonview.js:28 function"},
{(const void*)f4105, "moonview.js:32 put5"},
{(const void*)f4222, "surround.js:15 corner2"},
{(const void*)f4314, "builder.js:21 keepOld"},
{(const void*)w4439, "career.js:386 function"},
{(const void*)w4483, "career.js:653 function"},
{(const void*)w4484, "career.js:653 function"},
{(const void*)w4634, "shoprudy.js:33 function"},
{(const void*)w4693, "shopmarta.js:23 function"},
{(const void*)w4731, "shopunder.js:49 view"},
{(const void*)w4866, "shophome.js:50 function"},
{(const void*)w4921, "shophome.js:111 function"},
{(const void*)w5011, "shopshed.js:208 function"},
{(const void*)w5104, "shopshed.js:296 function"},
{(const void*)f5176, "shopacts.js:63 engineOut"}, {(const void*)w5176, "shopacts.js:63 engineOut"},
{(const void*)f5241, "shoplife.js:71 visit2"},
{(const void*)w5277, "shopdeal.js:84 function"},
{(const void*)w5326, "shopbig.js:41 view"},
{(const void*)f5341, "shopbig.js:66 filmOf3"},
{(const void*)f5366, "main.js:61 tempOf"},
{(const void*)w5466, "report.js:18 function"},
{(const void*)w5537, "motion.js:20 speedSet"},
{(const void*)f5694, "dials2.js:7 vmax"},
{(const void*)w5710, "dials2.js:35 back"},
{(const void*)w5722, "dials2.js:64 function"},
{(const void*)f5748, "dials2.js:145 cut3"},
{(const void*)f5886, "dials.js:35 X"},
{(const void*)w5951, "dials.js:165 back"},
{(const void*)w6035, "dials.js:354 function"},
{(const void*)w6087, "dials.js:401 back"},
{(const void*)w6103, "dials.js:428 setCar"},
{(const void*)w6160, "germanykit.js:43 doyOf"},
{(const void*)w6222, "germanyview.js:5 sun"},
{(const void*)w6273, "germanyview.js:127 hives"},
{(const void*)w6278, "germanchurches.js:6 win"},
{(const void*)f6388, "alpsview.js:51 H5"},
{(const void*)f6418, "alpsview.js:85 veil4"},
{(const void*)w6555, "germanysights.js:172 function"},
{(const void*)w6592, "germanyland.js:46 wood"},
{(const void*)w6617, "germanyland.js:73 panes"},
{(const void*)w6678, "germanylittles.js:24 coaltub"},
{(const void*)w6737, "europe.js:14 function"},
{(const void*)w6820, "roadhorn.js:50 see"},
{(const void*)w6904, "roadclose.js:47 function"},
{(const void*)w6939, "roadroom.js:30 test"},
{(const void*)w7024, "traffic.js:69 function"},
{(const void*)w7106, "figure.js:70 ohno"},
{(const void*)w7125, "figure.js:89 photo"},
{(const void*)w7329, "stationroom.js:42 scare"},
{(const void*)g7330, "stationroom.js:45 begin"}, {(const void*)w7330, "stationroom.js:45 begin"},
{(const void*)g7432, "stationlocal.js:23 function"}, {(const void*)w7432, "stationlocal.js:23 function"},
{(const void*)w7455, "stationwild.js:7 ride2"},
{(const void*)g7485, "stationplays.js:74 function"}, {(const void*)w7485, "stationplays.js:74 function"},
{(const void*)w7564, "stationplays.js:121 function"},
{(const void*)w7565, "stationplays.js:121 function"},
{(const void*)w7610, "stationlife.js:75 who"},
{(const void*)w7702, "stationlife.js:183 function"},
{(const void*)w7764, "stationlife.js:252 stream"},
{(const void*)w7838, "africabeasts.js:9 dots"},
{(const void*)w7854, "roadherd.js:21 begin"},
{(const void*)w7907, "paint.js:80 draw"},
{(const void*)w7950, "carart.js:1282 tinted"},
{(const void*)w7953, "carart.js:1283 PEAK"},
{(const void*)w7981, "carart.js:1332 function"},
{(const void*)w8070, "roadage.js:122 function"},
{(const void*)w8233, "weather.js:147 winter"},
{(const void*)w8249, "wild.js:23 LANDSCAPE"},
{(const void*)w8275, "wild.js:77 yard"},
{(const void*)w8281, "wild.js:83 P14"},
{(const void*)w8420, "light.js:151 limitMag"},
{(const void*)w8470, "roadview.js:98 cone2"},
{(const void*)w8490, "roadview.js:118 function"},
{(const void*)w8506, "alpssights.js:6 across"},
{(const void*)w8697, "alpsregions.js:44 function"},
{(const void*)w8699, "alpslittles.js:4 out3"},
{(const void*)w8764, "alps.js:45 function"},
{(const void*)w8783, "tow.js:7 ready4"},
{(const void*)w8800, "nevadaview.js:20 neonText"},
{(const void*)w8869, "nevadaview.js:227 function"},
{(const void*)w8895, "nevadaview.js:265 bighorns"},
{(const void*)w8932, "nevadaview.js:309 function"},
{(const void*)w8938, "nevadaview.js:339 shop"},
{(const void*)w8990, "nevadaland.js:98 lightLine"},
{(const void*)w9080, "nevadasights.js:12 rooted"},
{(const void*)w9245, "nevadalittles.js:35 streamliner"},
{(const void*)w9317, "nevadalittles.js:129 chipmunk"},
{(const void*)w9379, "nevadacity.js:12 word"},
{(const void*)f9400, "nevadacity.js:65 at11"},
{(const void*)w9520, "africahouses.js:34 smoke2"},
{(const void*)f9799, "africamarket.js:33 pot"},
{(const void*)w9901, "asiaview.js:212 function"},
{(const void*)w9933, "asiaview.js:288 skyscrapers"},
{(const void*)w9936, "asiaview.js:289 function"},
{(const void*)w10023, "asiaplaces.js:142 fronts8"},
{(const void*)w10122, "africaplaces.js:11 function"},
{(const void*)w10149, "africaplaces.js:130 painttowers"},
{(const void*)w10289, "africa.js:128 dry"},
{(const void*)w10303, "africa.js:193 season"},
{(const void*)w10379, "asia.js:5 day12"},
{(const void*)w10417, "asia.js:106 species"},
{(const void*)w10424, "asia.js:148 function"},
{(const void*)w10643, "floridaplaces.js:38 pool3"},
{(const void*)w10872, "florida.js:75 species"},
{(const void*)f10976, "moonstamp.js:62 r"},
{(const void*)w11020, "moontown.js:45 garden"},
{(const void*)w11043, "moontown.js:66 shed"},
{(const void*)w11049, "moontown.js:73 cloth2"},
{(const void*)w11141, "mooncity.js:127 height"},
{(const void*)w11172, "moonsky.js:62 dot"},
{(const void*)f11228, "moonsights.js:10 arc2"},
{(const void*)w11328, "dreamview.js:120 function"},
{(const void*)w11335, "dreamview.js:136 hopper"},
{(const void*)f11337, "dreamview.js:139 g"},
{(const void*)w11344, "dreamview.js:152 robot"},
{(const void*)w11409, "japankit.js:48 halo4"},
{(const void*)w11461, "japankit.js:184 steam"},
{(const void*)w11525, "japansights.js:7 lot2"},
{(const void*)w11594, "japanplaces.js:68 function"},
{(const void*)w11670, "japanlittles.js:62 function"},
{(const void*)w11895, "rails.js:11 near"},
{(const void*)w11954, "stop.js:13 box"},
{(const void*)w11969, "close.js:13 shade"},
{(const void*)w11975, "close.js:17 function"},
{(const void*)w12015, "moon.js:32 hill"},
{(const void*)w12055, "moon.js:67 function"},
{(const void*)w12195, "moon.js:149 function"},
{(const void*)w12223, "moon.js:170 free"},
{(const void*)w12326, "meet.js:1 meet"},
{(const void*)w12536, "scene.js:193 at11"},
{(const void*)w12574, "scene.js:242 function"},
{(const void*)w12708, "traffic.js:131 nose"},
{(const void*)w12749, "traffic.js:222 back"},
{(const void*)w12829, "traffic.js:345 trailer"},
{(const void*)w13018, "traffic.js:661 first"},
{(const void*)w13029, "traffic.js:669 face"},
{(const void*)w13191, "young.js:422 dash"},
{(const void*)w13205, "young.js:537 draw"},
{(const void*)w13288, "street.js:422 draw"},
{(const void*)w13291, "street.js:463 bonnet"},
{(const void*)w13418, "cars3.js:274 draw"},
{(const void*)w13491, "groupc.js:11 rod"},
{(const void*)w13508, "hoods.js:7 swell"},
{(const void*)w13514, "hoods.js:13 raise"},
{(const void*)w13578, "hoods.js:102 draw"},
{(const void*)w13762, "others.js:57 solids"},
{(const void*)w13804, "view.js:28 draw"},
{(const void*)w13834, "view.js:80 function"},
{(const void*)f13842, "view.js:100 P14"},
{(const void*)w13843, "view.js:100 function"},
{(const void*)w13877, "clocks.js:34 pump"},
{(const void*)w13909, "clocks.js:163 on"},
{(const void*)w13939, "clocks.js:236 function"},
{(const void*)w14178, "shopwrecks.js:1 star"},
{(const void*)w14517, "scene.js:402 function"},
{(const void*)w14570, "scene.js:606 function"},
{(const void*)f14574, "scene.js:630 P14"},
{(const void*)w14604, "crash.js:63 over_"},
{(const void*)w14724, "profile.js:16 remove"},
{(const void*)w14939, "surroundlife.js:47 function"},
{(const void*)w14968, "surroundlife.js:77 function"},
{(const void*)w14998, "surroundlife.js:109 function"},
{(const void*)w15086, "surroundlife.js:199 function"},
{(const void*)w15175, "surround.js:84 function"},
{(const void*)w15199, "surround.js:109 function"},
{(const void*)w15220, "surround.js:132 function"},
{(const void*)w15250, "surround.js:161 function"},
{(const void*)w15259, "surround.js:164 function"},
{(const void*)w15467, "radio.js:19 mix15"},
{(const void*)w15477, "radio.js:35 function"},
{(const void*)w15560, "stage.js:28 step"},
{(const void*)w15678, "roadfeel.js:11 say5"},
{(const void*)w15763, "tour.js:181 function"},
{(const void*)w15839, "career.js:26 row5"},
{(const void*)w15873, "career.js:192 function"},
{(const void*)w15877, "career.js:199 die"},
{(const void*)w15882, "career.js:203 forNew"},
{(const void*)w15949, "career.js:419 rounds"},
{(const void*)w15961, "career.js:443 function"},
{(const void*)w15962, "career.js:444 fit"},
{(const void*)w16028, "career.js:463 text"},
{(const void*)w16120, "career.js:584 dial"},
{(const void*)w16135, "career.js:595 tyrePrice"},
{(const void*)w16161, "career.js:694 tuneLimits"},
{(const void*)w16190, "career.js:872 week"},
{(const void*)w16237, "career.js:915 slip"},
{(const void*)w16356, "careerrun.js:71 factors"},
{(const void*)w16423, "shoprudy.js:71 function"},
{(const void*)w16471, "shopmarta.js:36 function"},
{(const void*)w16475, "shopmarta.js:38 function"},
{(const void*)w16480, "shopmarta.js:40 function"},
{(const void*)w16510, "shopway.js:28 function"},
{(const void*)w16548, "shopunder.js:8 function"},
{(const void*)w16565, "shopollie.js:30 stove"},
{(const void*)w16570, "shopollie.js:34 folds"},
{(const void*)w16587, "shopollie.js:81 function"},
{(const void*)w16662, "shopollie.js:177 function"},
{(const void*)w16749, "shopdrive.js:1 still"},
{(const void*)w16786, "shopdrive.js:66 function"},
{(const void*)w16820, "shophome.js:34 piston"},
{(const void*)w16844, "shophome.js:89 function"},
{(const void*)w16900, "shophome.js:135 function"},
{(const void*)w16910, "shophome.js:138 function"},
{(const void*)w16921, "shophome.js:146 function"},
{(const void*)w16922, "shophome.js:146 function"},
{(const void*)w16940, "shopshed.js:6 kin2"},
{(const void*)w17008, "shopshed.js:102 wiper"},
{(const void*)w17025, "shopshed.js:114 play"},
{(const void*)w17132, "shoplife.js:27 function"},
{(const void*)w17157, "shoplife.js:35 function"},
{(const void*)w17159, "shoplife.js:35 function"},
{(const void*)w17189, "shoplife.js:44 function"},
{(const void*)w17441, "shopview.js:37 function"},
{(const void*)w17547, "shopfilm.js:30 ends"},
{(const void*)w17565, "shopfilm.js:46 frame"},
{(const void*)f17727, "firstevening.js:138 wob"},
{(const void*)w17740, "firstevening.js:154 function"},
{(const void*)w17782, "firstevening.js:187 function"},
{(const void*)w17956, "weekcard.js:92 function"},
{(const void*)w18070, "weekcard.js:168 function"},
{(const void*)w18186, "careerview.js:137 event_"},
{(const void*)w18206, "careerview.js:156 function"},
{(const void*)w18222, "careerview.js:173 function"},
{(const void*)w18232, "careerview.js:183 function"},
{(const void*)w18332, "main.js:102 best"},
{(const void*)w18348, "main.js:184 pedals"},
{(const void*)w18564, "main.js:393 tank"},
{(const void*)w18572, "main.js:402 changed"},
{(const void*)w18618, "main.js:427 find"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
